#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754e60.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140754e80.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/system/system_140764360.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fea30.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b590.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/peds/peds_140c3cc10.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140e81000.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410322c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/peds/peds_1412fed00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f60.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/scene/scene_1418404d0.h"
#include "americas/src/sub_story/game/scene/scene_1418571c0.h"
#include "americas/src/sub_story/game/peds/peds_14185e7c0.h"
#include "americas/src/sub_story/game/text/text_1418a9850.h"
#include "americas/src/sub_story/game/stats/stats_1418b2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf850.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b00.h"
#include "americas/src/sub_story/game/scene/scene_1418f2f80.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/network/network_1419e6720.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/network/network_141a678a0.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa3ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_141ab01d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/script/script_141b458b0.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5cc0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/stats/stats_141cc6210.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b720.h"
#include "americas/src/sub_story/game/stats/stats_141d79130.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/script/script_141f997c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/audio/audio_141fefd00.h"
#include "americas/src/sub_story/game/audio/audio_141ff0010.h"
#include "americas/src/sub_story/game/audio/audio_141ff0120.h"
#include "americas/src/sub_story/game/audio/audio_141ff04a0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0530.h"
#include "americas/src/sub_story/game/audio/audio_141ff0860.h"
#include "americas/src/sub_story/game/peds/peds_142006e50.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/stats/stats_1426e6ff0.h"
#include "americas/src/sub_story/game/network/network_1426f64a0.h"
#include "americas/src/sub_story/game/network/network_1426f6700.h"
#include "americas/src/sub_story/game/camera/camera_1426f78e0.h"
#include "americas/src/sub_story/game/peds/peds_1426fcd80.h"
#include "americas/src/sub_story/game/task/ai_1428409b0.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/peds/peds_142b4d170.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142b5b100.h"
#include "americas/src/sub_story/game/peds/peds_142b66520.h"
#include "americas/src/sub_story/game/peds/peds_142b665a0.h"
#include "americas/src/sub_story/game/peds/peds_142b665b0.h"
#include "americas/src/sub_story/game/peds/peds_142b665e0.h"
#include "americas/src/sub_story/game/peds/peds_142b66600.h"
#include "americas/src/sub_story/game/task/ai_142b67210.h"
#include "americas/src/sub_story/game/task/ai_142b67230.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c861c0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/camera/camera_142f7f7a0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_142fcb2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_14302b830.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"
#include "americas/src/sub_story/game/peds/peds_14302d520.h"
#include "americas/src/sub_story/game/peds/peds_14302d8f0.h"
#include "americas/src/sub_story/game/peds/peds_14302d950.h"
#include "americas/src/sub_story/game/peds/peds_14302e340.h"
#include "americas/src/sub_story/game/peds/peds_14302eba0.h"
#include "americas/src/sub_story/game/peds/peds_14302ec30.h"
#include "americas/src/sub_story/game/peds/peds_143030550.h"
#include "americas/src/sub_story/game/peds/peds_143030a30.h"
#include "americas/src/sub_story/game/peds/peds_143030b20.h"
#include "americas/src/sub_story/game/network/network_143041360.h"
#include "americas/src/sub_story/game/renderer/renderer_1430415b0.h"
#include "americas/src/sub_story/game/peds/peds_143041660.h"
#include "americas/src/sub_story/game/camera/camera_14305fc00.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_14339ece0.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_1439c3ca0.h"
#include "americas/src/sub_story/game/peds/peds_143be5b60.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/peds/peds_1440b3080.h"
#include "americas/src/sub_story/game/peds/peds_1440c80a0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/audio/audio_144abec00.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389470.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/audio/audio_145571710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d55f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457961b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145796290.h"
#include "americas/src/sub_story/game/renderer/renderer_1457963e0.h"
#include "americas/src/sub_story/game/stats/stats_1458978e0.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"
#include "americas/src/sub_story/game/task/ai_145a6af90.h"
#include "americas/src/sub_story/game/animation/animation_145b25b10.h"
#include "americas/src/sub_story/game/stats/stats_145b61340.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"
#include "americas/src/sub_story/game/task/ai_145d27c40.h"
#include "americas/src/sub_story/game/task/ai_145d27d10.h"
#include "americas/src/sub_story/game/task/ai_145de4900.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed21c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2220.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2250.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2280.h"

void class_1463ba0c0::vf31()
{
    struct s_143032d40_33 *v1;
    uint32_t v2, v7, v8, v10, v11, v12, v16, v17, v19, v24, v25, v27, v29, v30, v31, v36, v37, v38, v49,
        v53, v57, v61, v62;
    struct s_143032d40_34 *v3;
    struct s_143032d40_35 *v4, *v42;
    uint64_t v5, v18, v21, v34, v41, v44, v48, v51, v52, v58;
    int16_t v6, v43;
    uint8_t v9, v28, v32, v33, v35, v39, v46, v47, v50, v54, v55, v56, v59, v63, v64, v65;
    void *v13, *v20;
    struct s_1452dfd90_0 *v14;
    struct s_1452dfd90_0 *v15;
    struct s_143032d40_38 *v22, *v23;
    struct s_143032d40_39 *v26;
    struct s_143032d40_40 *v40;
    struct s_143032d40_41 *v45;
    struct s_143032d40_42 *v60;
    struct s_1405906a0_0 *v66;
    uint8_t local_9a;
    uint8_t local_99;
    uint8_t local_98[4];
    uint32_t local_94;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[31];

    this->f0xc4_8 = this->f0xc4_8 | 8;
    sub_141675750(this);
    v1 = (struct s_143032d40_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xb4_32 & 0x3e) == 8) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_143032d40_34 *)sub_144fa4e80(v2);
        if (v3 != NULL) {
            if ((v3->f0x182_8 & 2) != 0) {
                if ((uint8_t)sub_144dd11b0(v2) == 0) {
                    sub_1409a12c0(v1, 0, 0, 1);
                }
            }
        }
    }
    v4 = (struct s_143032d40_35 *)this->f0x150_64;
    sub_141677b30(this, 0);
    v5 = sub_1416748c0(this);
    v6 = this->f0x7fa_16;
    local_9a = v5;
    if ((uint8_t)v5 == 0) {
        v7 = v6;
    } else {
        v8 = (uint32_t)v6 | 0x10;
        this->f0x7fa_16 = v8;
        v7 = v8;
    }
    v9 = (uint8_t)sub_14303dcc0(this);
    local_99 = v9;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        v10 = v7;
    } else {
        v11 = v7 | 1;
        this->f0x7fa_16 = v11;
        v10 = v11;
    }
    v12 = this->f0xc4_32;
    v13 = (void *)this->f0x4e0_64;
    if (__builtin_expect(!!(v13 != NULL && ((uint32_t)this->f0x7f0_64 & 0x71) != 0), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(((char *)(v13)) + 16, 0);
    }
    *(uint32_u *)local_90 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_90 = 0;
    }
    local_94 = v12;
    sub_141675010(((struct s_1408fe640_0 *)(this)), 0, 0, 0, 0, 0, 0, ((uint64_t)(local_90)), 1, 0);
    sub_14303dce0(this);
    this->f0x9f8_64 = 0;
    if (this->f0x9f0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v14 = (struct s_1452dfd90_0 *)this->f0x9f0_64;
        if (v14 != NULL) {
            sub_1452dfd90(v14, ((char *)((void *)this)) + 2544);
        }
        this->f0x9f0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (this->f0x9e8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v15 = (struct s_1452dfd90_0 *)this->f0x9e8_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_1452dfd90(v15, ((char *)((void *)this)) + 2536);
        }
        this->f0x9e8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v17 = this->f0x9e0_32;
    v16 = this->f0x9d8_32;
    *(uint32_u *)local_98 = v7;
    if (__builtin_expect(!!(((v17 != 0) & (v16 != 0)) == 1), 1)) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = (void *)this->f0x9d0_64;
            v21 = v18 << 3;
            v22 = ((struct s_143032d40_38 *)(*(ptr_u *)(((char *)(v20)) + v21)));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_143032d40_38 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v19 = v19 - 1;
                v22 = v23;
            } while (v22 != NULL);
            v20 = (void *)this->f0x9d0_64;
            v7 = *(uint32_u *)local_98;
        continue_b29:
            *(uint64_u *)(((char *)(v20)) + v21) = 0;
            v18 = v18 + 1;
        } while (((v18 < v16) & (v19 != 0)) != 0);
    }
    this->f0x9e0_32 = 0;
    v24 = v10 & 0x20;
    v25 = local_94 & 4;
    v26 = (struct s_143032d40_39 *)sub_1450da490(v1->f0x9c_32);
    if (v26 != NULL) {
        v26->f0x890_64 = 0;
        v27 = *(uint32_u *)&g_14aaf4048;
        if (v27 != v26->f0x8d8_32) {
            v26->f0x8d8_32 = v27;
        }
        v28 = *(uint8_t *)&g_14aaf4060;
        if (v28 != v26->f0x8f0_8) {
            v26->f0x8f0_8 = v28;
        }
        if (__builtin_expect(!!(v1->f0x30_8 == 4), 1)) {
            if ((uint8_t)sub_144f40610(v1->f0x9c_32) == 0) {
                sub_1407393d0(v26, 2, 0, 1);
            }
        }
    }
    v29 = v24 >> 5;
    v30 = v25 >> 2;
    if (v1->f0x30_8 != 3) {
        v31 = v29;
        v32 = 0;
    } else {
        v33 = this->f0x7f8_8 & 0x20;
        local_94 = v29;
        if (v33 != 0) {
            sub_14303dd90(v1);
            this->f0x7f8_8 = this->f0x7f8_8 & 0xdf;
        }
        v34 = sub_1416778c0(v4);
        if (((uint8_t)v7 & 8) != 0) {
            v35 = 1;
        } else {
            v36 = v1->f0x9c_32;
            if (local_9a == 0) {
                if (v4 != NULL) {
                    if (v4->f0x10_32 == 2) {
                        v37 = 0;
                    } else {
                        v37 = *(uint32_u *)&g_14908ffcc;
                    }
                    v38 = (uint8_t)v34 != 0 ? v37 : 0;
                    v35 = (uint8_t)sub_140f64a00(v36, 11) == 0 ? v38 : 1;
                    goto L_b52;
                }
                v39 = 0;
            } else {
                v39 = *(uint8_t *)&g_14908ffcc;
                v40 = (struct s_143032d40_40 *)sub_145049640(v36);
                if (v40 != NULL) {
                    v40->f0x15_8 = v40->f0x15_8 | 0x80;
                    v41 = v1->f0x9c_32;
                    goto L_b51;
                }
            }
            v41 = v36;
        L_b51:
            v35 = (uint8_t)sub_140f64a00(v41, 11) == 0 ? (uint32_t)v39 : 1;
        L_b52:
            if ((uint8_t)v34 == 0) goto L_b57;
            v7 = *(uint32_u *)local_98;
        }
        if (local_99 == 0) {
            if (__builtin_expect(!!((v7 & 2) == 0 && (v35 & 1) != 0), 1)) {
                sub_143039010(((struct s_140754e20_0 *)(this->f0x150_64)), this->f0x7fa_16, v1);
            }
        }
    L_b57:
        if (this->f0x140_64 != 0) {
            v42 = (struct s_143032d40_35 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 296)));
            if (v42 != NULL) {
                v43 = this->f0x138_16;
                if (v43 != 0) {
                    v44 = 0;
                    do {
                        sub_1453b5fd0(v42->f0x1790_32, ((void *)(v42->f0x1798_64)), *(uint32_u *)(this->f0x130_64 + (v44 << 2)), this->f0x140_64);
                        v44 = v44 + 1;
                    } while (v43 != v44);
                    v4 = v42;
                }
            }
        }
        this->f0x138_16 = 0;
        this->f0x148_64 = 0;
        v45 = (struct s_143032d40_41 *)sub_1450f21c0(v1->f0x9c_32);
        if (v45 == NULL) {
            v32 = 0;
        } else {
            v32 = (v45->f0x15_8 & 0x40) >> 6;
        }
        v31 = local_94;
        if ((v35 & 1) != 0) goto L_b67;
    }
    sub_1430389f0(this);
    sub_141677800(v1);
L_b67:
    v46 = v1->f0x30_8;
    v47 = this->f0x7fa_8;
    v48 = this->f0x7f0_64;
    local_94 = v31 | v30;
    v49 = v32 == 0 ? (uint32_t)(v46 == 4) << 1 : 66;
    v50 = v47 >> 6;
    if ((v48 >> 43) & 1) {
        v51 = v48 & 0xfffff7ffffffffff;
        this->f0x7f0_64 = v51;
    } else {
        v52 = ((uint64_t)(sub_1450da490(v1->f0x9c_32)));
        if (__builtin_expect(!!(v52 == 0 || (*(int8_t *)(v52 + 18) >= 0 && (*(uint8_t *)(v52 + 21) & 0x20) == 0)), 0)) {
            v53 = 0;
            v51 = v48;
            goto L_b74;
        }
        v51 = v48;
    }
    v53 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
L_b74:
    local_88 = 0;
    v54 = v50 & 1;
    v55 = v47 >> 7;
    v56 = (uint8_t)(v48 >> 17) & 1;
    v57 = this->f0xd0_32 & 0x1fc0000;
    *(uint32_u *)&local_90[4] = ((uint64_t)v32 << 2) + 48;
    if (v57 != 0x140000) {
        v58 = 0;
    } else {
        *(uint64_u *)local_80 = 0;
        sub_141032460(local_80, &local_88, ((struct s_1400016d0_33 *)(sub_144fe4780(v1))), v1);
        v51 = this->f0x7f0_64;
        v58 = local_88;
        v53 = v53;
    }
    v59 = v1->f0x30_8;
    v60 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3))));
    v61 = (uint32_t)(((uint64_t)v1 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
    v62 = *(uint32_u *)&local_90[4];
    *(uint32_u *)local_60 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_60[4] = v62;
    *(uint32_u *)&local_60[8] = v49;
    *(uint64_u *)&local_60[16] = v58;
    v63 = local_99;
    v64 = local_94;
    *(uint8_t *)&local_60[24] = (uint8_t)(v51 >> 49) & 1;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_14303ddd0;
    *(ptr_u *)&local_80[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint8_t *)&local_60[25] = v63;
    *(uint8_t *)&local_60[26] = v64;
    *(uint8_t *)&local_60[27] = v55;
    *(uint8_t *)&local_60[28] = v54;
    *(uint8_t *)&local_60[29] = v56;
    *(uint8_t *)&local_60[30] = v53;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_80)));
    sub_141677a70(((struct s_140754e20_0 *)(this->f0x150_64)), v1);
    sub_141675850(v1);
    v65 = local_9a | ((*(uint8_t *)local_98 & 0xe) != 0);
    local_9a = v65;
    if (v65 == 0 && v64 == 0) {
        this->f0xdc_8 = this->f0xdc_8 + 1;
        *(ptr_u *)local_60 = this;
        *(ptr_u *)&local_60[8] = v1;
        *(ptr_u *)local_80 = local_60;
        *(ptr_u *)&local_80[8] = (void *)sub_14303ded0;
        *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
    }
    v66 = (struct s_1405906a0_0 *)sub_14152e8d0(v1->f0x9c_32);
    if (v66 != NULL) {
        sub_1405906a0(v66);
    }
    sub_1416757c0(((struct s_1408fe640_0 *)(this)));
    this->f0x7cc_32 = 0xffffffff;
    sub_14303cb10(this);
    sub_1416756f0(((struct class_1462e6510 *)(this->f0x10_64)), ((struct s_140754e20_0 *)(this->f0x150_64)), 0);
    sub_141ff0530(this);
    sub_14303def0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1464)));
    sub_140a0b0a0(this, 0);
    if ((this->f0x7f5_8 & 0x40) != 0) {
        sub_143038680(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_140754e20_0 *)(this->f0x150_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    if ((this->f0x9a8_8 & 0x40) != 0) {
        sub_143039ed0(this, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    return;
}

int32_t class_1463ba0c0::vf32(uint32_t a2, struct s_1430334d0_2 *a3, void *a4)
{
    uint64_t rax;
    uint64_t r11;
    struct s_1430334d0_32 *v1;
    uint64_t v2;
    bool v3;
    uint32_t v4, v6, v8;
    uint8_t v5;
    struct s_14303dbb0_0 *v7;

    v1 = (struct s_1430334d0_32 *)this->f0x150_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rax & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 == 1);
    }
    v3 = a3 == NULL;
    if (!(v3 || ((a3->f0x10_32 != 32) | (uint8_t)v2) != 0)) {
        v8 = (r11 & 0xffffffffffffff00) | ((a3->f0xe8_8 & 4) >> 2);
    } else {
        if (a2 == 1) {
            return (r11 & 0xffffffffffffff00) | 1;
        }
        v4 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        v5 = v4 == 11;
        if (__builtin_expect(!!((v3 | v5) != 0), 0)) {
            return (r11 & 0xffffffffffffff00) | v5;
        }
        v6 = a3->f0x10_32;
            if (__builtin_expect(!!(v6 == 33), 0)) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (v6 == 33) {
                return v2;
            }
            if (v6 == 32) {
                if ((a3->f0xe8_8 & 4) == 0) {
                    return 0;
                }
                if ((a3->f0xb3_8 & 1) != 0) {
                    return v2;
                }
                return 0;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((v4 < 3) & (v6 == 295)) == 0 && v6 - 293 >= 2), 1)) {
            if (__builtin_expect(!!(v6 == 125), 0)) {
                if ((uint8_t)sub_14303dbf0(v1, this->f0x328_64, a3, v4) != 0) {
                    *(uint32_u *)a4 = 3;
                    v2 = 0;
                    return v2;
                }
                v7 = (struct s_14303dbb0_0 *)a3->f0xa8_64;
            } else {
                if (v6 != 45) {
                    return 0;
                }
                v7 = (struct s_14303dbb0_0 *)a3->f0xb0_64;
            }
            v2 = sub_14303dbb0(v7);
        }
        v8 = v2;
    }
    return v8;
}

void class_1463ba0c0::vf33(uint64_t a2, struct s_145d27d10_2 *a3)
{
    uint16_t v1, v3;
    uint32_t v2;

    v1 = this->f0x7fa_16;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = (uint32_t)v1 & 0xfff9;
        this->f0x7fa_16 = v2 + 4;
        if ((uint8_t)sub_145ed21c0(a3) != 0) {
            this->f0x7fa_16 = v2 | 0x14;
        }
        if ((uint8_t)sub_145d27d10(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, a3) != 0) {
            this->f0x7fa_8 = this->f0x7fa_8 | 1;
        }
        if ((uint8_t)sub_145ed21d0(((struct s_1400016d0_33 *)(this->f0x10_64)), a3) != 0) {
            this->f0x7fa_8 = this->f0x7fa_8 | 0x20;
        }
        if ((uint8_t)sub_145ed2220(a3) == 0) {
            return;
        }
        v3 = (uint32_t)this->f0x7fa_16 | 0x40;
    } else {
        v3 = (uint32_t)v1 | 2;
    }
    this->f0x7fa_16 = v3;
    return;
}

int32_t class_1463ba0c0::vf55()
{
    uint64_t rdx;
    uint64_t r8;
    struct s_1430336b0_32 *v1;

    sub_141ab0250(((struct class_1463fa7c0 *)(this)), ((void *)(rdx)), r8);
    v1 = (struct s_1430336b0_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    return sub_140392ba0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
}

int8_t class_1463ba0c0::sub_1430336f0()
{
    return sub_140754e70(((struct s_140754e20_0 *)(this->f0x150_64)));
}

int8_t class_1463ba0c0::vf74(struct class_1462e6510 *a2)
{
    uint64_t v1;

    if (a2 != NULL && (this->f0xd0_32 & 0x1fc0000) == 0x240000) {
        v1 = sub_141d5b720(a2, ((struct s_140754e20_0 *)(this->f0x150_64)), this->f0x240_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1463ba0c0::vf75(struct s_1411b4a70_33 *a2, struct class_1462e6510 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t v1, v10, v16;
    struct s_1412202a0_2 *v2;
    uint32_t v3, v5, v6;
    struct s_143033750_32 *v4;
    struct s_143033750_33 *v7;
    void *v8, *v11, *v14;
    int32_t v9;
    int64_t v12, v19;
    struct s_143033750_34 *v13;
    struct s_143033750_35 *v15;
    struct s_143033750_36 *v17;
    struct s_1453c60b0_0 *v18;
    uint8_t local_d1;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[53];
    uint8_t local_80[48];

    if (__builtin_expect(!!((uint8_t)this->vf74(a3) == 0), 1)) {
        return 0;
    }
    v1 = this->f0x10_64;
    v2 = (struct s_1412202a0_2 *)this->f0x150_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == 0)) != 0), 0)) {
        return 0;
    }
    v3 = this->f0x240_32;
    if (v3 != 0) {
        sub_1419f2110(a2, v3, 1.0f, 0xffffffff);
    }
    v4 = (struct s_143033750_32 *)sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), ((void *)(v1)), v2);
    if (v4 != NULL) {
        v5 = v4->f0x30_32;
        if (v5 != 0) {
            sub_1419f2110(a2, v5, 1.0f, 0xffffffff);
        }
    }
    v6 = (rbp & 0xffffffffffffff00) | 1;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
        return v6;
    }
    v7 = (struct s_143033750_33 *)sub_144fdf400(a3->f0x9c_32);
    if (v7 == NULL) {
        return v6;
    }
    v8 = ((char *)((void *)v7)) + 768;
    local_d0 = (uint64_t)a2;
    local_d1 = a4;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    v9 = v7->f0x2fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
    if (v9 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
        return v6;
    }
    v10 = local_d0;
    v11 = ((char *)((void *)v7)) + 440;
    local_c0 = v10 + 32;
    local_c8 = v10 + 56;
    v12 = 0;
    do {
        v13 = ((struct s_14155a610_164 *)(*(ptr_u *)(((char *)(v11)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v12 << 1) + 732) << 4) + 8)));
        if (v13 == NULL || v13->f0x10_32 != 125) goto continue_b19;
        v14 = (void *)v13->f0xa8_64;
        sub_144abec70(((struct s_144abec70_0 *)(local_b8)));
        if (v14 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 75))(v14, local_b8, a3, local_d1)   != 0) {
                v15 = (struct s_143033750_35 *)local_d0;
                v16 = *(uint64_u *)&local_80[40];
                *(uint64_u *)&local_80[40] = 0;
                sub_141bb17e0(((struct s_140096f50_46 *)(v15)), ((void *)(v16)));
                v17 = (struct s_143033750_36 *)local_c0;
                v17->f0xd_64 = *(uint64_u *)&local_b8[45];
                v18 = (struct s_1453c60b0_0 *)local_c8;
                *(uint128_t *)v17 = *(uint128_t *)&local_b8[32];
                sub_1453c60b0(v18, ((struct s_1400028d0_0 *)(local_80)));
                v15->f0x50_64 = *(uint64_u *)&local_80[24];
            }
        }
        sub_1412fed00(((struct s_1412fed00_0 *)(local_b8)));
    continue_b19:
        v12 = v12 + 1;
        sub_140004b40(((struct s_140004b40_0 *)(v8)));
        v19 = (int32_t)v7->f0x2fc_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
    } while (v12 < v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
    return v6;
}

int8_t class_1463ba0c0::vf78(uint32_t a2)
{
    uint32_t v1, v2;
    struct s_143033980_32 *v3;
    void *v4, *v8;
    uint64_t v5, v7, v9;
    int32_t v6;

    v1 = this->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 <= 14) {
        if (((uint32_t)0x4217 >> (v2 & 0x1f)) & 1) {
            return 1;
        }
    }
    v3 = (struct s_143033980_32 *)this->f0x10_64;
    if (v3 != NULL && v2 == 5 && v3->f0x30_8 == 3) {
        if ((this->f0x7f2_8 & 2) != 0) {
            return 1;
        }
    }
    if ((v1 & 0x1f80000) == 0x280000) {
        v4 = (void *)this->f0x20_64;
        if (((v4 == NULL) | (this->f0x68_32 == 0)) == 0) {
            v5 = VCALL(v4, 78)(v4, a2);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    v6 = this->f0x68_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = 0;
    do {
        if (v7 >= this->f0x68_32) goto continue_b14;
        v8 = *(ptr_u *)(((char *)((void *)this)) + (v7 << 3) + 32);
        if (v8 == NULL) goto continue_b14;
        v9 = VCALL(v8, 78)(v8, a2);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_b14:
        v7 = v7 + 1;
    } while ((uint64_t)v6 != v7);
    return 0;
}

void *class_1463ba0c0::vf82(void *a2)
{
    *(uint64_u *)a2 = this->f0x500_64;
    return a2;
}

int8_t class_1463ba0c0::vf83(struct class_1463ca1c0 *a2)
{
    struct s_143033a60_33 *v1;
    struct s_143033a60_34 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_143033a60_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_143033a60_34 *)this->f0x168_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        if (this->f0x168_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_143033a60_34 *)this->f0x168_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)this)) + 360);
            }
            this->f0x168_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v4 = this->f0x7f0_64;
    if (!((v4 >> 13) & 1)) {
        this->f0x7f0_64 = v4 | 0x2000;
    }
    sub_1454d6430(((char *)((void *)this)) + 360, a2);
    if (v1->f0x30_8 == 3) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    return v1 != NULL;
}

uint64_t class_1463ba0c0::vf87()
{
    struct s_143033b20_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint8_t local_20[12];

    v1 = (struct s_143033b20_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143033b20_32 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0xd0_32;
    v3 = ((char *)((void *)v1)) + 848;
    *(uint32_u *)&local_20[8] = this->f0x7c0_32;
    *(uint64_u *)local_20 = this->f0x7b8_64;
    v1 = (struct s_143033b20_32 *)sub_14303d950(((struct s_1401d6230_0 *)(v3)), (uint32_t)((int32_t)(v2 << 21) >> 21), (uint32_t)((int32_t)(v2 << 18) >> 29), (uint32_t)((int32_t)(v2 << 14) >> 28), ((uint64_t)(local_20)));
    if ((this->f0xc0_32 >> 14) & 1) {
        v4 = this->f0xd0_32;
        v1 = (struct s_143033b20_32 *)sub_14303da70(((struct s_1401d6230_0 *)(v3)), (uint32_t)((int32_t)(v4 << 21) >> 21), (uint32_t)((int32_t)(v4 << 18) >> 29), (uint32_t)((int32_t)(v4 << 14) >> 28), this->f0x318_64);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v5 = this->f0xd0_32;
            v1 = (struct s_143033b20_32 *)sub_145571710(((struct s_140438b20_0 *)(v3)), (uint32_t)((int32_t)(v5 << 21) >> 21), (uint32_t)((int32_t)(v5 << 18) >> 29), (uint32_t)((int32_t)(v5 << 14) >> 28), 0x64c1d6dd, 0);
            if ((this->f0xc1_8 & 0x40) != 0) {
                v6 = this->f0xd0_32;
                v1 = (struct s_143033b20_32 *)sub_145571710(((struct s_140438b20_0 *)(v3)), (uint32_t)((int32_t)(v6 << 21) >> 21), (uint32_t)((int32_t)(v6 << 18) >> 29), (uint32_t)((int32_t)(v6 << 14) >> 28), 0x1a8b9261, this->f0x9a8_8 & 1);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1463ba0c0::vf117()
{
    struct s_144f661b0_0 *v1;
    struct s_143033c90_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_144f661b0_0 *)sub_1452c9e40(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_143033c90_32 *)sub_144f661b0(v1, 1);
        if (v2 != NULL) {
            v3 = (void *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
            if (v3 != NULL) {
                v4 = VCALL(v3, 97)(v3);
                if (v4 == this->f0x10_64) {
                    return v4;
                }
            }
        }
    }
    v5 = *(uint32_u *)&g_14a955174;
    this->f0x4f8_32 = v5;
    return v5;
}

int32_t class_1463ba0c0::vf118(uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143033cf0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143033cf0_33 *v3;
    struct s_1426e6ff0_2 *v6;

    v1 = (struct s_143033cf0_32 *)this->f0x10_64;
    if (a2 != 0) {
        sub_1405e5ed0(v1->f0x30_8, v1->f0x9c_32);
        if ((int32_t)a2 < 0) {
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        if (a2 > 15) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            break;
        case 1:
            if ((uint32_t)a3 == 0) {
                sub_143034390(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1430344e0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_143034650(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 0) {
                return sub_141676ec0(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                sub_143034730(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
                return 0;
            }
            sub_141674e60(this);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                return sub_1430349d0(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                return sub_143034ad0(this, v1);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141675500(this, v1);
            return 0;
        case 4:
            if ((uint32_t)a3 == 0) {
                return sub_143034d00(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                return sub_143035030(this, v1);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1430352d0(this, v1, a3, a4);
            return 0;
        case 5:
            if ((uint32_t)a3 == 0) {
                return sub_1457961b0(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                sub_143035410(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141677e60(this, v1);
            return 0;
        case 6:
            if ((uint32_t)a3 == 0) {
                sub_143035710(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1430357f0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_143035b30(this, v1);
            return 0;
        case 7:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                return sub_143035b60(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                return sub_143035c20(this, v1);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_143035eb0(this);
            return 0;
        case 8:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                return sub_143035f10(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                sub_143035ff0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_143036760(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 0) {
                return sub_1430367a0(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                sub_143036ac0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_143036fe0(this, v1);
            return 0;
        case 10:
            if ((uint32_t)a3 == 0) {
                return sub_1457963e0(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                sub_141674970(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_145796290(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 0) {
                return sub_143037080(this, v1);
            }
            if ((uint32_t)a3 == 1) {
                sub_143037390(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1430373f0(this, v1);
            return 0;
        case 12: case 13:
            return 1;
        case 14:
            if ((uint32_t)a3 == 0) {
                sub_1430375e0(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_143037610(this);
            return 0;
        case 15:
            if ((uint32_t)a3 != 0) {
                if ((uint32_t)a3 == 1) {
                    return sub_1416747f0(this);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            v2 = this->f0x190_32;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) == 0) {
                    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                        v6 = (struct s_1426e6ff0_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                        sub_141674840(this, v1, v6);
                        return 0;
                    }
                }
            }
            v6 = NULL;
            sub_141674840(this, v1, v6);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((uint32_t)a3 == 0) {
        return sub_141675aa0(this, v1);
    }
    if ((uint32_t)a3 == 1) {
        return sub_1430342d0(this, v1);
    }
    if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
        return 0;
    }
    sub_141674ac0(this, v1);
    return 0;
}

uint64_t sub_143034160(struct class_1463ba0c0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_143034160_32 *v2;
    uint64_t v5, v8, v11, v12;
    void *v7;
    struct s_143034160_33 *v9, *v10;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == (uint32_t)a2) {
        return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
    }
    if (a1->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_143034160_32 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == 10)) == 0), 1)) {
        if ((v2->f0xd0_32 & 0x7ff) == 1 && (a1->f0x7f6_8 & 0x10) == 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
        }
    }
    v3 = a1->f0x9d8_32;
    v4 = a1->f0x9e0_32;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1), 1)) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = (void *)a1->f0x9d0_64;
            v8 = v5 << 3;
            v9 = ((struct s_143034160_33 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 == NULL) goto continue_b14;
            do {
                v10 = (struct s_143034160_33 *)v9->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x9d0_64;
            a2 = (uint32_t)a2;
        continue_b14:
            *(uint64_u *)(((char *)(v7)) + v8) = 0;
            v5 = v5 + 1;
        } while (((v5 < v3) & (v6 != 0)) != 0);
    }
    a1->f0x9e0_32 = 0;
    v11 = sub_1408fe640(a1, a2);
    v12 = (uint32_t)a2;
    if ((((uint32_t)a2 != 0) | (uint8_t)v11) != 0 || (a1->f0x7f1_8 & 8) == 0) {
        if ((uint8_t)v11 == 0) {
            a2 = v12;
            return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
        }
        if ((uint32_t)a2 <= 15) {
            if (((uint32_t)0x8e00 >> ((uint32_t)a2 & 0x1f)) & 1) {
                a2 = v12;
                return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
            }
        }
    } else if ((uint8_t)sub_1408fe640(a1, 3) == 0) {
        a2 = v12;
        return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
    }
    if (v1 > 15 || !(((uint32_t)0x8e00 >> (v1 & 0x1f)) & 1)) {
        a2 = v12;
        a1->f0xca_8 = a1->f0xca_8 | 2;
    } else {
        a2 = v12;
    }
    return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
}

int32_t sub_1430342d0(struct class_1463ba0c0 *a1, struct s_1430342d0_1 *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
    v1 = sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
    if ((uint8_t)v1 != 0) {
        return 2;
    }
    v2 = a2->f0x30_8;
    if (v2 != 4) {
        v3 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        sub_1412160d0(a2, 1, 1);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | a2->f0x30_8;
    }
    sub_14303d310(v3, a2->f0x9c_32);
    if (!((uint8_t)sub_143039af0(a1) == 0)) {
        sub_14303d380(a1, a2);
        sub_141cc6210(a1, 0);
        v4 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141840540(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x9a8_64) == 0), 1)) {
            sub_14303d470(a2->f0x30_8, a2->f0x9c_32);
            return 0;
        }
        v4 = 9;
    }
    sub_143034160(a1, v4);
    return 0;
}

void sub_143034390(struct class_1463ba0c0 *a1, struct s_143034390_1 *a2)
{
    uint64_t v1;
    struct s_143034390_32 *v2;
    v256_t v3;
    uint32_t v4, v5, v7, v9;
    struct s_143034390_33 *v6;
    struct s_143034390_34 *v8;

    v1 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v1, 0);
    sub_1418b2590(((struct class_1462e6510 *)(a1->f0x10_64)));
    v2 = (struct s_143034390_32 *)a1->f0x318_64;
    sub_141677710(a1, v2);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1056);
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)(((char *)((void *)a1)) + 1072);
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v3;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1104)));
    v4 = a1->f0x46b_32;
    a1->f0x4b8_32 = a1->f0x468_32;
    a1->f0x4bb_32 = v4;
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            sub_140c4abf0(v2, 0x361388e5, ((void *)(a2->f0x30_8 == 3 ? (uint64_t)a2 : 0)));
        }
        if (a2->f0x30_8 == 3) {
            v5 = a2->f0x9c_32;
            v6 = (struct s_143034390_33 *)sub_144fa1860(v5);
            if (v6 == NULL) {
                v7 = v5;
            } else {
                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                v6->f0x1630_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v7 = a2->f0x9c_32;
            }
            if ((uint8_t)sub_140bc9570(v7) != 0) {
                sub_142379000(v2, a2);
            }
        }
    }
    if ((uint8_t)sub_140754e60(((struct s_140754e20_0 *)(a1->f0x150_64))) != 0) {
        a1->f0x7fa_8 = a1->f0x7fa_8 | 8;
    }
    return;
}

void sub_1430344e0(struct class_1463ba0c0 *a1, struct s_1430344e0_1 *a2)
{
    struct s_1430344e0_32 *v1;
    int32_t v2, v4, v10;
    uint64_t v3, v5, v8, v11, v12, v13;
    struct s_1430344e0_33 *v6;
    uint8_t v7, v9;
    uint8_t local_138[296];

    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
    sub_14302eba0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1752)), a2);
    sub_143038370(a1, a2);
    sub_14303cd20(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
    if ((uint8_t)sub_141ff0010(a1) == 0) {
        return;
    }
    v1 = (struct s_1430344e0_32 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x68_32;
        if (__builtin_expect(!!(v2 >= 1), 0)) {
            v3 = (int64_t)v2 + 1;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 16);
                if (v5 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                    v4 = v4 + 1;
                }
                v3 = v3 - 1;
            } while (v3 > 1);
            while (v4 != 0) {
                v6 = ((struct s_1430344e0_33 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
                if ((v6->f0xd0_32 & 0x7ff) == 329) {
                    v7 = v6->f0x321_8;
                    if ((v7 & 0x20) != 0) {
                        a1->f0x7fa_8 = a1->f0x7fa_8 | 8;
                        v8 = 15;
                        sub_143034160(a1, v8); return;
                    }
                    if ((v7 & 4) != 0) {
                        v8 = 2;
                        sub_143034160(a1, v8); return;
                    }
                    v9 = v7 & 1;
                    goto L_b17;
                }
                v10 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v10 < 1) continue;
                v11 = (int64_t)v10 + 1;
                do {
                    v12 = *(uint64_u *)(((char *)((void *)v6)) + (v11 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v12;
                        v4 = v4 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
            }
        }
    }
    v9 = 0;
L_b17:
    v13 = sub_140754e60(((struct s_140754e20_0 *)(a1->f0x150_64)));
    if (v9 == 0 && (uint8_t)v13 != 0) {
        sub_141ff0120(a1); return;
    }
    return;
}

void sub_143034650(struct class_1463ba0c0 *a1)
{
    v256_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_68[48];
    uint8_t local_38[31];

    sub_141677710(a1, 0);
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    v1 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)&local_68[16];
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(local_38)));
    v2 = *(uint32_u *)&local_38[27];
    a1->f0x4b8_32 = *(uint32_u *)&local_38[24];
    a1->f0x4bb_32 = v2;
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    v3 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 992) = *(v256_u *)&local_68[16];
    *(v256_u *)(((char *)((void *)a1)) + 976) = v3;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1024)), ((struct s_142b7ddb0_1 *)(local_38)));
    v4 = *(uint32_u *)&local_38[27];
    a1->f0x418_32 = *(uint32_u *)&local_38[24];
    a1->f0x41b_32 = v4;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x3c0000) {
        a1->f0x7fa_8 = a1->f0x7fa_8 & 0xf7;
    }
    return;
}

void sub_143034730(struct class_1463ba0c0 *a1, struct s_143034730_1 *a2)
{
    uint64_t v1, v4, v6, v7, v10, v11;
    struct s_143034730_32 *v2;
    uint32_t v3, v5, v9;
    struct s_143034730_33 *v8;
    uint8_t v12;
    uint32_t v13;
    struct s_14526ac10_0 *v14;
    float v15, v16;
    struct s_143034730_34 *v17;
    uint8_t local_158[40];
    uint32_t local_130;

    if (__builtin_expect(!!((a1->f0x7f8_8 & 8) != 0), 1)) {
        v1 = 15;
    } else {
        sub_143038370(a1, a2);
        if ((uint8_t)sub_14036d3f0(a1->f0x7f0_64) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_143039130(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0), 1)) {
                sub_14302eba0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1752)), a2);
                v2 = (struct s_143034730_32 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
                if (v2 != NULL) {
                    v3 = v2->f0x68_32;
                    if (v3 >= 1) {
                        v4 = (int64_t)v3 + 1;
                        v5 = 0;
                        v6 = __clobbered_r9;
                        do {
                            v7 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 16);
                            if (v7 != 0) {
                                v6 = v5;
                                *(uint64_u *)(local_158 + (v6 << 3) + 40) = v7;
                                v5 = v5 + 1;
                            }
                            v4 = v4 - 1;
                        } while (v4 > 1);
                        if (v5 != 0) {
                            for (;;) {
                                v8 = ((struct s_142b66520_0 *)(*(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 32)));
                                if ((v8->f0xd0_32 & 0x7ff) == 321) break;
                                v9 = v8->f0x68_32;
                                v5 = v5 - 1;
                                if (v9 < 1) goto continue_b20;
                                v10 = (int64_t)v9 + 1;
                                do {
                                    v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                                    if (v11 != 0) {
                                        v6 = v5;
                                        *(uint64_u *)(local_158 + (v6 << 3) + 40) = v11;
                                        v5 = v5 + 1;
                                    }
                                    v10 = v10 - 1;
                                } while (v10 > 1);
                            continue_b20:
                                if (v5 == 0) goto L_b32;
                            }
                            v12 = v8->f0x230_8;
                            if (a1->f0x548_8 != 1) {
                                if ((v12 & 8) != 0) {
                                    sub_142b665a0(v8);
                                }
                            } else {
                                if (__builtin_expect(!!((v12 & 8) == 0), 1)) {
                                    v13 = a1->f0x560_32;
                                    if (v13 == 0) goto L_b32;
                                    v14 = (struct s_14526ac10_0 *)a1->f0x5a8_64;
                                    if ((uint8_t)sub_144d9db40(v14) == 0) {
                                        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1448)), v13, 5, (v6 & 0xffffffffffffff00) | 1, 0xffff);
                                        goto L_b32;
                                    }
                                    if ((uint8_t)sub_14526ac00(v14) == 0) goto L_b32;
                                    sub_142b66520(v8, a1->f0x560_32);
                                }
                                v15 = a1->f0x59c_f32;
                                v8->f0x258_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32));
                                v16 = a1->f0x57c_f32;
                                v8->f0x250_32 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
                            }
                        }
                    }
                }
            }
        L_b32:
            sub_14303cd20(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
            sub_14303b160(a1, a2);
            if (__builtin_expect(!!((uint8_t)sub_143039af0(a1) == 0), 0)) {
                if ((int8_t)a1->f0x7f2_8 <= -1) {
                    v17 = (struct s_143034730_34 *)sub_144de6230(a2->f0x9c_32);
                    if (v17 != NULL) {
                        if (((uint32_t)28 >> (v17->f0x30_32 & 0x1f)) & 1) {
                            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140a0ade0)(v17, 28)   != 0) {
                                v1 = 3;
                                sub_143034160(a1, v1); return;
                            }
                        }
                    }
                }
                local_130 = 2;
                if ((uint8_t)sub_1410322c0(a1, &local_130) == 0) {
                    return;
                }
                v1 = local_130;
            } else {
                v1 = 0;
            }
        } else {
            v1 = 10;
        }
    }
    sub_143034160(a1, v1); return;
}

int32_t sub_1430349d0(struct class_1463ba0c0 *a1, struct s_141677790_1 *a2)
{
    uint64_t v1, v3;
    struct s_1430349d0_32 *v2;
    uint32_t v4;
    uint64_t local_48;
    uint8_t local_40[32];

    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    sub_141677710(a1, 0);
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    sub_14303cb10(a1);
    v1 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v1, 1);
    sub_14303ae80(a1);
    sub_14303cbb0(a1, __noarg, __noarg);
    v2 = (struct s_1430349d0_32 *)sub_1452c9e40(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_140a0ade0(v2);
    if (v2->f0x30_8 == 3) {
        *(ptr_u *)&local_40[8] = (void *)sub_14303cc40;
        *(ptr_u *)local_40 = &local_48;
        local_48 = (uint64_t)v2;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    if ((uint32_t)v3 != 2) {
        v4 = 0;
    } else {
        sub_14303cc50(a1, a1->f0x290_32, a1->f0x2a8_8);
        v4 = 0;
    }
    return v4;
}

int32_t sub_143034ad0(struct class_1463ba0c0 *a1, struct s_143034ad0_1 *a2)
{
    struct s_140019720_1 *v1, *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5, v6;
    struct s_14303ad60_1 *v7;
    struct s_143034ad0_32 *v8;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_140019720_1 *)sub_1452c9e40(a2);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140a0ade0(v1);
        v2 = v1;
    }
    sub_141677b30(a1, v2);
    sub_143038340(a1);
    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    v4 = a2->f0x30_8;
    if (v4 == 3) {
        sub_143038370(a1, a2);
    } else if (sub_1408fea30(a1, v4, a2->f0x9c_32) != 0) {
        sub_143038370(a1, a2);
    }
    if (__builtin_expect(!!((a1->f0x9a8_8 & 0x10) != 0), 1)) {
        v5 = a1->f0x7f0_64;
        if (!((v5 >> 53) & 1)) {
            a1->f0x7f0_64 = v5 | 0x20000000000000;
        }
    }
    if (a1->f0x8f0_64 != 0) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14303a680(a1))), 0);
        sub_140a0ab20(a1);
    }
    if ((uint8_t)sub_14036d3f0(a1->f0x7f0_64) == 0) {
        if ((uint8_t)sub_141d79130(a1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
                return 2;
            }
            local_25 = 0;
            if ((uint8_t)sub_14303a870(a1, &local_25) != 0) {
                if (local_25 != 1) {
                    return 0;
                }
                v6 = 15;
                sub_143034160(a1, v6);
                return 0;
            }
        }
        sub_14303ab70(a1, a2->f0x30_8, a2->f0x9c_32);
        v7 = (struct s_14303ad60_1 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
        if (v7 != NULL && a2->f0x30_8 == 3) {
            sub_14303ad60(a2, v7, ((struct s_140754e20_0 *)(a1->f0x150_64)));
        }
        local_24 = 3;
        if (__builtin_expect(!!((uint8_t)sub_141ff04a0(a1, &local_24, v3, 0) == 0), 0)) {
            if ((int8_t)a1->f0x7f0_8 < 0) {
                v8 = (struct s_143034ad0_32 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
                if (v8 != NULL) {
                    if (__builtin_expect(!!(v8->f0x0_32 != 0xc1b661a1 || (v8->f0xb2_8 & 0x40) == 0), 1)) {
                        sub_14303ae50(a2);
                        v6 = 6;
                        sub_143034160(a1, v6);
                    }
                    return 0;
                }
            } else if ((uint8_t)sub_143039af0(a1) != 0) {
                v6 = 0;
                sub_143034160(a1, v6);
                return 0;
            }
            sub_14303b160(a1, a2);
            sub_141674d30(a1, a2, v1, 0);
            return 0;
        }
        v6 = local_24;
    } else {
        v6 = 10;
    }
    sub_143034160(a1, v6);
    return 0;
}

int32_t sub_143034d00(struct class_1463ba0c0 *a1, struct s_143034d00_1 *a2)
{
    struct s_143034d00_32 *v1;
    uint64_t v2, v4, v8, v9, v14, v16, v18;
    struct s_143034d00_33 *v3;
    bool v5;
    struct s_140754e80_0 *v6;
    uint8_t v7;
    v256_t v10;
    uint32_t v11, v13, v15, v19;
    struct s_141f997c0_0 *v12;
    struct s_143034d00_34 *v17;
    uint8_t local_5a;
    uint8_t local_59[1];
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_143034d00_32 *)a1->f0x318_64;
    local_50 = 0;
    v2 = sub_142ffbc00(local_58, &local_50, local_59, v1, ((uint64_t)(a2)));
    v3 = (struct s_143034d00_33 *)local_50;
    if (((v3 != NULL) & (uint8_t)v2) == 1) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == 3 && v3->f0x390_32 == 1) {
            v4 = a1->f0x7f0_64;
            if (!((v4 >> 34) & 1)) {
                v4 = v4 | 0x400000000;
                a1->f0x7f0_64 = v4;
            }
            if ((!((v4 >> 16) & 1) & (v3->f0x3a4_8 >> 4)) == 1) {
                a1->f0x7f0_64 = v4 | 0x10000;
            }
        }
    }
    v5 = v1 == NULL;
    if (!v5) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            sub_1416779f0(a1, 1);
        }
    }
    v6 = (struct s_140754e80_0 *)a1->f0x150_64;
    if ((uint8_t)sub_140754e70(v6) != 0) {
        v7 = 0;
    } else if ((uint8_t)sub_140754e60(v6) != 0) {
        v7 = 0;
    } else if ((a1->f0xd0_32 & 0xfe000000) != 0x12000000) {
        v8 = sub_141677740(a2->f0x30_8, a2->f0x9c_32);
        v7 = 1;
        if ((uint8_t)v8 != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                return 2;
            }
        }
    } else {
        v7 = 0;
    }
    v9 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v9, v7);
    sub_141677710(a1, v1);
    v10 = *(v256_u *)(((char *)((void *)a1)) + 1056);
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)(((char *)((void *)a1)) + 1072);
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v10;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1104)));
    v11 = a1->f0x46b_32;
    a1->f0x4b8_32 = a1->f0x468_32;
    a1->f0x4bb_32 = v11;
    sub_141aa3ed0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, v1);
    sub_14339ece0(((void *)(a1->f0x10_64)), a1->f0x990_32);
    if (a2->f0x30_8 != 3) {
        if (v1 == NULL) goto L_b36;
    } else {
        v12 = (struct s_141f997c0_0 *)sub_145049640(a2->f0x9c_32);
        if (v12 == NULL) {
            if (v5) goto L_b36;
        } else {
            sub_14151b710(((struct s_14151b710_0 *)(((char *)((void *)v12)) + 704)));
            if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                    v13 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e71090(v13) != 0) {
                        sub_141f997c0(v12);
                    } else if ((uint8_t)sub_144e23920(v13) != 0) {
                        sub_141f997c0(v12);
                    }
                }
            }
            sub_1451acce0(((struct s_14012ea30_0 *)(local_48)));
            sub_140e4fdb0(local_48);
            v14 = sub_145351dc0(((struct s_14012ea30_0 *)(local_48)), 1970);
            sub_142b83ef0(a2, (uint32_t)v14);
        }
        if ((uint8_t)sub_1403d5ca0(v1->f0x9c_32) != 0) {
            sub_140ae2200(a2, 1);
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        sub_140312470(local_48, a2, v1, 0);
        v15 = *(uint32_u *)local_48;
        if (v15 != 0) {
            v16 = v15;
        } else {
            v17 = (struct s_143034d00_34 *)a2->f0x20_64;
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v16 = v17->f0x60_64;
            }
        }
        *(uint64_u *)local_48 = v16;
        local_5a = 1;
        sub_140a28730(0x3c7ed8d, &local_5a, local_48, 0, 0);
    }
L_b36:
    v18 = a1->f0x7f0_64;
    if ((v18 >> 12) & 1) {
        a1->f0x7f0_64 = v18 & 0xffffffffffffefff;
        v19 = 0;
    } else {
        v19 = 0;
    }
    return v19;
}

int32_t sub_143035030(struct class_1463ba0c0 *a1, struct s_143035030_1 *a2)
{
    struct s_143035030_32 *v1;
    uint8_t v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v15, v19;
    struct s_143035030_33 *v7;
    uint32_t v11, v12, v13, v14, v17, v18;
    struct s_143035030_34 *v16;
    uint8_t local_148[32];
    uint64_t local_128;
    uint8_t local_120[32];

    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
    if ((a1->f0x9a8_8 & 0x40) != 0) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
        if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
            sub_143034160(a1, ((uint64_t)!((a1->f0x7f0_32 >> 22) & 1) << 1) + 13);
        }
    }
    sub_143038370(a1, a2);
    if ((uint8_t)sub_141ff0010(a1) == 0) {
        return 0;
    }
    v1 = (struct s_143035030_32 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x68_32;
        if (v3 < 1) {
            v2 = 0;
        } else {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)v1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 40) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 == 0) {
                v2 = 0;
            } else {
                for (;;) {
                    v7 = ((struct s_143035030_33 *)(*(ptr_u *)(local_148 + ((int64_t)v5 << 3) + 32)));
                    if ((v7->f0xd0_32 & 0x7ff) == 325) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b16;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 40) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b16:
                    if (v5 == 0) {
                        v2 = 0;
                        goto L_b27;
                    }
                }
                v11 = v7->f0x33c_32;
                if (((uint8_t)v11 & 0x10) == 0) {
                    v12 = v11;
                } else {
                    *(ptr_u *)local_120 = &local_128;
                    local_128 = (uint64_t)a2;
                    *(ptr_u *)&local_120[8] = (void *)sub_14303a3e0;
                    *(ptr_u *)&local_120[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_120)));
                    v12 = v7->f0x33c_32;
                }
                if (((uint8_t)v12 & 8) != 0) {
                    v13 = 3;
                    sub_143034160(a1, v13);
                    return 0;
                }
                if ((a1->f0x7f1_8 & 0x10) != 0) {
                    v2 = 0;
                } else {
                    v2 = (v12 >> 9) & 1;
                }
            }
        }
    }
L_b27:
    if ((uint8_t)sub_141ff0120(a1) == 0) {
        if (__builtin_expect(!!((((a1->f0x7f1_8 & 0x10) == 0) | v2) != 0), 0)) {
            return 0;
        }
    } else if (v2 != 0) {
        return 0;
    }
    v14 = a1->f0x398_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return 0;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return 0;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return 0;
    }
    v19 = v16->f0x0_64;
    if (v19 == 0) {
        return 0;
    }
    if (a1->f0x328_64 == v19 + (uint32_t)v15 * v16->f0x8_32) {
        return 0;
    }
    if ((uint8_t)sub_143039af0(a1) == 0) {
        return 0;
    }
    v13 = 0;
    sub_143034160(a1, v13);
    return 0;
}

void sub_1430352d0(struct class_1463ba0c0 *a1, struct s_143039ed0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6;
    v256_t v2, v4;
    uint32_t v3, v5;
    uint8_t local_68[48];
    uint8_t local_38[31];

    v1 = a1->f0x7f0_64;
    if (!((v1 >> 40) & 1) && (a1->f0xc0_8 & 4) != 0) {
        sub_143039ed0(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1);
        v1 = a1->f0x7f0_64;
    }
    if ((v1 & 0x100010000001000) != 0) {
        a1->f0x7f0_64 = v1 & 0xfefffeffffffefff;
    }
    sub_141677710(a1, 0);
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    v2 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)&local_68[16];
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v2;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(local_38)));
    v3 = *(uint32_u *)&local_38[27];
    a1->f0x4b8_32 = *(uint32_u *)&local_38[24];
    a1->f0x4bb_32 = v3;
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    v4 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 992) = *(v256_u *)&local_68[16];
    *(v256_u *)(((char *)((void *)a1)) + 976) = v4;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1024)), ((struct s_142b7ddb0_1 *)(local_38)));
    v5 = *(uint32_u *)&local_38[27];
    a1->f0x418_32 = *(uint32_u *)&local_38[24];
    a1->f0x41b_32 = v5;
    sub_141675750(a1);
    v6 = a1->f0x7f0_64;
    if ((v6 & 0x8000c80010000) != 0) {
        a1->f0x7f0_64 = v6 & 0xfff7fff37ffeffff;
    }
    return;
}

void sub_143035410(struct class_1463ba0c0 *a1, struct s_143035410_1 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v12, v14, v19, v21, v22;
    uint8_t v3, v17, v23;
    struct s_143035410_33 *v4;
    uint32_t v5, v16, v25;
    struct s_140754e20_0 *v9;
    struct s_143035410_34 *v10;
    int32_t v11, v13, v20;
    struct s_143035410_35 *v15;
    struct s_143035410_36 *v18;
    struct s_143035410_32 *v24;
    uint8_t local_158[44];
    uint32_t local_12c;
    uint8_t local_128[57];

    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    v1 = ((uint64_t)(sub_144de6230(a2->f0x9c_32)));
    v2 = a1->f0x7f0_64;
    if (__builtin_expect(!!((v2 >> 17) & 1), 0)) {
        sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
        if (v1 == 0) {
            sub_143034160(a1, 15);
            return;
        }
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        local_12c = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_128 = &local_12c;
        *(ptr_u *)&local_128[8] = (void *)sub_143039580;
        v6 = (uint64_t)sub_1413b41f0;
        v7 = (uint64_t)local_128;
        v8 = (uint64_t)sub_140004380;
    } else {
        if (__builtin_expect(!!((v2 & 0x4000010000000) == 0), 0)) {
            v9 = (struct s_140754e20_0 *)a1->f0x150_64;
            sub_143038370(a1, a2);
            if (__builtin_expect(!!((uint8_t)sub_141ff0010(a1) == 0), 1)) {
                if ((uint8_t)sub_143037740(a1->f0xd4_32, 10.0f) != 0) {
                    return;
                }
            }
            v10 = (struct s_143035410_34 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
            if (v10 != NULL) {
                v11 = v10->f0x68_32;
                if (v11 >= 1) {
                    v12 = (int64_t)v11 + 1;
                    v13 = 0;
                    do {
                        v14 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                        if (v14 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 48) = v14;
                            v13 = v13 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                    while (v13 != 0) {
                        v15 = ((struct s_143035410_35 *)(*(ptr_u *)(local_158 + ((int64_t)v13 << 3) + 40)));
                        if (__builtin_expect(!!((v15->f0xd0_32 & 0x7ff) == 324), 0)) {
                            v16 = v15->f0x3c8_32;
                            if (((uint8_t)v16 & 4) == 0) {
                                v17 = (v16 & 0x10) >> 4;
                                goto L_b27;
                            }
                            v18 = (struct s_143035410_36 *)v15->f0x3f0_64;
                            if (__builtin_expect(!!((uint8_t)sub_140754e20(((struct s_140754e20_0 *)(a1->f0x150_64))) == 0), 1)) {
                                if (v18 == NULL || (v18->f0x158_8 & 8) == 0) {
                                    v19 = 2;
                                    sub_143034160(a1, v19); return;
                                }
                            }
                            v19 = 15;
                            sub_143034160(a1, v19); return;
                        }
                        v20 = v15->f0x68_32;
                        v13 = v13 - 1;
                        if (v20 < 1) continue;
                        v21 = (int64_t)v20 + 1;
                        do {
                            v22 = *(uint64_u *)(((char *)((void *)v15)) + (v21 << 3) + 16);
                            if (v22 != 0) {
                                *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 48) = v22;
                                v13 = v13 + 1;
                            }
                            v21 = v21 - 1;
                        } while (v21 > 1);
                    }
                }
            }
            v17 = 0;
        L_b27:
            if (__builtin_expect(!!(v1 != 0), 1)) {
                sub_141ff0120(a1); return;
            }
            if (v17 != 0) {
                sub_145b25b10(((struct s_1403315c0_1 *)(local_128)), ((struct class_1462e6510 *)(a2)), v9);
                if (__builtin_expect(!!((*(uint8_t *)&local_128[56] & 1) != 0), 0)) {
                    sub_143034160(a1, 9);
                }
            }
            sub_141ff0120(a1);
            return;
        }
        if (v1 == 0) {
            sub_143034160(a1, 15);
            return;
        }
        v23 = a2->f0x30_8;
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)a2 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        local_12c = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_128 = &local_12c;
        *(ptr_u *)&local_128[8] = (void *)sub_143039580;
        v6 = (uint64_t)sub_1413b41f0;
        v7 = (uint64_t)local_128;
        v8 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v7 + 16) = v6;
    *(uint64_u *)(v7 + 24) = v8;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(v7)));
    sub_143034160(a1, 15);
    return;
}

void sub_143035710(struct class_1463ba0c0 *a1, struct s_143035710_1 *a2)
{
    struct s_143035710_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_143035710_33 *v6;
    uint8_t local_138[296];

    v1 = (struct s_143035710_32 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
    if (v1 == NULL) {
        sub_143039d80(0, a2, 1); return;
    }
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        sub_143039d80(0, a2, 1); return;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        sub_143039d80(0, a2, 1); return;
    }
    for (;;) {
        v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
        if ((v6->f0xd0_32 & 0x7ff) == 323) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b14;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b14:
        if (v4 == 0) {
            sub_143039d80(0, a2, 1); return;
        }
    }
    sub_142b665b0(((struct s_142b665b0_0 *)(v6)), (uint8_t)((a1->f0x7f0_32 >> 10) & 1));
    sub_143039d80(0, a2, 1); return;
}

void sub_1430357f0(struct class_1463ba0c0 *a1, struct s_1430357f0_1 *a2)
{
    struct s_140019720_1 *v1;
    struct s_140754e20_0 *v2;
    uint64_t v3, v7, v9, v12, v13, v15, v16, v19, v20, v21;
    uint8_t v4, v18;
    struct s_1430357f0_33 *v5;
    int32_t v6, v8, v11;
    struct s_1430357f0_34 *v10;
    uint32_t v14;
    uint128_t v17;
    uint8_t local_158[40];
    uint8_t local_130[60];

    v1 = (struct s_140019720_1 *)sub_140a0aa10(a2);
    sub_141677b30(a1, v1);
    sub_143038340(a1);
    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_143038370(a1, a2);
    v2 = (struct s_140754e20_0 *)a1->f0x150_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145b25b10(((struct s_1403315c0_1 *)(local_130)), ((struct class_1462e6510 *)(a2)), v2);
        v3 = sub_1456d55f0(a1, *(uint8_t *)&local_130[56] & 1);
    } else {
        v4 = a2->f0x30_8;
        v5 = (struct s_1430357f0_33 *)sub_1408fea90(v4, a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0x68_32;
            if (v6 >= 1) {
                v7 = (int64_t)v6 + 1;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 40) = v9;
                        v8 = v8 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
                if (v8 != 0) {
                    for (;;) {
                        v10 = ((struct s_1413159c0_33 *)(*(ptr_u *)(local_158 + ((int64_t)v8 << 3) + 32)));
                        if ((v10->f0xd0_32 & 0x7ff) == 323) break;
                        v11 = v10->f0x68_32;
                        v8 = v8 - 1;
                        if (v11 < 1) goto continue_b15;
                        v12 = (int64_t)v11 + 1;
                        do {
                            v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                            if (v13 != 0) {
                                *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 40) = v13;
                                v8 = v8 + 1;
                            }
                            v12 = v12 - 1;
                        } while (v12 > 1);
                    continue_b15:
                        if (v8 == 0) goto L_b18;
                    }
                    if (__builtin_expect(!!((v10->f0x27a_8 & 0x40) != 0), 0)) {
                        if (__builtin_expect(!!(v4 != 3), 0)) {
                            v14 = (uint32_t)sub_1456d55f0(a1, 0);
                            if (v14 != 9) {
                                v15 = v14;
                                sub_143034160(a1, v15); return;
                            }
                            v16 = a1->f0x7f0_64;
                            if (((uint8_t)v16 & 4) == 0) {
                                a1->f0x7f0_64 = v16 | 4;
                            }
                            v15 = 9;
                            sub_143034160(a1, v15); return;
                        }
                        if ((uint8_t)sub_140754e20(v2) != 0 && *(uint8_t *)&g_146a9ddd8 == 1) {
                            v15 = 15;
                            sub_143034160(a1, v15); return;
                        }
                        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v17 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_130[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_130[32] = v17;
                        *(ptr_u *)local_130 = local_130;
                        *(uint32_u *)&local_130[8] = 45;
                        *(uint32_u *)&local_130[24] = 0;
                        *(uint8_t *)&local_130[28] = 0;
                        *(uint64_u *)&local_130[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_130[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_130)));
                        *(uint8_t *)&local_130[56] = *(uint8_t *)&local_130[56] | 2;
                        sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_130)));
                        v18 = (uint8_t)*(uint32_u *)&local_130[56] & 1;
                        if (v18 == 0 && *(uint8_t *)&g_146a9ddd9 != 1) goto L_b19;
                        v3 = sub_1456d55f0(a1, v18);
                        if ((uint32_t)v3 != 9) {
                            v19 = (uint32_t)v3;
                            sub_143034160(a1, v19);
                            return;
                        }
                        v20 = a1->f0x7f0_64;
                        if (((uint8_t)v20 & 4) != 0) {
                            v3 = 9;
                            v19 = (uint32_t)v3;
                            sub_143034160(a1, v19);
                            return;
                        }
                        a1->f0x7f0_64 = v20 | 4;
                        v3 = 9;
                        v19 = (uint32_t)v3;
                        sub_143034160(a1, v19);
                        return;
                    }
                }
            }
        }
    L_b18:
        if ((uint8_t)sub_143037740(a1->f0xd4_32, 6.0f) != 0) {
        L_b19:
            if ((uint8_t)sub_140c3cc10(a1, ((struct class_1462e6510 *)(a2))) == 0) {
                return;
            }
        }
        sub_145b25b10(((struct s_1403315c0_1 *)(local_130)), ((struct class_1462e6510 *)(a2)), v2);
        v3 = sub_1456d55f0(a1, *(uint8_t *)&local_130[56] & 1);
        if ((uint32_t)v3 == 9) {
            v21 = a1->f0x7f0_64;
            if (((uint8_t)v21 & 4) == 0) {
                a1->f0x7f0_64 = v21 | 4;
            }
            v19 = 9;
            sub_143034160(a1, v19);
            return;
        }
    }
    v19 = (uint32_t)v3;
    sub_143034160(a1, v19);
    return;
}

void sub_143035b30(struct class_1463ba0c0 *a1, struct s_141675850_0 *a2)
{
    uint64_t v1;

    v1 = a1->f0x7f0_64;
    if (((uint32_t)v1 & 0x480) != 0) {
        a1->f0x7f0_64 = v1 & 0xfffffffffffffb7f;
    }
    sub_141675850(a2); return;
}

int32_t sub_143035b60(struct class_1463ba0c0 *a1, struct s_143035b60_1 *a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_141677740(a2->f0x30_8, a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
    }
    v1 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v1, 1);
    sub_141677710(a1, ((struct s_1400016d0_33 *)(a1->f0x318_64)));
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), ((struct s_1400016d0_33 *)(a1->f0x360_64)));
    a1->f0x37c_32 = a1->f0x378_32;
    v2 = a1->f0x7f0_64;
    if ((v2 & 0x4000200000) == 0) {
        return 0;
    }
    a1->f0x7f0_64 = v2 & 0xffffffbfffdfffff;
    return 0;
}

int32_t sub_143035c20(struct class_1463ba0c0 *a1, struct s_143035c20_1 *a2)
{
    struct s_142b566a0_2 *v1;
    uint64_t v2, v5, v7, v10, v11, v13, v14, v15, v17;
    struct s_143035c20_32 *v3;
    int32_t v4, v6, v9;
    struct s_143035c20_33 *v8;
    uint32_t v12, v18, v19, v21, v22;
    struct s_143035c20_34 *v16;
    struct s_143035c20_35 *v20;
    uint8_t local_168[320];

    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_143038370(a1, a2);
    v1 = (struct s_142b566a0_2 *)a1->f0x370_64;
    if ((uint8_t)sub_143037740(a1->f0xd4_32, 8.0f) == 0) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
        sub_142b566a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x328_64, v1, a1, 0, 0);
        v2 = 3;
    } else {
        if ((uint8_t)sub_141ff0010(a1) == 0) {
            return 0;
        }
        v3 = (struct s_143035c20_32 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x68_32;
            if (v4 >= 1) {
                v5 = (int64_t)v4 + 1;
                v6 = 0;
                do {
                    v7 = *(uint64_u *)(((char *)((void *)v3)) + (v5 << 3) + 16);
                    if (v7 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v6 << 3) + 56) = v7;
                        v6 = v6 + 1;
                    }
                    v5 = v5 - 1;
                } while (v5 > 1);
                if (v6 != 0) {
                    for (;;) {
                        v8 = ((struct s_143035c20_33 *)(*(ptr_u *)(local_168 + ((int64_t)v6 << 3) + 48)));
                        if ((v8->f0xd0_32 & 0x7ff) == 327) break;
                        v9 = v8->f0x68_32;
                        v6 = v6 - 1;
                        if (v9 < 1) goto continue_b16;
                        v10 = (int64_t)v9 + 1;
                        do {
                            v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                            if (__builtin_expect(!!(v11 != 0), 1)) {
                                *(uint64_u *)(local_168 + ((int64_t)v6 << 3) + 56) = v11;
                                v6 = v6 + 1;
                            }
                            v10 = v10 - 1;
                        } while (v10 > 1);
                    continue_b16:
                        if (v6 == 0) goto L_b22;
                    }
                    if ((v8->f0x30a_8 & 8) != 0) {
                        v2 = 3;
                        sub_143034160(a1, v2);
                        return 0;
                    }
                }
            }
        }
    L_b22:
        if ((uint8_t)sub_141ff0120(a1) == 0) {
            return 0;
        }
        v12 = a1->f0x398_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            return 0;
        }
        v14 = a1->f0x370_64;
        v15 = ((uint64_t)((v12 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)v15));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v13 << 2));
            v17 = (((v12 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v13 + v16->f0x0_64 : 0;
        }
        if (v14 == v17 || (uint32_t)v13 == 0x1ffff) {
            return 0;
        }
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v15));
        if (v20 == NULL) {
            return 0;
        }
        v21 = *(uint32_u *)(v20->f0x28_64 + (v13 << 2));
        if (((v21 >> 17) & 0x3ff) != v12 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22) || v20->f0x0_64 == 0) {
            return 0;
        }
        if ((uint8_t)sub_143039af0(a1) == 0) {
            return 0;
        }
        v2 = 0;
    }
    sub_143034160(a1, v2);
    return 0;
}

void sub_143035eb0(struct class_1463ba0c0 *a1)
{
    uint64_t v1;

    sub_141677710(a1, 0);
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    a1->f0x37c_32 = 0;
    v1 = a1->f0x7f0_64;
    if ((v1 & 0x8000c80010000) != 0) {
        a1->f0x7f0_64 = v1 & 0xfff7fff37ffeffff;
    }
    return;
}

int32_t sub_143035f10(struct class_1463ba0c0 *a1, struct s_143035f10_1 *a2)
{
    uint64_t v1;
    struct s_143035f10_32 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_143035f10_33 *v5;

    if ((uint8_t)sub_141677740(a2->f0x30_8, a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
    }
    sub_14339ece0(((void *)(a1->f0x10_64)), a1->f0x990_32);
    v1 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v1, 1);
    sub_141677710(a1, ((struct s_1400016d0_33 *)(a1->f0x318_64)));
    a1->f0x37c_32 = a1->f0x378_32;
    v2 = (struct s_143035f10_32 *)sub_1452c9e40(a2);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x344_32 = v3;
    return 0;
}

void sub_143035ff0(struct class_1463ba0c0 *a1, struct s_143035ff0_1 *a2)
{
    uint64_t rbp;
    struct s_143035ff0_33 *v1;
    struct s_143035ff0_34 *v2;
    uint8_t v3, v4, v16, v17, v19, v20, v51, v58;
    int32_t v5, v7, v10;
    uint64_t v6, v8, v11, v12, v15, v21, v23, v28, v33, v35, v36, v38, v39, v40, v42, v43, v44, v45;
    struct s_143035ff0_35 *v9;
    uint16_t v13;
    uint32_t v14, v18, v22, v25, v26, v27, v31, v32, v34, v37, v41, v46, v48, v53, v54, v55, v56, v57,
        v60, v62, v63;
    struct s_143035ff0_42 *v24;
    struct s_141675010_1 *v29;
    struct s_143035ff0_45 *v30;
    struct s_143035ff0_36 *v47;
    struct s_143035ff0_37 *v49;
    struct s_143035ff0_38 *v50;
    struct s_143035ff0_39 *v52;
    struct s_143035ff0_40 *v59;
    struct s_143035ff0_41 *v61;
    uint8_t local_1d8[95];
    uint8_t local_179[1];
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[20];
    uint8_t local_148[57];

    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    v1 = (struct s_143035ff0_33 *)a1->f0x328_64;
    sub_141677b30(a1, v1);
    sub_143038340(a1);
    sub_143038370(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_141ff0010(a1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1408fe640(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0) {
        v2 = (struct s_143035ff0_34 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2->f0x68_32;
            if (__builtin_expect(!!(v5 < 1), 1)) {
                v3 = 0;
                v4 = 0;
            } else {
                v6 = (int64_t)v5 + 1;
                v7 = 0;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)v2)) + (v6 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v7 << 3) + 144) = v8;
                        v7 = v7 + 1;
                    }
                    v6 = v6 - 1;
                } while (v6 > 1);
                if (v7 == 0) {
                    v3 = 0;
                    v4 = 0;
                } else {
                    for (;;) {
                        v9 = ((struct s_143035ff0_35 *)(*(ptr_u *)(local_1d8 + ((int64_t)v7 << 3) + 136)));
                        if ((v9->f0xd0_32 & 0x7ff) == 326) break;
                        v10 = v9->f0x68_32;
                        v7 = v7 - 1;
                        if (v10 < 1) goto continue_b16;
                        v11 = (int64_t)v10 + 1;
                        do {
                            v12 = *(uint64_u *)(((char *)((void *)v9)) + (v11 << 3) + 16);
                            if (v12 != 0) {
                                *(uint64_u *)(local_1d8 + ((int64_t)v7 << 3) + 144) = v12;
                                v7 = v7 + 1;
                            }
                            v11 = v11 - 1;
                        } while (v11 > 1);
                    continue_b16:
                        if (v7 == 0) {
                            v3 = 0;
                            v4 = 0;
                            goto L_b18;
                        }
                    }
                    v13 = v9->f0x30a_16;
                    if (((uint8_t)v13 & 8) != 0) {
                        sub_143034160(a1, 3); return;
                    }
                    v14 = a1->f0x7f0_64;
                    v15 = (rbp & 0xffffffffffffff00) | 1;
                    v4 = (uint8_t)v13 & 1;
                    v3 = ((uint32_t)v13 & 2) >> 1;
                    if ((((uint8_t)v13 >> 6) & !((v14 >> 12) & 1)) != 0) goto L_b30;
                }
            }
        }
    L_b18:
        if ((uint8_t)sub_141ff0120(a1) != 0) {
            v15 = 0;
            v16 = v1 == NULL;
            v17 = 1;
            goto L_b32;
        }
        v14 = a1->f0x7f0_64;
        v15 = 0;
    L_b30:
        v18 = (v14 >> 12) & 1;
        v19 = v1 == NULL;
        v16 = v19;
        v20 = (uint8_t)v18 | v19;
        v17 = v20;
        if (v20 == 0) {
            ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_148))->ctor();
            v21 = sub_145d27c40(v1, a2, 1, ((struct s_144c31770_35 *)(local_148)));
            *(uint32_u *)&local_178[4] = v15;
            sub_1409edeb0(((struct class_146506700 *)(local_148)));
            v15 = *(uint32_u *)&local_178[4];
            if (__builtin_expect(!!((uint8_t)v21 != 0), 0)) {
                v16 = 0;
                goto L_b36;
            }
            v16 = 0;
        } else if (!((v14 >> 12) & 1)) goto L_b36;
    L_b32:
        if (v3 != 0) {
            if (sub_140a0aa10(a2) == 0) {
                v22 = a1->f0x344_32;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) goto L_b53;
                v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) goto L_b53;
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto L_b53;
                v26 = v24->f0x30_32;
                if ((v25 & v26) != v26 || v24->f0x0_64 == 0) goto L_b53;
                *(uint32_u *)local_178 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_178 = 0;
                }
                v27 = a1->f0x344_32;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (__builtin_expect(!!(v28 == 0x1ffff), 0)) {
                    v29 = NULL;
                } else {
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                    if (v30 == NULL) {
                        v29 = NULL;
                    } else {
                        v31 = v30->f0x30_32;
                        v32 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                        v29 = (struct s_141675010_1 *)((((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64 : 0);
                    }
                }
                sub_141675010(((struct s_1408fe640_0 *)(a1)), v29, 0, 0, 0, 0, 0, ((uint64_t)(local_178)), 1, 0);
                sub_143039800(((struct s_1408fe640_0 *)(a1)), 1, 0.25f);
                v33 = 0;
            } else {
                v33 = 3;
            }
            sub_143034160(a1, v33);
            goto L_b36;
        }
    L_b53:
        if (v16 != 0) {
            v34 = 0;
        } else if ((a1->f0x7f1_8 & 0x10) != 0) {
            v34 = 0;
        } else {
            *(uint32_u *)local_160 = 3;
            v35 = sub_140a0ade0(v1);
            v36 = sub_141ff04a0(a1, local_160, (uint32_t)v35, 1);
            v37 = *(uint32_u *)local_160;
            if (__builtin_expect(!!((uint8_t)v36 != 0), 0)) {
                if ((v37 & 0xfffffffd) == 5) {
                    v38 = v37;
                    sub_143034160(a1, v38);
                    return;
                }
            }
            if (((v37 == 3) & a1->f0x7f7_8 & v17) != 1) {
                v34 = 0;
            } else {
                ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_148))->ctor();
                v39 = sub_145d27c40(v1, a2, 1, ((struct s_144c31770_35 *)(local_148)));
                v15 = (uint32_t)v15;
                sub_1409edeb0(((struct class_146506700 *)(local_148)));
                if ((uint8_t)v39 == 0) {
                    v34 = 0;
                } else {
                    if ((uint8_t)sub_144f474e0(v1->f0x9c_32, 0) == 0) {
                        return;
                    }
                    v34 = (v15 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (v4 == 0) {
            v40 = 0;
            v41 = v15;
        } else {
            sub_145b25b10(((struct s_1403315c0_1 *)(local_148)), ((struct class_1462e6510 *)(a2)), ((struct s_140754e20_0 *)(a1->f0x150_64)));
            v40 = (__clobbered_rdx & 0xffffffffffffff00) | (*(uint8_t *)&local_148[56] & 1);
            v34 = v34;
            v41 = v15;
        }
        v42 = sub_1456d55f0(a1, v40);
        sub_143034160(a1, (uint32_t)v42);
        if ((uint32_t)v42 != 2) {
            v15 = v41;
        } else {
            v15 = v41;
            if ((v17 | (uint8_t)v34) == 0) {
                v43 = a1->f0x7f0_64;
                if ((v43 >> 27) & 1) {
                    a1->f0x7f0_64 = v43 & 0xfffffffff7ffffff;
                }
            }
            if (a2->f0x30_8 == 4) {
                *(ptr_u *)local_148 = local_160;
                *(ptr_u *)local_160 = a2;
                *(ptr_u *)&local_148[8] = (void *)sub_142e776f0;
                *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
            }
        }
    L_b36:
        if ((uint8_t)v15 == 0) {
            return;
        }
        *(uint32_u *)local_148 = 3;
        if (v16 != 0) {
            v44 = 0;
        } else {
            v44 = (uint32_t)sub_140a0ade0(v1);
        }
        v45 = sub_141ff04a0(a1, local_148, v44, 0);
        v46 = *(uint32_u *)local_148;
        if (((v46 != 3) & (uint8_t)v45) == 1) {
            v38 = v46;
            sub_143034160(a1, v38);
            return;
        }
        return;
    }
    v47 = (struct s_143035ff0_36 *)sub_140a0aa10(a2);
    if ((((void *)v1 == v47) | (v1 == NULL)) == 0) {
        local_168 = 0;
        local_170 = 0;
        if ((uint8_t)sub_142ffbc00(&local_170, &local_168, local_179, v1, ((uint64_t)(a2))) == 0) {
            v48 = 0x6fb74c59;
        } else {
            v49 = (struct s_143035ff0_37 *)sub_142ff32e0(v1, a2, ((struct s_142ff32e0_2 *)(local_168)), ((struct s_1403c5e10_32 *)(local_170)));
            if (v49 == NULL) {
                v48 = 0x6fb74c59;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v49, 5))(v49)   != 3) {
                v48 = 0x6fb74c59;
            } else {
                v48 = v49->f0x360_32;
            }
        }
        v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v51 = a2->f0x30_8;
        v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3))));
        v53 = (uint32_t)(((uint64_t)v1 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
        v54 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
        v55 = (uint32_t)(((uint64_t)a2 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        v56 = (((uint32_t)v51 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
        if (v47 == NULL) {
            v57 = 0x1ffff;
        } else {
            v58 = v47->f0x30_8;
            v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v58 << 3))));
            v60 = (uint32_t)(((uint64_t)v47 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
            v57 = (((uint32_t)v58 & 0x1f) << 17) | v60 | ((*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) << 5) & 0xffc00000);
        }
        v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v62 = (uint32_t)(((uint64_t)a1 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
        v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0xfffe0000;
        *(uint32_u *)local_160 = v54;
        *(uint32_u *)&local_160[4] = v56;
        *(uint32_u *)&local_160[8] = v57;
        *(ptr_u *)local_148 = local_160;
        *(uint32_u *)&local_160[12] = v63 | v62;
        *(ptr_u *)&local_148[8] = (void *)sub_143039610;
        *(uint32_u *)&local_160[16] = v48;
        *(ptr_u *)&local_148[16] = (void *)sub_1430397e0;
        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_148)));
    }
    a1->f0x7f9_8 = a1->f0x7f9_8 | 2;
    v38 = 3;
    sub_143034160(a1, v38);
    return;
}

void sub_143036760(struct class_1463ba0c0 *a1)
{
    uint64_t v1;

    a1->f0x37c_32 = 0;
    a1->f0x344_32 = 0x1ffff;
    v1 = a1->f0x7f0_64;
    if ((v1 & 0x8000c80011000) != 0) {
        a1->f0x7f0_64 = v1 & 0xfff7fff37ffeefff;
    }
    return;
}

int32_t sub_1430367a0(struct class_1463ba0c0 *a1, struct s_1430367a0_1 *a2)
{
    uint32_t v1, v2, v5, v10, v12, v19;
    uint8_t v3;
    struct s_1430367a0_32 *v4;
    struct s_1430367a0_33 *v6;
    struct class_146659830 *v7;
    struct class_146714550 *v8;
    uint64_t v9, v14, v15, v16, v17, v20;
    struct s_1430367a0_34 *v11;
    struct s_1430367a0_35 *v13;
    bool v18;
    void *v21, *v22;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[57];

    if (__builtin_expect(!!(a2->f0x30_8 == 3), 1)) {
        sub_141a8c4b0(((struct s_140a0b1b0_0 *)(a1)), 0);
        sub_141677710(a1, 0);
        sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 856)), 0);
        sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
        sub_141677b30(a1, 0);
        sub_1430394f0(a1);
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v1) == 0) {
            v2 = v1;
        } else {
            v3 = a2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            local_7c = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_68 = &local_7c;
            *(ptr_u *)&local_68[8] = (void *)sub_143039580;
            *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_68)));
            v2 = a2->f0x9c_32;
        }
        v6 = (struct s_1430367a0_33 *)sub_1450f21c0(v2);
        if (v6 != NULL) {
            v6->f0x10_8 = v6->f0x10_8 | 4;
            if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) == 0) {
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                    return 2;
                }
                sub_145b25b10(((struct s_1403315c0_1 *)(local_68)), ((struct class_1462e6510 *)(a2)), ((struct s_140754e20_0 *)(a1->f0x150_64)));
                if ((*(uint8_t *)&local_68[56] & 1) != 0) {
                    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
                        v7 = (struct class_146659830 *)sub_144631af0(1000, 0);
                        v8 = (struct class_146714550 *)sub_140871a00();
                        if (v8 == NULL) {
                            v9 = a2->f0x9c_32;
                            v8 = NULL;
                        } else {
                            ((struct class_146209880 *)((struct class_146209880 *)v8))->ctor();
                            v8->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                            v8->f0x10_32 = 344;
                            v8->f0xa0_16 = 256;
                            v9 = a2->f0x9c_32;
                            v8->f0xa8_64 = (uint64_t)v7;
                        }
                        sub_140871790(v9, v8);
                    }
                }
            }
        }
        v10 = a2->f0x9c_32;
        v11 = (struct s_1430367a0_34 *)sub_144e63d10(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, local_68);
            v11->f0xb58_32 = *(uint32_u *)&local_68[8];
            sub_1411b3c40(v11, 1);
            v12 = a2->f0x9c_32;
        }
        sub_141934ad0(v12, *(uint32_u *)&g_14908ffe8, *(uint32_u *)&g_14908ffec, -1.0f);
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) break;
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 == v17) {
                v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                v20 = v13->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                v21 = (void *)v13->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v22);
                }
                ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v22))->ctor(3, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
                sub_141677840(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x7fa_16, a2->f0x30_8, a2->f0x9c_32);
                sub_143039010(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x7fa_16, a2);
                return 0;
            }
            v14 = v18 ? v14 : v17;
        }
        __trap("bp");
    }
    return 0;
}

void sub_143036ac0(struct class_1463ba0c0 *a1, struct s_143036ac0_1 *a2)
{
    void *v1;
    uint64_t v2, v10, v11, v14, v24, v26, v27, v30, v33, v34, v35, v36;
    uint32_t v3, v4, v8, v13, v15, v18, v19;
    struct s_143036ac0_32 *v5;
    struct s_143036ac0_33 *v6;
    struct s_143036ac0_34 *v7;
    struct s_143036ac0_35 *v9;
    struct s_140754e80_0 *v12;
    struct s_143036ac0_38 *v16;
    struct s_143036ac0_37 *v17;
    struct s_143036ac0_39 *v20, *v31;
    uint128_t v21, v22, v25;
    struct s_144e43940_1 *v23;
    struct s_143036ac0_36 *v28;
    uint8_t v29;
    struct s_143036ac0_40 *v32;
    uint32_t local_c4;
    uint8_t local_c0[56];
    uint128_t local_88;
    uint8_t local_78[60];

    if (a2->f0x30_8 != 3) {
        sub_143034160(a1, 15); return;
    }
    if (__builtin_expect(!!((a1->f0x7f4_8 & 0x20) != 0), 1)) {
        if ((uint8_t)sub_143038c10(a1, a2) != 0) {
            return;
        }
    }
    sub_143038370(a1, a2);
    if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) != 0) {
        if (sub_1453df200(a2->f0x30_8) != 0) {
            v1 = (void *)VCALL(a2, 45)(a2, 1);
            if (v1 != NULL) {
                v2 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v1, 44)(v1))), 0xe41402ca)));
                if (v2 != 0) {
                    if ((uint8_t)sub_143038da0(a1, a2) != 0) {
                        sub_141b458b0(((struct s_140322280_0 *)(v2 + 392)), -1.0f);
                    }
                }
            }
        }
    }
    local_c4 = 2;
    if ((uint8_t)sub_1410322c0(a1, &local_c4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 1)) {
            v3 = a2->f0x9c_32;
            if ((uint8_t)sub_144f8be40(v3, 0, 0) == 0) {
                v4 = v3;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_141407210(a2, ((void *)(a1->f0x20_64))) == 0), 0)) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
                v4 = a2->f0x9c_32;
            }
            v5 = (struct s_143036ac0_32 *)sub_144da10f0(v4);
            if (v5 != NULL) {
                v6 = (struct s_143036ac0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 306);
                if (v6 != NULL) {
                    v7 = (struct s_143036ac0_34 *)sub_144e63d10(v4);
                    if (v7 != NULL) {
                        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_88, local_78);
                        v7->f0xb58_32 = *(uint32_u *)&local_78[8];
                        sub_1411b3c40(v7, 0);
                    }
                    v8 = (int32_t)(v6->f0xd0_32 << 7) >> 25;
                    if (v8 > 4 || !(((uint32_t)19 >> (v8 & 0x1f)) & 1)) {
                        sub_141677800(a2);
                        return;
                    }
                    sub_143039010(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x7fa_16, a2);
                    return;
                }
            }
            v9 = (struct s_143036ac0_35 *)sub_144e63d10(v4);
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                return;
            }
            v9->f0x221_8 = v9->f0x221_8 | 0x40;
            return;
        }
        if ((a1->f0x7f4_8 & 0x40) != 0) {
            if ((uint8_t)sub_143038fc0(a1, a2) != 0) {
                if (__builtin_expect(!!(*(uint8_t *)&g_14908ffe4 != 1), 1)) {
                    v10 = 15;
                    sub_143034160(a1, v10);
                    return;
                }
                v11 = a1->f0x7f0_64;
                if (((uint8_t)v11 & 1) != 0) {
                    v10 = 2;
                    sub_143034160(a1, v10);
                    return;
                }
                a1->f0x7f0_64 = v11 | 1;
                v10 = 2;
                sub_143034160(a1, v10);
                return;
            }
        }
        v12 = (struct s_140754e80_0 *)a1->f0x150_64;
        if ((uint8_t)sub_140754e70(v12) == 0) {
            v13 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e23920(v13) == 0), 0)) {
                if ((a1->f0x9aa_8 & 4) != 0) {
                    v14 = sub_1430382f0(((struct s_140a0b1b0_0 *)(a1)));
                    v15 = a1->f0x190_32;
                    if (v15 == 0x1ffff) {
                        v16 = NULL;
                    } else {
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v18 = v15 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) != 0) {
                            v16 = NULL;
                        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                            v16 = NULL;
                        } else {
                            v16 = (struct s_143036ac0_38 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_14506d5a0(v13) != 0) {
                        v20 = (struct s_143036ac0_39 *)sub_140871a00();
                        if (v20 != NULL) {
                            *(uint64_u *)&local_c0[32] = 0x7a8a724a00000000;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_c0[40])), 0);
                            if (v16 == NULL) {
                                *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_c0[48];
                                v21 = *(uint128_u *)&local_c0[32];
                                *(uint128_t *)&local_c0[8] = v21;
                                *(uint64_u *)local_c0 = 0xffffffff00000000;
                            } else {
                                v22 = *(uint128_u *)&local_c0[32];
                                v23 = (struct s_144e43940_1 *)v16->f0x38_64;
                                *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_c0[48];
                                *(uint128_t *)&local_c0[8] = v22;
                                if (v23 == NULL) {
                                    *(uint64_u *)local_c0 = 0xffffffff00000000;
                                } else {
                                    sub_144e43930(v23, ((struct s_14016a100_0 *)(local_c0)));
                                }
                            }
                            v24 = *(uint64_u *)local_c0;
                            v25 = *(uint128_t *)&local_c0[8];
                            *(ptr_u *)local_78 = local_78;
                            *(uint32_u *)&local_78[8] = 8;
                            *(uint32_u *)&local_78[24] = 0;
                            *(uint8_t *)&local_78[28] = 0;
                            *(uint64_u *)&local_78[16] = v24;
                            v26 = *(uint64_u *)&local_c0[24];
                            *(uint128_u *)&local_78[32] = v25;
                            *(uint64_u *)&local_78[48] = v26;
                            *(uint32_u *)&local_78[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                            ((struct class_14620aa30 *)((struct class_14620aa30 *)v20))->ctor(((struct s_14026d4b0_1 *)(local_78)));
                            v20->f0xe4_8 = ((uint8_t)v14 << 1) | (v20->f0xe4_8 & 0xf1) | 0xc;
                            sub_140871790(a2->f0x9c_32, v20);
                        }
                    }
                } else {
                    if ((uint8_t)sub_140754e60(v12) == 0) {
                        v10 = 2;
                        sub_143034160(a1, v10);
                        return;
                    }
                    v27 = sub_1430382f0(((struct s_140a0b1b0_0 *)(a1)));
                    v28 = (struct s_143036ac0_36 *)sub_144eda820(v13);
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        v30 = sub_145478b60(v28->f0x10_32, v28->f0x14_32, 0, 1, 1);
                        v29 = (uint8_t)v30 << 3;
                    }
                    if ((uint8_t)sub_14506d5a0(v13) != 0) {
                        v31 = (struct s_143036ac0_39 *)sub_140871a00();
                        if (v31 != NULL) {
                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_78)));
                            ((struct class_14620aa30 *)((struct class_14620aa30 *)v31))->ctor(((struct s_14026d4b0_1 *)(local_78)));
                            v31->f0xe4_8 = ((uint8_t)v27 << 1) | v29 | (v31->f0xe4_8 & 0xf1) | 4;
                            sub_140871790(a2->f0x9c_32, v31);
                        }
                    }
                }
                v32 = (struct s_143036ac0_40 *)sub_144e371c0(a2->f0x9c_32);
                if (v32 != NULL) {
                    v32->f0x62_8 = 1;
                }
                v33 = a1->f0x7f0_64;
                if ((v33 >> 20) & 1) {
                    v10 = 15;
                    sub_143034160(a1, v10);
                    return;
                }
                v34 = v33 | 0x100000;
                a1->f0x7f0_64 = v34;
                v10 = 15;
                sub_143034160(a1, v10);
                return;
            }
        }
        v35 = a1->f0x7f0_64;
        if ((int16_t)v35 < 0) {
            v10 = 15;
            sub_143034160(a1, v10);
            return;
        }
        v36 = v35 | 0x8000;
        a1->f0x7f0_64 = v36;
        v10 = 15;
        sub_143034160(a1, v10);
        return;
    }
    v10 = local_c4;
    sub_143034160(a1, v10);
    return;
}

void sub_143036fe0(struct class_1463ba0c0 *a1, struct s_143036fe0_1 *a2)
{
    uint32_t v1, v3;
    struct s_143036fe0_32 *v2;
    struct s_143036fe0_33 *v4;
    uint64_t v5;
    uint128_t local_48;
    uint8_t local_38[12];

    sub_141677800(a2);
    if (a2->f0x30_8 == 3) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_143036fe0_32 *)sub_144e63d10(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, local_38);
            v2->f0xb58_32 = *(uint32_u *)&local_38[8];
            sub_1411b3c40(v2, 0);
            v3 = a2->f0x9c_32;
        }
        v4 = (struct s_143036fe0_33 *)sub_1450f21c0(v3);
        if (v4 != NULL) {
            v4->f0x10_8 = v4->f0x10_8 & 0xfb;
        }
    }
    v5 = a1->f0x7f0_64;
    if (((uint8_t)v5 & 6) != 0) {
        a1->f0x7f0_64 = v5 & 0xfffffffffffffff9;
    }
    return;
}

int32_t sub_143037080(struct class_1463ba0c0 *a1, struct s_143037080_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v18;
    struct s_143037080_32 *v3;
    v256_t v5;
    struct s_143037080_34 *v7;
    void *v8, *v10, *v20, *v21;
    uint64_t v9, v13, v14, v15, v16, v19;
    struct s_14017c310_0 *v11;
    struct s_143037080_35 *v12;
    bool v17;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[48];
    uint8_t local_58[31];

    if (a2->f0x30_8 != 3) {
        return 1;
    }
    if ((a1->f0x7f0_8 & 1) == 0 || (a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_143037080_32 *)sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, ((struct s_140754e20_0 *)(a1->f0x150_64)));
        if (v3 == NULL) {
            v1 = 0;
            v2 = 0;
        } else {
            v4 = v3->f0x34_32;
            v1 = v4 != 0;
            v2 = v4;
        }
    }
    sub_1430389f0(a1);
    sub_141677710(a1, 0);
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_88)));
    v5 = *(v256_u *)local_88;
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)&local_88[16];
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v5;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(local_58)));
    v6 = *(uint32_u *)&local_58[27];
    a1->f0x4b8_32 = *(uint32_u *)&local_58[24];
    a1->f0x4bb_32 = v6;
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    sub_141677b30(a1, 0);
    local_8c = 0;
    local_90 = 0;
    sub_143038a70(a2, &local_8c, &local_90);
    if (v1 == 0) {
        sub_143038af0(&local_94, a2, ((struct s_1400016d0_33 *)(a1->f0x338_64)), local_8c, local_90);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            v7 = (struct s_143037080_34 *)sub_144d9f7c0(a2->f0x9c_32);
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                return 0;
            }
            v8 = ((char *)((void *)v7)) + 8144;
            sub_14112fcf0(((struct s_14112fd80_0 *)(v7->f0x6338_64)), 1);
            sub_1431ff870(((struct s_14094b290_0 *)(((char *)((void *)v7)) + 0x6338)));
            sub_1411ca070(((struct s_140030170_0 *)(v8)));
            v9 = sub_142006e50(((struct s_14094b290_0 *)(((char *)((void *)v7)) + 0x6338)));
            *(uint64_u *)&local_88[8] = 2;
            *(uint64_u *)local_88 = 0x3f000000bf800000;
            sub_140e232d0(v7, (uint32_t)v9, 0, 0.25f, 0, 0, ((uint64_t)(local_88)));
            v7->f0x16e_8 = v7->f0x16e_8 | 0x80;
            v10 = (void *)sub_144e6ea40(a2->f0x9c_32);
            if (v10 == NULL) {
                return 0;
            }
            sub_140c5aec0(v10, 0x8a9b8511, 1, 200);
            sub_140c5aec0(v10, 0x1f7112be, 1, 2000);
            v11 = (struct s_14017c310_0 *)sub_144e6e9f0(v10);
            *(uint32_u *)local_88 = 0x3f400000;
            sub_14017c310(v11, 0xfde01269, local_88, 0x8000);
            return 0;
        }
    } else {
        local_94 = v2;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v21))->ctor_2(local_94);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
            return 0;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_143037390(struct class_1463ba0c0 *a1)
{
    struct s_143037390_32 *v1;
    struct s_143037390_33 *v2;

    v1 = (struct s_143037390_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_143037390_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x58_8 = v2->f0x58_8 | 1;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    sub_143034160(a1, 15); return;
}

void sub_1430373f0(struct class_1463ba0c0 *a1, struct s_1430373f0_1 *a2)
{
    struct s_1430373f0_33 *v1, *v3, *v5;
    struct class_146216120 *v2;
    uint128_t v4;
    uint8_t local_70[60];

    if (a2->f0x30_8 != 3) {
        sub_1430389e0(a1);
        return;
    }
    v1 = (struct s_1430373f0_33 *)a1->f0x178_64;
    if (v1 == NULL) {
        sub_1454d6430(((char *)((void *)a1)) + 376, ((struct class_1463ca1c0 *)(sub_143038710(a1, a2))));
        v1 = (struct s_1430373f0_33 *)a1->f0x178_64;
        if (v1 == NULL) {
            sub_1430389e0(a1);
            return;
        }
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        VCALL(v1, 0)(v1, 1);
    } else {
        v2 = (struct class_146216120 *)sub_140871a00();
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = (struct s_1430373f0_33 *)a1->f0x178_64;
            if (v3 == NULL) {
                sub_1430389e0(a1);
                return;
            }
            VCALL(v3, 0)(v3, 1);
        } else {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v4 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v4;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v2))->ctor(3, ((struct s_1400016d0_33 *)(a1->f0x178_64)), 0, 240, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a2->f0x9c_32, v2);
        }
    }
    if (__builtin_expect(!!(a1->f0x178_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = (struct s_1430373f0_33 *)a1->f0x178_64;
        if (v5 != NULL) {
            sub_1452dfd90(v5, ((char *)((void *)a1)) + 376);
        }
        a1->f0x178_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_1430389e0(a1);
    return;
}

void sub_1430375e0(struct class_1463ba0c0 *a1)
{
    uint64_t v1;
    struct s_143038680_0 *v2;

    v1 = a1->f0x7f0_64;
    if (((uint8_t)v1 & 0x10) == 0) {
        a1->f0x7f0_64 = v1 | 0x10;
    }
    v2 = (struct s_143038680_0 *)a1->f0x10_64;
    sub_143038680(v2, ((struct s_140754e20_0 *)(a1->f0x150_64)), 0); return;
}

void sub_143037610(struct class_1463ba0c0 *a1)
{
    struct s_143037610_32 *v1;
    struct s_140019720_1 *v2;
    struct s_143037610_33 *v3;
    int32_t v4, v6, v9;
    uint64_t v5, v7, v10, v11;
    struct s_143037610_34 *v8;
    uint8_t local_138[296];

    v1 = (struct s_143037610_32 *)a1->f0x10_64;
    if (v1->f0x30_8 != 3) {
        sub_143034160(a1, 15); return;
    }
    if (!(14.0f > a1->f0xd4_f32)) {
        sub_143034160(a1, 15); return;
    }
    v2 = (struct s_140019720_1 *)sub_140a0aa10(v1);
    sub_141677b30(a1, v2);
    sub_143038340(a1);
    sub_143038370(a1, v1);
    if ((uint8_t)sub_141ff0010(a1) == 0) {
        return;
    }
    v3 = (struct s_143037610_33 *)sub_1408fea30(a1, v1->f0x30_8, v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x68_32;
    if (v4 < 1) {
        return;
    }
    v5 = (int64_t)v4 + 1;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)((void *)v3)) + (v5 << 3) + 16);
        if (v7 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v7;
            v6 = v6 + 1;
        }
        v5 = v5 - 1;
    } while (v5 > 1);
    if (v6 == 0) {
        return;
    }
    for (;;) {
        v8 = ((struct s_142b67230_0 *)(*(ptr_u *)(local_138 + ((int64_t)v6 << 3) + 24)));
        if ((v8->f0xd0_32 & 0x7ff) == 328) break;
        v9 = v8->f0x68_32;
        v6 = v6 - 1;
        if (v9 < 1) goto continue_b17;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v11;
                v6 = v6 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    continue_b17:
        if (v6 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_142b67230(v8) != 0) {
        sub_143034160(a1, 15); return;
    }
    return;
}

int8_t sub_143037740(float a1, float a2)
{
    return !(a1 > a2);
}

uint64_t sub_143037750(struct s_143037750_0 *a1, struct s_143037750_1 *a2)
{
    struct s_140754e20_0 *v1;
    uint64_t v2, v4, v5, v6, v9, v10, v11, v12, v15, v20, v25, v27, v29, v35, v37, v39, v43, v45, v46,
        v47, v48, v51, v55, v59, v61, v63, v66, v67, v72, v74, v76, v81, v83, v84, v85, v86, v89, v96,
        v98, v100, v107, v109, v111;
    uint32_t v3, v14, v22, v23, v24, v26, v28, v32, v33, v34, v36, v38, v42, v50, v56, v57, v58, v60,
        v62, v69, v70, v71, v73, v75, v88, v93, v94, v95, v97, v99, v104, v105, v106, v108, v110;
    uint128_t v7, v41, v78;
    struct s_143037750_34 *v8;
    bool v13, v30, v40, v49, v64, v77, v87, v101, v112;
    void *v16, *v18, *v19, *v52, *v53, *v54, *v90, *v91, *v102;
    struct class_1463fa7c0 *v17;
    struct s_143037750_38 *v21;
    struct s_143037750_37 *v31, *v65, *v68;
    struct s_143037750_39 *v44;
    struct class_146659830 *v79;
    struct class_146714550 *v80;
    struct s_143037750_40 *v82;
    struct s_1450cb0e0_0 *v92;
    struct s_1450cb0e0_0 *v103;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8;
    uint8_t local_c0[60];
    uint8_t local_80[64];

    v1 = (struct s_140754e20_0 *)a1->f0x150_64;
    v2 = sub_140754e20(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!(a2->f0x30_8 != 3 || (a1->f0xc0_8 & 0x20) != 0), 1)) {
        return v2;
    }
    v2 = a1->f0x7f0_64;
    if (((uint32_t)v2 & 0x10120000) != 0 || ((uint8_t)v2 & 0x10) != 0) {
        return v2;
    }
    v3 = (uint32_t)a1->f0x7fa_16 & 6;
    if (v3 != 0) {
        return v3;
    }
    v4 = sub_144e23920(a2->f0x9c_32);
    v5 = sub_140754e60(v1);
    if ((uint8_t)v4 == 0 && (uint8_t)v5 != 0) {
        v6 = sub_1430382f0(a1);
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v7 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_c0[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_c0[32] = v7;
        *(ptr_u *)local_c0 = local_c0;
        *(uint32_u *)&local_c0[8] = 0;
        *(uint32_u *)&local_c0[24] = 0;
        *(uint8_t *)&local_c0[28] = 0;
        *(uint64_u *)&local_c0[16] = 0xffffffff00000000;
        *(uint32_u *)&local_c0[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_c0)));
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_c0[56] = *(uint32_u *)&local_c0[56] | 0x112;
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (__builtin_expect(!!(v9 != v12), 1)) {
                v9 = v13 ? v9 : v12;
            } else {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((struct class_1463fa7c0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v17))->ctor((uint64_t)((uint32_t)(uint8_t)v6 << 8) | 0x80, 0);
                v18 = ((char *)((void *)v17)) + 392;
                *(v256_u *)v18 = *(v256_u *)local_c0;
                *(uint128_u *)(((char *)((void *)v17)) + 424) = *(uint128_u *)&local_c0[32];
                *(uint64_u *)(((char *)((void *)v17)) + 440) = *(uint64_u *)&local_c0[48];
                *(uint32_u *)(((char *)((void *)v17)) + 448) = *(uint32_u *)&local_c0[56];
                *(ptr_u *)v18 = v18;
                v19 = ((char *)((void *)v17)) + 304;
                v20 = *(uint64_u *)v19;
                if (!((v20 >> 12) & 1)) {
                    *(uint64_u *)v19 = v20 | 0x1000;
                }
                if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
                    sub_141aed920(((struct s_141120aa0_48 *)(v17)));
                    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v22 = ((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32;
                    v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                    v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
                    v25 = v21->f0x20_64;
                    v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                    v28 = v24 & 0xfffe0000;
                    v27 = v24 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
                        v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) + 0x100000000) | v27);
                        v30 = v25 == v29;
                        v25 = v30 ? v25 : v29;
                        if (v30) goto L_b79;
                    }
                }
                v31 = (struct s_143037750_37 *)sub_140871a00();
                if (v31 != NULL) {
                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_80)));
                    ((struct class_146216120 *)((struct class_146216120 *)v31))->ctor(2, ((struct s_1400016d0_33 *)(v17)), 0, 473, ((uint64_t)(local_80)), 0, 0, 0);
                    sub_140871790(a2->f0x9c_32, v31);
                    goto L_b81;
                }
                sub_141aed920(((struct s_141120aa0_48 *)(v17)));
                v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v32 = ((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32;
                v33 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
                v35 = v21->f0x20_64;
                v36 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                v38 = v34 & 0xfffe0000;
                v37 = v34 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v21->f0x28_64 + (v37 << 2)) = ((uint32_t)v35 & 0x1ffff) | v38;
                    v39 = atomic_cas64((uint64_t)&v21->f0x20_64, v35, ((v35 & 0xffffffff00000000) + 0x100000000) | v37);
                    v40 = v35 == v39;
                    v35 = v40 ? v35 : v39;
                    if (v40) goto L_b79;
                }
            }
        }
        __trap("bp");
    }
    if (((uint8_t)v4 | (uint8_t)sub_140754e70(v1)) == 1) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v41 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_c0[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_c0[32] = v41;
        *(ptr_u *)local_c0 = local_c0;
        *(uint32_u *)&local_c0[8] = 8;
        *(uint32_u *)&local_c0[24] = 0;
        *(uint8_t *)&local_c0[28] = 0;
        *(uint64_u *)&local_c0[16] = 0xffffffff00000000;
        *(uint32_u *)&local_c0[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_c0)));
        v42 = *(uint32_u *)&local_c0[56];
        *(uint32_u *)&local_c0[56] = v42 | 0x12;
        if ((int8_t)a1->f0x7f1_8 < 0) {
            *(uint32_u *)&local_c0[56] = v42 | 0x112;
            v43 = 0x10080102;
        } else {
            sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_c0)));
            v43 = 0x80102;
        }
        v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v45 = v44->f0x20_64;
        for (;;) {
            if ((uint32_t)v45 == 0x1fffe) break;
            v46 = (uint64_t)(uint32_t)v45 << 2;
            v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
            v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
            v49 = v45 == v48;
            if (v45 != v48) {
                v45 = v49 ? v45 : v48;
            } else {
                v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                v51 = v44->f0x28_64 + v46;
                *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                v52 = (void *)v44->f0x0_64;
                if (v52 == NULL) break;
                v17 = ((struct class_1463fa7c0 *)(((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45));
                if (v44->f0x18_64 != 0) {
                    sub_14004c030(v44, v17);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v17))->ctor(v43, 0);
                v53 = ((char *)((void *)v17)) + 392;
                *(v256_u *)v53 = *(v256_u *)local_c0;
                *(uint128_u *)(((char *)((void *)v17)) + 424) = *(uint128_u *)&local_c0[32];
                *(uint64_u *)(((char *)((void *)v17)) + 440) = *(uint64_u *)&local_c0[48];
                *(uint32_u *)(((char *)((void *)v17)) + 448) = *(uint32_u *)&local_c0[56];
                *(ptr_u *)v53 = v53;
                if ((int8_t)a1->f0x7f1_8 <= -1) {
                    v54 = ((char *)((void *)v17)) + 304;
                    v55 = *(uint64_u *)v54;
                    if (!((v55 >> 12) & 1)) {
                        *(uint64_u *)v54 = v55 | 0x1000;
                    }
                }
                if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
                    sub_141aed920(((struct s_141120aa0_48 *)(v17)));
                    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v56 = ((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32;
                    v57 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                    v58 = v57 < 0xfffe0000 ? v57 + 0x20000 : (v56 & 0x1ffff) | 0x20000;
                    v59 = v21->f0x20_64;
                    v60 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                    v62 = v58 & 0xfffe0000;
                    v61 = v58 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v21->f0x28_64 + (v61 << 2)) = ((uint32_t)v59 & 0x1ffff) | v62;
                        v63 = atomic_cas64((uint64_t)&v21->f0x20_64, v59, ((v59 & 0xffffffff00000000) + 0x100000000) | v61);
                        v64 = v59 == v63;
                        v59 = v64 ? v59 : v63;
                        if (v64) goto L_b79;
                    }
                }
                v65 = (struct s_143037750_37 *)sub_140871a00();
                if (v65 != NULL) {
                    local_e0 = (uint64_t)local_c0;
                    local_e8 = 473;
                    local_c8 = 0;
                    local_d0 = 0;
                    local_d8 = 0;
                    v66 = 2;
                    v67 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    v68 = v65;
                    goto L_b68;
                }
                sub_141aed920(((struct s_141120aa0_48 *)(v17)));
                v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v69 = ((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32;
                v70 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v69 << 2)) & 0xfffe0000) | v69;
                v71 = v70 < 0xfffe0000 ? v70 + 0x20000 : (v69 & 0x1ffff) | 0x20000;
                v72 = v21->f0x20_64;
                v73 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                v75 = v71 & 0xfffe0000;
                v74 = v71 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v21->f0x28_64 + (v74 << 2)) = ((uint32_t)v72 & 0x1ffff) | v75;
                    v76 = atomic_cas64((uint64_t)&v21->f0x20_64, v72, ((v72 & 0xffffffff00000000) + 0x100000000) | v74);
                    v77 = v72 == v76;
                    v72 = v77 ? v72 : v76;
                    if (v77) goto L_b79;
                }
            }
        }
        __trap("bp");
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v78 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_c0[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_c0[32] = v78;
    *(ptr_u *)local_c0 = local_c0;
    *(uint32_u *)&local_c0[8] = 45;
    *(uint32_u *)&local_c0[24] = 0;
    *(uint8_t *)&local_c0[28] = 0;
    *(uint64_u *)&local_c0[16] = 0xffffffff00000000;
    *(uint32_u *)&local_c0[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_c0)));
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_c0))) != 0) {
            v79 = (struct class_146659830 *)sub_144631af0(1000, 0);
            v80 = (struct class_146714550 *)sub_140871a00();
            if (v80 == NULL) {
                v81 = a2->f0x9c_32;
                v80 = NULL;
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v80))->ctor();
                v80->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v80->f0x10_32 = 344;
                v80->f0xa0_16 = 0;
                v81 = a2->f0x9c_32;
                v80->f0xa8_64 = (uint64_t)v79;
            }
            sub_140871790(v81, v80);
        }
    }
    sub_141934ad0(a2->f0x9c_32, *(uint32_u *)&g_14908ffe8, *(uint32_u *)&g_14908ffec, -1.0f);
    v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v83 = v82->f0x20_64;
    for (;;) {
        if ((uint32_t)v83 == 0x1fffe) break;
        v84 = (uint64_t)(uint32_t)v83 << 2;
        v85 = (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000);
        v86 = atomic_cas64((uint64_t)&v82->f0x20_64, v83, v85);
        v87 = v83 == v86;
        if (v83 != v86) {
            v83 = v87 ? v83 : v86;
        } else {
            v88 = atomic_add32((uint64_t)&v82->f0x10_32, 1);
            v89 = v82->f0x28_64 + v84;
            *(uint32_u *)v89 = *(uint32_u *)v89 | v82->f0x30_32;
            v90 = (void *)v82->f0x0_64;
            if (v90 == NULL) break;
            v17 = ((struct class_1463fa7c0 *)(((char *)(v90)) + v82->f0x8_32 * (uint32_t)v83));
            if (v82->f0x18_64 != 0) {
                sub_14004c030(v82, v17);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v17))->ctor(3, 0);
            if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
                v91 = ((char *)((void *)v17)) + 288;
                v92 = ((struct s_1400016d0_33 *)(*(ptr_u *)v91));
                if (v92 != NULL) {
                    sub_1450cb0e0(v92, v91);
                }
                *(uint64_u *)v91 = 0;
                ((struct class_1463fa7c0 *)(v17))->dtor();
                v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v93 = ((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32;
                v94 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v93 << 2)) & 0xfffe0000) | v93;
                v95 = v94 < 0xfffe0000 ? v94 + 0x20000 : (v93 & 0x1ffff) | 0x20000;
                v96 = v21->f0x20_64;
                v97 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                v98 = v95 & 0x1ffff;
                v99 = v95 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v21->f0x28_64 + (v98 << 2)) = ((uint32_t)v96 & 0x1ffff) | v99;
                    v100 = atomic_cas64((uint64_t)&v21->f0x20_64, v96, ((v96 & 0xffffffff00000000) + 0x100000000) | v98);
                    v101 = v96 == v100;
                    v96 = v101 ? v96 : v100;
                    if (v101) goto L_b79;
                }
            }
            v65 = (struct s_143037750_37 *)sub_140871a00();
            if (v65 != NULL) {
                local_e0 = (uint64_t)local_c0;
                local_e8 = 473;
                local_c8 = 0;
                local_d0 = 0;
                local_d8 = 0;
                v66 = 3;
                v67 = 0;
                v68 = v65;
                goto L_b68;
            }
            v102 = ((char *)((void *)v17)) + 288;
            v103 = ((struct s_1400016d0_33 *)(*(ptr_u *)v102));
            if (v103 != NULL) {
                sub_1450cb0e0(v103, v102);
            }
            *(uint64_u *)v102 = 0;
            ((struct class_1463fa7c0 *)(v17))->dtor();
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v104 = ((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32;
            v105 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v104 << 2)) & 0xfffe0000) | v104;
            v106 = v105 < 0xfffe0000 ? v105 + 0x20000 : (v104 & 0x1ffff) | 0x20000;
            v107 = v21->f0x20_64;
            v108 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            v109 = v106 & 0x1ffff;
            v110 = v106 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v21->f0x28_64 + (v109 << 2)) = ((uint32_t)v107 & 0x1ffff) | v110;
                v111 = atomic_cas64((uint64_t)&v21->f0x20_64, v107, ((v107 & 0xffffffff00000000) + 0x100000000) | v109);
                v112 = v107 == v111;
                if (v107 == v111) goto L_b79;
                v107 = v112 ? v107 : v111;
            }
        }
    }
    __trap("bp");
L_b68:
    ((struct class_146216120 *)((struct class_146216120 *)v65))->ctor(v66, ((struct s_1400016d0_33 *)(v17)), v67, local_e8, local_e0, local_d8, local_d0, local_c8);
    VCALL(v68, 140)(v68, a2);
    sub_140871790(a2->f0x9c_32, v68);
    goto L_b81;
L_b79:
    if (v21->f0x18_64 != 0) {
        sub_140189080(v21, v17);
    }
L_b81:
    v2 = a1->f0x7f0_64;
    if (!((v2 >> 20) & 1)) {
        v2 = v2 | 0x100000;
        a1->f0x7f0_64 = v2;
    }
    return v2;
}

int8_t sub_1430382f0(struct s_1430382f0_0 *a1)
{
    uint64_t rax;
    struct s_1430382f0_32 *v1;

    if (*(uint8_t *)&g_149090018 == 1) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            return rax;
        }
    }
    v1 = (struct s_1430382f0_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((v1->f0xc7_8 & 4) != 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | ((a1->f0x9a9_8 & 8) >> 3);
    return rax;
}

void sub_143038340(struct class_1463ba0c0 *a1)
{
    struct s_143038340_32 *v1;

    v1 = (struct s_143038340_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 1)) {
        return;
    }
    sub_143038590(a1->f0x1a8_32, ((struct s_140001440_32 *)(v1)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)); return;
}

void sub_143038370(struct class_1463ba0c0 *a1, struct s_143038370_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_1430383a0(a1, a2) != 0) {
            a1->f0x7f8_8 = a1->f0x7f8_8 | 0x20;
        }
    }
    return;
}

int32_t sub_1430383a0(struct class_1463ba0c0 *a1, struct s_1430383a0_1 *a2)
{
    struct s_1430383a0_32 *v1;
    struct s_1430383a0_33 *v2;
    uint64_t v3, v8;
    uint32_t v4, v6, v7, v11, v12, v13;
    struct s_1430383a0_34 *v5, *v9;
    struct class_1467137a0 *v10;
    uint8_t local_40[16];
    uint64_t local_30;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1408fe640(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) == 0) {
        return 0;
    }
    if (a1->f0x5d4_32 != 0) {
        if ((uint8_t)sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1488))) == 0) {
            return 0;
        }
    }
    v1 = (struct s_1430383a0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1430383a0_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1406d3bd0(v2->f0x24_32, 0x47b4dd0b);
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    local_30 = (uint64_t)a1;
    sub_143038520(((struct s_1405f0ff0_0 *)(local_40)), &local_30);
    v5 = (struct s_1430383a0_34 *)a1->f0x160_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    v8 = *(uint64_u *)local_40;
    a1->f0x158_64 = v8;
    v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_40[8]));
    a1->f0x160_64 = (uint64_t)v9;
    v10 = (struct class_1467137a0 *)sub_144f97130(24);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_140315750(v2, 0x47b4dd0b, v10);
        return v4;
    }
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
        *(uint128_u *)&v10->f0x8_64 = 0;
        if (v8 != 0) {
            v10->f0x8_64 = v8;
        }
    } else {
        v11 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
        v10->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
        *(uint128_u *)&v10->f0x8_64 = 0;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v10->f0x8_64 = v8;
            v10->f0x10_64 = (uint64_t)v9;
            v12 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
        }
        v13 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v9, 2)(v9);
        }
    }
    sub_140315750(v2, 0x47b4dd0b, v10);
    return v4;
}

uint64_t sub_143038520(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_146719cb0 *v1;
    uint64_t v2;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = *(uint64_u *)a2;
    v1->f0x10_64 = v2 != 0 ? v2 + 264 : v2;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x8_64 = 0x100000001;
    v1->vt = ((struct class_146719cb0_vtbl *)((void *)&g_146719cb0));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((char *)((void *)v1)) + 16, v1)));
}

uint64_t sub_143038590(uint32_t a1, struct s_143038590_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6;
    struct s_143038590_33 *v2;
    uint8_t v5;
    void *v7;

    if ((uint8_t)sub_143038660(a3) == 0) {
        if (a3 == 0) {
            if (sub_14167ee90(a1) != 0) goto L_b1;
            v1 = 0;
        } else {
            v1 = a3;
        }
        v2 = (struct s_143038590_33 *)sub_140392ba0(v1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_143038590_33 *)sub_144de6230(a2->f0x9c_32);
        if (v2 == NULL || v2->f0x30_8 != 3) {
            return (uint64_t)v2;
        }
        v3 = sub_140a0ade0(v2);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        v2 = (struct s_143038590_33 *)sub_144e371c0(v2->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = sub_144def740(*(uint32_u *)(((char *)((void *)v2)) + 16), 64);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        v5 = atomic_xchg8((uint64_t)v2 + 98, 1);
        return (v4 & 0xffffffffffffff00) | v5;
    }
L_b1:
    v6 = ((uint64_t)(sub_144e371c0(a2->f0x9c_32)));
    *(uint8_t *)(v6 + 98) = 1;
    v7 = (void *)(v6 + 20);
    *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
    v2 = (struct s_143038590_33 *)sub_144f12500(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint8_t *)(((char *)((void *)v2)) + 539) = *(uint8_t *)(((char *)((void *)v2)) + 539) | 2;
    return (uint64_t)v2;
}

uint64_t sub_143038660(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)4530 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 13));
}

void sub_143038680(struct s_143038680_0 *a1, struct s_140754e80_0 *a2, uint32_t a3)
{
    uint128_t v1, v2;

    if (((a1 != NULL) & (uint8_t)sub_140754e80(a2)) != 1 || a1->f0x30_8 != 3) {
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
    v2 = sub_1418d8b00(a1);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v1)) {
        sub_14191d9b0(a1, v2, 0);
    }
    sub_141fc7960(a1, 0);
    sub_142b83f70(a1->f0x9c_32);
    if ((uint8_t)a3 != 0) {
        sub_1418f2f80(a1); return;
    }
    return;
}

void *sub_143038710(struct class_1463ba0c0 *a1, struct s_143038710_1 *a2)
{
    uint32_t v1, v3, v4, v6, v16, v23, v28, v31, v32;
    struct s_143038710_33 *v2;
    void *v5, *v8, *v25, *v26, *v27;
    struct s_145224ba0_1 *v7;
    struct s_143038710_34 *v9;
    uint64_t v10, v12, v15, v18, v19, v20, v21, v24, v29;
    uint8_t v11, v13;
    bool v14, v22;
    struct s_143038710_35 *v17;
    struct s_143038710_36 *v30;
    uint8_t local_98[44];
    uint128_t local_58;
    uint8_t local_48[24];

    if (a2->f0x30_8 != 3) {
        return NULL;
    }
    if ((*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43) & 2) != 0) {
        return NULL;
    }
    v1 = a1->f0x190_32;
    if (v1 == 0x1ffff) {
        sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_98)));
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            sub_145071840(((struct s_1400ff690_0 *)(local_98)));
        } else {
            v5 = (void *)v2->f0x0_64;
            v6 = v2->f0x8_32;
            sub_145071840(((struct s_1400ff690_0 *)(local_98)));
            if (v5 != NULL) {
                v7 = ((struct s_1400016d0_33 *)(((char *)(v5)) + v6 * v3));
                sub_145224ba0(((struct s_1401013c0_1 *)(local_98)), v7, 0);
                goto L_b9;
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_145338810(((struct s_1401013c0_1 *)(local_98)), local_48);
    v7 = NULL;
L_b9:
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_98))) == 0) {
        return NULL;
    }
    v8 = (void *)a1->f0x338_64;
    v9 = (struct s_143038710_34 *)sub_144ef6110(a2->f0x9c_32);
    v10 = sub_144ef6160(a2);
    if (v9 == NULL) {
        v11 = 0;
    } else {
        v12 = ((uint64_t)(sub_144f81f90(v9->f0x128_32)));
        v11 = v12 != 0;
    }
    if ((v11 | (uint8_t)v10) == 0) {
        v13 = (uint8_t)sub_144fa4c80(a2, 19);
    } else {
        v13 = 0;
    }
    v14 = v7 == v8;
    if (v14) {
        v15 = sub_144fa4c80(a2, 20);
    } else {
        v15 = 0;
    }
    if ((v13 | (uint8_t)v15) != 1) {
        return NULL;
    }
    v16 = ((uint8_t)v15 ^ 1) + ((uint64_t)(v13 ^ 1) << 1);
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v18 == 0x1fffe) break;
        v19 = (uint64_t)(uint32_t)v18 << 2;
        v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
        v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
        v22 = v18 == v21;
        if (v18 == v21) {
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) break;
            v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v26);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v26))->ctor(((struct s_1401013c0_1 *)(local_98)), -1.0f);
            v27 = ((char *)(v26)) + 832;
            if (*(uint32_u *)v27 != v16) {
                *(uint32_u *)v27 = v16;
            }
            sub_141189f40(((struct class_14665f830 *)(v26)), 5);
            *(uint64_u *)(((char *)(v26)) + 848) = 0x400000000;
            sub_141189ff0(((struct class_14665f830 *)(v26)), v14 | (uint8_t)v10);
            if ((uint8_t)v10 != 0) {
                return v26;
            }
            v28 = *(uint32_u *)&local_98[40];
            v29 = (uint64_t)v28 & 0x1ffff;
            if (v29 == 0x1ffff) {
                sub_1416fcb80(((struct class_14665f830 *)(v26)), 3);
                return v26;
            }
            v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v30 != NULL) {
                v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                if (((v31 >> 17) & 0x3ff) == v28 >> 22 && (v32 = v30->f0x30_32, (v31 & v32) == v32) && v30->f0x0_64 != 0) {
                    return v26;
                }
            }
            sub_1416fcb80(((struct class_14665f830 *)(v26)), 3);
            return v26;
        }
        v18 = v22 ? v18 : v21;
    }
    __trap("bp");
}

void sub_1430389e0(struct class_1463ba0c0 *a1)
{
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 816)), 0); return;
}

void sub_1430389f0(struct class_1463ba0c0 *a1)
{
    struct s_1416778c0_0 *v1;
    struct s_1430389f0_32 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_1416778c0_0 *)a1->f0x150_64;
    v2 = (struct s_1430389f0_32 *)a1->f0x10_64;
    if (((v2 == NULL) | ((uint8_t)sub_1416778a0(v1, a1->f0x7fa_16) ^ 1)) == 0 && v2->f0x30_8 == 3) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)v2;
        *(ptr_u *)&local_28[8] = (void *)sub_143038b60;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_143038a70(struct s_143038a70_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint32_t local_2c;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = *(uint32_u *)(a1->f0x20_64 + 612);
    if ((uint8_t)sub_144ead9e0(v1) != 0) {
        sub_1419e6720(&local_2c, v1, a1->f0x9c_32);
        *(uint32_u *)a2 = local_2c;
        *(uint32_u *)a3 = (*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8) == 0 ? (uint32_t)0x75685ddf : 0xbd4fa46d;
    }
    return;
}

void sub_143038af0(void *a1, struct s_143038af0_1 *a2, struct s_144fe0120_0 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    struct s_143038af0_32 *v3;

    v1 = a5;
    if (a3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if ((uint8_t)sub_144fe0120(a3, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v2 = v1;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_143038af0_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1451d0330(v3->f0x8_64, (uint8_t)v3->f0x10_32) == 0) {
            v2 = a4;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

struct s_1429645e0_0 *sub_143038b60(void *a1)
{
    struct s_1429645e0_0 *v1;

    v1 = (struct s_1429645e0_0 *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_146302ea0 *)(sub_1429645e0(v1)));
}

void sub_143038b90(struct s_143038b90_0 *a1)
{
    uint32_t v1, v3;
    struct s_143038b90_32 *v2;
    struct s_143038b90_33 *v4;
    struct s_14396b720_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143038b90_32 *)sub_144eda820(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145cd8570(v2, 0);
        v2->f0x10_8 = v2->f0x10_8 & 0xfb;
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_143038b90_33 *)sub_1450f21c0(v3);
    if (v4 != NULL) {
        v5 = (struct s_14396b720_0 *)v4->f0x30_64;
        if (v5 != NULL) {
            sub_14396b720(v5, 0, 1);
            sub_14396c230(v5, 0, 1); return;
        }
    }
    return;
}

int32_t sub_143038c10(struct class_1463ba0c0 *a1, struct s_143038c10_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v7, v8, v9;
    uint128_t v5;
    struct s_143038c10_34 *v6;
    uint8_t local_60[60];

    v1 = sub_143039460(a1->f0xd0_32, ((struct s_140754e20_0 *)(a1->f0x150_64)), a2);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v2) != 0), 0)) {
        return 0;
    }
    v3 = sub_14506d5a0(v2);
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_60[32] = v5;
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 8;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = 0xffffffff00000000;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_60)));
    v6 = (struct s_143038c10_34 *)sub_140871a00();
    if (v6 == NULL) {
        return v4;
    }
    ((struct class_14620a170 *)((struct class_14620a170 *)v6))->ctor(0, ((struct s_14026d4b0_1 *)(local_60)));
    v7 = a1->f0x7b8_32;
    if (v7 != 0) {
        v8 = a1->f0x7c0_32;
        v6->f0xa0_32 = v7;
        v9 = a1->f0x7bc_32;
        v6->f0xa4_32 = v9;
        v6->f0xa8_32 = v8;
    }
    sub_140871790(a2->f0x9c_32, v6);
    return v4;
}

int32_t sub_143038da0(struct class_1463ba0c0 *a1, struct s_143038da0_1 *a2)
{
    struct s_143038da0_32 *v1;
    uint32_t v2, v4;
    void *v3, *v9;
    uint128_t v5, v6, v7, v8;
    uint64_t v10;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    if (__builtin_expect(!!(a2->f0x30_8 != 3), 1)) {
        return 0;
    }
    if (0.5f > a1->f0xd4_f32) {
        return 0;
    }
    v1 = (struct s_143038da0_32 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452069d0(v1->f0x8_64) != 0) {
        return 0;
    }
    v2 = a1->f0x820_32;
    if (v2 == 3) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 2048;
    if (v2 == 4) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x81e_16 == 0);
        sub_144e710b0(((struct s_1400cb5a0_34 *)(v3)));
        return v4;
    }
    sub_144e40a00(v1, &local_8e8);
    v5 = local_8e8;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x3d8000003d800000, 0x3d8000003d800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    local_908 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_908, &local_8f8);
    v8 = local_8f8;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_8d8)));
    v9 = (void *)sub_144febb80(local_8d8);
    local_928 = v_fadd32x4(v8, u128(0x80000000c0000000, 0x8000000080000000));
    local_918 = v8;
    sub_1451ae4b0(v9, &local_918, &local_928);
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), a2, 0);
    sub_144f65410(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400cb5a0_34 *)(v3)));
    *(uint64_u *)&local_8d8[1136] = 0x2007fd3fc4;
    *(uint64_u *)&local_8d8[1152] = 0x800d0000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v10 = *(uint64_u *)&local_8d8[1576];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v10 && v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return 0;
}

int32_t sub_143038fc0(struct class_1463ba0c0 *a1, struct s_143038fc0_1 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_143039130(a1, a2, 0, 0) == 0) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        v1 = 0;
    } else if (*(uint8_t *)&g_14908ffe4 != 0) {
        v1 = 1;
    } else {
        sub_143039330(a2, 0);
        v1 = 1;
    }
    return v1;
}

void sub_143039010(struct s_1416778c0_0 *a1, uint16_t a2, struct s_143039010_2 *a3)
{
    if ((uint8_t)sub_1416778a0(a1, a2) == 0 || a3->f0x30_8 != 3 || *(uint8_t *)&g_14908ffcd != 1) {
        return;
    }
    sub_143039060(*(uint32_u *)(a3->f0x20_64 + 612), a3->f0x9c_32); return;
}

void sub_143039060(uint32_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_143039060_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4;
    struct s_142d92800_0 *v5;
    struct s_14396b720_0 *v6;

    if ((uint8_t)sub_144ead9e0(a1) == 0) {
        return;
    }
    v1 = (struct s_143039060_32 *)sub_144eda820(a2);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x10_32;
        rbp = v3 >> 11;
        rbx = v3 >> 12;
        if ((v3 >> 11) & 1 || ((uint8_t)(v3 >> 12) & 1) != 0) goto L_b9;
    }
    v4 = sub_144ef6280(a2);
    if (v4 == 0) {
        return;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v4 + 47) & 0x40) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        if ((*(uint8_t *)(v4 + 187) & 0x40) == 0) {
            return;
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
L_b9:
    v5 = (struct s_142d92800_0 *)sub_1450f21c0(a2);
    if (v5 != NULL) {
        v6 = (struct s_14396b720_0 *)sub_142d92800(v5);
        if (v6 != NULL) {
            if (((uint8_t)rbp & 1) != 0) {
                sub_14396b720(v6, 1, 1);
            }
            if (((uint8_t)rbx & 1) != 0) {
                sub_14396c230(v6, 1, 1);
            }
        }
    }
    if (v2) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)rbp & 1) != 0), 0)) {
        sub_145cd8570(v1, 1);
    }
    if (((uint8_t)rbx & 1) != 0) {
        v1->f0x10_8 = v1->f0x10_8 | 4;
    }
    return;
}

int8_t sub_143039130(struct class_1463ba0c0 *a1, struct s_143039130_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143039130_32 *v1;
    uint64_t v2, v3, v8, v9, v10;
    int32_t v4, v5;
    struct s_140a0ac60_0 *v6;
    struct s_143039130_33 *v7;
    uint8_t local_40[16];

    if (__builtin_expect(!!(a2 == NULL || a2->f0x30_8 != 3), 1)) {
        return 0;
    }
    v1 = (struct s_143039130_32 *)sub_144ef6110(a2->f0x9c_32);
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return 0;
    }
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            return 0;
        }
    }
    if ((a1->f0x7f0_8 & 0x40) == 0) {
        v2 = sub_140a0b400(a1);
        if ((uint8_t)a4 == 0) {
            if ((uint8_t)v2 != 0) goto L_b14;
            v3 = sub_144da28f0(a2->f0x9c_32);
        } else {
            if ((uint8_t)v2 != 0) goto L_b14;
            v3 = sub_144e238f0(a2->f0x9c_32);
        }
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
L_b14:
    if ((uint8_t)sub_143039400(((struct s_140754e20_0 *)(a1->f0x150_64))) == 0) {
        return 0;
    }
    sub_144da3570(((struct class_14670d520 *)(local_40)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        return 0;
    }
    v4 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v4 > 9) {
        return 0;
    }
    v5 = v4 & 0x1f;
    if (__builtin_expect(!!(lshr32(408, v5) & 1), 1)) {
        v6 = (struct s_140a0ac60_0 *)sub_1452c9e40(a2);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 0;
        }
        if (sub_140a0ac60(a2) != 0) {
            return 0;
        }
        if (sub_140a0ac60(v6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_141ff0010(a1) == 0 || (int8_t)a1->f0x7f0_8 < 0) {
            return 0;
        }
        v7 = (struct s_143039130_33 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
        if (v7 == NULL) {
            return 0;
        }
        v8 = sub_140a0ade0(v6);
        if (__builtin_expect(!!(((uint32_t)v8 & 0xfffffffe) != 2), 0)) {
            if ((uint32_t)v8 == 1 && v7->f0xac_32 == 0) {
                return 0;
            }
        } else if (v7->f0xa8_32 == 0) {
            return 0;
        }
        return (v8 & 0xffffffffffffff00) | 1;
    }
    if (!(lshr32(548, v5) & 1)) {
        return 0;
    }
    v9 = sub_140a0ac40(a2);
    if ((((uint8_t)v9 ^ 1) | (uint8_t)a3) != 0) {
        return v9;
    }
    if ((uint8_t)sub_14302ec30(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1752))) != 0) {
        v10 = sub_141ff0010(a1);
        return (v10 & 0xffffffffffffff00) | ((v4 == 9) | (uint8_t)v10);
    }
    return 0;
}

void sub_143039330(struct s_143039330_0 *a1, struct s_144fe0120_0 *a2)
{
    uint8_t local_2c[4];
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_143038a70(a1, &local_24, &local_28);
    sub_143038af0(local_2c, a1, a2, local_24, local_28);
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
        sub_1430393a0(a1, local_2c);
    }
    return;
}

void sub_1430393a0(struct s_1430393a0_0 *a1, void *a2)
{
    struct class_146210750 *v1;
    uint64_t v2;

    v1 = (struct class_146210750 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146210750 *)(v1))->ctor_2(*(uint32_u *)a2, 0, 0, 0x3e000000, 0);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

int8_t sub_143039400(struct s_143039400_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x10_32 == 2) {
        v1 = 1;
    } else {
        v1 = a1->f0xc6_8 >> 7;
    }
    return v1;
}

int32_t sub_143039420(struct s_143039420_0 *a1)
{
    uint32_t v1, v2;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1);
    if (v1 == 4) {
        v2 = 6;
    } else if (v1 != 3) {
        v2 = 0;
    } else {
        v2 = 3 - (uint32_t)((a1->f0x3b4_8 & 0x40) == 0);
    }
    return v2;
}

int8_t sub_143039460(uint32_t a1, struct s_143039460_1 *a2, struct s_143039460_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    if (a3 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    if (((a2 != NULL) & (uint8_t)sub_144da28f0(a3->f0x9c_32)) != 1 || a2->f0x10_32 == 1) {
        return 0;
    }
    v1 = (int32_t)(a1 << 7) >> 25;
    if (__builtin_expect(!!(v1 > 9 || !(((uint32_t)524 >> (v1 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140a0ac40(a3) != 0) {
        sub_144da3570(((struct class_14670d520 *)(local_28)));
        v2 = sub_144da3550(*(uint64_u *)&local_28[8]);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}

void sub_1430394f0(struct class_1463ba0c0 *a1)
{
    struct s_1430394f0_32 *v1;
    struct s_140003c10_0 *v2;
    uint32_t local_24;

    v1 = (struct s_1430394f0_32 *)sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), ((void *)(a1->f0x10_64)), ((struct s_140754e20_0 *)(a1->f0x150_64)));
    if (v1 != NULL) {
        v2 = (struct s_140003c10_0 *)a1->f0x7a8_64;
        if ((uint8_t)sub_144d9db40(v2) != 0) {
            sub_140003c10(v2, &local_24);
            if (local_24 == v1->f0x10_32) {
                return;
            }
        }
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1960)));
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1960)), v1->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

void sub_143039580(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143039580_32 *v3;
    void *v6;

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
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_141dfbe60(((struct class_1462e6510 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 48, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_143039610(struct s_143039610_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12, v14, v15, v16, v18, v25, v26;
    struct s_143039610_32 *v2;
    void *v5, *v11, *v17, *v19, *v20, *v21, *v27;
    uint64_t v7, v22;
    struct s_143039610_33 *v8;
    struct s_143039610_34 *v13;
    struct s_143039840_2 *v23;
    struct s_143039610_35 *v24;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0xc_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((v12 ^ v15) > 0x1ffff || (v16 = v13->f0x30_32, (v15 & v16) != v16)) {
        return;
    }
    v17 = (void *)v13->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = a1->f0x8_32;
    v19 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v20 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    v21 = ((char *)(v17)) + v14 * v13->f0x8_32;
    v22 = (uint64_t)v18 & 0x1ffff;
    if (v22 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v23 = NULL;
        } else {
            v25 = v24->f0x30_32;
            v26 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
            v23 = (struct s_143039840_2 *)((((v18 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64 : 0);
        }
    }
    sub_143039840(((struct s_1400016d0_33 *)(v19)), ((struct class_1462e6510 *)(v20)), v23, ((struct s_1408fe640_0 *)(v21)), a1->f0x10_32);
    v27 = ((char *)(v21)) + 2041;
    *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfd;
    return;
}

void sub_1430397e0(struct s_1430397e0_0 *a1, struct s_1430397e0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x10_32 = a2->f0x10_32;
    }
    return;
}

void sub_143039800(struct s_143039800_0 *a1, uint8_t a2, float a3)
{
    uint64_t v1;

    v1 = a1->f0x9a8_64;
    if ((uint8_t)(((uint32_t)v1 & 0x10) >> 4) != a2) {
        a1->f0x9a8_64 = ((uint32_t)a2 << 4) | (v1 & 0xffffffffffffffef);
    }
    a1->f0x8b0_32 = as_u32(a3);
    return;
}

void sub_143039840(struct s_143039840_0 *a1, struct s_143039840_1 *a2, struct s_143039840_2 *a3, struct s_143039840_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1462b03e0 *v3;
    struct s_141314580_1 *v4;
    struct s_14120a4f0_1 *v5;
    void *v6;
    struct s_143039840_34 *v7;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[89];

    v1 = a5;
    if (((uint64_t)(sub_144de6230(a2->f0x9c_32))) != (uint64_t)a1) {
        v2 = sub_144ed25d0(a1->f0x9c_32);
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_140))->ctor(((struct s_1400016d0_33 *)(a2)), a3, a1, (uint8_t)v2, 0);
        v3->vt->vf1(v3, local_140, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_140))->dtor();
    }
    sub_141dfbe60(a2, 4, 4, 0, 0);
    v4 = (struct s_141314580_1 *)a4->f0x150_64;
    v5 = (struct s_14120a4f0_1 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, v4, a1);
    v6 = (void *)sub_143039a60(v5, v1);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        local_168 = 0;
        local_158 = u128(0x3f80000000000000, 0x0);
        sub_141650f60(v4, v6, &local_168, &local_158);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143030550(a1, ((struct s_1400016d0_33 *)(a2)), a1, &local_168, ((uint64_t)(&local_158)), *(uint32_u *)v6, 4, 3, 0xffffffff);
        *(uint32_u *)&local_140[40] = 0;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_140[48] = 0;
        *(ptr_u *)local_140 = (void *)&g_1462f9ce8;
        *(uint32_u *)&local_140[64] = 0;
        *(uint128_u *)&local_140[72] = 0;
        *(uint8_t *)&local_140[88] = 255;
        sub_14120a4f0(((struct s_14038f2e0_39 *)(local_140)), v5, v6);
        sub_1418571c0(a4, *(uint32_u *)&local_140[64], *(uint8_t *)&local_140[88]);
    }
    if (a3 == NULL) {
        return;
    }
    if (a3->f0x30_8 != 2 || a2->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72540(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    v7 = (struct s_143039840_34 *)sub_144f3f020(a3->f0x9c_32);
    if (v7 != NULL) {
        if (v7->f0x134_8 != 1) {
            sub_143030b20(a3);
        } else {
            sub_143030a30(a3);
        }
    }
    return;
}

void *sub_143039a60(struct s_143039a60_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x4f0_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + 16;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = ((char *)(v2)) + 208;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_143039a90(struct s_143039a90_0 *a1)
{
    uint64_t v1;
    struct s_143039a90_33 *v2;

    v1 = ((uint64_t)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (v1 != 0) {
        v2 = (struct s_143039a90_33 *)a1->f0x0_64;
        if ((uint8_t)sub_1428409b0(v2->f0x9c_32) != 0) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(v1 + 3872)), v2); return;
        }
    }
    return;
}

int32_t sub_143039af0(struct class_1463ba0c0 *a1)
{
    struct s_143039af0_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v12, v14, v18, v19, v21, v24, v25;
    uint64_t v4, v5, v10, v13, v15, v16, v20, v22, v26;
    struct s_143039af0_33 *v6;
    int8_t v11;
    struct s_143039af0_34 *v17;
    struct s_143039af0_35 *v23;

    v1 = (struct s_143039af0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x8ea_8 != 0 || (a1->f0x7f1_8 & 8) != 0) {
        return 0;
    }
    v2 = a1->f0x9a8_64;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = a1->f0x1c0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
            }
        }
        v9 = a1->f0x1f0_32;
        v10 = ((uint64_t)(sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8)));
        if (__builtin_expect(!!(((v10 == 0) | (v5 == 0)) == 0), 1)) {
            if (v5 == ((uint64_t)(sub_144de6230(v1->f0x9c_32))) && (v9 == 0 || *(uint32_u *)v10 == v9)) {
                return 0;
            }
        }
    }
    v11 = a1->f0x308_8;
    v12 = a1->f0x2f0_32;
    if (sub_1408fe800(v12, v11) == 0) {
        return 0;
    }
    if (v12 == a1->f0x290_32 && v11 == a1->f0x2a8_8) {
        v13 = sub_1452c9e40(v1);
        v14 = a1->f0x398_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (__builtin_expect(!!(v15 == 0x1ffff), 0)) {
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
        if (v13 == v16) {
            return 0;
        }
    }
    if ((uint8_t)sub_140392ba0(0) == 0) {
        return 0;
    }
    v20 = sub_1452c9e40(v1);
    v21 = a1->f0x398_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 != NULL) {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v26 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
            if (__builtin_expect(!!(v20 != v26), 1)) {
                return 1;
            }
            return (v2 >> 13) & 1;
        }
    }
    v26 = 0;
    if (v20 != v26) {
        return 1;
    }
    return (v2 >> 13) & 1;
}

uint64_t sub_143039d80(struct s_143039d80_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_50[17];
    uint8_t local_38[32];

    if (a1 != NULL) {
        v1 = sub_144da28f0(a1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            return v1;
        }
    }
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143039df0;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = a2;
    *(uint8_t *)&local_50[16] = a3;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
    return v1;
}

void sub_143039df0(struct s_143039df0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_e0[216];

    ((struct class_146235140 *)((struct class_146235140 *)local_e0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_8, a1->f0x8_64);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void sub_143039e40(struct s_143039e40_0 *a1)
{
    uint32_t v1;
    struct s_143039e40_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a1->f0x30_8 == 3) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_143039e40_32 *)sub_1450f21c0(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_141677740(3, v1) != 0) {
                v2->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

void *sub_143039e90(void *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 59)(v1, 0, 0, 0)));
}

int32_t sub_143039ed0(struct class_1463ba0c0 *a1, struct s_143039ed0_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_143039ed0_32 *v1;
    struct class_1462e68f0 *v2;
    uint32_t v3, v4, v10;
    int32_t v5;
    uint64_t v6, v11;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_14302d680_0 *v9;
    uint32_t local_19c;
    uint8_t local_198[41];
    uint8_t local_168[12];
    uint8_t local_158[265];

    v1 = (struct s_143039ed0_32 *)a1->f0x150_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) & (a3 ^ 1)) != 0 || ((a1->f0x9ab_8 & 1) == 0 && (v1->f0xc4_8 & 8) == 0)) {
        return 0;
    }
    v2 = (struct class_1462e68f0 *)sub_144fe4680(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1462e68f0 *)a1->f0x318_64;
    }
    if (v2 == NULL) {
        v2 = (struct class_1462e68f0 *)a1->f0x350_64;
    }
    sub_140312470(local_168, a2, v2, 0);
    v3 = *(uint32_u *)local_168;
    if (v2 != NULL && (a2->f0xee_8 & 1) == 0) {
        local_19c = 0;
        if ((uint8_t)sub_14302b830(&local_19c, a2) != 0 || (a1->f0x9a9_8 & 1) != 0) {
            *(uint128_u *)&local_198[12] = 0;
            *(uint128_t *)local_198 = 0;
            *(uint32_u *)&local_198[28] = 0x33a1a783;
            *(uint64_u *)&local_198[32] = 0;
            *(uint8_t *)&local_198[40] = 0;
            sub_14546b690(local_198, ((struct s_1400016d0_33 *)(v2)));
            sub_145302dc0(&local_198[8], a2);
            v4 = local_19c;
            *(uint32_u *)&local_198[24] = 0;
            *(uint8_t *)&local_198[38] = 1;
            if (v4 != 0) {
                *(uint32_u *)&local_198[32] = v4;
            }
            *(ptr_u *)local_168 = (void *)&g_146712648;
            *(uint32_u *)local_158 = 0;
            *(uint128_u *)&local_158[8] = 0;
            *(uint32_u *)&local_158[24] = 0;
            *(uint128_u *)&local_158[32] = 0;
            *(uint32_u *)&local_158[48] = 0;
            *(uint128_u *)&local_158[56] = 0;
            *(uint32_u *)&local_158[72] = 0;
            *(uint128_u *)&local_158[80] = 0;
            *(uint32_u *)&local_158[96] = 0;
            *(uint128_u *)&local_158[104] = 0;
            *(uint32_u *)&local_158[120] = 0;
            *(uint128_u *)&local_158[128] = 0;
            *(uint32_u *)&local_158[144] = 0;
            *(uint32_u *)&local_158[168] = 0;
            *(uint128_u *)&local_158[152] = 0;
            *(uint32_u *)&local_158[192] = 0;
            *(uint128_u *)&local_158[176] = 0;
            *(uint32_u *)&local_158[216] = 0;
            *(uint128_u *)&local_158[200] = 0;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)&local_158[224] = 0;
            *(uint32_u *)&local_158[240] = 0;
            *(uint32_u *)&local_158[248] = 0;
            *(uint16_u *)&local_158[252] = 0;
            *(uint64_u *)&local_158[256] = 0;
            *(uint8_t *)&local_158[264] = 0;
            sub_1458f84b0(((struct s_142f85bb0_32 *)(local_168)), ((struct s_1458f84b0_1 *)(local_198)));
            if (v3 != 0) {
                v5 = *(uint32_u *)&local_158[240];
                if (v5 != 10) {
                    *(uint32_u *)&local_158[240] = v5 + 1;
                    v6 = (uint64_t)local_158 + (int64_t)v5 * 24;
                    *(uint32_u *)v6 = v3;
                    *(uint64_u *)(v6 + 8) = 0;
                    *(uint64_u *)(v6 + 16) = 0x100000005;
                }
            }
            sub_14302d950(v2, ((struct class_146712648 *)(local_168)));
            sub_14302d060(((struct s_1400016d0_33 *)(local_168)), ((struct s_1400016d0_33 *)(v2)), a2, 1, 0);
            sub_14302d520(((struct s_1400016d0_33 *)(v2)), a2, 0);
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[8]));
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_1450cb0e0(v7, &local_198[8]);
            }
            *(uint64_u *)&local_198[8] = 0;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
            if (v8 == NULL) goto L_b27;
            sub_1450cb0e0(v8, local_198);
            goto L_b27;
        }
    }
    if ((uint8_t)sub_14303a210(v1) != 0 && (a2->f0xee_8 & 1) == 0) {
        v9 = (struct s_14302d680_0 *)a1->f0x328_64;
        if (v9 != NULL) {
            sub_14303a230(v9, a2);
        }
    }
L_b27:
    if (v3 != 0) {
        sub_14303a240(((struct s_1408fe640_0 *)(a1)), 0);
    }
    sub_14302d8f0(v2, a2);
    if ((a1->f0x9a8_8 & 4) != 0) {
        sub_14303a360(a1, a2);
    }
    v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)a4 == 0) {
        return v10;
    }
    sub_140a0b590(a2);
    v11 = a1->f0x9a8_64;
    if (((uint8_t)v11 & 0x40) == 0) {
        return v10;
    }
    a1->f0x9a8_64 = v11 & 0xffffffffffffffbf;
    return v10;
}

int8_t sub_14303a210(struct s_14303a210_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0xc8_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14303a230(struct s_14302d680_0 *a1, struct s_14302d680_1 *a2)
{
    sub_14302d680(a1, a2); return;
}

void sub_14303a240(struct s_14303a240_0 *a1, uint8_t a2)
{
    struct s_14303a240_32 *v1;
    uint32_t v2;
    struct s_14303a240_33 *v3;
    uint64_t v4, v7;
    struct class_1462b03e0 *v5;
    struct s_14303a240_35 *v6;
    struct s_14303a240_34 *v8;
    uint32_t local_108;

    if ((a1->f0x7f8_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_14303a240_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_140312470(&local_108, v1, 0, 0);
    v2 = local_108;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14303a240_33 *)sub_144fe4680(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
            v4 = sub_1440b3080(v3, v1);
            v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v6 = (struct s_14303a240_35 *)v1->f0x20_64;
            if (v6 != NULL) {
                v7 = v6->f0x60_64;
            } else {
                v7 = 0;
            }
            ((struct class_14622ba60 *)((struct class_14622ba60 *)&local_108))->ctor(v2, v7, a2, (uint8_t)v4, ((uint64_t)(v1)));
            v5->vt->vf1(v5, &local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)&local_108))->dtor();
            if ((uint8_t)v4 == 0) {
                sub_145de4900(v3, v1);
            }
        }
        sub_145cece90(v1, v3, 0);
    }
    sub_142fea770(v1);
    v8 = (struct s_14303a240_34 *)sub_144e258f0(v1);
    if (v8 != NULL) {
        v8->f0x1d0_32 = 0x437a0000;
    }
    a1->f0x7f8_8 = a1->f0x7f8_8 | 8;
    return;
}

void sub_14303a360(struct class_1463ba0c0 *a1, struct s_14303a360_1 *a2)
{
    struct s_14303a360_32 *v1;
    struct s_1440c80a0_1 *v2;

    if ((a1->f0x7f8_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14303a360_32 *)sub_1450da490(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1412fece0(v1->f0x8_64) != 0) {
            v2 = (struct s_1440c80a0_1 *)a1->f0x318_64;
            if (v2 != NULL) {
                sub_1440c80a0(v1, v2);
                sub_145de4900(v2, a2);
                sub_145cece90(a2, v2, 0);
                a1->f0x7f8_8 = a1->f0x7f8_8 | 2;
            }
        }
    }
    return;
}

void sub_14303a3e0(void *a1)
{
    uint64_t r9;
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_141fec1c0(v1, 0, 31, r9); return;
}

int8_t sub_14303a400(struct class_1463ba0c0 *a1, struct s_14303a400_1 *a2, struct s_14303a400_2 *a3)
{
    uint64_t v1;
    struct s_14303a400_32 *v2;

    if ((a2->f0x34_8 & 1) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
    if (v1 != 0 && ((*(uint8_t *)(v1 + 18) & 0xc0) != 0 || (*(uint8_t *)(v1 + 21) & 0x20) != 0)) {
        return 0;
    }
    if (a2->f0x30_8 == 4) {
        v1 = sub_14059ee00(a2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 1;
    }
    if ((uint8_t)sub_141313f20(a3, a2, ((struct s_140754e20_0 *)(a1->f0x150_64)), 1, 0, 0) != 0) {
        v2 = (struct s_14303a400_32 *)sub_144fa4e80(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x180_8 & 8) == 0), 0)) {
            return 0;
        }
    }
    v1 = sub_14303a4b0(a3->f0x30_8, a3->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_14303a4b0(uint8_t a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_14303a4b0_32 *v1;
    struct s_14303a4b0_33 *v2, *v4;
    struct s_14303a4b0_34 *v3;
    uint32_t v5;
    struct s_14303a4b0_35 *v6;

    v1 = (struct s_14303a4b0_32 *)sub_1450da490(a2);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x1d4_32 != 0), 0)) {
        return 0;
    }
    v2 = (struct s_14303a4b0_33 *)((rdi & 0xffffffffffffff00) | 1);
    if (a1 != 3) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14303a4b0_34 *)sub_144e23bb0(a2);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 6) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_14303a4b0_33 *)sub_144d9f7c0(a2);
    if (v4 != NULL) {
        if ((uint8_t)sub_144eada80(((struct s_14002fc40_0 *)(v4)), 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14034d770(((struct s_14002fc40_0 *)(v4)), 1) != 0) {
            return 0;
        }
        v5 = v4->f0xf04_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dc2170)(v5, 1)   != 0) {
            return 0;
        }
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140e698c0)(v5, 1)   != 0) {
            return 0;
        }
        v2 = v4;
    }
    v6 = (struct s_14303a4b0_35 *)sub_144dd7540(a2);
    if (v6 != NULL) {
        if ((uint8_t)sub_145234ca0(v6, 0) != 0) {
            return 0;
        }
        if (((v6->f0x38_32 & 0x200) | (v6->f0x10_32 & 0x200000)) != 0) {
            return 0;
        }
        v2 = NULL;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14303a5a0(void *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_14303a5a0_32 *v3;
    void *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                return sub_141400930(((struct class_1462e6510 *)(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32)), ((uint64_t)v3 & 0xffffffffffffff00) | 1, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return v2;
}

uint64_t sub_14303a610(void *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_14303a610_32 *v3;
    void *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                return sub_141400930(((struct class_1462e6510 *)(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32)), 0, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return v2;
}

void *sub_14303a680(struct class_1463ba0c0 *a1)
{
    struct s_140a51600_1 *v1;
    struct s_14303a680_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    struct s_1452e2b10_0 *v13;
    uint8_t local_148[269];

    if (*(uint8_t *)(a1->f0x10_64 + 48) != 3) {
        return NULL;
    }
    v1 = (struct s_140a51600_1 *)a1->f0x988_64;
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v1);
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
            ((struct class_1466605f0 *)((struct class_1466605f0 *)v11))->ctor(((struct s_144672600_2 *)(((char *)((void *)a1)) + 2288)), ((struct s_1400028d0_0 *)(local_148)), 0, 0x3f800000);
            *(ptr_u *)local_148 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_148[252] = 0;
            v12 = *(uint64_u *)&local_148[256];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)&local_148[248] = 0;
            *(uint64_u *)&local_148[256] = 0;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
            if (v13 == NULL) {
                return v11;
            }
            sub_1452e2b10(v13, *(uint16_u *)&local_148[232]);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_14303a870(struct class_1463ba0c0 *a1, void *a2)
{
    struct s_14303a870_33 *v1;
    struct s_14303a870_34 *v2;
    struct s_14303a870_35 *v3;
    struct s_14303a870_36 *v4;
    uint64_t v5, v8, v9, v10, v11, v14;
    uint128_t v6;
    struct s_14303a870_38 *v7;
    bool v12;
    uint32_t v13;
    void *v15, *v16;
    struct s_14303a870_39 *v17;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[60];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_14303a870_33 *)a1->f0x318_64;
    v2 = (struct s_14303a870_34 *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_1411c4f30(((struct s_1400016d0_33 *)(v2))) != (uint64_t)v1), 1)) {
        return 0;
    }
    if (sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8) == 0) {
        return 0;
    }
    v3 = (struct s_14303a870_35 *)sub_1417b2360(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145b61340(v3, v2) == 0 || (v3->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return 0;
    }
    local_78 = 0;
    local_80 = 0;
    sub_141a8b6c0(((struct class_1463bf710 *)(v3)), &local_78, &local_80);
    if (v2->f0x30_8 != 3) {
        v4 = (struct s_14303a870_36 *)local_80;
    } else {
        v5 = sub_140754e70(((struct s_140754e20_0 *)(a1->f0x150_64)));
        v4 = (struct s_14303a870_36 *)local_80;
        if ((uint8_t)v5 != 0) {
            *(uint8_t *)a2 = 1;
            if (v4 != NULL && (v4->f0x159_8 & 0x40) != 0) {
                sub_141430800(((struct s_1400016d0_33 *)(v2)), 4, 0, 0);
                sub_141430800(((struct s_1400016d0_33 *)(v2)), 12, 0, 0);
            }
            sub_14031ebd0(v2, 0);
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v6 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v6;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 8;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            sub_140332520(v2, ((struct s_1403315c0_1 *)(local_70)));
            if ((*(uint8_t *)&local_70[56] & 1) != 0) {
                if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0) {
                    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                        v12 = v8 == v11;
                        if (__builtin_expect(!!(v8 == v11), 0)) {
                            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                            v14 = v7->f0x28_64 + v9;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                            v15 = (void *)v7->f0x0_64;
                            if (v15 == NULL) break;
                            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                            if (v7->f0x18_64 != 0) {
                                sub_14004c030(v7, v16);
                            }
                            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v16))->ctor(0x80106, 0);
                            v17 = (struct s_14303a870_39 *)sub_140871a00();
                            ((struct class_146216120 *)((struct class_146216120 *)v17))->ctor(2, ((struct s_1400016d0_33 *)(v16)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 473, ((uint64_t)(local_70)), 0, 0, 0);
                            VCALL(v17, 140)(v17, v1);
                            sub_140871790(v2->f0x9c_32, v17);
                            return 1;
                        }
                        v8 = v12 ? v8 : v11;
                    }
                    __trap("bp");
                }
            }
        }
    }
    sub_141318fa0(v1, ((struct s_1400016d0_33 *)(v2)), v4, 0, 0, 32);
    return 1;
}

__regs_t sub_14303ab70(struct class_1463ba0c0 *a1, uint8_t a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_14303ab70_32 *rax;
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v5, v8, v9;
    struct s_14303ab70_34 *v6;
    uint16_t v10;
    uint32_t v11;
    struct s_14526ac10_0 *v12;
    float v13, v14;
    uint8_t local_158[48];
    uint32_t local_128;

    if (a2 != 3) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14303ab70_32 *)sub_144eda820(a3);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14303ab70_32 *)sub_145478b60(rax->f0x10_32, rax->f0x14_32, 0, 0, 1);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14303ab70_32 *)((void * (*)(FD_ANYARGS))sub_1408fea30)(a1, 3, a3, 0);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = *(uint32_u *)(((char *)((void *)rax)) + 104);
    if (v1 < 1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    v4 = __clobbered_r9;
    do {
        v5 = *(uint64_u *)(((char *)((void *)rax)) + (v2 << 3) + 16);
        if (v5 != 0) {
            v4 = v3;
            *(uint64_u *)(local_158 + (v4 << 3) + 48) = v5;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    for (;;) {
        v6 = ((struct s_14303ab70_34 *)(*(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 40)));
        if ((v6->f0xd0_32 & 0x7ff) == 323) break;
        v7 = v6->f0x68_32;
        v3 = v3 - 1;
        if (v7 < 1) goto continue_b17;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                v4 = v3;
                *(uint64_u *)(local_158 + (v4 << 3) + 48) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b17:
        if (v3 == 0) {
            rax = (struct s_14303ab70_32 *)2047;
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v10 = v6->f0x27a_16;
    if (a1->f0x548_8 != 1) {
        if (__builtin_expect(!!((v10 >> 8) & 1), 0)) {
            return __tailcall(sub_142b66600(((struct s_140b5f410_0 *)(v6))));
        }
        rax = (struct s_14303ab70_32 *)(uint64_t)v10;
    } else {
        if ((v10 >> 8) & 1) {
            rax = (struct s_14303ab70_32 *)(uint64_t)v10;
        } else {
            v11 = a1->f0x560_32;
            if (v11 == 0) {
                rax = (struct s_14303ab70_32 *)(uint64_t)v10;
                return __regs(  (uint64_t)rax,   xmm0);
            }
            v12 = (struct s_14526ac10_0 *)a1->f0x5a8_64;
            if ((uint8_t)sub_144d9db40(v12) == 0) {
                ((void (*)(FD_ANYARGS))sub_1402d9100)(((char *)((void *)a1)) + 1448, v11, 5, (v4 & 0xffffffffffffff00) | 1, 0xffff,   &xmm0,   &rax);
                return __regs(  (uint64_t)rax,   xmm0);
            }
            rax = (struct s_14303ab70_32 *)((uint64_t (*)(FD_ANYARGS))sub_14526ac00)(v12,   &xmm0);
            if ((uint8_t)(uint64_t)rax == 0) {
                return __regs(  (uint64_t)rax,   xmm0);
            }
            local_128 = a1->f0x560_32;
            ((void (*)(FD_ANYARGS))sub_142b665e0)(v6, &local_128,   &rax);
        }
        v13 = a1->f0x59c_f32;
        v6->f0x58c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
        v14 = a1->f0x57c_f32;
        xmm0 = ~(uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
        v6->f0x584_32 = xmm0;
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14303ad60(struct s_14303ad60_0 *a1, struct s_14303ad60_1 *a2, struct s_141220200_2 *a3)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint32_t v3, v5;
    struct s_14303ad60_32 *v4;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_21 = 1;
    sub_140264ac0(v2, 0xa852557b, &local_21, 2);
    sub_141315f30(a1, ((struct s_1412200e0_1 *)(a2)));
    v3 = a2->f0x6c_32;
    if (v3 != 0) {
        local_22 = 1;
        sub_140264ac0(v2, v3, &local_22, 2);
    }
    v4 = (struct s_14303ad60_32 *)sub_1412201c0(((struct s_1412200e0_1 *)(a2)), a3, a1);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x8c_32 != 0) {
        sub_1404b8950(v2, 0x7f2624fd, ((char *)((void *)v4)) + 140, 2);
    }
    v5 = v4->f0x94_32;
    if (v5 != 0) {
        local_23 = 1;
        sub_140264ac0(v2, v5, &local_23, 2);
    }
    return;
}

void sub_14303ae50(struct s_141564050_0 *a1)
{
    struct s_14303ae50_32 *v1;
    uint64_t v2;

    v1 = (struct s_14303ae50_32 *)sub_141564050(a1);
    if (v1 != NULL) {
        v2 = v1->f0x7f0_64;
        if ((int8_t)v2 >= 0) {
            v1->f0x7f0_64 = v2 | 0x80;
        }
    }
    return;
}

void sub_14303ae80(struct class_1463ba0c0 *a1)
{
    struct s_14303ae80_32 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v17, v22, v23, v25, v26, v27, v28;
    uint64_t v3, v11, v14, v29;
    struct s_14303ae80_34 *v4;
    struct s_14303ae80_33 *v5;
    uint8_t v9, v10, v16, v18, v20;
    struct s_14303ae80_35 *v15;
    struct s_14303ae80_36 *v19;
    struct s_14303ae80_37 *v21;
    struct s_14303ae80_38 *v24;
    uint8_t local_d0[32];
    uint8_t local_b0[108];

    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 5) < 0xfffffffe) {
        return;
    }
    v1 = (struct s_14303ae80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x398_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_14303ae80_34 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = a1->f0x2f0_32;
    v9 = a1->f0x308_8;
    v10 = v9;
    v11 = ((uint64_t)(sub_1408fe800(v8, v9)));
    if (v4 == NULL || v11 == 0) {
        return;
    }
    v12 = v1->f0x9c_32;
    if (__builtin_expect(!!(((uint64_t)(sub_144de6230(v12))) == (uint64_t)v4 && (int8_t)a1->f0x9aa_8 > -1), 0)) {
        return;
    }
    if ((uint8_t)sub_144dd11b0(v12) == 0) {
        v13 = v8;
    } else {
        sub_14031ebd0(v1, 0);
        v13 = a1->f0x2f0_32;
        v10 = a1->f0x308_8;
    }
    v14 = ((uint64_t)(sub_1408fe800(v13, v10)));
    if (v14 != 0) {
        v15 = (struct s_14303ae80_35 *)sub_1404cdb40(v4, *(uint32_u *)v14);
        if (v15 != NULL && v15->f0x30_8 == 4 && v15->f0xe0_64 == 0) {
            sub_14176b3c0(((struct class_1462e6510 *)(v15)), v4, 0);
            sub_140a0b590(v15);
        }
    }
    v16 = v4->f0x30_8;
    v17 = a1->f0x2f0_32;
    v18 = a1->f0x308_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
    v20 = v1->f0x30_8;
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
    v22 = (uint32_t)(((uint64_t)v4 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v23 = (((uint32_t)v16 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v25 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    v26 = (((uint32_t)v20 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    v27 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
    v28 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_b0))->ctor((uint64_t)(__noarg));
    *(ptr_u *)local_d0 = local_b0;
    *(ptr_u *)local_b0 = (void *)&g_1462f9ce8;
    *(ptr_u *)&local_d0[8] = (void *)sub_14303c4a0;
    *(uint128_u *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[64] = v17;
    *(uint128_u *)&local_b0[72] = 0;
    *(uint8_t *)&local_b0[88] = v18;
    *(uint32_u *)&local_b0[96] = v23;
    *(uint32_u *)&local_b0[100] = v26;
    *(ptr_u *)&local_d0[16] = (void *)class_1462f9ce8__ctor_5;
    *(uint32_u *)&local_b0[104] = v28;
    *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_d0)));
    sub_1418a9850(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x9a8_64, v4);
    sub_14303c6a0(a1);
    v29 = a1->f0x9a8_64;
    if ((v29 >> 23) & 1) {
        a1->f0x9a8_64 = v29 & 0xffffffffff7fffff;
    }
    return;
}

void sub_14303b160(struct class_1463ba0c0 *a1, struct s_14303b160_1 *a2)
{
    uint32_t v1, v9, v15, v18, v20, v21, v23, v25, v26, v31, v34, v35, v38, v39, v47, v72, v81, v84, v85,
        v88, v90, v91, v93, v96, v98, v100, v109, v113, v119, v144, v158, v159, v162;
    uint64_t v2, v5, v6, v7, v12, v14, v42, v43, v54, v58, v59, v60, v62, v63, v74, v89, v92, v97, v101,
        v106, v107, v108, v112, v115, v126, v130, v131, v132, v134, v135, v146, v149, v150, v153, v154,
        v155, v163;
    uint8_t v3, v32, v36, v49, v82, v86, v94, v121;
    struct s_14303b160_33 *v4;
    struct s_14303b160_35 *v8;
    struct s_140e810f0_0 *v10;
    struct s_140e81000_1 *v11;
    struct s_1451dc190_0 *v13;
    struct s_14303b160_40 *v16, *v27, *v29, *v30;
    struct s_14303b160_41 *v17;
    struct s_14303b160_42 *v19;
    void *v22, *v55, *v64, *v73, *v78, *v99, *v103, *v104, *v105, *v127, *v136, *v145;
    struct s_14303b160_43 *v24;
    bool v28, v80;
    struct s_14303b160_44 *v33;
    struct s_14303b160_45 *v37;
    struct s_140e810f0_0 *v40;
    struct s_140e81000_1 *v41;
    v256_t v44, v45, v46, v48, v50, v51, v56, v57, v61, v65, v66, v67, v68, v69, v71, v75, v116, v117,
        v118, v120, v122, v123, v128, v129, v133, v137, v138, v139, v140, v141, v143, v147;
    int32_t v52, v102, v114, v124;
    uint16_t v53, v125;
    uint128_t v70, v142;
    int8_t v76, v148;
    struct s_140792ee0_1 *v77;
    struct s_14303b160_48 *v79;
    struct s_14303b160_49 *v83;
    struct s_14303b160_50 *v87;
    struct s_14303b160_51 *v95;
    struct s_140e810f0_0 *v110;
    struct s_140e81000_1 *v111;
    float v151, v152;
    struct s_14303b160_36 *v156;
    struct s_14303b160_38 *v157;
    struct s_140e810f0_0 *v160;
    struct s_140e81000_1 *v161;
    uint64_t local_c08;
    uint64_t local_c00;
    uint64_t local_bf8;
    uint64_t local_bf0;
    uint64_t local_be8;
    uint64_t local_be0;
    uint8_t local_bd8[196];
    uint8_t local_b14[92];
    uint8_t local_ab8[16];
    uint8_t local_aa8[160];
    uint8_t local_a08[196];
    uint8_t local_944[92];
    uint128_t local_8e8;
    uint8_t local_8d8[160];
    uint8_t local_838[196];
    uint8_t local_774[92];
    uint128_t local_718;
    uint8_t local_708[160];
    uint8_t local_668[228];
    uint8_t local_548[193];
    uint8_t local_478[228];
    uint8_t local_358[193];
    uint8_t local_288[228];
    uint8_t local_168[193];

    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x4d0_64))) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x4e0_64 == 0), 1)) {
            v2 = sub_144ef6280(a2->f0x9c_32);
            if (__builtin_expect(!!(v2 != 0), 1)) {
                if ((*(uint8_t *)(v2 + 99) & 2) != 0 || (*(uint8_t *)(v2 + 239) & 2) != 0) {
                    v3 = 0;
                    a1->f0x8e8_8 = v3;
                    return;
                }
            }
            v4 = (struct s_14303b160_33 *)a1->f0x150_64;
            if (v4 == NULL) {
                v3 = 0;
                a1->f0x8e8_8 = v3;
                return;
            }
            if (v4->f0x10_32 != 2) {
                v3 = 0;
                a1->f0x8e8_8 = v3;
                return;
            }
            v5 = sub_140a60be0(a2, 0);
            local_be8 = v5;
            if (v5 == 0) {
                v3 = 0;
                a1->f0x8e8_8 = v3;
                return;
            }
            local_c00 = (uint64_t)&a1->f0x4d0_64;
            v6 = local_be8;
            local_bf0 = (uint64_t)&a1->f0x4e0_64;
            local_bf8 = v6 + 104;
            v7 = sub_140a0aa10(a2);
            local_be0 = v7;
            if (v7 != 0) {
                v8 = (struct s_14303b160_35 *)sub_144f03110(*(uint32_u *)(local_be0 + 156));
                if (v8 != NULL && *(uint32_u *)&g_14abbef40 < *(uint32_u *)&g_14908fff4 + v8->f0xa0_32) {
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_668)));
                    v9 = *(uint32_u *)&g_14908fff0;
                    v10 = (struct s_140e810f0_0 *)local_bf8;
                    v11 = (struct s_140e81000_1 *)local_c00;
                    *(uint32_u *)local_478 = 0xd462a3f5;
                    *(uint32_u *)&local_548[64] = v9;
                    sub_142aaa570(v10, local_478, v11, ((struct s_141799f00_1 *)(local_668)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_548)));
                    if (*(uint16_u *)&local_668[226] != 0) {
                        v12 = *(uint64_u *)&local_668[216];
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                    }
                }
            }
            v13 = ((struct s_1403222f0_0 *)(*(ptr_u *)local_c00));
            v14 = ((uint64_t)(sub_1451dc190(v13)));
            if ((v14 | *(uint64_u *)local_bf0) == 0) {
                v15 = a1->f0x7f0_32;
                if (v1 >= (uint32_t)f32_to_i64_trunc(*(float_u *)((v15 >> 30) & 1 ? (uint64_t)&g_14908ffbc : ((v15 >> 19) & 1 ? (uint64_t)&g_14908ffb8 : ((v15 >> 18) & 1 ? (uint64_t)&a1->f0x7c4_32 : (uint64_t)&g_14908ffb4))) * 1000.0f) + a1->f0x4e8_32) {
                    if (__builtin_expect(!!(sub_1451dc190(v13) == 0), 0)) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_bd8)));
                        v16 = (struct s_14303b160_40 *)sub_14303c300(a2, ((struct s_1400016d0_33 *)(sub_1411c4f30(a2))), __noarg, __noarg);
                        if (v16 != NULL) {
                            if (v16->f0x30_8 == 3) {
                                v17 = (struct s_14303b160_41 *)sub_144f03110(v16->f0x9c_32);
                                if (v17 != NULL) {
                                    v18 = v17->f0x50_32;
                                    if (v18 != 0x1ffff) {
                                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                        v20 = v18 & 0x1ffff;
                                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                                        if ((~v21 & v19->f0x30_32) == 0) {
                                            if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                                                v22 = (void *)v19->f0x0_64;
                                                if (v22 != NULL) {
                                                    v16 = ((struct s_140051d40_34 *)(((char *)(v22)) + v20 * v19->f0x8_32));
                                                    goto L_b55;
                                                }
                                            }
                                        }
                                    }
                                    v23 = v17->f0x4c_32;
                                    if (v23 == 0x1ffff) {
                                        v16 = NULL;
                                    } else {
                                        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                        v25 = v23 & 0x1ffff;
                                        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                                        if ((~v26 & v24->f0x30_32) != 0) {
                                            v16 = NULL;
                                        } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                                            v16 = NULL;
                                        } else {
                                            v16 = (struct s_14303b160_40 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
                                        }
                                    }
                                }
                            }
                        }
                    L_b55:
                        v27 = (struct s_14303b160_40 *)sub_14303c300(a2, ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x190_32))), __noarg, __noarg);
                        v28 = v16 == NULL;
                        v29 = v28 ? v16 : v27;
                        v30 = v28 ? v27 : v16;
                        if (v30 == NULL) {
                            v31 = 0x1ffff;
                        } else {
                            v32 = v30->f0x30_8;
                            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                            v34 = (uint32_t)(((uint64_t)v30 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                            v31 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
                        }
                        *(uint32_u *)&local_bd8[56] = v31;
                        if (v29 == NULL) {
                            v35 = 0x1ffff;
                        } else {
                            v36 = v29->f0x30_8;
                            v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
                            v38 = (uint32_t)(((uint64_t)v29 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                            v35 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                        }
                        *(uint32_u *)&local_bd8[60] = v35;
                        v39 = a1->f0x7f0_64;
                        if (__builtin_expect(!!((v39 >> 30) & 1), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_14303c340(a1->f0x4ec_32, a2->f0x9c_32) == 0), 0)) {
                                v40 = (struct s_140e810f0_0 *)local_bf8;
                                v41 = (struct s_140e81000_1 *)local_c00;
                                *(uint32_u *)local_668 = 0xb4014006;
                                sub_142aaa570(v40, local_668, v41, ((struct s_141799f00_1 *)(local_bd8)));
                                v42 = a1->f0x7f0_64;
                                if ((v42 >> 30) & 1) {
                                    v43 = v42 & 0xffffffffbfffffff;
                                    a1->f0x7f0_64 = v43;
                                }
                            } else {
                                v44 = *(v256_u *)&local_bd8[32];
                                v45 = *(v256_u *)local_bd8;
                                v46 = *(v256_u *)&local_bd8[80];
                                *(uint64_u *)&local_838[64] = *(uint64_u *)&local_bd8[64];
                                v47 = *(uint32_u *)&local_bd8[72];
                                *(v256_u *)&local_838[32] = v44;
                                v48 = *(v256_u *)&local_bd8[96];
                                *(v256_u *)local_838 = v45;
                                *(uint32_u *)&local_838[72] = v47;
                                *(v256_u *)&local_838[80] = v46;
                                *(v256_u *)&local_838[96] = v48;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v49 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint8_t *)&local_838[128] = *(uint8_t *)&local_bd8[128];
                                    if (v49 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint8_t *)&local_838[128] = *(uint8_t *)&local_bd8[128];
                                }
                                v50 = *(v256_u *)&local_bd8[136];
                                v51 = *(v256_u *)&local_bd8[164];
                                v52 = *(uint32_u *)&local_b14[16];
                                *(uint32_u *)&local_838[132] = *(uint32_u *)&local_bd8[132];
                                *(v256_u *)&local_838[136] = v50;
                                *(v256_u *)&local_838[164] = v51;
                                *(uint32_u *)&local_774[16] = v52;
                                if (v52 != 0) {
                                    memcpy(local_774, local_b14, (int64_t)v52 << 2);
                                }
                                v53 = *(uint16_u *)&local_b14[28];
                                *(uint64_u *)&local_774[20] = 0;
                                *(uint32_u *)&local_774[28] = 0;
                                local_c08 = v53;
                                if (v53 != 0) {
                                    v54 = local_c08;
                                    *(uint16_u *)&local_774[28] = v54;
                                    *(uint16_u *)&local_774[30] = v54;
                                    v55 = (void *)sub_144d9c140(4, (uint32_t)(v54 << 2));
                                    v56 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                    v57 = v_eq32x8(v56, v56);
                                    v58 = v54 + 0x3fffffffffffffff;
                                    v59 = v58 & 0x3fffffffffffffff;
                                    v60 = v59 - ((uint32_t)v58 & 7) + 8;
                                    v61 = or256(v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v62 = 0;
                                    v63 = 0;
                                    do {
                                        v64 = ((char *)(v55)) + v62;
                                        v62 = v62 + 32;
                                        v65 = v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0);
                                        v66 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v64 + 24), (uint128_t)((uint64_t)v64 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v64 + 16), (uint128_t)((uint64_t)v64 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v64 + 8), (uint128_t)((uint64_t)v64 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)((uint64_t)v64 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v67 = xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v57);
                                        v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)));
                                        v69 = xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v57);
                                        v70 = (((uint128_t)v_truncsats32to16x4(extract128_256(v69, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v69))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67)));
                                        v71 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v70, v70, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v55,   v63,   0,   trunc128_256(v71),   0,   extract128_256(v71, 128));
                                        v63 = v63 + 8;
                                    } while (v60 != v63);
                                    v72 = local_c08;
                                    v73 = *(ptr_u *)&local_b14[20];
                                    *(ptr_u *)&local_774[20] = v55;
                                    local_c08 = v72 << 2;
                                    v74 = 0;
                                    do {
                                        *(uint32_u *)(((char *)(v55)) + v74) = *(uint32_u *)(((char *)(v73)) + v74);
                                        v74 = v74 + 4;
                                    } while (local_c08 != v74);
                                }
                                v75 = *(v256_u *)&local_b14[36];
                                v76 = *(uint8_t *)&local_ab8[15];
                                *(v256_u *)&local_774[60] = *(v256_u *)&local_b14[60];
                                *(v256_u *)&local_774[36] = v75;
                                if (v76 < 0) {
                                    local_718 = *(uint128_t *)local_ab8;
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_718)), ((void *)(*(uint64_u *)local_ab8)), *(uint16_u *)&local_ab8[8]);
                                }
                                memcpy(local_708, local_aa8, 157);
                                sub_14303c370(a1, a2, ((struct s_141799f00_1 *)(local_838)));
                            }
                        } else if ((v39 & 0xc0000) == 0) {
                            if (a1->f0x508_8 == 0) {
                                v77 = (struct s_140792ee0_1 *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                                v78 = (void *)local_bf0;
                                sub_140792ee0(v78, v77);
                                if (*(uint64_u *)v78 != 0) {
                                    v79 = (struct s_14303b160_48 *)sub_144f3a220(a1->f0x190_32);
                                    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_668)));
                                    *(ptr_u *)&local_548[176] = a2;
                                    v80 = v79 == NULL;
                                    if (__builtin_expect(!!(v80), 0)) {
                                        v81 = 0x1ffff;
                                    } else {
                                        v82 = v79->f0x30_8;
                                        v83 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3))));
                                        v84 = (uint32_t)(((uint64_t)v79 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
                                        v81 = (((uint32_t)v82 & 0x1f) << 17) | v84 | ((*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2)) << 5) & 0xffc00000);
                                    }
                                    *(uint32_u *)&local_668[56] = v81;
                                    *(uint8_t *)&local_548[192] = 0;
                                    *(uint32_u *)&local_548[16] = 0x4bc466e3;
                                    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_478)));
                                    *(ptr_u *)&local_358[176] = a2;
                                    if (v80) {
                                        v85 = 0x1ffff;
                                    } else {
                                        v86 = v79->f0x30_8;
                                        v87 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v86 << 3))));
                                        v88 = (uint32_t)(((uint64_t)v79 - v87->f0x0_64) / v87->f0x8_32) & 0x1ffff;
                                        v85 = (((uint32_t)v86 & 0x1f) << 17) | v88 | ((*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2)) << 5) & 0xffc00000);
                                    }
                                    v89 = *(uint64_u *)&g_146df5b88;
                                    v90 = *(uint32_u *)&g_14909004c;
                                    v91 = *(uint32_u *)&g_149090048;
                                    *(uint32_u *)&local_478[56] = v85;
                                    *(uint8_t *)&local_358[192] = 0;
                                    v92 = (uint64_t)(uint32_t)v89 * 0x5cdcfaa7 + (v89 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v92;
                                    *(uint32_u *)&local_358[184] = f32_to_i32_trunc((float)(int32_t)(v90 - v91) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v92 & 0x7fff)) + v91;
                                    *(uint32_u *)&local_358[16] = 0x2e8c035e;
                                    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_288)));
                                    *(ptr_u *)&local_168[176] = a2;
                                    if (__builtin_expect(!!(v80), 0)) {
                                        v93 = 0x1ffff;
                                    } else {
                                        v94 = v79->f0x30_8;
                                        v95 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v94 << 3))));
                                        v96 = (uint32_t)(((uint64_t)v79 - v95->f0x0_64) / v95->f0x8_32) & 0x1ffff;
                                        v93 = (((uint32_t)v94 & 0x1f) << 17) | v96 | ((*(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2)) << 5) & 0xffc00000);
                                    }
                                    v97 = *(uint64_u *)&g_146df5b88;
                                    v98 = *(uint32_u *)&g_14909004c;
                                    v99 = (void *)local_bf0;
                                    v100 = *(uint32_u *)&g_149090048;
                                    *(uint32_u *)&local_288[56] = v93;
                                    *(uint8_t *)&local_168[192] = 0;
                                    v101 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v101;
                                    v102 = (uint32_t)v101 & 0x7fff;
                                    *(uint32_u *)&local_168[184] = f32_to_i32_trunc((float)(int32_t)(v98 - v100) * 3.0517578e-5f * (float)v102) + v100;
                                    *(uint32_u *)&local_168[16] = 0x812102a5;
                                    v103 = *(ptr_u *)v99;
                                    VCALL(v103, 2)(v103, local_668, (uint32_t)v102);
                                    v104 = *(ptr_u *)v99;
                                    VCALL(v104, 2)(v104, local_478);
                                    v105 = *(ptr_u *)v99;
                                    VCALL(v105, 2)(v105, local_288);
                                    if ((uint32_t)sub_140364880(((struct class_146627d10 *)(*(uint64_u *)v99 + 16))) != 0) {
                                        a1->f0x508_8 = 1;
                                    }
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_168)));
                                    if (*(uint16_u *)&local_288[226] != 0) {
                                        v106 = *(uint64_u *)&local_288[216];
                                        if (v106 != 0) {
                                            sub_144d9c130(v106);
                                        }
                                    }
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_358)));
                                    if (*(uint16_u *)&local_478[226] != 0) {
                                        v107 = *(uint64_u *)&local_478[216];
                                        if (v107 != 0) {
                                            sub_144d9c130(v107);
                                        }
                                    }
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_548)));
                                    if (*(uint16_u *)&local_668[226] != 0) {
                                        v108 = *(uint64_u *)&local_668[216];
                                        if (v108 != 0) {
                                            sub_144d9c130(v108);
                                        }
                                    }
                                }
                            }
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_14303c340(a1->f0x4ec_32, a2->f0x9c_32) == 0), 0)) {
                                v109 = a1->f0x4f0_32;
                                if (v109 != 0) {
                                    if ((uint8_t)sub_144db7770(v109) == 0) goto L_b74;
                                }
                                v110 = (struct s_140e810f0_0 *)local_bf8;
                                v111 = (struct s_140e81000_1 *)local_c00;
                                *(uint32_u *)local_668 = 0x5f0e3073;
                                sub_142aaa570(v110, local_668, v111, ((struct s_141799f00_1 *)(local_bd8)));
                                v112 = *(uint64_u *)&g_146df5b88;
                                v113 = *(uint32_u *)&g_149090058;
                                v114 = *(uint32_u *)&g_14909005c - v113;
                                v115 = (uint64_t)(uint32_t)v112 * 0x5cdcfaa7 + (v112 >> 32);
                                *(uint64_u *)&g_146df5b88 = v115;
                                a1->f0x4f0_32 = v113 + v1 + f32_to_i32_trunc((float)v114 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v115 & 0x7fff));
                            } else {
                                v116 = *(v256_u *)&local_bd8[32];
                                v117 = *(v256_u *)local_bd8;
                                v118 = *(v256_u *)&local_bd8[80];
                                *(uint64_u *)&local_a08[64] = *(uint64_u *)&local_bd8[64];
                                v119 = *(uint32_u *)&local_bd8[72];
                                *(v256_u *)&local_a08[32] = v116;
                                v120 = *(v256_u *)&local_bd8[96];
                                *(v256_u *)local_a08 = v117;
                                *(uint32_u *)&local_a08[72] = v119;
                                *(v256_u *)&local_a08[80] = v118;
                                *(v256_u *)&local_a08[96] = v120;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                    v121 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint8_t *)&local_a08[128] = *(uint8_t *)&local_bd8[128];
                                    if (v121 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint8_t *)&local_a08[128] = *(uint8_t *)&local_bd8[128];
                                }
                                v122 = *(v256_u *)&local_bd8[136];
                                v123 = *(v256_u *)&local_bd8[164];
                                v124 = *(uint32_u *)&local_b14[16];
                                *(uint32_u *)&local_a08[132] = *(uint32_u *)&local_bd8[132];
                                *(v256_u *)&local_a08[136] = v122;
                                *(v256_u *)&local_a08[164] = v123;
                                *(uint32_u *)&local_944[16] = v124;
                                if (v124 != 0) {
                                    memcpy(local_944, local_b14, (int64_t)v124 << 2);
                                }
                                v125 = *(uint16_u *)&local_b14[28];
                                *(uint64_u *)&local_944[20] = 0;
                                *(uint32_u *)&local_944[28] = 0;
                                local_c08 = v125;
                                if (v125 != 0) {
                                    v126 = local_c08;
                                    *(uint16_u *)&local_944[28] = v126;
                                    *(uint16_u *)&local_944[30] = v126;
                                    v127 = (void *)sub_144d9c140(4, (uint32_t)(v126 << 2));
                                    v128 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                    v129 = v_eq32x8(v128, v128);
                                    v130 = v126 + 0x3fffffffffffffff;
                                    v131 = v130 & 0x3fffffffffffffff;
                                    v132 = v131 - ((uint32_t)v130 & 7) + 8;
                                    v133 = or256(v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v134 = 0;
                                    v135 = 0;
                                    do {
                                        v136 = ((char *)(v127)) + v134;
                                        v134 = v134 + 32;
                                        v137 = v_shuffle64x4(zext256_64(v135), zext256_64(v135), 0, 0, 0, 0);
                                        v138 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v136 + 24), (uint128_t)((uint64_t)v136 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v136 + 16), (uint128_t)((uint64_t)v136 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v136 + 8), (uint128_t)((uint64_t)v136 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v136, (uint128_t)((uint64_t)v136 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v139 = xor256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), v129);
                                        v140 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v137, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v133)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v137, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v133)));
                                        v141 = xor256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), v129);
                                        v142 = (((uint128_t)v_truncsats32to16x4(extract128_256(v141, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v141))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v139, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v139)));
                                        v143 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v142, v142, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v127,   v135,   0,   trunc128_256(v143),   0,   extract128_256(v143, 128));
                                        v135 = v135 + 8;
                                    } while (v132 != v135);
                                    v144 = local_c08;
                                    v145 = *(ptr_u *)&local_b14[20];
                                    *(ptr_u *)&local_944[20] = v127;
                                    local_c08 = v144 << 2;
                                    v146 = 0;
                                    do {
                                        *(uint32_u *)(((char *)(v127)) + v146) = *(uint32_u *)(((char *)(v145)) + v146);
                                        v146 = v146 + 4;
                                    } while (local_c08 != v146);
                                }
                                v147 = *(v256_u *)&local_b14[36];
                                v148 = *(uint8_t *)&local_ab8[15];
                                *(v256_u *)&local_944[60] = *(v256_u *)&local_b14[60];
                                *(v256_u *)&local_944[36] = v147;
                                if (v148 < 0) {
                                    local_8e8 = *(uint128_t *)local_ab8;
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_8e8)), ((void *)(*(uint64_u *)local_ab8)), *(uint16_u *)&local_ab8[8]);
                                }
                                memcpy(local_8d8, local_aa8, 157);
                                sub_14303c370(a1, a2, ((struct s_141799f00_1 *)(local_a08)));
                            }
                        L_b74:
                            v149 = a1->f0x7f0_64;
                            if ((v149 >> 18) & 1) {
                                v150 = *(uint64_u *)&g_146df5b88;
                                v151 = *(float_u *)&g_14908ffc4;
                                v152 = *(float_u *)&g_14908ffc0;
                                v153 = (uint64_t)(uint32_t)v150 * 0x5cdcfaa7 + (v150 >> 32);
                                *(uint64_u *)&g_146df5b88 = v153;
                                a1->f0x7c4_f32 = f32_fma((float)(int32_t)((uint32_t)v153 & 0x7fff), (v151 - v152) * 3.051851e-5f, v152);
                            }
                            if (((uint32_t)v149 & 0xc0000) != 0) {
                                v154 = v149 & 0xfffffffffff3ffff;
                                a1->f0x7f0_64 = v154;
                            }
                        }
                        sub_1403c9020(((struct s_140008d40_0 *)(local_ab8)));
                        if (*(uint16_u *)&local_b14[30] != 0) {
                            v155 = *(uint64_u *)&local_b14[20];
                            if (v155 != 0) {
                                sub_144d9c130(v155);
                            }
                        }
                    }
                }
            }
            if (local_be0 == 0) {
                a1->f0x8e9_8 = 0;
            } else if (a1->f0x8e9_8 == 0) {
                v156 = (struct s_14303b160_36 *)local_be8;
                a1->f0x8e9_8 = 1;
                v156->f0x2a0_32 = 0;
            }
            if (a1->f0x8e8_8 == 1) {
                a1->f0x4f4_32 = (uint32_t)sub_144138f60(*(uint32_u *)(local_be8 + 672)) + v1;
            }
            if (sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)local_c00))) != 0) {
                v3 = 0;
                a1->f0x8e8_8 = v3;
                return;
            }
            v157 = ((struct s_14303b160_38 *)(*(ptr_u *)local_bf0));
            if (v157 != NULL) {
                v158 = v157->f0x64_32;
                if (__builtin_expect(!!(v158 == 5), 1)) {
                    v3 = 0;
                    a1->f0x8e8_8 = v3;
                    return;
                }
                if (v158 != 4) {
                    v159 = v158;
                } else {
                    if ((uint8_t)sub_1451cca70(v157->f0x60_16) != 0) {
                        v3 = 0;
                        a1->f0x8e8_8 = v3;
                        return;
                    }
                    v159 = v157->f0x64_32;
                }
                if (v159 - 2 <= 3 && v157->f0x72_8 != 0) {
                    v3 = 0;
                    a1->f0x8e8_8 = v3;
                    return;
                }
            }
            if (v1 < a1->f0x4f4_32) {
                v3 = 0;
                a1->f0x8e8_8 = v3;
                return;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_668)));
            v160 = (struct s_140e810f0_0 *)local_bf8;
            v161 = (struct s_140e81000_1 *)local_c00;
            *(uint32_u *)local_478 = 0x390419bb;
            v162 = (uint32_t)sub_142aaa570(v160, local_478, v161, ((struct s_141799f00_1 *)(local_668))) - 80;
            sub_1403c9020(((struct s_140008d40_0 *)(local_548)));
            if (*(uint16_u *)&local_668[226] != 0) {
                v163 = *(uint64_u *)&local_668[216];
                if (v163 != 0) {
                    sub_144d9c130(v163);
                }
            }
            if (v162 > 0xfffffffa) {
                v3 = 0;
                a1->f0x8e8_8 = v3;
                return;
            }
            a1->f0x4f4_32 = (uint32_t)sub_144138f60(*(uint32_u *)(local_be8 + 672)) + v1;
            v3 = 0;
            a1->f0x8e8_8 = v3;
            return;
        }
    }
    a1->f0x4e8_32 = v1;
    v3 = 1;
    a1->f0x8e8_8 = v3;
    return;
}

void *sub_14303c300(struct s_144fe0120_0 *a1, struct s_144fe0120_1 *a2, uint64_t a3, uint64_t a4)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            return (void *)a2;
        }
    }
    a2 = NULL;
    return (void *)a2;
}

int32_t sub_14303c340(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint8_t)sub_142023690(a2) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1 == 0) {
            return v1;
        }
        if ((uint8_t)sub_144db7770(a1) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_14303c370(struct class_1463ba0c0 *a1, struct s_140a60be0_0 *a2, struct s_14303c370_2 *a3)
{
    struct s_140e810f0_0 *v1;
    uint64_t v2, v4, v6, v8;
    uint32_t v3, v5, v7;
    uint32_t local_14;

    v1 = (struct s_140e810f0_0 *)sub_140a60af0(a2, 0);
    if (v1 != NULL) {
        local_14 = 0xd24ff087;
        sub_142aaa570(v1, &local_14, ((struct s_140322280_0 *)(((char *)((void *)a1)) + 1232)), a3);
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v5 = *(uint32_u *)&g_149090050;
        v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        a1->f0x4ec_32 = v5 + v3 + f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&g_149090054 - v5) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = *(uint32_u *)&g_149090058;
        a1->f0x4f0_32 = v7 + v3 + f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&g_14909005c - v7) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a3)) + 288)));
    if (a3->f0xe2_16 != 0) {
        v8 = a3->f0xd8_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

uint64_t sub_14303c4a0(struct s_14303c4a0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v15, v16, v17;
    uint64_t v2, v8;
    struct s_14303c4a0_33 *v3;
    void *v6, *v12, *v18, *v19, *v20, *v21;
    struct s_14303c4a0_34 *v9;
    struct s_14303c4a0_35 *v14;
    uint128_t local_40;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = a1->f0x64_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return v2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return v2;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return v2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = a1->f0x68_32;
    if (v13 == 0x1ffff) {
        return v2;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
        return v2;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 != NULL) {
        v19 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        v20 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
        v21 = ((char *)(v18)) + v15 * v14->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_40 = 0;
        v2 = sub_14303c8d0(((struct s_14303c8d0_0 *)(a1)), ((struct s_1400016d0_33 *)(v19)), ((struct s_1400016d0_33 *)(v20)), ((struct s_1408fe640_0 *)(v21)), 0, 0, 1, __unset(stack_40), __unset(stack_48));
    }
    return v2;
}

void class_1462f9ce8__ctor_5(struct class_1462f9ce8 *self, struct s_14303c650_1 *a2)
{
    uint32_t v1;

    if (self != NULL) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
        self->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
        v1 = a2->f0x40_32;
        *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
        self->f0x40_32 = v1;
        *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
        self->f0x58_8 = a2->f0x58_8;
        *(uint64_u *)(((char *)((void *)self)) + 96) = a2->f0x60_64;
        *(uint32_u *)(((char *)((void *)self)) + 104) = a2->f0x68_32;
    }
    return;
}

void sub_14303c6a0(struct class_1463ba0c0 *a1)
{
    uint32_t v1, v3, v4, v9, v12, v13, v14;
    struct s_14303c6a0_32 *v2;
    uint64_t v5, v6, v7;
    struct s_14303c6a0_33 *v8;
    uint8_t v10;
    struct s_14303c6a0_34 *v11;
    uint8_t local_28[8];
    uint8_t local_20[32];

    v1 = a1->f0x534_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    a1->f0x534_32 = 0x1ffff;
    v7 = v5 + v6;
    v8 = (struct s_14303c6a0_33 *)a1->f0x10_64;
    if (v8 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v8->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    v13 = (uint32_t)((v7 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    *(ptr_u *)local_20 = local_28;
    *(uint32_u *)local_28 = v14 | v13;
    *(uint32_u *)&local_28[4] = v9;
    *(ptr_u *)&local_20[8] = (void *)sub_14303c7d0;
    *(ptr_u *)&local_20[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14303c7d0(struct s_14303c7d0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v11, v12;
    struct s_14303c7d0_32 *v2;
    void *v5, *v7, *v9, *v13;
    uint64_t v8;
    struct s_14303c7d0_33 *v10;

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
    v6 = a1->f0x4_32;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = (uint64_t)v6 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) != v6 >> 22) {
                v9 = NULL;
            } else {
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    v9 = NULL;
                } else {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = ((char *)(v13)) + (uint32_t)v8 * v10->f0x8_32;
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 48) != 4), 0)) {
                            v9 = NULL;
                        }
                    }
                }
            }
        }
    }
    sub_142f86e20(((struct class_1462e6510 *)(v7)), v9);
    sub_141fec1c0(v7, 0, 31, __noarg);
    sub_14099c860(((struct s_1400016d0_33 *)(v7)), 0); return;
}

int32_t sub_14303c8d0(struct s_14303c8d0_0 *a1, struct s_14303c8d0_1 *a2, struct s_14303c8d0_2 *a3, struct s_14303c8d0_3 *a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14303c8d0_33 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v7, v9, v10, v13, v16;
    struct s_14303c8d0_34 *v8;
    uint8_t v11;
    uint64_t v12;
    struct s_14303c8d0_36 *v14;
    struct s_14303c8d0_37 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[6];

    v1 = (struct s_14303c8d0_33 *)sub_1408fe800(a1->f0x40_32, a1->f0x58_8);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a9;
    v3 = (void *)a8;
    local_58 = 0;
    local_68 = u128(0x3f80000000000000, 0x0);
    sub_141650f60(((void *)(a4->f0x150_64)), v1, &local_58, &local_68);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        local_58 = *(uint128_t *)v3;
    }
    v4 = a5;
    if (v2 != NULL) {
        local_68 = *(uint128_t *)v2;
    }
    if (v4 != 0) {
        v5 = v4;
    } else {
        v5 = v1->f0x0_32;
    }
    v6 = (uint32_t)sub_1418cf850(a3->f0x30_8, a2, ((struct s_1411886e0_37 *)(v1)));
    if ((a4->f0x9ab_8 & 8) != 0) {
        v7 = v6 | 0x400;
    } else {
        v8 = (struct s_14303c8d0_34 *)sub_144fa4e80(a3->f0x9c_32);
        if (v8 == NULL) {
            v7 = v6;
        } else {
            v7 = v6 | ((v8->f0x180_32 >> 4) & 0x400);
        }
    }
    if (v1->f0xc_32 == 0) {
        v9 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   == 0) {
        v9 = 0xffffffff;
    } else {
        v10 = v1->f0xc_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   == 0) {
            v9 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_48)), v10);
            v9 = *(uint8_t *)local_48 != 0 ? (int32_t)*(int16_u *)&local_48[4] : -1;
        }
    }
    v11 = a7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v12 = a6;
    } else {
        sub_1455db994();
        v12 = a6;
    }
    if (__builtin_expect(!!((uint8_t)sub_143030550(a2, a3, ((void *)(v12)), &local_58, ((uint64_t)(&local_68)), v5, v7, v11, v9) != 0), 1)) {
        sub_1418571c0(a4, a1->f0x40_32, a1->f0x58_8);
        v13 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (a2->f0x30_8 != 3 || a3->f0x30_8 != 3) {
            return v13;
        }
        v14 = (struct s_14303c8d0_36 *)sub_144fa1860(a3->f0x9c_32);
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14->f0x1634_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        return v13;
    }
    return 0;
}

void sub_14303cb10(struct class_1463ba0c0 *a1)
{
    uint16_t v1;
    struct s_14303cb10_32 *v2;
    struct s_14303cb10_33 *v3;
    void *v4;

    if (__builtin_expect(!!((a1->f0x9a8_8 & 0x20) == 0), 1)) {
        return;
    }
    v1 = a1->f0x7f8_16;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    v2 = (struct s_14303cb10_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 == 3) {
        v3 = (struct s_14303cb10_33 *)sub_144f12500(v2->f0x9c_32);
        if (v3 != NULL) {
            a1->f0x7f8_16 = v1 | 1;
            v4 = (void *)v3->f0x30_64;
            if (*(uint64_u *)(((char *)(sub_144f124c0(v4, 0))) + 552) != 0) {
                sub_140b9f420(((struct s_140b9dd00_0 *)(sub_144f124c0(v4, 0))), 0, 0.125f, 0, 0, 0);
            }
        }
    }
    return;
}

uint64_t sub_14303cbb0(struct class_1463ba0c0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14303cbb0_32 *v1;
    uint64_t v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_14303cbb0_32 *)a1->f0x10_64;
    sub_141aa3ed0(v1, (a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1, ((void *)(a1->f0x318_64)));
    v2 = sub_1416778a0(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x7fa_16);
    if (__builtin_expect(!!(v1 != NULL && (uint8_t)v2 == 0 && v1->f0x30_8 == 3), 1)) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)v1;
        *(ptr_u *)&local_30[8] = (void *)sub_143038b60;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    }
    return v2;
}

uint64_t sub_14303cc40(void *a1)
{
    return sub_141fefd00(*(uint32_u *)(*(uint64_u *)a1 + 156), 0);
}

void sub_14303cc50(struct class_1463ba0c0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14303cc50_32 *v1;
    struct s_14303cc50_34 *v2;
    void *v3;
    uint64_t v4, v5;
    uint64_t local_30;
    uint8_t local_28[8];

    local_30 = 0;
    if ((uint8_t)sub_1408fe830(a2, a3, local_28, &local_30) == 0) {
        return;
    }
    v1 = ((struct s_1408cdef0_32 *)(*(ptr_u *)&g_14ab7f988));
    v2 = (struct s_14303cc50_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x50_64)), v1->f0x58_16, *(uint32_u *)(local_30 + 168));
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x18_16 == 0 || a1->f0x76c_32 != 0), 1)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1896;
    sub_141141a70(((struct s_140066dc0_0 *)(v3)), 5);
    if (v2->f0x18_16 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            sub_1404dea80(((struct s_140066dc0_0 *)(v3)), *(uint32_u *)(v2->f0x10_64 + v4));
            v5 = v5 + 1;
            v4 = v4 + 12;
        } while (v5 < v2->f0x18_16);
    }
    sub_141141a30(((struct s_140066dc0_0 *)(v3)), 0); return;
}

void sub_14303cd20(struct s_14303cd20_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 3), 1)) {
        return;
    }
    sub_1415a1570(((struct s_1400016d0_33 *)(a1)), ((struct s_14003aff0_32 *)(sub_141167c60(((struct s_1400016d0_33 *)(a1))))), a2, 1); return;
}

void sub_14303cd60(struct s_14303cd60_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14303cd60_32 *v3;
    void *v6;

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
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_141dfbe60(((struct class_1462e6510 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 48, a1->f0x4_32, 0, 0);
            }
        }
    }
    return;
}

void sub_14303cdf0(struct class_1463ba0c0 *a1, struct s_14303cdf0_1 *a2)
{
    uint32_t v1, v9, v42;
    struct s_14303cdf0_32 *v2;
    float v3;
    struct s_14303cdf0_33 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v10, v21, v44;
    struct s_14303cdf0_34 *v14;
    struct s_14303cdf0_36 *v15;
    uint16_t v19, v20;
    void *v43;
    uint32_t local_fc;
    uint8_t local_f8[7];
    uint8_t local_f0[92];

    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_144de6230(v1) != 0) {
        return;
    }
    v2 = (struct s_14303cdf0_32 *)a1->f0x150_64;
    if (v2 == NULL) {
        sub_141ff0530(a1); return;
    }
    if ((v2->f0xc4_8 & 0x40) == 0) {
        sub_141ff0530(a1); return;
    }
    if (__builtin_expect(!!(v2->f0xbc_f32 >= 0.0f), 1)) {
        if (v2->f0xc0_f32 >= 0.0f) {
            if ((uint8_t)sub_142ff4db0(v1, local_f8) != 0) {
                v3 = *(float_u *)local_f8;
                if (v3 >= 0.0f) {
                    if (!(v3 >= v2->f0xbc_f32)) {
                        sub_141ff0530(a1); return;
                    }
                    if (!(v2->f0xc0_f32 >= v3)) {
                        sub_141ff0530(a1); return;
                    }
                }
            }
        }
    }
    v4 = (struct s_14303cdf0_33 *)VCALL(a2, 31)(a2);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_32 == 0) {
        return;
    }
    v5 = v2->f0xa0_32;
    v6 = v2->f0xa4_32;
    v7 = v2->f0xa8_32;
    v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
    sub_1451986d0(v4, ((struct s_1402c5990_0 *)(local_f8)));
    v9 = *(uint32_u *)local_f8;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = 0x3f800000;
        v12 = u128(0x3f800000, 0x0);
        v13 = 0x3f80000000000000;
    } else {
        v14 = ((struct s_14303cdf0_34 *)(*(ptr_u *)v10));
        if (v14 == NULL) {
            v11 = 0x3f800000;
            v12 = u128(0x3f800000, 0x0);
            v13 = 0x3f80000000000000;
        } else {
            v15 = ((struct s_14303cdf0_36 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if (v15 == NULL) {
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
            } else if (v15->f0x10_8 != 6) {
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
            } else {
                v19 = *(uint16_u *)&local_f8[4];
                if (v19 == 0xfffe) {
                    v16 = 0x3f800000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0x3f80000000000000;
                } else {
                    v20 = (uint16_t)sub_1403dc2f0(v14, v19);
                    if (v20 == 0xffff || v20 >= v15->f0x9a_16) {
                        v16 = 0x3f800000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0x3f80000000000000;
                    } else {
                        v21 = v15->f0x78_64 + ((uint32_t)v20 << 6);
                        v16 = *(uint128_t *)v21;
                        v17 = *(uint128_t *)(v21 + 32);
                        v18 = *(uint128_t *)(v21 + 16);
                    }
                }
            }
            v22 = *(uint128_t *)(((char *)((void *)v14)) + 80);
            v23 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
            v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
            v25 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
            v30 = rcpps(v29);
            v31 = v_select32x4(v_fcmp_oeq32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
            v32 = v_fmul32x4(v16, v31);
            v33 = v_fmul32x4(v31, v17);
            v34 = v_fmul32x4(v18, v31);
            v35 = (uint32_t)v32;
            v36 = (uint32_t)v33;
            v37 = (uint32_t)v34;
            v11 = v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v22)));
            v12 = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        }
    }
    v38 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v40 = (uint32_t)v8;
    v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v39, 0, 4, 1, 5), v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    if (a1->f0x8ba_16 == 0) {
        v42 = *(uint32_u *)&g_14908ffd0;
        *(uint32_u *)local_f8 = 2;
        *(uint16_u *)&local_f8[4] = 257;
        *(uint8_t *)&local_f8[6] = 0;
        *(uint64_u *)local_f0 = 0xffffffff00000000;
        *(uint8_t *)&local_f0[34] = 0;
        *(uint16_u *)&local_f0[32] = 256;
        *(uint64_u *)&local_f0[24] = 0x3f80000000000000;
        *(uint64_u *)&local_f0[16] = 0x3f8000003f800000;
        *(uint8_t *)&local_f0[36] = 0;
        *(uint64_u *)&local_f0[40] = 0x461c4000;
        *(uint128_t *)&local_f0[56] = v41;
        *(uint64_u *)&local_f0[72] = 0;
        *(uint64_u *)&local_f0[80] = 0x3f800000;
        *(uint32_u *)&local_f0[88] = v42;
        sub_1451986d0(v4, ((struct s_1402c5990_0 *)(local_f0)));
        v43 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(uint64_u *)&local_f0[8] = 0xffffffff00000000;
        sub_141236280(((struct class_14668ad08 *)(v43)), ((struct s_14025a090_1 *)(&local_fc)), ((struct s_14006aff0_33 *)(local_f8)));
        a1->f0x8b8_32 = local_fc;
        return;
    }
    v44 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x8b8_32)));
    if (v44 == 0) {
        return;
    }
    *(uint128_t *)(v44 + 96) = v41;
    return;
}

struct s_14303d2a0_16 *sub_14303d2a0(struct s_14303d2a0_0 *a1)
{
    struct s_14303d2a0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14303d2a0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (!((v2 >> 14) & 1)) {
            v1->f0x180_32 = v2 | 0x4000;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((struct s_1409a12c0_33 *)(((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 14)));
            }
        }
    }
    return v1;
}

void sub_14303d310(uint8_t a1, uint32_t a2)
{
    struct s_14303d310_32 *v1;
    uint16_t v2;

    if (__builtin_expect(!!(a1 != 3), 1)) {
        return;
    }
    v1 = (struct s_14303d310_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) {
        sub_14078d0c0(v1, 1032); return;
    }
    if ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0) {
        sub_142db3fc0(v1, 0, 0, 0, 0);
    }
    return;
}

void sub_14303d380(struct class_1463ba0c0 *a1, struct s_14303d380_1 *a2)
{
    uint32_t v1;
    struct s_14303d380_32 *v2, *v3;
    struct s_14303d380_33 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7;
    uint8_t local_78[89];

    if ((a1->f0x9a9_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x1f0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14303d380_32 *)sub_144de6230(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1 ? v2 : NULL;
    }
    v4 = (struct s_14303d380_33 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, ((struct s_140754e20_0 *)(a1->f0x150_64)), v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x4f0_32;
    if (v5 < 1) {
        return;
    }
    v6 = ((char *)((void *)v4)) + 16;
    v7 = v5;
    while (*(uint32_u *)v6 != v1) {
        if (v7 == 1) {
            return;
        }
        v6 = ((char *)(v6)) + 208;
        v7 = v7 - 1;
    }
    *(v256_u *)&local_78[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[40] = 0;
    *(uint32_u *)&local_78[64] = 0;
    *(ptr_u *)local_78 = (void *)&g_1462f9ce8;
    *(uint128_u *)&local_78[48] = 0;
    *(uint128_u *)&local_78[72] = 0;
    *(uint8_t *)&local_78[88] = 255;
    sub_14120a4f0(((struct s_14038f2e0_39 *)(local_78)), v4, v6);
    sub_1418571c0(((struct s_1408fe640_0 *)(a1)), *(uint32_u *)&local_78[64], *(uint8_t *)&local_78[88]);
    return;
}

void sub_14303d470(uint8_t a1, uint32_t a2)
{
    struct s_14303d470_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_14303d470_32 *)sub_144e371c0(a2);
        if (v1 != NULL) {
            v1->f0x62_8 = 1;
        }
    }
    return;
}

void sub_14303d490(struct class_1463ba0c0 *a1, float a2)
{
    a1->f0x8d4_32 = as_u32(a2);
    return;
}

uint64_t sub_14303d4a0(struct class_1463ba0c0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = *(uint32_u *)((uint8_t)sub_14303d780(&local_14, ((void *)(a1->f0x10_64))) != 0 ? (uint64_t)&local_14 : (uint64_t)&g_14909000c);
    return sub_14303d830(a1, v1);
}

uint64_t sub_14303d4e0(void *a1)
{
    uint32_t v1;
    struct s_144f82c90_0 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_144f82c90_0 *)sub_144faf160(v1);
    if (v2 != NULL) {
        v2 = (struct s_144f82c90_0 *)sub_144f82c90(v2);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return sub_140156410(v1);
        }
    }
    return (uint64_t)v2;
}

struct s_14303d540_16 *sub_14303d540(struct s_14303d540_0 *a1)
{
    struct s_14303d540_16 *v1;
    struct s_14303d540_33 *v2;
    uint32_t v3;

    v1 = (struct s_14303d540_16 *)sub_140adfbd0(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    if (a1->f0x0_8 == 0) {
        sub_143be5b60(v1, 0.0f);
        v1->f0x100_32 = 0x2710;
        *(uint64_u *)(((char *)((void *)v1)) + 368) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 376) = 0x3f8000003f800000;
        if (a1->f0x10_8 != 1) {
            sub_145a6af90(v1);
        } else {
            sub_145a6af40(v1);
        }
    }
    v2 = (struct s_14303d540_33 *)a1->f0x8_64;
    if (v2 != NULL && (v2->f0xc9_8 & 4) != 0) {
        v3 = v1->f0x10_32;
        if (((uint8_t)v3 & 0x40) == 0) {
            v1->f0x10_32 = v3 | 0x40;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct class_146535670 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 6)));
            }
        }
    }
    return v1;
}

void sub_14303d600(struct class_1463ba0c0 *a1, struct s_14303d600_1 *a2)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (a2->f0x30_8 != 3) {
        if (a1->f0x8eb_8 == 0) {
            local_30 = (uint64_t)a2;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_14303d660;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            a1->f0x8eb_8 = 1;
        }
    }
    return;
}

uint64_t sub_14303d660(void *a1)
{
    return sub_1400158e0(((struct s_1400158e0_0 *)(*(uint64_u *)&g_14a922bd0)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 0);
}

void sub_14303d680(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14303d6d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14303d6d0(void *a1)
{
    struct s_1458978e0_0 *v1;

    v1 = (struct s_1458978e0_0 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458978e0(v1, 7); return;
    }
    return;
}

uint64_t sub_14303d700(uint8_t a1, uint32_t a2)
{
    struct s_14303d700_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_14303d700_32 *)sub_144da10f0(a2);
        if (v1 != NULL) {
            return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 151);
        }
    }
    return 0;
}

uint64_t sub_14303d740(uint8_t a1, uint32_t a2)
{
    struct s_14303d740_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_14303d740_32 *)sub_144da10f0(a2);
        if (v1 != NULL) {
            return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 102);
        }
    }
    return 0;
}

int32_t sub_14303d780(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        return 0;
    }
    local_48 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_48, &local_28);
    sub_144f93c60(&local_38);
    v1 = v_fsub32x4(local_28, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return sub_14303d860(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
}

uint64_t sub_14303d830(struct class_1463ba0c0 *a1, uint128_t a2)
{
    uint64_t v1;

    sub_14303d490(a1, a2);
    v1 = a1->f0x9a8_64;
    if (!((v1 >> 14) & 1)) {
        v1 = v1 | 0x4000;
        a1->f0x9a8_64 = v1;
    }
    return v1;
}

int8_t sub_14303d860(void *a1, uint128_t a2)
{
    uint16_t v1;
    struct s_14303d900_0 *v2;
    uint64_t v3, v4, v5, v7;
    struct s_14303d900_0 *v6;
    uint8_t v8;

    v1 = *(uint16_u *)&g_149090040;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14303d900_0 *)(*(ptr_u *)&g_149090038));
    v3 = sub_14303d900(v2, a2);
    if ((uint8_t)v3 == 0) {
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        v6 = ((struct s_14303d900_0 *)(((char *)((void *)v2)) + 16));
        do {
            if (v4 == v5) {
                return 0;
            }
            v7 = sub_14303d900(v6, a2);
            v5 = v5 + 1;
            v6 = ((struct s_14303d900_0 *)(((char *)((void *)v6)) + 16));
        } while ((uint8_t)v7 == 0);
        v8 = v5 < v1;
    } else {
        v5 = 0;
        v8 = 1;
    }
    *(uint32_u *)a1 = *(uint32_u *)(((char *)((void *)v2)) + (v5 << 4) + 12);
    return v8;
}

uint64_t sub_14303d900(struct s_14303d900_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    float v3;

    v1 = a1->f0x9_8;
    if (a1->f0x8_8 != 1) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_f32 >= as_f32((uint32_t)a2));
        }
    } else {
        v3 = a1->f0x0_f32;
        if (v1 == 0) {
            v2 = (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)a2) >= v3);
        } else {
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v3), a2) & v_fcmp_ole32x4(a2, (uint128_t)a1->f0x4_32));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14303d950(struct s_14303d950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14303d950_34 *v1;
    int32_t v2, v6;
    uint32_t v3, v8;
    struct s_14303d950_32 *v4;
    uint64_t v5, v9;
    struct s_1452e2b10_0 *v7;
    struct s_14303d950_33 *v10;
    void *v11;

    v1 = (struct s_14303d950_34 *)a5;
    v2 = a1->f0x16c_32;
    v3 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    if (v2 >= 1) {
        v4 = ((struct s_140e143b0_37 *)(((char *)((void *)a1)) + 368));
        v5 = (uint32_t)v2;
        do {
            if ((v4->f0x0_32 ^ v3) > 255) goto continue_14303d9a6;
            v6 = v4->f0x4_32;
            if (((uint32_t)v6 & 0x7fffffff) != 0x652801b0) goto continue_14303d9a6;
            if (v6 < 0) {
                v7 = (struct s_1452e2b10_0 *)v4->f0x10_64;
                if (v7 == NULL) {
                    v8 = 0x652801b0;
                } else {
                    sub_1452e2b10(v7, v4->f0x8_16);
                    v8 = v4->f0x4_32 & 0x7fffffff;
                }
                v4->f0x10_64 = 0;
                v4->f0x4_32 = v8;
            } else {
                v9 = v4->f0x8_64 ^ v1->f0x0_64;
                if (((v4->f0x10_32 ^ v1->f0x8_32) | v9) == 0) {
                    return v9;
                }
            }
            v10 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 8));
            goto L_b16;
        continue_14303d9a6:
            v4 = ((struct s_140e143b0_37 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if ((uint32_t)v2 == a1->f0x168_32) {
        return (uint32_t)v2;
    }
    a1->f0x16c_32 = v2 + 1;
    v11 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v2 * 24;
    *(uint32_u *)(((char *)(v11)) + 368) = v3 | 0xff;
    *(uint32_u *)(((char *)(v11)) + 372) = 0x652801b0;
    v10 = ((struct s_14001b020_1 *)(((char *)(v11)) + 376));
    if (((*(uint32_u *)(((char *)(v11)) + 384) ^ v1->f0x8_32) | (v10->f0x0_64 ^ v1->f0x0_64)) == 0) {
        return (uint64_t)(uint32_t)v2 * 3;
    }
L_b16:
    v10->f0x8_32 = v1->f0x8_32;
    v9 = v1->f0x0_64;
    v10->f0x0_64 = v9;
    return v9;
}

uint64_t sub_14303da70(struct s_14303da70_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1450caf90_0 *v1;
    int32_t v2, v6;
    uint32_t v3, v7;
    struct s_14303da70_32 *v4;
    uint64_t v5;
    uint16_t v8;
    void *v9, *v10, *v11;

    v1 = (struct s_1450caf90_0 *)a5;
    v2 = a1->f0x16c_32;
    v3 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    if (v2 >= 1) {
        v4 = ((struct s_1401d6230_32 *)(((char *)((void *)a1)) + 368));
        v5 = (uint32_t)v2;
        do {
            if ((v4->f0x0_32 ^ v3) > 255) goto continue_14303dacc;
            v6 = v4->f0x4_32;
            if (((uint32_t)v6 & 0x7fffffff) != 0x1463948) goto continue_14303dacc;
            a1 = (struct s_14303da70_0 *)v4->f0x10_64;
            if (((v6 < 0) & ((void *)a1 == v1)) != 0) {
                return (uint64_t)a1;
            }
            if (v6 > -1) {
                v7 = v6;
            } else {
                if (a1 == NULL) {
                    v7 = 0x1463948;
                } else {
                    v8 = v4->f0x8_16;
                    a1 = (struct s_14303da70_0 *)sub_1452e2b10(((struct s_1400016d0_33 *)(a1)), v8);
                    v7 = v4->f0x4_32 & 0x7fffffff;
                }
                v4->f0x4_32 = v7;
            }
            v4->f0x10_64 = (uint64_t)v1;
            if (v1 != NULL) {
                v9 = ((char *)((void *)v4)) + 16;
                v10 = ((char *)((void *)v4)) + 4;
                goto L_b16;
            }
            v10 = ((char *)((void *)v4)) + 4;
            *(uint32_u *)v10 = v7 | 0x80000000;
            return (uint64_t)a1;
        continue_14303dacc:
            v4 = ((struct s_1401d6230_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if ((uint32_t)v2 == a1->f0x168_32) {
        return (uint64_t)a1;
    }
    v11 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v2 * 24;
    v10 = ((char *)(v11)) + 372;
    a1->f0x16c_32 = v2 + 1;
    v4 = ((struct s_1401d6230_32 *)(((char *)(v11)) + 368));
    v4->f0x0_32 = v3 | 0xff;
    *(uint32_u *)v10 = 0x1463948;
    v9 = ((char *)(v11)) + 384;
    *(ptr_u *)v9 = v1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v7 = 0x1463948;
        *(uint32_u *)v10 = v7 | 0x80000000;
        return (uint64_t)a1;
    }
L_b16:
    a1 = (struct s_14303da70_0 *)sub_1450caf90(v1, v9);
    v4->f0x8_16 = (uint16_t)(uint64_t)a1;
    v7 = v4->f0x4_32;
    *(uint32_u *)v10 = v7 | 0x80000000;
    return (uint64_t)a1;
}

int8_t sub_14303dbb0(struct s_14303dbb0_0 *a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
    if (v1 > 12) {
        if (v1 != 13 && v1 != 348) {
            return 0;
        }
    } else {
        if (v1 == 1) {
            return (a1->f0x510_8 & 8) >> 3;
        }
        if (v1 != 7) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_14303dbf0(void *a1, uint64_t a2, struct s_14303dbf0_2 *a3, uint32_t a4)
{
    struct s_14303dbf0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    struct s_14303dbf0_33 *v4;

    if (a4 != 4) {
        return 0;
    }
    v1 = (struct s_14303dbf0_32 *)a3->f0xa8_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 348), 1)) {
        return 0;
    }
    if ((v1->f0x9a8_8 & 1) == 0) {
        return 0;
    }
    v2 = v1->f0x1c0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 != 0) {
        v8 = v1->f0x150_64;
        if (v8 == (uint64_t)a1 && v7 + (uint32_t)v3 * v4->f0x8_32 == a2) {
            if (__builtin_expect(!!(v8 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14303dcc0(struct class_1463ba0c0 *a1)
{
    return (uint8_t)a1->f0x7fa_16 & (a1->f0x10_64 != 0);
}

void sub_14303dce0(struct class_1463ba0c0 *a1)
{
    struct s_14303dce0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_14303dce0_33 *v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    if (a1->f0x8eb_8 != 1) {
        return;
    }
    v1 = (struct s_14303dce0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    local_2c = v2;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_14303df60;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    a1->f0x8eb_8 = 0;
    return;
}

struct s_14303dd90_16 *sub_14303dd90(struct s_14303dd90_0 *a1)
{
    struct s_14303dd90_16 *v1;
    struct s_14049c360_0 *v2;

    v1 = (struct s_14303dd90_16 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            return ((struct s_1403c7ca0_33 *)(sub_14049c360(v2, 0x47b4dd0b)));
        }
    }
    return v1;
}

void sub_14303ddd0(struct s_14303ddd0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14303ddd0_32 *v3;
    void *v6, *v7;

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
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_14185e7c0(((struct s_1400016d0_33 *)(v7)));
    if (a1->f0x19_8 == 0) {
        sub_14303df20(((struct s_141779a10_1 *)(v7)));
    }
    if (__builtin_expect(!!(a1->f0x18_8 == 0 && a1->f0x19_8 == 0 && (((uint8_t)v8 | a1->f0x1a_8) & 1) == 0 && a1->f0x1b_8 == 0 && a1->f0x1c_8 == 0 && a1->f0x1d_8 == 0), 0)) {
        sub_141dfbe60(((struct class_1462e6510 *)(v7)), a1->f0x4_32, a1->f0x8_32, 0, a1->f0x10_64);
    }
    if (a1->f0x1e_8 == 1) {
        sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg); return;
    }
    return;
}

uint64_t sub_14303ded0(struct s_14303ded0_0 *a1)
{
    struct s_14303ded0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14303ded0_32 *)a1->f0x0_64;
    v2 = sub_143037750(((struct s_140a0b1b0_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return v2;
}

void sub_14303def0(struct s_14303def0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        sub_140c3c670(a1);
        sub_144fefc30(((char *)((void *)a1)) + 12); return;
    }
    return;
}

void sub_14303df20(struct s_14303df20_0 *a1)
{
    struct s_14303df20_32 *v1;

    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        v1 = (struct s_14303df20_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_8 = v1->f0x10_8 & 0xef;
        }
    }
    a1->f0xed_8 = a1->f0xed_8 & 0xfe;
    return;
}

uint64_t sub_14303df60(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14303df60_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return ((uint64_t)(sub_14015bcb0(((struct s_1400158e0_0 *)(*(uint64_u *)&g_14a922bd0)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)))));
            }
        }
    }
    return v2;
}

struct s_14303dfd0_16 *sub_14303dfd0(struct s_14303dfd0_0 *a1)
{
    struct s_14303dfd0_16 *v1;
    uint32_t v2, v4, v5, v6, v9;
    struct s_14303dfd0_33 *v3;
    void *v7, *v8;
    uint8_t v10;

    v1 = (struct s_14303dfd0_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        return v1;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    if ((*(uint8_t *)(((char *)(v8)) + 198) & 1) != 0) {
        return v1;
    }
    v9 = *(uint32_u *)(((char *)(v8)) + 656);
    if (v9 != v1->f0x8d8_32) {
        v1->f0x8d8_32 = v9;
    }
    v10 = *(uint8_t *)(((char *)(v8)) + 680);
    if (v10 != v1->f0x8f0_8) {
        v1->f0x8f0_8 = v10;
    }
    return v1;
}

uint64_t sub_14303e080(uint8_t a1, struct s_14303e080_1 *a2)
{
    uint32_t v1, v3;
    struct s_14303e080_32 *v2;

    if (((a1 ^ 3) | (a2->f0x30_8 ^ 3)) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v2 = (struct s_14303e080_32 *)sub_1400f7490(v1);
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_1499f7658;
            if ((uint8_t)sub_1451edeb0(v2->f0x8_64, v3) != 0) {
                return sub_14528e880(((struct class_1465a9410 *)(((char *)((void *)v2)) + 280)), v3);
            }
        }
    }
    return 0;
}

int32_t sub_14303e0f0(struct class_1463ba0c0 *a1, void *a2)
{
    uint64_t rax;
    struct s_14303e0f0_32 *v1;
    struct s_14303e0f0_33 *v2;
    uint64_t v3;
    uint8_t local_30[16];

    if ((int8_t)a1->f0x9a9_8 < 0) {
        v1 = (struct s_14303e0f0_32 *)a1->f0x10_64;
        if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
            return 0;
        }
        sub_144da3570(((struct class_14670d520 *)(local_30)));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14303e1a0(a1->f0xd0_32, a1->f0x9a8_64) == 0) {
            v2 = (struct s_14303e0f0_33 *)sub_140380350(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_140b956e0(v2->f0x30_64, v2->f0x40_64) != 0) {
                    return 0;
                }
            }
            v3 = sub_14303d780(a2, v1);
            return v3;
        }
        v3 = 0;
    } else {
        *(uint32_u *)a2 = a1->f0x8d4_32;
        v3 = (rax & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int8_t sub_14303e1a0(uint32_t a1, int16_t a2)
{
    uint32_t v1;

    if (a2 < 0) {
        v1 = (int32_t)(a1 << 7) >> 25;
        return (v1 != 2) & (v1 != 15);
    }
    return 0;
}

int32_t sub_14303e1c0(struct s_14303e1c0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_14303e1c0_32 *v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (((a2 == 3) & (a1->f0x10_32 == 2)) == 1) {
        v1 = (struct s_14303e1c0_32 *)sub_144eda820(a3);
        if (v1 != NULL) {
            if ((uint8_t)sub_145478b60(v1->f0x10_32, v1->f0x14_32, 0, 1, 1) != 0) {
                return 0;
            }
            rsi = 0;
        }
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_14303e220(struct s_14303e220_0 *a1)
{
    struct s_14303e220_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3 && ((a1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        v1 = (struct s_14303e220_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 == NULL || (int8_t)v1->f0xe46_8 >= 0) {
            return sub_14530eff0(a1, 12);
        }
    }
    return 0;
}

uint64_t sub_14303e280(uint32_t a1)
{
    struct s_14303e280_32 *v1;

    v1 = (struct s_14303e280_32 *)sub_144f62f60(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    v1->f0x680_32 = 0;
    sub_1410c4270(((struct s_1402e9420_0 *)(v1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1439c3ca0)(((struct s_140e80030_38 *)(v1)))));
}

void *sub_14303e2c0(void *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 59)(v1, 1, 0, 0)));
}

void sub_14303e300(struct class_1463ba0c0 *a1, struct s_14303e300_1 *a2)
{
    uint64_t v1, v5, v7, v10, v13, v17, v19, v20, v21, v22;
    uint8_t v2, v9, v11;
    struct s_14303e300_32 *v3;
    int32_t v4, v6, v18;
    struct s_14303e300_33 *v8;
    uint32_t v12;
    struct s_140019720_1 *v14;
    struct s_14303e300_35 *v15;
    struct s_1413b7360_0 *v16;
    uint8_t local_168[40];
    uint8_t local_140[264];

    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
    v1 = sub_14302eba0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1752)), a2);
    sub_143038370(a1, a2);
    sub_14303cd20(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
    if ((uint8_t)sub_141ff0010(a1) == 0) {
        return;
    }
    v2 = a2->f0x30_8;
    v3 = (struct s_14303e300_32 *)sub_1408fea30(a1, v2, a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x68_32;
        if (v4 >= 1) {
            v5 = (int64_t)v4 + 1;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)((void *)v3)) + (v5 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v6 << 3) + 40) = v7;
                    v6 = v6 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
            while (v6 != 0) {
                v8 = ((struct s_1430344e0_33 *)(*(ptr_u *)(local_168 + ((int64_t)v6 << 3) + 32)));
                if ((v8->f0xd0_32 & 0x7ff) == 329) {
                    v9 = v8->f0x321_8;
                    if ((v9 & 0x20) != 0) {
                        a1->f0x7fa_8 = a1->f0x7fa_8 | 8;
                        v10 = 15;
                        sub_143034160(a1, v10); return;
                    }
                    if ((v9 & 4) == 0) {
                        if ((v9 & 1) == 0) break;
                        goto L_b24;
                    }
                    if ((uint8_t)sub_140754e20(((struct s_140754e20_0 *)(a1->f0x150_64))) == 0) {
                        v10 = 2;
                        sub_143034160(a1, v10); return;
                    }
                    v11 = a1->f0x7fa_16;
                    if (((v2 == 3) & (v11 >> 3)) != 1 || (a1->f0xc0_8 & 0x20) != 0 || (v11 & 6) != 0) {
                        sub_143034160(a1, 15);
                        return;
                    }
                    if (((uint32_t)a1->f0x7f0_64 & 0x10120010) != 0) {
                        sub_143034160(a1, 15);
                        return;
                    }
                    v8->f0x321_8 = v9 | 0x10;
                    v12 = a1->f0x9a8_64;
                    v13 = sub_1430382f0(((struct s_140a0b1b0_0 *)(a1)));
                    v14 = (struct s_140019720_1 *)a1->f0x328_64;
                    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0), 0)) {
                        v15 = (struct s_14303e300_35 *)sub_140871a00();
                        if (v15 != NULL) {
                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_140)));
                            ((struct class_14620aa30 *)((struct class_14620aa30 *)v15))->ctor(((struct s_14026d4b0_1 *)(local_140)));
                            v15->f0xe4_8 = ((uint8_t)v13 << 1) | ((uint8_t)(v12 >> 20) & 4) | (v15->f0xe4_8 & 0xf9);
                            sub_140871790(a2->f0x9c_32, v15);
                        }
                    }
                    if (v14 != NULL) {
                        v16 = (struct s_1413b7360_0 *)sub_144e63d10(a2->f0x9c_32);
                        if (v16 != NULL) {
                            sub_1413b7360(v16, v14, 2, 0x47b4dd0b);
                        }
                    }
                    v17 = a1->f0x7f0_64;
                    if (!((v17 >> 20) & 1)) {
                        a1->f0x7f0_64 = v17 | 0x100000;
                    }
                    sub_143034160(a1, 15);
                    return;
                }
                v18 = v8->f0x68_32;
                v6 = v6 - 1;
                if (v18 < 1) continue;
                v19 = (int64_t)v18 + 1;
                do {
                    v20 = *(uint64_u *)(((char *)((void *)v8)) + (v19 << 3) + 16);
                    if (v20 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v6 << 3) + 40) = v20;
                        v6 = v6 + 1;
                    }
                    v19 = v19 - 1;
                } while (v19 > 1);
            }
        }
    }
    if ((uint8_t)sub_141ff0120(a1) != 0 && a2->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_140754e20(((struct s_140754e20_0 *)(a1->f0x150_64))) != 0), 0)) {
            a1->f0x7fa_8 = a1->f0x7fa_8 & 0xf7;
            v10 = 15;
            sub_143034160(a1, v10); return;
        }
        if ((uint8_t)v1 != 0) {
            if (*(uint8_t *)&g_14908ffe4 != 0) {
                v21 = 11;
            } else {
                sub_143039330(a2, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
                v21 = 15;
            }
            sub_143034160(a1, v21);
        }
    }
L_b24:
    if ((*(uint8_t *)(a1->f0x150_64 + 199) & 2) != 0) {
        v22 = a1->f0x7f0_64;
        if ((int16_t)v22 >= 0) {
            a1->f0x7f0_64 = v22 | 0x8000;
        }
    }
    return;
}

int32_t sub_14303e630(struct class_1463ba0c0 *a1, struct s_14303e630_1 *a2)
{
    uint64_t r13;
    struct s_140019720_1 *v1;
    uint64_t v2, v7, v9, v12, v13, v14, v19, v23, v24, v27, v29, v30, v32, v33, v34, v35, v39, v40, v41,
        v42;
    struct s_14303a210_0 *v3;
    struct s_14303e630_32 *v4;
    uint8_t v5, v17, v20, v21, v25, v26, v36;
    int32_t v6, v8, v11;
    struct s_14303e630_33 *v10;
    uint32_t v15, v16, v18, v31, v38, v43;
    struct s_14303e630_34 *v22;
    bool v28;
    struct s_14303e630_35 *v37;
    uint8_t local_178[40];
    uint8_t local_150[8];
    uint8_t local_148[57];

    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_143038370(a1, a2);
    sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
    v1 = (struct s_140019720_1 *)a1->f0x328_64;
    sub_141677b30(a1, v1);
    sub_143038340(a1);
    if (__builtin_expect(!!((a1->f0x9a8_8 & 0x40) != 0), 0)) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
        if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
            v2 = a1->f0x7f0_64;
            if (!((v2 >> 40) & 1)) {
                v2 = v2 | 0x10000000000;
                a1->f0x7f0_64 = v2;
            }
            sub_143034160(a1, ((uint64_t)!((v2 >> 22) & 1) << 1) + 13);
        }
    }
    v3 = (struct s_14303a210_0 *)a1->f0x150_64;
    if (__builtin_expect(!!((uint8_t)sub_143037740(a1->f0xd4_32, 14.0f) != 0), 1)) {
        if ((uint8_t)sub_141ff0010(a1) == 0) {
            return 0;
        }
        v4 = (struct s_14303e630_32 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x68_32;
            if (v6 < 1) {
                v5 = 0;
            } else {
                v7 = (int64_t)v6 + 1;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v4)) + (v7 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v8 << 3) + 48) = v9;
                        v8 = v8 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
                if (v8 != 0) {
                    for (;;) {
                        v10 = ((struct s_14303e630_33 *)(*(ptr_u *)(local_178 + ((int64_t)v8 << 3) + 40)));
                        if ((v10->f0xd0_32 & 0x7ff) == 325) break;
                        v11 = v10->f0x68_32;
                        v8 = v8 - 1;
                        if (v11 < 1) goto continue_b17;
                        v12 = (int64_t)v11 + 1;
                        do {
                            v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                            if (v13 != 0) {
                                *(uint64_u *)(local_178 + ((int64_t)v8 << 3) + 48) = v13;
                                v8 = v8 + 1;
                            }
                            v12 = v12 - 1;
                        } while (v12 > 1);
                    continue_b17:
                        if (v8 == 0) {
                            v5 = 0;
                            goto L_b19;
                        }
                    }
                    if ((v10->f0x33c_8 & 0x10) != 0) {
                        if ((uint8_t)sub_143039ed0(a1, a2, 1, 0) != 0) {
                            v14 = a1->f0x7f0_64;
                            if (!((v14 >> 40) & 1)) {
                                a1->f0x7f0_64 = v14 | 0x10000000000;
                            }
                            *(ptr_u *)local_148 = local_150;
                            *(ptr_u *)local_150 = a2;
                            *(ptr_u *)&local_148[8] = (void *)sub_14303a3e0;
                            *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
                        }
                    }
                    v15 = v10->f0x33c_32;
                    if (((uint8_t)v15 & 8) == 0) {
                        v16 = a1->f0x7f0_64;
                        *(ptr_u *)&local_178[32] = v4;
                        v17 = !((v16 >> 12) & 1);
                        v18 = (v15 >> 9) & 1;
                        v19 = sub_1452c9e40(a2);
                        v20 = (uint8_t)v18 & v17;
                        r13 = ((uint64_t)v18 & 0xffffffffffffff00) | v20;
                        if (v19 == 0) {
                            v21 = 1;
                            if (v20 == 0) {
                                v5 = v15;
                                goto L_b19;
                            }
                            v5 = v15;
                            goto L_b21;
                        }
                        if (v20 == 0) {
                            if ((*(uint8_t *)(*(uint64_u *)&local_178[32] + 561) & 0x40) == 0) {
                                v5 = v15;
                                goto L_b19;
                            }
                        } else {
                            v22 = ((struct s_140764370_33 *)(*(ptr_u *)&local_178[32]));
                            if (((uint8_t)v15 & 4) == 0 && (v22->f0x231_8 & 0x40) == 0) {
                                v21 = 1;
                                v5 = v15;
                                goto L_b21;
                            }
                        }
                    }
                    sub_143034160(a1, 3);
                    if ((uint8_t)sub_143039ed0(a1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                        return 0;
                    }
                    v23 = a1->f0x7f0_64;
                    if (!((v23 >> 40) & 1)) {
                        v23 = v23 | 0x10000000000;
                        a1->f0x7f0_64 = v23;
                    }
                    if ((v23 >> 22) & 1) {
                        v24 = 13;
                        sub_143034160(a1, v24);
                    }
                    return 0;
                }
                v5 = 0;
            }
        }
    L_b19:
        if ((uint8_t)sub_141ff0120(a1) != 0) {
            v25 = v1 != NULL;
            if ((v5 & 1) != 0) {
                v26 = 0;
                sub_145b25b10(((struct s_1403315c0_1 *)(local_148)), ((struct class_1462e6510 *)(a2)), v3);
                v27 = (__clobbered_rdx & 0xffffffffffffff00) | (*(uint8_t *)&local_148[56] & 1);
                goto L_b61;
            }
            v27 = 0;
            v26 = 0;
            goto L_b61;
        }
        v16 = a1->f0x7f0_64;
        v21 = 0;
    L_b21:
        v28 = v1 == NULL;
        v25 = v1 != NULL;
        if ((v28 | (uint8_t)((v16 >> 12) & 1)) == 0) {
            ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_148))->ctor();
            v29 = sub_145d27c40(v1, a2, 1, ((struct s_144c31770_35 *)(local_148)));
            sub_1409edeb0(((struct class_146506700 *)(local_148)));
            if ((uint8_t)v29 != 0) goto L_b23;
            v26 = 1;
        } else {
            if (!((v16 >> 12) & 1)) goto L_b23;
            v26 = 0;
        }
        if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
            v27 = 0;
        } else {
            sub_145b25b10(((struct s_1403315c0_1 *)(local_148)), ((struct class_1462e6510 *)(a2)), v3);
            v27 = (__clobbered_rdx & 0xffffffffffffff00) | (*(uint8_t *)&local_148[56] & 1);
        }
    L_b61:
        v30 = sub_1456d55f0(a1, v27);
        if ((a1->f0x7f0_64 & 0x100000000001000) != 0x100000000000000) {
            v31 = v30;
        } else {
            if ((v25 & (v26 ^ 1)) == 1) {
                v30 = (uint32_t)v30;
                ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_148))->ctor();
                v32 = sub_145d27c40(v1, a2, 1, ((struct s_144c31770_35 *)(local_148)));
                sub_1409edeb0(((struct class_146506700 *)(local_148)));
                if ((uint8_t)v32 != 0) {
                    v31 = 3;
                    goto L_b67;
                }
                v26 = 1;
            }
            if (((v26 ^ 1) | ((uint32_t)v30 != 2)) != 0) {
                v31 = v30;
            } else {
                v33 = a1->f0x7f0_64;
                if ((v33 >> 27) & 1) {
                    a1->f0x7f0_64 = v33 & 0xfffffffff7ffffff;
                    v31 = 2;
                } else {
                    v31 = 2;
                }
            }
        }
    L_b67:
        if ((uint8_t)sub_14303a210(v3) != 0) {
            v34 = a1->f0x7f0_64;
            if ((v34 & 0x10000000000) == 0) goto L_b73;
        }
        v35 = sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v34 = a1->f0x7f0_64;
        if ((uint8_t)v35 != 0) {
            if (__builtin_expect(!!((v34 & 0x10000000000) != 0), 1)) {
                v31 = (v34 >> 22) & 1 ? 13 : v31;
            } else {
                v34 = v34 | 0x10000000000;
                a1->f0x7f0_64 = v34;
                v31 = (v34 >> 22) & 1 ? 13 : v31;
            }
        }
    L_b73:
        if ((v34 & 0x10000000000) == 0) {
            if ((uint8_t)sub_14303a210(v3) != 0) {
                v36 = a2->f0x30_8;
                v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
                v38 = (uint32_t)(((uint64_t)a2 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_150 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                *(ptr_u *)local_148 = local_150;
                *(ptr_u *)&local_148[8] = (void *)sub_143039580;
                *(ptr_u *)&local_148[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_148)));
                v34 = a1->f0x7f0_64;
            }
        }
        if (v31 != 13 && (v34 & 0x10000000000) == 0 && a2->f0x30_8 == 4) {
            *(ptr_u *)local_148 = local_150;
            *(ptr_u *)local_150 = a2;
            *(ptr_u *)&local_148[8] = (void *)sub_142e776f0;
            *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_148[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
        }
        v24 = v31;
        sub_143034160(a1, v24);
        return 0;
    }
    if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
        v24 = 3;
        sub_143034160(a1, v24);
        return 0;
    }
    v39 = a1->f0x7f0_64;
    if (!((v39 >> 40) & 1)) {
        v39 = v39 | 0x10000000000;
        a1->f0x7f0_64 = v39;
    }
    if (__builtin_expect(!!(!((v39 >> 22) & 1)), 0)) {
        v24 = 15;
        sub_143034160(a1, v24);
        return 0;
    }
    v24 = 13;
    sub_143034160(a1, v24);
    return 0;
L_b23:
    if (__builtin_expect(!!(v21 == 0), 0)) {
        if ((uint8_t)sub_1408fe640(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14303f3f0(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
            return 0;
        }
        v24 = 3;
        sub_143034160(a1, v24);
        return 0;
    }
    if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
        v40 = a1->f0x7f0_64;
        if (!((v40 >> 40) & 1)) {
            v40 = v40 | 0x10000000000;
            a1->f0x7f0_64 = v40;
        }
        if ((v40 >> 22) & 1) {
            sub_143034160(a1, 13);
        }
    }
    *(uint32_u *)local_148 = 3;
    if (v28) {
        v41 = 0;
    } else {
        v41 = (uint32_t)sub_140a0ade0(v1);
    }
    v42 = sub_141ff04a0(a1, local_148, v41, 0);
    v43 = *(uint32_u *)local_148;
    if (__builtin_expect(!!(((v43 != 3) & (uint8_t)v42) != 1), 0)) {
        return 0;
    }
    v24 = v43;
    sub_143034160(a1, v24);
    return 0;
}

int32_t sub_14303ed50(struct class_1463ba0c0 *a1, struct s_14303ed50_1 *a2)
{
    uint64_t r15;
    struct s_14303ed50_32 *v1;
    struct s_14303ed50_33 *v2;
    uint32_t v3;
    uint8_t v4, v5, v6, v20, v24;
    struct s_14303ed50_34 *v7;
    int32_t v8, v10, v12;
    uint64_t v9, v11, v13, v14, v16, v17, v19, v21, v22, v23, v26;
    uint16_t v15;
    bool v18;
    struct s_14303ed50_35 *v25;
    uint8_t local_188[56];
    uint64_t local_150;
    uint8_t local_148[57];

    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_143038370(a1, a2);
    v1 = (struct s_14303ed50_32 *)a1->f0x370_64;
    if ((uint8_t)sub_141ff0010(a1) == 0) {
        return 0;
    }
    v2 = (struct s_14303ed50_33 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
    v3 = (r15 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
        v5 = 0;
        v6 = 1;
        v7 = NULL;
    } else {
        v8 = v2->f0x68_32;
        if (v8 < 1) {
            v4 = 0;
            v5 = 0;
            v6 = 1;
            v7 = NULL;
        } else {
            v9 = (int64_t)v8 + 1;
            v10 = 0;
            do {
                v11 = *(uint64_u *)(((char *)((void *)v2)) + (v9 << 3) + 16);
                if (v11 != 0) {
                    *(uint64_u *)(local_188 + ((int64_t)v10 << 3) + 64) = v11;
                    v10 = v10 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
            if (v10 == 0) {
                v4 = 0;
                v5 = 0;
                v6 = 1;
                v7 = NULL;
            } else {
                for (;;) {
                    v7 = ((struct s_14303ed50_34 *)(*(ptr_u *)(local_188 + ((int64_t)v10 << 3) + 56)));
                    if ((v7->f0xd0_32 & 0x7ff) == 327) break;
                    v12 = v7->f0x68_32;
                    v10 = v10 - 1;
                    if (v12 < 1) goto continue_b15;
                    v13 = (int64_t)v12 + 1;
                    do {
                        v14 = *(uint64_u *)(((char *)((void *)v7)) + (v13 << 3) + 16);
                        if (v14 != 0) {
                            *(uint64_u *)(local_188 + ((int64_t)v10 << 3) + 64) = v14;
                            v10 = v10 + 1;
                        }
                        v13 = v13 - 1;
                    } while (v13 > 1);
                continue_b15:
                    if (v10 == 0) {
                        v4 = 0;
                        v5 = 0;
                        v6 = 1;
                        v7 = NULL;
                        goto L_b17;
                    }
                }
                v15 = v7->f0x30a_16;
                if (((uint8_t)v15 & 8) != 0) {
                    v16 = 3;
                    sub_143034160(a1, v16);
                    return 0;
                }
                v4 = (uint8_t)v15 & 1;
                v3 = 0;
                v5 = (v7->f0x308_8 & 0x10) >> 4;
                v6 = !((a1->f0x7f0_64 >> 21) & 1) & (((uint8_t)v15 & 2) == 0);
            }
        }
    }
L_b17:
    if ((uint8_t)sub_143037740(a1->f0xd4_32, 8.0f) != 0) {
        if ((uint8_t)sub_1408fe640(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0) {
            *(uint32_u *)&local_188[52] = v3;
            v17 = sub_141ff0120(a1);
            v18 = v1 == NULL;
            if (__builtin_expect(!!((v18 | v5) == 0), 0)) {
                *(uint8_t *)&local_188[51] = v17;
                ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_148))->ctor();
                v19 = sub_145d27c40(v1, a2, (uint32_t)(v1->f0x30_8 == 2) | 2, ((struct s_144c31770_35 *)(local_148)));
                v20 = (uint8_t)v19 ^ 1;
                ((void (*)(FD_ANYARGS))sub_1409edeb0)(local_148,   &v21);
                v17 = (v21 & 0xffffffffffffff00) | *(uint8_t *)&local_188[51];
            } else {
                v20 = v18;
            }
            if (__builtin_expect(!!(((uint8_t)v17 & v6) != 0 || v20 != 0), 0)) {
                if (sub_1411c4f30(a2) == 0) {
                    if (v4 == 0) {
                        v22 = 0;
                    } else {
                        sub_145b25b10(((struct s_1403315c0_1 *)(local_148)), ((struct class_1462e6510 *)(a2)), ((struct s_140754e20_0 *)(a1->f0x150_64)));
                        v22 = (__clobbered_rdx & 0xffffffffffffff00) | (*(uint8_t *)&local_148[56] & 1);
                    }
                    v23 = sub_1456d55f0(a1, v22);
                    sub_143034160(a1, (uint32_t)v23);
                    v24 = v17;
                    if ((uint32_t)v23 != 2 || a2->f0x30_8 != 4) {
                        v17 = v24;
                    } else {
                        *(ptr_u *)local_148 = &local_150;
                        local_150 = (uint64_t)a2;
                        *(ptr_u *)&local_148[8] = (void *)sub_142e776f0;
                        *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
                        v17 = (uint32_t)v17;
                    }
                } else {
                    if (*(uint8_t *)&local_188[52] == 0) {
                        sub_142b67210(((struct s_142b67210_0 *)(v7)), local_148, &local_150);
                        v25 = (struct s_14303ed50_35 *)local_150;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 2))(v25, 0x9f99764f, &local_150)   != 0 && (v5 != 0 || (v25->f0x3bd_8 & 8) != 0)) {
                            if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
                                return 2;
                            }
                            sub_142b566a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x328_64, v1, a1, 0, v5);
                        }
                    }
                    sub_143034160(a1, 3);
                    v17 = (uint32_t)v17;
                }
            }
            if ((uint8_t)v17 == 0) {
                return 0;
            }
            if (__builtin_expect(!!(v18), 1)) {
                v26 = 0;
            } else {
                v26 = (uint32_t)sub_140a0ade0(v1);
            }
            *(uint32_u *)local_148 = 7;
            if ((uint8_t)sub_141ff04a0(a1, local_148, v26, 0) == 0) {
                return 0;
            }
            v16 = *(uint32_u *)local_148;
            sub_143034160(a1, v16);
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    sub_142b566a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x328_64, v1, a1, 0, v5);
    v16 = 3;
    sub_143034160(a1, v16);
    return 0;
}

void sub_14303f130(struct class_1463ba0c0 *a1)
{
    struct s_14303f130_32 *v1;
    struct s_14303f130_33 *v2;

    v1 = (struct s_14303f130_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14303f130_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x58_8 = v2->f0x58_8 | 1;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_143034160(a1, 15); return;
}

void sub_14303f180(struct class_1463ba0c0 *a1, struct s_143039ed0_1 *a2)
{
    struct s_14303f180_32 *v1;
    uint64_t v2, v4;
    bool v3;
    uint64_t local_40;
    uint8_t local_38[32];

    local_40 = (uint64_t)a2;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142c30f90;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    if (!(a1->f0xd4_f32 > 0.5f)) {
        return;
    }
    v1 = (struct s_14303f180_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v2 = 15;
    } else {
        v3 = (v1->f0xc8_8 & 0x40) == 0;
        sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)v3);
        if (__builtin_expect(!!(v3), 1)) {
            v2 = 15;
        } else {
            v4 = a1->f0x7f0_64;
            if ((v4 >> 22) & 1) {
                v2 = 13;
            } else {
                a1->f0x7f0_64 = v4 | 0x400000;
                v2 = 13;
            }
        }
    }
    sub_143034160(a1, v2);
    return;
}

void sub_14303f260(struct class_1463ba0c0 *a1, struct s_140a0b590_0 *a2, uint64_t a3, uint64_t a4)
{
    float v1;
    uint64_t v2;

    v2 = a1->f0x7f0_64;
    v1 = a1->f0xd4_f32;
    if (__builtin_expect(!!((!((v2 >> 22) & 1) | !(v1 > 0.5f)) == 0), 1)) {
        v2 = v2 & 0xffffffffffbfffff;
        a1->f0x7f0_64 = v2;
    }
    if (__builtin_expect(!!((v2 >> 22) & 1), 0)) {
        if (5.0f > v1) {
            return;
        }
        if ((a1->f0x9a8_8 & 4) != 0) {
            sub_14303a360(a1, a2);
        }
        sub_140a0b590(a2);
    } else {
        sub_143039ed0(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1);
    }
    sub_143034160(a1, 15); return;
}

void sub_14303f300(struct s_14303f300_0 *a1)
{
    struct s_14303f300_33 *v1;
    uint32_t v2;

    v1 = (struct s_14303f300_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x180_32;
    if (!((v2 >> 22) & 1)) {
        v1->f0x180_32 = v2 | 0x400000;
        if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
            ((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 22);
        }
    }
    if (a1->f0x0_8 == 1) {
        sub_141b1cda0(v1, 1); return;
    }
    return;
}

void sub_14303f380(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14303f380_32 *v2;
    void *v5;
    struct s_1453f8460_0 *v6;

    v1 = *(uint32_u *)a1;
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
            v6 = (struct s_1453f8460_0 *)sub_144dd1230(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_1453f8460(v6); return;
            }
        }
    }
    return;
}

int8_t sub_14303f3f0(struct s_14303f3f0_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x30_8 == 4) {
            return 1;
        }
    }
    return 0;
}

void sub_14303f400(struct class_1463ba0c0 *a1)
{
    struct s_14303f400_32 *v1;
    struct s_14303f400_33 *v2;
    struct s_144fe47a0_0 *v3;
    struct s_14303f400_34 *v4;
    uint32_t v5, v7;
    struct s_14303f400_35 *v6;
    struct s_14303f400_36 *v8;
    uint64_t v9;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_14303f400_32 *)a1->f0x150_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14303f400_33 *)v1->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144fe47a0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14303f400_34 *)sub_144fe4680(v3);
        if (v4 != NULL) {
            v5 = v2->f0x18_32;
            if (v5 != 0 && v4->f0x30_8 == 3) {
                v6 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
                sub_1410fadd0(((struct s_1400262f0_0 *)(v6->f0x2c8_64)), v6->f0x2d0_16, &local_34, v5, ((uint64_t)(v4)), ((uint64_t)(v3)), 0);
                sub_14303f890(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1464)), ((struct s_14303f890_1 *)(v4)), local_34);
            }
        }
    }
    v7 = v2->f0x1c_32;
    if (v7 == 0) {
        return;
    }
    v8 = ((struct s_142f872d0_32 *)(*(ptr_u *)&g_14ab7f650));
    sub_142fee810(((struct s_1400262f0_0 *)(v8->f0x2e0_64)), v8->f0x2e8_16, &local_30, v7, ((uint64_t)(v4)), ((uint64_t)(v3)));
    v9 = local_30;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v9 = v2->f0x20_64;
        if (v9 == 0) {
            return;
        }
    }
    sub_14303f950(((char *)((void *)a1)) + 1464, v9);
    return;
}

uint64_t sub_14303f510(struct s_14303f510_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_143be6680_0 *v2;
    struct s_14303f510_32 *v3;
    void *v6, *v7, *v8;
    struct s_14303f510_33 *v9;
    struct s_1439a7700_0 *v10;

    v1 = a1->f0x0_32;
    v2 = (struct s_143be6680_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_14303f510_33 *)sub_144de6230(*(uint32_u *)v8);
    if (v9 != NULL) {
        if ((uint32_t)sub_1401e85d0(((struct s_1400016d0_33 *)(v7))) == 1) {
            v10 = (struct s_1439a7700_0 *)sub_1407ba8d0(v9->f0x9c_32);
            if (v10 != NULL) {
                sub_1439a7700(v10, ((struct s_14003d350_38 *)(v7)));
            }
        }
    }
    sub_141dfbe60(((struct class_1462e6510 *)(v7)), a1->f0x4_32, 1024, 0, 0);
    v2 = (struct s_143be6680_0 *)sub_140adfbd0(*(uint32_u *)v8);
    if (v2 != NULL) {
        return sub_143be6680(v2, 13, 1);
    }
    return (uint64_t)v2;
}

struct s_14303f620_16 *sub_14303f620(struct s_14303f620_0 *a1)
{
    struct s_14303f620_16 *v1;

    v1 = (struct s_14303f620_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x147_8 = v1->f0x147_8 | 4;
        v1->f0x308_32 = *(uint32_u *)&g_149090078;
    }
    return v1;
}

void sub_14303f650(struct s_14303f650_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12, v14, v15;
    struct s_14303f650_32 *v2;
    void *v5, *v11, *v16, *v20, *v21, *v22;
    uint64_t v7;
    struct s_14303f650_33 *v8;
    struct s_14303f650_34 *v13;
    struct class_1462b03e0 *v17;
    uint8_t v18, v19;
    uint32_t local_13c;
    uint8_t local_138[256];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0x8_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v18 = a1->f0xc_8;
            v19 = a1->f0xd_8;
            v20 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
            v21 = ((char *)(v5)) + v3 * v2->f0x8_32;
            v22 = ((char *)(v16)) + v14 * v13->f0x8_32;
            sub_140dcf0a0(&local_13c, v20, ((struct s_1400016d0_33 *)(v21)));
            ((struct class_14622e6c0 *)((struct class_14622e6c0 *)local_138))->ctor(((struct s_14003d350_38 *)(v21)), ((struct s_14003d350_38 *)(v20)), ((struct s_14003d350_38 *)(v22)), local_13c, 1, v18, v19, ((uint64_t)(&g_14abb6900)));
            v17->vt->vf1(v17, local_138, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
        }
    }
    return;
}

void sub_14303f820(struct class_1463ba0c0 *a1, struct s_14303f820_1 *a2, struct s_140a0ae50_0 *a3)
{
    uint32_t v1;
    struct s_141593ea0_1 *v2;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x290_32;
    v2 = (struct s_141593ea0_1 *)sub_140a0b030(v1, a1->f0x2a8_8, 3, a3);
    if (v2 != NULL) {
        if ((a1->f0x7f1_8 & 1) != 0) {
            sub_141a6fd20(a2, v2); return;
        }
        sub_141593ea0(a2, v2); return;
    }
    return;
}

void sub_14303f890(struct s_14303f890_0 *a1, struct s_14303f890_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a3 == 0) {
        return;
    }
    v1 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
    sub_141a678a0(((struct s_141a678a0_0 *)(local_80)), a3, v1);
    if (a1->f0x0_32 != 0) {
        if ((uint8_t)sub_145389470(((struct s_1401807d0_0 *)(local_80)), a1) == 0) {
            return;
        }
        sub_140c3c670(a1);
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    local_68 = 0;
    sub_1407a0e80(((struct s_14001b020_1 *)(local_74)), ((struct s_1401807d0_0 *)(local_80)), 2, &local_68, ((uint64_t)(local_58)), ((uint64_t)(local_38)));
    a1->f0x8_32 = *(uint32_u *)&local_80[8];
    a1->f0x0_64 = *(uint64_u *)local_80;
    return;
}

void sub_14303f950(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_30 = 0x3fffff;
    if (sub_1400bf810(a2, &local_30, 0) == 0) {
        return;
    }
    v1 = local_30;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab5d128;
    sub_1451d0a60(&local_2c, v1, v2);
    v3 = ((char *)(a1)) + 12;
    sub_144f16940(v3, &local_34);
    v4 = local_34 & 0xfffffff;
    v5 = local_2c & 0xfffffff;
    if ((uint8_t)(v4 != 0xfffffff ? (uint32_t)((v5 == v4) & (v5 != 0xfffffff)) : (uint32_t)(v5 == 0xfffffff)) == 0) {
        sub_144fefc30(v3);
    } else {
        sub_144f16940(v3, &local_34);
        if ((~local_34 & 0xfffffff) != 0) {
            return;
        }
    }
    sub_1451d0a60(&local_34, v1, v2);
    sub_144fefc40(v3, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 8);
    return;
}

void sub_14303fa50(void *a1, void *a2)
{
    struct s_14303fa50_32 *v1;
    struct s_14303fa50_33 *v2;
    uint32_t v3, v4, v5;
    uint8_t local_28[8];
    uint8_t local_20[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    *(uint32_u *)local_28 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    *(uint32_u *)&local_28[4] = v5 | v3;
    *(ptr_u *)local_20 = local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14303fb00;
    *(ptr_u *)&local_20[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14303fb00(struct s_14303fb00_0 *a1)
{
    uint32_t v1, v3, v4, v9, v11, v12, v15;
    struct s_14303fb00_32 *v2;
    void *v5, *v8, *v13;
    struct s_14303fb00_33 *v6;
    struct s_14303fb00_34 *v7;
    struct s_14303fb00_35 *v10;
    struct s_14303fb00_36 *v14;
    uint8_t local_58[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = (struct s_14303fb00_33 *)sub_144e59150(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14303fb00_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x120_64;
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x4_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        return;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 != NULL) {
        v14 = (struct s_14303fb00_36 *)sub_140224590(((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32)));
        if (v14 != NULL && v14->f0x3d7_8 == 0) {
            sub_1414e4890(((struct s_1414e4890_0 *)(local_58)));
            v15 = *(uint32_u *)v8;
            *(uint64_u *)&local_58[8] = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v15, 54)));
            sub_1414e4fc0(v14, ((struct s_1414e4fc0_1 *)(local_58)));
        }
    }
    return;
}

int32_t sub_14303fc50(struct class_1463ba0c0 *a1, struct s_14303fc50_1 *a2, struct s_14303fc50_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v34, v49, v58, v63, v68, v92, v101, v106, v110, v113, v114, v115, v116, v117, v118, v119,
        v125;
    uint32_t v2, v5, v10, v11, v21, v22, v24, v25, v26, v27, v28, v31, v37, v46, v47, v50, v51, v52, v55,
        v57, v60, v61, v62, v65, v66, v67, v69, v73, v76, v80, v81, v83, v84, v85, v86, v87, v93, v96,
        v98, v100, v103, v104, v111, v122, v128;
    float v3, v4;
    struct s_14120a4f0_1 *v6;
    struct s_14303fc50_39 *v7;
    struct s_14303fc50_40 *v8;
    uint8_t v9, v17, v19, v29, v39, v53, v71, v74, v75, v77, v89, v90, v94, v95, v97, v99, v108, v112;
    uint128_t v12, v13, v14, v15, v16, v38, v40, v42, v43;
    struct s_14303fc50_52 *v18;
    struct s_14303fc50_53 *v20;
    struct s_14303fc50_54 *v23;
    void *v30, *v35, *v48, *v107, *v120, *v126;
    struct s_14303fc50_55 *v32;
    struct s_14303fc50_57 *v33;
    struct s_14303fc50_56 *v36;
    v256_t v41, v44;
    struct s_14303fc50_33 *v45;
    struct s_14303fc50_36 *v54;
    struct s_14303fc50_38 *v56;
    struct s_14303fc50_41 *v59;
    struct s_14303fc50_58 *v64;
    struct s_14303fc50_42 *v70;
    struct s_14303fc50_43 *v72;
    struct s_14303fc50_44 *v78;
    struct s_14303fc50_45 *v79;
    struct s_14303fc50_46 *v82;
    struct s_14303fc50_47 *v88;
    struct s_14303fc50_48 *v91;
    struct s_140a0aa20_0 *v102;
    struct class_1462b03e0 *v105;
    struct s_141cc8640_0 *v109;
    struct s_141315f30_1 *v121;
    struct s_14303fc50_49 *v123;
    struct s_14303fc50_51 *v124;
    struct s_14303fc50_50 *v127;
    uint8_t local_27a;
    uint8_t local_279;
    uint32_t local_278;
    uint32_t local_274;
    uint64_t local_270;
    uint8_t local_268[24];
    uint32_t local_24c;
    uint8_t local_248[89];
    uint8_t local_1e8[32];
    uint128_t local_1b8;
    uint8_t local_1a8[121];
    uint8_t local_b8[32];

    if ((a1->f0x9a8_8 & 1) == 0) {
        return 0;
    }
    v1 = a7;
    local_270 = a4;
    sub_1414b6bb0(a2);
    v2 = a1->f0x50c_32;
    if (v2 == 0) {
        if (a3 == NULL) {
            *(uint32_u *)v1 = 15;
            return 1;
        }
        v3 = a1->f0x7c8_f32;
        if (v3 >= *(float_u *)&g_14908ffe0 && a3->f0x30_8 == 3) {
            if ((uint8_t)sub_144e23920(a3->f0x9c_32) != 0) {
                *(uint32_u *)v1 = 15;
                return 1;
            }
        }
        v4 = *(float_u *)&g_14908ffdc;
        v5 = a5;
        if ((a1->f0x9a9_8 & 0x20) == 0) {
            if (((uint64_t)(sub_1411c4f40(a2))) == (uint64_t)a3) {
                if (v5 != 0) {
                    sub_140dcf0a0(local_1a8, a2, a3);
                    if (*(uint32_u *)local_1a8 != v5) goto L_b10;
                }
                v6 = (struct s_14120a4f0_1 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, ((struct s_140754e20_0 *)(a1->f0x150_64)), a3);
                if (v6 != NULL) {
                    v7 = (struct s_14303fc50_39 *)sub_141314340(a3, a2, ((struct s_140754e20_0 *)(a1->f0x150_64)), 0);
                    if (v7 != NULL) {
                        v8 = (struct s_14303fc50_40 *)sub_144efd450(a2->f0x9c_32);
                        if (v8 != NULL) {
                            if (v7->f0xc_32 == 0) {
                                v9 = v5;
                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                                v9 = v5;
                            } else {
                                v10 = v7->f0xc_32;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                                    v9 = v10;
                                } else {
                                    sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_1a8)), v10);
                                    if (*(uint8_t *)local_1a8 == 0) {
                                        v9 = v10;
                                    } else {
                                        v11 = *(uint32_u *)&local_1a8[4];
                                        if (v11 << 16 == -65536) {
                                            v9 = v10;
                                        } else {
                                            v9 = 1;
                                            if ((uint16_t)v11 != v8->f0x14a_16) goto L_b121;
                                        }
                                    }
                                }
                            }
                            *(uint128_t *)local_1a8 = 0;
                            *(uint64_u *)local_248 = 0;
                            *(uint64_u *)&local_248[8] = 0x3f80000000000000;
                            if ((uint8_t)sub_141650f60(((void *)(a1->f0x150_64)), v7, local_1a8, local_248) == 0) {
                                v9 = 0;
                            } else {
                                v12 = *(uint128_t *)local_1a8;
                                v13 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 1)) {
                                    v9 = 1;
                                } else {
                                    v14 = *(uint128_t *)(((char *)((void *)v8)) + 96);
                                    v15 = *(uint128_t *)local_248;
                                    v16 = v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v15) & v16) & v_eq32x4(v16, v16)) != 0) {
                                        v9 = 1;
                                    } else {
                                        v9 = 0;
                                    }
                                }
                            }
                        L_b121:
                            *(uint32_u *)&local_248[40] = 0;
                            *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
                            *(ptr_u *)local_248 = (void *)&g_1462f9ce8;
                            *(uint128_u *)&local_248[48] = 0;
                            *(uint32_u *)&local_248[64] = 0;
                            *(uint128_u *)&local_248[72] = 0;
                            *(uint8_t *)&local_248[88] = 255;
                            sub_14120a4f0(((struct s_14038f2e0_39 *)(local_248)), v6, v7);
                            if (v9 == 0) {
                                sub_1418571c0(((struct s_1408fe640_0 *)(a1)), *(uint32_u *)&local_248[64], *(uint8_t *)&local_248[88]);
                            } else {
                                sub_14031ebd0(((struct class_1462e6510 *)(a2)), 1024);
                                v17 = a3->f0x30_8;
                                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                                v19 = a2->f0x30_8;
                                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
                                v21 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                                v22 = (((uint32_t)v17 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
                                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                                v24 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                                v25 = (((uint32_t)v19 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                                v26 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                                v27 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1a8))->ctor((uint64_t)(__noarg));
                                v28 = *(uint32_u *)&local_248[64];
                                v29 = *(uint8_t *)&local_248[88];
                                *(ptr_u *)local_1a8 = (void *)&g_1462f9ce8;
                                *(uint128_u *)&local_1a8[48] = 0;
                                *(ptr_u *)local_b8 = local_1a8;
                                *(ptr_u *)&local_b8[8] = (void *)sub_143040e20;
                                *(ptr_u *)&local_b8[16] = (void *)class_1462f9ce8__ctor_4;
                                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                                *(uint32_u *)&local_1a8[64] = v28;
                                *(uint128_u *)&local_1a8[72] = 0;
                                *(uint8_t *)&local_1a8[88] = v29;
                                *(uint32_u *)&local_1a8[96] = v22;
                                *(uint32_u *)&local_1a8[100] = v25;
                                *(uint32_u *)&local_1a8[104] = v27;
                                *(uint8_t *)&local_1a8[108] = 3;
                                sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_b8)));
                            }
                        }
                    }
                }
                sub_1418a9850(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x9a8_64, a3);
                v30 = (void *)a7;
                if ((int8_t)a1->f0x9ab_8 > -1) {
                    *(uint32_u *)v30 = 3;
                    return 3;
                }
                if ((uint8_t)sub_141313f20(a3, a2, ((struct s_140754e20_0 *)(a1->f0x150_64)), 1, 0, 0) == 0) {
                    *(uint32_u *)v30 = 3;
                    return 3;
                }
                sub_141fec1c0(a2, 0, 31, __noarg);
                v31 = a2->f0x9c_32;
                v32 = (struct s_14303fc50_55 *)sub_1450da490(v31);
                if (v32 != NULL && (v32->f0x12_8 & 0x40) != 0) {
                    *(uint32_u *)v30 = 3;
                    return 3;
                }
                if ((uint8_t)sub_1451a3890(v31) == 0) {
                    v33 = (struct s_14303fc50_57 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 33, 0, 1, 5);
                    if (v33 == NULL) {
                        *(uint32_u *)v30 = 3;
                        return 3;
                    }
                    v34 = v33->f0x70_64;
                    v35 = (void *)(((uint64_t)v33 + 31) & 0xfffffffffffffff0);
                    if (v34 != 0) {
                        ((fn_t)v34)(v35);
                    }
                    if (v35 != NULL) {
                        *(ptr_u *)(((char *)(v35)) + 8) = a2;
                    }
                    v33->f0x60_64 = (uint64_t)sub_143040fe0;
                    v33->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v33->f0x70_64 = (uint64_t)sub_140004380;
                } else {
                    v36 = (struct s_14303fc50_56 *)sub_1450da490(v31);
                    v37 = v36->f0x10_32;
                    if (!((v37 >> 23) & 1)) {
                        v36->f0x10_32 = v37 | 0x800000;
                        if ((v36->f0x28_64 | v36->f0x18_64) != 0) {
                            ((fn_t)v36->f0x30_64)(((char *)((void *)v36)) + 24, 23);
                        }
                    }
                }
                *(uint32_u *)v30 = 3;
                return 3;
            }
        }
    L_b10:
        v38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v39 = (v5 == 0) | a1->f0x248_8;
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = *(v256_u *)(((char *)((void *)a2)) + 64);
        a1->f0x858_64 = a2->f0x68_64;
        a1->f0x850_64 = a2->f0x60_64;
        *(v256_u *)(((char *)((void *)a1)) + 2096) = v41;
        *(uint128_t *)(((char *)((void *)a1)) + 2144) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v38);
        v42 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = *(v256_u *)(((char *)((void *)a3)) + 64);
        a1->f0x898_64 = a3->f0x68_64;
        a1->f0x890_64 = a3->f0x60_64;
        *(v256_u *)(((char *)((void *)a1)) + 2160) = v44;
        *(uint128_t *)(((char *)((void *)a1)) + 2208) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_b8))->ctor();
        *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_248[40] = 0;
        *(ptr_u *)local_248 = (void *)&g_1462f9ce8;
        *(uint32_u *)&local_248[64] = 0;
        *(uint128_u *)&local_248[48] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint8_t *)&local_248[88] = 255;
        v45 = (struct s_14303fc50_33 *)a1->f0x150_64;
        v46 = (uint32_t)sub_141b479f0(((struct s_14038f2e0_39 *)(local_248)), ((struct s_14038f2e0_39 *)(&g_14aaf4008)), v5, a3, ((uint64_t)(a2)), ((uint64_t)(v45)), ((uint64_t)(local_b8)), v39, 0);
        if (v46 == 0) {
            v47 = v46;
        } else {
            v48 = (void *)sub_140890620(a3->f0x9c_32);
            if (v48 != NULL) {
                v49 = ((uint64_t)(sub_1408fe800(*(uint32_u *)&local_248[64], *(uint8_t *)&local_248[88])));
                v50 = a6;
                if (((v49 == 0) | (v50 != 0)) != 0) {
                    v51 = v50;
                } else {
                    v51 = *(uint32_u *)v49;
                }
                if (v51 != 0) {
                    v52 = a1->f0x210_32;
                    if (v52 != 0 && v51 != v52) {
                        sub_1410ff3c0(v48, v52, 1, 0);
                    }
                    *(uint64_u *)local_268 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint32_u *)&local_268[8] = 0;
                    }
                    *(uint32_u *)&local_268[12] = 0x1ffff;
                    v53 = a2->f0x30_8;
                    v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
                    v55 = (uint32_t)(((uint64_t)a2 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_268[12] = (((uint32_t)v53 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
                    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_1e8)), a3);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_24c = 0xfffffffe;
                    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_1e8)), ((uint64_t)(local_1a8)), v51, &local_24c, 0);
                    v56 = (struct s_14303fc50_38 *)sub_144f3f090(((struct s_141e2aca0_0 *)(local_1a8)));
                    v57 = v56->f0x8_32;
                    v58 = (uint64_t)v57 & 0x1ffff;
                    if (__builtin_expect(!!(v58 != 0x1ffff), 0)) {
                        v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3))));
                        if (v59 != NULL) {
                            v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
                            if (((v60 >> 17) & 0x3ff) == v57 >> 22 && (v61 = v59->f0x30_32, (v60 & v61) == v61) && (uint32_t)v58 * v59->f0x8_32 + v59->f0x0_64 == (uint64_t)a2) {
                                *(uint8_t *)&local_268[8] = *(uint8_t *)&local_268[8] | 0x80;
                                goto L_14303fff6;
                            }
                        }
                    }
                    v62 = v56->f0x40_32;
                    v63 = (uint64_t)v62 & 0x1ffff;
                    if (__builtin_expect(!!(v63 != 0x1ffff), 0)) {
                        v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                        if (v64 != NULL) {
                            v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                            if (((v65 >> 17) & 0x3ff) == v62 >> 22 && (v66 = v64->f0x30_32, (v65 & v66) == v66) && (uint32_t)v63 * v64->f0x8_32 + v64->f0x0_64 == (uint64_t)a2) {
                                *(uint8_t *)&local_268[8] = *(uint8_t *)&local_268[8] | 0x80;
                            }
                        }
                    }
                L_14303fff6:
                    sub_14133e5b0(v48, v51, 1, ((uint64_t)(local_268)));
                    a1->f0x210_32 = v51;
                }
            }
            if ((a1->f0x9a9_8 & 0x20) == 0) {
                v67 = a2->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v67) != 0) {
                    if (((uint64_t)(sub_144de6230(v67))) == (uint64_t)a3) {
                        a1->f0x249_8 = a1->f0x249_8 | 2;
                        v68 = a1->f0x7f0_64;
                        if ((v68 >> 36) & 1) {
                            v69 = 12;
                        } else {
                            v68 = v68 | 0x1000000000;
                            a1->f0x7f0_64 = v68;
                            v69 = 12;
                        }
                    } else {
                        v68 = a1->f0x7f0_64;
                        v69 = 8;
                    }
                    if ((v68 >> 14) & 1) {
                        v70 = (struct s_14303fc50_42 *)sub_1450da490(a2->f0x9c_32);
                        if (v70 != NULL) {
                            v70->f0x5a_8 = v70->f0x5a_8 | 1;
                        }
                    }
                    v71 = a2->f0x30_8;
                    v72 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v71 << 3))));
                    v73 = (uint32_t)(((uint64_t)a2 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_1e8 = (((uint32_t)v71 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
                    *(ptr_u *)local_1a8 = local_1e8;
                    *(ptr_u *)&local_1a8[8] = (void *)sub_143041040;
                    *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
                    *(uint32_u *)&local_1e8[4] = v69;
                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_1a8)));
                }
            }
            sub_14303d310(a2->f0x30_8, a2->f0x9c_32);
            if ((a1->f0x9a9_8 & 0x20) != 0) {
                v47 = v46;
            } else {
                v74 = a2->f0x30_8;
                if (__builtin_expect(!!(((v45 == NULL) | (v74 != 3)) != 0), 0)) {
                    v75 = v74;
                } else {
                    v76 = v45->f0x58_32;
                    if (v76 == 0) {
                        v75 = 3;
                    } else {
                        sub_1430410d0(a2, v76);
                        v75 = a2->f0x30_8;
                    }
                }
                v77 = a3->f0x30_8;
                local_274 = v46;
                *(ptr_u *)&local_268[16] = v45;
                v78 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3))));
                v79 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3))));
                v80 = (uint32_t)(((uint64_t)a3 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
                v81 = (((uint32_t)v77 & 0x1f) << 17) | v80 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v80 << 2)) << 5) & 0xffc00000);
                v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v83 = (uint32_t)(((uint64_t)a2 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
                v84 = (((uint32_t)v75 & 0x1f) << 17) | v83 | ((*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v83 << 2)) << 5) & 0xffc00000);
                v85 = (uint32_t)(((uint64_t)a1 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
                v86 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v85 << 2)) & 0xfffe0000;
                local_279 = a1->f0x249_8;
                v87 = v86 | v85;
                v88 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v89 = v88->f0x8_8;
                if (v89 != 0) {
                    v90 = v89;
                } else {
                    sub_1455db994();
                    v91 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v90 = v91->f0x8_8;
                }
                v92 = a1->f0x7f0_64;
                v93 = a1->f0x214_32;
                local_27a = v90;
                local_278 = v93;
                v94 = (uint8_t)(v92 >> 36) & 1;
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1a8))->ctor();
                v95 = local_27a;
                v96 = *(uint32_u *)&local_248[64];
                v97 = *(uint8_t *)&local_248[88];
                v98 = a6;
                v99 = local_279;
                *(ptr_u *)local_1a8 = (void *)&g_1462f9ce8;
                *(uint128_u *)&local_1a8[48] = 0;
                *(uint32_u *)&local_1a8[64] = v96;
                *(uint128_u *)&local_1a8[72] = 0;
                *(uint8_t *)&local_1a8[88] = v97;
                *(uint32_u *)&local_1a8[96] = v81;
                *(uint32_u *)&local_1a8[100] = v84;
                *(uint32_u *)&local_1a8[104] = v87;
                *(uint32_u *)&local_1a8[108] = v98;
                *(uint8_t *)&local_1a8[112] = v99;
                if (v95 == 0) {
                    sub_1455db994();
                }
                v100 = local_278;
                *(ptr_u *)local_1e8 = local_1a8;
                *(ptr_u *)&local_1e8[8] = (void *)sub_143041360;
                *(ptr_u *)&local_1e8[16] = (void *)class_1462f9ce8__ctor_6;
                *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
                *(uint32_u *)&local_1a8[116] = v100;
                *(uint8_t *)&local_1a8[120] = v94;
                sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_1e8)));
                a1->f0x7f9_8 = a1->f0x7f9_8 | 2;
                v47 = local_274;
                v45 = ((struct s_140754e20_0 *)(*(ptr_u *)&local_268[16]));
            }
        }
        v101 = a1->f0x7f0_64;
        if ((v101 >> 55) & 1) {
            v102 = (struct s_140a0aa20_0 *)sub_144e258f0(a2);
            if (v102 == NULL) {
                v101 = v101 & 0xff7fffffffffffff;
                a1->f0x7f0_64 = v101;
            } else {
                sub_140a0aa20(v102, 0);
                sub_14268c0f0(v102, 0);
                v101 = a1->f0x7f0_64;
                if ((v101 & 0x80000000000000) != 0) {
                    v101 = v101 & 0xff7fffffffffffff;
                    a1->f0x7f0_64 = v101;
                }
            }
        }
        if (!(v47 == 0)) {
            v111 = *(uint32_u *)&local_248[64];
            v112 = *(uint8_t *)&local_248[88];
            sub_1418571c0(((struct s_1408fe640_0 *)(a1)), v111, v112);
            v113 = sub_140754ea0(((struct s_140754e20_0 *)(a1->f0x150_64)));
            v114 = a1->f0x9a8_64;
            if (((((uint8_t)v114 & 0x20) == 0) & (uint8_t)v113) == 1) {
                v114 = v114 | 0x20;
                a1->f0x9a8_64 = v114;
            }
            sub_1418a9850(((struct class_1462e6510 *)(a1->f0x10_64)), v114, a3);
            sub_14303c6a0(a1);
            sub_14303cbb0(a1, __noarg, __noarg);
            sub_141677b30(a1, a3);
            v115 = a1->f0x7f0_64;
            if ((v115 >> 29) & 1) {
                if ((v47 & 0xfffffffe) != 2) {
                    a1->f0x7f0_64 = v115 & 0xffffffffdfffffff;
                } else {
                    v116 = ((uint64_t)(sub_1408fe800(v111, v112)));
                    if (((v116 == 0) | (local_270 == 0)) != 0) {
                        a1->f0x7f0_64 = v115 & 0xffffffffdfffffff;
                    } else {
                        sub_143041660(((struct s_1400016d0_33 *)(local_270)), a2, a3, *(uint32_u *)v116);
                        v117 = a1->f0x7f0_64;
                        if ((v117 >> 29) & 1) {
                            a1->f0x7f0_64 = v117 & 0xffffffffdfffffff;
                        }
                    }
                }
            }
            v118 = a1->f0x9a8_64;
            if (((uint32_t)v118 & 0x2002) == 2) {
                a3->f0xee_8 = a3->f0xee_8 | 4;
                sub_144f1b5f0(((struct class_1462e6510 *)(a2)), 0);
                v118 = a1->f0x9a8_64;
                if (((uint8_t)v118 & 2) != 0) {
                    v118 = v118 & 0xfffffffffffffffd;
                    a1->f0x9a8_64 = v118;
                }
            }
            if (((uint8_t)v118 & 0x10) != 0) {
                a1->f0x7f9_8 = a1->f0x7f9_8 | 4;
                sub_142b4d170(a2);
            }
            sub_1414b6bb0(a3);
            if (a3->f0x30_8 == 3) {
                v119 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
                if (v119 != 0) {
                    v120 = (void *)(v119 + 8144);
                    sub_140bd3520(((struct s_140030170_0 *)(v120)));
                    sub_140437dc0(((struct s_140030170_0 *)(v120)));
                    sub_140a00ca0(((struct s_140030170_0 *)(v120)));
                    sub_140fc8c50(((struct s_140030170_0 *)(v120)));
                    v121 = (struct s_141315f30_1 *)sub_1408fe800(v111, v112);
                    if (v121 != NULL) {
                        sub_141315f30(a3, v121);
                    }
                }
            }
            if ((int8_t)a1->f0x9ab_8 > -1) {
                v103 = 3;
                v104 = 3;
            } else if ((uint8_t)sub_141313f20(a3, a2, v45, 1, 0, 0) == 0) {
                v103 = 3;
                v104 = 3;
            } else {
                sub_141fec1c0(a2, 0, 31, __noarg);
                v122 = a2->f0x9c_32;
                v123 = (struct s_14303fc50_49 *)sub_1450da490(v122);
                if (v123 == NULL || (v123->f0x12_8 & 0x40) == 0) {
                    if ((uint8_t)sub_1451a3890(v122) == 0) {
                        v124 = (struct s_14303fc50_51 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 33, 0, 1, 5);
                        if (v124 == NULL) {
                            v103 = 3;
                            v104 = 3;
                        } else {
                            v125 = v124->f0x70_64;
                            v126 = (void *)(((uint64_t)v124 + 31) & 0xfffffffffffffff0);
                            if (v125 != 0) {
                                ((fn_t)v125)(v126);
                            }
                            if (v126 != NULL) {
                                *(ptr_u *)(((char *)(v126)) + 8) = a2;
                            }
                            v124->f0x60_64 = (uint64_t)sub_143040fe0;
                            v124->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v124->f0x70_64 = (uint64_t)sub_140004380;
                            v103 = 3;
                            v104 = 3;
                        }
                    } else {
                        v127 = (struct s_14303fc50_50 *)sub_1450da490(v122);
                        v128 = v127->f0x10_32;
                        if ((v128 >> 23) & 1) {
                            v103 = 3;
                            v104 = 3;
                        } else {
                            v127->f0x10_32 = v128 | 0x800000;
            if (__builtin_expect(!!(a3->f0x30_8 == 3), 0)) {
                                v103 = 3;
                                v104 = 3;
                            } else {
                                ((fn_t)v127->f0x30_64)(((char *)((void *)v127)) + 24, 23);
                                v103 = 3;
                                v104 = 3;
                            }
                        }
                    }
                } else {
                    v103 = 3;
                    v104 = 3;
                }
            }
        } else {
            if (!(v3 >= v4)) {
                if ((a1->f0x9aa_8 & 0x20) == 0) {
                    v103 = 0;
                    v104 = 2;
                    goto L_b113;
                }
                *(uint32_u *)local_1a8 = 0;
                sub_145ed2250(((struct s_145ed2250_0 *)(local_b8)), local_1a8);
                if (__builtin_expect(!!(v123 == NULL || (v123->f0x12_8 & 0x40) == 0), 0)) {
                    v103 = 0;
                    v104 = 2;
                    goto L_b113;
                }
            }
            if ((v101 >> 36) & 1) {
                v105 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_1a8))->ctor(a2, a3, 0, 0, 1);
                v105->vt->vf1(v105, local_1a8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
                v106 = a1->f0x7f0_64;
                if ((v106 & 0x1000000000) != 0) {
                    a1->f0x7f0_64 = v106 & 0xffffffefffffffff;
                }
            }
            if ((a1->f0x9aa_8 & 0x10) == 0) {
                v103 = 15;
                v104 = 1;
            } else {
                v107 = ((char *)((void *)a1)) + 544;
                local_1b8 = v_fadd32x4(*(uint128_t *)v107, u128(0x3f800000, 0x0));
                VCALL(a2, 47)(a2, &local_1b8, 1, 1, 0);
                v108 = a2->f0x30_8;
                        if (__builtin_expect(!!((v128 >> 23) & 1), 0)) {
                    v109 = (struct s_141cc8640_0 *)sub_144e63d10(a2->f0x9c_32);
                    if (v109 != NULL) {
                        sub_141cc8640(v109, 10.0f, 1, 0, 0);
                    }
                } else if (v108 == 4) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 1, 0, 1, 0, 0);
                }
                v110 = a1->f0x9a8_64;
                if (((uint32_t)v110 & 0x300000) == 0) {
                    *(uint128_t *)v107 = 0;
                    v103 = 2;
                    v104 = 1;
                } else {
                    a1->f0x9a8_64 = v110 & 0xffffffffffcfffff;
                    *(uint128_t *)v107 = 0;
                    v103 = 2;
                    v104 = 1;
                }
            }
        }
    L_b113:
        *(uint32_u *)a7 = v103;
        sub_1409edeb0(((struct class_146506700 *)(local_b8)));
        return v104;
    }
    *(uint32_u *)v1 = a1->f0x510_32;
    return v2;
}

uint64_t sub_143040da0(void *a1, uint64_t a2)
{
    uint64_t r9;

    return sub_141fec1c0(((void *)(*(uint64_u *)a1)), (a2 & 0xffffffffffffff00) | 1, 31, r9);
}

void sub_143040db0(struct s_143040db0_0 *a1, struct s_143040db0_1 *a2, struct s_143040db0_2 *a3, struct s_144ef3fe0_0 *a4, uint32_t a5)
{
    struct s_143040db0_2 *v1;
    struct class_1462b03e0 *v2;
    uint8_t local_d8[208];

    if (__builtin_expect(!!(a1 == NULL || a5 == 15 || a1->f0x10_32 != 2), 0)) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        if (a3 == NULL) {
            v1 = NULL;
        } else {
            v1 = a3->f0x30_8 == 3 ? a3 : NULL;
        }
        ((struct class_14622b180 *)((struct class_14622b180 *)local_d8))->ctor(a2, a4, v1);
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, local_d8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    }
    return;
}

uint64_t sub_143040e20(struct s_143040e20_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v15, v16, v17;
    uint64_t v2, v8;
    struct s_143040e20_33 *v3;
    void *v6, *v12, *v18, *v19, *v20, *v21;
    struct s_143040e20_34 *v9;
    struct s_143040e20_35 *v14;
    uint8_t v22;
    uint128_t local_40;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = a1->f0x64_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return v2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return v2;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)), 1)) {
        return v2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = a1->f0x68_32;
    if (v13 == 0x1ffff) {
        return v2;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
        return v2;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        return v2;
    }
    v19 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v20 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    v21 = ((char *)(v18)) + v15 * v14->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = a1->f0x6c_8;
    local_40 = 0;
    v2 = sub_14303c8d0(a1, ((struct s_1400016d0_33 *)(v19)), ((struct s_1400016d0_33 *)(v20)), ((struct s_1408fe640_0 *)(v21)), 0, 0, v22, __unset(stack_40), __unset(stack_48));
    if (*(uint8_t *)(((char *)(v19)) + 48) == 3) {
        return sub_141ff0860(((struct s_1400016d0_33 *)(v19)), ((struct s_1400016d0_33 *)(v20)), ((uint64_t)(sub_1408fe800(a1->f0x40_32, a1->f0x58_8))));
    }
    return v2;
}

struct s_143040fe0_16 *sub_143040fe0(struct s_143040fe0_0 *a1)
{
    struct s_143040fe0_16 *v1;
    uint32_t v2;

    v1 = (struct s_143040fe0_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 23) & 1)) {
            v1->f0x10_32 = v2 | 0x800000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 23)));
            }
        }
    }
    return v1;
}

void sub_143041040(struct s_143041040_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143041040_32 *v3;
    void *v6;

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
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_141dfbe60(((struct class_1462e6510 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 4, a1->f0x4_32, 0, 0);
            }
        }
    }
    return;
}

void sub_1430410d0(struct s_1430410d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    struct s_1430410d0_32 *v2;
    struct s_1430410d0_33 *v3;
    struct s_142d8ffd0_0 *v4;
    struct s_1430410d0_34 *v5;
    struct s_1430410d0_35 *v7;
    int32_t v8;
    uint64_t v9, v10, v11, v16;
    v256_t v12, v14;
    uint128_t v13, v15;
    uint8_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint8_t local_130;
    uint32_t local_128;
    uint8_t local_120;
    uint32_t local_114;
    uint8_t local_110[20];
    uint8_t local_f8[88];
    uint64_t local_94;
    uint8_t local_88[64];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return;
    }
    v2 = (struct s_1430410d0_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        return;
    }
    sub_141b291b0(a1->f0x30_8, v1);
    v3 = (struct s_1430410d0_33 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
    if ((uint32_t)sub_14540bfc0(v3->f0x310_32, v3->f0x314_32) == 0) {
        return;
    }
    v4 = (struct s_142d8ffd0_0 *)sub_1450f21c0(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1430410d0_34 *)sub_140b07760(((struct class_1462e6510 *)(a1)));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x8b0_32;
    }
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[80] = 0;
    local_114 = a2;
    *(uint64_u *)&local_110[8] = 0;
    *(uint32_u *)&local_110[16] = 0;
    *(uint8_t *)local_110 = 1;
    local_94 = 0xffffffff3f800000;
    *(uint64_u *)&local_f8[16] = 0x3f800000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0x3f800000;
    *(uint128_t *)&local_f8[64] = 0;
    sub_141d006d0(((struct s_1411b4a70_33 *)(local_110)), ((struct s_140086830_43 *)(local_88)), &local_114, ((struct s_14001b020_1 *)(&local_94)));
    if (*(uint8_t *)&local_88[8] == 0) {
        v7 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_88));
        v7->f0x0_f32 = f32_min_x86(v7->f0x0_f32, 1.0f);
        v8 = v7->f0x4_32;
        v7->f0x4_32 = v8 > -1 ? v8 : -1;
    }
    if (!(as_f32((uint32_t)sub_14305fc00(((struct s_14435fe40_1 *)(local_110)), ((struct class_1462e6510 *)(a1)), ((struct s_14305fc00_2 *)(local_f8)), 0.0)) >= 0.0f) || *(uint64_u *)&local_f8[8] == 0) {
        local_140 = v6;
        local_128 = 0x3f400000;
        local_138 = 0xee717723;
        local_120 = 0;
        local_130 = 0;
        local_148 = 0;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v11 = 0;
    } else {
        local_140 = v6;
        local_128 = 0x3f400000;
        local_138 = 0xee717723;
        v12 = *(v256_u *)&local_f8[32];
        v13 = *(uint128_t *)&local_f8[64];
        v14 = *(v256_u *)&local_f8[16];
        local_120 = 0;
        local_130 = 0;
        local_148 = 0;
        *(v256_u *)&local_88[16] = v12;
        *(v256_u *)local_88 = v14;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v11 = (uint64_t)local_88;
    }
    sub_142d8ffd0(v4, v9, v10, ((struct s_142d8ffd0_3 *)(v11)), local_148, local_140, local_138, local_130, local_128, local_120);
    if (*(uint16_u *)&local_110[18] != 0) {
        v16 = *(uint64_u *)&local_110[8];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}
