#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/peds/peds_140435aa0.h"
#include "americas/src/sub_story/game/peds/peds_140435af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/stats/stats_14046abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/scene/scene_140737780.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140960750.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/scene/scene_140984190.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409b1cc0.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29540.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69400.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/peds/peds_140ddebc0.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/task/ai_140f03790.h"
#include "americas/src/sub_story/game/camera/camera_140f09b80.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411d64d0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141281d90.h"
#include "americas/src/sub_story/game/peds/peds_1412d50f0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14134d470.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390620.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/peds/peds_141563d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141776510.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1417e1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a4f6f0.h"
#include "americas/src/sub_story/game/scene/scene_141b23560.h"
#include "americas/src/sub_story/game/text/text_141be2ff0.h"
#include "americas/src/sub_story/game/system/system_141d12f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56630.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142015c80.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420619e0.h"
#include "americas/src/sub_story/game/audio/audio_14207bb20.h"
#include "americas/src/sub_story/game/physics/physics_1420abfe0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac060.h"
#include "americas/src/sub_story/game/scene/scene_1420db140.h"
#include "americas/src/sub_story/game/streaming/streaming_1422de4a0.h"
#include "americas/src/sub_story/game/camera/camera_142440ee0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/peds/peds_1426392e0.h"
#include "americas/src/sub_story/game/stats/stats_142950c40.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/physics/physics_142bc3700.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cbf50.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/peds/peds_143983e00.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/task/ai_143a88c60.h"
#include "americas/src/sub_story/game/task/ai_143a88ca0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/physics/physics_14405b630.h"
#include "americas/src/sub_story/game/audio/audio_1443a2d20.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"
#include "americas/src/sub_story/game/camera/camera_144d967e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144e9d800.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f8020.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452a9350.h"
#include "americas/src/sub_story/game/audio/audio_1452ae440.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/camera/camera_1453fba30.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/system/system_1454dbf50.h"
#include "americas/src/sub_story/game/system/system_1454dc080.h"
#include "americas/src/sub_story/game/system/system_1454dc660.h"
#include "americas/src/sub_story/game/system/system_1454e39d0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"
#include "americas/src/sub_story/game/peds/peds_1459e8800.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb40a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6240.h"
#include "americas/src/sub_story/game/renderer/renderer_145c047d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"
#include "americas/src/sub_story/game/peds/peds_145ef5080.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_140f7f0f0(uint128_t a1)
{
    struct s_140f7f0f0_32 *v1;
    int64_t v2, v31;
    int32_t v3;
    uint64_t v4, v8, v15, v16, v18, v19, v28, v29, v33;
    void *v5, *v6, *v14, *v35, *v37, *v39, *v40, *v41, *v42, *v46, *v47;
    uint32_t v7, v11, v12, v13, v17, v21, v22, v23, v26, v27, v30, v32, v36, v38, v45;
    struct s_140f7f0f0_35 *v9;
    struct s_140f7f0f0_34 *v10;
    struct s_140f7f0f0_37 *v20;
    uint8_t v24, v43;
    struct s_140f7f0f0_36 *v25;
    struct s_140f7f0f0_38 *v34;
    struct s_140f7f0f0_39 *v44;
    struct s_140f7f0f0_33 *v48, *v49;
    uint64_t local_60;

    *(ptr_u *)&g_148618340 = (void *)&g_148618358;
    *(uint32_u *)&g_148618350 = 0;
    *(ptr_u *)&g_148618348 = (void *)&g_1486b8360;
    *(uint32_u *)&g_149ce23c0 = 0;
    sub_140f7fc50();
    v1 = ((struct s_140f7f0f0_32 *)(*(ptr_u *)&g_14aaeb788));
    while (v1 != NULL) {
        sub_140f7f990(((struct s_140a294e0_0 *)(v1)));
        v1 = (struct s_140f7f0f0_32 *)v1->f0x0_64;
    }
    if (*(int32_u *)&g_14aaeb710 > 0) {
        v3 = 4;
        v2 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)&g_14aaeb718;
            v6 = ((char *)(v5)) + v2 * 208;
            v7 = *(uint32_u *)(((char *)(v6)) + 116);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
                v9 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    v12 = v10->f0x30_32;
                    v9 = (struct s_140f7f0f0_35 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64);
                }
            }
            v13 = *(uint32_u *)&g_14aaeb740;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = *(ptr_u *)&g_14aaeb748;
                v15 = (uint64_t)v13 << 5;
                local_60 = (uint64_t)v14;
                v16 = 0;
                for (;;) {
                    v17 = *(uint32_u *)(((char *)(v14)) + v16 + 16);
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (__builtin_expect(!!(v18 == 0x1ffff), 0)) {
                        v19 = 0;
                    } else {
                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v20 == NULL), 0)) {
                            v19 = 0;
                        } else {
                            v21 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                            v22 = v20->f0x30_32;
                            v19 = (((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v22) ^ v22)) != 0 ? 0 : v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64;
                        }
                    }
                    if (v19 == (uint64_t)v9) goto L_b23;
                    v16 = v16 + 32;
                    if (v15 == v16) break;
                }
            }
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v23 = (uint32_t)v4 + 1;
                memcpy(((char *)(v5)) + (int64_t)(int32_t)v4 * 208, v6, 208);
                v4 = v23;
            } else {
                v24 = v9->f0x30_8;
                v25 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                v26 = (uint32_t)(((uint64_t)v9 - v25->f0x0_64) / v25->f0x8_32) << 2;
                if (((v3 > 0) & ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v24 << 4)) + ((uint64_t)(v26 >> 5) << 2)) >> (v26 & 0x1f)) & 1)) != 1) {
                    v27 = (uint32_t)v4 + 1;
                    memcpy(((char *)(v5)) + (int64_t)(int32_t)v4 * 208, v6, 208);
                    v4 = v27;
                } else {
                    v3 = v3 - 1;
                    sub_140f81230(((struct s_140f81230_0 *)(v6)));
                }
            }
        L_b23:
            v2 = v2 + 1;
            if (v2 >= *(int32_u *)&g_14aaeb710) break;
        }
    } else {
        v3 = 4;
        v4 = 0;
    }
    if (*(int32_u *)&g_14aaeb740 > 0) {
        v28 = 116;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        for (;;) {
            v32 = *(uint32_u *)(*(uint64_u *)&g_14aaeb718 + v28);
            v33 = (uint64_t)v32 & 0x1ffff;
            if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
                v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                if (v34 == NULL) {
                    v35 = *(ptr_u *)&g_14aaeb748;
                    *(v256_u *)(((char *)(v35)) + ((int64_t)(int32_t)v30 << 5)) = *(v256_u *)(((char *)(v35)) + v29);
                    v30 = v30 + 1;
                } else {
                    v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                    if (((v36 >> 17) & 0x3ff) != v32 >> 22) {
                        v37 = *(ptr_u *)&g_14aaeb748;
                        *(v256_u *)(((char *)(v37)) + ((int64_t)(int32_t)v30 << 5)) = *(v256_u *)(((char *)(v37)) + v29);
                        v30 = v30 + 1;
                    } else {
                        v38 = v34->f0x30_32;
                        if ((v36 & v38) != v38) {
                            v39 = *(ptr_u *)&g_14aaeb748;
                            *(v256_u *)(((char *)(v39)) + ((int64_t)(int32_t)v30 << 5)) = *(v256_u *)(((char *)(v39)) + v29);
                            v30 = v30 + 1;
                        } else {
                            v40 = (void *)v34->f0x0_64;
                            if (v40 == NULL) {
                                v41 = *(ptr_u *)&g_14aaeb748;
                                *(v256_u *)(((char *)(v41)) + ((int64_t)(int32_t)v30 << 5)) = *(v256_u *)(((char *)(v41)) + v29);
                                v30 = v30 + 1;
                            } else {
                                v42 = ((char *)(v40)) + (uint32_t)v33 * v34->f0x8_32;
                                v43 = *(uint8_t *)(((char *)(v42)) + 48);
                                v44 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                                v45 = (uint32_t)(((uint64_t)v42 - v44->f0x0_64) / v44->f0x8_32) << 2;
                                if (__builtin_expect(!!(((v3 > 0) & ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v43 << 4)) + ((uint64_t)(v45 >> 5) << 2)) >> (v45 & 0x1f)) & 1)) != 1), 0)) {
                                    v46 = *(ptr_u *)&g_14aaeb748;
                                    *(v256_u *)(((char *)(v46)) + ((int64_t)(int32_t)v30 << 5)) = *(v256_u *)(((char *)(v46)) + v29);
                                    v30 = v30 + 1;
                                } else {
                                    v3 = v3 - 1;
                                    sub_140f82140(((struct s_140f82140_0 *)(*(uint64_u *)&g_14aaeb748 + v29)));
                                }
                            }
                        }
                    }
                }
            } else {
                v47 = *(ptr_u *)&g_14aaeb748;
                *(v256_u *)(((char *)(v47)) + ((int64_t)(int32_t)v30 << 5)) = *(v256_u *)(((char *)(v47)) + v29);
                v30 = v30 + 1;
            }
            v31 = v31 + 1;
            v29 = v29 + 32;
            v28 = v28 + 208;
            if (v31 >= *(int32_u *)&g_14aaeb740) break;
        }
    } else {
        v30 = 0;
    }
    if (v3 >= 1) {
        if (__builtin_expect(!!((int32_t)v4 > 0), 0)) {
            v4 = (uint32_t)v4 - 1;
            sub_140f81230(((struct s_140f81230_0 *)(v4 * 208 + *(uint64_u *)&g_14aaeb718)));
        } else if ((int32_t)v30 > 0) {
            sub_140f82140(((struct s_140f82140_0 *)(*(uint64_u *)&g_14aaeb748 + ((uint64_t)v30 << 5) - 32)));
            v30 = v30 - 1;
        }
    }
    *(uint32_u *)&g_14aaeb710 = v4;
    *(uint32_u *)&g_14aaeb740 = v30;
    if (*(uint32_u *)*(uint64_u *)&g_14aaeb778 < 4) {
        sub_1433638d0();
    }
    v48 = ((struct s_140a294e0_0 *)(*(ptr_u *)&g_14aaeb788));
    while (v48 != NULL) {
        v49 = (struct s_140f7f0f0_33 *)v48->f0x0_64;
        if (__builtin_expect(!!((v48->f0xec_8 & 0x10) == 0), 1)) {
            if ((uint8_t)sub_140f7fe50(v48, a1) != 0) {
                sub_140f7f660(v48);
                v48 = v49;
                continue;
            }
        }
        sub_140f81130(v48);
        v48 = v49;
    }
    sub_140f7f590(); return;
}

void sub_140f7f590(void)
{
    struct s_140f7f590_32 *v1, *v7;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_140a29530_0 *v6;

    v1 = ((struct s_140f7f590_32 *)(*(ptr_u *)&g_14aaeb7b0));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef44;
    for (;;) {
        v3 = v1->f0x28_32;
        if (v3 == 0) {
            v1 = (struct s_140f7f590_32 *)v1->f0x0_64;
        } else if (v3 + 4 <= v2) {
            v4 = (void *)v1->f0x20_64;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v1->f0x20_64 = 0;
            }
            if (v1->f0x18_64 != 0) {
                v5 = sub_140f811d0(v1->f0x10_32, 0);
                *(uint64_u *)&g_148758580 = *(uint64_u *)&g_148758580 - v5;
                if (__builtin_expect(!!(*(uint8_t *)&g_14aaec140 != 1), 0)) {
                    sub_14186c9c0(v1->f0x18_64);
                } else {
                    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)v1)) + 8)));
                }
                v1->f0x18_64 = 0;
            }
            v6 = ((struct s_1402f1f00_0 *)(*(ptr_u *)&g_14aaeb790));
            v7 = (struct s_140f7f590_32 *)v1->f0x0_64;
            sub_140a29540(&g_14aaeb7a8, v1);
            sub_140a29530(v6, v1);
            v1 = v7;
        } else {
            v1 = (struct s_140f7f590_32 *)v1->f0x0_64;
        }
        if (v1 == NULL) break;
    }
    return;
}

void sub_140f7f660(struct s_140f7f660_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v10;
    struct s_140f7f660_33 *v3;
    struct s_140f7f660_32 *v4;
    struct s_140f7f7d0_1 *v7;
    struct s_140f7f7d0_0 *v8;
    float v9;
    uint8_t v11;
    bool v12, v13;
    uint128_t v14, v15;
    uint128_t local_38;

    v1 = a1->f0xc0_32;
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
            v3 = (struct s_140f7f660_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((uint32_t)sub_140f806c0(a1->f0x8_32, ((struct s_1409b24e0_0 *)(a1->f0x20_64)), 0) == 0) {
        return;
    }
    v7 = (struct s_140f7f7d0_1 *)sub_144f56f90(((void *)(v3->f0x28_64)));
    v8 = (struct s_140f7f7d0_0 *)sub_144f56f90(((void *)(*(uint64_u *)(a1->f0xa0_64 + 40))));
    if (v7 != NULL && v8 != NULL) {
        sub_140f7f7d0(v8, v7);
        v9 = a1->f0x314_f32;
        v10 = sub_1451b40d0();
        v11 = a1->f0xd8_8;
        v12 = v11 == 1;
        v13 = v11 != 2;
        v14 = (uint128_t)as_u32(v9 * *(float_u *)((v13 ? (v12 ? (uint64_t)&g_14aaec0a0 : (uint64_t)&g_14aaec070) : (uint64_t)&g_14aaec0d0) + ((uint64_t)(uint8_t)v10 << 2) + 8));
        if (*(uint64_u *)(v13 ? (v12 ? (uint64_t)&g_148758590 : (uint64_t)&g_148758588) : (uint64_t)&g_148758598) == 0) {
            v15 = 0;
        } else {
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 320);
        }
        local_38 = v15;
        sub_140f7f880(((struct s_140f7f880_0 *)(v8)), v11, v14, &local_38);
    }
    return;
}

void sub_140f7f7d0(struct s_140f7f7d0_0 *a1, struct s_140f7f7d0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a1->f0x680_64 = a2->f0x680_64;
    a1->f0x8ac_32 = ((uint32_t)a1->f0x8af_8 << 24) | (a2->f0x8ac_32 & 0xffffff);
    memcpy(((char *)((void *)a1)) + 68, ((char *)((void *)a2)) + 68, 1580);
    *(uint128_u *)(((char *)((void *)a1)) + 1032) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1048) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1056) = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 1064) = 0;
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1144) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1152) = 0xffffffffffffffff;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

void sub_140f7f880(struct s_140f7f880_0 *a1, uint8_t a2, uint128_t a3, void *a4)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12;
    bool v2, v3;
    uint64_t v4, v5;

    __unknown("unlifted vcvtps2ph",   a3,   &v1);
    v2 = a2 == 1;
    v3 = a2 == 2;
    v4 = v3 ? (uint64_t)&g_14aaec0d0 : (v2 ? (uint64_t)&g_14aaec0a0 : (uint64_t)&g_14aaec070);
    v5 = a2 != 2 ? (v2 ? (uint64_t)&g_14aaec00c : (uint64_t)&g_14aaec004) : (uint64_t)&g_14aaec014;
    *(uint128_u *)(((char *)((void *)a1)) + 1048) = *(uint128_t *)(v4 + 32);
    *(uint128_u *)(((char *)((void *)a1)) + 1064) = *(uint128_t *)a4;
    v6 = *(uint32_u *)(v4 + 4);
    v7 = *(uint32_u *)(v4 + 24);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)(g_14aaeb710 + (v3 ? 2496 : (a2 != 1 ? (uint64_t)2400 : 2448))),   &v8);
    __unknown("unlifted vcvtps2ph",   v6,   &v9);
    __unknown("unlifted vcvtps2ph",   v7,   &v10);
    a1->f0x408_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v8, v1, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v4 + 16),   &v11);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v5 + 4),   &v12);
    a1->f0x410_32 = ((uint32_t)v12 << 16) | (uint16_t)v11;
    a1->f0x414_32 = *(uint32_u *)(v4 + 20);
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, __noarg, __noarg); return;
}

void sub_140f7f990(struct s_140f7f990_0 *a1)
{
    uint32_t v1, v4, v5, v10, v15;
    uint64_t v2;
    struct s_140f7f990_32 *v3;
    void *v6, *v7, *v16, *v17;
    struct s_140f7f990_33 *v8;
    struct s_140f7f990_34 *v9;
    uint16_t v11;
    bool v12;
    int64_t v13;
    struct s_140f833e0_1 *v14;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    a1->f0x18_64 = 0;
    v1 = a1->f0xc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_140f817b0(a1); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_140f817b0(a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_140f817b0(a1); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_140f817b0(a1); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_140f817b0(a1); return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (sub_144e258f0(((struct s_1400016d0_33 *)(v7))) == 0) {
        sub_140f817b0(a1); return;
    }
    v8 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v7)) + 40)));
    if (v8 == NULL || v8->f0x8_64 == 0) {
        sub_140f817b0(a1); return;
    }
    v9 = (struct s_140f7f990_34 *)sub_140f7fba0(a1, ((struct s_1400016d0_33 *)(v7)));
    a1->f0x18_64 = (uint64_t)v9;
    if (v9 == NULL) {
        sub_140f817b0(a1); return;
    }
    v10 = a1->f0xdc_32;
    v11 = v9->f0x46_16;
    v12 = v10 != v11;
    if (v12) {
        a1->f0xdc_32 = v11;
        v13 = v11;
    } else {
        v13 = v10;
    }
    v14 = (struct s_140f833e0_1 *)sub_140f7fb60(*(uint32_u *)(((char *)(v7)) + 156), v13, &local_40);
    if (v14 == NULL) {
        sub_140f817b0(a1); return;
    }
    v15 = local_40;
    if (a1->f0xe0_32 != v15) {
        a1->f0xe0_32 = v15;
        sub_140f810c0(a1, v14);
    } else if (v12) {
        sub_140f810c0(a1, v14);
    }
    v16 = (void *)a1->f0x28_64;
    if (v16 != NULL) {
        if ((uint8_t)sub_1455347e0(((char *)(v16)) + 8) != 0) {
            sub_140f833e0(a1, v14, a1->f0xe4_32);
        }
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    v17 = (void *)a1->f0x30_64;
    if (v17 != NULL) {
        if ((uint8_t)sub_1455347e0(((char *)(v17)) + 8) != 0) {
            a1->f0x91_8 = 0;
            if ((uint8_t)sub_140f85750(((uint64_t)(a1)), ((struct s_1400016d0_33 *)(v7)), ((char *)((void *)a1)) + 80, local_3c, ((uint64_t)(local_38))) == 0) {
                sub_140f817b0(a1);
            }
        }
    }
    return;
}

void *sub_140f7fb60(uint32_t a1, int32_t a2, void *a3)
{
    struct s_140f7fb60_32 *v1;
    void *v2;
    struct s_140f7fb60_33 *v3;

    v1 = (struct s_140f7fb60_32 *)sub_140f806a0(a1, a3);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x50_64;
        if (v2 != NULL) {
            v3 = ((struct s_14005b8c0_36 *)(*(ptr_u *)*(uint64_u *)v2));
            return v3->f0x36_16 > a2 ? (void *)v3 : NULL;
        }
    }
    return NULL;
}

uint64_t sub_140f7fba0(struct s_140f7fba0_0 *a1, struct s_140f7fba0_1 *a2)
{
    struct s_140f7fba0_32 *v1;
    struct s_140f7fc10_0 *v2;
    struct s_140f7fba0_33 *v3;
    uint16_t v4;
    uint8_t local_1c[4];

    v1 = (struct s_140f7fba0_32 *)sub_1454dbf50(a2->f0x9c_32, local_1c);
    if (v1 != NULL) {
        v2 = (struct s_140f7fc10_0 *)v1->f0xf0_64;
        if (v2 != NULL) {
            v3 = (struct s_140f7fba0_33 *)sub_144e258f0(a2);
            v4 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 32) + (int64_t)(int16_t)a1->f0xc8_16 * 112 + 26);
            return ((uint64_t)(sub_140f7fc10(v2, v4)));
        }
    }
    return 0;
}

void *sub_140f7fc10(struct s_140f7fc10_0 *a1, int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;
    int32_t v5;

    v1 = a1->f0x6_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + (v3 << 3);
        v5 = *(uint32_u *)(((char *)(v4)) + 12);
        if (v5 == a2) {
            return ((char *)((void *)a1)) + *(uint32_u *)(((char *)(v4)) + 16);
        }
        if (v5 > a2) break;
        if (v2 != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return NULL;
}

void sub_140f7fc50(void)
{
    int32_t v1;
    float v2, v12;
    void *v3, *v5, *v14;
    int64_t v4, v22;
    uint32_t v6, v9, v10, v16, v17;
    uint64_t v7, v18;
    struct s_140f7fc50_32 *v8;
    struct s_140cdbe10_0 *v11;
    struct s_140f7fc50_33 *v13;
    uint8_t v15;
    v256_t v19, v20, v21;
    uint8_t local_7c[4];
    uint8_t local_78[16];

    v1 = *(uint32_u *)&g_14aaeb7d4 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = ((char *)((void *)&g_14aaeb858)) + ((uint64_t)(uint32_t)v1 << 7);
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = ((char *)(v3)) - 120;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if ((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_140cdbe10_0 *)((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64);
                }
                v12 = *(float_u *)v3;
                if (!(v12 > 5.0f) && v11 != NULL) {
                    *(float_u *)v3 = v12 + v2;
                    v13 = (struct s_140f7fc50_33 *)sub_143365640(v11, *(uint16_u *)(((char *)(v3)) - 24));
                    if (v13 == NULL) goto L_b7;
                    v13->f0x308_32 = *(uint32_u *)(((char *)(v3)) - 8);
                    v14 = ((char *)(v3)) - 4;
                    v15 = (v13->f0xec_8 & 0xfd) | ((*(uint8_t *)v14 << 1) & 2);
                    v13->f0xec_8 = (v15 & 0xfb) | ((*(uint8_t *)v14 << 1) & 4);
                    v13->f0xec_8 = v15;
                    if ((uint8_t)sub_140f85750(((uint64_t)(v13)), v11, ((char *)(v3)) - 104, local_7c, ((uint64_t)(local_78))) == 0) {
                        sub_140f817b0(v13);
                    }
                }
            }
        }
        v16 = *(uint32_u *)&g_14aaeb7d4;
        v17 = v16 - 1;
        if (__builtin_expect(!!((uint32_t)v4 != v16), 0)) {
            v18 = (uint64_t)v17 << 7;
            v19 = *(v256_u *)(g_14aaeb7e0 + v18);
            v20 = *(v256_u *)(g_14aaeb800 + v18);
            v21 = *(v256_u *)(g_14aaeb820 + v18);
            *(v256_u *)(((char *)(v3)) - 24) = *(v256_u *)(g_14aaeb840 + v18);
            *(v256_u *)(((char *)(v3)) - 56) = v21;
            *(v256_u *)(((char *)(v3)) - 88) = v20;
            *(v256_u *)v5 = v19;
        }
        *(uint32_u *)&g_14aaeb7d4 = v17;
    L_b7:
        v3 = ((char *)(v3)) - 128;
        v22 = v4 - 1;
        if (v4 < 2) break;
        v4 = v22;
    }
    return;
}

int8_t sub_140f7fe50(struct s_140f7fe50_0 *a1, uint128_t a2)
{
    int32_t v1, v4, v5, v13, v22;
    uint64_t v2, v16;
    struct s_140f7fe50_32 *v3;
    void *v6, *v7, *v8, *v10, *v29, *v33, *v34, *v35, *v36, *v39, *v41, *v52;
    struct s_140f7fe50_33 *v9;
    uint8_t v11, v18, v28;
    struct s_140f7fe50_34 *v12;
    int8_t v14;
    struct s_140f7fe50_39 *v15;
    struct s_140f7fe50_36 *v17;
    float v19, v21, v23;
    uint128_t v20, v25, v26, v27, v30, v37, v38, v40, v42, v43, v44, v45, v46, v47, v48, v49, v51, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    struct s_140f7fe50_37 *v24, *v31;
    bool v32;
    struct s_140a29530_0 *v50;
    uint8_t local_1d9[9];
    uint8_t local_1cc[132];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = a1->f0xc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        v8 = ((char *)(v7)) + 156;
                        v9 = (struct s_140f7fe50_33 *)sub_140f806a0(*(uint32_u *)v8, local_1cc);
                        if (v9 != NULL) {
                            if (sub_144e258f0(((struct s_1400016d0_33 *)(v7))) != 0 && a1->f0x18_64 != 0) {
                                v10 = ((char *)(v7)) + 48;
                                v11 = *(uint8_t *)v10;
                                v12 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                                v13 = (uint32_t)(((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32) << 2;
                                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v11 << 4)) + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1) {
                                    *(uint8_t *)(((char *)((void *)a1)) + *(int32_u *)&g_14a210d10 + 238) = 1;
                                }
                                v14 = a1->f0xec_8;
                                if ((v14 & 2) != 0 && (v14 < 0 || a1->f0x20_64 != 0)) {
                                    if (__builtin_expect(!!((a1->f0xed_8 & 4) != 0), 0)) {
                                        v15 = (struct s_140f7fe50_39 *)sub_144e258f0(((struct s_1400016d0_33 *)(v7)));
                                        v16 = sub_14010a630(v15, *(uint32_u *)(*(uint64_u *)(v15->f0x1a8_64 + 32) + (int64_t)(int16_t)a1->f0xc8_16 * 112 + 8));
                                        sub_140f81f60(v7, (uint32_t)v16, ((struct s_14000e570_38 *)(a1)));
                                        a1->f0xed_8 = a1->f0xed_8 & 0xfb;
                                    }
                                    sub_140f80700(*(uint32_u *)v8, a1->f0xc8_16);
                                }
                                sub_140f809e0(((struct s_140735990_0 *)(((char *)((void *)a1)) + 240)), ((struct s_1400016d0_33 *)(v7)), a1->f0xe4_32, 0);
                                sub_144d9ed40(*(uint32_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 92));
                                if (*(uint8_t *)v10 == 2) {
                                    v17 = (struct s_140f7fe50_36 *)sub_14502b780(*(uint32_u *)v8);
                                    if (v17 != NULL) {
                                        v18 = (a1->f0xed_8 & 0xfe) | ((uint8_t)(v17->f0x254_32 >> 15) & 1);
                                        a1->f0xed_8 = v18;
                                        a1->f0xed_8 = (v18 & 0xfd) | ((uint8_t)(v17->f0x254_32 >> 15) & 2);
                                    }
                                }
                                v19 = a1->f0x318_f32;
                                if (__builtin_expect(!!(v19 > 0.0f), 0)) {
                                    a1->f0x318_f32 = f32_max_x86(v19 - as_f32((uint32_t)a2), 0.0f);
                                }
                                local_108 = *(uint128_t *)(((char *)(v7)) + 112);
                                sub_144dc3790(&local_108, local_f8);
                                ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_f8, 0,   &v20);
                                a1->f0x300_32 = v20;
                                a1->f0x304_f32 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v7)) + 144) * 0.003921569f;
                                if (__builtin_expect(!!(as_f32((uint32_t)a2) > 0.0f), 0)) {
                                    v21 = as_f32((uint32_t)a2) * *(float_u *)&g_14aaec020;
                                    v22 = *(uint128_t *)&g_14aaec030;
                                    *(uint8_t *)local_1d9 = 0;
                                    v23 = as_f32((uint32_t)a2) * 9.81f * *(float_u *)&g_14aaec01c;
                                    sub_140f80d50(a1, ((struct s_1400016d0_33 *)(v7)), local_128, local_1d9);
                                    v24 = (struct s_140f7fe50_37 *)a1->f0x10_64;
                                    if (__builtin_expect(!!(v24 != NULL), 1)) {
                                        v26 = (uint32_t)a2;
                                        v25 = *(uint128_t *)local_128;
                                        v27 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
                                        v28 = *(uint8_t *)local_1d9;
                                        v29 = ((char *)((void *)a1)) + 8;
                                        *(uint128_t *)&local_1cc[116] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                                        *(ptr_u *)&local_1d9[1] = ((char *)((void *)a1)) + 784;
                                        *(uint128_t *)&local_1cc[52] = v27;
                                        *(uint128_t *)&local_1cc[100] = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                                        v30 = v22;
                                        *(uint128_t *)&local_1cc[84] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                                        *(uint128_t *)&local_1cc[4] = v25;
                                        *(uint128_t *)&local_1cc[68] = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
                                        *(uint128_t *)&local_1cc[36] = v_fmul32x4(v27, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                                        for (;;) {
                                            v31 = (struct s_140f7fe50_37 *)v24->f0x0_64;
                                            v32 = v31 == NULL;
                                            if (!v32) {
                                                sub_1433614a0(v31);
                                            }
                                            v33 = ((char *)((void *)v24)) + 16;
                                            v34 = ((char *)((void *)v24)) + 32;
                                            v35 = ((char *)((void *)v24)) + 48;
                                            v36 = ((char *)((void *)v24)) + 352;
                                            v37 = *(uint128_t *)v36;
                                            v38 = *(uint128_t *)&local_1cc[116];
                                            v39 = ((char *)((void *)v24)) + 64;
                                            v40 = v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)v39);
                                            v41 = ((char *)((void *)v24)) + 80;
                                            v42 = v_fadd32x4(*(uint128_t *)v34, *(uint128_u *)v41);
                                            v43 = v_fadd32x4(*(uint128_t *)v35, *(uint128_u *)(((char *)((void *)v24)) + 96));
                                            *(uint128_t *)&local_1cc[20] = v40;
                                            v44 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v42, v40), v43), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
                                            v45 = v_fmuladd32x4(v37, v38, v44);
                                            v46 = v_fmul32x4(v45, *(uint128_u *)&local_1cc[4]);
                                            *(uint128_t *)v36 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)&local_1cc[100], v_fneg32x4(v_fmuladd32x4(v38, v_fmul32x4(v37, *(uint128_u *)&local_1cc[84]), v_fneg32x4(v37))));
                                            v47 = v_shuffle32x4(v46, 0, 0, 1, 2, 7);
                                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                            v49 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), *(uint128_u *)&local_1cc[68]);
                                            if ((v_fcmp_uge32x4(v49, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                v50 = ((struct s_1402f1f00_0 *)(*(ptr_u *)&g_14aaeb770));
                                                sub_140a29540(v29, v24);
                                                sub_140a29530(v50, v24);
                                                if ((v28 & 1) != 0) {
                                                    v51 = v_fmuladd32x4(v_fneg32x4(v49), *(uint128_u *)&local_1cc[4], v45);
                                                    v52 = *(ptr_u *)&local_1d9[1];
                                                    local_138 = v51;
                                                    sub_1459e8800(v52, &local_138, ((struct s_1400016d0_33 *)(v7)));
                                                    if (625.0f > a1->f0x300_f32) {
                                                        local_148 = v51;
                                                        sub_1433614b0(&local_148);
                                                    }
                                                }
                                            } else {
                                                v53 = *(uint128_t *)&local_1cc[36];
                                                v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                                v55 = v_sitof32x4(v54);
                                                v56 = v54 & u128(0x100000001, 0x100000001);
                                                v57 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v55, v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1cc[52]));
                                                v58 = v_fmul32x4(v57, v57);
                                                v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                v60 = *(uint128_t *)&v24->f0x170_32;
                                                v61 = v_fmuladd32x4(v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v58, v57), v57);
                                                v62 = v_select32x4(v_sub32x4(0, v56), v61, v59);
                                                v63 = v_select32x4(v_eq32x4(v56, 0), v61, v59);
                                                v64 = v24->f0x178_32;
                                                v65 = v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
                                                v66 = v24->f0x174_32;
                                                v67 = v_select32x4(v_eq32x4(v_sub32x4(v54, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
                                                v68 = v_fmul32x4(v60, v65);
                                                v69 = v_fmuladd32x4(v_fneg32x4(v60), v65, u128(0x8000000080000000, 0x8000000080000000));
                                                v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67);
                                                v71 = v_fmuladd32x4(v70, v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v60), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v69, v68, 0, 0, 5, 4), v68, 2, 0, 6, 4), v67, 0, 1, 6, 3));
                                                v72 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
                                                v73 = v_fsub32x4(*(uint128_t *)&local_1cc[20], v44);
                                                v74 = v_fsub32x4(v43, v44);
                                                v75 = v_fmuladd32x4(v70, v_fmul32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v69, v68, 2, 2, 4, 4), v67, 0, 5, 2, 3));
                                                v76 = v24->f0x170_32;
                                                v77 = (uint32_t)v74;
                                                v78 = v_fmuladd32x4(v70, v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v60), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 4), v67, 4, 1, 2, 3));
                                                v79 = v_fsub32x4(v42, v44);
                                                v80 = (uint32_t)v73;
                                                v81 = (uint32_t)v79;
                                                v82 = v_fmuladd32x4(v71, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v45)));
                                                v83 = v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v45)));
                                                v84 = v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v45)));
                                                v85 = v_fsub32x4(v82, v83);
                                                v86 = v_fsub32x4(v83, v84);
                                                *(uint128_t *)v33 = v84;
                                                *(uint128_t *)v39 = 0;
                                                *(uint128_t *)v34 = v83;
                                                v87 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7)), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_shuffle32x4(v85, v85, 2, 0, 5, 7)));
                                                *(v256_u *)v41 = v256(0, 0, 0, 0);
                                                *(uint128_t *)v35 = v82;
                                                v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                                                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                                v90 = v_fmul32x4(v87, rsqrtps(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))));
                                                *(uint128_t *)(((char *)((void *)v24)) + 208) = v90;
                                                *(uint128_t *)(((char *)((void *)v24)) + 224) = v90;
                                                *(uint128_t *)(((char *)((void *)v24)) + 240) = v90;
                                            }
                                            if (v32) break;
                                            v24 = v31;
                                        }
                                    }
                                }
                                if (((uint32_t)sub_140f806c0(a1->f0x8_32, ((struct s_1409b24e0_0 *)(a1->f0x20_64)), 0) != 0 || a1->f0x28_64 != 0) && (int32_t)a1->f0xdc_32 < *(uint16_u *)(*(uint64_u *)*(uint64_u *)v9->f0x50_64 + 54)) {
                                    ((void (*)(FD_ANYARGS))sub_140f80750)(local_128, v7, 0);
                                    *(uint128_t *)(((char *)((void *)a1)) + 912) = *(uint128_t *)local_128;
                                    *(uint128_t *)(((char *)((void *)a1)) + 928) = *(uint128_t *)&local_128[16];
                                    return a1->f0xec_8 & 1;
                                }
                                sub_140f817b0(a1);
                                return a1->f0xec_8 & 1;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x304_32 = 0x3f800000;
    sub_140f817b0(a1);
    return a1->f0xec_8 & 1;
}

void *sub_140f806a0(uint32_t a1, void *a2)
{
    struct s_140f806a0_32 *v1;
    void *v2;

    v1 = (struct s_140f806a0_32 *)sub_1454dbf50(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}

int32_t sub_140f806c0(uint32_t a1, struct s_140f806c0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    int32_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x10_32;
        v1 = mulhi_s32((uint32_t)v2, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v2 * 1431655766) >> 63);
    }
    return (a3 != 0 ? 0 : a1) + v1;
}

void sub_140f80700(uint32_t a1, int16_t a2)
{
    struct s_140f80700_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140f80700_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x138_64;
        if (v2 == NULL) {
            sub_141563d80(v1);
            v2 = (void *)v1->f0x138_64;
        }
        v3 = ((char *)(v2)) + ((uint64_t)((uint32_t)a2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

void sub_140f80750(void *a1, struct s_140f80750_1 *a2)
{
    void *v1;
    struct s_140f80750_32 *v2;
    struct s_140f808c0_1 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_88[32];

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a1)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = (struct s_140f80750_32 *)a2->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140f808c0_1 *)v2->f0x8_64;
    }
    if (__builtin_expect(!!((uint32_t)sub_140f808c0(a1, v3) == 0), 0)) {
        VCALL(a2, 71)(a2, local_88);
        *(uint128_t *)a1 = *(uint128_t *)local_88;
        v4 = *(uint128_t *)&local_88[16];
        *(uint128_t *)v1 = v4;
    } else {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v7 = *(uint128_t *)v1;
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = *(uint128_t *)a1;
        v12 = v_fmul32x4(v_fadd32x4(v7, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v13 = v_fmul32x4(v_fsub32x4(v7, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = (uint32_t)v12;
        v15 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6))));
        v16 = (uint32_t)v13;
        v17 = v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        *(uint128_t *)a1 = v_fsub32x4(v15, v17);
        *(uint128_t *)v1 = v_fadd32x4(v15, v17);
    }
    return;
}

int32_t sub_140f808c0(void *a1, struct s_140f808c0_1 *a2)
{
    struct s_140f808c0_32 *v1;
    uint16_t v2, v10;
    void *v3, *v9, *v11, *v12, *v15;
    uint64_t v4, v14;
    uint32_t v5, v13, v16;
    uint128_t v6, v7;
    struct s_140f808c0_33 *v8;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140f808c0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    v5 = 0;
    v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v8 = ((struct s_140f808c0_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        v9 = (void *)v8->f0x18_64;
        if (v9 == NULL) goto continue_b11;
        v10 = v8->f0x36_16;
        if (v10 == 0) goto continue_b11;
        v11 = (void *)v8->f0x20_64;
        v12 = *(ptr_u *)(a2->f0x10_64 + 16);
        if (v10 == 1) {
            v13 = *(uint32_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint16_u *)v11 << 3)) + 60);
            if (((((uint8_t)v13 & 2) == 0) | ((v13 & 0xff00) == 0)) == 0) {
                v5 = v5 + 1;
                v6 = v_fmin_x86_32x4(*(uint128_t *)v9, v6);
                v7 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(v9)) + 16), v7);
            }
        } else {
            v14 = 0;
            v15 = ((char *)(v9)) + 48;
            do {
                v16 = *(uint32_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint16_u *)(((char *)(v11)) + (v14 << 1)) << 3)) + 60);
                if (((((uint8_t)v16 & 2) == 0) | ((v16 & 0xff00) == 0)) == 0) {
                    v5 = v5 + 1;
                    v6 = v_fmin_x86_32x4(*(uint128_t *)(((char *)(v15)) - 16), v6);
                    v7 = v_fmax_x86_32x4(*(uint128_t *)v15, v7);
                }
                v14 = v14 + 1;
                v15 = ((char *)(v15)) + 32;
            } while (v10 != v14);
        }
    continue_b11:
        v4 = v4 + 1;
    } while (v4 != v2);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        *(uint128_t *)a1 = v6;
        *(uint128_t *)(((char *)(a1)) + 16) = v7;
    }
    return v5;
}

void sub_140f809e0(struct s_1433530d0_0 *a1, struct s_140f809e0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_144ec04e0_0 *v1;
    struct s_140f809e0_33 *v2;
    uint16_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (a2->f0x30_8 == 2) {
        v1 = (struct s_144ec04e0_0 *)sub_144f1bf10(a2->f0x9c_32);
        if (((v1 == NULL) | a4) == 0) {
            v2 = ((struct s_140f809e0_33 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
            v3 = v2->f0xa6_16;
            if ((((uint32_t)v3 != a3) | (v3 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 83) != 0) goto L_b39;
            }
            v4 = v2->f0xa8_16;
            if ((((uint32_t)v4 != a3) | (v4 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 84) != 0) goto L_b39;
            }
            v5 = v2->f0xaa_16;
            if ((((uint32_t)v5 != a3) | (v5 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 85) != 0) goto L_b39;
            }
            v6 = v2->f0xac_16;
            if ((((uint32_t)v6 != a3) | (v6 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 86) != 0) goto L_b39;
            }
            v7 = v2->f0xae_16;
            if ((((uint32_t)v7 != a3) | (v7 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 87) != 0) goto L_b39;
            }
            v8 = v2->f0xb0_16;
            if ((((uint32_t)v8 != a3) | (v8 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 88) != 0) goto L_b39;
            }
            v9 = v2->f0xb2_16;
            if ((((uint32_t)v9 != a3) | (v9 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 89) != 0) goto L_b39;
            }
            v10 = v2->f0xb4_16;
            if ((((uint32_t)v10 != a3) | (v10 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 90) != 0) goto L_b39;
            }
            v11 = v2->f0xb6_16;
            if ((((uint32_t)v11 != a3) | (v11 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 91) != 0) goto L_b39;
            }
            v12 = v2->f0xb8_16;
            if ((((uint32_t)v12 != a3) | (v12 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 92) != 0) goto L_b39;
            }
            v13 = v2->f0xba_16;
            if ((((uint32_t)v13 != a3) | (v13 == -1)) == 0) {
                if ((uint8_t)sub_144ec04e0(v1, 93) != 0) goto L_b39;
            }
            v14 = v2->f0xbc_16;
            if ((((uint32_t)v14 != a3) | (v14 == -1)) != 0) goto L_140f80a1a;
            if ((uint8_t)sub_144ec04e0(v1, 94) == 0) goto L_140f80a1a;
        L_b39:
            *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            return;
        }
    }
L_140f80a1a:
    sub_1453abca0(a1, a2, a3, 0);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0), 0)) {
        sub_1433530d0(a1, a2, a3); return;
    }
    return;
}

void sub_140f80d50(struct s_140f80d50_0 *a1, struct s_140f80d50_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v6, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2;
    struct s_140f80d50_32 *v3;
    int32_t v4;
    uint64_t v5;
    float v7;
    struct s_140f80d50_33 *v8;
    void *v12, *v13;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6c8[296];
    uint8_t local_598[32];

    *(uint8_t *)a4 = 0;
    if (__builtin_expect(!!(a1->f0x8_32 == 0), 1)) {
        return;
    }
    local_718 = 0;
    if (a2->f0x30_8 != 2) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_598)), a2);
        if (__builtin_expect(!!(*(uint64_u *)local_598 == 0), 0)) {
            sub_1451f5530(((struct s_1404610f0_1 *)(local_6c8)));
        } else {
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_598)), ((struct s_1404610f0_1 *)(local_6c8)), 0);
        }
        if (__builtin_expect(!!(*(uint32_u *)&local_6c8[272] == 0), 1)) {
            v1 = 0;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6c8)));
        } else if (*(uint32_u *)&local_6c8[276] == 0) {
            v1 = 0;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6c8)));
        } else {
            *(uint8_t *)a4 = 1;
            sub_140f6b510(((struct s_140acc9a0_0 *)(local_6c8)), &local_6e8);
            v1 = local_6e8;
            v2 = *(uint32_u *)&local_6c8[292];
            local_6f8 = *(uint128_t *)&local_6c8[64];
            sub_140aa8120(&local_6f8, v2, &local_718);
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6c8)));
        }
    } else {
        v3 = (struct s_140f80d50_32 *)sub_14515d910(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x94_32;
            if (v4 >= 1) {
                v5 = 0;
                v1 = 0;
                v6 = 0;
                v7 = 0.0f;
                do {
                    v8 = ((struct s_1402c4000_39 *)(*(ptr_u *)(v3->f0x98_64 + (v5 << 3))));
                    if (v8 == NULL) goto continue_b10;
                    if ((uint8_t)sub_144fbcfc0(v8->f0xa0_32, ((struct s_1400016d0_33 *)(v8->f0x110_64)), 0) == 0) {
                        if ((uint8_t)sub_144fbcfc0(v8->f0x220_32, ((struct s_1400016d0_33 *)(v8->f0x290_64)), 0) == 0) goto continue_b10;
                    }
                    v1 = v_fadd32x4(v1, *(uint128_u *)(((char *)((void *)v8)) + 176));
                    v6 = v_fadd32x4(v6, *(uint128_u *)(((char *)((void *)v8)) + 240));
                    local_718 = v6;
                    v7 = 1.0f + v7;
                continue_b10:
                    v5 = v5 + 1;
                } while ((uint64_t)v4 != v5);
                if (!(v7 > 0.0f)) goto L_b19;
                v9 = (uint128_t)as_u32(1.0f / v7);
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                local_718 = v_fmul32x4(v6, v10);
                v1 = v_fmul32x4(v10, v1);
                *(uint8_t *)a4 = 1;
                goto L_b19;
            }
        }
        local_708 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_708, local_598);
        v11 = *(uint128_t *)local_598;
        v12 = ((char *)((void *)a1)) + 736;
        v1 = *(uint128_t *)v12;
        v13 = ((char *)((void *)a1)) + 752;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, v11)) & 3) != 0) {
            *(uint128_t *)v13 = 0;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13)) & 7) != 0) {
            *(uint8_t *)a4 = 1;
            local_718 = *(uint128_t *)v13;
            goto L_b19;
        }
        v14 = *(uint128_t *)local_598;
        *(uint8_t *)local_6c8 = 0;
        local_6d8 = v14;
        v15 = sub_140039840(&local_6d8, local_6c8, &local_718, 0.0, 4);
        if (*(uint8_t *)local_6c8 != 1) {
            v1 = 0;
        } else {
            v16 = (uint32_t)v15;
            v1 = v_shuffle32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11, 4, 5, 2, 3);
            *(uint128_t *)v12 = v1;
            *(uint8_t *)a4 = 1;
            *(uint128_t *)v13 = local_718;
        }
    }
L_b19:
    if (*(uint8_t *)a4 != 1) {
        VCALL(a2, 71)(a2, local_598);
        v17 = *(uint128_t *)local_598;
        v18 = u128(0x3f800000, 0x0);
        v1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v17, *(uint128_u *)&local_598[16]), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, 1, 6, 3);
    } else {
        v18 = local_718;
    }
    v19 = v_shuffle32x4(v_fmul32x4(v18, v1), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    return;
}

void sub_140f810c0(struct s_140f810c0_0 *a1, struct s_1414209d0_1 *a2)
{
    struct s_140f81990_0 *v1;
    struct s_140f81990_0 *v2;

    v1 = (struct s_140f81990_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_140f81990(v1, 0, 1);
        a1->f0x28_64 = 0;
        sub_1414209d0(a1, a2, a1->f0xe4_32);
    }
    v2 = (struct s_140f81990_0 *)a1->f0x30_64;
    if (v2 != NULL) {
        sub_140f81990(v2, 0, 1);
        a1->f0x30_64 = 0;
    }
    return;
}

void sub_140f81130(struct s_140f81130_0 *a1)
{
    struct s_140f81130_32 *v1;
    struct s_140a29530_0 *v2;

    sub_140f817b0(a1);
    sub_140f81190(((struct s_140f81190_0 *)(((char *)((void *)a1)) + 800)));
    v1 = (struct s_140f81130_32 *)a1->f0xa0_64;
    if (v1 != NULL) {
        v1->f0xe8_32 = v1->f0xe8_32 - 1;
    }
    v2 = ((struct s_1402f1f00_0 *)(*(ptr_u *)&g_14aaeb778));
    sub_140a29540(&g_14aaeb780, a1);
    sub_140a29530(v2, a1);
    a1->f0xc0_32 = 0x1ffff;
    return;
}

void sub_140f81190(struct s_140f81190_0 *a1)
{
    struct s_144fb0030_0 *v1;

    v1 = (struct s_144fb0030_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_144fb0030(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0x60_64 = 0;
    }
    return;
}

int32_t sub_140f811d0(uint32_t a1, struct s_144e29fc0_0 *a2)
{
    struct s_140f811d0_32 *v1;
    uint32_t v2;
    uint8_t local_150[316];

    v1 = (struct s_140f811d0_32 *)sub_144e29fc0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x138_32;
    } else {
        sub_141420e80(local_150, &g_14875843c);
        sub_141420f10(((struct s_141420f10_0 *)(local_150)), a1, 1);
        v2 = *(uint32_u *)&local_150[312];
    }
    return ((v2 >> 2) & 0xff) * a1;
}

void sub_140f81230(struct s_140f81230_0 *a1)
{
    uint32_t v1, v5, v6, v7, v34, v41, v45, v49, v51, v54, v55, v56;
    uint64_t v2, v9, v10, v32, v42, v43, v46, v48, v52;
    struct s_140f81230_33 *v3;
    struct s_140f81230_32 *v4;
    struct s_140f81230_34 *v8;
    struct s_140f81230_35 *v11, *v12;
    uint8_t v13, v38;
    uint128_t v14, v15, v16, v17, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v39;
    void *v18, *v19, *v25;
    struct s_140f81230_36 *v31;
    struct s_140f81230_37 *v33;
    int16_t v35;
    int16_t v36;
    float v37;
    struct s_140f81230_40 *v40;
    struct s_140f81230_45 *v44;
    struct s_140f81230_43 *v47;
    struct s_140f81230_38 *v50;
    struct s_140f81230_39 *v53;
    uint8_t local_6d;
    uint8_t local_6c;
    uint128_t local_68;

    v1 = a1->f0x74_32;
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
            v3 = (struct s_140f81230_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x80_32;
    v8 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v9 = v7 >> 16;
    v10 = v8->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v7 >> 16)) {
        v11 = NULL;
    } else {
        v12 = ((struct class_146208640 *)(*(ptr_u *)v10));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 22))(v12, v8, v9)   != 0 ? v12 : NULL;
        }
    }
    v13 = a1->f0xc8_8;
    if (__builtin_expect(!!(v13 > 1), 0)) {
        v14 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v13);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v15);
        v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
        v18 = ((char *)((void *)a1)) + 16;
        *(uint128_t *)v18 = v_fmul32x4(v17, *(uint128_u *)v18);
        *(uint128_t *)a1 = v_fmul32x4(v17, *(uint128_u *)a1);
        v19 = ((char *)((void *)a1)) + 32;
        v20 = v_fmul32x4(v17, *(uint128_u *)v19);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        *(uint128_t *)v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), 0x3f800000);
        v25 = ((char *)((void *)a1)) + 64;
        v26 = v_fmul32x4(v17, *(uint128_u *)v25);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        *(uint128_t *)v25 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
    }
    if (v3 == NULL) {
        a1->f0x74_32 = 0x1ffff;
        return;
    }
    if ((uint8_t)sub_1413db370(v3) == 0) {
        a1->f0x74_32 = 0x1ffff;
        return;
    }
    v31 = (struct s_140f81230_36 *)v3->f0x28_64;
    if (__builtin_expect(!!(v31 == NULL || v11 == NULL || v31->f0x8_64 == 0), 0)) {
        a1->f0x74_32 = 0x1ffff;
        return;
    }
    v32 = sub_140193d70(v11, a1->f0x80_64, 1);
    v33 = (struct s_140f81230_37 *)v11->f0x1a8_64;
    if (__builtin_expect(!!((uint16_t)v32 == 0xffff), 0)) {
        v34 = 0;
        v35 = v33->f0x34_16;
    } else {
        v36 = *(uint16_u *)(v33->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v32 * 5) << 4) + 72);
        if (v36 == 0xffff) {
            v34 = 0;
            v35 = v33->f0x34_16;
        } else {
            v34 = v36;
            v35 = (uint64_t)v36 + 1;
        }
    }
    v37 = a1->f0x0_f32;
    v38 = 1;
    if (v37 != 3.4028235e38f) {
        local_68 = *(uint128_t *)a1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_68, 0,   &v39);
        local_6d = 0;
        if (as_f32((uint32_t)v39) >= 2500.0f) {
            v40 = (struct s_140f81230_40 *)sub_144e258f0(v3);
            if (v3->f0x30_8 != 2) {
                v41 = 0xffffffff;
            } else {
                v41 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x20_64 + 248) + 162);
            }
            if (__builtin_expect(!!(sub_140f806a0(v3->f0x9c_32, &local_6c) == 0), 1)) {
                a1->f0x74_32 = 0x1ffff;
                return;
            }
            if ((int16_t)v34 >= v35) {
                a1->f0x74_32 = 0x1ffff;
                return;
            }
            v42 = (int16_t)v34;
            if (v41 == -1) {
                v43 = (v42 * 112) | 8;
                for (;;) {
                    if ((uint8_t)sub_140f82720(v3, (uint16_t)v34, a1->f0xc7_8, &local_6d) != 0) {
                        if ((uint8_t)sub_140f82610(v3->f0x9c_32, (uint16_t)v34) != 0) {
                            v44 = (struct s_140f81230_45 *)sub_140cdbe10(v3, (uint16_t)v34);
                            if (__builtin_expect(!!(v44 != NULL), 0)) {
                                v44->f0xec_8 = v44->f0xec_8 | 0x10;
                            }
                        } else if ((uint8_t)sub_141563ca0(v3, (uint16_t)v34) != 0) {
                            sub_140f80700(v3->f0x9c_32, (uint16_t)v34);
                            sub_14010a630(v40, *(uint32_u *)(*(uint64_u *)(v40->f0x1a8_64 + 32) + v43));
                        }
                    }
                    v45 = v34 + 1;
                    v43 = v43 + 112;
                    if ((uint16_t)v35 == (uint16_t)v45) {
                        a1->f0x74_32 = 0x1ffff;
                        return;
                    }
                    v34 = v45;
                }
            }
            v46 = (v42 * 112) | 8;
            for (;;) {
                if ((uint8_t)sub_140f82720(v3, (uint16_t)v34, a1->f0xc7_8, &local_6d) == 0) goto continue_b45;
                if ((uint8_t)sub_140f82610(v3->f0x9c_32, (uint16_t)v34) != 0) {
                    v47 = (struct s_140f81230_43 *)sub_140cdbe10(v3, (uint16_t)v34);
                    if (v47 != NULL) {
                        v47->f0xec_8 = v47->f0xec_8 | 0x10;
                    }
                } else {
                    if ((uint8_t)sub_141563ca0(v3, (uint16_t)v34) == 0) goto continue_b45;
                    sub_140f80700(v3->f0x9c_32, (uint16_t)v34);
                    if ((uint32_t)sub_14010a630(v40, *(uint32_u *)(*(uint64_u *)(v40->f0x1a8_64 + 32) + v46)) != v41) goto continue_b45;
                    v48 = sub_140879e70(v40, 0x90e6a095);
                    if ((uint16_t)v48 != 0xffff) {
                        sub_140f80700(v3->f0x9c_32, (uint16_t)v48);
                    }
                }
            continue_b45:
                v49 = v34 + 1;
                if ((uint16_t)v35 == (uint16_t)v49) {
                    a1->f0x74_32 = 0x1ffff;
                    return;
                }
                v34 = v49;
                v46 = v46 + 112;
            }
        }
        v38 = 576.0f >= as_f32((uint32_t)v39);
    }
    if ((int16_t)v34 >= v35) {
        a1->f0x74_32 = 0x1ffff;
        return;
    }
    for (;;) {
        local_6c = 0;
        if (__builtin_expect(!!((uint8_t)sub_140f82720(v3, (uint16_t)v34, a1->f0xc7_8, &local_6c) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_140f82610(v3->f0x9c_32, (uint16_t)v34) != 0), 1)) {
                v50 = (struct s_140f81230_38 *)sub_140cdbe10(v3, (uint16_t)v34);
            } else {
                v50 = (struct s_140f81230_38 *)sub_140f82940(v3, v34);
            }
            if (v50 != NULL && (v50->f0xec_8 & 8) == 0) {
                if ((uint32_t)sub_140f81ca0(v50, ((struct s_140f81ca0_1 *)(a1)), (local_6c ^ 1) & v38) == 0) {
                    v51 = v50->f0xc0_32;
                    v52 = (uint64_t)v51 & 0x1ffff;
                    if (v52 != 0x1ffff) {
                        v53 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                        if (v53 != NULL) {
                            v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                            if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                                v55 = v53->f0x30_32;
                                if ((v54 & v55) == v55 && v53->f0x0_64 != 0) goto L_b26;
                            }
                        }
                    }
                    sub_140f81130(v50);
                    sub_145bd3e40(v3->f0x9c_32);
                }
            }
        }
    L_b26:
        v56 = v34 + 1;
        if ((uint16_t)v35 == (uint16_t)v56) break;
        v34 = v56;
    }
    a1->f0x74_32 = 0x1ffff;
    return;
}

void sub_140f817b0(struct s_140f817b0_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_140f817b0_32 *v4;
    void *v7, *v8, *v10;
    struct s_140a29530_0 *v9;
    struct s_140f81990_0 *v11;
    struct s_140f81990_0 *v12;
    struct s_140f81990_0 *v13;
    uint8_t v14;
    uint8_t local_58[40];

    if (__builtin_expect(!!((int32_t)a1->f0x308_32 > 0), 0)) {
        v1 = a1->f0xc0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
                v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
            }
        }
        *(uint8_t *)local_58 = 2;
        *(uint64_u *)&local_58[16] = v3;
        *(uint64_u *)&local_58[32] = 0xffffffffffffffff;
        *(ptr_u *)&local_58[24] = a1;
        sub_141785bf0(((struct s_141785bf0_0 *)(local_58)));
    }
    v7 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = ((char *)((void *)a1)) + 8;
        for (;;) {
            v9 = ((struct s_1402f1f00_0 *)(*(ptr_u *)&g_14aaeb770));
            v10 = *(ptr_u *)v7;
            sub_140a29540(v8, v7);
            sub_140a29530(v9, v7);
            if (v10 == NULL) break;
            v7 = v10;
        }
    }
    a1->f0xec_8 = a1->f0xec_8 & 0xfe;
    v11 = (struct s_140f81990_0 *)a1->f0x20_64;
    if (v11 != NULL) {
        sub_140f81990(v11, a1->f0x308_32, 0);
        a1->f0x20_64 = 0;
    }
    v12 = (struct s_140f81990_0 *)a1->f0x28_64;
    if (v12 != NULL) {
        sub_140f81990(v12, a1->f0x308_32, 0);
        a1->f0x28_64 = 0;
    }
    v13 = (struct s_140f81990_0 *)a1->f0x30_64;
    if (v13 != NULL) {
        sub_140f81990(v13, a1->f0x308_32, 0);
        a1->f0x30_64 = 0;
    }
    a1->f0x308_32 = 0;
    v14 = a1->f0xec_8;
    a1->f0xec_8 = v14 | 0x10;
    if ((v14 & 2) == 0) {
        return;
    }
    sub_140f81a80(a1, 1); return;
}

uint64_t sub_140f81990(struct s_140f81990_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5;
    struct s_140f81990_0 *v2;
    struct s_140a29530_0 *v3;
    void *v4;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        if ((a2 | a1->f0x28_32) != 0) {
            v1 = sub_140f81a70(a1);
            v2 = (struct s_140f81990_0 *)&g_14aaeb7a0;
            for (;;) {
                v2 = (struct s_140f81990_0 *)v2->f0x0_64;
                if (v2 == NULL) break;
                if (__builtin_expect(!!(v2 == a1), 0)) {
                    sub_140a29540(&g_14aaeb798, v2);
                    v3 = (struct s_140a29530_0 *)&g_14aaeb7a8;
                    return sub_140a29530(v3, v2);
                }
            }
            return v1;
        }
    }
    v4 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x20_64 = 0;
    }
    if (__builtin_expect(!!(a1->f0x18_64 == 0), 1)) {
        v3 = ((struct s_1402f1f00_0 *)(*(ptr_u *)&g_14aaeb790));
        sub_140a29540(&g_14aaeb798, a1);
        v2 = a1;
        return sub_140a29530(v3, v2);
    }
    v5 = sub_140f811d0(a1->f0x10_32, 0);
    *(uint64_u *)&g_148758580 = *(uint64_u *)&g_148758580 - v5;
    if (__builtin_expect(!!(*(uint8_t *)&g_14aaec140 != 1), 0)) {
        sub_14186c9c0(a1->f0x18_64);
    } else {
        sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 8)));
    }
    a1->f0x18_64 = 0;
    v3 = ((struct s_1402f1f00_0 *)(*(ptr_u *)&g_14aaeb790));
    sub_140a29540(&g_14aaeb798, a1);
    v2 = a1;
    return sub_140a29530(v3, v2);
}

int32_t sub_140f81a70(struct s_140f81a70_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x28_32 = v1;
    return v1;
}

void sub_140f81a80(struct s_140f81a80_0 *a1, uint8_t a2)
{
    uint128_t v1, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint32_t v2, v5, v6;
    uint64_t v3, v28;
    struct s_140f81a80_32 *v4;
    void *v7, *v8;
    struct s_140879e70_0 *v27;
    uint32_t local_3c;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return;
    }
    v2 = a1->f0xc0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if ((((a1->f0xec_8 & 0x20) >> 5) | a2) == 0) {
        v9 = *(uint128_t *)(((char *)(v8)) + 112);
        v10 = a1->f0x130_32;
        v11 = a1->f0x134_32;
        v12 = a1->f0x138_32;
        v13 = *(uint128_t *)(((char *)(v8)) + 64);
        v14 = *(uint128_t *)(((char *)(v8)) + 80);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = *(uint128_t *)(((char *)(v8)) + 96);
        v17 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
        v18 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 272), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 256), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 240), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 288)))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)));
        v19 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v20 = (uint32_t)v18;
        v21 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v19, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v17, v19, 0, 4, 1, 5)))), *(uint128_u *)&a1->f0x130_32, 0, 1, 2, 7);
        v22 = v_fsub32x4(v21, v1);
        v23 = v_fadd32x4(v21, v1);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
    v27 = (struct s_140879e70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(v8)));
    if (v27 != NULL) {
        sub_140f81c90(&local_3c);
        v28 = sub_140879e70(v27, local_3c);
        if (__builtin_expect(!!((uint16_t)v28 != 0xffff), 1)) {
            sub_140f80700(*(uint32_u *)(((char *)(v8)) + 156), (uint16_t)v28); return;
        }
    }
    return;
}

void sub_140f81c90(void *a1)
{
    *(uint32_u *)a1 = 0x90e6a095;
    return;
}

int32_t sub_140f81ca0(struct s_140f81ca0_0 *a1, struct s_140f81ca0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v12, v13, v17, v18, v23;
    uint64_t v2, v14, v16, v19;
    struct s_140f81ca0_33 *v3;
    struct s_140f81ca0_32 *v4;
    struct s_140f81ca0_37 *v7;
    uint8_t v8, v10, v20;
    struct s_140f81ca0_34 *v9;
    struct s_140f81ca0_35 *v11;
    struct s_140f81ca0_36 *v15;
    float v21;
    bool v22;

    v1 = a1->f0xc0_32;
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
            v3 = (struct s_140f81ca0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!(a1->f0x28_64 == 0), 0)) {
        v7 = (struct s_140f81ca0_37 *)a1->f0x20_64;
        if (v7 == NULL) {
            v8 = 1;
        } else {
            v8 = (int32_t)v7->f0x10_32 < 1;
        }
    } else {
        v8 = 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    v9 = (struct s_140f81ca0_34 *)v3->f0x28_64;
    if (v9 == NULL) {
        return 0;
    }
    if ((v8 | (v9->f0x8_64 == 0)) != 0 || a1->f0x18_64 == 0) {
        return 0;
    }
    v10 = v3->f0x30_8;
    v11 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
        *(uint8_t *)(((char *)((void *)a1)) + *(int32_u *)&g_14a210d10 + 238) = 1;
    }
    v13 = a2->f0x70_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v18 = v15->f0x30_32;
            v19 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
            if (a2->f0xa0_32 != 9 || v19 == 0) {
                v16 = 0;
            } else if (*(uint8_t *)(v19 + 48) != 3) {
                v16 = 0;
            } else if (a2->f0xc4_8 != 0) {
                v16 = 1;
            } else {
                if (a1->f0x318_f32 > 0.0f) {
                    return 1;
                }
                a1->f0x318_32 = *(uint32_u *)&g_14aaec10c;
                v16 = 1;
            }
        }
    } else {
        v16 = 0;
    }
    v20 = a1->f0xec_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a2)) & 7) == 0) {
        a1->f0xec_8 = v20 | 0x20;
        v21 = a2->f0x98_f32;
        v22 = f32_unordered(v21, 0.3f);
        if (!f32_lessgreater(v21, 0.3f) && !v22) {
            a1->f0xec_8 = v20 | 0x60;
        }
    } else if ((v20 & 0xa0) != 0) {
        return 1;
    }
    sub_140f84160(a1, a2, v16, a3);
    if ((a1->f0xec_8 & 2) == 0) {
        v23 = 0;
    } else if (a1->f0xe8_32 != 0) {
        v23 = 1;
    } else {
        a1->f0xe8_32 = *(uint32_u *)&g_14abbef44;
        v23 = 1;
    }
    return ((int32_t)a1->f0x308_32 > 0) + v23;
}

void sub_140f81f60(void *a1, uint32_t a2, struct s_140f81f60_2 *a3)
{
    int32_t v1;
    uint64_t v2;
    struct s_140f81f60_32 *v3;
    uint32_t v4, v8, v9, v15, v16;
    uint64_t v5, v13;
    struct s_140f81f60_34 *v6;
    struct s_140f81f60_33 *v7;
    uint8_t v10, v17;
    bool v11;
    struct s_140f81f60_2 *v12;
    struct s_140f81f60_35 *v14;

    v1 = *(uint32_u *)&g_14a3be43c - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = ((struct s_140f81f60_32 *)(*(ptr_u *)(g_14a3be440 + (v2 << 3))));
        v4 = v3->f0x4_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0) {
                    v6 = (struct s_140f81f60_34 *)(v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64);
                } else {
                    v6 = NULL;
                }
            }
        }
        v10 = v3->f0x0_8;
        if (v10 == 3) {
            if (v6 == NULL) goto continue_b26;
        } else {
            v11 = v6 == NULL;
            if (__builtin_expect(!!(v11 || v10 != 4), 1)) {
                if (v10 != 6) {
                    if (v6 != NULL) goto L_b19;
                    goto continue_b26;
                }
                if (v11) goto continue_b26;
                v12 = (struct s_140f81f60_2 *)v3->f0x8_64;
                if (v12 == NULL) goto continue_b26;
                if ((v12->f0xec_8 & 0x10) == 0) goto L_b19;
                goto continue_b26;
            }
        }
        if ((uint8_t)sub_144f60190(v6->f0x9c_32) == 0) goto continue_b26;
    L_b19:
        if (v3->f0xa0_32 == 0) goto continue_b26;
        if (__builtin_expect(!!((uint32_t)v5 == 0x1ffff), 0)) {
            v13 = 0;
        } else {
            v14 = ((struct s_140f81f60_35 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v5 << 2));
                if ((((v4 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0) {
                    v13 = v14->f0x8_32 * (uint32_t)v5 + v14->f0x0_64;
                } else {
                    v13 = 0;
                }
            }
        }
        if (v13 != (uint64_t)a1) goto continue_b26;
        v17 = v3->f0xb0_8;
        if ((v17 & 8) == 0) goto continue_b26;
        if (__builtin_expect(!!(v3->f0x8_64 == 0 && v3->f0x10_32 == a2), 1)) {
            v3->f0x0_8 = 6;
            v3->f0x8_64 = (uint64_t)a3;
            v3->f0xb0_8 = v17 & 0xe7;
            sub_1439d2d30(((struct s_140735990_0 *)(((char *)((void *)v3)) + 32)), v3); return;
        }
    continue_b26:
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140f82140(struct s_140f82140_0 *a1)
{
    uint32_t v1, v4, v5, v26, v38, v41, v42;
    uint64_t v2, v13, v17, v18, v21, v22, v23, v27, v28, v29, v31, v39;
    struct s_140f82140_32 *v3;
    void *v6, *v7, *v19, *v24, *v36;
    struct s_140f82140_33 *v8;
    struct s_140f82140_34 *v9;
    struct s_140f82140_35 *v10;
    int16_t v11, v16;
    float v12;
    uint128_t v14, v32, v33, v34, v35;
    struct s_140f82140_40 *v15;
    struct s_140f82140_43 *v20;
    struct s_140f82140_45 *v25;
    struct s_140f82140_37 *v30;
    struct s_140f82140_36 *v37;
    struct s_140f82140_39 *v40;
    uint8_t local_dd[5];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98;
    uint128_t local_58;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_140f82140_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v7)));
    if ((uint8_t)sub_1413db370(((struct s_1400016d0_33 *)(v7))) == 0) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v9 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v7)) + 40)));
    if (v9 == NULL || v8 == NULL || v9->f0x8_64 == 0) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v10 = (struct s_140f82140_35 *)v8->f0x1a8_64;
    v11 = v10->f0x34_16;
    if (__builtin_expect(!!((a1->f0x1c_8 & 2) == 0), 0)) {
        v12 = a1->f0x0_f32;
        if (v12 != 3.4028235e38f) {
            local_58 = *(uint128_t *)a1;
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_58, 0,   &v14);
            local_98 = 0;
            if (as_f32((uint32_t)v14) >= 2500.0f) {
                v15 = (struct s_140f82140_40 *)sub_144e258f0(((struct s_1400016d0_33 *)(v7)));
                if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
                    if (v11 < 1) {
                        a1->f0x10_32 = 0x1ffff;
                        return;
                    }
                } else {
                    if (v11 < 1) {
                        a1->f0x10_32 = 0x1ffff;
                        return;
                    }
                    v16 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 248) + 162);
                    if (v16 != -1) {
                        v17 = 0;
                        v18 = 8;
                        do {
                            if ((uint8_t)sub_140f82720(((struct s_1400016d0_33 *)(v7)), (uint16_t)v17, 1, &local_98) == 0) goto continue_b46;
                            v19 = ((char *)(v7)) + 156;
                            if ((uint8_t)sub_140f82610(*(uint32_u *)v19, (uint16_t)v17) != 0) {
                                v20 = (struct s_140f82140_43 *)sub_140cdbe10(((struct s_1400016d0_33 *)(v7)), (uint16_t)v17);
                                if (__builtin_expect(!!(v20 != NULL), 0)) {
                                    v20->f0xec_8 = v20->f0xec_8 | 0x10;
                                }
                            } else {
                                if ((uint8_t)sub_141563ca0(((struct s_1400016d0_33 *)(v7)), (uint16_t)v17) == 0) goto continue_b46;
                                sub_140f80700(*(uint32_u *)v19, (uint16_t)v17);
                                if ((uint32_t)sub_14010a630(v15, *(uint32_u *)(*(uint64_u *)(v15->f0x1a8_64 + 32) + v18)) != (uint32_t)v16) goto continue_b46;
                                v21 = sub_140879e70(v15, 0x90e6a095);
                                if ((uint16_t)v21 != 0xffff) {
                                    sub_140f80700(*(uint32_u *)v19, (uint16_t)v21);
                                }
                            }
                        continue_b46:
                            v17 = v17 + 1;
                            v18 = v18 + 112;
                        } while ((uint16_t)v11 != v17);
                        a1->f0x10_32 = 0x1ffff;
                        return;
                    }
                }
                v22 = 0;
                v23 = 8;
                do {
                    if ((uint8_t)sub_140f82720(((struct s_1400016d0_33 *)(v7)), (uint16_t)v22, 1, &local_98) == 0) goto continue_b59;
                    v24 = ((char *)(v7)) + 156;
                    if (__builtin_expect(!!((uint8_t)sub_140f82610(*(uint32_u *)v24, (uint16_t)v22) != 0), 0)) {
                        v25 = (struct s_140f82140_45 *)sub_140cdbe10(((struct s_1400016d0_33 *)(v7)), (uint16_t)v22);
                        if (v25 != NULL) {
                            v25->f0xec_8 = v25->f0xec_8 | 0x10;
                        }
                    } else if ((uint8_t)sub_141563ca0(((struct s_1400016d0_33 *)(v7)), (uint16_t)v22) != 0) {
                        sub_140f80700(*(uint32_u *)v24, (uint16_t)v22);
                        sub_14010a630(v15, *(uint32_u *)(*(uint64_u *)(v15->f0x1a8_64 + 32) + v23));
                    }
                continue_b59:
                    v22 = v22 + 1;
                    v23 = v23 + 112;
                } while ((uint16_t)v11 != v22);
                a1->f0x10_32 = 0x1ffff;
                return;
            }
            v26 = (v13 & 0xffffffffffffff00) | (uint8_t)(576.0f >= as_f32((uint32_t)v14));
        } else {
            v26 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)&local_dd[1] = v26;
    } else {
        *(uint32_u *)&local_dd[1] = 0;
    }
    if (v11 < 1) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v27 = 0;
    v28 = 8;
    do {
        *(uint8_t *)local_dd = 0;
        if ((uint8_t)sub_140f82720(((struct s_1400016d0_33 *)(v7)), (uint16_t)v27, 1, local_dd) == 0) goto continue_b17;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 48) == 2), 1)) {
            v29 = sub_140f82650(((struct s_1400016d0_33 *)(v7)), (uint16_t)v27);
            if (v29 == 0) goto continue_b17;
            v30 = (struct s_140f82140_37 *)sub_144e258f0(((struct s_1400016d0_33 *)(v7)));
            v31 = sub_14010a630(v30, *(uint32_u *)(*(uint64_u *)(v30->f0x1a8_64 + 32) + v28));
            VCALL(v7, 29)(v7, (uint32_t)v31, &local_98);
            v32 = *(uint128_t *)(v29 + 32);
            v33 = *(uint128_t *)(v29 + 48);
            v34 = a1->f0x14_32;
            v35 = *(uint128_t *)a1;
            local_b8 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            local_a8 = v35;
            local_c8 = v33;
            local_d8 = v32;
            if ((uint8_t)sub_140f82670(&local_a8, &local_b8, &local_c8, &local_d8, ((uint64_t)(&local_98))) == 0) goto continue_b17;
        }
        v36 = ((char *)(v7)) + 156;
        if ((uint8_t)sub_140f82610(*(uint32_u *)v36, (uint16_t)v27) != 0) {
            v37 = (struct s_140f82140_36 *)sub_140cdbe10(((struct s_1400016d0_33 *)(v7)), (uint16_t)v27);
            if (v37 == NULL) goto continue_b17;
            if (v37->f0x28_64 == 0) goto L_b26;
            sub_140f81130(v37);
        }
        v37 = (struct s_140f82140_36 *)sub_140f82940(((struct s_1400016d0_33 *)(v7)), (uint32_t)v27);
        if (v37 == NULL) goto continue_b17;
    L_b26:
        if ((v37->f0xec_8 & 8) != 0) goto continue_b17;
        if ((uint32_t)sub_140f82b00(v37, a1, (*(uint8_t *)local_dd ^ 1) & *(uint8_t *)&local_dd[1]) != 0) goto continue_b17;
        v38 = v37->f0xc0_32;
        v39 = (uint64_t)v38 & 0x1ffff;
        if (v39 != 0x1ffff) {
            v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
            if (v40 != NULL) {
                v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                if (__builtin_expect(!!(((v41 >> 17) & 0x3ff) == v38 >> 22), 0)) {
                    v42 = v40->f0x30_32;
                    if ((v41 & v42) == v42 && v40->f0x0_64 != 0) goto continue_b17;
                }
            }
        }
        sub_140f81130(v37);
        sub_145bd3e40(*(uint32_u *)v36);
    continue_b17:
        v27 = v27 + 1;
        v28 = v28 + 112;
    } while ((uint16_t)v11 != v27);
    a1->f0x10_32 = 0x1ffff;
    return;
}

int8_t sub_140f82610(uint32_t a1, int16_t a2)
{
    struct s_140f82610_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_140f82610_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x128_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)a2 >> 5) << 2));
            return (v3 >> ((uint32_t)(uint16_t)a2 & 0x1f)) & 1;
        }
    }
    return 0;
}

uint64_t sub_140f82650(struct s_144e258f0_0 *a1, uint16_t a2)
{
    struct s_144e25b10_0 *v1;

    v1 = (struct s_144e25b10_0 *)sub_144e258f0(a1);
    return ((uint64_t)(sub_1411d6580(v1, a2)));
}

int8_t sub_140f82670(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)(v1)) + 48));
    v4 = *(uint128_t *)(((char *)(v1)) + 16);
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)(((char *)(v1)) + 32);
    v7 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v3;
    v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v11 = v_fsub32x4(v10, v_fmin_x86_32x4(v_fmax_x86_32x4(v10, *(uint128_u *)a3), *(uint128_u *)a4));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fmul32x4(v2, v2)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_140f82720(struct s_140f82720_0 *a1, int16_t a2, uint8_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v7;
    struct s_140f82720_32 *v2;
    struct s_140f82720_33 *v3;
    int32_t v4;
    struct s_140f82720_34 *v5;
    struct s_140f82720_35 *v6;
    struct s_144ec04e0_0 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 2) {
        return v1;
    }
    v2 = (struct s_140f82720_32 *)sub_144e258f0(a1);
    if (v2 == NULL) {
        *(uint8_t *)a4 = 0;
    } else {
        *(uint8_t *)a4 = 0;
        v3 = (struct s_140f82720_33 *)v2->f0x1a8_64;
        if (v3 == NULL) {
            return 0;
        }
        if ((int16_t)v3->f0x34_16 <= a2) {
            return 0;
        }
        v4 = (uint32_t)sub_14010a630(v2, *(uint32_u *)(v3->f0x20_64 + (int64_t)a2 * 112 + 8));
        if (v4 < 0) {
            return 0;
        }
        v5 = (struct s_140f82720_34 *)a1->f0x20_64;
        v6 = ((struct s_140960750_34 *)(*(ptr_u *)v5->f0xf8_64));
        if (__builtin_expect(!!(v4 == (int16_t)v6->f0xa2_16), 0)) {
            v7 = 81;
        } else if (v4 == (int16_t)v6->f0xa4_16) {
            if ((uint8_t)sub_144e68450(v5) == 0) {
                v7 = 82;
            } else {
                if ((uint32_t)sub_144ebf770(a1->f0x9c_32, 1) == 2) {
                    return 0;
                }
                v7 = 82;
            }
        } else if (v4 == (int16_t)v6->f0xa6_16) {
            v7 = 83;
        } else if (v4 == (int16_t)v6->f0xa8_16) {
            v7 = 84;
        } else if (v4 == (int16_t)v6->f0xaa_16) {
            v7 = 85;
        } else if (v4 == (int16_t)v6->f0xac_16) {
            v7 = 86;
        } else if (v4 == (int16_t)v6->f0xae_16) {
            v7 = 87;
        } else if (v4 == (int16_t)v6->f0xb0_16) {
            v7 = 88;
        } else if (v4 == (int16_t)v6->f0xb2_16) {
            v7 = 89;
        } else if (v4 == (int16_t)v6->f0xb4_16) {
            v7 = 90;
        } else if (v4 == (int16_t)v6->f0xb6_16) {
            v7 = 91;
        } else if (v4 == (int16_t)v6->f0xb8_16) {
            v7 = 92;
        } else if (v4 == (int16_t)v6->f0xba_16) {
            v7 = 93;
        } else {
            if (v4 != (int16_t)v6->f0xbc_16) {
                return v1;
            }
            v7 = 94;
        }
        v8 = (struct s_144ec04e0_0 *)sub_144f1bf10(a1->f0x9c_32);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if ((uint8_t)sub_144ec04e0(v8, v7) != 0) {
                *(uint8_t *)a4 = 1;
            }
        }
        if (a3 != 0 || *(uint8_t *)a4 == 0) {
            return v1;
        }
    }
    return 0;
}

void *sub_140f82940(struct s_140f82940_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7, v8, v9, v12;
    struct s_140f82940_32 *v2;
    struct s_140f82940_33 *v3;
    void *v4, *v13, *v14, *v15, *v17;
    struct s_140f82940_34 *v5;
    bool v10;
    uint32_t v11;
    uint16_t v16;
    uint8_t local_30[4];
    uint32_t local_2c;

    v1 = sub_1411d64d0(a1, a2);
    if (v1 == -1) {
        return NULL;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149974aa8));
    if (v2->f0xc_32 == v2->f0x10_32) {
        return NULL;
    }
    if (sub_140f806a0(a1->f0x9c_32, local_30) == 0) {
        return NULL;
    }
    v3 = (struct s_140f82940_33 *)sub_141420d70(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14aaeb778)));
    if (v3 == NULL) {
        return NULL;
    }
    sub_140a29530(((struct s_1402f1f00_0 *)(&g_14aaeb780)), v3);
    sub_1433639a0(v3, a1, (uint32_t)a2, v1);
    if (__builtin_expect(!!(*(uint8_t *)&g_14aaec140 != 1), 1)) {
        if ((uint32_t)sub_140f806c0(v3->f0x8_32, ((struct s_1409b24e0_0 *)(v3->f0x20_64)), 1) == 0) {
            sub_140f81130(v3);
            return NULL;
        }
    } else {
        v4 = (void *)v3->f0x28_64;
        if (v4 == NULL) {
            sub_140f81130(v3);
            return NULL;
        }
        sub_144f16940(((char *)(v4)) + 8, &local_2c);
        if ((~local_2c & 0xfffffff) == 0) {
            sub_140f81130(v3);
            return NULL;
        }
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974aa8));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1463f9f10 *)((struct class_1463f9f10 *)v14))->ctor(v3);
            ((struct class_1463f9f10 *)((struct class_1463f9f10 *)v14))->vf63();
            v3->f0xa0_64 = (uint64_t)v14;
            v15 = ((char *)(v14)) + 232;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v16 = *(uint16_u *)&g_14aaeb7c0;
            v17 = *(ptr_u *)&g_14aaeb7b8;
            *(uint16_u *)&g_14aaeb7c0 = v16 + 1;
            *(ptr_u *)(((char *)(v17)) + ((uint64_t)v16 << 3)) = v14;
            return (void *)v3;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int32_t sub_140f82b00(struct s_140f82b00_0 *a1, struct s_140f82b00_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v12, v14;
    uint64_t v2;
    struct s_140f82b00_33 *v3;
    struct s_140f82b00_32 *v4;
    struct s_140f82b00_36 *v7;
    uint8_t v8, v10;
    struct s_140f82b00_34 *v9;
    struct s_140f82b00_35 *v11;
    int8_t v13;

    v1 = a1->f0xc0_32;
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
            v3 = (struct s_140f82b00_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!(a1->f0x28_64 == 0), 0)) {
        v7 = (struct s_140f82b00_36 *)a1->f0x20_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = 1;
        } else {
            v8 = (int32_t)v7->f0x10_32 < 1;
        }
    } else {
        v8 = 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    v9 = (struct s_140f82b00_34 *)v3->f0x28_64;
    if (v9 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v8 | (v9->f0x8_64 == 0)) != 0 || a1->f0x18_64 == 0), 0)) {
        return 0;
    }
    v10 = v3->f0x30_8;
    v11 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) << 2;
    if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1), 0)) {
        *(uint8_t *)(((char *)((void *)a1)) + *(int32_u *)&g_14a210d10 + 238) = 1;
    }
    v13 = a1->f0xec_8;
    if (__builtin_expect(!!((a2->f0x1c_8 & 1) != 0), 0)) {
        a1->f0xec_8 = v13 | 0x40;
    } else if (v13 < 0) {
        return 1;
    }
    sub_140f82c80(a1, a2, a3);
    if ((a1->f0xec_8 & 2) == 0) {
        v14 = 0;
    } else if (a1->f0xe8_32 != 0) {
        v14 = 1;
    } else {
        a1->f0xe8_32 = *(uint32_u *)&g_14abbef44;
        v14 = 1;
    }
    return v14;
}

void sub_140f82c80(struct s_140f82c80_0 *a1, struct s_140f82c80_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v31, v51, v59, v63, v67, v71;
    uint64_t v2, v20, v33, v34, v53, v60, v61, v64, v66, v68, v69;
    struct s_140f82c80_33 *v3;
    struct s_140f82c80_32 *v4;
    void *v7, *v32, *v35;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v62, v70;
    struct s_140f82c80_34 *v11, *v50, *v57;
    float v17;
    int32_t v30;
    uint8_t v52, v54, v56, v58, v65, v72;
    struct s_140f82c80_35 *v55;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[60];

    v1 = a1->f0xc0_32;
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
            v3 = (struct s_140f82c80_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = ((char *)((void *)a1)) + 240;
    sub_140f809e0(((struct s_140735990_0 *)(v7)), v3, a1->f0xe4_32, 0);
    v8 = *(uint128_t *)v7;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0), 1)) {
        return;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v11 = (struct s_140f82c80_34 *)a1->f0x20_64;
    v12 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 288));
    v13 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = (uint32_t)v12;
    v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v17 = a2->f0x14_f32;
    v18 = (uint128_t)as_u32(v17 * v17);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    if (v11 != NULL) {
        if ((int32_t)v11->f0x10_32 < 1) {
            return;
        }
        v20 = 0;
        for (;;) {
            sub_140f83210(v11, local_c8, (uint32_t)v20);
            sub_140f83210(((struct s_1409b24e0_0 *)(a1->f0x20_64)), &local_e8, (uint32_t)(v20 + 1));
            sub_140f83210(((struct s_1409b24e0_0 *)(a1->f0x20_64)), &local_f8, (uint32_t)v20 + 2);
            v21 = v_fsub32x4(*(uint128_t *)local_c8, v16);
            v22 = v_fsub32x4(local_e8, v16);
            v23 = v_fsub32x4(local_f8, v16);
            v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v11 = (struct s_140f82c80_34 *)a1->f0x20_64;
            v30 = (uint32_t)v20 + 3;
            if (v30 >= (int32_t)v11->f0x10_32) {
                return;
            }
            v20 = (uint32_t)v30;
        }
    } else {
        if (a1->f0x28_64 == 0) {
            return;
        }
        v31 = *(uint32_u *)&g_148618350;
        if (v31 == 0) {
            return;
        }
        v32 = *(ptr_u *)&g_148618348;
        v33 = ((uint64_t)v31 << 5) + ((uint64_t)v31 << 7);
        v34 = 0;
        for (;;) {
            v35 = ((char *)(v32)) + v34;
            v36 = *(uint64_u *)(((char *)(v35)) + 8);
            v37 = *(uint64_u *)(((char *)(v35)) + 16);
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)v35,   &v38);
            __unknown("unlifted vcvtph2ps",   v36,   &v39);
            __unknown("unlifted vcvtph2ps",   v37,   &v40);
            v41 = v_fsub32x4(v38, v16);
            v42 = v_fsub32x4(v39, v16);
            v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = v_fsub32x4(v40, v16);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v34 = v34 + 160;
            if (v33 == v34) {
                return;
            }
        }
    }
    if ((a1->f0xec_8 & 0x40) != 0) {
        if (*(uint32_u *)*(uint64_u *)&g_14aaeb770 == 0) {
            sub_142015c80(v3, a1);
            if (*(uint32_u *)*(uint64_u *)&g_14aaeb770 == 0) {
                v50 = (struct s_140f82c80_34 *)a1->f0x20_64;
                if (v50 != NULL) {
                    sub_140f81990(v50, a1->f0x308_32, 0);
                    a1->f0x20_64 = 0;
                }
            }
        }
    }
    v51 = a2->f0x14_32;
    v52 = a1->f0xec_8;
    if ((v52 & 4) == 0) {
        v53 = a1->f0xd0_16;
        v54 = v3->f0x30_8;
        v55 = ((struct s_140f82c80_35 *)(*(ptr_u *)&g_14a9b33c0));
        if (v53 != v55->f0x168_64 && v53 != v55->f0x170_64) {
            v56 = a1->f0xed_8;
            if ((v56 & 1) == 0) {
                if (((v54 == 2) & ((v56 & 2) >> 1)) != 0) goto L_140f830c1;
                a1->f0xec_8 = v52 | 6;
                goto L_b16;
            }
        }
        if (v54 != 2) {
            a1->f0xec_8 = v52 | 6;
            goto L_b16;
        }
    L_140f830c1:
        if ((uint8_t)sub_145123660(v3->f0x9c_32) == 0) {
            return;
        }
        a1->f0xec_8 = v52 | 6;
    }
L_b16:
    local_d8 = v16;
    sub_140f83250(a1, &local_d8, v51);
    if (*(uint8_t *)&g_14aaec140 != 1) {
        v57 = (struct s_140f82c80_34 *)a1->f0x20_64;
        if (v57 == NULL || (int32_t)v57->f0x10_32 < 1) {
            return;
        }
        v58 = a1->f0xec_8;
        if ((v58 & 0x40) == 0) {
            v59 = 0x3f800000;
        } else {
            v59 = *(uint32_u *)&g_14aaec06c;
        }
        v60 = *(uint64_u *)&g_14ab4e7c0;
        v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v61;
        v62 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        v63 = a2->f0x18_32;
        *(uint128_t *)&local_c8[16] = v16;
        *(uint128_t *)&local_c8[32] = v62;
        *(uint32_u *)&local_c8[48] = v63;
        *(uint32_u *)&local_c8[52] = v59;
        *(uint32_u *)&local_c8[56] = (uint32_t)v61 & 0x7fffffff;
        v64 = (uint64_t)local_c8;
        v65 = (v58 >> 6) & 1;
    } else {
        v66 = *(uint64_u *)&g_14ab4e7c0;
        v67 = *(uint32_u *)&g_14aaec06c;
        v68 = v66 >> 32;
        v69 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + v68;
        *(uint64_u *)&g_14ab4e7c0 = v69;
        v70 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        v71 = a2->f0x18_32;
        v72 = a1->f0xec_8;
        *(uint128_t *)&local_c8[16] = v16;
        *(uint128_t *)&local_c8[32] = v70;
        *(uint32_u *)&local_c8[48] = v71;
        *(uint32_u *)&local_c8[52] = v67;
        *(uint32_u *)&local_c8[56] = (uint32_t)v69 & 0x7fffffff;
        v64 = (uint64_t)local_c8;
        v65 = (v72 >> 6) & 1;
    }
    *(uint32_u *)(v64 + 60) = v51;
    *(uint8_t *)(v64 + 64) = v65;
    *(uint8_t *)(v64 + 65) = a3;
    *(uint8_t *)(v64 + 66) = 1;
    if ((uint8_t)sub_140f85750(((uint64_t)(a1)), v3, ((void *)(v64)), &local_f8, ((uint64_t)(&local_e8))) == 0) {
        sub_140f817b0(a1); return;
    }
    return;
}

void sub_140f83210(struct s_140f83210_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (void *)a1->f0x18_64;
    v2 = ((char *)(v1)) + (uint32_t)sub_1450498e0(a1, 0, a3);
    v3 = *(uint64_u *)(((char *)(v2)) + 4);
    v4 = *(uint32_u *)v2;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    return;
}

void sub_140f83250(struct s_140f83250_0 *a1, void *a2, uint128_t a3)
{
    struct s_140f83250_32 *v1;
    int64_t v2;
    uint32_t v3;
    float v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    bool v6;

    v1 = (struct s_140f83250_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_32;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (v1->f0x50_64 > (uint64_t)&v1->f0x60_32));
    }
    v4 = a1->f0x13c_f32;
    v5 = *(uint128_t *)a2;
    v6 = f32_unordered(v4, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f) || v6), 0)) {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        v8 = v_shuffle32x4(v5, a3, 0, 1, 2, 4);
        v9 = v_fsub32x4(v7, v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
        v15 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v8, v7), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v14, v9), v_shuffle32x4(v9, v9, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v14, v12), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = v_fcmp_olt32x4(v15, v7);
        v17 = v_select32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v7, v15);
        v18 = v_fcmp_olt32x4(v17, v8);
        v19 = v_select32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v8, v17);
        if (as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7)) >= *(float_u *)&g_14aaec038) {
            v20 = v_shuffle32x4(v19, (uint128_t)*(uint32_u *)&g_14aaec03c, 0, 1, 2, 4);
        } else {
            v20 = v19;
        }
        if ((uint8_t)v2 == 0) {
            v20 = v19;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_140f833c0)(v2,   &v21);
        v20 = v_shuffle32x4(v5, insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v21))), 0, 32), 0, 1, 2, 4);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v20;
    sub_140f81a80(a1, 0); return;
}

void sub_140f833c0(uint64_t a1)
{
    return;
}

void sub_140f833e0(struct s_140f833e0_0 *a1, struct s_140f833e0_1 *a2, uint32_t a3)
{
    uint8_t v1, v2, v14, v20, v21, v22, v23, v53, v63, v75, v76, v84, v86, v98;
    void *v3, *v4;
    uint64_t v5, v6, v12, v18, v29, v31, v33, v35, v37, v69, v77;
    uint128_t v7, v8, v9, v10, v11, v24, v25, v26, v27, v28, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v54, v55, v56, v57, v58, v64, v65, v66, v67, v68, v78, v79, v80, v81, v82, v89, v90, v91,
        v92, v93;
    uint32_t v13, v15, v16, v17, v19, v30, v32, v34, v36, v39, v51, v52, v60, v61, v70, v72, v73, v83,
        v87, v88, v94, v96, v97;
    struct s_1409b24e0_0 *v38, *v59, *v71, *v85, *v95;
    int8_t v50, v62, v74;
    uint8_t local_332;
    uint8_t local_331;
    uint64_t local_330;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[96];
    uint32_t local_264;
    uint64_t local_260;
    uint8_t local_258[448];

    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->ctor(((struct s_14098c0e0_32 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)a1->f0xdc_32 << 3)) + 8))));
    v1 = atomic_cas8((uint64_t)&g_148758368, 0, 1);
    v2 = -v1;
    local_332 = v2 == 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)&g_148618340;
    }
    local_30c = 0;
    local_264 = 0;
    local_260 = (uint64_t)&local_264;
    sub_140f83fc0(a1, v3, ((uint64_t)(&local_30c)), ((void *)(a2->f0x8_64)), a3, ((uint64_t)(&local_260)));
    if (__builtin_expect(!!((uint8_t)sub_140f83b20(((struct s_1409b24e0_0 *)(a1->f0x28_64)), local_264) == 0), 0)) {
        sub_140f817b0(a1);
    } else {
        a1->f0xec_8 = a1->f0xec_8 | 0x80;
        if (local_30c != 0) {
            v4 = ((char *)(v3)) + 156;
            v5 = 0;
            v6 = 2;
            do {
                v7 = *(uint64_u *)(((char *)(v4)) - 156);
                v8 = *(uint64_u *)(((char *)(v4)) - 132);
                v9 = *(uint64_u *)(((char *)(v4)) - 108);
                v10 = *(uint64_u *)(((char *)(v4)) - 84);
                v11 = *(uint64_u *)(((char *)(v4)) - 60);
                v12 = *(uint64_u *)(((char *)(v4)) - 148);
                *(uint64_u *)&local_2c8[16] = v5;
                v13 = *(uint32_u *)(((char *)(v4)) - 32);
                v14 = *(uint8_t *)v4;
                v15 = *(uint32_u *)(((char *)(v4)) - 24);
                v16 = *(uint32_u *)(((char *)(v4)) - 12);
                v17 = v6 - 2;
                *(uint64_u *)&local_2c8[64] = v12;
                v18 = *(uint64_u *)(((char *)(v4)) - 140);
                local_31c = v13;
                v19 = *(uint32_u *)(((char *)(v4)) - 28);
                v20 = v14 & 2;
                local_331 = v20 == 0;
                v21 = v20 >> 1;
                v23 = (v14 & 8) >> 3;
                v22 = v14 & 1;
                __unknown("unlifted vcvtph2ps",   v7,   &v24);
                __unknown("unlifted vcvtph2ps",   v8,   &v25);
                __unknown("unlifted vcvtph2ps",   v9,   &v26);
                __unknown("unlifted vcvtph2ps",   v10,   &v27);
                __unknown("unlifted vcvtph2ps",   v11,   &v28);
                local_330 = v18;
                v29 = *(uint64_u *)(((char *)(v4)) - 124);
                local_310 = v19;
                v30 = *(uint32_u *)(((char *)(v4)) - 20);
                *(uint64_u *)&local_2c8[48] = v29;
                v31 = *(uint64_u *)(((char *)(v4)) - 116);
                local_320 = v30;
                v32 = *(uint32_u *)(((char *)(v4)) - 16);
                *(uint64_u *)&local_2c8[88] = v31;
                v33 = *(uint64_u *)(((char *)(v4)) - 100);
                local_314 = v32;
                v34 = *(uint32_u *)(((char *)(v4)) - 8);
                *(uint64_u *)&local_2c8[40] = v33;
                v35 = *(uint64_u *)(((char *)(v4)) - 92);
                local_324 = v34;
                v36 = *(uint32_u *)(((char *)(v4)) - 4);
                *(uint64_u *)&local_2c8[80] = v35;
                v37 = *(uint64_u *)(((char *)(v4)) - 76);
                local_318 = v36;
                v38 = (struct s_1409b24e0_0 *)a1->f0x28_64;
                *(uint64_u *)&local_2c8[32] = v37;
                *(uint64_u *)&local_2c8[72] = *(uint64_u *)(((char *)(v4)) - 68);
                *(uint64_u *)&local_2c8[24] = *(uint64_u *)(((char *)(v4)) - 52);
                *(uint64_u *)&local_2c8[56] = *(uint64_u *)(((char *)(v4)) - 44);
                v39 = *(uint32_u *)(((char *)(v4)) - 36);
                *(uint128_t *)local_2c8 = v26;
                local_2f8 = v25;
                local_2d8 = v27;
                local_308 = v28;
                local_2e8 = v24;
                sub_1409b23c0(v38, v17, &local_2e8, &local_2d8, ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_2c8)), v39, v15, v16, v22, v21, v23);
                v40 = *(uint64_u *)&local_2c8[64];
                v41 = *(uint64_u *)&local_2c8[48];
                v42 = *(uint64_u *)&local_2c8[40];
                v43 = *(uint64_u *)&local_2c8[32];
                v44 = *(uint64_u *)&local_2c8[24];
                v45 = local_330;
                v46 = *(uint64_u *)&local_2c8[88];
                v47 = *(uint64_u *)&local_2c8[80];
                v48 = *(uint64_u *)&local_2c8[72];
                v49 = *(uint64_u *)&local_2c8[56];
                v50 = a1->f0xec_8;
                if (__builtin_expect(!!((local_331 & v22) != 0), 0)) {
                    v51 = local_324;
                    v52 = local_320;
                    local_330 = v6;
                    if (v50 < 0) {
                        v53 = 128;
                    } else {
                        v53 = 0;
                    }
                    __unknown("unlifted vcvtph2ps",   v40,   &v54);
                    __unknown("unlifted vcvtph2ps",   v41,   &v55);
                    __unknown("unlifted vcvtph2ps",   v42,   &v56);
                    __unknown("unlifted vcvtph2ps",   v43,   &v57);
                    __unknown("unlifted vcvtph2ps",   v44,   &v58);
                    a1->f0xec_8 = (v50 & 0x7f) | v53;
                    v59 = (struct s_1409b24e0_0 *)a1->f0x28_64;
                    v60 = local_330 - 1;
                    v61 = local_31c;
                    *(uint128_t *)local_2c8 = v56;
                    local_308 = v58;
                    local_2f8 = v55;
                    local_2e8 = v54;
                    local_2d8 = v57;
                    sub_1409b23c0(v59, v60, &local_2e8, &local_2d8, ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_2c8)), v61, v52, v51, v22, v21, v23);
                    v62 = a1->f0xec_8;
                    if (v62 < 0) {
                        v63 = 128;
                    } else {
                        v63 = 0;
                    }
                    __unknown("unlifted vcvtph2ps",   v45,   &v64);
                    __unknown("unlifted vcvtph2ps",   v46,   &v65);
                    __unknown("unlifted vcvtph2ps",   v47,   &v66);
                    __unknown("unlifted vcvtph2ps",   v48,   &v67);
                    __unknown("unlifted vcvtph2ps",   v49,   &v68);
                    v69 = local_330;
                    a1->f0xec_8 = (v62 & 0x7f) | v63;
                    v70 = local_318;
                    v71 = (struct s_1409b24e0_0 *)a1->f0x28_64;
                    v72 = local_314;
                    v73 = local_310;
                    *(uint128_t *)local_2c8 = v66;
                    local_2f8 = v65;
                    local_308 = v68;
                    local_2d8 = v67;
                    local_2e8 = v64;
                    sub_1409b23c0(v71, v69, &local_2e8, &local_2d8, ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_2c8)), v73, v72, v70, v22, v21, v23);
                    v74 = a1->f0xec_8;
                    if (v74 < 0) {
                        v75 = 128;
                    } else {
                        v75 = 0;
                    }
                    v76 = (v74 & 0x7f) | v75;
                    v77 = *(uint64_u *)&local_2c8[16];
                    v6 = local_330;
                } else {
                    __unknown("unlifted vcvtph2ps",   v40,   &v78);
                    __unknown("unlifted vcvtph2ps",   v41,   &v79);
                    __unknown("unlifted vcvtph2ps",   v42,   &v80);
                    __unknown("unlifted vcvtph2ps",   v43,   &v81);
                    __unknown("unlifted vcvtph2ps",   v44,   &v82);
                    a1->f0xec_8 = v50 & 0x7f;
                    v83 = local_324;
                    v84 = (v14 >> 1) & 1;
                    v85 = (struct s_1409b24e0_0 *)a1->f0x28_64;
                    v86 = (v14 >> 3) & 1;
                    v87 = local_320;
                    v88 = local_31c;
                    *(uint128_t *)local_2c8 = v80;
                    local_2f8 = v79;
                    local_2d8 = v81;
                    local_308 = v82;
                    local_2e8 = v78;
                    sub_1409b23c0(v85, (uint32_t)(v6 - 1), &local_2e8, &local_2d8, ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_2c8)), v88, v87, v83, v22, v84, v86);
                    __unknown("unlifted vcvtph2ps",   v45,   &v89);
                    __unknown("unlifted vcvtph2ps",   v46,   &v90);
                    __unknown("unlifted vcvtph2ps",   v47,   &v91);
                    __unknown("unlifted vcvtph2ps",   v48,   &v92);
                    __unknown("unlifted vcvtph2ps",   v49,   &v93);
                    v94 = local_318;
                    a1->f0xec_8 = a1->f0xec_8 & 0x7f;
                    v95 = (struct s_1409b24e0_0 *)a1->f0x28_64;
                    v96 = local_314;
                    v97 = local_310;
                    *(uint128_t *)local_2c8 = v91;
                    local_2f8 = v90;
                    local_308 = v93;
                    local_2d8 = v92;
                    local_2e8 = v89;
                    sub_1409b23c0(v95, (uint32_t)v6, &local_2e8, &local_2d8, ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_2c8)), v97, v96, v94, v22, v84, v86);
                    v76 = a1->f0xec_8 & 0x7f;
                    v77 = *(uint64_u *)&local_2c8[16];
                }
                a1->f0xec_8 = v76;
                v5 = v77 + 1;
                v4 = ((char *)(v4)) + 160;
                v6 = (uint32_t)v6 + 3;
            } while (v5 < local_30c);
        }
        a1->f0x20_64 = a1->f0x28_64;
        a1->f0x28_64 = 0;
    }
    if (local_332 != 0) {
        v98 = atomic_cas8((uint64_t)&g_148758368, 1, 0);
    }
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->dtor();
    return;
}

int32_t sub_140f83b20(struct s_140f83b20_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    int32_t v4;
    struct s_140b69400_0 *v5;
    uint8_t local_158[316];

    if (__builtin_expect(!!(a1->f0x14_32 != a2), 0)) {
        v1 = 0;
    } else {
        sub_141420e80(local_158, &g_14875843c);
        sub_141420f10(((struct s_141420f10_0 *)(local_158)), a2, 1);
        v2 = *(uint32_u *)&local_158[312];
        if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 0)) {
            v3 = ((v2 >> 2) & 0xff) * a2;
        } else {
            v3 = (uint32_t)sub_140f83f70(((int64_t)(local_158)), a2);
        }
        v4 = v3 + *(uint32_u *)local_158;
        v5 = (struct s_140b69400_0 *)sub_140f83c30(((char *)((void *)a1)) + 8);
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = a2;
        if (*(uint32_u *)local_158 != 0) {
            sub_140b69280(local_158, v5);
        }
        *(uint64_u *)&g_148758580 = *(uint64_u *)&g_148758580 + v4;
        v1 = sub_140f83bd0(a1);
    }
    return v1;
}

int8_t sub_140f83bd0(struct s_140f83bd0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_158[320];

    sub_141420e80(local_158, &g_14875843c);
    v1 = a1->f0x10_32;
    sub_141420f10(((struct s_141420f10_0 *)(local_158)), v1, 1);
    v2 = sub_140f83e00(v1, ((struct s_140b69130_0 *)(local_158)), 1, a1->f0x18_64);
    a1->f0x20_64 = v2;
    return v2 != 0;
}

uint64_t sub_140f83c30(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_144f16940(a1, &local_18);
    if ((~local_18 & 0xfffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e7ac10(a1) == 0) {
        return 0;
    }
    sub_144f16940(a1, &local_14);
    v1 = local_14;
    if (__builtin_expect(!!((~v1 & 0xfffffff) == 0), 0)) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_1c, v1);
        v2 = local_1c;
    }
    return sub_140f83cb0(((struct s_140f83cd0_0 *)(&g_14764a920)), v2);
}

uint64_t sub_140f83cb0(struct s_140f83cd0_0 *a1, uint32_t a2)
{
    return *(uint64_u *)sub_140f83cd0(a1, a2);
}

void *sub_140f83cd0(struct s_140f83cd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v6;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            if (__builtin_expect(!!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1), 1)) {
                v6 = (void *)((int32_t)v5 * a1->f0x78_64 + a1->f0x60_64);
            } else {
                v6 = NULL;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = a1->f0x40_64;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = a1->f0x40_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = a1->f0x40_64;
        do {
            local_48 = v16;
            for (; v16 <= 4294967295; v16 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_48 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

uint64_t sub_140f83e00(uint32_t a1, struct s_140f83e00_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_1465f6fb0 *v1;
    uint32_t v2, v5;
    bool v3;
    uint64_t v4, v7, v9, v10;
    uint8_t v6, v8;
    void *v11;
    uint8_t local_68[37];

    v1 = (struct class_1465f6fb0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->vt = ((struct class_1465f6fb0_vtbl *)((void *)&g_1465f6fb0));
    }
    v2 = a2->f0x138_32;
    v3 = ((uint8_t)v2 & 1) == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = ((v2 >> 2) & 0xff) * a1;
    } else {
        v4 = sub_140f83f70(((int64_t)(a2)), a1);
    }
    v6 = (uint32_t)a3 + 1;
    v5 = a2->f0x0_32;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = (uint32_t)v4 + v5;
    *(uint32_u *)&local_68[32] = 0;
    *(uint8_t *)&local_68[36] = 0;
    v7 = a4 == 0 ? a4 : (uint64_t)local_68;
    v8 = (uint64_t)((uint8_t)a3 != 0) * 3;
    if (__builtin_expect(!!(v3), 0)) {
        v9 = ((v2 >> 2) & 0xff) * a1;
    } else {
        v9 = sub_140f83f70(((int64_t)(a2)), a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140b69420(((struct class_1461e0350 *)(v1)), (v5 + (uint32_t)v9) >> 2, 4, v6, v7, 9, v8) == 0), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        v10 = v1->f0x40_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
        }
        v11 = (void *)sub_144f97130(320);
        if (v11 != NULL) {
            sub_141420e80(v11, a2);
        }
        v1->f0x40_64 = (uint64_t)v11;
    }
    return (uint64_t)v1;
}

int32_t sub_140f83f70(int64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = 0xffffffffffffffcc;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a1 + v1 + 312);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v2 = v2 + ((((uint32_t)sub_144d9f3c0(v3) >> 3) * a2 + 3) & 0xfffffffc);
        }
        v1 = v1 + 1;
    } while (v1 != 0);
    return v2;
}

void sub_140f83fc0(struct s_140f83fc0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v10;
    struct s_140f83fc0_32 *v2;
    uint64_t v3, v8, v12, v13;
    struct s_140f83fc0_33 *v4;
    struct s_140f83fc0_35 *v5;
    bool v7;
    struct s_140f83fc0_37 *v9;
    void *v11, *v14;
    uint8_t local_25a;
    uint8_t local_259;
    uint8_t local_258[6];
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[72];
    uint8_t local_1f8[456];

    v1 = a5;
    local_248 = (uint64_t)a2;
    v2 = ((struct s_140f83fc0_32 *)(*(ptr_u *)(((char *)(a4)) + ((uint64_t)a1->f0xdc_32 << 3))));
    v3 = v2->f0x18_64;
    local_250 = v3 != 0 ? v3 : (uint64_t)&g_1465f6da0;
    v4 = (struct s_140f83fc0_33 *)v2->f0x8_64;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->ctor(((struct s_14098c0e0_32 *)(v4)));
    local_259 = *(uint8_t *)(v4->f0x40_64 + 280);
    v5 = (struct s_140f83fc0_35 *)v2->f0x40_64;
    if (v5 == NULL) {
        local_25a = 0;
    } else if ((int64_t)v5->f0x8_64 > -1) {
        local_25a = 0;
    } else {
        v6 = *(uint32_u *)*(uint64_u *)(v5->f0x0_64 + 24);
        if (__builtin_expect(!!((v6 >> 29) & 1), 0)) {
            v7 = ((v6 >> 17) & 0xfff) == v1;
            local_25a = v7;
            if (!v7) {
                ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
                return;
            }
        } else {
            local_25a = 0;
        }
    }
    v8 = a6;
    *(ptr_u *)&local_240[8] = &local_259;
    *(ptr_u *)local_240 = &local_25a;
    *(ptr_u *)&local_240[16] = local_1f8;
    *(ptr_u *)&local_240[24] = &local_250;
    *(ptr_u *)&local_240[32] = &a5;
    *(ptr_u *)&local_240[40] = a1;
    *(ptr_u *)&local_240[48] = &local_248;
    *(uint64_u *)&local_240[56] = a3;
    *(uint64_u *)&local_240[64] = v8;
    if ((uint8_t)sub_144d9db40(v5) != 0) {
        sub_143361e40(v5, ((struct s_143361fb0_0 *)(local_240)));
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
        return;
    }
    v9 = (struct s_140f83fc0_37 *)v2->f0x10_64;
    v10 = v9->f0x8_32;
    if (v10 < 3) {
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
        return;
    }
    v11 = (void *)v9->f0x18_64;
    v12 = (uint64_t)((v10 / 3) << 1) * 3;
    v13 = 0;
    for (;;) {
        v14 = ((char *)(v11)) + v13;
        *(uint32_u *)local_258 = *(uint32_u *)v14;
        *(uint16_u *)&local_258[4] = *(uint16_u *)(((char *)(v14)) + 4);
        sub_143361fb0(((struct s_143361fb0_0 *)(local_240)), ((struct s_1407f0320_2 *)(local_258)));
        v13 = v13 + 6;
        if (v12 == v13) {
            ((struct class_1465f4440 *)((struct class_1465f4440 *)local_1f8))->dtor();
            return;
        }
    }
}

void sub_140f84160(struct s_140f84160_0 *a1, struct s_140f84160_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t r12;
    uint32_t v1, v5, v6, v29, v31, v32, v33, v34, v56, v75, v77, v82, v84, v99, v106, v109, v110, v111,
        v115, v119, v122, v123, v124, v132, v135, v136, v140, v141, v145, v148, v152, v174, v175, v178,
        v180, v181, v186, v191, v192, v200, v204, v207, v210, v212, v213, v217, v218, v220, v224, v230,
        v234, v235, v236, v239;
    uint64_t v2, v35, v70, v74, v79, v80, v81, v83, v85, v86, v100, v103, v112, v125, v149, v154, v156,
        v179, v183, v184, v187, v195, v201, v202, v208, v211, v214, v222, v223, v229, v231, v238, v240,
        v248;
    struct s_140f84160_33 *v3;
    struct s_140f84160_32 *v4;
    void *v7, *v10, *v12, *v14, *v16, *v157, *v158, *v172, *v176, *v177, *v247;
    uint128_t v8, v9, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v36, v37,
        v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v59, v60, v63, v64,
        v65, v66, v67, v69, v90, v91, v92, v93, v94, v95, v96, v104, v105, v107, v113, v114, v116, v117,
        v118, v120, v126, v127, v128, v129, v130, v131, v133, v134, v137, v144, v150, v151, v153, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v203, v225, v226, v227;
    struct s_140f84160_35 *v27, *v197, *v198;
    struct s_140f84160_34 *v30;
    float v41, v68, v89, v142, v143;
    bool v42, v62;
    uint8_t v54, v55, v61, v71, v72, v87, v88, v98, v146, v155, v173, v185, v199, v206, v209, v228, v237;
    int32_t v58, v219;
    struct s_140f84160_36 *v73;
    int64_t v76;
    struct s_140f84160_37 *v78;
    struct s_140f84160_38 *v97;
    struct s_1420abfe0_0 *v101;
    struct s_140f84160_39 *v102;
    struct s_140f84160_44 *v108;
    struct s_140f84160_45 *v121;
    struct s_140f84160_47 *v138;
    struct s_140f84160_46 *v139;
    struct s_140f84160_48 *v147;
    struct s_140f84160_51 *v182;
    struct s_1450bc1b0_1 *v188, *v190;
    struct s_140f84160_52 *v189;
    struct s_1400b2470_0 *v193;
    uint16_t v194, v196;
    struct s_140f84160_40 *v205;
    struct s_141b23560_0 *v215;
    struct s_140f84160_41 *v216;
    struct s_140f84160_42 *v221;
    struct s_141b23560_0 *v232;
    struct s_140f84160_43 *v233;
    v256_t v241, v242, v243, v244, v245, v246;
    uint8_t local_fa4[12];
    uint8_t local_f98[16];
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint8_t local_f30[37];
    uint8_t local_f08[116];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[1264];
    uint8_t local_948[1173];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    v1 = a1->f0xc0_32;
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
            v3 = (struct s_140f84160_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = ((char *)((void *)a1)) + 240;
    sub_140f809e0(((struct s_140735990_0 *)(v7)), v3, a1->f0xe4_32, a2->f0xc7_8);
    v8 = *(uint128_t *)v7;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v8)) & 7) == 0), 1)) {
        return;
    }
    v9 = *(uint128_t *)a2;
    v10 = ((char *)((void *)a1)) + 288;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)((void *)a1)) + 256;
    v13 = *(uint128_t *)v12;
    v14 = ((char *)((void *)a1)) + 272;
    v15 = *(uint128_t *)v14;
    v16 = ((char *)((void *)a2)) + 16;
    v17 = *(uint128_t *)v16;
    v18 = v_fsub32x4(v9, v11);
    v19 = v_shuffle32x4(v8, v15, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v_shuffle32x4(v8, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
    v24 = (uint32_t)v18;
    v25 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0) {
        v26 = v25;
        v27 = (struct s_140f84160_35 *)__clobbered_rcx;
        v28 = 0;
    } else {
        v29 = a2->f0x74_32;
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        v31 = v29 & 0x1ffff;
        v32 = v30->f0x30_32;
        v33 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        v34 = ((v29 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32);
        v35 = v34 == 0 ? v31 * v30->f0x8_32 + v30->f0x0_64 : 0;
        v36 = *(uint128_t *)(v35 + 112);
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = (uint32_t)v17;
        v28 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)(v35 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)(v35 + 80), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v35 + 64), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36))));
        v39 = v_fsub32x4(v28, v11);
        v40 = (uint32_t)v39;
        v26 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v21, v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v23, v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v22)));
        v27 = (struct s_140f84160_35 *)(uint64_t)v34;
    }
    if ((uint8_t)a3 != 0) {
        v41 = a1->f0x15c_f32;
        v42 = f32_unordered(v41, 0.0f);
        if (f32_lessgreater(v41, 0.0f) || v42) {
            v43 = *(uint128_t *)(((char *)((void *)a1)) + 336);
            v44 = v_fsub32x4(v43, v26);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47);
            v50 = rcpps(v49);
            v51 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v44), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v_shuffle32x4(v43, v43, 3, 3, 7, 7)), v26), v49, 0, 1, 2, 7), v43));
            v52 = v_fcmp_olt32x4(v51, v43);
            v53 = v_select32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v43, v51);
        } else {
            v53 = v_shuffle32x4(v26, (uint128_t)*(uint32_u *)&g_14aaec114, 0, 1, 2, 4);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 336) = v53;
    }
    v54 = a1->f0xec_8;
    v55 = v54;
    if ((v54 & 0x20) != 0) {
        if (*(uint8_t *)&g_14aaec140 != 1) {
            v27 = (struct s_140f84160_35 *)a1->f0x20_64;
            if (v27 == NULL) {
                return;
            }
            if ((int32_t)v27->f0x10_32 < 1) {
                return;
            }
            v56 = 0;
            v57 = 0;
            do {
                sub_140f83210(v27, &local_f48, v56);
                v57 = v_fadd32x4(v57, local_f48);
                v27 = (struct s_140f84160_35 *)a1->f0x20_64;
                v58 = v56 + 1;
                v56 = v58;
            } while ((int32_t)v56 < (int32_t)v27->f0x10_32);
            v59 = (uint128_t)as_u32(1.0f / (float)v58);
            v25 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v57);
            v8 = *(uint128_t *)v7;
            v11 = *(uint128_t *)v10;
            v13 = *(uint128_t *)v12;
            v15 = *(uint128_t *)v14;
            v55 = a1->f0xec_8;
            r12 = (uint64_t)&local_f48;
        } else {
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        }
        v60 = (uint32_t)v25;
        v9 = v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v11)));
    }
    v61 = v55 & 0x20;
    v62 = v61 != 0;
    if (__builtin_expect(!!(!v62), 1)) {
        v63 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fsub32x4(v25, v63);
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v_shuffle32x4(v64, v64, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    v68 = a2->f0x98_f32;
    if (v62) {
        v69 = *(uint32_u *)&g_14aaec03c;
    } else {
        v69 = (uint128_t)as_u32(v68 * *(float_u *)&g_14aaec034);
    }
    v70 = a2->f0x88_16;
    v71 = a1->f0xed_8;
    v72 = v71;
    if ((v71 & 2) != 0 && a2->f0xa0_32 == 8) {
        return;
    }
    if ((v55 & 4) == 0) {
        if ((v71 & 1) == 0) {
            v73 = ((struct s_140f84160_36 *)(*(ptr_u *)&g_14a9b33c0));
            if (v70 == v73->f0x148_64 || v70 == v73->f0x150_64) {
                *(uint64_u *)&local_fa4[4] = v70;
                v74 = sub_143365450(0);
                v75 = a1->f0x308_32;
                if (v75 < (uint32_t)v74) {
                    v72 = 1;
                    goto L_b49;
                }
                v76 = 0;
                v77 = v75;
            } else {
                if (__builtin_expect(!!(v70 != v73->f0x158_64 && v70 != v73->f0x160_64), 0)) {
                    if (v61 == 0) {
                        v72 = 1;
                        goto L_b53;
                    }
                    a1->f0xec_8 = v55 & 0xdb;
                    return;
                }
                v78 = (struct s_140f84160_37 *)v3->f0x20_64;
                *(uint64_u *)&local_fa4[4] = v70;
                if (v78 != NULL) {
                    v79 = v78->f0x60_64;
                    if (v79 == 0xcd057bc2593d22f6) {
                        v80 = 0xcd057bc2593d22f6;
                    } else {
                        if (v79 != 0xc5e4aeb024ef5932) {
                            v27 = (struct s_140f84160_35 *)0xc5e4aeb024ef5932;
                            goto L_b44;
                        }
                        v80 = 0xc5e4aeb024ef5932;
                    }
                    v76 = (v80 & 0xffffffffffffff00) | 2;
                    v81 = sub_143365450(2);
                    v82 = a1->f0x308_32;
                    if (v82 < (uint32_t)v81) {
                        v72 = 1;
                        goto L_b49;
                    }
                    v77 = v82;
                    goto L_b46;
                }
            L_b44:
                v76 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                v83 = sub_143365450(1);
                v84 = a1->f0x308_32;
                if (v84 < (uint32_t)v83) {
                    v72 = 1;
                    goto L_b49;
                }
                v77 = v84;
            }
        L_b46:
            if (__builtin_expect(!!(v77 < (uint32_t)sub_143365470(v76)), 1)) {
                v85 = *(uint64_u *)&g_14ab4e7c0;
                v86 = (uint64_t)(uint32_t)v85 * 0x5cdcfaa7 + (v85 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v86;
                if ((float)(int32_t)((uint32_t)v86 & 0x7fffff) * 1.1920929e-7f > 0.3f) {
                    v72 = 1;
                }
            }
        L_b49:
            if (v62 || v68 > *(float_u *)&g_14aaec04c) {
                v87 = v55 | 2;
                a1->f0xec_8 = v87;
                v55 = v87;
                v72 = 0;
                v70 = *(uint64_u *)&local_fa4[4];
            } else {
                v70 = *(uint64_u *)&local_fa4[4];
            }
        }
    }
L_b53:
    if ((v55 & 0x20) == 0 && a2->f0xc3_8 == 1) {
        v88 = v55 | 2;
        a1->f0xec_8 = v88;
        v55 = v88;
    }
    if (a2->f0xbf_8 != 0) {
        return;
    }
    if ((v55 & 4) != 0) {
        if ((((v55 >> 5) | v72) & 1) == 0) {
            v89 = a1->f0x31c_f32;
            v90 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            v91 = v_shuffle32x4(v25, (uint128_t)as_u32(v89), 0, 1, 2, 4);
            v92 = v_fsub32x4(v90, v91);
            v93 = v_fadd32x4(v91, v90);
            v94 = v_fmul32x4(v93, v93);
            v95 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v_shuffle32x4(v94, v94, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                a1->f0x31c_f32 = v89 + *(float_u *)&g_14aaec134;
                goto L_b65;
            }
        }
        if ((v72 & 1) == 0) goto L_b73;
    } else if ((v72 & 1) == 0) {
        a1->f0xec_8 = v55 | 6;
        goto L_b73;
    }
L_b65:
    v97 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
    v98 = a2->f0xbd_8;
    v99 = v97->f0x10_32 & (uint32_t)v70;
    if (v99 >= v97->f0x18_32) {
        v100 = 0;
    } else {
        v100 = v99;
    }
    v101 = (struct s_1420abfe0_0 *)sub_14405b650(a2->f0xac_32, *(uint32_u *)(v97->f0x20_64 + v97->f0x1c_32 * v100 + 64), v98);
    if (v101 == NULL) {
        return;
    }
    v102 = (struct s_140f84160_39 *)sub_1420ac060(((struct s_140005030_32 *)(v101)));
    ((void (*)(FD_ANYARGS))sub_1420abfe0)(v101,   &v103);
    if (v102 == NULL) {
        return;
    }
    v104 = *(uint128_t *)a2;
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v104, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 7) {
        return;
    }
    v105 = *(uint128_t *)v16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v105)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
            v106 = a2->f0x74_32;
            v107 = (uint32_t)v105;
            v108 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3))));
            v109 = v106 & 0x1ffff;
            v110 = v108->f0x30_32;
            v111 = *(uint32_u *)(v108->f0x28_64 + ((uint64_t)v109 << 2));
            v112 = (((v106 >> 22) ^ ((v111 >> 17) & 0x3ff)) | ((v111 & v110) ^ v110)) == 0 ? v109 * v108->f0x8_32 + v108->f0x0_64 : 0;
            v113 = *(uint128_t *)(v112 + 112);
            v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), *(uint128_u *)(v112 + 96), v_fmuladd32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), *(uint128_u *)(v112 + 80), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)(v112 + 64), v_fmuladd32x4(v_shuffle64x2(v114, v114, 1, 3), 0x4200000042000000, v113))));
        }
    } else {
        v115 = v3->f0x9c_32;
        if ((uint8_t)sub_144e67180(v115) == 0) {
            v116 = 0;
        } else {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v115))), local_948);
            v116 = *(uint128_t *)local_948;
        }
        v117 = *(uint32_u *)&g_14abbef4c;
        v28 = v_fmuladd32x4(v116, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v104);
    }
    v118 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v118, 0)) & 7) != 0) {
        v119 = a2->f0x74_32;
        v120 = (uint32_t)v118;
        v121 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v119 >> 17) & 0x1f) << 3))));
        v122 = v119 & 0x1ffff;
        v123 = v121->f0x30_32;
        v124 = *(uint32_u *)(v121->f0x28_64 + ((uint64_t)v122 << 2));
        v125 = (((v119 >> 22) ^ ((v124 >> 17) & 0x3ff)) | ((v124 & v123) ^ v123)) == 0 ? v121->f0x8_32 * v122 + v121->f0x0_64 : 0;
        v126 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), *(uint128_u *)(v125 + 96), v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), *(uint128_u *)(v125 + 80), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)(v125 + 64))));
        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rsqrtps(v129);
        v131 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130);
        v132 = v119;
        v133 = v_fmul32x4(v131, v126);
        v134 = v_fmuladd32x4(v_fneg32x4(v126), v131, u128(0x8000000080000000, 0x8000000080000000));
        v135 = v122;
    } else {
        v136 = a2->f0x74_32;
        v132 = v136;
        v133 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v134 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v135 = v136 & 0x1ffff;
    }
    *(uint32_u *)local_e38 = v132;
    *(uint128_t *)&local_e38[16] = v28;
    *(uint128_t *)&local_e38[32] = v133;
    *(uint128_t *)&local_e38[48] = v134;
    v137 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)&local_e38[64] = v137;
    *(uint32_u *)&local_e38[80] = a2->f0x90_32;
    *(uint32_u *)&local_e38[88] = a2->f0x9c_32;
    *(uint8_t *)&local_e38[92] = a2->f0xbf_8;
    *(ptr_u *)&local_e38[96] = v102;
    *(ptr_u *)&local_e38[104] = a1;
    *(ptr_u *)&local_e38[112] = v3;
    *(uint32_u *)&local_e38[120] = a1->f0xe4_32;
    *(uint32_u *)&local_e38[124] = 257;
    *(uint32_u *)&local_e38[84] = a2->f0x94_32;
    if (v135 == 0x1ffff) {
        v138 = NULL;
    } else {
        v139 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v132 >> 17) & 0x1f) << 3))));
        if (v139 == NULL) {
            v138 = NULL;
        } else {
            v140 = v139->f0x30_32;
            v141 = *(uint32_u *)(v139->f0x28_64 + ((uint64_t)v135 << 2));
            v138 = (struct s_140f84160_47 *)((((v132 >> 22) ^ ((v141 >> 17) & 0x3ff)) | ((v141 & v140) ^ v140)) == 0 ? v135 * v139->f0x8_32 + v139->f0x0_64 : 0);
        }
    }
    v142 = v102->f0x20_f32;
    if (!(v142 > 0.0f)) {
        v143 = (v142 + v102->f0x24_f32) * 0.25f;
    } else {
        v143 = v142 * 0.5f;
    }
    v144 = *(uint128_t *)&local_e38[16];
    local_f58 = *(uint128_t *)&local_e38[32];
    local_f68 = v144;
    if (v138 == NULL) {
        v145 = 0x1ffff;
    } else {
        v146 = v138->f0x30_8;
        v147 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v146 << 3))));
        v148 = (uint32_t)(((uint64_t)v138 - v147->f0x0_64) / v147->f0x8_32) & 0x1ffff;
        v145 = (((uint32_t)v146 & 0x1f) << 17) | v148 | ((*(uint32_u *)(v147->f0x28_64 + ((uint64_t)v148 << 2)) << 5) & 0xffc00000);
    }
    sub_14547d2d0(((struct s_14547d2d0_0 *)(local_f08)), v145, &local_f68, &local_f58, v143, (uint64_t)(v137 >> 64));
    *(uint32_u *)local_f30 = 0;
    if ((uint32_t)sub_141776510(((struct s_141776510_0 *)(local_e38)), ((struct s_14095b900_0 *)(local_f08)), local_f30) != 0) {
        if ((uint8_t)a3 != 0 || a1->f0xcc_32 != 81 || v3->f0x30_8 != 2) {
            v149 = __clobbered_rcx;
        } else {
            v150 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)v3)) + 80)), 0, 0, 1, 2, 7);
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))))) {
                v149 = __clobbered_rcx;
            } else {
                v152 = a1->f0x1b4_32;
                v153 = v_shuffle32x4(v26, (uint128_t)as_u32(*(float_u *)local_f30 * 0.5f * *(float_u *)&g_14aaec11c), 0, 1, 2, 4);
                if (v152 == 0) {
                    v154 = __clobbered_rcx;
                    v155 = 1;
                } else {
                    v154 = (uint64_t)v152 << 5;
                    v156 = 0;
                    v155 = 1;
                    do {
                        v157 = ((char *)((void *)a1)) + v156;
                        v158 = ((char *)(v157)) + 448;
                        v159 = *(uint128_t *)v158;
                        v160 = v_fadd32x4(v159, v153);
                        v161 = v_fsub32x4(v159, v153);
                        v162 = v_fmul32x4(v160, v160);
                        v163 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v165, v_shuffle32x4(v162, v162, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v166 = rsqrtps(v165);
                            v167 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166);
                            v168 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v165) & v_fmul32x4(v167, v161), v_shuffle32x4(v161, v161, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v167, v165), 0, 1, 2, 7), v160), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v169 = v_fcmp_olt32x4(v168, v159);
                            v170 = v_select32x4(v_shuffle32x4(v169, v169, 3, 3, 7, 7), v159, v168);
                            v171 = v_fcmp_olt32x4(v170, v153);
                            *(uint128_t *)v158 = v_select32x4(v_shuffle32x4(v171, v171, 3, 3, 7, 7), v153, v170);
                            v172 = ((char *)(v157)) + 464;
                            *(uint32_u *)v172 = *(uint32_u *)v172 + 1;
                            v155 = 0;
                        }
                        v156 = v156 + 32;
                    } while (v154 != v156);
                }
                v173 = v152 != a1->f0x1b0_32;
                if (__builtin_expect(!!((v173 & v155) == 0), 0)) {
                    v174 = v152;
                    v149 = (v154 & 0xffffffffffffff00) | v173;
                } else {
                    v175 = v152 + 1;
                    a1->f0x1b4_32 = v175;
                    v176 = ((char *)((void *)a1)) + ((uint64_t)v152 << 5);
                    *(uint128_t *)(((char *)(v176)) + 448) = v153;
                    *(uint32_u *)(((char *)(v176)) + 464) = 1;
                    v174 = v175;
                    v149 = v175;
                }
                a1->f0x160_64 = 4;
                if (v174 != 0) {
                    v149 = (uint64_t)a1 + 368;
                    v177 = ((char *)((void *)a1)) + 464;
                    v178 = 0;
                    v179 = 0;
                    do {
                        if (((v178 == 4) | (*(uint32_u *)v177 < 2)) == 0) {
                            v180 = v178 + 1;
                            a1->f0x164_32 = v180;
                            *(uint128_t *)(v149 + ((uint64_t)v178 << 4)) = *(uint128_t *)(((char *)(v177)) - 16);
                            v174 = a1->f0x1b4_32;
                            v178 = v180;
                        }
                        v179 = v179 + 1;
                        v177 = ((char *)(v177)) + 32;
                    } while (v179 < v174);
                }
            }
        }
        v181 = a1->f0x308_32 + 1;
        a1->f0x308_32 = v181;
        v182 = ((struct s_140f84160_36 *)(*(ptr_u *)&g_14a9b33c0));
        if (__builtin_expect(!!(v70 == v182->f0x148_64 || v70 == v182->f0x150_64), 0)) {
            v183 = 0;
        } else {
            if (v70 != v182->f0x158_64 && v70 != v182->f0x160_64) goto L_b157;
            v183 = (v149 & 0xffffffffffffff00) | 1;
        }
        if (v181 >= (uint32_t)sub_143365490(v183)) {
            a1->f0xec_8 = a1->f0xec_8 | 2;
        }
    L_b157:
        if (v103 != 0) {
            memcpy(local_948, a2, 208);
            if (a2->f0xc0_8 == 0) {
                sub_1433654b0(((struct s_1400525e0_33 *)(local_948)));
            }
            v184 = a2->f0xa0_32;
            v185 = a1->f0xec_8;
            local_f78 = v9;
            v186 = a2->f0x74_32;
            v187 = (uint64_t)v186 & 0x1ffff;
            if (__builtin_expect(!!(v187 == 0x1ffff), 0)) {
                v188 = NULL;
                sub_1420db140(v188, &local_f78, (v185 & 2) >> 1, v184);
            } else {
                v189 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v186 >> 17) & 0x1f) << 3))));
                if (v189 == NULL) {
                    v190 = NULL;
                } else {
                    v191 = v189->f0x30_32;
                    v192 = *(uint32_u *)(v189->f0x28_64 + (v187 << 2));
                    v190 = (struct s_1450bc1b0_1 *)((((v186 >> 22) ^ ((v192 >> 17) & 0x3ff)) | ((v192 & v191) ^ v191)) == 0 ? v189->f0x8_32 * (uint32_t)v187 + v189->f0x0_64 : 0);
                }
                sub_1420db140(v190, &local_f78, (v185 & 2) >> 1, v184);
            }
        }
    }
    v193 = (struct s_1400b2470_0 *)sub_144fab510();
    v194 = *(uint16_u *)&local_f08[114];
    if (v194 <= 8963) {
        v195 = ((uint64_t)v194 << 1) + (uint64_t)g_149e4a210;
        v196 = atomic_add16(v195, 0xffff);
        if (v196 == 1) {
            sub_1400b2470(v193, v194);
        }
    }
    return;
L_b73:
    local_e68 = v25;
    sub_140f83250(a1, &local_e68, v69);
    *(uint32_u *)local_fa4 = 0;
    *(uint128_t *)local_f98 = 0;
    if ((a1->f0xec_8 & 0x40) != 0) {
        if (*(uint32_u *)*(uint64_u *)&g_14aaeb770 == 0) {
            sub_142015c80(v3, a1);
            if (*(uint32_u *)*(uint64_u *)&g_14aaeb770 == 0) {
                v197 = (struct s_140f84160_35 *)a1->f0x20_64;
                if (v197 != NULL) {
                    sub_140f81990(v197, a1->f0x308_32, 0);
                    a1->f0x20_64 = 0;
                }
                a1->f0xec_8 = a1->f0xec_8 | 2;
            }
        }
    }
    if (*(uint8_t *)&g_14aaec140 != 1) {
        v198 = (struct s_140f84160_35 *)a1->f0x20_64;
        if (v198 == NULL || (int32_t)v198->f0x10_32 < 1) goto L_b86;
    }
    v199 = a1->f0xec_8;
    if ((v199 & 0x40) == 0) {
        v200 = 0x3f800000;
    } else {
        v200 = *(uint32_u *)&g_14aaec068;
    }
    v201 = *(uint64_u *)&g_14ab4e7c0;
    v202 = (uint64_t)(uint32_t)v201 * 0x5cdcfaa7 + (v201 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v202;
    v203 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v204 = a2->f0x98_32;
    *(uint128_t *)local_948 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)&local_948[32] = v203;
    *(uint32_u *)&local_948[48] = v204;
    *(uint32_u *)&local_948[52] = v200;
    *(uint32_u *)&local_948[56] = (uint32_t)v202 & 0x7fffffff;
    *(uint32_u *)&local_948[60] = 0;
    *(uint8_t *)&local_948[64] = (v199 >> 6) & 1;
    *(uint8_t *)&local_948[65] = a4;
    *(uint8_t *)&local_948[66] = 0;
    if (__builtin_expect(!!((uint8_t)sub_140f85750(((uint64_t)(a1)), v3, local_948, local_fa4, ((uint64_t)(local_f98))) == 0), 0)) {
        sub_140f817b0(a1);
        return;
    }
L_b86:
    if ((a1->f0xec_8 & 0x20) == 0) {
        v205 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
        v206 = a2->f0xbd_8;
        v207 = (uint32_t)v70 & v205->f0x10_32;
        if (v207 >= v205->f0x18_32) {
            v208 = 0;
        } else {
            v208 = v207;
        }
        if (sub_14405b650(a2->f0xac_32, *(uint32_u *)(v205->f0x20_64 + v205->f0x1c_32 * v208 + 64), v206) == 0) {
            return;
        }
        memcpy(local_948, a2, 208);
        sub_1433654b0(((struct s_1400525e0_33 *)(local_948)));
        v209 = a2->f0xc4_8;
        v210 = a1->f0xcc_32;
        v211 = a2->f0xa0_32;
        local_f88 = v9;
        v212 = *(uint32_u *)local_fa4;
        v213 = a2->f0x74_32;
        v214 = (uint64_t)v213 & 0x1ffff;
        if (v214 == 0x1ffff) {
            v215 = NULL;
        } else {
            v216 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v213 >> 17) & 0x1f) << 3))));
            if (v216 == NULL) {
                v215 = NULL;
            } else {
                v217 = v216->f0x30_32;
                v218 = *(uint32_u *)(v216->f0x28_64 + (v214 << 2));
                v215 = (struct s_141b23560_0 *)((((v213 >> 22) ^ ((v218 >> 17) & 0x3ff)) | ((v218 & v217) ^ v217)) == 0 ? v216->f0x8_32 * (uint32_t)v214 + v216->f0x0_64 : 0);
            }
        }
        sub_141b23560(v215, &local_f88, v212, v211, v210, 0, v209);
        return;
    }
    v219 = *(uint32_u *)local_fa4;
    if (v219 < 1) {
        return;
    }
    if (!(625.0f > a1->f0x300_f32)) {
        return;
    }
    v220 = *(uint32_u *)&g_14abbef40;
    if (v220 - a1->f0x30c_32 < 201) {
        return;
    }
    v221 = ((struct s_140f84160_42 *)(*(ptr_u *)&g_14a9b33c0));
    v222 = a1->f0xd0_64;
    v223 = v221->f0x10_64 & v222;
    if (__builtin_expect(!!(v223 >= v221->f0x18_32), 0)) {
        v223 = 0;
    }
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v221->f0x20_64 + v221->f0x1c_32 * v223 + 64), 3) == 0) {
        return;
    }
    v224 = a1->f0xc0_32;
    v225 = *(uint32_u *)local_f98;
    v226 = *(uint32_u *)&local_f98[4];
    v227 = *(uint32_u *)&local_f98[8];
    *(uint32_u *)local_f08 = v224;
    *(uint128_t *)&local_f08[16] = v9;
    *(uint128_t *)&local_f08[32] = v_fmuladd32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(*(uint128_t *)v7, v_shuffle32x4(v225, v225, 0, 0, 0, 0), *(uint128_u *)v10)));
    *(uint128_t *)&local_f08[48] = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint32_u *)&local_f08[64] = a2->f0x98_32;
    if (a1->f0xcc_32 - 81 < 2) {
        v228 = 1;
    } else {
        v229 = (uint16_t)v222;
        v228 = (v229 == v221->f0x170_64) | (v229 == v221->f0x168_64);
    }
    *(uint8_t *)&local_f08[68] = v228;
    v230 = a2->f0x74_32;
    v231 = (uint64_t)v230 & 0x1ffff;
    if (__builtin_expect(!!(v231 == 0x1ffff), 0)) {
        v232 = NULL;
    } else {
        v233 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v230 >> 17) & 0x1f) << 3))));
        if (v233 == NULL) {
            v232 = NULL;
        } else {
            v234 = v233->f0x30_32;
            v235 = *(uint32_u *)(v233->f0x28_64 + (v231 << 2));
            v232 = (struct s_141b23560_0 *)((((v230 >> 22) ^ ((v235 >> 17) & 0x3ff)) | ((v235 & v234) ^ v234)) == 0 ? v233->f0x8_32 * (uint32_t)v231 + v233->f0x0_64 : 0);
        }
    }
    sub_143365590(local_f08);
    v237 = a2->f0xc4_8;
    v236 = a1->f0xcc_32;
    v238 = a2->f0xa0_32;
    local_e48 = v9;
    sub_141b23560(v232, &local_e48, (uint32_t)v219, v238, v236, 1, v237);
    a1->f0x30c_32 = v220;
    *(uint32_u *)&local_4a8[368] = 0;
    *(uint128_u *)&local_4a8[376] = 0;
    *(ptr_u *)&local_4a8[392] = local_318;
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_318[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_e38)));
    if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
        memcpy(local_948, local_e38, 1264);
    } else {
        v239 = *(uint32_u *)&local_e38[36];
        *(v256_u *)local_948 = *(v256_u *)local_e38;
        *(uint64_u *)&local_948[32] = 256;
        if (v239 != 0) {
            v240 = (uint64_t)v239 << 2;
            if (v239 >= 257) {
                *(uint32_u *)&local_948[32] = v239;
            }
            memcpy(&local_948[40], &local_e38[40], v240);
            *(uint32_u *)&local_948[36] = v239;
        }
        v241 = *(v256_u *)&local_e38[1064];
        v242 = *(v256_u *)&local_e38[1141];
        v243 = *(v256_u *)&local_e38[1128];
        *(v256_u *)&local_948[1096] = *(v256_u *)&local_e38[1096];
        v244 = *(v256_u *)&local_e38[1184];
        *(v256_u *)&local_948[1141] = v242;
        *(v256_u *)&local_948[1128] = v243;
        *(v256_u *)&local_948[1064] = v241;
        v245 = *(v256_u *)&local_e38[1216];
        *(v256_u *)local_4a8 = v244;
        v246 = *(v256_u *)&local_e38[1232];
        *(v256_u *)&local_4a8[32] = v245;
        *(v256_u *)&local_4a8[48] = v246;
    }
    *(v256_u *)&local_e38[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e38 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e38[32] = 0xffffffff00000000;
    *(ptr_u *)local_f30 = local_e38;
    *(ptr_u *)local_948 = local_4a8;
    *(uint16_u *)&local_e38[40] = 0xffff;
    *(uint128_u *)&local_f30[8] = 0;
    *(uint64_u *)&local_f30[24] = 0x1ffffffff;
    *(uint32_u *)&local_f30[32] = 0;
    *(uint8_t *)&local_f30[36] = 0;
    v247 = (void *)sub_144febb80(local_948);
    local_e88 = v_fadd32x4(v9, u128(0x80000000c0000000, 0x8000000080000000));
    local_e78 = v9;
    sub_1451ae4b0(v247, &local_e78, &local_e88);
    *(ptr_u *)&local_4a8[376] = local_f30;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_948)), local_e38, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_948 + 16) = local_f30;
    *(uint64_u *)&local_948[1136] = 4;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_948, 0, 1)   != 0), 0)) {
        local_e58 = *(uint128_t *)*(uint64_u *)local_f30;
        sub_1459e8800(((char *)((void *)a1)) + 784, &local_e58, v232);
    }
    sub_140a294e0(a1);
    sub_144e510e0(((struct class_1463708a0 *)(local_f30)));
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_4a8[388] = 0;
    v248 = *(uint64_u *)&local_4a8[392];
    if (__builtin_expect(!!((uint64_t)local_318 != v248 && v248 != 0), 0)) {
        sub_144d9c130(v248);
    }
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_4a8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_948)));
    return;
}

int32_t sub_140f85750(uint64_t a1, struct s_140f85750_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t v1, v6, v7, v8, v26, v55, v116, v118, v173, v197, v198, v201, v205, v390;
    void *v2, *v9, *v11, *v65, *v102, *v108, *v178, *v196, *v208, *v209, *v212, *v215, *v219, *v221, *v223,
        *v249, *v261, *v262, *v289, *v297, *v298, *v300, *v314, *v316, *v346, *v347, *v374, *v386, *v388;
    uint64_t v3, v4, v14, v15, v16, v21, v57, v62, v104, v106, v107, v153, v166, v172, v206, v207, v218,
        v291, v293, v296, v307, v308, v309, v378, v380, v381, v385;
    struct s_140f81990_0 *v5, *v379, *v382;
    struct s_140f85750_33 *v10;
    v256_t v12, v115, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v171, v177, v185, v186,
        v192, v194, v279, v363, v383, v384;
    struct s_140f85750_34 *v13;
    uint128_t v17, v18, v19, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v48,
        v49, v50, v51, v52, v53, v54, v60, v61, v63, v64, v66, v67, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v84, v85, v86, v87, v88, v89, v90, v91, v95, v96, v97, v98, v99, v100, v101, v109,
        v110, v111, v112, v113, v114, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v164, v168, v169, v174, v175, v176, v179, v180, v181,
        v182, v183, v184, v187, v188, v189, v190, v191, v193, v195, v210, v211, v213, v214, v216, v217,
        v222, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v280, v281, v282, v283, v284, v285, v286, v287, v288, v299, v301, v302,
        v303, v304, v305, v306, v310, v311, v312, v313, v317, v318, v319, v320, v321, v322, v323, v324,
        v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340,
        v341, v342, v343, v344, v345, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359,
        v360, v361, v362, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v389;
    float v20, v203, v294, v295;
    uint32_t v22, v23, v39, v40, v41, v42, v43, v44, v45, v46, v47, v56, v58, v59, v68, v69, v70, v81,
        v82, v83, v92, v93, v94, v105, v117, v165, v167, v170, v199, v202, v204, v263, v290, v292, v348,
        v375, v376;
    int32_t v103, v387;
    struct s_140f85750_35 *v200;
    struct s_140f85750_37 *v220;
    struct s_140f85750_36 *v315;
    struct s_140f81990_0 *v377;
    uint64_t local_7e8;
    uint64_t local_7e0;
    uint64_t local_7d8;
    uint32_t local_7d0;
    uint32_t local_7c8;
    uint32_t local_7c0;
    uint32_t local_7b8;
    uint32_t local_7b0;
    uint32_t local_7a8;
    uint32_t local_7a0;
    uint32_t local_798;
    uint32_t local_790;
    uint8_t local_788;
    uint64_t local_780;
    uint8_t local_76a;
    uint8_t local_769;
    uint32_t local_768;
    uint8_t local_762;
    uint8_t local_761[13];
    uint32_t local_754;
    uint32_t local_750;
    uint32_t local_74c;
    uint32_t local_748;
    uint32_t local_744;
    uint32_t local_740;
    uint32_t local_73c;
    uint32_t local_738;
    uint8_t local_734[36];
    uint8_t local_710[8];
    uint128_t local_708;
    uint128_t local_6f8;
    uint8_t local_6e8[48];
    uint8_t local_6b8[160];
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[208];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[240];

    v1 = *(uint8_t *)&g_14aaec140;
    v2 = (void *)a5;
    *(ptr_u *)&local_761[1] = a3;
    v3 = a1 + 32;
    v4 = *(uint64_u *)v3;
    if (__builtin_expect(!!(((v4 != 0) | v1) == 1), 1)) {
        if (v1 != 0) {
            v5 = ((struct s_1409b24e0_0 *)(*(ptr_u *)(a1 + 48)));
            if (v5 != NULL) {
                if ((uint8_t)sub_1455347e0(((char *)((void *)v5)) + 8) == 0) goto L_140f85811;
                v4 = *(uint64_u *)v3;
            }
            if ((v4 | *(uint64_u *)(a1 + 40)) == 0) goto L_140f85811;
        }
        sub_144e523e0(local_710, *(uint32_u *)(*(uint64_u *)&local_761[1] + 56));
        v6 = atomic_cas8((uint64_t)&g_148758368, 0, 1);
        v7 = -v6;
        v8 = v7 == 0;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)&g_148618340;
        }
        local_768 = 0;
        v10 = (struct s_140f85750_33 *)sub_140f92860(*(uint64_u *)(a1 + 24));
        *(v256_u *)local_6b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_6b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_6b8 = 0x3f800000;
        *(uint32_u *)&local_6b8[20] = 0x3f800000;
        *(uint32_u *)&local_6b8[40] = 0x3f800000;
        if (v10 != NULL) {
            v11 = (void *)v10->f0x58_64;
            v12 = *(v256_u *)v11;
            *(v256_u *)&local_6b8[32] = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)local_6b8 = v12;
        }
        v13 = ((struct s_140f85750_34 *)(*(ptr_u *)&local_761[1]));
        v14 = a1 + 40;
        v15 = *(uint64_u *)v14;
        *(ptr_u *)&local_734[4] = a4;
        local_76a = v8;
        *(ptr_u *)&local_734[20] = a2;
        v16 = (uint64_t)v13 + 32;
        v17 = *(uint128_t *)v16;
        v18 = v13->f0x2c_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = f32_fma(v13->f0x34_f32, 16777216.0f, 0.5f);
        *(uint64_u *)&local_734[12] = v16;
        *(uint64_u *)&local_734[28] = f32_to_i64_trunc(v20);
        if (!(v15 == 0)) {
            v105 = *(uint32_u *)&g_148618350;
            if (v105 == 0) goto L_b33;
            v104 = *(uint64_u *)&g_148618348;
            *(uint32_u *)&local_761[9] = 0;
            v106 = ((uint64_t)v105 << 5) + ((uint64_t)v105 << 7);
            v107 = 0;
            do {
                v108 = (void *)(v104 + v107);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)v108,   &v109,   &v110);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 8),   &v111,   &v112);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 16),   &v113,   &v114);
                *(v256_u *)local_1d8 = concat256_128(v112, v110);
                *(uint128_t *)&local_1d8[32] = v114;
                v115 = *(v256_u *)(((char *)(v108)) + 120);
                v116 = *(uint8_t *)(((char *)(v108)) + 156);
                v117 = *(uint32_u *)(((char *)(v108)) + 152);
                v118 = v116 >> 3;
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 24),   &v119,   &v120);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 48),   &v121,   &v122);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 72),   &v123,   &v124);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 96),   &v125,   &v126);
                *(v256_u *)&local_6b8[64] = concat256_128(v125, v126);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 32),   &v127,   &v128);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 56),   &v129,   &v130);
                *(v256_u *)&local_6e8[16] = concat256_128(v129, v130);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 80),   &v131,   &v132);
                *(v256_u *)&local_6b8[96] = concat256_128(v131, v132);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 104),   &v133,   &v134);
                *(v256_u *)&local_558[48] = concat256_128(v133, v134);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 40),   &v135,   &v136);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 64),   &v137,   &v138);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 88),   &v139,   &v140);
                *(v256_u *)&local_6b8[128] = concat256_128(v139, v140);
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v108)) + 112),   &v141,   &v142);
                *(v256_u *)&local_558[80] = concat256_128(v141, v142);
                if ((v116 & 1) != 0) {
                    v143 = trunc128_256(v115);
                    v144 = extract128_256(v115, 128);
                } else {
                    *(v256_u *)&local_558[16] = concat256_128(v109, v110);
                    v145 = v_fsub32x4(v112, v110);
                    *(v256_u *)&local_558[144] = concat256_128(v111, v112);
                    *(v256_u *)&local_558[112] = concat256_128(v113, v114);
                    v146 = v_fsub32x4(v114, *(uint128_u *)&local_558[16]);
                    v147 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7)), v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_shuffle32x4(v145, v145, 1, 2, 4, 7)));
                    v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    v151 = rsqrtps(v150);
                    v152 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v147);
                    local_3d8 = *(uint128_t *)*(uint64_u *)&local_734[12];
                    local_3e8 = v152;
                    *(v256_u *)&local_558[176] = v115;
                    *(v256_u *)&local_1d8[208] = concat256_128(v119, v120);
                    *(v256_u *)&local_1d8[176] = concat256_128(v121, v122);
                    *(v256_u *)&local_1d8[144] = concat256_128(v127, v128);
                    *(v256_u *)&local_1d8[112] = concat256_128(v135, v136);
                    *(v256_u *)&local_1d8[80] = concat256_128(v123, v124);
                    *(v256_u *)&local_1d8[48] = concat256_128(v137, v138);
                    v153 = sub_1443a2d20(&local_3d8, local_1d8, &local_3e8);
                    v154 = *(v256_u *)&local_1d8[48];
                    v155 = *(v256_u *)&local_1d8[80];
                    v156 = *(v256_u *)&local_1d8[112];
                    v157 = *(v256_u *)&local_1d8[144];
                    v158 = *(v256_u *)&local_1d8[176];
                    v159 = *(v256_u *)&local_1d8[208];
                    v160 = *(v256_u *)&local_558[112];
                    v161 = *(v256_u *)&local_558[144];
                    v162 = *(v256_u *)&local_558[16];
                    v163 = *(v256_u *)&local_558[176];
                    if ((uint8_t)v153 != 0) {
                        v164 = trunc128_256(*(v256_u *)&local_558[80]);
                        local_238 = trunc128_256(v155);
                        local_248 = trunc128_256(v154);
                        local_268 = trunc128_256(v158);
                        local_278 = trunc128_256(v156);
                        local_288 = trunc128_256(v157);
                        local_298 = trunc128_256(v159);
                        local_2a8 = trunc128_256(v160);
                        local_2b8 = trunc128_256(v161);
                        local_2c8 = trunc128_256(v162);
                        local_1e8 = v164;
                        local_1f8 = trunc128_256(*(v256_u *)&local_558[48]);
                        local_208 = trunc128_256(*(v256_u *)&local_6b8[64]);
                        local_218 = trunc128_256(*(v256_u *)&local_6b8[128]);
                        local_228 = trunc128_256(*(v256_u *)&local_6b8[96]);
                        local_258 = trunc128_256(*(v256_u *)&local_6e8[16]);
                        local_3f8 = v17;
                        local_418 = v152;
                        local_408 = v19;
                        local_7d8 = (uint64_t)&local_1e8;
                        local_7e0 = (uint64_t)&local_1f8;
                        local_780 = (uint64_t)local_710;
                        local_790 = v117;
                        local_7b8 = extract32_256(v163, 96);
                        local_7c0 = extract32_256(v163, 64);
                        local_7c8 = extract32_256(v163, 32);
                        local_7d0 = trunc32_256(v163);
                        local_788 = v118 & 1;
                        local_7e8 = (uint64_t)&local_208;
                        v165 = *(uint64_u *)&local_734[28];
                        local_798 = extract32_256(v163, 224);
                        local_7a0 = extract32_256(v163, 192);
                        local_7a8 = extract32_256(v163, 160);
                        local_7b0 = extract32_256(v163, 128);
                        v166 = sub_1454dc660(a1, v9, ((uint64_t)(&local_768)), local_6b8, ((uint64_t)(&local_3f8)), ((uint64_t)(&local_408)), v165, ((uint64_t)(&local_418)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)), ((uint64_t)(&local_238)), ((uint64_t)(&local_228)), ((uint64_t)(&local_218)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108), __unset(stack_110));
                        v16 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        *(uint32_u *)&local_761[9] = v16;
                        if ((uint8_t)v166 != 0) goto continue_b20;
                        v58 = 0;
                        goto L_b90;
                    }
                    v110 = trunc128_256(v162);
                    v109 = extract128_256(v162, 128);
                    v112 = trunc128_256(v161);
                    v111 = extract128_256(v161, 128);
                    v120 = trunc128_256(v159);
                    v119 = extract128_256(v159, 128);
                    v114 = trunc128_256(v160);
                    v113 = extract128_256(v160, 128);
                    v128 = trunc128_256(v157);
                    v127 = extract128_256(v157, 128);
                    v124 = trunc128_256(v155);
                    v123 = extract128_256(v155, 128);
                    v122 = trunc128_256(v158);
                    v121 = extract128_256(v158, 128);
                    v136 = trunc128_256(v156);
                    v135 = extract128_256(v156, 128);
                    v138 = trunc128_256(v154);
                    v137 = extract128_256(v154, 128);
                    v143 = trunc128_256(v163);
                    v144 = extract128_256(v163, 128);
                    v16 = (uint64_t)&local_3d8;
                }
                v167 = local_768;
                if (__builtin_expect(!!(v167 <= 4095), 1)) {
                    __unknown("unlifted vcvtps2ph",   v110,   v109,   &v168);
                    __unknown("unlifted vcvtps2ph",   v112,   v111,   &v169);
                    v170 = v167 + 1;
                    v171 = *(v256_u *)&local_6b8[64];
                    v172 = (uint64_t)v167 * 160;
                    local_768 = v170;
                    v173 = ((v118 & 1) << 3) | (v116 & 3);
                    __unknown("unlifted vcvtps2ph",   trunc128_256(v171),   extract128_256(v171, 128),   &v174);
                    v175 = insert128(v168, (uint64_t)v169, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v120,   v119,   &v176);
                    v177 = *(v256_u *)&local_6e8[16];
                    v178 = ((char *)(v9)) + v172;
                    *(uint128_u *)v178 = v175;
                    __unknown("unlifted vcvtps2ph",   v114,   v113,   &v179);
                    __unknown("unlifted vcvtps2ph",   v128,   v127,   &v180);
                    __unknown("unlifted vcvtps2ph",   trunc128_256(v177),   extract128_256(v177, 128),   &v181);
                    v182 = insert128(v179, (uint64_t)v176, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v124,   v123,   &v183);
                    *(uint128_u *)(((char *)(v178)) + 16) = v182;
                    __unknown("unlifted vcvtps2ph",   v122,   v121,   &v184);
                    v185 = *(v256_u *)&local_558[48];
                    *(uint128_u *)(((char *)(v178)) + 48) = insert128(v184, (uint64_t)v181, 64, 64);
                    v186 = *(v256_u *)&local_6b8[96];
                    __unknown("unlifted vcvtps2ph",   trunc128_256(v185),   extract128_256(v185, 128),   &v187);
                    __unknown("unlifted vcvtps2ph",   trunc128_256(v186),   extract128_256(v186, 128),   &v188);
                    *(uint128_u *)(((char *)(v178)) + 96) = insert128(v174, (uint64_t)v187, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v136,   v135,   &v189);
                    v190 = insert128(v180, (uint64_t)v189, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v138,   v137,   &v191);
                    *(uint128_u *)(((char *)(v178)) + 32) = v190;
                    *(uint128_u *)(((char *)(v178)) + 64) = insert128(v191, (uint64_t)v183, 64, 64);
                    v192 = *(v256_u *)&local_6b8[128];
                    __unknown("unlifted vcvtps2ph",   trunc128_256(v192),   extract128_256(v192, 128),   &v193);
                    *(uint128_u *)(((char *)(v178)) + 80) = insert128(v188, (uint64_t)v193, 64, 64);
                    v194 = *(v256_u *)&local_558[80];
                    __unknown("unlifted vcvtps2ph",   trunc128_256(v194),   extract128_256(v194, 128),   &v195);
                    *(uint64_u *)(((char *)(v178)) + 112) = v195;
                    *(v256_u *)(((char *)(v178)) + 120) = concat256_128(v144, v143);
                    *(uint32_u *)(((char *)(v178)) + 152) = v117;
                    v196 = ((char *)(v178)) + 156;
                    v197 = *(uint8_t *)v196 & 0xf0;
                    *(uint8_t *)v196 = v173 | v197;
                    v16 = ((uint64_t)v170 & 0xffffffffffffff00) | v197;
                }
            continue_b20:
                v107 = v107 + 160;
            } while (v106 != v107);
        } else {
            v16 = *(uint64_u *)v3;
            if (*(int32_u *)(v16 + 16) < 1) goto L_b33;
            *(uint32_u *)&local_761[9] = 0;
            v21 = 0;
            do {
                sub_140f83210(((struct s_1409b24e0_0 *)(v16)), local_6e8, (uint32_t)v21);
                v22 = v21 + 1;
                sub_140f83210(((struct s_1409b24e0_0 *)(*(uint64_u *)v3)), &local_6f8, v22);
                v23 = v21 + 2;
                sub_140f83210(((struct s_1409b24e0_0 *)(*(uint64_u *)v3)), &local_708, v23);
                v24 = local_6f8;
                v25 = local_708;
                *(uint128_t *)local_1d8 = *(uint128_t *)local_6e8;
                *(uint128_t *)&local_1d8[16] = v24;
                *(uint128_t *)&local_1d8[32] = v25;
                sub_1409c7b00(((struct s_1409b24e0_0 *)(*(uint64_u *)v3)), (uint32_t)v21, local_761, &local_762, ((uint64_t)(&local_769)));
                *(uint32_u *)local_734 = 0xffffffff;
                local_738 = 0xffffffff;
                local_73c = 0xffffffff;
                local_740 = 0xffffffff;
                local_744 = 0xffffffff;
                local_748 = 0xffffffff;
                local_74c = 0xffffffff;
                local_750 = 0xffffffff;
                local_754 = 0xffffffff;
                sub_140194250(((struct s_14001a900_38 *)(*(uint64_u *)v3)), (uint32_t)v21, &local_5b8, &local_5e8, ((uint64_t)(local_558)), ((uint64_t)(&local_588)), ((uint64_t)(local_734)), ((uint64_t)(&local_740)), ((uint64_t)(&local_74c)));
                sub_140194250(((struct s_14001a900_38 *)(*(uint64_u *)v3)), v22, &local_5c8, &local_5f8, ((uint64_t)(&local_568)), ((uint64_t)(&local_598)), ((uint64_t)(&local_738)), ((uint64_t)(&local_744)), ((uint64_t)(&local_750)));
                sub_140194250(((struct s_14001a900_38 *)(*(uint64_u *)v3)), v23, &local_5d8, &local_608, ((uint64_t)(&local_578)), ((uint64_t)(&local_5a8)), ((uint64_t)(&local_73c)), ((uint64_t)(&local_748)), ((uint64_t)(&local_754)));
                v26 = *(uint8_t *)local_761;
                if (v26 == 0) {
                    v27 = *(uint128_t *)local_6e8;
                    v28 = v_fsub32x4(local_708, v27);
                    v29 = v_fsub32x4(local_6f8, v27);
                    v30 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                    local_428 = *(uint128_t *)*(uint64_u *)&local_734[12];
                    local_438 = v35;
                    if ((uint8_t)sub_1443a2d20(&local_428, local_1d8, &local_438) != 0) {
                        v36 = local_598;
                        v37 = local_588;
                        v38 = local_5a8;
                        v39 = local_74c;
                        v40 = local_748;
                        v41 = local_754;
                        v42 = local_750;
                        v43 = local_744;
                        v44 = local_740;
                        v45 = local_738;
                        v46 = *(uint32_u *)local_734;
                        *(uint8_t *)&local_6e8[16] = local_769;
                        v47 = local_73c;
                        local_2e8 = v36;
                        local_2f8 = v37;
                        v49 = local_568;
                        v48 = local_578;
                        local_2d8 = v38;
                        local_308 = v48;
                        local_318 = v49;
                        local_328 = *(uint128_t *)local_558;
                        v50 = local_608;
                        local_338 = v50;
                        v51 = local_5e8;
                        local_348 = local_5f8;
                        local_358 = v51;
                        v52 = local_5c8;
                        local_368 = local_5d8;
                        local_378 = v52;
                        v53 = local_708;
                        local_388 = local_5b8;
                        local_398 = v53;
                        v54 = *(uint128_t *)local_6e8;
                        local_3a8 = local_6f8;
                        local_3b8 = v54;
                        local_448 = v17;
                        local_468 = v35;
                        local_458 = v19;
                        local_7a8 = v40;
                        local_7a0 = v39;
                        local_790 = v41;
                        local_7c0 = v47;
                        local_798 = v42;
                        local_7d0 = v46;
                        local_7c8 = v45;
                        local_7b8 = v44;
                        local_7b0 = v43;
                        v55 = *(uint8_t *)&local_6e8[16];
                        v56 = *(uint64_u *)&local_734[28];
                        local_780 = (uint64_t)local_710;
                        local_788 = v55;
                        local_7e8 = (uint64_t)&local_2f8;
                        local_7e0 = (uint64_t)&local_2e8;
                        local_7d8 = (uint64_t)&local_2d8;
                        v57 = sub_1454dc660(a1, v9, ((uint64_t)(&local_768)), local_6b8, ((uint64_t)(&local_448)), ((uint64_t)(&local_458)), v56, ((uint64_t)(&local_468)), ((uint64_t)(&local_3b8)), ((uint64_t)(&local_3a8)), ((uint64_t)(&local_398)), ((uint64_t)(&local_388)), ((uint64_t)(&local_378)), ((uint64_t)(&local_368)), ((uint64_t)(&local_358)), ((uint64_t)(&local_348)), ((uint64_t)(&local_338)), ((uint64_t)(&local_328)), ((uint64_t)(&local_318)), ((uint64_t)(&local_308)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108), __unset(stack_110));
                        *(uint32_u *)&local_761[9] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v57 != 0) goto continue_b30;
                        v58 = 0;
                        goto L_b90;
                    }
                }
                v59 = local_768;
                if (v59 <= 4095) {
                    v60 = *(uint128_u *)local_6e8;
                    v61 = local_6f8;
                    v62 = (uint64_t)v59 * 160;
                    local_768 = v59 + 1;
                    __unknown("unlifted vcvtps2ph",   v60,   v60,   &v63);
                    __unknown("unlifted vcvtps2ph",   v61,   v61,   &v64);
                    v65 = ((char *)(v9)) + v62;
                    *(uint128_u *)v65 = insert128(v63, (uint64_t)v64, 64, 64);
                    v66 = local_708;
                    v67 = local_5b8;
                    v68 = local_74c;
                    v69 = local_740;
                    v70 = *(uint32_u *)local_734;
                    v72 = local_588;
                    v71 = *(uint128_u *)local_558;
                    __unknown("unlifted vcvtps2ph",   v66,   v66,   &v73);
                    __unknown("unlifted vcvtps2ph",   v67,   v67,   &v74);
                    v75 = local_5e8;
                    *(uint128_u *)(((char *)(v65)) + 16) = insert128(v73, (uint64_t)v74, 64, 64);
                    *(uint32_u *)(((char *)(v65)) + 120) = v70;
                    *(uint32_u *)(((char *)(v65)) + 132) = v69;
                    *(uint32_u *)(((char *)(v65)) + 144) = v68;
                    __unknown("unlifted vcvtps2ph",   v71,   v71,   &v76);
                    __unknown("unlifted vcvtps2ph",   v72,   v72,   &v77);
                    v78 = local_5f8;
                    v79 = local_598;
                    v80 = local_5c8;
                    v82 = local_744;
                    v81 = local_750;
                    v83 = local_738;
                    __unknown("unlifted vcvtps2ph",   v75,   v75,   &v84);
                    __unknown("unlifted vcvtps2ph",   v78,   v78,   &v85);
                    __unknown("unlifted vcvtps2ph",   v80,   v80,   &v86);
                    v87 = local_568;
                    *(uint128_u *)(((char *)(v65)) + 48) = insert128(v84, (uint64_t)v85, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v87,   v87,   &v88);
                    __unknown("unlifted vcvtps2ph",   v79,   v79,   &v89);
                    *(uint128_u *)(((char *)(v65)) + 96) = insert128(v77, (uint64_t)v89, 64, 64);
                    *(uint32_u *)(((char *)(v65)) + 124) = v83;
                    *(uint32_u *)(((char *)(v65)) + 136) = v82;
                    *(uint32_u *)(((char *)(v65)) + 148) = v81;
                    v90 = local_5d8;
                    v91 = local_608;
                    v92 = local_754;
                    v93 = local_748;
                    v94 = local_73c;
                    v95 = local_578;
                    v96 = local_5a8;
                    __unknown("unlifted vcvtps2ph",   v90,   v90,   &v97);
                    *(uint128_u *)(((char *)(v65)) + 32) = insert128(v86, (uint64_t)v97, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v91,   v91,   &v98);
                    *(uint128_u *)(((char *)(v65)) + 64) = insert128(v98, (uint64_t)v76, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v95,   v95,   &v99);
                    v100 = insert128(v88, (uint64_t)v99, 64, 64);
                    __unknown("unlifted vcvtps2ph",   v96,   v96,   &v101);
                    *(uint128_u *)(((char *)(v65)) + 80) = v100;
                    *(uint64_u *)(((char *)(v65)) + 112) = v101;
                    *(uint32_u *)(((char *)(v65)) + 128) = v94;
                    *(uint32_u *)(((char *)(v65)) + 140) = v93;
                    *(uint32_u *)(((char *)(v65)) + 152) = v92;
                    v102 = ((char *)(v65)) + 156;
                    *(uint8_t *)v102 = (local_769 << 3) | (local_762 << 1) | (*(uint8_t *)v102 & 0xf0) | v26;
                }
            continue_b30:
                v16 = *(uint64_u *)v3;
                v103 = v23 + 1;
                v21 = (uint32_t)v103;
            } while (v103 < *(int32_u *)(v16 + 16));
            v104 = (uint32_t)v103;
        }
        v198 = *(uint8_t *)&local_761[9] & 1;
        a4 = *(ptr_u *)&local_734[4];
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_734[20]));
        v199 = (v104 & 0xffffffffffffff00) | 1;
        *(uint128_t *)a5 = 0;
        v200 = ((struct s_140f85750_35 *)(*(ptr_u *)&local_761[1]));
        *(uint32_u *)a4 = 0;
        if (__builtin_expect(!!(v198 != 0), 0)) {
            goto L_b36;
        L_b33:
            v200 = ((struct s_140f85750_35 *)(*(ptr_u *)&local_761[1]));
            *(uint128_t *)v2 = 0;
            *(uint32_u *)a4 = 0;
        }
        if (v200->f0x40_8 == 1) {
            v199 = 0;
        L_b36:
            *(uint32_u *)&local_558[80] = v199;
            v201 = v200->f0x42_8;
            if (v201 != 1) {
                v203 = *(float_u *)&g_14aaec024 * v200->f0x30_f32;
                v202 = a2->f0x9c_32;
                if ((uint8_t)sub_144e67180(v202) == 0) {
                    *(uint128_t *)local_6b8 = 0;
                } else {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v202))), local_6b8);
                }
                *(uint8_t *)&local_6b8[64] = (uint8_t)sub_143361630(((void *)(a1)));
                v204 = local_768;
                if (v204 == 0) {
                    v205 = 0;
                    v16 = a1;
                } else {
                    *(uint64_u *)&local_558[16] = a1 + 8;
                    v16 = *(uint64_u *)&local_761[1];
                    v206 = ((uint64_t)v204 << 5) + ((uint64_t)v204 << 7);
                    *(uint128_t *)&local_558[48] = v_shuffle32x4((uint128_t)as_u32(v203), (uint128_t)as_u32(v203), 0, 0, 0, 0);
                    *(uint64_u *)&local_558[176] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_558[184] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_558[112] = 0x3f8000003f800000;
                    *(uint64_u *)&local_558[120] = 0x3f8000003f800000;
                    *(uint64_u *)&local_558[144] = 0x7fffe0007fffe000;
                    *(uint64_u *)&local_558[152] = 0x7fffe0007fffe000;
                    v207 = 0;
                    v205 = 0;
                    do {
                        if (*(uint8_t *)(v16 + 64) == 0 && (*(uint8_t *)(((char *)(v9)) + v207 + 156) & 2) == 0) goto continue_b65;
                        v208 = ((char *)(v9)) + v207;
                        v209 = *(ptr_u *)&local_734[12];
                        __unknown("unlifted vcvtph2ps",   *(uint64_u *)v208,   &v210,   &v211);
                        v212 = ((char *)(v208)) + 8;
                        __unknown("unlifted vcvtph2ps",   *(uint64_u *)v212,   &v213,   &v214);
                        v215 = ((char *)(v208)) + 16;
                        __unknown("unlifted vcvtph2ps",   *(uint64_u *)v215,   &v216,   &v217);
                        local_3c8 = *(uint128_t *)v209;
                        *(v256_u *)&local_6b8[128] = concat256_128(v213, v214);
                        local_488 = v214;
                        *(v256_u *)&local_6e8[16] = concat256_128(v210, v211);
                        local_478 = v211;
                        *(v256_u *)&local_6b8[96] = concat256_128(v216, v217);
                        local_618 = v217;
                        v218 = sub_140737780(&local_478, &local_488, &local_618, &local_3c8);
                        v16 = *(uint64_u *)&local_761[1];
                        if ((uint8_t)v218 == 0) goto continue_b65;
                        if ((*(uint8_t *)(v16 + 65) & *(uint8_t *)&local_6b8[64]) != 1) {
                            v219 = ((char *)(v208)) + 156;
                            *(uint8_t *)v219 = *(uint8_t *)v219 | 4;
                            v205 = 1;
                        } else {
                            v220 = (struct s_140f85750_37 *)sub_141420d70(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14aaeb770)));
                            if (__builtin_expect(!!(v220 == NULL), 1)) {
                                sub_142015c80(((void *)(*(uint64_u *)&local_734[20])), ((void *)(a1)));
                                v220 = (struct s_140f85750_37 *)sub_141420d70(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14aaeb770)));
                                if (v220 == NULL) {
                                    v16 = *(uint64_u *)&local_761[1];
                                    v221 = ((char *)(v208)) + 156;
                                    *(uint8_t *)v221 = *(uint8_t *)v221 | 4;
                                    v205 = 1;
                                    goto continue_b65;
                                }
                            }
                            sub_140a29530(((struct s_1402f1f00_0 *)(*(uint64_u *)&local_558[16])), v220);
                            v16 = *(uint64_u *)&local_761[1];
                            v222 = *(uint128_t *)&local_558[112];
                            v223 = (void *)a5;
                            v224 = v_fadd32x4(v_fadd32x4(trunc128_256(*(v256_u *)&local_6b8[128]), *(uint128_u *)&local_6e8[16]), *(uint128_u *)&local_6b8[96]);
                            v225 = v_fmuladd32x4(v224, u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab), v_fneg32x4(*(uint128_t *)(v16 + 32)));
                            v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
                            v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                            v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                            v229 = rsqrtps(v228);
                            v230 = *(uint32_u *)(v16 + 44);
                            v231 = v_shuffle32x4(v230, v230, 0, 0, 0, 0);
                            v232 = rcpps(v231);
                            v233 = *(uint32_u *)&g_14aaec028;
                            v234 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v228) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v228), v_fmuladd32x4(v_fmuladd32x4(v232, v231, u128(0xbf800000bf800000, 0xbf800000bf800000)), v232, v_fneg32x4(v232)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v235 = v_fmul32x4(v_fmul32x4(v234, v234), *(uint128_u *)&local_558[48]);
                            v236 = *(uint128_t *)&g_148618330;
                            v237 = v_lshr32x4(v236, 11) ^ v236;
                            v238 = (v_shl32x4(v237, 13) ^ v237) & *(uint128_u *)&local_558[176];
                            v239 = v_lshr32x4(v238, 20) ^ v238;
                            v240 = v239 ^ v_lshr32x4(v238, 11);
                            v241 = v_shl32x4(v240, 13) & *(uint128_u *)&local_558[144];
                            *(uint128_t *)(((char *)((void *)v220)) + 352) = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v235), v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v222 | v_lshr32x4(v239, 8), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmuladd32x4(v235, *(uint128_t *)v16, *(uint128_u *)local_6b8));
                            v242 = v241 ^ v240;
                            v243 = v_lshr32x4(v242, 20) ^ v242;
                            *(uint128_t *)&g_148618330 = v243;
                            v244 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v222 | v_lshr32x4(v243, 8), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v245 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                            v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                            v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                            v248 = rsqrtps(v247);
                            *(uint128_t *)(((char *)((void *)v220)) + 368) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v247), v_fmul32x4(v244, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v248, v248), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v248, v248)), u128(0x3f800000, 0x0));
                            *(uint128_t *)v223 = v_fadd32x4(v224, *(uint128_u *)v223);
                            v249 = *(ptr_u *)&local_734[4];
                            *(uint32_u *)v249 = *(uint32_u *)v249 + 1;
                            v250 = *(uint128_t *)(a1 + 240);
                            v251 = *(uint128_t *)(a1 + 288);
                            v252 = *(uint128_t *)(a1 + 256);
                            v253 = *(uint128_t *)(a1 + 272);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)v208,   &v254);
                            v255 = (uint32_t)v254;
                            v256 = v_fmuladd32x4(v253, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmuladd32x4(v250, v_shuffle32x4(v255, v255, 0, 0, 0, 0), v251)));
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)v212,   &v257);
                            v258 = (uint32_t)v257;
                            v259 = v_fmuladd32x4(v253, v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v257, v257, 1, 1, 5, 5), v_fmuladd32x4(v250, v_shuffle32x4(v258, v258, 0, 0, 0, 0), v251)));
                            v260 = *(uint64_u *)v215;
                            v261 = ((char *)((void *)v220)) + 80;
                            *(v256_u *)v261 = v256(0, 0, 0, 0);
                            v262 = ((char *)((void *)v220)) + 64;
                            *(v256_u *)v262 = v256(0, 0, 0, 0);
                            v263 = *(uint32_u *)(((char *)(v208)) + 152);
                            v264 = v_fsub32x4(v259, v256);
                            __unknown("unlifted vcvtph2ps",   v260,   &v265);
                            v266 = (uint32_t)v265;
                            v267 = *(uint64_u *)(((char *)(v208)) + 96);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v208)) + 32),   &v268);
                            v269 = *(uint64_u *)(((char *)(v208)) + 56);
                            v270 = v_fmuladd32x4(v253, v_shuffle32x4(v265, v265, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v265, v265, 1, 1, 5, 5), v_fmuladd32x4(v250, v_shuffle32x4(v266, v266, 0, 0, 0, 0), v251)));
                            v271 = *(uint64_u *)(((char *)(v208)) + 104);
                            v272 = v_fsub32x4(v270, v259);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v208)) + 24),   &v273);
                            v274 = *(uint64_u *)(((char *)(v208)) + 64);
                            v275 = *(uint64_u *)(((char *)(v208)) + 40);
                            v276 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v264, v264, 2, 0, 5, 7)), v_shuffle32x4(v272, v272, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v264, v264, 1, 2, 4, 7), v_shuffle32x4(v272, v272, 2, 0, 5, 7)));
                            v277 = *(uint64_u *)(((char *)(v208)) + 112);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v208)) + 48),   &v278);
                            v279 = *(v256_u *)(((char *)(v208)) + 120);
                            *(v256_u *)(((char *)((void *)v220)) + 112) = concat256_128(v268, v273);
                            __unknown("unlifted vcvtph2ps",   v267,   &v280);
                            __unknown("unlifted vcvtph2ps",   v274,   &v281);
                            *(uint128_t *)(((char *)((void *)v220)) + 256) = v280;
                            __unknown("unlifted vcvtph2ps",   v269,   &v282);
                            __unknown("unlifted vcvtph2ps",   v277,   &v283);
                            *(v256_u *)(((char *)((void *)v220)) + 176) = concat256_128(v281, v282);
                            __unknown("unlifted vcvtph2ps",   v271,   &v284);
                            __unknown("unlifted vcvtph2ps",   v275,   &v285);
                            *(v256_u *)(((char *)((void *)v220)) + 272) = concat256_128(v283, v284);
                            *(v256_u *)(((char *)((void *)v220)) + 144) = concat256_128(v278, v285);
                            *(v256_u *)(((char *)((void *)v220)) + 304) = v279;
                            v220->f0x150_32 = v263;
                            *(uint128_t *)(((char *)((void *)v220)) + 16) = v256;
                            *(uint128_t *)v262 = 0;
                            *(uint128_t *)(((char *)((void *)v220)) + 32) = v259;
                            *(v256_u *)v261 = v256(0, 0, 0, 0);
                            *(uint128_t *)(((char *)((void *)v220)) + 48) = v270;
                            v286 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                            v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                            v288 = v_fmul32x4(v276, rsqrtps(v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7))));
                            *(uint128_t *)(((char *)((void *)v220)) + 208) = v288;
                            *(uint128_t *)(((char *)((void *)v220)) + 224) = v288;
                            *(uint128_t *)(((char *)((void *)v220)) + 240) = v288;
                            v289 = ((char *)(v208)) + 156;
                            *(uint8_t *)v289 = *(uint8_t *)v289 | 4;
                            v205 = 1;
                        }
                    continue_b65:
                        v207 = v207 + 160;
                    } while (v206 != v207);
                }
                a4 = *(ptr_u *)&local_734[4];
            } else {
                v290 = a2->f0x9c_32;
                if ((uint8_t)sub_144e67180(v290) == 0) {
                    *(uint128_t *)local_6b8 = 0;
                } else {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v290))), local_6b8);
                }
                v291 = sub_143361630(((void *)(a1)));
                v292 = local_768;
                if (__builtin_expect(!!(v292 == 0), 0)) {
                    v205 = 0;
                    v16 = a1;
                } else {
                    v16 = *(uint64_u *)&local_761[1];
                    v293 = ((uint64_t)v292 << 5) + ((uint64_t)v292 << 7);
                    *(uint64_u *)&local_6e8[16] = a1 + 8;
                    v294 = *(float_u *)(v16 + 60);
                    *(uint64_u *)&local_6b8[128] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_6b8[136] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_6b8[96] = 0x3f8000003f800000;
                    *(uint64_u *)&local_6b8[104] = 0x3f8000003f800000;
                    v295 = v294 * v294;
                    *(uint64_u *)&local_6b8[64] = 0x7fffe0007fffe000;
                    *(uint64_u *)&local_6b8[72] = 0x7fffe0007fffe000;
                    v296 = 0;
                    v205 = 0;
                    do {
                        if ((*(uint8_t *)(a1 + 236) & 0x40) == 0 && (*(uint8_t *)(((char *)(v9)) + v296 + 156) & 2) == 0) goto continue_b52;
                        v297 = ((char *)(v9)) + v296;
                        v298 = ((char *)(v297)) + 8;
                        v299 = *(uint64_u *)v298;
                        v300 = ((char *)(v297)) + 16;
                        v301 = *(uint64_u *)v300;
                        __unknown("unlifted vcvtph2ps",   *(uint64_u *)v297,   &v302);
                        __unknown("unlifted vcvtph2ps",   v299,   &v303);
                        __unknown("unlifted vcvtph2ps",   v301,   &v304);
                        v305 = v_fmuladd32x4(u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab), v_fadd32x4(v_fadd32x4(v303, v302), v304), v_fneg32x4(*(uint128_u *)(v16 + 16)));
                        v306 = (uint32_t)v305;
                        v307 = a1 + 240;
                        v308 = a1 + 256;
                        v309 = a1 + 272;
                        v310 = v_fmuladd32x4(v_shuffle32x4(v305, v305, 2, 2, 6, 6), *(uint128_u *)v309, v_fmuladd32x4(v_shuffle32x4(v305, v305, 1, 1, 5, 5), *(uint128_u *)v308, v_fmul32x4(v_shuffle32x4(v306, v306, 0, 0, 0, 0), *(uint128_u *)v307)));
                        v311 = v_shuffle32x4(v_fmul32x4(v310, v310), 0, 0, 1, 2, 7);
                        v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                        v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
                        if (!(v295 >= as_f32((uint32_t)v313))) goto continue_b52;
                        if (__builtin_expect(!!((*(uint8_t *)(v16 + 65) & (uint8_t)v291) != 1), 0)) {
                            v314 = ((char *)(v297)) + 156;
                            *(uint8_t *)v314 = *(uint8_t *)v314 | 4;
                            v205 = 1;
                        } else {
                            v315 = (struct s_140f85750_36 *)sub_141420d70(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14aaeb770)));
                            if (v315 == NULL) {
                                sub_142015c80(((void *)(*(uint64_u *)&local_734[20])), ((void *)(a1)));
                                v315 = (struct s_140f85750_36 *)sub_141420d70(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14aaeb770)));
                                if (v315 == NULL) {
                                    v16 = *(uint64_u *)&local_761[1];
                                    v316 = ((char *)(v297)) + 156;
                                    *(uint8_t *)v316 = *(uint8_t *)v316 | 4;
                                    v205 = 1;
                                    goto continue_b52;
                                }
                            }
                            sub_140a29530(((struct s_1402f1f00_0 *)(*(uint64_u *)&local_6e8[16])), v315);
                            v317 = rsqrtps(v313);
                            v318 = *(uint128_t *)&g_148618330;
                            v16 = *(uint64_u *)&local_761[1];
                            a4 = *(ptr_u *)&local_734[4];
                            v319 = v_lshr32x4(v318, 11) ^ v318;
                            v320 = (v_shl32x4(v319, 13) ^ v319) & *(uint128_u *)&local_6b8[128];
                            v321 = v_lshr32x4(v320, 20) ^ v320;
                            v322 = *(uint128_t *)&local_6b8[96];
                            v323 = *(uint32_u *)(v16 + 48);
                            v324 = v_shuffle32x4(v323, v323, 0, 0, 0, 0);
                            v325 = (uint128_t)as_u32(as_f32((uint32_t)v324) * *(float_u *)&g_14aaec02c);
                            v326 = v321 ^ v_lshr32x4(v320, 11);
                            v327 = v_shl32x4(v326, 13) & *(uint128_u *)&local_6b8[64];
                            *(uint128_t *)(((char *)((void *)v315)) + 352) = v_fmuladd32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v322 | v_lshr32x4(v321, 8)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmuladd32x4(v324, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v313), v_fmul32x4(v310, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v313, v_fmul32x4(v317, v317)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v317, v317)), u128(0x3f800000, 0x0)), *(uint128_u *)local_6b8));
                            v328 = v327 ^ v326;
                            v329 = v_lshr32x4(v328, 20) ^ v328;
                            *(uint128_t *)&g_148618330 = v329;
                            v330 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v322 | v_lshr32x4(v329, 8)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v331 = v_shuffle32x4(v_fmul32x4(v330, v330), 0, 0, 1, 2, 7);
                            v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
                            v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                            v334 = rsqrtps(v333);
                            *(uint128_t *)(((char *)((void *)v315)) + 368) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v333), v_fmul32x4(v330, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v334, v334), v333), u128(0x3f0000003f000000, 0x3f0000003f000000)), v334, v334)), u128(0x3f800000, 0x0));
                            v335 = *(uint128_t *)v307;
                            v336 = *(uint128_t *)(a1 + 288);
                            v337 = *(uint128_t *)v308;
                            v338 = *(uint128_t *)v309;
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)v297,   &v339);
                            v340 = (uint32_t)v339;
                            v341 = v_fmuladd32x4(v338, v_shuffle32x4(v339, v339, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v339, v339, 1, 1, 5, 5), v_fmuladd32x4(v335, v_shuffle32x4(v340, v340, 0, 0, 0, 0), v336)));
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)v298,   &v342);
                            v343 = (uint32_t)v342;
                            v344 = v_fmuladd32x4(v338, v_shuffle32x4(v342, v342, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v342, v342, 1, 1, 5, 5), v_fmuladd32x4(v335, v_shuffle32x4(v343, v343, 0, 0, 0, 0), v336)));
                            v345 = *(uint64_u *)v300;
                            v346 = ((char *)((void *)v315)) + 80;
                            *(v256_u *)v346 = v256(0, 0, 0, 0);
                            v347 = ((char *)((void *)v315)) + 64;
                            *(v256_u *)v347 = v256(0, 0, 0, 0);
                            v348 = *(uint32_u *)(((char *)(v297)) + 152);
                            __unknown("unlifted vcvtph2ps",   v345,   &v349);
                            v350 = (uint32_t)v349;
                            v351 = *(uint64_u *)(((char *)(v297)) + 96);
                            v352 = v_fsub32x4(v344, v341);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v297)) + 32),   &v353);
                            v354 = *(uint64_u *)(((char *)(v297)) + 104);
                            v355 = v_fmuladd32x4(v338, v_shuffle32x4(v349, v349, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v349, v349, 1, 1, 5, 5), v_fmuladd32x4(v335, v_shuffle32x4(v350, v350, 0, 0, 0, 0), v336)));
                            v356 = *(uint64_u *)(((char *)(v297)) + 56);
                            v357 = v_fsub32x4(v355, v344);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v297)) + 24),   &v358);
                            v359 = *(uint64_u *)(((char *)(v297)) + 112);
                            v360 = *(uint64_u *)(((char *)(v297)) + 40);
                            v361 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v352, v352, 2, 0, 5, 7)), v_shuffle32x4(v357, v357, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v357, v357, 2, 0, 5, 7), v_shuffle32x4(v352, v352, 1, 2, 4, 7)));
                            v362 = *(uint64_u *)(((char *)(v297)) + 64);
                            v363 = *(v256_u *)(((char *)(v297)) + 120);
                            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(((char *)(v297)) + 48),   &v364);
                            *(v256_u *)(((char *)((void *)v315)) + 112) = concat256_128(v353, v358);
                            __unknown("unlifted vcvtph2ps",   v351,   &v365);
                            __unknown("unlifted vcvtph2ps",   v362,   &v366);
                            *(uint128_t *)(((char *)((void *)v315)) + 256) = v365;
                            __unknown("unlifted vcvtph2ps",   v356,   &v367);
                            __unknown("unlifted vcvtph2ps",   v359,   &v368);
                            *(v256_u *)(((char *)((void *)v315)) + 176) = concat256_128(v366, v367);
                            __unknown("unlifted vcvtph2ps",   v354,   &v369);
                            __unknown("unlifted vcvtph2ps",   v360,   &v370);
                            *(v256_u *)(((char *)((void *)v315)) + 272) = concat256_128(v368, v369);
                            *(v256_u *)(((char *)((void *)v315)) + 144) = concat256_128(v364, v370);
                            *(v256_u *)(((char *)((void *)v315)) + 304) = v363;
                            v315->f0x150_32 = v348;
                            *(uint128_t *)(((char *)((void *)v315)) + 16) = v341;
                            *(uint128_t *)v347 = 0;
                            *(uint128_t *)(((char *)((void *)v315)) + 32) = v344;
                            *(v256_u *)v346 = v256(0, 0, 0, 0);
                            *(uint128_t *)(((char *)((void *)v315)) + 48) = v355;
                            v371 = v_shuffle32x4(v_fmul32x4(v361, v361), 0, 0, 1, 2, 7);
                            v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                            v373 = v_fmul32x4(v361, rsqrtps(v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7))));
                            *(uint128_t *)(((char *)((void *)v315)) + 208) = v373;
                            *(uint128_t *)(((char *)((void *)v315)) + 224) = v373;
                            *(uint128_t *)(((char *)((void *)v315)) + 240) = v373;
                            v374 = ((char *)(v297)) + 156;
                            *(uint8_t *)v374 = *(uint8_t *)v374 | 4;
                            v205 = 1;
                        }
                    continue_b52:
                        v296 = v296 + 160;
                    } while (v293 != v296);
                }
            }
            if (*(uint8_t *)&local_558[80] != 0 || (v205 & 1) != 0) goto L_b74;
        }
        if ((*(uint8_t *)(a1 + 236) & 0x20) != 0) {
        L_b74:
            v375 = local_768;
            if (*(uint8_t *)&g_14aaec140 != 1) {
                sub_143361680(((struct s_140a294e0_0 *)(a1)), v9, v375);
                v16 = __clobbered_rcx;
            } else {
                v376 = (uint32_t)sub_143361640(v9, v375);
                if (v376 == 0) {
                    v377 = ((struct s_1409b24e0_0 *)(*(ptr_u *)v14));
                    if (v377 != NULL) {
                        sub_140f81990(v377, 0, 1);
                        *(uint64_u *)v14 = 0;
                    }
                    v378 = a1 + 48;
                    v379 = ((struct s_1409b24e0_0 *)(*(ptr_u *)v378));
                    if (v379 != NULL) {
                        sub_140f81990(v379, 0, 1);
                        *(uint64_u *)v378 = 0;
                    }
                    v16 = *(uint64_u *)v3;
                    if (__builtin_expect(!!(v16 != 0), 1)) {
                        sub_140f81990(((struct s_1409b24e0_0 *)(v16)), 1, 0);
                        *(uint64_u *)v3 = 0;
                        v16 = __clobbered_rcx;
                    }
                    v380 = a1 + 236;
                    *(uint8_t *)v380 = *(uint8_t *)v380 | 0x80;
                } else {
                    v381 = a1 + 48;
                    if (*(uint64_u *)v381 == 0) {
                        v382 = (struct s_140f81990_0 *)sub_141420ce0();
                        v16 = *(uint64_u *)&local_761[1];
                        *(ptr_u *)v381 = v382;
                        if (v382 != NULL) {
                            sub_141420dd0(v382, v376 * 3);
                            v383 = *(v256_u *)v16;
                            v384 = *(v256_u *)(v16 + 32);
                            *(v256_u *)(a1 + 128) = *(v256_u *)(v16 + 48);
                            *(v256_u *)(a1 + 112) = v384;
                            *(v256_u *)(a1 + 80) = v383;
                            v385 = a1 + 236;
                            v16 = __clobbered_rcx;
                            *(uint8_t *)v385 = *(uint8_t *)v385 | 8;
                        }
                    } else {
                        sub_1409b1cc0(((struct s_1409b1cc0_0 *)(a1)), v9, v375, v376 * 3);
                        v386 = *(ptr_u *)&local_734[12];
                        *(uint128_t *)(a1 + 304) = *(uint128_t *)v386;
                        *(uint128_t *)(a1 + 320) = *(uint128_t *)v386;
                        v16 = __clobbered_rcx;
                    }
                }
            }
        }
        v387 = *(uint32_u *)a4;
        v58 = (v16 & 0xffffffffffffff00) | 1;
        if (v387 >= 1) {
            v388 = (void *)a5;
            v389 = (uint128_t)as_u32(1.0f / (float)(v387 * 3));
            *(uint128_t *)v388 = v_fmul32x4(v_shuffle32x4(v389, v389, 0, 0, 0, 0), *(uint128_u *)v388);
        }
    L_b90:
        if (local_76a == 0) {
            return v58;
        }
        v390 = atomic_cas8((uint64_t)&g_148758368, 1, 0);
        return v58;
    }
L_140f85811:
    *(uint32_u *)a4 = 0;
    *(uint128_t *)v2 = 0;
    return 0;
}

void sub_140f875c0(struct s_140f875c0_0 *a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!((int8_t)a1->f0x102_8 < 0), 0)) {
        sub_142bf8980(a1);
    }
    sub_140f87600(a1);
    sub_140f87690(a1, a2, a3); return;
}

void sub_140f87600(struct s_140f87600_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (!(((uint32_t)12 >> ((uint32_t)((uint8_t)v1 >> 1) & 0x1f)) & 1)) {
        return;
    }
    v2 = (void *)a1->f0xe0_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0)   != 0) {
            return;
        }
        v3 = a1->f0xb4_32;
    }
    if ((uint8_t)sub_144fbbe40(v3, a1->f0xcc_32) == 0 || (int8_t)a1->f0x102_8 < 0) {
        sub_141363ea0(a1, 0); return;
    }
    sub_1450df6c0(a1, 0); return;
}

void sub_140f87690(struct s_140f87690_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    struct s_140f87690_32 *v2;
    struct s_140f87690_33 *v3;
    uint128_t v4;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];
    uint128_t local_28;

    local_80 = (uint64_t)a1;
    if (__builtin_expect(!!(((a1 == a2) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x100_8 & 7) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144f4e390(((uint64_t)(a1)), 3) == 0) {
        return;
    }
    if (((uint8_t)a3 & 4) == 0) {
        if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
            return;
        }
    }
    if (((uint8_t)a3 & 8) != 0) {
        if ((*(uint8_t *)(a1->f0x20_64 + 154) & 0x7f) == 2) {
            return;
        }
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        if ((*(uint8_t *)(a1->f0x20_64 + 83) & 2) != 0) {
            return;
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_78);
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e3f9a0(v1) == 0), 1)) {
        v2 = (struct s_140f87690_32 *)sub_144f99da0(v1);
        while (v2 != NULL) {
            if (v2->f0x30_8 == 3 && (v2->f0xe8_32 & 0x380000) == 0x180000) {
                return;
            }
            v2 = (struct s_140f87690_32 *)sub_144f99dc0(v2->f0x9c_32);
        }
    }
    if ((a1->f0xb4_32 & 0x3e) != 46) {
        sub_14014ede0(&local_80, a3, 0);
        v3 = (struct s_140f87690_33 *)local_80;
        if ((((uint8_t)a3 | (v3 == NULL)) & 1) != 0) {
            return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, &local_28);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_28, local_78)) & 7) != 0 && (v3->f0x34_8 & 1) != 0) {
            ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v3, local_38,   &v4);
            v5 = *(uint32_u *)local_38;
            local_68 = *(uint64_u *)&local_38[4];
            if ((uint8_t)sub_144e3bf50(v5, &local_68, v4) != 0) {
                if ((uint8_t)sub_144f61ce0() != 0) {
                    sub_142bfdbc0(v3, __noarg, __noarg);
                }
            }
        }
    } else {
        a1->f0x102_8 = a1->f0x102_8 | 4;
        sub_140b870b0(a1->f0xd0_32);
        sub_1450df6c0(a1, 0);
    }
    return;
}

void sub_140f87870(void)
{
    sub_140f87880(*(uint32_u *)&g_147b9a810); return;
}

void sub_140f87880(float a1)
{
    struct s_140f87880_33 *v1;
    struct s_140f87880_34 *v2;
    uint8_t v3, v5, v15, v16, v19, v20, v23, v26;
    struct s_140f87880_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v25, v29, v30, v31, v32;
    struct s_140f87880_36 *v7;
    struct s_140f87880_39 *v8;
    struct s_140f87880_40 *v9;
    struct s_140f87880_37 *v11;
    struct s_140f87880_41 *v12;
    void *v13, *v17, *v33;
    struct s_140f87880_43 *v21;
    struct s_140f87880_44 *v22;
    struct s_140f87880_45 *v27;
    struct s_140f87880_46 *v28;

    v1 = ((struct s_140f87880_33 *)(*(ptr_u *)&g_148fcf7f8));
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 != 1), 1)) {
        v1->f0x434_32 = as_u32(a1);
        return;
    }
    if (v1 == NULL) {
        v1->f0x434_32 = as_u32(a1);
        return;
    }
    v2 = ((struct s_140f87880_34 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v3 = v2->f0x8_8;
    if (v3 == 0) {
        sub_1455db994();
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8;
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = ((struct s_14006c4f0_35 *)(*(ptr_u *)v6));
    if (v7 != NULL) {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = ((struct s_14006c4f0_35 *)(*(ptr_u *)v6));
            v5 = v8->f0x8_8;
        }
        v7->f0x25_8 = v7->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v5 == 0), 1)) {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v9->f0x8_8;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v11 = ((struct s_140f87880_37 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        if (v5 == 0) {
            sub_1455db994();
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = ((struct s_140f87880_37 *)(*(ptr_u *)v10));
            v5 = v12->f0x8_8;
        }
        v11->f0x25_8 = v11->f0x25_8 | 1;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    v14 = *(uint64_u *)v13 + 4368;
    v15 = *(uint8_t *)v14;
    v16 = v15;
    if (v15 == 1) {
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint64_u *)v17 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint8_t *)v18;
            v20 = v19;
            v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v21->f0x8_8 == 0) {
                sub_1455db994();
                v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v23 = *(uint8_t *)v14;
                v24 = v19 + (uint32_t)v23;
                v25 = (v24 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v25 = *(uint32_u *)v25 | 0x10;
                if (v22->f0x8_8 != 0) {
                    v20 = *(uint8_t *)v18;
                    v16 = v23;
                    goto L_b23;
                }
                sub_1455db994();
                v26 = *(uint8_t *)v18;
                v20 = v26;
                v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                if (v27->f0x8_8 != 0) {
                    v16 = *(uint8_t *)v14;
                    goto L_b23;
                }
                sub_1455db994();
                v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v29 = v26 + (uint32_t)*(uint8_t *)v14;
                v30 = (v29 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                if (v28->f0x8_8 != 0) {
                    v20 = *(uint8_t *)v18;
                    goto L_b24;
                }
                sub_1455db994();
                v20 = *(uint8_t *)v18;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                sub_1455db994();
                goto L_b24;
            }
            v16 = *(uint8_t *)v14;
        } else {
            v20 = *(uint8_t *)v18;
        }
        v31 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
    L_b23:
        v32 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
    L_b24:
        v33 = ((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v33 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
    v1 = ((struct s_140f87880_33 *)(*(ptr_u *)&g_148fcf7f8));
    v1->f0x434_32 = as_u32(a1);
    return;
}

uint64_t sub_140f87be0(uint64_t a1, uint64_t a2, struct s_140f87be0_2 *a3, uint64_t a4)
{
    struct s_140f87be0_32 *v1;
    struct s_140f87be0_33 *v2;
    struct s_140f87be0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_140f87be0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_140f87c70(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_140f87be0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140f87be0_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_140f87c70(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 47)(a1);
    return;
}

double class_146635500::vf47()
{
    uint64_t v1, v2;
    uint8_t local_28[24];

    if (__builtin_expect(!!((uint8_t)sub_140ddebc0(((struct class_14663d2d0 *)(this)), 0) != 0), 0)) {
        this->sub_1445b1ae0(((struct s_14192a8d0_0 *)(local_28)));
        v1 = (uint64_t)local_28;
    } else {
        v2 = this->vt->vf3(this);
        this->vt->vf63(this, local_28, v2);
        v1 = (uint64_t)local_28;
    }
    return f64_round_floor((double)(*(float_u *)(v1 + 8) - *(float_u *)v1) + 0.5) * 0.05;
}

uint64_t class_14647df60::vf4()
{
    uint64_t local_20;
    uint64_t local_18;

    sub_140bdc940(this);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1407e69b0)), 0, &local_18)));
    return sub_140f87d60(((void *)(this->f0x10_64)), &local_20, 0);
}

uint64_t sub_140f87d60(void *a1, void *a2, uint64_t a3)
{
    struct s_140f87d90_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140f87d90_0 *)sub_14523f8e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_u *)a2;
        v1 = (struct s_140f87d90_0 *)sub_140f87d90(v1, &local_18);
    }
    return (uint64_t)v1;
}

void *sub_140f87d90(struct s_140f87d90_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6;

    v1 = a1->f0x6c_32;
    if (v1 != a1->f0x68_32) {
        v2 = v1;
        v3 = (void *)a1->f0x70_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x6c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x70_64;
            if (v5 != 1) {
                memcpy(v3, v6, (uint64_t)v5 << 4);
            } else {
                *(uint128_u *)v3 = *(uint128_u *)v6;
            }
        }
        v7 = a1->f0x70_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x70_64 = (uint64_t)v3;
        a1->f0x68_32 = v4;
        v2 = a1->f0x6c_32;
    }
    a1->f0x6c_32 = v2 + 1;
    *(uint128_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
    return v3;
}

void sub_140f87e50(void)
{
    struct s_140f87e70_0 *v1;

    v1 = ((struct s_140f87e70_0 *)(*(ptr_u *)&g_14aab7e30));
    *(uint8_t *)&g_1492e1574 = 0;
    if (v1 != NULL) {
        sub_140f87e70(((struct class_1461dcec0 *)(v1))); return;
    }
    return;
}

void sub_140f87e70(struct class_1461dcec0 *a1)
{
    void *v1, *v7;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_140f87e70_32 *v4;
    bool v5;
    struct s_140f87e70_33 *v6, *v8;
    uint64_t v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_60[20];
    uint8_t local_48[20];

    v1 = ((char *)((void *)a1)) + 1984;
    sub_1452a9350(((struct s_140494100_0 *)(v1)));
    sub_140494120(((struct s_140494100_0 *)(v1)));
    if (a1->f0xb30_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0xb30_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 2864);
        }
        a1->f0xb30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0xb38_64 = 0x23f800000;
    if (a1->f0xb48_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)a1->f0xb48_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 2888);
        }
        a1->f0xb48_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0xb50_64 = 0x23f800000;
    a1->f0xb68_32 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0x23f800000;
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0x23f800000;
    *(uint32_u *)&local_48[16] = 0;
    v4 = (struct s_140f87e70_32 *)a1->f0xb00_64;
    v5 = (void *)local_60 == &a1->f0xb00_64;
    if (v5) {
        if (v4 != NULL && v4->f0x30_8 == 2) {
            if ((uint8_t)sub_142440ee0(a1, ((struct s_140001440_32 *)(v4)), a1->f0xb0c_32) != 0) {
                *(uint32_u *)&local_60[12] = a1->f0xb0c_32;
                *(uint32_u *)&local_60[8] = a1->f0xb08_32;
            }
        }
        v6 = (struct s_140f87e70_33 *)a1->f0xb18_64;
        if (v6 != NULL && v6->f0x30_8 == 2) {
            if ((uint8_t)sub_142440ee0(a1, ((struct s_140001440_32 *)(v6)), a1->f0xb24_32) != 0) {
                *(uint32_u *)&local_48[12] = a1->f0xb24_32;
                *(uint32_u *)&local_48[8] = a1->f0xb20_32;
            }
        }
        a1->f0xb64_32 = 0;
        v7 = ((char *)((void *)a1)) + 2916;
    } else {
        if (v4 != NULL && v4->f0x30_8 == 2) {
            if ((uint8_t)sub_142440ee0(a1, ((struct s_140001440_32 *)(v4)), a1->f0xb0c_32) != 0) {
                sub_145302dc0(local_60, ((struct s_1400016d0_33 *)(a1->f0xb00_64)));
                *(uint32_u *)&local_60[12] = a1->f0xb0c_32;
                *(uint32_u *)&local_60[8] = a1->f0xb08_32;
            }
        }
        v8 = (struct s_140f87e70_33 *)a1->f0xb18_64;
        if (v8 != NULL && v8->f0x30_8 == 2) {
            if ((uint8_t)sub_142440ee0(a1, ((struct s_140001440_32 *)(v8)), a1->f0xb24_32) != 0) {
                sub_145302dc0(local_48, ((struct s_1400016d0_33 *)(a1->f0xb18_64)));
                *(uint32_u *)&local_48[12] = a1->f0xb24_32;
                *(uint32_u *)&local_48[8] = a1->f0xb20_32;
            }
        }
        a1->f0xb64_32 = 0;
        sub_145302dc0(((char *)((void *)a1)) + 2816, ((struct s_1400016d0_33 *)(*(uint64_u *)local_60)));
        v7 = ((char *)((void *)a1)) + 2916;
    }
    v9 = *(uint64_u *)local_60;
    a1->f0xb0c_32 = *(uint32_u *)&local_60[12];
    a1->f0xb08_32 = *(uint32_u *)&local_60[8];
    if (v9 != 0) {
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (!v5) {
        sub_145302dc0(((char *)((void *)a1)) + 2840, v10);
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    }
    a1->f0xb24_32 = *(uint32_u *)&local_48[12];
    a1->f0xb20_32 = *(uint32_u *)&local_48[8];
    if (v10 != NULL) {
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        sub_140494100(((struct s_140494100_0 *)(v1)));
        sub_1450cb0e0(v10, local_48);
    } else {
        sub_140494100(((struct s_140494100_0 *)(v1)));
    }
    *(uint64_u *)local_48 = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_60);
    }
    return;
}

int32_t class_146514960::vf1(struct s_14004cb50_0 *a2, struct s_140f881d0_2 *a3)
{
    uint64_t rdi;
    uint32_t v1, v2;
    uint128_t v3;
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint128_t local_38;

    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    this->vt->vf29(this, local_48);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this, a2, a3, 1)   == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_146514850 *)(this))->sub_140fa4800(a2) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v1;
        }
        this->vt->vf14__purecall(this, a2, a3->f0x848_64);
        v2 = this->f0x58_32;
        if (v2 <= 0xfffe) {
            sub_140f88370(this->f0x54_32, v2, &local_38, ((struct s_140295a80_34 *)(a3->f0x848_64)), ((uint64_t)(a2)));
            v3 = local_38;
            *(uint64_u *)local_58 = v3;
            *(uint32_u *)&local_58[8] = (uint32_t)(v3 >> 64);
            this->vt->vf29(this, local_58);
            return v1;
        }
    }
    return 0;
}

uint64_t class_146514960::vf29(struct s_14001b020_1 *a2)
{
    uint64_t v1;

    this->f0x288_32 = a2->f0x8_32;
    v1 = a2->f0x0_64;
    this->f0x280_64 = v1;
    return v1;
}

uint64_t class_146514960::vf14(struct s_1400065c0_32 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v2, v4;
    struct s_140f882c0_33 *v3;
    struct s_140f882c0_35 *v5;

    v1 = this->f0x54_32;
    if (v1 == -1) {
        return v1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)v1 << 3)) + 124);
    this->f0x58_32 = v2;
    if (a3 == NULL) {
        return v2;
    }
    v3 = (struct s_140f882c0_33 *)sub_144e258f0(a3);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140f882c0_33 *)VCALL(a3, 55)(a3);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140f882c0_33 *)sub_144e258f0(a3);
    v4 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)this->f0x54_32 << 3)) + 112);
    if (v4 == 0) {
        this->f0x29a_16 = 0xffff;
        v5 = (struct s_140f882c0_35 *)v3->f0x170_64;
        if (v5 == NULL) {
            return (uint64_t)v3;
        }
        v3 = (struct s_140f882c0_33 *)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(v5->f0x158_64 + 14));
    } else {
        v3 = (struct s_140f882c0_33 *)sub_1438a44e0(a3, v4);
    }
    this->f0x29a_16 = (uint16_t)(uint64_t)v3;
    return (uint64_t)v3;
}

void sub_140f88370(uint32_t a1, uint32_t a2, void *a3, struct s_140f88370_3 *a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint8_t local_28[8];

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a5 + 16) + ((uint64_t)a1 << 3)) + 112);
    if (v1 == 0) {
        *(uint128_t *)a3 = 0;
        return;
    }
    if (a4->f0x30_8 == 4) {
        v2 = a2;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 81))(a4)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a4, 21)(a4))), ((struct s_14002cac0_1 *)(local_28)), v1);
        if (*(uint8_t *)local_28 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_28[4];
        }
    }
    if (VCALL(a4, 21)(a4)   != 0) {
        if (v2 != -1) {
            sub_145126350(((void *)(VCALL(a4, 21)(a4))), a3, v2); return;
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}

int8_t class_146514960::vf2(struct s_14004cb50_0 *a2, struct s_140f88430_2 *a3)
{
    struct s_140f88430_32 *v1;
    struct s_140f88430_33 *v2;
    uint8_t v3, v26, v32, v36, v37, v40, v41, v42, v44, v71, v72;
    struct s_140f88430_34 *v4;
    uint32_t v5, v8, v9, v12, v14, v15, v16, v17, v20, v22, v27, v29, v31, v33, v34, v35, v47, v48, v49,
        v53, v54, v60;
    uint64_t v6, v18, v19, v23, v24, v28, v30, v51, v55, v56, v58, v61, v62, v64, v65, v67, v68, v73,
        v75;
    struct s_140f88430_35 *v7;
    void *v10, *v11, *v13, *v38, *v46, *v50, *v57, *v69;
    struct s_140f88430_36 *v21;
    struct s_140f88430_37 *v25;
    struct s_140f88430_38 *v39;
    struct s_140f88430_39 *v43;
    struct s_140f88430_40 *v45;
    struct s_140f88430_41 *v52;
    struct s_140f88430_42 *v59;
    struct s_140f88430_43 *v63;
    struct s_140f88430_44 *v66;
    struct s_140f88430_45 *v70;
    struct s_140f88430_46 *v74;
    uint8_t local_b8[88];
    uint8_t local_60[32];

    *(uint64_u *)&local_b8[80] = 1;
    ((struct class_146514850 *)(this))->sub_14046abc0();
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x29c_8 = this->f0x29c_8 & 0xef;
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140f88430_32 *)a3->f0x848_64;
    *(ptr_u *)&local_60[8] = a3;
    if (v1 == NULL) {
        *(uint64_u *)&local_b8[64] = 0;
        *(uint64_u *)&local_b8[40] = 0;
    } else {
        v2 = (struct s_140f88430_33 *)v1->f0x20_64;
        if (__builtin_expect(!!((v2->f0x99_8 & 7) != 5), 0)) {
            *(uint64_u *)&local_b8[64] = 0;
            *(uint64_u *)&local_b8[40] = 0;
        } else {
            v3 = v1->f0x30_8;
            *(ptr_u *)&local_b8[64] = v2;
            if (v3 == 2) {
                *(ptr_u *)&local_b8[40] = v1;
            } else if (v3 != 4) {
                *(uint64_u *)&local_b8[40] = 0;
            } else {
                v4 = (struct s_140f88430_34 *)sub_144dd11e0(v1->f0x9c_32);
                if (v4 == NULL) {
                    *(uint64_u *)&local_b8[40] = 0;
                } else {
                    v5 = v4->f0x27c_32;
                    v6 = (uint64_t)v5 & 0x1ffff;
                    if (v6 == 0x1ffff) {
                        *(uint64_u *)&local_b8[40] = 0;
                    } else {
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                        if (v7 == NULL) {
                            *(uint64_u *)&local_b8[40] = 0;
                        } else {
                            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                            if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                                *(uint64_u *)&local_b8[40] = 0;
                            } else {
                                v9 = v7->f0x30_32;
                                if ((v8 & v9) != v9) {
                                    *(uint64_u *)&local_b8[40] = 0;
                                } else {
                                    v10 = (void *)v7->f0x0_64;
                                    if (v10 == NULL) {
                                        *(uint64_u *)&local_b8[40] = 0;
                                    } else {
                                        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
                                        *(uint64_u *)&local_b8[40] = *(uint8_t *)(((char *)(v11)) + 48) == 2 ? (uint64_t)v11 : 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = a2->f0xc_32;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = ((char *)((void *)this)) + 66;
        v14 = 0;
        v15 = 0;
    } else {
        v16 = this->f0x48_32;
        v17 = this->f0x4c_32;
        *(uint64_u *)&local_b8[72] = 0;
        *(uint32_u *)&local_b8[60] = 0;
        v18 = 0;
        v19 = 0;
        v13 = ((char *)((void *)this)) + 66;
        v20 = v12;
        do {
            v21 = ((struct s_140f88430_36 *)(*(ptr_u *)(a2->f0x10_64 + (v18 << 3))));
            if (v21 == NULL || v21->f0x80_32 != v16) goto continue_b18;
            if (v21->f0x84_32 != v17) goto continue_b18;
            if ((v21->f0x2c_8 & 0xf) == 4 && v21->f0x2d_8 >= 240 && (v21->f0x2e_8 & 1) == 0) {
                v22 = v21->f0x28_32;
                if ((~v22 & 0x3fffff) != 0) {
                    *(uint64_u *)&local_b8[48] = v19;
                    v23 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v22);
                    v17 = v17;
                    v19 = *(uint64_u *)&local_b8[48];
                    if (v23 != 0) {
                        v24 = *(uint64_u *)v23;
                        if (v24 != 0) {
                            v25 = ((struct s_140f88430_37 *)(((char *)((void *)v21)) + 16));
                            v26 = 0;
                            goto L_b42;
                        }
                    }
                }
            }
            if ((v21->f0x4c_8 & 0xf) == 4 && v21->f0x4d_8 >= 240 && (v21->f0x4e_8 & 1) == 0) {
                v27 = v21->f0x48_32;
                if ((~v27 & 0x3fffff) != 0) {
                    *(uint64_u *)&local_b8[48] = v19;
                    v28 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v27);
                    v17 = v17;
                    v19 = *(uint64_u *)&local_b8[48];
                    if (v28 != 0) {
                        v24 = *(uint64_u *)v28;
                        if (v24 != 0) {
                            v25 = ((struct s_140f88430_37 *)(((char *)((void *)v21)) + 48));
                            v26 = 1;
                            goto L_b42;
                        }
                    }
                }
            }
            if ((v21->f0x6c_8 & 0xf) != 4 || v21->f0x6d_8 < 240 || (v21->f0x6e_8 & 1) != 0) goto continue_b18;
            v29 = v21->f0x68_32;
            *(ptr_u *)&local_b8[48] = v13;
            if ((~v29 & 0x3fffff) != 0) {
                v30 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v29);
                if (v30 != 0) {
                    v24 = *(uint64_u *)v30;
                    v13 = *(ptr_u *)&local_b8[48];
                    if (v24 == 0) goto continue_b18;
                    v25 = ((struct s_140f88430_37 *)(((char *)((void *)v21)) + 80));
                    v26 = 2;
                    goto L_b42;
                }
            }
            v13 = *(ptr_u *)&local_b8[48];
            goto continue_b18;
        L_b42:
            v31 = v25->f0x18_32;
            v32 = v25->f0x1d_8;
            v33 = *(uint64_u *)&local_b8[72];
            *(uint32_u *)&local_b8[60] = *(uint32_u *)&local_b8[60] + 1;
            *(uint64_u *)(local_b8 + ((uint64_t)v33 << 3) + 88) = v24;
            *(uint64_u *)&local_b8[72] = v33 + 1;
            *(uint32_u *)(local_b8 + ((uint64_t)(uint32_t)v19 << 2) + 116) = v31;
            this->f0x40_8 = (int8_t)(v32 << 4) >> 4;
            this->f0x5c_8 = v26;
            this->f0x54_32 = v18;
            this->f0x42_16 = v21->f0x90_16;
            v20 = a2->f0xc_32;
            v19 = (uint32_t)v19 + 1;
        continue_b18:
            v18 = v18 + 1;
        } while (v18 < v20);
        v15 = *(uint64_u *)&local_b8[72];
        v14 = *(uint32_u *)&local_b8[60];
        *(uint32_u *)&local_b8[84] = v15;
    }
    v34 = this->f0x44_32;
    sub_1438a5080(v13, v34);
    v35 = this->f0x54_32;
    if (v35 == -1) {
        v36 = this->f0x5f_8 & 0xf3;
        v37 = 0;
        v38 = *(ptr_u *)&local_60[8];
    } else {
        v38 = *(ptr_u *)&local_60[8];
        if (a2->f0xc_32 <= v35) {
            v39 = (struct s_140f88430_38 *)0xffffffff;
            v40 = 0;
        } else {
            v39 = ((struct s_14006dfe0_1 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)v35 << 3))));
            v40 = (v39->f0x94_8 >> 3) & 4;
        }
        v41 = (this->f0x5f_8 & 0xfb) | v40;
        this->f0x5f_8 = v41;
        if (a2->f0xc_32 <= v35) {
            v42 = 0;
        } else {
            v43 = ((struct s_14006dfe0_1 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)v35 << 3))));
            v42 = (v43->f0x94_8 >> 3) & 8;
        }
        v44 = (v41 & 0xf7) | v42;
        v36 = v44;
        this->f0x5f_8 = v44;
        if (a2->f0xc_32 <= v35) {
            v37 = 0;
        } else {
            v45 = ((struct s_14006dfe0_1 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)v35 << 3))));
            v37 = (v45->f0x94_8 >> 3) & 0x10;
        }
    }
    v46 = ((char *)((void *)this)) + 24;
    this->f0x5f_8 = (v36 & 0xef) | v37;
    sub_14046ac00(((struct s_14046ac00_0 *)(v46)));
    if (v14 != 1) {
        return 0;
    }
    if ((int8_t)this->f0x5c_8 < 0 || (int32_t)this->f0x54_32 < 0) {
        return 0;
    }
    sub_1438a50c0(((struct s_14046ac00_0 *)(v46)), *(uint64_u *)local_60, *(uint32_u *)&local_60[28]);
    v47 = a2->f0xc_32;
    if (v47 != 0) {
        v48 = this->f0x48_32;
        v49 = this->f0x4c_32;
        v50 = (void *)a2->f0x10_64;
        v51 = 0;
        for (;;) {
            v52 = ((struct s_140f88430_41 *)(*(ptr_u *)(((char *)(v50)) + (v51 << 3))));
            if (v52 == NULL || v52->f0x80_32 != v48 || v52->f0x84_32 != v49) goto continue_b62;
            if ((v52->f0x4c_8 & 0xf) != 4 || v52->f0x4d_8 < 240 || (v52->f0x4e_8 & 1) != 0) goto continue_b62;
            v53 = v52->f0x48_32;
            if ((~v53 & 0x3fffff) == 0) {
                v54 = v47;
                break;
            }
            v55 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v53);
            if (v55 == 0) {
                v54 = v47;
                break;
            }
            v56 = *(uint64_u *)v55;
            if (v56 == 0) {
                v54 = v47;
                break;
            }
            this->f0x34_32 = v53;
            this->f0x20_64 = v56;
            v54 = a2->f0xc_32;
            break;
        continue_b62:
            v51 = v51 + 1;
            if (__builtin_expect(!!(v47 == v51), 0)) {
                v54 = v47;
                break;
            }
        }
        if (v54 != 0) {
            v57 = (void *)a2->f0x10_64;
            v58 = 0;
            do {
                v59 = ((struct s_140f88430_42 *)(*(ptr_u *)(((char *)(v57)) + (v58 << 3))));
                if (v59 == NULL || v59->f0x80_32 != v48 || v59->f0x84_32 != v49) goto continue_b76;
                if ((v59->f0x6c_8 & 0xf) != 4 || v59->f0x6d_8 < 240 || (v59->f0x6e_8 & 1) != 0) goto continue_b76;
                v60 = v59->f0x68_32;
                if ((~v60 & 0x3fffff) == 0) goto L_b86;
                v61 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v60);
                if (v61 == 0) goto L_b86;
                v62 = *(uint64_u *)v61;
                if (v62 == 0) goto L_b86;
                this->f0x38_32 = v60;
                this->f0x28_64 = v62;
                goto L_b86;
            continue_b76:
                v58 = v58 + 1;
            } while (v54 != v58);
        }
    }
L_b86:
    this->f0x29c_8 = this->f0x29c_8 | 0x40;
    this->f0x5e_8 = this->f0x5e_8 | 0x20;
    if (*(uint64_u *)&local_b8[64] != 0 && *(uint64_u *)&local_b8[40] != 0) {
        v63 = (struct s_140f88430_43 *)sub_144f56f90(v38);
        if (v63 != NULL) {
            v63->f0x8b0_8 = v63->f0x8b0_8 | 8;
        }
    }
    if (v15 == 0) {
        return 0;
    }
    v65 = (uint64_t)local_60;
    v64 = (uint64_t)local_b8 + ((uint64_t)v15 << 3) + 80;
    for (;;) {
        v66 = ((struct s_140f88430_44 *)(*(ptr_u *)v65));
        if (v66->f0x30_16 == 0) goto continue_b99;
        v67 = 0;
        v68 = 0;
        do {
            v69 = (void *)(v66->f0x18_64 + v67);
            sub_144e9d800(((struct s_144e9d800_0 *)(v69)));
            v70 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v69)) + 16)));
            if (v70 == NULL) goto continue_b98;
            v71 = this->f0x29c_8;
            if ((v71 & 0x10) != 0) {
                v72 = 16;
            } else {
                v73 = sub_1401d7580(((void *)(v70->f0x10_64)), v70->f0x18_16, 0xdc5dc4f7);
                v72 = (uint8_t)v73 << 4;
            }
            this->f0x29c_8 = (v71 & 0xef) | v72;
        continue_b98:
            v68 = v68 + 1;
            v67 = v67 + 272;
        } while (v68 < v66->f0x30_16);
    continue_b99:
        if (v65 != v64) {
            v65 = v65 + 8;
        } else {
            break;
        }
    }
    if (*(uint32_u *)&local_b8[84] != 0) {
        v74 = ((struct s_140f88430_46 *)(*(ptr_u *)local_60));
        if (v74 != NULL) {
            v75 = ((struct class_146514850 *)(this))->sub_1420619e0(((struct s_1420619e0_1 *)(v74->f0x18_64)));
            if ((uint8_t)v75 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140f88a60(void)
{
    sub_140f88a80(((struct s_140f88a80_0 *)(sub_14049e1a0())));
    return 1;
}

void sub_140f88a80(struct s_140f88a80_0 *a1)
{
    struct s_140f88a80_32 *v1;
    struct s_140f88a80_33 *v2;
    struct s_140f88a80_34 *v3;

    a1->f0xcd1_8 = 0;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140f88a80_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140f88a80_34 *)v2->f0x1080_64;
            if (v3 != NULL) {
                a1->f0xcd1_8 = v3->f0xb8_32 != 0;
            }
        }
    }
    sub_140f8a3b0(((struct s_140f88b10_0 *)(a1)));
    sub_140f88de0(((struct s_140f88de0_0 *)(a1)));
    sub_140f88b10(((struct s_140f88b10_0 *)(a1)));
    sub_140f89a30(((struct s_140f89a30_0 *)(a1)));
    sub_140f89150(((struct s_140f89150_0 *)(a1)));
    sub_140f88b30(((struct s_140f88b30_0 *)(a1)));
    sub_140f89620(a1, __noarg, __noarg, __noarg);
    sub_140f88c90(((struct s_140f88b10_0 *)(a1))); return;
}

void sub_140f88b10(struct s_140f88b10_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x460_32 - 1 < *(uint32_u *)&g_14abbef40), 0)) {
        sub_14295c6a0(a1, 0); return;
    }
    return;
}

void sub_140f88b30(struct s_140f88b30_0 *a1)
{
    struct s_142955cb0_0 *v1;
    void *v2;

    v1 = (struct s_142955cb0_0 *)sub_140f88b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0xcec_32 != 0) {
            sub_144ec8b40();
            v2 = (void *)sub_1401268f0();
            if ((uint32_t)sub_141390620(v2, 4, a1->f0xcec_32) != 6) {
                return;
            }
        }
        a1->f0xcec_32 = (uint32_t)sub_142955cb0(v1);
    }
    return;
}

void *sub_140f88b90(void *a1)
{
    uint32_t v1, v7;
    void *v2;
    struct s_140f88c60_0 *v3;
    float v4;
    uint64_t v5, v6;
    uint8_t local_148[56];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((char *)(a1)) + 3340;
    if (__builtin_expect(!!((uint8_t)sub_140f88c60(((struct s_140f88c60_0 *)(v2)), v1) != 0), 0)) {
        v3 = ((struct s_140f88c60_0 *)(((char *)(a1)) + 3312));
        *(ptr_u *)&local_148[48] = v2;
        if (__builtin_expect(!!((uint8_t)sub_140f88c60(v3, v1) == 0), 0)) {
            v4 = 3.0517578e-5f;
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            return *(ptr_u *)(local_148 + ((uint64_t)f32_to_i32_trunc(v4 * (float)(int32_t)((uint32_t)v6 & 0x7fff)) << 3) + 48);
        }
        v7 = 1;
    } else {
        v3 = ((struct s_140f88c60_0 *)(((char *)(a1)) + 3312));
        if (__builtin_expect(!!((uint8_t)sub_140f88c60(v3, v1) == 0), 1)) {
            return NULL;
        }
        v7 = 0;
    }
    *(ptr_u *)(local_148 + ((uint64_t)v7 << 3) + 48) = v3;
    v4 = (float)(int32_t)(v7 + 1) * 3.0517578e-5f;
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    return *(ptr_u *)(local_148 + ((uint64_t)f32_to_i32_trunc(v4 * (float)(int32_t)((uint32_t)v6 & 0x7fff)) << 3) + 48);
}

int32_t sub_140f88c60(struct s_140f88c60_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x1a_16 >= a1->f0x18_16) {
        v1 = 0;
    } else if (a1->f0x8_32 <= a2 || a1->f0xc_32 > a2) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_32 < a2;
    }
    return v1;
}

void sub_140f88c90(struct s_140f88c90_0 *a1)
{
    uint64_t v1;
    uint8_t local_40[20];
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0xd28_64;
    if (__builtin_expect(!!(a1->f0x764_32 != 0), 0)) {
        if (v1 == 0) {
            *(uint64_u *)local_40 = 0;
            *(uint64_u *)&local_40[8] = 0xffffffff00000000;
            *(uint32_u *)&local_40[16] = 0;
            if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_40)), 0x4bb8491d) != 0) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)local_40)), *(uint32_u *)&local_40[12], ((struct s_140196350_32 *)(&local_20)), 0x1207f876);
                a1->f0xd28_64 = sub_1443b1e70(((struct s_140c66920_0 *)(&g_14ab73a30)), local_20, 0xe7a8cdf1);
            }
        }
        if (a1->f0xd30_64 == 0) {
            *(uint64_u *)local_40 = 0;
            *(uint64_u *)&local_40[8] = 0xffffffff00000000;
            *(uint32_u *)&local_40[16] = 0;
            if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_40)), 0x813eb4e6) != 0) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)local_40)), *(uint32_u *)&local_40[12], ((struct s_140196350_32 *)(&local_28)), 0x1207f876);
                a1->f0xd30_64 = sub_1443b1e70(((struct s_140c66920_0 *)(&g_14ab73a30)), local_28, 0xe7a8cdf1);
            }
        }
    } else {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_1408925f0(((char *)((void *)a1)) + 3368);
        }
        if (__builtin_expect(!!(a1->f0xd30_64 != 0), 0)) {
            sub_1408925f0(((char *)((void *)a1)) + 3376); return;
        }
    }
    return;
}

void sub_140f88de0(struct s_140f88de0_0 *a1)
{
    float v1, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v2;
    uint128_t v3;
    uint8_t v4, v6;
    uint64_t v5;
    uint8_t local_40[8];

    v1 = as_f32((uint32_t)sub_140f88fc0(((struct s_140f88fc0_0 *)(((char *)((void *)a1)) + 1124))));
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_40, *(uint16_u *)&g_14ab7ab28, *(uint8_t *)&g_14ab7ab2a);
        v2 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))), 0, v2,   &v3);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > 0.0f)), 0)) {
            if (0.0f > as_f32((uint32_t)v3) && a1->f0x47c_8 == 1) {
                v1 = f32_fma(f32_min_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), 1.0f), 1.0f - v1, v1);
            }
        } else {
            v1 = f32_fma(f32_min_x86(as_f32((uint32_t)v3), 1.0f), a1->f0x478_f32 + -1.0f, 1.0f) * v1;
        }
        v4 = *(uint8_t *)&g_14ab7a33e;
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        *(uint16_u *)local_40 = *(uint16_u *)&g_14ab7a33c;
        *(uint8_t *)&local_40[2] = v4;
        *(uint8_t *)&local_40[3] = 0;
        sub_140e77590(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_40)), v5);
        v6 = *(uint8_t *)&g_14ab7a33a;
        *(uint16_u *)local_40 = *(uint16_u *)&g_14ab7a338;
        *(uint8_t *)&local_40[2] = v6;
        *(uint8_t *)&local_40[3] = 0;
        sub_140e77590(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_40)), v5);
    }
    *(float_u *)&g_146dd8904 = v1;
    v9 = *(float_u *)&g_146dd88f8;
    v7 = *(float_u *)&g_146dd88f0;
    v8 = *(float_u *)&g_146dd88f4;
    v10 = *(float_u *)&g_146dd88fc;
    v11 = *(float_u *)&g_146dd8900;
    v12 = *(float_u *)&g_146dd8908;
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab778b0 != 0), 0)) {
        v13 = f32_max_x86(v12, f32_max_x86(v1, f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, v7))))));
    } else {
        v13 = f32_min_x86(v12, f32_min_x86(v1, f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, v7))))));
    }
    *(float_u *)&g_146df5b80 = v13;
    return;
}

float sub_140f88fc0(struct s_140f88fc0_0 *a1)
{
    uint32_t v1, v2, v11;
    uint64_t v3;
    int64_t v4, v8, v10;
    float v5, v6, v7, v9;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1.0f;
    }
    v2 = a1->f0x4_32;
    v3 = class_1465adee0__vf17();
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = (uint32_t)v3 - v1;
        if ((uint32_t)v3 <= v1) {
            return 1.0f;
        }
        v5 = f32_fma(as_f32((uint32_t)as_u128(cosf(f32_min_x86(f32_max_x86(f32_min_x86(f32_max_x86((float)v4 * 0.001f / a1->f0x8_f32, 0.0f), 1.0f), 0.0f), 1.0f) * 3.1415927f))), 0.5f, -0.5f);
        v6 = 1.0f - a1->f0x10_f32;
        v7 = 1.0f;
    } else {
        v8 = (uint32_t)v3 - v1;
        if ((uint32_t)v3 < v1) {
            return 1.0f;
        }
        v9 = a1->f0xc_f32;
        if ((uint32_t)v3 > (uint32_t)f32_to_i64_trunc(v9 * 1000.0f) + v2) {
            return 1.0f;
        }
        v7 = a1->f0x10_f32;
        v10 = (uint32_t)v3 - v2;
        if ((uint32_t)v3 < v2) {
            v11 = as_u32(f32_fma(f32_fma(as_f32((uint32_t)as_u128(cosf(f32_min_x86(f32_max_x86(f32_min_x86(f32_max_x86((float)v8 * 0.001f / a1->f0x8_f32, 0.0f), 1.0f), 0.0f), 1.0f) * 3.1415927f))), 0.5f, -0.5f), 1.0f - v7, 1.0f));
            return as_f32(v11);
        }
        v5 = f32_fma(as_f32((uint32_t)as_u128(cosf(f32_min_x86(f32_max_x86(f32_min_x86(f32_max_x86((float)v10 * 0.001f / v9, 0.0f), 1.0f), 0.0f), 1.0f) * 3.1415927f))), 0.5f, -0.5f);
        v6 = v7 - 1.0f;
    }
    return f32_fma(v5, v6, v7);
}

void sub_140f89150(struct s_140f89150_0 *a1)
{
    struct s_140f89560_1 *v1;
    uint32_t v2, v7, v9, v10, v11, v12, v19, v20, v21, v22, v24, v27, v29, v34;
    struct s_140f89150_32 *v3;
    uint8_t v4, v6, v16, v26, v33, v35;
    struct s_140f89150_33 *v5;
    void *v8;
    uint64_t v13, v14, v15, v17, v23, v25, v28, v31, v37;
    struct s_140f89150_34 *v18;
    bool v30, v32;
    struct s_142955830_0 *v36;
    uint8_t local_ea;
    uint8_t local_e9;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_98[56];

    sub_140f895a0(((struct s_140f895a0_0 *)(local_98)), ((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)), a1);
    v1 = (struct s_140f89560_1 *)sub_140f89510(((struct s_1400bf480_34 *)(a1->f0x8_64)));
    sub_140f89530(((struct s_140f89530_0 *)(local_98)), ((void *)(a1->f0x8_64)), v1);
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = (struct s_140f89150_32 *)sub_14504fd40(((struct s_1400016d0_33 *)(*(uint64_u *)local_98)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v3->f0x70_64)), ((struct s_14004a9e0_33 *)(v3->f0x78_64)), 9);
    }
    v5 = ((struct s_1400720b0_38 *)(*(ptr_u *)&local_98[48]));
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = (v5->f0x79_8 & 8) >> 3;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x640_32;
    v8 = (void *)a1->f0x648_64;
    v9 = v7 << 4;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    } else {
        v10 = 0;
    }
    v12 = a1->f0x764_32;
    v13 = (uint64_t)(v7 & 0xfffffff) * 272;
    v14 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
    if (__builtin_expect(!!(v14 != v13), 0)) {
        v15 = v13 + 16;
        v16 = v6 | v4;
        v17 = v14 + 16;
        for (;;) {
            v18 = ((struct s_140f89150_34 *)(*(ptr_u *)(((char *)(v8)) + v17 + 8)));
            if (v18 != NULL) {
                if (v4 == 0) {
                    local_e8 = 0;
                    if (v12 == 1) {
                        v19 = v18->f0x14_32;
                        local_e8 = v19;
                    }
                } else {
                    v20 = v18->f0x18_32;
                    local_e8 = v20;
                }
                v21 = local_e8;
                v22 = v18->f0x4_32;
                local_d0 = v22;
                local_ea = v21 != 0;
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    v23 = v18->f0x8_64;
                    v24 = v18->f0x1c_32;
                    local_ea = local_ea & v16;
                    local_d0 = local_d0 << 3;
                    local_d8 = 0;
                    *(uint64_u *)&local_c8[24] = v23;
                    local_e4 = v24;
                    do {
                        v25 = *(uint64_u *)(*(uint64_u *)&local_c8[24] + local_d8);
                        local_e0 = v25;
                        if (v25 == 0) goto continue_b28;
                        sub_14134dc90(((void *)(*(uint64_u *)local_98)), ((void *)(*(uint64_u *)&local_98[24])), local_c8);
                        local_a8 = *(uint128_t *)local_c8;
                        sub_142954060(((struct s_142954060_0 *)(local_e0)), &local_a8, v2, local_e8, local_ea);
                        v26 = local_ea;
                        local_e9 = 1;
                        if (v26 == 0) {
                            local_e9 = ((*(uint32_u *)(local_e0 + 24) ^ 1) | local_e4) == 0;
                        }
                        sub_14134dc90(((void *)(*(uint64_u *)local_98)), ((void *)(*(uint64_u *)&local_98[24])), local_c8);
                        sub_142954aa0(((struct class_146302390 *)(local_e0)), local_c8, local_e9);
                        v27 = local_e4;
                        local_e4 = v27 - ((v27 != 0) & (*(uint32_u *)(local_e0 + 24) == 1));
                    continue_b28:
                        v28 = local_d8 + 8;
                        local_d8 = v28;
                    } while (local_d0 != v28);
                }
            }
            if (v10 != v9) {
                v29 = v10 + 1;
                for (;;) {
                    v30 = v29 == v9;
                    if (v29 >= v9) {
                        if (v30) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto L_b30;
                    v29 = v29 + 1;
                }
                v29 = v9;
            } else {
                v29 = v9;
            }
        L_b30:
            v17 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4) + 16;
            if (v17 == v15) break;
            v10 = v29;
        }
        v31 = a1->f0x764_32;
    } else {
        v31 = v12;
    }
    v32 = (uint32_t)v31 == 2;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v33 = (uint32_t)(v31 - 1) < 2;
    } else {
        v33 = 0;
    }
    v34 = a1->f0x654_32;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        v35 = v32 & a1->f0x6c8_8;
        v36 = ((struct s_1401a1ca0_37 *)(((char *)((void *)a1)) + 1624));
        v37 = ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3);
        do {
            sub_142955830(v36, v2, v35, v33);
            v36 = ((struct s_1401a1ca0_37 *)(((char *)((void *)v36)) + 12));
            v37 = v37 - 12;
        } while (v37 != 0);
        v31 = a1->f0x764_32;
    }
    if (__builtin_expect(!!(a1->f0x6c9_8 == 1 && (uint32_t)v31 == 2), 0)) {
        sub_142953f30(((struct s_1401e1f40_33 *)(((char *)((void *)a1)) + 3232)));
    }
    return;
}

uint64_t sub_140f89510(struct s_140f89510_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 167)));
    }
    return 0;
}

void sub_140f89530(struct s_140f89530_0 *a1, void *a2, struct s_140f89560_1 *a3)
{
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = (uint64_t)a3;
    a1->f0x20_64 = sub_140f89560(((uint64_t)(a2)), a3);
    return;
}

uint64_t sub_140f89560(uint64_t a1, struct s_140f89560_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x114_32;
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_144f1f810(v1)));
            if (v2 != 0) {
                a1 = v2;
                return a1;
            }
        }
    }
    return a1;
}

struct s_140f895a0_0 *sub_140f895a0(struct s_140f895a0_0 *a1, struct s_140f895a0_1 *a2, void *a3)
{
    uint64_t v1, v2;

    *(v256_u *)&a1->f0x18_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x0_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint128_u *)&a1->f0x8_64 = 0;
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
        a1->f0x8_64 = v2;
        a1->f0x10_64 = v2 == 0 ? v2 : v2 + 160;
        v1 = sub_144dd7510(a2->f0x9c_32);
    }
    a1->f0x18_64 = v1;
    return a1;
}

void sub_140f89620(struct s_140f89620_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm1;
    uint32_t v1, v2, v3, v6, v7, v11, v12, v13, v15, v16, v18, v19, v27, v29;
    struct s_140f89620_0 *v4;
    uint128_t v5, v14, v17, v26;
    uint64_t v8;
    void *v9, *v10;
    uint8_t v20, v21, v22, v24, v28;
    int64_t v23;
    float v25;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0xcd1_8 == 1), 1)) {
        a1->f0x4b7_32 = 0;
        *(uint128_u *)&a1->f0x4a8_32 = 0;
        *(uint128_u *)&a1->f0x4bc_32 = 0;
        a1->f0x4cb_32 = 0;
        sub_142958460(((struct s_1429582f0_0 *)(((char *)((void *)a1)) + 3120)), __noarg, __noarg, a4);
        if ((uint8_t)sub_140f89a00(__noarg) != 0) {
            sub_1422e0000(0);
            sub_1422e00a0(0);
            sub_1422dffa0(0);
            sub_1422dff80(); return;
        }
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x6e4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = v2 - v1;
            if (v2 < v1) {
                v4 = a1;
                goto L_b5;
            }
            v5 = a1->f0x4d0_32;
            v6 = a1->f0x6e0_32;
            local_44 = v6;
            v7 = (uint32_t)sub_14295af30(v5, v1, v6);
            local_48 = 0;
            v8 = 1782;
            v9 = ((char *)((void *)a1)) + 1781;
            v10 = ((char *)((void *)a1)) + 1780;
            v4 = (struct s_140f89620_0 *)__clobbered_rcx;
            v11 = v2;
            xmm1 = __clobbered_xmm1;
            v12 = 0;
        } else {
            v13 = a1->f0x6f8_32;
            if (v13 != 0) {
                v3 = v13 - v1;
                if (v13 < v1) {
                    v4 = a1;
                    goto L_b5;
                }
                v14 = a1->f0x4d0_32;
                v6 = a1->f0x6dc_32;
                local_44 = v6;
                v7 = (uint32_t)sub_14295af30(v14, v1, v6);
                local_48 = 0;
                v8 = 1802;
                v9 = ((char *)((void *)a1)) + 1801;
                v10 = ((char *)((void *)a1)) + 1800;
                v4 = (struct s_140f89620_0 *)__clobbered_rcx;
                v11 = v13;
                xmm1 = __clobbered_xmm1;
                v12 = 0;
            } else {
                v15 = a1->f0x4a8_32;
                if (v15 != 0) {
                    v16 = a1->f0x4b0_32;
                    if (v16 == 0) {
                        v3 = v15 - v1;
                        if (v15 < v1) {
                            v4 = a1;
                            goto L_b5;
                        }
                        v17 = a1->f0x4d0_32;
                        v6 = a1->f0x4a0_32;
                        local_44 = v6;
                        v7 = (uint32_t)sub_14295af30(v17, v1, v6);
                        v4 = (struct s_140f89620_0 *)__clobbered_rcx;
                        xmm1 = __clobbered_xmm1;
                    } else {
                        v3 = v15 - v16;
                        if (v15 < v16) {
                            v4 = a1;
                            goto L_b5;
                        }
                        v6 = a1->f0x4a0_32;
                        local_44 = v6;
                        v4 = a1;
                        v7 = v16;
                    }
                    local_48 = 0;
                    v8 = 1210;
                    v9 = ((char *)((void *)a1)) + 1209;
                    v10 = ((char *)((void *)a1)) + 1208;
                    v11 = v15;
                    v12 = 0;
                } else {
                    v18 = a1->f0x4bc_32;
                    if (__builtin_expect(!!(v18 == 0), 0)) {
                        v4 = a1;
                        goto L_b5;
                    }
                    v6 = a1->f0x4a0_32;
                    v19 = a1->f0x4c4_32;
                    v9 = ((char *)((void *)a1)) + 1229;
                    v10 = ((char *)((void *)a1)) + 1228;
                    local_44 = v6;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        v3 = v18 < v1 ? 0 : v18 - v1;
                        v7 = (uint32_t)sub_14295af30(a1->f0x4d0_32, v1, v6);
                        v4 = (struct s_140f89620_0 *)__clobbered_rcx;
                        xmm1 = __clobbered_xmm1;
                    } else {
                        v4 = a1;
                        v3 = v18 < v19 ? 0 : v18 - v19;
                        v7 = v19;
                    }
                    v12 = a1->f0x4c8_32;
                    local_48 = v12;
                    v8 = 1230;
                    v11 = v18;
                }
            }
        }
        v20 = *(uint8_t *)(((char *)((void *)a1)) + v8);
        v21 = *(uint8_t *)v9;
        v22 = *(uint8_t *)v10;
        if (v22 == 0 || v21 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1422dff40() == 0), 1)) {
                sub_1422dff60();
                xmm1 = __clobbered_xmm1;
            }
            v23 = v11 - v6;
            v24 = (v1 >= v6) & ~v22 & ((v11 > v6) & (v6 != 0));
            if (__builtin_expect(!!(v24 == 1), 1)) {
                v25 = f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)v7 / (float)v23, 0.0f), 1.0f);
                if (v20 != 0) {
                    v26 = insert128(xmm1, as_u32(v25), 0, 32);
                } else {
                    v26 = insert128(0x3f800000, as_u32(1.0f - v25), 0, 32);
                }
                sub_1422dffd0(v26);
            }
            sub_1422dffa0(v24);
            if (v21 == 0) {
                sub_1422e0050(v20 != 0 ? v7 : v3);
                sub_1422e0030();
            }
            sub_1422e0000(v21 ^ 1);
            if (v12 == 0) {
                sub_1422e00a0(0);
                a4 = __clobbered_xmm3;
                goto L_b6;
            }
            sub_1422e00d0(v12);
            sub_1422e00a0(1);
            sub_1422e0080();
            a4 = __clobbered_xmm3;
            goto L_b6;
        }
    L_b5:
        if ((uint8_t)sub_140f89a00(((uint64_t)(v4))) != 0) {
            sub_1422e0000(0);
            sub_1422e00a0(0);
            sub_1422dffa0(0);
            sub_1422dff80();
            a4 = __clobbered_xmm3;
        }
    L_b6:
        v27 = a1->f0x4ac_32;
        v28 = (v27 >= v1) | (v27 == 0);
        if (v28 == 0) {
            *(uint128_u *)&a1->f0x4a8_32 = 0;
            a1->f0x4b7_32 = 0;
        }
        v29 = a1->f0x4c0_32;
        if (__builtin_expect(!!(((v29 >= v1) | (v29 == 0)) == 0), 1)) {
            *(uint128_u *)&a1->f0x4bc_32 = 0;
            a1->f0x4cb_32 = 0;
        } else if ((v28 | (a1->f0x4bc_32 != 0)) != 0) {
            return;
        }
        if (a1->f0x4a8_32 == 0) {
            sub_142958460(((struct s_1429582f0_0 *)(((char *)((void *)a1)) + 3120)), __noarg, __noarg, a4); return;
        }
    }
    return;
}

int32_t sub_140f89a00(uint64_t a1)
{
    struct s_140f89a00_32 *v1;

    v1 = (struct s_140f89a00_32 *)sub_140f89a20();
    return (a1 & 0xffffffffffffff00) | ((v1->f0x1b8_32 == 1) & v1->f0x1bc_8);
}

void *sub_140f89a20(void)
{
    return *(ptr_u *)&g_149e24de0;
}

void sub_140f89a30(struct s_140f89a30_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    struct s_140f89a30_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v9, v10, v11, v13, v18, v19, v20, v24, v25, v26, v29, v39, v40, v42, v43, v50, v53, v54,
        v59, v73, v74, v75, v78, v79, v80, v83, v92, v93, v95, v96, v102, v105, v106, v111;
    uint32_t v5, v124, v127, v130;
    uint128_t v6, v16, v23, v28, v31, v33, v36, v44, v45, v49, v58, v77, v82, v86, v89, v97, v101, v110;
    v256_t v7, v8, v12, v15, v17, v21, v22, v27, v30, v32, v34, v35, v37, v38, v41, v46, v47, v48, v51,
        v52, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v76, v81,
        v84, v85, v87, v88, v90, v91, v94, v98, v99, v100, v103, v104, v107, v108, v109, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123;
    void *v14, *v126, *v128, *v129;
    struct s_140f89a30_33 *v125;
    uint64_t local_108;

    sub_140f895a0(((struct s_140f895a0_0 *)(&local_108)), ((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)), a1);
    v1 = (struct s_140f89a30_32 *)local_108;
    v2 = a1->f0x71c_32 != 0;
    if (__builtin_expect(!!(((v1 != NULL) & v2) != 1), 0)) {
        v3 = v2;
    } else {
        v4 = sub_144ef6280(v1->f0x9c_32);
        if (v4 == 0) {
            v3 = 1;
        } else if ((*(uint8_t *)(v4 + 111) & 4) != 0) {
            v3 = 0;
        } else {
            v3 = (*(uint8_t *)(v4 + 251) & 4) == 0;
        }
    }
    v5 = a1->f0xd3c_32;
    if (v5 != 0) {
        v6 = v_eq32x4(xmm10, xmm10);
        v7 = concat256_128(__clobbered_ymm12h, xmm12);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v5 + 0xfffffffffffffff;
        v10 = v9 & 0xfffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 0x1f) + 32;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = 0;
        v14 = ((char *)((void *)a1)) + 3900;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = trunc128_256(v12) | u128(0x8000000000000000, 0x8000000000000000);
            v17 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
            v19 = v_truncsats32to16x4(v6 ^ (((uint128_t)v18 << 64) | v18));
            v20 = v_truncsats16to8x8(((uint128_t)v19 << 64) | v19);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 496) = 0;
            }
            if (((uint8_t)(v20 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 480) = 0;
            }
            v21 = or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 464) = 0;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4(v6 ^ (((uint128_t)v25 << 64) | v25));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 448) = 0;
            }
            v27 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128(v6 ^ (((uint128_t)v29 << 64) | v29));
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            v33 = extract16_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 432) = 0;
            }
            v34 = zext256_128(v6 ^ v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6));
            v35 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
            v36 = extract32_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 416) = 0;
            }
            v37 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            v39 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 400) = 0;
            }
            v40 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v40 << 64) | v40) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 384) = 0;
            }
            v41 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
            v43 = v_truncsats32to16x4(v6 ^ (((uint128_t)v42 << 64) | v42));
            v44 = ((uint128_t)v43 << 64) | v43;
            v45 = v_truncsats16to8x16(v12);
            v46 = concat256_128(v45, v_truncsats16to8x16(v_zext16to32x8(v44)));
            if ((extract8_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 368) = 0;
            }
            v47 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v44), zext256_128(v44), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 352) = 0;
            }
            v48 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v49 = extract32_256(v_shuffle16x16(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v50 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v49, v49, 0, 0, 0, 0));
            v51 = zext256_128(((uint128_t)v50 << 64) | v50);
            v52 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 336) = 0;
            }
            v53 = v_truncsats32to16x4(extract128_256(v48, 128));
            v54 = v_truncsats32to16x4(v6 ^ (((uint128_t)v53 << 64) | v53));
            v55 = zext256_128(((uint128_t)v54 << 64) | v54);
            v56 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(v55, v55, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 320) = 0;
            }
            v57 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v58 = v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            v59 = v_truncsats32to16x4(v58);
            v60 = zext256_128(v6 ^ (((uint128_t)v59 << 64) | v59));
            v61 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)), v31);
            v62 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(v61, v61, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 304) = 0;
            }
            v63 = zext256_128(v6 ^ v_shuffle16x8(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6));
            v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v31);
            v65 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 288) = 0;
            }
            v66 = v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v67 = concat256_128(v_truncsats32to16x8(v66), v31);
            v68 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v67, v67, 0, 2, 1, 3))), v31);
            v69 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 272) = 0;
            }
            v70 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v31);
            v71 = concat256_128(v45, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 256) = 0;
            }
            v72 = or256(v15, v256(0x13, 0x12, 0x11, 0x10));
            v73 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v72) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
            v74 = v_truncsats32to16x4(v6 ^ (((uint128_t)v73 << 64) | v73));
            v75 = v_truncsats16to8x8(((uint128_t)v74 << 64) | v74);
            if (((uint8_t)v75 & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 240) = 0;
            }
            if (((uint8_t)(v75 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 224) = 0;
            }
            v76 = v_sgt64x4(xor256(v72, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v77 = extract32_256(v_shuffle16x16(v76, v76, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v78 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v77, v77, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 208) = 0;
            }
            v79 = v_truncsats32to16x4(extract128_256(v76, 128));
            v80 = v_truncsats32to16x4(v6 ^ (((uint128_t)v79 << 64) | v79));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v80 << 64) | v80) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 192) = 0;
            }
            v81 = or256(v15, v256(0x17, 0x16, 0x15, 0x14));
            v82 = v_sgt64x2(trunc128_256(v81) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            v83 = v_truncsats32to16x4(v82);
            v84 = zext256_128(v6 ^ (((uint128_t)v83 << 64) | v83));
            v85 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v84, v84, 1, 1, 1, 1)));
            v86 = extract16_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 176) = 0;
            }
            v87 = zext256_128(v6 ^ v_shuffle16x8(v82, v82, 0, 1, 2, 3, 4, 5, 4, 6));
            v88 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v87, v87, 1, 1, 1, 1)));
            v89 = extract32_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 160) = 0;
            }
            v90 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v91 = concat256_128(v_truncsats32to16x8(v90), v31);
            v92 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 144) = 0;
            }
            v93 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v93 << 64) | v93) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 128) = 0;
            }
            v94 = or256(v15, *(v256_u *)&g_145fc3c80);
            v95 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v94) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
            v96 = v_truncsats32to16x4(v6 ^ (((uint128_t)v95 << 64) | v95));
            v97 = ((uint128_t)v96 << 64) | v96;
            v98 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v97)), v45);
            if ((extract8_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 112) = 0;
            }
            v99 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v97), zext256_128(v97), 1, 1, 1, 1)), v45);
            if ((extract8_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 96) = 0;
            }
            v100 = v_sgt64x4(xor256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v101 = extract32_256(v_shuffle16x16(v100, v100, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v102 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v101, v101, 0, 0, 0, 0));
            v103 = zext256_128(((uint128_t)v102 << 64) | v102);
            v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v45);
            if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 80) = 0;
            }
            v105 = v_truncsats32to16x4(extract128_256(v100, 128));
            v106 = v_truncsats32to16x4(v6 ^ (((uint128_t)v105 << 64) | v105));
            v107 = zext256_128(((uint128_t)v106 << 64) | v106);
            v108 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v107, v107, 1, 1, 1, 1)), v45);
            if ((extract8_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 64) = 0;
            }
            v109 = or256(v15, *(v256_u *)&g_145fc3c60);
            v110 = v_sgt64x2(trunc128_256(v109) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            v111 = v_truncsats32to16x4(v110);
            v112 = zext256_128(v6 ^ (((uint128_t)v111 << 64) | v111));
            v113 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v31);
            v114 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v113, v113, 0, 2, 1, 3)), v45);
            if ((extract8_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 48) = 0;
            }
            v115 = zext256_128(v6 ^ v_shuffle16x8(v110, v110, 0, 1, 2, 3, 4, 5, 4, 6));
            v116 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v31);
            v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v45);
            if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 32) = 0;
            }
            v118 = v_sgt64x4(xor256(v109, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v119 = concat256_128(v_truncsats32to16x8(v118), v31);
            v120 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v119, v119, 0, 2, 1, 3))), v31);
            v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v45);
            if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v14)) - 16) = 0;
            }
            v122 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v118, v118, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v31);
            v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v45);
            if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v14 = 0;
            }
            v13 = v13 + 32;
            v14 = ((char *)(v14)) + 512;
        } while (v11 != v13);
    }
    if (v3 == 0) {
        v124 = v5;
    } else {
        v125 = (struct s_140f89a30_33 *)sub_144f1f810(a1->f0x71c_32);
        if (v125 == NULL) {
            v124 = v5;
        } else {
            sub_14295e0c0(a1, ((struct s_1400f12f0_0 *)(v125)), ((struct s_14295e0c0_2 *)(sub_144f93d60(v125->f0x24_32, ((void *)(v125->f0x28_64)), 167))));
            v124 = a1->f0xd3c_32;
        }
    }
    if (v124 == 0) {
        return;
    }
    v126 = ((char *)((void *)a1)) + 3392;
    v127 = 0;
    do {
        v128 = ((char *)(v126)) + ((uint64_t)v127 << 4);
        if (*(uint8_t *)(((char *)(v128)) + 12) == 0) {
            sub_144ec8b40();
            v129 = (void *)sub_140c1a840();
            sub_1401f13d0(v129, *(uint32_u *)(((char *)(v128)) + 4));
            v130 = a1->f0xd3c_32 - 1;
            if (v130 != v127) {
                *(uint128_t *)v128 = *(uint128_t *)(((char *)(v126)) + ((uint64_t)v130 << 4));
            }
            a1->f0xd3c_32 = v130;
            v124 = v130;
        } else {
            v127 = v127 + 1;
        }
    } while (v127 < v124);
    return;
}

void sub_140f8a3b0(struct s_140f8a3b0_0 *a1)
{
    struct s_140f89560_1 *v1;
    uint64_t v2, v4, v7, v13, v14, v19, v26, v28, v31, v33, v36, v38, v45, v46, v59, v60, v81, v82, v104,
        v105, v135, v136, v138, v147, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v164, v173, v183, v187, v189, v213, v214, v218, v221, v222, v227, v228, v233, v238, v239, v241,
        v252, v254, v259, v261, v264, v278, v302, v305, v308, v309, v312, v315, v318, v319, v322, v324,
        v326, v328, v330, v344, v349, v352, v357, v364, v365, v368, v369, v375, v376, v377, v383, v389,
        v390, v393, v407, v432, v433, v437, v439;
    uint32_t v3, v10, v12, v15, v16, v18, v20, v22, v23, v24, v25, v29, v30, v32, v34, v41, v42, v43,
        v50, v56, v57, v77, v78, v79, v99, v100, v101, v108, v113, v114, v115, v116, v117, v119, v121,
        v122, v123, v124, v125, v128, v130, v131, v132, v133, v134, v137, v139, v140, v141, v142, v143,
        v144, v146, v148, v149, v151, v167, v168, v169, v170, v171, v176, v177, v181, v185, v192, v193,
        v209, v210, v211, v217, v220, v224, v225, v231, v236, v237, v242, v243, v245, v246, v248, v249,
        v250, v251, v256, v257, v260, v263, v265, v267, v269, v271, v276, v279, v280, v283, v284, v285,
        v286, v288, v289, v290, v291, v293, v294, v297, v299, v300, v301, v303, v307, v310, v311, v313,
        v323, v327, v331, v337, v338, v340, v341, v343, v345, v346, v347, v350, v351, v354, v355, v363,
        v373, v381, v388, v394, v396, v397, v398, v399, v400, v401, v404, v411, v412, v413, v414, v415,
        v416, v417, v418, v422, v424, v427, v429, v430, v431, v434, v435, v438, v441, v442, v443, v444,
        v446, v447, v450, v451, v452, v453;
    struct s_140f8a3b0_0 *v5;
    struct s_140f8a3b0_35 *v6;
    struct class_1462b03e0 *v8;
    struct s_140f8a3b0_33 *v9, *v27, *v103, *v200, *v203, *v235, *v253, *v268;
    uint128_t v11, v37, v53, v55, v127, v175, v195, v197, v199, v240, v292, v296, v421, v426, v445, v449;
    struct s_140f8a3b0_36 *v17;
    struct s_140f8a3b0_37 *v21;
    uint8_t v35, v47, v102, v118, v178, v179, v184, v258, v274, v281, v282, v332, v333, v334, v335, v336,
        v348, v386, v405, v420, v425;
    struct s_140f8a3b0_39 *v39;
    struct s_140f8a3b0_40 *v40;
    void *v44, *v54, *v58, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73,
        *v74, *v75, *v76, *v80, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v95, *v96, *v97, *v98, *v109, *v110, *v120, *v126, *v129, *v145, *v162, *v163, *v165, *v166,
        *v172, *v174, *v182, *v186, *v188, *v190, *v201, *v202, *v204, *v205, *v206, *v207, *v212, *v219,
        *v223, *v226, *v287, *v295, *v298, *v304, *v306, *v314, *v320, *v321, *v325, *v358, *v362, *v366,
        *v367, *v372, *v374, *v378, *v379, *v380, *v382, *v384, *v387, *v391, *v392, *v395, *v402, *v403,
        *v428, *v436, *v448, *v458;
    struct s_140f8a3b0_42 *v48;
    struct s_140f8a3b0_43 *v49;
    struct s_140f8a3b0_45 *v51;
    struct s_140f8a3b0_75 *v52;
    struct s_140f8a3b0_76 *v106;
    struct s_140f8a3b0_77 *v107;
    struct s_140f8a3b0_78 *v111;
    struct s_1429520c0_0 *v112;
    struct s_140f8a3b0_80 *v180;
    struct s_140f8a3b0_83 *v191;
    struct s_140f8a3b0_48 *v194;
    struct s_1452eb880_0 *v196;
    struct s_140f8a3b0_50 *v198;
    struct s_140f8a3b0_46 *v208;
    struct s_140f8a3b0_51 *v215;
    struct s_140f8a3b0_52 *v216;
    struct s_140f8a3b0_58 *v229;
    struct s_140f8a3b0_59 *v230;
    struct s_140f8a3b0_61 *v232;
    struct class_1462b03e0 *v234;
    struct s_140f8a3b0_62 *v244;
    struct s_140f8a3b0_63 *v247;
    struct s_140f8a3b0_54 *v255;
    struct s_140f8a3b0_55 *v262;
    struct s_140f8a3b0_56 *v266;
    struct s_140f8a3b0_53 *v270;
    struct s_140f8a3b0_57 *v272;
    bool v273, v275, v277, v454, v455, v456;
    struct s_140c4eb90_0 *v316;
    struct s_140c4eb90_1 *v317;
    struct s_140f8a3b0_66 *v329;
    uint32_t v339, v342;
    struct s_140f8a3b0_34 *v353, *v356, *v359;
    struct s_14295ea00_1 *v360;
    v256_t v361, v371;
    struct s_140f8a3b0_69 *v370;
    struct s_140f8a3b0_70 *v385;
    struct s_140f8a3b0_64 *v406;
    float v408, v409, v419, v423;
    struct s_140f8a3b0_65 *v410;
    struct s_140f8a3b0_68 *v440;
    struct s_140f8a3b0_73 *v457;
    uint8_t local_5b0[8];
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint8_t local_598[17];
    uint8_t local_580[88];
    uint8_t local_528[48];
    uint8_t local_4f8[32];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[128];
    uint8_t local_428[924];
    uint128_t local_88;
    uint128_t local_78;

    sub_140f895a0(((struct s_140f895a0_0 *)(local_580)), ((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)), a1);
    v1 = (struct s_140f89560_1 *)sub_140f89510(((struct s_1400bf480_34 *)(a1->f0x8_64)));
    sub_140f89530(((struct s_140f89530_0 *)(local_580)), ((void *)(a1->f0x8_64)), v1);
    sub_14134d470(a1, ((struct s_14134d470_1 *)(local_580)));
    v2 = sub_141fb6e00(a1->f0x760_8, a1->f0xcd1_8, ((struct s_140064f50_2 *)(local_580)));
    v3 = a1->f0x764_32;
    local_5a8 = (uint64_t)a1;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = sub_14295e3c0(a1->f0xf44_32, ((struct s_140f8a3b0_34 *)(a1->f0xf48_64)));
        if ((uint32_t)v2 == 0 || (uint8_t)v4 == 0) {
            v5 = a1;
            goto L_b20;
        }
    } else if ((uint32_t)v2 == 0) {
        v5 = a1;
        goto L_b20;
    }
    if (a1->f0x761_8 != 1) {
        v5 = a1;
    } else {
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_580[48]));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x8_32;
        }
        v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        if (v8 == NULL) {
            v5 = a1;
        } else {
            v9 = (struct s_140f8a3b0_33 *)a1->f0x8_64;
            *(uint32_u *)local_5b0 = v7;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = v9->f0x14_32;
            }
            v11 = *(uint128_u *)(((char *)((void *)a1)) + 1804);
            v12 = a1->f0x6cc_32;
            v13 = a1->f0x6d4_64;
            v14 = *(uint64_u *)local_580;
            local_5a0 = *(uint64_u *)&local_580[24];
            ((struct class_146209880 *)((struct class_146209880 *)local_4a8))->ctor();
            v15 = *(uint32_u *)local_5b0;
            *(v256_u *)&local_428[32] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_428[64] = 3;
            *(uint32_u *)&local_428[68] = v15;
            *(uint32_u *)&local_428[72] = v10;
            *(uint64_u *)&local_428[76] = 0;
            *(uint32_u *)&local_428[84] = 0;
            *(uint32_u *)&local_428[88] = v12;
            *(uint64_u *)&local_428[92] = v13;
            *(uint128_u *)&local_428[100] = v11;
            *(uint32_u *)&local_4a8[16] = 288;
            *(ptr_u *)local_4a8 = (void *)&g_146302450;
            *(uint32_u *)&local_428[128] = 0x1ffff;
            if (v14 == 0) {
                v16 = 0x1ffff;
            } else {
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = (uint32_t)((v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
            v19 = local_5a0;
            *(uint32_u *)&local_428[128] = v16;
            *(uint32_u *)&local_428[132] = 0x1ffff;
            if (v19 == 0) {
                v20 = 0x1ffff;
            } else {
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v22 = (uint32_t)((v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            }
            *(uint32_u *)&local_428[132] = v20;
            v8->vt->vf1(v8, local_4a8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_4a8))->dtor();
            v5 = (struct s_140f8a3b0_0 *)local_5a8;
            v7 = *(uint32_u *)local_5b0;
        }
        v5->f0x761_8 = 0;
        v23 = v5->f0x6d8_32;
        v24 = v5->f0x6d4_32;
        v25 = v5->f0x6cc_32;
        v26 = *(uint64_u *)&local_580[24];
        v27 = (struct s_140f8a3b0_33 *)v5->f0x8_64;
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v28 = v27->f0x14_32;
        }
        sub_142632c60(v7, 0, 0x8faa42f, v28, v26, v25, v24, v23);
    }
    sub_142959300(v5);
    sub_145c04870(((struct s_145c04870_0 *)(v5)), 1);
L_b20:
    sub_14295e410(v5, local_580, __noarg, __noarg);
    v29 = v5->f0x764_32;
    if (__builtin_expect(!!(v29 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v29) {
    case 0:
        sub_14295e500(v5, ((struct s_142958f90_1 *)(local_580)), 0, 0);
        if (__builtin_expect(!!(v5->f0x6cc_32 != 0), 0)) {
            v30 = *(uint32_u *)&g_14abbef40;
            v31 = sub_142951580(((struct s_142951580_0 *)(local_580)));
            v32 = v5->f0x6e4_32;
            if (__builtin_expect(!!(((v32 != 0) & (v32 < v30)) != 0), 0)) {
                v33 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 1, v33);
            } else {
                v34 = v5->f0x6f8_32;
                v35 = (v34 < v30) & (v34 != 0);
                if (__builtin_expect(!!((((uint32_t)v31 == 0) & (v35 ^ 1)) == 0), 0)) {
                    v36 = (__clobbered_r9 & 0xffffffffffffff00) | v35;
                    sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 1, v36);
                }
            }
        }
        *(uint64_u *)&local_4a8[8] = 0xa00000001;
        *(ptr_u *)local_4a8 = (void *)&g_1466e56d0;
        *(uint64_u *)&local_4a8[16] = 0;
        *(uint8_t *)&local_4a8[24] = 0;
        sub_14041acb0(((struct s_1401a3360_32 *)(local_4a8)));
        if ((uint32_t)v2 != 0) {
            return;
        }
        if ((uint32_t)sub_141281d90(((struct s_141281d90_0 *)(local_580))) != 0) {
            return;
        }
        sub_14134dc90(((void *)(*(uint64_u *)local_580)), ((void *)(*(uint64_u *)&local_580[24])), local_528);
        v37 = *(uint128_t *)local_528;
        *(v256_u *)local_4a8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_4a8[32] = v37;
        *(uint64_u *)&local_4a8[48] = 0;
        *(uint8_t *)&local_4a8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)&g_14ab77514;
        *(ptr_u *)local_598 = (void *)&g_1466cdbd0;
        *(uint32_u *)&local_4a8[88] = 109;
        *(uint128_u *)&local_4a8[72] = 0;
        *(uint128_u *)&local_4a8[60] = 0;
        *(uint32_u *)&local_4a8[80] = 128;
        *(uint32_u *)&local_4a8[92] = 2;
        *(uint64_u *)&local_598[8] = 0;
        *(uint8_t *)&local_598[16] = 1;
        *(uint64_u *)&local_4a8[96] = v38;
        sub_145024b40(((struct s_140004850_16 *)(local_4a8)), local_598);
        v39 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_598[8]));
        if (v39 == NULL) {
            return;
        }
        v40 = (struct s_140f8a3b0_40 *)sub_144f93d60(v39->f0x24_32, ((void *)(v39->f0x28_64)), 167);
        if (v40 == NULL) {
            return;
        }
        sub_140f89530(((struct s_140f89530_0 *)(local_580)), ((void *)(*(uint64_u *)&local_598[8])), ((struct s_140201750_32 *)(v40)));
        v41 = (uint32_t)sub_142950d80(((struct s_142950d80_0 *)(local_580)));
        if (!(v41 == 56)) {
            if (v41 != 0) {
                return;
            }
            if (*(uint32_u *)(*(uint64_u *)&local_598[8] + 20) == v5->f0x76c_32) {
                if (*(uint32_u *)&g_14abbef40 < v5->f0x768_32) break;
            }
            v42 = v40->f0x60_32;
            *(ptr_u *)&local_580[64] = v40;
            if (v42 != 0) {
                if (v5->f0x6cc_32 == 0) break;
                if (v5->f0x6d4_32 == 0) break;
                v43 = v40->f0x3c_32;
                if (v43 == 0) break;
                v44 = (void *)v40->f0x40_64;
                v45 = (uint64_t)v43 << 2;
                v46 = 0;
                v47 = 0;
                do {
                    v48 = (struct s_140f8a3b0_42 *)sub_144f1f810(*(uint32_u *)(((char *)(v44)) + v46));
                    if (v48 == NULL) goto continue_b48;
                    v49 = (struct s_140f8a3b0_43 *)sub_144f93d60(v48->f0x24_32, ((void *)(v48->f0x28_64)), 168);
                    if (v49 == NULL || v49->f0x28_32 != v5->f0x6cc_32) goto continue_b48;
                    if (v5->f0x6d0_8 == 0) {
                        v50 = v5->f0x6d4_32 + 1;
                    } else {
                        v50 = v5->f0x6d8_32 - v5->f0x6d4_32;
                    }
                    v47 = v47 | (v49->f0x2c_32 == v50);
                continue_b48:
                    v46 = v46 + 4;
                } while (v45 != v46);
                if ((v47 & 1) == 0) break;
                v40 = ((struct s_140f8a3b0_40 *)(*(ptr_u *)&local_580[64]));
            }
            if (v40->f0x8_32 == 2 && (*(uint8_t *)(*(uint64_u *)&local_580[48] + 121) & 2) == 0) {
                *(uint64_u *)local_4f8 = 0;
                sub_141d12f20(local_528, local_4f8, 2500.0f);
                v51 = ((struct s_140e94a20_35 *)(*(ptr_u *)local_4f8));
                if (v51 != NULL) {
            if (__builtin_expect(!!(v40->f0x8_32 == 2 && (*(uint8_t *)(*(uint64_u *)&local_580[48] + 121) & 2) == 0), 1)) {
                        sub_142955ca0(((struct s_140007210_32 *)(((char *)((void *)v5)) + 3340)));
                        break;
                    }
                }
            }
            sub_14295e500(v5, ((struct s_142958f90_1 *)(local_580)), 1, 1);
            sub_145c04870(((struct s_145c04870_0 *)(v5)), 1);
            v5->f0x764_32 = 1;
            sub_145302dc0(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_598[8])));
            v5->f0x0_32 = v40->f0x8_32;
            v5->f0x484_32 = *(uint32_u *)&g_14abbef40;
            v5->f0x768_64 = 0;
            sub_140f88c90(v5);
            if (v5->f0xcd0_8 == 0) {
                sub_142d0f560(1);
                v5->f0xcd0_8 = 1;
            }
            sub_14134db10(((void *)(*(uint64_u *)local_580)), ((void *)(*(uint64_u *)&local_580[24])), &local_4d8);
            v52 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_598[8]));
            v53 = v_fmuladd32x4(local_4d8, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), *(uint128_u *)local_528);
            local_4d8 = 0;
            *(uint128_t *)local_4f8 = v53;
            v54 = (void *)v52->f0x18_64;
            if (v54 == NULL) {
                v55 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v54, 13))(v54, local_4f8, &local_4d8)   == 0) {
                v55 = 0;
            } else {
                v55 = v_fsub32x4(*(uint128_t *)local_4f8, local_4d8);
            }
            *(uint128_t *)(((char *)((void *)v5)) + 1168) = v55;
            v5->f0x1c_32 = 0;
            v56 = v5->f0x438_32;
            if (v56 == 0) {
                v57 = 0;
            } else {
                v58 = (void *)v5->f0x440_64;
                v59 = ((uint64_t)v56 << 4) + ((uint64_t)v56 << 6);
                v60 = 0;
                do {
                    v61 = ((char *)(v58)) + v60;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v61)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v61)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v61)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v61)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v61)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v61)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v61)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v61)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v61)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v61)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v61)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v61)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v61)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v61)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v61)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v60 = v60 + 80;
                } while (v59 != v60);
                v57 = v5->f0x438_32 * 1392 / 100;
            }
            v5->f0x43c_32 = 0;
            v77 = v40->f0x4c_32;
            if (v57 < v77) {
                sub_1454e39d0(((struct s_14016dd30_0 *)(((char *)((void *)v5)) + 1080)), v77);
            }
            v78 = v5->f0x448_32;
            if (v78 == 0) {
                v79 = 0;
            } else {
                v80 = (void *)v5->f0x450_64;
                v81 = ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6);
                v82 = 0;
                do {
                    v83 = ((char *)(v80)) + v82;
                    if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                        *(uint8_t *)v83 = 128;
                    }
                    v84 = ((char *)(v83)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                        *(uint8_t *)v84 = 128;
                    }
                    v85 = ((char *)(v83)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                        *(uint8_t *)v85 = 128;
                    }
                    v86 = ((char *)(v83)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                        *(uint8_t *)v86 = 128;
                    }
                    v87 = ((char *)(v83)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                        *(uint8_t *)v87 = 128;
                    }
                    v88 = ((char *)(v83)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                        *(uint8_t *)v88 = 128;
                    }
                    v89 = ((char *)(v83)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                        *(uint8_t *)v89 = 128;
                    }
                    v90 = ((char *)(v83)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                        *(uint8_t *)v90 = 128;
                    }
                    v91 = ((char *)(v83)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                        *(uint8_t *)v91 = 128;
                    }
                    v92 = ((char *)(v83)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                        *(uint8_t *)v92 = 128;
                    }
                    v93 = ((char *)(v83)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                        *(uint8_t *)v93 = 128;
                    }
                    v94 = ((char *)(v83)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                        *(uint8_t *)v94 = 128;
                    }
                    v95 = ((char *)(v83)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                        *(uint8_t *)v95 = 128;
                    }
                    v96 = ((char *)(v83)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                        *(uint8_t *)v96 = 128;
                    }
                    v97 = ((char *)(v83)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                        *(uint8_t *)v97 = 128;
                    }
                    v98 = ((char *)(v83)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                        *(uint8_t *)v98 = 128;
                    }
                    v82 = v82 + 80;
                } while (v81 != v82);
                v79 = v5->f0x448_32 * 1392 / 100;
            }
            v5->f0x44c_32 = 0;
            v99 = v40->f0x4c_32;
            if (v79 >= v99) {
                v100 = v99;
            } else {
                sub_1454e39d0(((struct s_14016dd30_0 *)(((char *)((void *)v5)) + 1096)), v99);
                v100 = v40->f0x4c_32;
            }
            v101 = v40->f0x8_32;
            *(uint32_u *)&local_528[28] = v101;
            v102 = v101 == 1;
            v5->f0x6c8_8 = v102;
            v5->f0x6c9_8 = v102;
            if (v100 != 0) {
                v103 = (struct s_140f8a3b0_33 *)v5->f0x8_64;
                *(ptr_u *)&local_4f8[24] = ((char *)((void *)v5)) + 3232;
                *(uint32_u *)&local_528[32] = v103->f0x14_32;
                v104 = 0;
                do {
                    v105 = ((uint64_t)(sub_144f1f810(*(uint32_u *)(v40->f0x50_64 + (v104 << 2)))));
                    *(uint64_u *)&local_580[80] = v105;
                    if (v105 == 0) goto continue_b491;
                    v106 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_580[80]));
                    v107 = (struct s_140f8a3b0_77 *)sub_144f93d60(v106->f0x24_32, ((void *)(v106->f0x28_64)), 166);
                    if (v107 == NULL) goto continue_b491;
                    v108 = v107->f0xc_32;
                    if (v108 == 0) goto continue_b491;
                    v109 = (void *)v107->f0x10_64;
                    *(uint64_u *)&local_528[16] = v104;
                    v110 = ((char *)(v109)) + ((uint64_t)v108 << 3);
                    *(ptr_u *)&local_580[72] = v110;
                    do {
                        v111 = ((struct s_1400535c0_34 *)(*(ptr_u *)v109));
                        if (v111 == NULL) goto continue_b490;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v111, 3))(v111, 5)   == 0) goto continue_b490;
                        sub_142953d40(((struct s_142953d40_0 *)(*(uint64_u *)&local_4f8[24])), ((struct s_140040120_33 *)(((char *)((void *)v111)) + 64)), ((char *)((void *)v111)) + 80);
                        v112 = (struct s_1429520c0_0 *)sub_144f97130(40);
                        if (v112 != NULL) {
                            sub_1429520c0(v112, ((struct s_1429520c0_1 *)(local_580)), ((struct s_1429520c0_2 *)(v111)), *(uint32_u *)(*(uint64_u *)&local_580[80] + 20));
                        }
                        v113 = *(uint32_u *)&local_528[32];
                        *(ptr_u *)&local_528[40] = v112;
                        local_5a0 = (uint64_t)v111;
                        v114 = (uint32_t)sub_1406af070(v113, (uint32_t)v104);
                        v115 = ((v114 >> 16) ^ v114) * 0x85ebca6b;
                        v116 = ((v115 >> 13) ^ v115) * 0xc2b2ae35;
                        v117 = (v116 >> 16) ^ v116;
                        v118 = (uint8_t)v117 & 0x7f;
                        *(uint32_u *)local_5b0 = v117 >> 7;
                        *(uint32_u *)&local_528[36] = ((uint64_t)v117 & 0xffffffffffffff00) | v118;
                        for (;;) {
                            v119 = v5->f0x640_32;
                            v120 = (void *)v5->f0x648_64;
                            if (v119 == 0) {
                                v121 = 0;
                                v122 = 0;
                            } else {
                                v123 = v119 - 1;
                                v124 = *(uint32_u *)local_5b0;
                                for (;;) {
                                    v125 = v124 & v123;
                                    v126 = ((char *)(v120)) + (uint64_t)v125 * 272;
                                    v127 = *(uint128_t *)v126;
                                    v128 = movemask8x16(v_eq8x16(v127, v_shuffle8x16((uint128_t)v118, (uint128_t)v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v128 != 0) {
                                        v129 = ((char *)(v126)) + 16;
                                        v130 = (uint16_t)v128;
                                        do {
                                            v131 = ctz32(v130);
                                            if (*(uint32_u *)(((char *)(v129)) + (v131 << 4)) != v114) goto continue_140f8cba6;
                                            v132 = v125 << 4;
                                            v133 = v119 << 4;
                                            v134 = v131 | v132;
                                            if (v134 == v133) {
                                                v135 = v132;
                                                v136 = v123;
                                                goto break_b480;
                                            }
                                            v137 = v133 - 1;
                                            v138 = v134;
                                            for (;;) {
                                                v135 = (uint32_t)v138 & 0xf;
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v120)) + (uint64_t)((uint32_t)v138 >> 4) * 272 + v135))) {
                                                    v136 = v123;
                                                    goto break_b480;
                                                }
                                                v135 = (uint32_t)(v138 + 1);
                                                if (v137 == (uint32_t)v138) {
                                                    v136 = v123;
                                                    goto break_b480;
                                                }
                                                v138 = v135;
                                            }
                                        continue_140f8cba6:
                                            v139 = (v130 - 1) & v130;
                                            v130 = v139;
                                        } while (v130 != 0);
                                    }
                                    v140 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                                    if (v140 != 0) break;
                                    v124 = v125 + 1;
                                }
                                v141 = v5->f0x644_32;
                                if (v141 != v119 * 1392 / 100) {
                                    v142 = *(uint32_u *)&local_528[36];
                                    v143 = ctz32(v140);
                                    v144 = (v125 << 4) | v143;
                                    *(uint8_t *)(((char *)(v126)) + v143) = v142;
                                    v5->f0x644_32 = v5->f0x644_32 + 1;
                                    v145 = (void *)v5->f0x648_64;
                                    v146 = v5->f0x640_32 << 4;
                                    if (v144 != v146) {
                                        v147 = *(uint64_u *)&local_528[40];
                                        v148 = v144;
                                        for (;;) {
                                            v136 = v148 & 0xf;
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v145)) + (uint64_t)(v148 >> 4) * 272 + v136))) break;
                                            v149 = v148 + 1;
                                            if (v146 == v149) {
                                                v148 = v146;
                                                break;
                                            }
                                            v148 = v149;
                                        }
                                    } else {
                                        v148 = v144;
                                        v147 = *(uint64_u *)&local_528[40];
                                        v136 = v142;
                                    }
                                    v135 = (v148 & 0xf) << 4;
                                    v150 = v135 + ((uint64_t)v145 + (uint64_t)(v148 >> 4) * 272);
                                    *(uint32_u *)(v150 + 16) = v114;
                                    *(uint64_u *)(v150 + 24) = v147;
                                    break;
                                }
                                v121 = v141;
                                v122 = v119;
                            }
                            v151 = v121 << 1;
                            v152 = mulhi_u64((uint64_t)(v151 < 17 ? 16 : v151) * 100 + 86, 0x2f149902f149903) - 1;
                            v153 = (v152 >> 1) | v152;
                            v154 = (v153 >> 2) | v153;
                            v155 = (v154 >> 4) | v154;
                            v156 = (v155 >> 8) | v155;
                            v157 = ((v156 >> 16) | v156) + 1;
                            v158 = (v157 >> 4) * 272;
                            v159 = sub_144d9c140(16, v158);
                            v5->f0x648_64 = v159;
                            v5->f0x640_32 = (uint32_t)(v157 >> 4);
                            v160 = 0;
                            do {
                                *(uint64_u *)(v159 + v160) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v159 + v160))) + 8) = 0x8080808080808080;
                                v160 = v160 + 272;
                            } while (v158 != v160);
                            v5 = (struct s_140f8a3b0_0 *)local_5a8;
                            if (v122 != 0) {
                                v161 = (uint64_t)v122 * 272 + (uint64_t)v120;
                                v162 = v120;
                                do {
                                    v163 = ((char *)(v162)) + 16;
                                    v164 = 0;
                                    do {
                                        v165 = ((char *)(v162)) + v164;
                                        if (sub_overflow_s8(0, *(uint8_t *)v165)) goto continue_b465;
                                        v166 = ((char *)(v163)) + (v164 << 4);
                                        v167 = *(uint32_u *)v166;
                                        v168 = v5->f0x640_32 - 1;
                                        v169 = ((v167 >> 16) ^ v167) * 0x85ebca6b;
                                        v170 = ((v169 >> 13) ^ v169) * 0xc2b2ae35;
                                        v171 = (v170 >> 16) ^ v170;
                                        v172 = (void *)v5->f0x648_64;
                                        v173 = (v171 >> 7) & v168;
                                        for (;;) {
                                            v174 = ((char *)(v172)) + v173 * 272;
                                            v175 = *(uint128_t *)v174;
                                            v176 = movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0));
                                            if (v176 != 0) break;
                                            v173 = ((uint32_t)v173 + 1) & v168;
                                        }
                                        v177 = ctz32(v176);
                                        v5 = (struct s_140f8a3b0_0 *)local_5a8;
                                        *(uint8_t *)(((char *)(v174)) + v177) = (uint8_t)v171 & 0x7f;
                                        *(uint128_u *)(((char *)(v174)) + (v177 << 4) + 16) = *(uint128_u *)v166;
                                        *(uint8_t *)v165 = 128;
                                    continue_b465:
                                        v164 = v164 + 1;
                                    } while (v164 != 16);
                                    v162 = ((char *)(v162)) + 272;
                                } while ((uint64_t)v162 != v161);
                            }
                            if (v120 != NULL) {
                                sub_144d9c130(((uint64_t)(v120)));
                            }
                        }
                    break_b480:
                        v178 = v5->f0x6c8_8;
                        v179 = v178;
                        v104 = *(uint64_u *)&local_528[16];
                        v110 = *(ptr_u *)&local_580[72];
                        v180 = (struct s_140f8a3b0_80 *)local_5a0;
                        if (v178 != 1) goto continue_b490;
                        v181 = v180->f0x34_32;
                        if (v181 == 0) goto continue_b490;
                        v182 = (void *)v180->f0x38_64;
                        v183 = ((uint64_t)v181 << 6) + (uint64_t)v182;
                        v184 = v5->f0x6c9_8;
                        do {
                            if (*(uint8_t *)(((char *)(v182)) + 56) == 1) {
                                v5->f0x6c8_8 = 0;
                                v179 = 0;
                            }
                            if (*(uint8_t *)(((char *)(v182)) + 57) == 1) {
                                v5->f0x6c9_8 = 0;
                                v184 = 0;
                            }
                            if ((v179 & 1) == 0 && (v184 & 1) == 0) break;
                            v182 = ((char *)(v182)) + 64;
                        } while ((uint64_t)v182 != v183);
                    continue_b490:
                        v109 = ((char *)(v109)) + 8;
                    } while (v109 != v110);
                continue_b491:
                    v40 = ((struct s_140f8a3b0_40 *)(*(ptr_u *)&local_580[64]));
                    v104 = v104 + 1;
                } while (v104 < v40->f0x4c_32);
            }
            if (*(uint32_u *)&local_528[28] != 1 || v5->f0x644_32 == 0) {
                sub_140f89530(((struct s_140f89530_0 *)(local_580)), ((void *)(*(uint64_u *)&local_598[8])), ((struct s_140201750_32 *)(*(uint64_u *)&local_580[64])));
                return;
            }
            v185 = *(uint32_u *)(*(uint64_u *)&local_580[64] + 60);
            if (v185 == 0) {
                sub_140f89530(((struct s_140f89530_0 *)(local_580)), ((void *)(*(uint64_u *)&local_598[8])), ((struct s_140201750_32 *)(*(uint64_u *)&local_580[64])));
                return;
            }
            if (v5->f0x654_32 == v5->f0x650_32) {
                sub_140f89530(((struct s_140f89530_0 *)(local_580)), ((void *)(*(uint64_u *)&local_598[8])), ((struct s_140201750_32 *)(*(uint64_u *)&local_580[64])));
                return;
            }
            v186 = ((char *)((void *)v5)) + 1624;
            v187 = (uint64_t)v185 << 2;
            v188 = *(ptr_u *)(*(uint64_u *)&local_580[64] + 64);
            v189 = 0;
            do {
                if (v5->f0x654_32 == v5->f0x650_32) goto continue_b501;
                v190 = ((char *)(v188)) + v189;
                v191 = (struct s_140f8a3b0_83 *)sub_144f1f810(*(uint32_u *)v190);
                if (v191 == NULL) goto continue_b501;
                if (sub_144f93d60(v191->f0x24_32, ((void *)(v191->f0x28_64)), 168) != 0) {
                    v192 = v5->f0x654_32;
                    v5->f0x654_32 = v192 + 1;
                    sub_142955820(((struct s_1402150f0_33 *)(((char *)(v186)) + (uint64_t)v192 * 12)), *(uint32_u *)v190);
                }
            continue_b501:
                v189 = v189 + 4;
            } while (v187 != v189);
            sub_140f89530(((struct s_140f89530_0 *)(local_580)), ((void *)(*(uint64_u *)&local_598[8])), ((struct s_140201750_32 *)(*(uint64_u *)&local_580[64])));
        } else {
            if (v40->f0x8_32 == 2 && (v40->f0x79_8 & 8) == 0) {
                v5->f0x76c_32 = *(uint32_u *)(*(uint64_u *)&local_598[8] + 20);
                v5->f0x768_32 = *(uint32_u *)&g_14abbef40 + 5000;
            }
        }
        break;
    case 1:
        v193 = (uint32_t)sub_1429511b0(((struct s_142950d80_0 *)(local_580)));
        if (__builtin_expect(!!(v193 != 0), 0)) {
            sub_142959300(v5);
            sub_145c04870(((struct s_145c04870_0 *)(v5)), 1);
            v5->f0x1c_32 = v193;
        } else {
            *(uint64_u *)&local_4a8[8] = 0xa00000001;
            *(ptr_u *)local_4a8 = (void *)&g_1466e56d0;
            *(uint64_u *)&local_4a8[16] = 0;
            *(uint8_t *)&local_4a8[24] = 1;
            sub_14041acb0(((struct s_1401a3360_32 *)(local_4a8)));
            if (__builtin_expect(!!((uint8_t)sub_142951700(((struct s_142950d80_0 *)(local_580))) == 0), 0)) {
                v194 = ((struct s_140f8a3b0_48 *)(*(ptr_u *)&local_580[24]));
                sub_14134dc90(((void *)(*(uint64_u *)local_580)), v194, local_4a8);
                *(uint128_t *)local_598 = 0;
                if (v194 == NULL) {
                    v195 = 0;
                } else {
                    v196 = (struct s_1452eb880_0 *)sub_14515d910(v194->f0x9c_32);
                    if (v196 == NULL) {
                        v195 = 0;
                    } else if (sub_1452eb880(v196, 32) == 0) {
                        v195 = 0;
                    } else {
                        local_78 = *(uint128_t *)(((char *)((void *)v194)) + 112);
                        sub_144dc3790(&local_78, local_528);
                        v197 = *(uint128_t *)(((char *)((void *)v194)) + 80);
                        v198 = ((struct s_140f8a3b0_50 *)(*(ptr_u *)(v194->f0x20_64 + 248)));
                        if (v198 == NULL || v198->f0x8a8_16 == 0) {
                            v199 = 0;
                        } else {
                            v199 = *(uint128_t *)(v198->f0x8a0_64 + 32);
                        }
                        v195 = v_fmuladd32x4(v_shuffle32x4(v199, v199, 1, 1, 5, 5), v197, *(uint128_u *)local_528);
                        *(uint128_t *)local_598 = v195;
                    }
                }
                v200 = (struct s_140f8a3b0_33 *)a1->f0x8_64;
                if (v200 == NULL) {
                    v201 = ((char *)((void *)v5)) + 1856;
                } else {
                    local_4b8 = *(uint128_t *)local_4a8;
                    v202 = (void *)v200->f0x18_64;
                    if (v202 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v202, 8))(v202, &local_4b8)   != 0) {
                            *(uint128_t *)(((char *)((void *)v5)) + 1856) = *(uint128_t *)local_4a8;
                            *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                            goto L_b135;
                        }
                        v195 = *(uint128_t *)local_598;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v195, 0)) & 7) != 0) {
                        v203 = (struct s_140f8a3b0_33 *)a1->f0x8_64;
                        local_4c8 = *(uint128_t *)local_598;
                        v204 = (void *)v203->f0x18_64;
                        if (v204 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v204, 8))(v204, &local_4c8)   != 0) {
                                *(uint128_t *)(((char *)((void *)v5)) + 1856) = *(uint128_t *)local_4a8;
                                *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                                goto L_b135;
                            }
                        }
                    }
                    *(uint32_u *)local_528 = 0;
                    v201 = ((char *)((void *)v5)) + 1856;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v201)) & 7) != 0) {
                        v205 = *(ptr_u *)(a1->f0x8_64 + 24);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v205, 8))(v205, local_4a8)   != 0) {
                            *(uint128_t *)v201 = *(uint128_t *)local_4a8;
                            *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                            goto L_b135;
                        }
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v205, 15))(v205, local_4a8, v201, local_528)   != 0) {
                            *(uint128_t *)v201 = *(uint128_t *)local_4a8;
                            *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                            goto L_b135;
                        }
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_598)) & 7) != 0) {
                        v206 = ((char *)((void *)v5)) + 1872;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v206)) & 7) != 0) {
                            v207 = *(ptr_u *)(a1->f0x8_64 + 24);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v207, 8))(v207, local_598)   != 0) {
                                *(uint128_t *)v201 = *(uint128_t *)local_4a8;
                                *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                                goto L_b135;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v207, 15))(v207, local_598, v206, local_528)   != 0) {
                                *(uint128_t *)v201 = *(uint128_t *)local_4a8;
                                *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                                goto L_b135;
                            }
                        }
                    }
                }
                *(uint128_t *)v201 = *(uint128_t *)local_4a8;
                *(uint128_t *)(((char *)((void *)v5)) + 1872) = *(uint128_t *)local_598;
                sub_145c04870(((struct s_145c04870_0 *)(v5)), 1);
                v5->f0x1c_32 = 15;
            } else {
                v208 = ((struct s_140f8a3b0_46 *)(*(ptr_u *)&local_580[48]));
                if (v208 != NULL) {
                    v209 = v208->f0x30_32;
                    if (__builtin_expect(!!(v209 == 0), 0)) {
                        v210 = 0;
                    } else if ((uint8_t)sub_14040f010(v209) != 0) {
                        v210 = v209;
                    } else {
                        sub_140410be0(v209, 1, 6, 1, 1);
                        v211 = *(uint32_u *)(*(uint64_u *)&local_580[48] + 48);
                        v212 = (void *)sub_144d9c140(4, 4);
                        *(ptr_u *)&local_4a8[8] = v212;
                        if (v212 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)local_4a8 = 1;
                        *(uint32_u *)v212 = v211;
                        *(uint32_u *)&local_4a8[4] = 1;
                        sub_142f6d470(((struct s_1400095e0_32 *)(local_4a8)), 1, 1, 7500);
                        sub_144d9c130(((uint64_t)(v212)));
                        v208 = ((struct s_140f8a3b0_46 *)(*(ptr_u *)&local_580[48]));
                        v210 = v208->f0x30_32;
                    }
                    v213 = ((uint64_t)(sub_142f04fe0(v210)));
                    if (v213 == 0) {
                        v214 = 0;
                    } else {
                        v215 = ((struct s_140f8a3b0_51 *)(*(ptr_u *)v213));
                        if (v215 == NULL) {
                            v214 = 0;
                        } else {
                            v216 = (struct s_140f8a3b0_52 *)v215->f0x20_64;
                            if (v216 == NULL) {
                                v214 = 0;
                            } else {
                                v217 = v216->f0x0_32;
                                if (v217 == 0) {
                                    v218 = 0;
                                    v214 = v218 == 0 ? v218 : v218 + 4;
                                } else {
                                    v219 = (void *)v216->f0x8_64;
                                    v220 = v217 - 1;
                                    v221 = v220 & 0x4f0c1218;
                                    for (;;) {
                                        v222 = v221 << 3;
                                        v223 = ((char *)(v219)) + v222;
                                        v224 = *(uint32_u *)v223;
                                        if (v224 == 0) {
                                            v223 = NULL;
                                            break;
                                        }
                                        if (v224 == 0x4f0c1218) break;
                                        v221 = (uint32_t)((v222 + 8) >> 3) & v220;
                                    }
                                    v214 = v223 == NULL ? (uint64_t)v223 : (uint64_t)v223 + 4;
                                }
                            }
                        }
                    }
                    v225 = v208->f0x3c_32;
                    if (v225 != 0) {
                        v226 = (void *)v208->f0x40_64;
                        v227 = (uint64_t)v225 << 2;
                        v228 = 0;
                        do {
                            v229 = (struct s_140f8a3b0_58 *)sub_144f1f810(*(uint32_u *)(((char *)(v226)) + v228));
                            if (v229 == NULL) goto continue_b119;
                            v230 = (struct s_140f8a3b0_59 *)sub_144f93d60(v229->f0x24_32, ((void *)(v229->f0x28_64)), 168);
                            if (v230 == NULL) goto continue_b119;
                            v231 = v230->f0xc_32;
                            if (v231 == 0 || (v214 != 0 && *(uint32_u *)v214 == v231)) goto continue_b119;
                            sub_142956b20(((struct s_1401807d0_0 *)(local_4a8)), 0x66593d26, v231, v230->f0x10_32);
                            if ((uint8_t)sub_14332faa0(local_4a8)   == 0) {
                                sub_1433326a0(v230->f0xc_32, v230->f0x10_32);
                                sub_1426392e0((uint8_t)((*(uint32_u *)(*(uint64_u *)&local_580[48] + 120) >> 11) & 1), v230->f0xc_32);
                            }
                        continue_b119:
                            v228 = v228 + 4;
                        } while (v227 != v228);
                    }
                }
                v5 = (struct s_140f8a3b0_0 *)local_5a8;
                sub_14295b2e0(((struct s_14295b2e0_0 *)(v5)), ((struct s_14295b2e0_1 *)(local_580)));
                v5->f0x764_32 = 2;
                v232 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_580[48]));
                if (v232 == NULL) {
                    v233 = 0;
                } else {
                    v233 = v232->f0x8_32;
                }
                v234 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                if (v234 != NULL) {
                    v235 = (struct s_140f8a3b0_33 *)a1->f0x8_64;
                    *(uint32_u *)local_5b0 = v233;
                    if (v235 == NULL) {
                        v236 = 0;
                    } else {
                        v236 = v235->f0x14_32;
                    }
                    v237 = v5->f0x6cc_32;
                    v238 = *(uint64_u *)local_580;
                    v239 = *(uint64_u *)&local_580[24];
                    v240 = *(uint128_u *)(((char *)((void *)v5)) + 1804);
                    v241 = v5->f0x6d4_64;
                    ((struct class_146209880 *)((struct class_146209880 *)local_4a8))->ctor();
                    v242 = *(uint32_u *)local_5b0;
                    *(uint32_u *)&local_428[64] = 0;
                    *(v256_u *)&local_428[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_428[68] = v242;
                    *(uint32_u *)&local_428[72] = v236;
                    *(uint64_u *)&local_428[76] = 0;
                    *(uint32_u *)&local_428[84] = 0;
                    *(uint32_u *)&local_428[88] = v237;
                    *(uint64_u *)&local_428[92] = v241;
                    *(uint128_u *)&local_428[100] = v240;
                    *(uint32_u *)&local_4a8[16] = 288;
                    *(ptr_u *)local_4a8 = (void *)&g_146302450;
                    *(uint32_u *)&local_428[128] = 0x1ffff;
                    if (v238 == 0) {
                        v243 = 0x1ffff;
                    } else {
                        v244 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v245 = (uint32_t)((v238 - v244->f0x0_64) / v244->f0x8_32) & 0x1ffff;
                        v243 = (*(uint32_u *)(v244->f0x28_64 + ((uint64_t)v245 << 2)) & 0xfffe0000) | v245;
                    }
                    *(uint32_u *)&local_428[128] = v243;
                    *(uint32_u *)&local_428[132] = 0x1ffff;
                    if (v239 == 0) {
                        v246 = 0x1ffff;
                    } else {
                        v247 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v248 = (uint32_t)((v239 - v247->f0x0_64) / v247->f0x8_32) & 0x1ffff;
                        v246 = (*(uint32_u *)(v247->f0x28_64 + ((uint64_t)v248 << 2)) & 0xfffe0000) | v248;
                    }
                    *(uint32_u *)&local_428[132] = v246;
                    v234->vt->vf1(v234, local_4a8, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_4a8))->dtor();
                    v5 = (struct s_140f8a3b0_0 *)local_5a8;
                    v233 = *(uint32_u *)local_5b0;
                }
                v5->f0x761_8 = 1;
                v249 = v5->f0x6d8_32;
                v250 = v5->f0x6d4_32;
                v251 = v5->f0x6cc_32;
                v252 = *(uint64_u *)&local_580[24];
                v253 = (struct s_140f8a3b0_33 *)v5->f0x8_64;
                if (v253 == NULL) {
                    v254 = 0;
                } else {
                    v254 = v253->f0x14_32;
                }
                sub_142632c60(v233, ((uint64_t)v251 & 0xffffffffffffff00) | 1, 0, v254, v252, v251, v250, v249);
            }
        L_b135:
            if (v5->f0x764_32 == 2) goto L_b136;
        }
        break;
    case 2:
        goto L_b136;
    case 3:
        sub_145c04dc0(((struct s_140f88b30_0 *)(v5)));
        sub_145c04e10(((struct s_145c04e10_0 *)(v5)));
        v255 = (struct s_140f8a3b0_54 *)sub_14295c850(((struct s_14000bb80_33 *)(v5->f0x10_64)), ((struct s_14000bb80_33 *)(v5->f0x20_64)));
        v256 = *(uint32_u *)&g_14abbef40;
        sub_142955d60(((struct s_142955d60_0 *)(local_4a8)));
        v257 = v5->f0x42c_32;
        v258 = v5->f0x18_8;
        *(uint64_u *)&local_580[72] = v256;
        *(uint32_u *)local_4a8 = v258 != 0 ? (uint32_t)(v256 >= v257) << 1 : 1;
        *(uint32_u *)&local_4a8[28] = v256;
        *(uint32_u *)&local_4a8[32] = v257;
        v259 = *(uint64_u *)local_580;
        if (v259 == 0) {
            v260 = 0x1ffff;
            v261 = __clobbered_r8;
        } else {
            v262 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v261 = v262->f0x28_64;
            v263 = (uint32_t)((v259 - v262->f0x0_64) / v262->f0x8_32) & 0x1ffff;
            v260 = (*(uint32_u *)(v261 + ((uint64_t)v263 << 2)) & 0xfffe0000) | v263;
        }
        v264 = *(uint64_u *)&local_580[24];
        *(uint32_u *)&local_4a8[12] = v260;
        if (v264 == 0) {
            v265 = 0x1ffff;
        } else {
            v266 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v261 = v266->f0x8_32;
            v267 = (uint32_t)((v264 - v266->f0x0_64) / v261) & 0x1ffff;
            v265 = (*(uint32_u *)(v266->f0x28_64 + ((uint64_t)v267 << 2)) & 0xfffe0000) | v267;
        }
        *(uint32_u *)&local_4a8[16] = v265;
        v268 = (struct s_140f8a3b0_33 *)a1->f0x8_64;
        if (v268 == NULL) {
            v269 = 0;
        } else {
            v269 = v268->f0x14_32;
        }
        *(uint32_u *)&local_4a8[20] = v269;
        v270 = (struct s_140f8a3b0_53 *)v5->f0x10_64;
        if (v270 == NULL) {
            v271 = 0;
        } else {
            v271 = v270->f0x14_32;
        }
        *(uint32_u *)&local_4a8[24] = v271;
        *(uint8_t *)&local_428[248] = 0;
        v272 = ((struct s_140f8a3b0_57 *)(*(ptr_u *)&local_580[48]));
        *(uint8_t *)&local_428[249] = v5->f0x761_8 ^ 1;
        v273 = v272 != NULL;
        if (v273) {
            v274 = v272->f0xbc_32 != 0;
        } else {
            v274 = 0;
        }
        *(uint8_t *)&local_428[250] = v274;
        v275 = v255 != NULL;
        if (__builtin_expect(!!(v275), 0)) {
            *(uint32_u *)&local_4a8[36] = v255->f0x8_32;
            sub_142951a20(((struct s_1401a3360_32 *)(v272)), local_598);
            *(uint32_u *)&local_4a8[44] = *(uint32_u *)local_598;
            *(uint32_u *)&local_4a8[48] = v255->f0x14_32;
            *(uint32_u *)&local_4a8[52] = v255->f0xc_32;
            v276 = v255->f0x10_32;
        } else {
            *(uint32_u *)&local_4a8[36] = 0;
            sub_142951a20(((struct s_1401a3360_32 *)(v272)), local_598);
            *(uint32_u *)&local_4a8[44] = *(uint32_u *)local_598;
            *(uint64_u *)&local_4a8[48] = 0;
            v276 = 0;
        }
        *(uint32_u *)&local_4a8[56] = v276;
        *(uint32_u *)&local_4a8[60] = v5->f0x0_32;
        v277 = v258 == 0;
        if (v277) {
            *(uint32_u *)&local_428[208] = 0;
            v278 = 0;
        } else {
            v279 = v5->f0x4a4_32;
            if (v279 != 0) {
                v280 = v5->f0x4a0_32;
                v281 = v280 != 0;
                v282 = (v279 > v280) & v281;
                *(uint32_u *)&local_428[208] = v282 == 0 ? 0 : v279 - v280;
                if (__builtin_expect(!!(v282 != 1), 0)) {
                    v278 = 0;
                    v261 = v280;
                } else {
                    v278 = sub_14295af30(v5->f0x4d0_32, v279, v280);
                    v261 = v280;
                }
            } else {
                *(uint32_u *)&local_428[208] = 0;
                v278 = 0;
            }
        }
        *(uint32_u *)&local_428[212] = v278;
        if (v273) {
            *(uint8_t *)&local_428[251] = v272->f0xb0_8;
            *(uint32_u *)&local_4a8[116] = v272->f0x9c_32;
            *(uint8_t *)&local_428[257] = (uint8_t)(v272->f0x78_32 >> 11) & 1;
            v283 = v272->f0x30_32;
        } else {
            *(uint8_t *)&local_428[251] = 0;
            *(uint32_u *)&local_4a8[116] = 0;
            *(uint8_t *)&local_428[257] = 0;
            v283 = 0;
        }
        *(uint32_u *)&local_4a8[40] = v283;
        if (v277) {
            if (!v275) goto L_b221;
        } else {
            *(uint32_u *)&local_428[220] = v5->f0x428_32;
            v284 = 0;
            do {
                if (!((*(uint32_u *)&local_428[220] >> (v284 & 0x1f)) & 1)) goto L_b210;
                v285 = v255->f0x40_32;
                if (v285 == 0) goto L_b210;
                v286 = v284 * 0x85ebca6b;
                v287 = (void *)v255->f0x48_64;
                v288 = (uint32_t)1 << ((uint8_t)v284 & 0x1f);
                v289 = v285 - 1;
                v290 = ((v286 >> 13) ^ v286) * 0xc2b2ae35;
                v291 = (v290 >> 16) ^ v290;
                v292 = (uint8_t)v291 & 0x7f;
                v293 = v291 >> 7;
                for (;;) {
                    v294 = v293 & v289;
                    v295 = ((char *)(v287)) + (uint64_t)v294 * 400;
                    v296 = *(uint128_t *)v295;
                    v297 = movemask8x16(v_eq8x16(v296, v_shuffle8x16(v292, v292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v297 != 0) {
                        v298 = ((char *)(v295)) + 16;
                        v299 = (uint16_t)v297;
                        do {
                            v300 = ctz32(v299);
                            if (*(uint32_u *)(((char *)(v298)) + (uint64_t)v300 * 24) != v284) goto continue_140f8b7d2;
                            v301 = (v294 << 4) | v300;
                            if (v301 == -1) goto L_b210;
                            v302 = (uint64_t)v287 + (uint64_t)(v301 >> 4) * 400 + (uint64_t)(v300 & 0xf) * 24;
                            v303 = *(uint32_u *)(v302 + 28);
                            if (v303 == 0) {
                                *(uint64_u *)local_5b0 = 0;
                            } else {
                                v304 = *(ptr_u *)(v302 + 32);
                                v305 = (uint64_t)v303 << 2;
                                v306 = (void *)sub_144d9c140(4, v305);
                                if (v306 == NULL) {
                                    __trap("bp");
                                }
                                *(ptr_u *)local_5b0 = v306;
                                memcpy(v306, v304, v305);
                            }
                            v307 = *(uint32_u *)&local_4a8[100];
                            if (v307 != *(uint32_u *)&local_4a8[96]) {
                                v308 = v307;
                                v309 = *(uint64_u *)&local_4a8[104];
                                v310 = v288;
                                v311 = v303;
                            } else {
                                v312 = (v307 < 2 ? 1 : v307 >> 1) + v307;
                                local_5a0 = v312;
                                v309 = sub_144d9c140(8, (v312 << 3) + (v312 << 4));
                                v313 = *(uint32_u *)&local_4a8[100];
                                v314 = *(ptr_u *)&local_4a8[104];
                                if (v313 == 0) {
                                    v310 = v288;
                                    v311 = v303;
                                } else {
                                    *(uint32_u *)&local_580[80] = v288;
                                    *(uint64_u *)&local_528[16] = v303;
                                    v315 = ((uint64_t)v313 << 3) + ((uint64_t)v313 << 4);
                                    v316 = (struct s_140c4eb90_0 *)(v309 + 8);
                                    v317 = ((struct s_1409cd730_32 *)(((char *)(v314)) + 8));
                                    v318 = v315;
                                    do {
                                        if ((uint64_t)v316 != 8) {
                                            *(uint32_u *)(((char *)((void *)v316)) - 8) = *(uint32_u *)(((char *)((void *)v317)) - 8);
                                            *(uint128_u *)v316 = 0;
                                            sub_140c4eb90(v316, v317);
                                        }
                                        v316 = ((struct s_1409cd730_32 *)(((char *)((void *)v316)) + 24));
                                        v317 = ((struct s_1409cd730_32 *)(((char *)((void *)v317)) + 24));
                                        v318 = v318 - 24;
                                    } while (v318 != 0);
                                    v5 = (struct s_140f8a3b0_0 *)local_5a8;
                                    v311 = *(uint64_u *)&local_528[16];
                                    v319 = 0;
                                    do {
                                        v320 = ((char *)(v314)) + v319;
                                        *(uint32_u *)(((char *)(v320)) + 12) = 0;
                                        v321 = ((char *)(v320)) + 16;
                                        v322 = *(uint64_u *)v321;
                                        if (v322 != 0) {
                                            sub_144d9c130(v322);
                                        }
                                        *(uint32_u *)(((char *)(v320)) + 8) = 0;
                                        *(uint64_u *)v321 = 0;
                                        v319 = v319 + 24;
                                    } while (v315 != v319);
                                    v314 = *(ptr_u *)&local_4a8[104];
                                    v310 = *(uint32_u *)&local_580[80];
                                }
                                if (v314 != NULL) {
                                    sub_144d9c130(((uint64_t)(v314)));
                                }
                                v323 = local_5a0;
                                *(uint64_u *)&local_4a8[104] = v309;
                                *(uint32_u *)&local_4a8[96] = v323;
                                v308 = *(uint32_u *)&local_4a8[100];
                            }
                            *(uint32_u *)&local_4a8[100] = v308 + 1;
                            if (v309 != 0) {
                                v324 = *(uint64_u *)local_5b0;
                                v325 = (void *)(v309 + (uint64_t)(uint32_t)v308 * 24);
                                *(uint32_u *)v325 = v310;
                                *(uint32_u *)(((char *)(v325)) + 8) = v311;
                                *(uint32_u *)(((char *)(v325)) + 12) = v311;
                                *(uint64_u *)(((char *)(v325)) + 16) = v324;
                                goto L_b210;
                            }
                            v326 = *(uint64_u *)local_5b0;
                            if (v326 == 0) goto L_b210;
                            sub_144d9c130(v326);
                            goto L_b210;
                        continue_140f8b7d2:
                            v327 = (v299 - 1) & v299;
                            v299 = v327;
                        } while (v299 != 0);
                    }
                    if (movemask8x16(v_select8x16(v296, v_neg8x16(v296), v296) & v_ne8x16(v296, 0)) != 0) break;
                    v293 = v294 + 1;
                }
            L_b210:
                v284 = v284 + 1;
            } while (v284 != 5);
            if (v255->f0x1c_32 != 0) {
                v328 = 0;
                do {
                    v329 = ((struct s_140086830_43 *)(*(ptr_u *)(v255->f0x20_64 + (v328 << 3))));
                    if (v329 == NULL) goto continue_b219;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v329, 1))(v329, 9)   != 0) {
                        *(uint32_u *)&local_428[228] = *(uint32_u *)&local_428[228] | ((uint32_t)1 << (v329->f0x8_8 & 0x1f));
                    }
                continue_b219:
                    v328 = v328 + 1;
                } while (v328 < v255->f0x1c_32);
            }
        }
        sub_142956b20(((struct s_1401807d0_0 *)(local_598)), 0x9164bfef, v255->f0xc_32, v255->f0x10_32);
        v330 = sub_14332fad0(((uint64_t)(local_598)));
        v272 = ((struct s_140f8a3b0_57 *)(*(ptr_u *)&local_580[48]));
        *(uint32_u *)&local_428[224] = (uint8_t)v330;
        v261 = __clobbered_r8;
    L_b221:
        *(uint32_u *)&local_428[196] = v5->f0x6cc_32;
        *(uint64_u *)&local_428[200] = v5->f0x6d4_64;
        *(uint128_u *)&local_428[232] = *(uint128_u *)(((char *)((void *)v5)) + 1804);
        v331 = v5->f0x728_32;
        *(uint32_u *)&local_428[216] = v331;
        if (v272 != NULL) {
            v332 = v272->f0x98_8;
            v333 = (v332 >> 1) & 1;
            v334 = v332 & 1;
            v335 = v332 >> 7;
            v336 = (v332 >> 6) & 1;
        } else {
            v333 = 1;
            v334 = 1;
            v335 = 1;
            v336 = 0;
        }
        *(uint8_t *)&local_428[252] = v333;
        *(uint8_t *)&local_428[253] = v334;
        *(uint8_t *)&local_428[254] = v335;
        *(uint8_t *)&local_428[256] = v336;
        *(uint32_u *)&local_4a8[112] = v5->f0x1c_32;
        *(uint8_t *)&local_428[255] = 0;
        memcpy(local_428, ((char *)((void *)v5)) + 2960, 160);
        *(uint128_t *)&local_428[160] = *(uint128_t *)(((char *)((void *)v5)) + 1296);
        *(uint128_t *)&local_428[176] = *(uint128_t *)&v5->f0x520_32;
        *(uint32_u *)&local_428[192] = v5->f0x530_32;
        if (v5->f0x18_8 != 1) {
            sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 0, 0);
        } else {
            if (v255 == NULL) {
                v337 = 0;
            } else {
                v337 = v255->f0xc_32;
            }
            *(uint32_u *)&local_4a8[64] = v337;
            v338 = f32_to_i32_trunc(f32_fma(0.0027777778f, as_f32(v5->f0x520_32 & 0x7fffffff), 0.3888889f));
            v339 = -v338;
            v340 = v339 < 0 ? v338 : (uint32_t)v339;
            *(uint8_t *)&local_4a8[69] = v340 > 254 ? 255 : v340;
            v341 = f32_to_i32_trunc(f32_fma(0.0027777778f, as_f32(v5->f0x524_32 & 0x7fffffff), 0.3888889f));
            v342 = -v341;
            v343 = v342 < 0 ? v341 : (uint32_t)v342;
            *(uint8_t *)&local_4a8[70] = v343 > 254 ? 255 : v343;
            v344 = v5->f0x500_64;
            *(uint32_u *)&local_4a8[72] = (uint32_t)(v344 >> 32);
            *(uint32_u *)&local_4a8[76] = v344;
            *(uint32_u *)&local_4a8[80] = v5->f0x4fc_32;
            *(uint32_u *)&local_4a8[84] = v5->f0x4f4_32;
            v345 = v5->f0x4a4_32;
            if (v345 != 0) {
                v346 = v5->f0x4a0_32;
                v347 = v345 - v346;
                v348 = (v345 > v346) & (v346 != 0);
                if (v348 != 1) {
                    v349 = 0;
                } else {
                    v349 = sub_14295af30(v5->f0x4d0_32, v345, v346);
                }
                *(uint32_u *)&local_4a8[88] = v349;
                v350 = v348 != 0 ? v347 : 0;
            } else {
                *(uint32_u *)&local_4a8[88] = 0;
                v350 = 0;
                v349 = 0;
            }
            *(uint32_u *)&local_4a8[92] = v350;
            *(uint8_t *)&local_4a8[71] = ((uint32_t)v349 <= v5->f0x4c8_32) & (v5->f0x4bc_32 != 0);
        }
        v351 = v5->f0xf44_32;
        if (v351 != v5->f0xf40_32) {
            v352 = v351;
            v353 = (struct s_140f8a3b0_34 *)v5->f0xf48_64;
        } else {
            v354 = (v351 > 1 ? v351 >> 1 : 1) + v351;
            v353 = (struct s_140f8a3b0_34 *)sub_144d9c140(16, (uint64_t)v354 * 400);
            v355 = v5->f0xf44_32;
            if (v355 != 0) {
                v356 = (struct s_140f8a3b0_34 *)v5->f0xf48_64;
                v357 = (uint64_t)v355 * 400;
                v358 = ((char *)((void *)v356)) + v357;
                v359 = v353;
                v360 = ((struct s_14295ea00_1 *)(((char *)((void *)v356)) + 96));
                do {
                    if (v359 != NULL) {
                        v359->f0x8_32 = *(uint32_u *)(((char *)((void *)v360)) - 88);
                        v359->f0x0_64 = *(uint64_u *)(((char *)((void *)v360)) - 96);
                        v359->f0xc_32 = *(uint32_u *)(((char *)((void *)v360)) - 84);
                        v361 = *(v256_u *)(((char *)((void *)v360)) - 80);
                        *(v256_u *)(((char *)((void *)v359)) + 32) = *(v256_u *)(((char *)((void *)v360)) - 64);
                        *(v256_u *)(((char *)((void *)v359)) + 16) = v361;
                        *(v256_u *)(((char *)((void *)v359)) + 64) = *(v256_u *)(((char *)((void *)v360)) - 32);
                        *(uint128_u *)&v359->f0x60_32 = 0;
                        sub_14295ea00(((struct s_140253d00_0 *)(((char *)((void *)v359)) + 96)), v360);
                        memcpy(((char *)((void *)v359)) + 112, ((char *)((void *)v360)) + 16, 274);
                    }
                    v359 = ((struct s_140f8a3b0_34 *)(((char *)((void *)v359)) + 400));
                    v360 = ((struct s_14295ea00_1 *)(((char *)((void *)v360)) + 400));
                    v357 = v357 - 400;
                } while (v357 != 0);
                v5 = (struct s_140f8a3b0_0 *)local_5a8;
                do {
                    v362 = (void *)v356->f0x68_64;
                    v363 = v356->f0x64_32;
                    if (v363 != 0) {
                        v364 = ((uint64_t)v363 << 3) + ((uint64_t)v363 << 4);
                        v365 = 0;
                        do {
                            v366 = ((char *)(v362)) + v365;
                            *(uint32_u *)(((char *)(v366)) + 12) = 0;
                            v367 = ((char *)(v366)) + 16;
                            v368 = *(uint64_u *)v367;
                            if (v368 != 0) {
                                sub_144d9c130(v368);
                            }
                            *(uint32_u *)(((char *)(v366)) + 8) = 0;
                            *(uint64_u *)v367 = 0;
                            v365 = v365 + 24;
                        } while (v364 != v365);
                        v362 = (void *)v356->f0x68_64;
                    }
                    v356->f0x64_32 = 0;
                    if (v362 != NULL) {
                        sub_144d9c130(((uint64_t)(v362)));
                    }
                    v356->f0x60_32 = 0;
                    v356->f0x68_64 = 0;
                    v356 = ((struct s_140f8a3b0_34 *)(((char *)((void *)v356)) + 400));
                } while (v356 != v358);
            }
            v369 = v5->f0xf48_64;
            if (v369 != 0) {
                sub_144d9c130(v369);
            }
            v5->f0xf48_64 = (uint64_t)v353;
            v5->f0xf40_32 = v354;
            v352 = v5->f0xf44_32;
        }
        v5->f0xf44_32 = v352 + 1;
        if (v353 != NULL) {
            v370 = ((struct s_140188910_0 *)(((char *)((void *)v353)) + (uint64_t)(uint32_t)v352 * 400));
            *(uint32_u *)(((char *)((void *)v370)) + 8) = *(uint32_u *)&local_4a8[8];
            *(uint64_u *)v370 = *(uint64_u *)local_4a8;
            *(uint32_u *)(((char *)((void *)v370)) + 12) = *(uint32_u *)&local_4a8[12];
            v371 = *(v256_u *)&local_4a8[16];
            *(v256_u *)(((char *)((void *)v370)) + 32) = *(v256_u *)&local_4a8[32];
            *(v256_u *)(((char *)((void *)v370)) + 16) = v371;
            *(v256_u *)(((char *)((void *)v370)) + 64) = *(v256_u *)&local_4a8[64];
            v372 = ((char *)((void *)v370)) + 96;
            *(uint128_u *)v372 = 0;
            v373 = *(uint32_u *)&local_4a8[100];
            if (v373 != 0) {
                v374 = *(ptr_u *)&local_4a8[104];
                v375 = ((uint64_t)v373 << 3) + ((uint64_t)v373 << 4);
                v376 = sub_144d9c140(8, v375);
                *(ptr_u *)local_5b0 = v370;
                *(uint64_u *)(((char *)((void *)v370)) + 104) = v376;
                if (v376 == 0) {
                    __trap("bp");
                }
                local_5a0 = v373;
                *(uint32_u *)v372 = v373;
                v377 = 0;
                do {
                    v378 = (void *)(v376 + v377);
                    if (v378 == NULL) goto continue_b293;
                    v379 = ((char *)(v374)) + v377;
                    *(uint32_u *)v378 = *(uint32_u *)v379;
                    v380 = ((char *)(v378)) + 8;
                    *(uint128_u *)v380 = 0;
                    v381 = *(uint32_u *)(((char *)(v379)) + 12);
                    if (v381 == 0) goto continue_b293;
                    v382 = *(ptr_u *)(((char *)(v379)) + 16);
                    v383 = (uint64_t)v381 << 2;
                    v384 = (void *)sub_144d9c140(4, v383);
                    *(ptr_u *)(((char *)(v378)) + 16) = v384;
                    if (v384 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v380 = v381;
                    memcpy(v384, v382, v383);
                    v5 = (struct s_140f8a3b0_0 *)local_5a8;
                    *(uint32_u *)(((char *)(v378)) + 12) = v381;
                continue_b293:
                    v377 = v377 + 24;
                } while (v375 != v377);
                v370 = ((struct s_140188910_0 *)(*(ptr_u *)local_5b0));
                v370->f0x64_32 = local_5a0;
            }
            memcpy(((char *)((void *)v370)) + 112, &local_4a8[112], 274);
        }
        v5->f0x761_8 = 0;
        v385 = ((struct s_140183fc0_32 *)(*(ptr_u *)&local_580[48]));
        if (v385 != NULL) {
            v386 = v385->f0x98_32;
            if (v5->f0x18_8 == 0) {
                if ((v386 & 2) == 0) goto L_140f8c1ec;
            } else if ((v386 & 1) == 0) goto L_140f8c1ec;
            v5->f0x4b7_32 = 0;
            *(uint128_u *)&v5->f0x4a8_32 = 0;
            *(uint128_u *)&v5->f0x4bc_32 = 0;
            v5->f0x4cb_32 = 0;
            goto L_b308;
        }
    L_140f8c1ec:
        if (v5->f0x0_32 == 1) {
            sub_142958810(((struct s_1429582f0_0 *)(((char *)((void *)v5)) + 3120)));
        }
        if (v5->f0x4bc_32 != 0) {
            v5->f0x4c0_32 = (uint32_t)*(uint64_u *)&local_580[72] + 0x2710;
            v5->f0x4c4_32 = (uint32_t)sub_14295af30(v5->f0x4d0_32, v5->f0x4a4_32, v5->f0x4a0_32);
        }
        if (v5->f0x4a8_32 != 0) {
            v5->f0x4ac_32 = (uint32_t)*(uint64_u *)&local_580[72] + 0x2710;
            v5->f0x4b0_32 = (uint32_t)sub_14295af30(v5->f0x4d0_32, v5->f0x4a4_32, v5->f0x4a0_32);
        }
    L_b308:
        sub_142959300(v5);
        sub_145c04870(((struct s_145c04870_0 *)(v5)), 0);
        v387 = *(ptr_u *)&local_4a8[104];
        v388 = *(uint32_u *)&local_4a8[100];
        if (v388 != 0) {
            v389 = ((uint64_t)v388 << 3) + ((uint64_t)v388 << 4);
            v390 = 0;
            do {
                v391 = ((char *)(v387)) + v390;
                *(uint32_u *)(((char *)(v391)) + 12) = 0;
                v392 = ((char *)(v391)) + 16;
                v393 = *(uint64_u *)v392;
                if (v393 != 0) {
                    sub_144d9c130(v393);
                }
                *(uint32_u *)(((char *)(v391)) + 8) = 0;
                *(uint64_u *)v392 = 0;
                v390 = v390 + 24;
            } while (v389 != v390);
            v387 = *(ptr_u *)&local_4a8[104];
        }
        *(uint32_u *)&local_4a8[100] = 0;
        if (v387 != NULL) {
            sub_144d9c130(((uint64_t)(v387)));
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b136:
    v394 = *(uint32_u *)&g_14abbef40;
    v395 = ((char *)((void *)v5)) + 2960;
    v396 = v5->f0x4a0_32;
    v397 = v394 < v396 ? 0 : v394 - v396;
    v398 = (uint32_t)sub_142959330(((struct s_142950d80_0 *)(local_580)), v397, ((struct s_1401be7e0_40 *)(sub_142950cc0(sub_140f89510(((struct s_1400bf480_34 *)(v5->f0x8_64)))))), ((struct s_142959330_3 *)(v395)));
    if (v398 != 0) {
        v399 = v398;
    } else {
        local_88 = *(uint128_t *)&v5->f0x520_32;
        v399 = (uint32_t)sub_142958180(((struct s_14134dad0_0 *)(v395)), &local_88);
    }
    v400 = v5->f0xc14_32;
    if (v400 != -1) {
        v399 = v399 == 0 ? (uint32_t)(v394 > v400) << 4 : v399;
        sub_1429592a0(((struct s_14034f550_32 *)(((char *)((void *)v5)) + 1124)), 1.0f);
        sub_14295c6a0(v5, 0);
    }
    if (v399 == 0) {
        v401 = v5->f0x4a8_32;
        v399 = v401 == 0 ? v401 : (v401 >= v394 ? (uint32_t)0 : 47);
    }
    sub_14295bc50(v5, ((struct s_142350ba0_1 *)(local_580)), __noarg, __noarg);
    sub_14295c720(v5, ((struct s_1400016d0_33 *)(*(uint64_u *)local_580)));
    if (v5->f0x458_64 != 0) {
        if ((uint8_t)sub_14295c7a0(v5->f0x634_8, ((struct s_1400016d0_33 *)(*(uint64_u *)local_580))) == 0) {
            sub_14295c6a0(v5, 1);
        }
    }
    sub_14295c530(v5, ((struct s_14295c0d0_1 *)(local_580)));
    sub_14295c880(v5, ((struct s_14295c880_1 *)(local_580)));
    sub_14295d2e0(v5, ((struct s_14295d2e0_1 *)(local_580)));
    sub_142951b40(*(uint64_u *)local_580, *(uint64_u *)&local_580[24], ((char *)((void *)v5)) + 1296, ((char *)((void *)v5)) + 1312, v5->f0x530_32);
    v402 = ((char *)((void *)v5)) + 40;
    sub_145302dc0(((char *)((void *)v5)) + 32, ((struct s_1400016d0_33 *)(sub_142959a50(v5, ((struct s_1429520c0_36 *)(local_580)), v402))));
    sub_14295c7d0(v5, *(uint64_u *)local_580, *(uint64_u *)&local_580[8]);
    if (v399 != 0) {
        v5->f0x764_32 = 3;
        v5->f0x1c_32 = v399;
        return;
    }
    v403 = ((char *)((void *)v5)) + 3120;
    if (v5->f0xc98_32 != 0) {
        sub_142958450(((struct s_1429582f0_0 *)(v403)));
    }
    v404 = (uint32_t)sub_1429597e0(v5, ((struct s_1429597e0_1 *)(local_580)));
    if (v404 == 0) {
        v405 = 0;
    } else {
        v406 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_580[48]));
        v405 = v404 == 1;
        if (v406 != NULL) {
            if (v406->f0x3c_32 == 0) {
                v5->f0x1c_32 = 11;
                v405 = 1;
            } else {
                memset(local_4a8, 0, 1024);
                *(v256_u *)local_4a8 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_4a8[32] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_4a8[64] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_4a8[96] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)local_428 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[32] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[64] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[96] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[128] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[160] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[192] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[224] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[256] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[288] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[320] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[352] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[384] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[416] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[448] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[480] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[512] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[544] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[576] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[608] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[640] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[672] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[704] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[736] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[768] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[800] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[832] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(v256_u *)&local_428[864] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
                *(uint32_u *)&local_428[896] = 0;
                *(uint128_u *)&local_428[904] = 0;
                *(uint32_u *)&local_428[920] = 0x7f7fffff;
                v407 = sub_14295af70(v5, ((struct s_14295af70_1 *)(local_580)), ((struct s_14295af70_2 *)(local_4a8)));
                v408 = *(float_u *)&local_428[920];
                v409 = f32_min_x86(v5->f0x508_f32, v408);
                v5->f0x508_f32 = v409;
                if ((uint32_t)v407 == 0) {
                    v410 = ((struct s_140f8a3b0_65 *)(*(ptr_u *)&local_428[912]));
                    v411 = v410->f0x30_32;
                    if (v411 == 0) {
                        sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 1, 0);
                    } else {
                        v412 = v410->f0x28_32;
                        if (v412 == 0) {
                            sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 1, 0);
                        } else {
                            if (v5->f0x6d0_8 == 0) {
                                v413 = v5->f0x6d4_32;
                                v414 = v413;
                                v415 = v413 + 1;
                            } else {
                                v416 = v5->f0x6d4_32;
                                v414 = v416;
                                v415 = v5->f0x6d8_32 - v416;
                            }
                            if (v5->f0x6cc_32 == v412) {
                                if (v414 != 0 && v410->f0x2c_32 == v415) {
                                    v417 = v414 + 1;
                                    v5->f0x6d4_32 = v417;
                                    v5->f0x6e0_32 = v394;
                                    if (v417 == v5->f0x6d8_32) {
                                        v418 = 0;
                                    } else {
                                        v419 = v410->f0x34_f32;
                                        if (v419 != 0.0f) {
                                            v418 = (uint32_t)f32_to_i64_trunc(v419 * 1000.0f) + v394;
                                        } else {
                                            v418 = 0;
                                        }
                                    }
                                    v5->f0x6e4_32 = v418;
                                    v420 = *(uint8_t *)(*(uint64_u *)&local_580[48] + 152);
                                    v5->f0x6f5_8 = (v420 >> 3) & 1;
                                    v5->f0x6f4_8 = (v420 >> 4) & 1;
                                    v421 = v_fadd32x4(v_shuffle32x4(*(uint128_u *)&v5->f0x4f4_32, *(uint128_u *)&v5->f0x500_64, 0, 2, 4, 5), *(uint128_u *)(((char *)((void *)v5)) + 1804));
                                    goto L_b335;
                                }
                            }
                            v422 = v410->f0x2c_32;
                            if (v422 != 1) {
                                if (v422 != v411) {
                                    sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 1, 0);
                                    goto L_b337;
                                }
                                if (v410->f0x38_8 == 0) {
                                    sub_142958f90(v5, ((struct s_142958f90_1 *)(local_580)), 1, 0);
                                    goto L_b337;
                                }
                                v5->f0x6cc_32 = v412;
                                v5->f0x6d0_8 = 1;
                            } else {
                                v5->f0x6cc_32 = v412;
                                v5->f0x6d0_8 = 0;
                            }
                            v5->f0x6d4_32 = 1;
                            v5->f0x6d8_32 = v410->f0x30_32;
                            v5->f0x6e0_32 = v394;
                            v423 = v410->f0x34_f32;
                            v424 = (uint32_t)f32_to_i64_trunc(v423 * 1000.0f) + v394;
                            v5->f0x6e4_32 = f32_unordered(0.0f, v423) ? v424 : (f32_lessgreater(0.0f, v423) ? v424 : 0);
                            v425 = *(uint8_t *)(*(uint64_u *)&local_580[48] + 152);
                            v5->f0x6f5_8 = (v425 >> 3) & 1;
                            v5->f0x6f4_8 = (v425 >> 4) & 1;
                            v421 = v_shuffle32x4(*(uint128_u *)&v5->f0x4f4_32, *(uint128_u *)&v5->f0x500_64, 0, 2, 4, 5);
                        L_b335:
                            *(uint128_u *)(((char *)((void *)v5)) + 1804) = v421;
                            v5->f0x71c_32 = v410->f0x50_32;
                        }
                    }
                L_b337:
                    sub_145302dc0(((char *)((void *)v5)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_428[904])));
                    v5->f0x18_8 = 1;
                    memcpy(v402, local_4a8, 1028);
                    sub_145302dc0(((char *)((void *)v5)) + 32, ((struct s_1400016d0_33 *)(v5->f0x10_64)));
                    v5->f0x1c_32 = 0;
                    ((void (*)(FD_ANYARGS))sub_14295e8d0)(local_580, v410->f0x54_32,   &v426);
                    v5->f0x42c_32 = v394 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v426) * 1000.0f);
                    sub_14295c820(v5, *(uint64_u *)local_580, *(uint64_u *)&local_580[8]);
                    v405 = 1;
                } else if (v404 != 1) {
                    v427 = v5->f0x640_32;
                    v428 = (void *)v5->f0x648_64;
                    v429 = v427 << 4;
                    if (v429 == 0) {
                        v430 = 0;
                    } else {
                        v430 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v428)) + (uint64_t)(v430 >> 4) * 272 + (v430 & 0xf)))) break;
                            v431 = v430 + 1;
                            if (v429 == v431) {
                                v430 = v429;
                                break;
                            }
                            v430 = v431;
                        }
                    }
                    v432 = (uint64_t)(v427 & 0xfffffff) * 272;
                    v433 = (uint64_t)(v430 >> 4) * 272 + (uint8_t)(v430 << 4);
                    if (v433 == v432) {
                        v434 = (uint32_t)(uint64_t)local_4a8;
                    } else {
                        v435 = v5->f0x448_32;
                        v436 = (void *)v5->f0x450_64;
                        v437 = v432 + 16;
                        v438 = v435 - 1;
                        v439 = v433 + 16;
                        v434 = (uint32_t)(uint64_t)local_4a8;
                        do {
                            v440 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v428)) + v439 + 8)));
                            if (((v440 == NULL) | (v435 == 0)) == 0) {
                                v441 = v440->f0x10_32;
                                v442 = ((v441 >> 16) ^ v441) * 0x85ebca6b;
                                v443 = ((v442 >> 13) ^ v442) * 0xc2b2ae35;
                                v444 = (v443 >> 16) ^ v443;
                                v445 = (uint8_t)v444 & 0x7f;
                                v446 = v444 >> 7;
                                for (;;) {
                                    v447 = v446 & v438;
                                    v448 = ((char *)(v436)) + (uint64_t)v447 * 80;
                                    v449 = *(uint128_t *)v448;
                                    v450 = movemask8x16(v_eq8x16(v449, v_shuffle8x16(v445, v445, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v450 == 0) {
                                        v434 = v450;
                                    } else {
                                        v434 = (uint16_t)v450;
                                        for (;;) {
                                            v451 = ctz32(v434);
                                            if (*(uint32_u *)(((char *)(v448)) + ((uint64_t)v451 << 2) + 16) != v441) goto continue_140f8bd9d;
                                            if ((v451 | (v447 << 4)) == -1) goto break_b247;
                                            v405 = 0;
                                            goto L_b339;
                                        continue_140f8bd9d:
                                            v452 = (v434 - 1) & v434;
                                            if (v452 != 0) {
                                                v434 = v452;
                                            } else {
                                                v434 = v452;
                                                break;
                                            }
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v449, v_neg8x16(v449), v449) & v_ne8x16(v449, 0)) != 0) break;
                                    v446 = v447 + 1;
                                }
                            }
                        break_b247:
                            if (v430 == v429) {
                                v453 = v429;
                                goto continue_b255;
                            }
                            v453 = v430 + 1;
                            for (;;) {
                                v454 = v453 == v429;
                                if (v453 >= v429) {
                                    if (v454) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v428)) + (uint64_t)(v453 >> 4) * 272 + (v453 & 0xf)))) goto continue_b255;
                                v453 = v453 + 1;
                            }
                            v453 = v429;
                        continue_b255:
                            v439 = (uint64_t)(v453 >> 4) * 272 + (uint8_t)(v453 << 4) + 16;
                            v430 = v453;
                        } while (v439 != v437);
                    }
                    v455 = f32_unordered(v408, 3.4028235e38f);
                    if (f32_lessgreater(v408, 3.4028235e38f) || v455) {
                        v456 = f32_unordered(v409, 0.0f);
                        if (f32_lessgreater(v409, 0.0f) || v456 || !(v408 > 50.0f)) {
                            if (!(v409 > 0.0f)) {
                                v405 = 0;
                            } else if (!(v408 - v409 > 300.0f)) {
                                v405 = 0;
                            } else {
                                v5->f0x1c_32 = 24;
                                v405 = 1;
                            }
                        } else {
                            v5->f0x1c_32 = 14;
                            v405 = 1;
                        }
                    } else {
                        v405 = 0;
                    }
                } else {
                    sub_145302dc0(((char *)((void *)v5)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_428[904])));
                    v5->f0x18_8 = 0;
                    memcpy(v402, local_4a8, 1028);
                    sub_145302dc0(((char *)((void *)v5)) + 32, ((struct s_1400016d0_33 *)(v5->f0x10_64)));
                    v5->f0x1c_32 = v407;
                    v405 = 1;
                }
            }
        }
    }
L_b339:
    v457 = ((struct s_140001440_32 *)(*(ptr_u *)local_580));
    if (v457 != NULL && v5->f0x0_32 == 1) {
        v458 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v457->f0x9c_32) + 1632))), 68);
        if (v458 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v458, 163))(v458)   == 3) {
                sub_142958810(((struct s_1429582f0_0 *)(v403)));
            }
        }
    }
    if (v405 == 0) {
        return;
    }
    sub_14295c6a0(v5, 1);
    v5->f0x764_32 = 3;
    v5->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_140f8cfd0(uint64_t a1, uint64_t a2, struct s_140f8cfd0_2 *a3, uint64_t a4)
{
    struct s_140f8cfd0_32 *v1;
    struct s_140f8cfd0_34 *v2;
    struct s_140f8cfd0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_140f8cfd0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140f8d050(((void *)(*(uint64_u *)(v1->f0x88_64 + 272))), &local_18);
    v2 = (struct s_140f8cfd0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140f8cfd0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_140f8d050(void *a1, void *a2)
{
    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1);
    return;
}

void sub_140f8d070(void)
{
    uint32_t v1, v3, v4, v6, v10, v12, v13, v14, v15, v17, v18, v19, v23, v26, v28, v29, v30, v31, v35,
        v38, v41, v43, v44, v46, v47, v48, v52, v55, v57, v58, v59, v60, v61, v65, v68;
    struct s_140f8d070_32 *v2;
    void *v5, *v9, *v25, *v37, *v40, *v42, *v54, *v67;
    uint64_t v7, v8, v16, v20, v21, v32, v33, v45, v49, v50, v62, v63;
    struct s_140f8d070_33 *v11;
    struct s_140f8dcb0_1 *v22;
    uint8_t v24, v27, v36, v39, v53, v56, v66, v69;
    struct s_140f8dcb0_1 *v34;
    struct s_140f8dcb0_1 *v51;
    struct s_140f8dcb0_1 *v64;
    uint32_t local_48;
    uint32_t local_44;

    if (*(uint8_t *)&g_149273f18 != 1) {
        return;
    }
    *(uint8_t *)&g_149273f18 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149272280)));
    local_44 = 0x1ffff;
    for (;;) {
        if ((uint8_t)sub_140f8d730(((struct s_140f8d730_0 *)(&g_149271da0)), &local_44) == 0) break;
        v1 = local_44;
        if (v1 == 0x1ffff) continue;
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14928d888));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v3 ^ v1) > 0x1ffff) continue;
        v4 = v2->f0x30_32;
        if ((v3 & v4) != v4) continue;
        if (v2->f0x0_64 != 0) {
            sub_140f8dea0(v1);
            sub_140f8dac0(v1, *(uint32_u *)&g_149273ef8, ((void *)(*(uint64_u *)&g_149273f00)), ((struct s_140001550_33 *)(&g_1492722c0)), ((uint64_t)(&g_149272c28)));
            sub_140f8dac0(v1, *(uint32_u *)&g_149273f08, ((void *)(*(uint64_u *)&g_149273f10)), ((struct s_140001550_33 *)(&g_149273590)), 0);
        }
    }
    v5 = *(ptr_u *)&g_1492722a8;
    v6 = *(uint32_u *)&g_1492722a4;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 << 2;
        v8 = 0;
        for (;;) {
            v9 = ((char *)(v5)) + v8;
            v10 = *(uint32_u *)v9;
            if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
                v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14928d888));
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                if ((v12 ^ v10) <= 0x1ffff) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                        sub_140f8dea0(v10);
                        sub_140f8dac0(*(uint32_u *)v9, *(uint32_u *)&g_149273ef8, ((void *)(*(uint64_u *)&g_149273f00)), ((struct s_140001550_33 *)(&g_1492722c0)), ((uint64_t)(&g_149272c28)));
                        sub_140f8dac0(*(uint32_u *)v9, *(uint32_u *)&g_149273f08, ((void *)(*(uint64_u *)&g_149273f10)), ((struct s_140001550_33 *)(&g_149273590)), 0);
                    }
                }
            }
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
        v5 = *(ptr_u *)&g_1492722a8;
    }
    *(uint32_u *)&g_1492722a4 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint64_u *)&g_1492722a8 = 0;
    *(uint32_u *)&g_1492722a0 = 0;
    local_48 = 0x1ffff;
    for (;;) {
        if ((uint8_t)sub_140f8d730(((struct s_140f8d730_0 *)(&g_149272010)), &local_48) == 0) break;
        v14 = local_48;
        sub_140f8d880(v14, *(uint32_u *)&g_149273ef8, ((void *)(*(uint64_u *)&g_149273f00)), ((struct s_140001550_33 *)(&g_1492722c0)), ((uint64_t)(&g_149272c28)));
        v15 = *(uint32_u *)&g_149273ef8;
        if (v15 == 0) {
            v16 = v14;
        } else if (v14 == 0x1ffff) {
            v16 = 0x1ffff;
        } else {
            v17 = v15 - 1;
            v18 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = *(uint64_u *)&g_149273f00;
            v21 = ((v19 >> 16) ^ v19) & v17;
            v22 = (struct s_140f8dcb0_1 *)(v20 + v21 * 24);
            v23 = *(uint32_u *)v22;
            v24 = v23 != 0x1ffff;
            if (((v23 == v14) | (v23 == 0x1ffff)) == 0) {
                v25 = (void *)(v20 + 24);
                for (;;) {
                    v21 = ((uint32_t)(((uint64_t)v25 + v21 * 24 - v20) >> 3) * 0xaaaaaaab) & v17;
                    v22 = (struct s_140f8dcb0_1 *)(v20 + v21 * 24);
                    v26 = *(uint32_u *)v22;
                    v27 = v26 != 0x1ffff;
                    v24 = v27;
                    if ((v27 & (v26 != v14)) == 0) break;
                }
            }
            if (v24 != 0) {
                sub_140f8dcb0(((struct s_140003fc0_0 *)(&g_149273ef8)), v22);
                v16 = v14;
            } else {
                v16 = v14;
            }
        }
        sub_140f8d880(v16, *(uint32_u *)&g_149273f08, ((void *)(*(uint64_u *)&g_149273f10)), ((struct s_140001550_33 *)(&g_149273590)), 0);
        v28 = *(uint32_u *)&g_149273f08;
        if (v28 == 0 || v14 == 0x1ffff) continue;
        v29 = v28 - 1;
        v30 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v33 = ((v31 >> 16) ^ v31) & v29;
        v32 = *(uint64_u *)&g_149273f10;
        v34 = (struct s_140f8dcb0_1 *)(v32 + v33 * 24);
        v35 = *(uint32_u *)v34;
        v36 = v35 != 0x1ffff;
        if (__builtin_expect(!!(((v35 == v14) | (v35 == 0x1ffff)) == 0), 1)) {
            v37 = (void *)(v32 + 24);
            for (;;) {
                v33 = ((uint32_t)(((uint64_t)v37 + v33 * 24 - v32) >> 3) * 0xaaaaaaab) & v29;
                v34 = (struct s_140f8dcb0_1 *)(v32 + v33 * 24);
                v38 = *(uint32_u *)v34;
                v39 = v38 != 0x1ffff;
                v36 = v39;
                if ((v39 & (v38 != v14)) == 0) break;
            }
        }
        if (v36 != 0) {
            sub_140f8dcb0(((struct s_140003fc0_0 *)(&g_149273f08)), v34);
        }
    }
    v40 = *(ptr_u *)&g_1492722b8;
    v41 = *(uint32_u *)&g_1492722b4;
    if (v41 != 0) {
        v42 = ((char *)(v40)) + ((uint64_t)v41 << 2);
        for (;;) {
            sub_140f8d880(*(uint32_u *)v40, *(uint32_u *)&g_149273ef8, ((void *)(*(uint64_u *)&g_149273f00)), ((struct s_140001550_33 *)(&g_1492722c0)), ((uint64_t)(&g_149272c28)));
            v43 = *(uint32_u *)&g_149273ef8;
            v44 = *(uint32_u *)v40;
            if (__builtin_expect(!!(v43 == 0), 0)) {
                v45 = v44;
            } else if (v44 == 0x1ffff) {
                v45 = 0x1ffff;
            } else {
                v46 = v43 - 1;
                v47 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                v49 = *(uint64_u *)&g_149273f00;
                v50 = ((v48 >> 16) ^ v48) & v46;
                v51 = (struct s_140f8dcb0_1 *)(v49 + v50 * 24);
                v52 = *(uint32_u *)v51;
                v53 = v52 != 0x1ffff;
                if (__builtin_expect(!!(((v52 == v44) | (v52 == 0x1ffff)) == 0), 1)) {
                    v54 = (void *)(v49 + 24);
                    for (;;) {
                        v50 = ((uint32_t)(((uint64_t)v54 + v50 * 24 - v49) >> 3) * 0xaaaaaaab) & v46;
                        v51 = (struct s_140f8dcb0_1 *)(v49 + v50 * 24);
                        v55 = *(uint32_u *)v51;
                        v56 = v55 != 0x1ffff;
                        v53 = v56;
                        if ((v56 & (v55 != v44)) == 0) break;
                    }
                }
                if (v53 != 0) {
                    sub_140f8dcb0(((struct s_140003fc0_0 *)(&g_149273ef8)), v51);
                    v45 = *(uint32_u *)v40;
                } else {
                    v45 = v44;
                }
            }
            sub_140f8d880(v45, *(uint32_u *)&g_149273f08, ((void *)(*(uint64_u *)&g_149273f10)), ((struct s_140001550_33 *)(&g_149273590)), 0);
            v57 = *(uint32_u *)&g_149273f08;
            if (v57 != 0) {
                v58 = *(uint32_u *)v40;
                if (v58 != 0x1ffff) {
                    v59 = v57 - 1;
                    v60 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                    v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                    v63 = ((v61 >> 16) ^ v61) & v59;
                    v62 = *(uint64_u *)&g_149273f10;
                    v64 = (struct s_140f8dcb0_1 *)(v62 + v63 * 24);
                    v65 = *(uint32_u *)v64;
                    v66 = v65 != 0x1ffff;
                    if (__builtin_expect(!!(((v65 == v58) | (v65 == 0x1ffff)) == 0), 0)) {
                        v67 = (void *)(v62 + 24);
                        for (;;) {
                            v63 = ((uint32_t)(((uint64_t)v67 + v63 * 24 - v62) >> 3) * 0xaaaaaaab) & v59;
                            v64 = (struct s_140f8dcb0_1 *)(v62 + v63 * 24);
                            v68 = *(uint32_u *)v64;
                            v69 = v68 != 0x1ffff;
                            v66 = v69;
                            if ((v69 & (v68 != v58)) == 0) break;
                        }
                    }
                    if (v66 != 0) {
                        sub_140f8dcb0(((struct s_140003fc0_0 *)(&g_149273f08)), v64);
                    }
                }
            }
            v40 = ((char *)(v40)) + 4;
            if (v40 == v42) break;
        }
        v40 = *(ptr_u *)&g_1492722b8;
    }
    *(uint32_u *)&g_1492722b4 = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    *(uint64_u *)&g_1492722b8 = 0;
    *(uint32_u *)&g_1492722b0 = 0;
    sub_140f8d720();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149272280))); return;
}

void sub_140f8d720(void)
{
    *(uint8_t *)&g_149267960 = 1;
    return;
}

int8_t sub_140f8d730(struct s_140f8d730_0 *a1, void *a2)
{
    uint64_t r8;
    uint16_t v1, v2, v5, v12, v15, v17, v18;
    uint32_t v3, v6, v13, v19, v21;
    void *v4, *v14, *v16, *v20;
    uint64_t v7, v8, v9, v11, v22, v23;
    bool v10, v24;

    v1 = a1->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)(a1->f0x8_64 + v1 * a1->f0x14_32);
        v2 = a1->f0x1a_16;
        v3 = a1->f0x14_32;
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v2 << 1));
        v6 = v2 * v3;
        v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
        v8 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)(((char *)(v4)) + v6) = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)a1, v8, (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000));
            v10 = v8 == v9;
            v11 = v10 ? v8 : v9;
            if (v8 == v9) {
                a1->f0x1a_16 = v5;
                return 1;
            }
            v8 = v11;
        }
    }
    v12 = atomic_xchg16((uint64_t)&a1->f0x18_16, 0xffff);
    v13 = (r8 & 0xffffffffffff0000) | v12;
    if (v12 != 0xffff) {
        v14 = (void *)a1->f0x20_64;
        v15 = 0xffff;
        for (;;) {
            v16 = ((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 1);
            v17 = *(uint16_u *)v16;
            *(uint16_u *)v16 = v15;
            if (v17 != 0xffff) {
                v15 = v13;
                v13 = v17;
            } else {
                break;
            }
        }
        a1->f0x1a_16 = v13;
        *(uint32_u *)a2 = *(uint32_u *)(a1->f0x8_64 + (uint16_t)v13 * a1->f0x14_32);
        v18 = a1->f0x1a_16;
        v19 = a1->f0x14_32;
        v20 = (void *)a1->f0x8_64;
        v5 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v18 << 1));
        v21 = v18 * v19;
        v22 = (uint64_t)(uint16_t)(v21 / v19) << 32;
        v11 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)(((char *)(v20)) + v21) = (uint16_t)(v11 >> 32);
            v23 = atomic_cas64((uint64_t)a1, v11, (uint32_t)(v11 + 1) | v22 | ((v11 & 0xffff000000000000) + 0x1000000000000));
            v24 = v11 == v23;
            v11 = v24 ? v11 : v23;
            if (v24) {
                a1->f0x1a_16 = v5;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140f8d880(uint32_t a1, uint32_t a2, void *a3, struct s_140f8d880_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v6, v9, v11, v15, v17, v19, v21, v24, v28, v31, v32;
    uint64_t v4, v16, v18, v23, v25, v26, v27, v30, v33;
    struct s_140f8d880_32 *v5;
    uint8_t v7, v10;
    void *v8, *v12, *v14, *v34;
    struct s_140f8d880_33 *v13, *v29;
    struct s_140f8d880_34 *v20;
    struct s_140f8d880_36 *v22;
    uint8_t local_4c[12];

    if (a2 == 0) {
        return;
    }
    if (a1 == 0x1ffff) {
        return;
    }
    v1 = a2 - 1;
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = ((struct s_14004cb50_0 *)(((char *)(a3)) + v4 * 24));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0x1ffff;
    if (__builtin_expect(!!(((v6 == a1) | (v6 == 0x1ffff)) == 0), 1)) {
        v8 = ((char *)(a3)) + 24;
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 24 - (uint64_t)a3) >> 3) * 0xaaaaaaab) & v1;
            v5 = ((struct s_14004cb50_0 *)(((char *)(a3)) + v4 * 24));
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0x1ffff;
            v7 = v10;
            if ((v10 & (v9 != a1)) == 0) break;
        }
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v11 = v5->f0xc_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)v5->f0x10_64;
    v13 = ((struct s_140196350_32 *)(((char *)((void *)a4)) + 8));
    v14 = ((char *)(v12)) + ((uint64_t)v11 << 3);
    *(uint64_u *)&local_4c[4] = a5 + 8;
    do {
        v15 = *(uint32_u *)v12;
        v16 = ((uint64_t)(sub_1401a3430(v15)));
        if (v16 == 0) {
            v17 = 0x3fffff;
        } else {
            v18 = *(uint64_u *)v16;
            *(uint32_u *)local_4c = 0x3fffff;
            sub_1400bf810(v18, local_4c, 0);
            v19 = *(uint32_u *)local_4c;
            if ((~v19 & 0x3fffff) == 0) {
                v17 = v19;
            } else {
                v20 = (struct s_140f8d880_34 *)sub_144e929d0(v19);
                if (v20 == NULL || (v20->f0x99_8 & 7) != 6) {
                    v17 = v19;
                } else {
                    if ((uint8_t)sub_1450f8020(v20->f0x244_32) != 0) {
                        if (a5 == 0) goto continue_b34;
                        v21 = *(uint32_u *)(a5 + 4);
                        if (v21 == 0) goto continue_b34;
                        v22 = ((struct s_140196350_32 *)(*(ptr_u *)&local_4c[4]));
                        v23 = (uint64_t)v21 << 3;
                        while (v22->f0x0_32 != v15) {
                            if (v23 == 8) goto continue_b34;
                            v22 = ((struct s_140196350_32 *)(((char *)((void *)v22)) + 8));
                            v23 = v23 - 8;
                        }
                        v24 = v22->f0x4_32;
                        v22->f0x4_32 = v24 - 1;
                        if (v24 != 1) goto continue_b34;
                        sub_140435aa0(v19, 1);
                        v25 = a5 + 4;
                        v26 = *(uint32_u *)v25 - 1;
                        v27 = *(uint64_u *)&local_4c[4] + (v26 << 3);
                        if (v27 != (uint64_t)v22) {
                            v22->f0x0_64 = *(uint64_u *)v27;
                            v26 = *(uint32_u *)v25 - 1;
                        }
                        *(uint32_u *)v25 = v26;
                        goto continue_b34;
                    }
                    v17 = v19;
                }
            }
        }
        v28 = a4->f0x4_32;
        if (v28 == 0) goto continue_b34;
        v29 = v13;
        v30 = (uint64_t)v28 << 3;
        while (v29->f0x0_32 != v15) {
            if (v30 == 8) goto continue_b34;
            v29 = ((struct s_140196350_32 *)(((char *)((void *)v29)) + 8));
            v30 = v30 - 8;
        }
        v31 = v29->f0x4_32;
        v29->f0x4_32 = v31 - 1;
        if (v31 != 1) goto continue_b34;
        if ((~v17 & 0x3fffff) == 0) {
            v32 = v28;
        } else {
            sub_140435aa0(v17, 1);
            v32 = a4->f0x4_32;
        }
        v33 = v32 - 1;
        v34 = ((char *)((void *)v13)) + (v33 << 3);
        if (v34 != v29) {
            v29->f0x0_64 = *(uint64_u *)v34;
            v33 = a4->f0x4_32 - 1;
        }
        a4->f0x4_32 = v33;
    continue_b34:
        v12 = ((char *)(v12)) + 8;
    } while (v12 != v14);
    return;
}

void sub_140f8dac0(uint32_t a1, uint32_t a2, void *a3, struct s_140f8dac0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v6, v9, v11, v16, v17, v23, v26, v28, v34;
    uint64_t v4, v19, v21, v22, v27, v30, v33, v35;
    struct s_140f8dac0_32 *v5;
    uint8_t v7, v10;
    void *v8, *v12, *v13, *v14, *v15, *v18, *v20, *v25, *v29, *v31, *v32;
    struct s_140f8dac0_33 *v24;
    uint32_t local_3c;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    if (a1 == 0x1ffff) {
        return;
    }
    v1 = a2 - 1;
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = ((struct s_14004cb50_0 *)(((char *)(a3)) + v4 * 24));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0x1ffff;
    if (__builtin_expect(!!(((v6 == a1) | (v6 == 0x1ffff)) == 0), 1)) {
        v8 = ((char *)(a3)) + 24;
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 24 - (uint64_t)a3) >> 3) * 0xaaaaaaab) & v1;
            v5 = ((struct s_14004cb50_0 *)(((char *)(a3)) + v4 * 24));
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0x1ffff;
            v7 = v10;
            if ((v10 & (v9 != a1)) == 0) break;
        }
    }
    if (v7 == 0) {
        return;
    }
    v11 = v5->f0xc_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)v5->f0x10_64;
    v13 = (void *)a5;
    v14 = ((char *)((void *)a4)) + 8;
    v15 = ((char *)(v12)) + ((uint64_t)v11 << 3);
    do {
        v16 = a4->f0x4_32;
        if (v16 != 0) {
            v17 = *(uint32_u *)v12;
            v18 = v14;
            v19 = (uint64_t)v16 << 3;
            do {
                if (*(uint32_u *)v18 == v17) {
                    v20 = ((char *)(v18)) + 4;
                    *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                    goto continue_b28;
                }
                v18 = ((char *)(v18)) + 8;
                v19 = v19 - 8;
            } while (v19 != 0);
        }
        v21 = ((uint64_t)(sub_1401a3430(*(uint32_u *)v12)));
        if (v21 != 0) {
            v22 = *(uint64_u *)v21;
            local_3c = 0x3fffff;
            sub_1400bf810(v22, &local_3c, 0);
            v23 = local_3c;
            if ((~v23 & 0x3fffff) != 0) {
                sub_140435af0(v23, 1);
                v24 = (struct s_140f8dac0_33 *)sub_144e929d0(local_3c);
                if (v24 != NULL && (v24->f0x99_8 & 7) == 6) {
                    if ((uint8_t)sub_1450f8020(v24->f0x244_32) != 0) {
                        if (v13 == NULL) goto continue_b28;
                        v25 = ((char *)(v13)) + 4;
                        v26 = *(uint32_u *)v25;
                        v27 = (uint64_t)v26 << 3;
                        if (v26 != 0) {
                            v28 = *(uint32_u *)v12;
                            v29 = v13;
                            v30 = v27;
                            do {
                                v31 = ((char *)(v29)) + 8;
                                if (*(uint32_u *)v31 == v28) {
                                    v32 = ((char *)(v29)) + 12;
                                    *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                                    goto continue_b28;
                                }
                                v29 = v31;
                                v30 = v30 - 8;
                            } while (v30 != 0);
                        }
                        *(uint32_u *)v25 = v26 + 1;
                        v33 = (uint64_t)v13 + v27 + 8;
                        *(uint64_u *)v33 = 0x100000000;
                        *(uint64_u *)v33 = *(uint64_u *)v12;
                        goto continue_b28;
                    }
                }
            }
        }
        v34 = a4->f0x4_32;
        a4->f0x4_32 = v34 + 1;
        v35 = (uint64_t)a4 + ((uint64_t)v34 << 3) + 8;
        *(uint64_u *)v35 = 0x100000000;
        *(uint64_u *)v35 = *(uint64_u *)v12;
    continue_b28:
        v12 = ((char *)(v12)) + 8;
    } while (v12 != v15);
    return;
}

void sub_140f8dcb0(struct s_140f8dcb0_0 *a1, struct s_140f8dcb0_1 *a2)
{
    uint64_t v1, v6, v7, v11, v12, v13, v16, v20;
    uint32_t v2, v4, v5, v8, v9, v10, v14, v15, v17, v18, v19;
    struct s_140f8dcb0_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_140f8dcb0_1 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v4 = v3->f0x0_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = v4;
        v6 = v2;
        for (;;) {
            v7 = (uint32_t)v6;
            v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = v6 - 1;
            v11 = v1 + (uint64_t)(((v9 >> 16) ^ v9) & v10) * 24;
            if ((uint64_t)a2 < v11) {
                v12 = v7;
            } else {
                v12 = 0;
            }
            if ((uint64_t)v3 >= v11) {
                v7 = 0;
            }
            if (__builtin_expect(!!((uint32_t)(((uint64_t)a2 + v12 * 24 - v11) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v3 + v7 * 24 - v11) >> 3) * 0xaaaaaaab), 0)) {
                a2->f0x0_32 = v5;
                if (v3 != a2) {
                    a2->f0xc_32 = 0;
                    v13 = a2->f0x10_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    a2->f0x10_64 = 0;
                    a2->f0x8_32 = 0;
                    v14 = v3->f0xc_32;
                    v15 = v3->f0x8_32;
                    if (__builtin_expect(!!(((v15 != 0) | (v14 == 0)) != 1), 0)) {
                        sub_14190d670(((struct s_1409cf100_0 *)(((char *)((void *)a2)) + 8)), v14);
                        memcpy(((void *)(a2->f0x10_64)), ((void *)(v3->f0x10_64)), (uint64_t)v3->f0xc_32 << 3);
                        v16 = a2->f0x10_64;
                        a2->f0x8_64 = v3->f0x8_64;
                        v3->f0x8_64 = 0;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    } else {
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v14;
                        v3->f0xc_32 = 0;
                    }
                    a2->f0x10_64 = 0;
                    a2->f0x10_64 = v3->f0x10_64;
                    v3->f0x10_64 = 0;
                    v3->f0x8_32 = 0;
                }
                v1 = a1->f0x8_64;
                v17 = a1->f0x0_32;
                v18 = v17 - 1;
                v6 = v17;
                a2 = v3;
            } else {
                v18 = v10;
            }
            v3 = (struct s_140f8dcb0_1 *)(v1 + (uint64_t)(((uint32_t)(((uint64_t)v3 - v1 + 24) >> 3) * 0xaaaaaaab) & v18) * 24);
            v19 = v3->f0x0_32;
            if (v19 == 0x1ffff) break;
            v5 = v19;
        }
    }
    a2->f0x0_32 = 0x1ffff;
    a2->f0xc_32 = 0;
    v20 = a2->f0x10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_140f8dea0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v9, v13, v14, v15, v19, v20, v26, v32, v45, v47, v53, v57, v60, v62;
    uint64_t v5, v6, v17, v24, v30, v31, v33, v37, v40, v42, v43, v44, v46, v48, v49, v51, v52, v54, v55,
        v58;
    void *v8, *v16, *v18, *v21, *v27, *v28, *v34, *v38, *v41, *v56, *v59, *v61;
    uint8_t v10, v11, v29;
    struct s_140f8dea0_32 *v12;
    struct s_140f8dea0_33 *v22, *v35;
    struct s_140f8dea0_34 *v23;
    struct s_140f8dea0_35 *v25;
    uint16_t v36, v39;
    struct s_140f8dea0_36 *v50;
    uint8_t local_20b8[44];
    uint32_t local_208c;
    uint8_t local_2088[16];
    uint8_t local_2078[16];
    uint8_t local_2060[32];
    uint8_t local_2040[8192];

    __chkstk();
    v1 = *(uint32_u *)&g_149273ef8;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = *(uint64_u *)&g_149273f00;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v6 = ((v4 >> 16) ^ v4) & v2;
        v7 = *(uint32_u *)(v5 + v6 * 24);
        if (__builtin_expect(!!(((v7 == a1) | (v7 == 0x1ffff)) == 0), 0)) {
            v8 = (void *)(v5 + 24);
            for (;;) {
                v6 = ((uint32_t)(((uint64_t)v8 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
                v9 = *(uint32_u *)(v5 + v6 * 24);
                v10 = v9 != 0x1ffff;
                if ((v10 & (v9 != a1)) == 0) {
                    v11 = v10;
                    break;
                }
            }
        } else {
            v11 = v7 != 0x1ffff;
        }
        if (v11 != 0) {
            return;
        }
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14928d888));
    v13 = a1 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((v14 ^ a1) > 0x1ffff) {
        return;
    }
    v15 = v12->f0x30_32;
    if ((v14 & v15) != v15) {
        return;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v13 * v12->f0x8_32;
    *(uint64_u *)&local_2060[24] = 512;
    *(uint32_u *)&local_20b8[40] = a1;
    v18 = ((char *)(v16)) + v17;
    v19 = *(uint32_u *)(((char *)(v18)) + 36);
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v20 = 0;
    } else {
        v21 = *(ptr_u *)(((char *)(v18)) + 40);
        *(ptr_u *)&local_20b8[32] = ((char *)(v21)) + ((uint64_t)v19 << 3);
        v22 = (struct s_140f8dea0_33 *)(uint64_t)v19;
        v20 = 0;
        do {
            v23 = ((struct s_140f8dea0_34 *)(*(ptr_u *)v21));
            if (v23 == NULL) goto continue_b29;
            v22 = (struct s_140f8dea0_33 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23->f0x2d_8);
            v24 = sub_140005970(((uint8_t)(v22)));
            v25 = (struct s_140f8dea0_35 *)v23->f0x70_64;
            if (v25 == NULL) goto continue_b29;
            v26 = v25->f0xc_32;
            if (v26 == 0) {
                v22 = (struct s_140f8dea0_33 *)(uint64_t)v26;
                goto continue_b29;
            }
            v27 = (void *)v25->f0x10_64;
            v28 = ((char *)(v27)) + (uint64_t)v26 * 24;
            v29 = (uint8_t)v24 & (v23->f0x10_32 == 0x1adcbf33);
            v30 = v20;
            v22 = (struct s_140f8dea0_33 *)(uint64_t)v26;
            do {
                v31 = *(uint64_u *)(((char *)(v27)) + 16);
                if (v31 != 0) {
                    if (__builtin_expect(!!((uint32_t)v30 == 512), 0)) {
                        v30 = 512;
                        goto continue_b28;
                    }
                    v32 = v30 + 1;
                    *(uint32_u *)&local_2060[28] = v32;
                    v33 = (uint64_t)local_2040 + ((uint64_t)(uint32_t)v30 << 4);
                    *(uint64_u *)v33 = v31;
                    *(uint8_t *)(v33 + 8) = v29;
                    v30 = v32;
                    v20 = v32;
                }
                v34 = ((char *)(v27)) + 8;
                v22 = ((struct s_140f8dea0_33 *)(*(ptr_u *)v34));
                if (v22 == NULL) goto continue_b28;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0x38e4dd71)   == 0) {
                    v22 = (struct s_140f8dea0_33 *)__clobbered_rcx;
                    goto continue_b28;
                }
                v35 = ((struct s_140f8dea0_33 *)(*(ptr_u *)v34));
                if (v35 == NULL) {
                    v22 = (struct s_140f8dea0_33 *)__clobbered_rcx;
                    goto continue_b28;
                }
                v22 = (struct s_140f8dea0_33 *)v35->f0x10_64;
                if (v22 == NULL) goto continue_b28;
                v36 = v22->f0x10_16;
                if (v36 == 0) goto continue_b28;
                v22 = (struct s_140f8dea0_33 *)v22->f0x8_64;
                v37 = 0;
                do {
                    v38 = ((char *)((void *)v22)) + v37 * 48;
                    v39 = *(uint16_u *)(((char *)(v38)) + 32);
                    if (v39 == 0) goto continue_b27;
                    v40 = (uint32_t)v39 << 4;
                    v41 = *(ptr_u *)(((char *)(v38)) + 24);
                    v42 = 0;
                    v43 = (uint32_t)v30;
                    do {
                        v44 = *(uint64_u *)(((char *)(v41)) + v42 + 8);
                        if (v44 == 0) goto continue_b26;
                        if ((uint32_t)v43 != 512) {
                            v45 = v43 + 1;
                            *(uint32_u *)&local_2060[28] = v45;
                            v46 = (uint64_t)local_2040 + ((uint64_t)(uint32_t)v43 << 4);
                            *(uint64_u *)v46 = v44;
                            *(uint8_t *)(v46 + 8) = v29;
                            v43 = v45;
                            v30 = v45;
                            v20 = v45;
                        }
                    continue_b26:
                        v42 = v42 + 16;
                    } while (v40 != v42);
                continue_b27:
                    v37 = v37 + 1;
                } while (v37 != v36);
            continue_b28:
                v27 = ((char *)(v27)) + 24;
            } while (v27 != v28);
        continue_b29:
            v21 = ((char *)(v21)) + 8;
        } while ((uint64_t)v21 != *(uint64_u *)&local_20b8[32]);
    }
    *(uint128_t *)local_2088 = 0;
    *(uint128_t *)local_2078 = 0;
    if (v20 == 0) {
        v47 = 0;
        v48 = 0;
    } else {
        *(ptr_u *)&local_20b8[32] = ((char *)((void *)local_20b8)) + ((uint64_t)v20 << 4) + 120;
        v49 = (uint64_t)local_2040;
        do {
            v50 = ((struct s_140073030_34 *)(*(ptr_u *)v49));
            if (v50 == NULL) goto continue_b42;
            if (v50->f0x18_16 == 0) goto continue_b42;
            v51 = 32;
            v52 = 0;
            do {
                v53 = *(uint32_u *)(v50->f0x10_64 + v51);
                local_208c = v53;
                if (v53 == 0) goto continue_b41;
                if (*(uint8_t *)(v49 + 8) == 1) {
                    v54 = (uint64_t)local_2088;
                } else {
                    v54 = (uint64_t)local_2078;
                }
                sub_1454dc080(((struct s_1454dc080_0 *)(v54)), ((struct s_1454dc080_1 *)(local_2060)), &local_208c);
                v55 = *(uint32_u *)&local_2060[12];
                v56 = *(ptr_u *)local_2060;
                if (*(uint8_t *)&local_2060[16] == 1) {
                    *(uint64_u *)(((char *)(v56)) + v55 * 12 + 4) = 0x100000000;
                }
                *(uint32_u *)(((char *)(v56)) + v55 * 12 + 4) = v53;
            continue_b41:
                v52 = v52 + 1;
                v51 = v51 + 72;
            } while (v52 < v50->f0x18_16);
        continue_b42:
            v49 = v49 + 16;
        } while (v49 != *(uint64_u *)&local_20b8[32]);
        v47 = *(uint32_u *)&local_2088[4];
        v48 = *(uint64_u *)&local_2088[8];
    }
    v57 = *(uint32_u *)&local_20b8[40];
    sub_140f8e2d0(((struct s_140003fc0_0 *)(local_2078)), v57, ((struct s_140f8e2d0_2 *)(&g_149273ef8)));
    sub_140f8e2d0(((struct s_140003fc0_0 *)(local_2088)), v57, ((struct s_140f8e2d0_2 *)(&g_149273f08)));
    if (__builtin_expect(!!(v47 != 0), 0)) {
        v58 = v48;
        for (;;) {
            if (*(uint32_u *)v58 != 0) {
                *(uint32_u *)v58 = 0;
                v47 = v47 - 1;
            }
            v58 = v58 + 12;
            if (v47 == 0) break;
        }
    }
    if (__builtin_expect(!!(v48 != 0), 0)) {
        sub_144d9c130(v48);
    }
    v59 = *(ptr_u *)&local_2078[8];
    v60 = *(uint32_u *)&local_2078[4];
    v61 = v59;
    v62 = v60;
    while (v62 != 0) {
        if (*(uint32_u *)v61 != 0) {
            *(uint32_u *)v61 = 0;
            v62 = v62 - 1;
        }
        v61 = ((char *)(v61)) + 12;
    }
    if (v59 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v59)));
    return;
}

void sub_140f8e2d0(struct s_140f8e2d0_0 *a1, uint32_t a2, struct s_140f8e2d0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v17, v19, v23, v26, v35, v37, v40,
        v41, v43, v46, v49;
    uint64_t v5, v7, v16, v18, v25, v28, v30, v31, v42, v44;
    void *v8, *v20, *v21, *v22, *v24, *v27, *v29, *v34, *v36, *v48;
    struct s_140f8e2d0_32 *v32;
    struct s_140f8e2d0_33 *v33;
    bool v38;
    struct s_140f8e2d0_34 *v39;
    struct s_140f8dcb0_1 *v45;
    uint8_t v47, v50;
    uint8_t local_58[24];

    if (a1->f0x4_32 == 0) {
        return;
    }
    *(ptr_u *)&local_58[16] = a3;
    *(uint32_u *)&local_58[4] = a2;
    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    *(uint64_u *)&local_58[8] = v3;
    for (;;) {
        v4 = a3->f0x0_32;
        if (v4 == 0) goto continue_b9;
        v5 = a3->f0x8_64;
        v6 = v4 - 1;
        v7 = v3 & v6;
        v8 = (void *)(v5 + v7 * 24);
        v9 = *(uint32_u *)v8;
        if (v9 != a2) {
            v10 = v9;
            for (;;) {
                if (v10 == 0x1ffff) break;
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v6;
                v8 = (void *)(v5 + v7 * 24);
                v11 = *(uint32_u *)v8;
                if (v11 == a2) goto L_b58;
                v10 = v11;
            }
            if (a3->f0x4_32 == v4 * 75 / 100) goto continue_b9;
            a3->f0x4_32 = a3->f0x4_32 + 1;
            v5 = a3->f0x8_64;
            v12 = a3->f0x0_32;
            *(uint32_u *)v8 = a2;
            v13 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
            if (v12 == v13) {
                v14 = v13;
            } else {
                v14 = v13;
                for (;;) {
                    if (*(uint32_u *)(v5 + (uint64_t)v14 * 24) != 0x1ffff) break;
                    v15 = v14 + 1;
                    if (__builtin_expect(!!(v12 == v15), 1)) {
                        v14 = v12;
                        break;
                    }
                    v14 = v15;
                }
            }
            v16 = v14;
            *(uint128_u *)(v5 + v16 * 24 + 8) = 0;
            v17 = 0;
            break;
        }
        for (;;) {
        L_b58:
            if (__builtin_expect(!!(v4 == (uint32_t)v7), 1)) {
                v18 = v4;
                break;
            }
            v18 = (uint32_t)v7;
            if (*(uint32_u *)(v5 + v18 * 24) != 0x1ffff) break;
            v7 = (uint32_t)v7 + 1;
        }
        v16 = (uint32_t)v18;
        v17 = *(uint32_u *)(v5 + v16 * 24 + 8);
        break;
    continue_b9:
        sub_14207bb20(a3, v4 << 1);
    }
    v19 = a1->f0x4_32;
    v20 = (void *)(v5 + v16 * 24);
    v21 = ((char *)(v20)) + 8;
    if (v17 >= v19) {
    } else {
        v22 = (void *)sub_144d9c140(4, (uint64_t)v19 << 3);
        v23 = *(uint32_u *)(((char *)(v20)) + 12);
        if (__builtin_expect(!!(v23 != 0), 0)) {
            memcpy(v22, ((void *)(*(uint64_u *)(((char *)(v20)) + 16))), (uint64_t)v23 << 3);
        }
        v24 = ((char *)(v20)) + 16;
        v25 = *(uint64_u *)v24;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            sub_144d9c130(v25);
        }
        *(ptr_u *)v24 = v22;
        *(uint32_u *)v21 = v19;
    }
    v27 = (void *)a1->f0x8_64;
    v26 = a1->f0x0_32;
    if (v26 == 0) {
        v28 = 0;
    } else {
        v29 = v27;
        v28 = 0;
        while (*(uint32_u *)v29 == 0) {
            v28 = v28 + 1;
            if (v26 == v28) goto L_b45;
            v29 = ((char *)(v29)) + 12;
        }
    }
    if ((uint32_t)v28 != v26) {
        v30 = (uint32_t)v28;
        do {
            v31 = (uint64_t)v27 + v30 * 12 + 4;
            v32 = (struct s_140f8e2d0_32 *)sub_1401a3430(*(uint32_u *)v31);
            if (v32 != NULL) {
                *(uint32_u *)local_58 = 0x3fffff;
                v33 = (struct s_140f8e2d0_33 *)sub_1400bf810(v32->f0x0_64, local_58, 0);
                if (v33 != NULL && (v33->f0x99_8 & 7) == 6) {
                    if ((v33->f0x294_8 & 2) != 0 && v32->f0xf1_8 == 1 && v33->f0x264_32 == 0xf6a70676) {
                        if ((uint8_t)sub_144e92980(*(uint32_u *)local_58, 0) == 0) {
                            v34 = ((char *)(v20)) + 12;
                            v35 = *(uint32_u *)v34;
                            v36 = *(ptr_u *)(((char *)(v20)) + 16);
                            *(uint32_u *)v34 = v35 + 1;
                            if (v36 != NULL) {
                                *(uint64_u *)(((char *)(v36)) + ((uint64_t)v35 << 3)) = 0x100000000;
                            }
                            *(uint64_u *)(((char *)(v36)) + ((uint64_t)v35 << 3)) = *(uint64_u *)v31;
                        }
                    }
                }
            }
            if ((uint32_t)v28 == v26) {
                v30 = v26;
                v37 = v26;
                goto continue_b44;
            }
            v37 = (uint32_t)v28 + 1;
            for (;;) {
                v38 = v37 == v26;
                if (v37 >= v26) {
                    if (v38) break;
                } else {
                    v30 = v37;
                    if (*(uint32_u *)(((char *)(v27)) + v30 * 12) != 0) goto continue_b44;
                }
                v37 = v37 + 1;
            }
            v30 = v26;
            v37 = v26;
        continue_b44:
            v28 = v37;
        } while ((uint64_t)v27 + v30 * 12 != (uint64_t)a1->f0x0_32 * 12 + a1->f0x8_64);
    }
L_b45:
    v39 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_58[16]));
    v40 = *(uint32_u *)&local_58[4];
    if (*(uint32_u *)(((char *)(v20)) + 12) != 0) {
        return;
    }
    v41 = v39->f0x0_32;
    if (v41 == 0) {
        return;
    }
    if (v40 == 0x1ffff) {
        return;
    }
    v42 = v39->f0x8_64;
    v43 = v41 - 1;
    v44 = (uint32_t)*(uint64_u *)&local_58[8] & v43;
    v45 = (struct s_140f8dcb0_1 *)(v42 + v44 * 24);
    v46 = *(uint32_u *)v45;
    v47 = v46 != 0x1ffff;
    if (__builtin_expect(!!(((v46 == v40) | (v46 == 0x1ffff)) == 0), 0)) {
        v48 = (void *)(v42 + 24);
        for (;;) {
            v44 = ((uint32_t)(((uint64_t)v48 + v44 * 24 - v42) >> 3) * 0xaaaaaaab) & v43;
            v45 = (struct s_140f8dcb0_1 *)(v42 + v44 * 24);
            v49 = *(uint32_u *)v45;
            v50 = v49 != 0x1ffff;
            v47 = v50;
            if ((v50 & (v49 != v40)) == 0) break;
        }
    }
    if (v47 != 0) {
        sub_140f8dcb0(v39, v45);
    }
    return;
}

void sub_140f8e670(struct s_140f8e670_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb4_32 & 0x3e;
    if (v1 == 42 || v1 == 6) {
        return;
    }
    sub_140f8e6a0(a1, 0xffffffff, 0xffffffff, 1); return;
}

void sub_140f8e6a0(struct s_140f8e6a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_78[64];

    if ((a1->f0xb4_32 & 0x3e) != 24) {
        v1 = sub_144e8f430(((void *)(a1->f0x20_64 + 16)), *(uint32_u *)&g_14999e6cc);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14999e698)));
            *(uint64_u *)local_78 = 0x3f800000;
            v2 = a1->f0x34_8 & 1;
            *(uint64_u *)&local_78[8] = 0;
            *(uint64_u *)&local_78[16] = 0x3f80000000000000;
            *(uint64_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[40] = 0x3f800000;
            *(uint128_t *)&local_78[48] = 0;
            sub_14066d780(((struct s_14066d780_0 *)(v1 + 8)), 0, a1, a2, a3, ((uint64_t)(local_78)), 0, a4, v2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e698))); return;
        }
    }
    return;
}

int8_t sub_140f8e780(struct class_14665f830 *a1, struct s_140f8e780_1 *a2, struct s_140f8e780_2 *a3)
{
    uint32_t v1, v4, v6, v7;
    struct s_140f8e780_32 *v2;
    struct s_140f8e780_2 *v3;
    struct s_140f8e780_33 *v5;
    void *v8, *v13;
    uint64_t v9;
    struct s_140f8e780_34 *v10;
    struct class_146673230 *v11;
    struct s_140f8e780_35 *v12;

    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 0)) {
        v2 = (struct s_140f8e780_32 *)sub_145226dc0(v1);
        if (v2 == NULL) {
            v3 = a3;
        } else {
            v4 = v2->f0x664_32;
            if (v4 == 0x1ffff) {
                return 0;
            }
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                return 0;
            }
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                return 0;
            }
            v3 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
        }
    } else {
        v3 = a3;
    }
    v9 = sub_140f8e900(a1->f0xd8_32, a2, a3);
    a1->f0x35c_16 = ((uint32_t)(uint8_t)v9 << 10) | (a1->f0x35c_32 & 0xfffffbff);
    if (__builtin_expect(!!((uint8_t)sub_140f8ebc0(a1, a2, v3) == 0), 1)) {
        return 0;
    }
    v10 = (struct s_140f8e780_34 *)sub_141169b70(a2->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v10->f0x8_64, v3) == 0) {
        if ((uint8_t)sub_14570d680(v10, v3) == 0) {
            return 0;
        }
    }
    v11 = (struct class_146673230 *)sub_140f8edf0(a1, a2, v3);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return 0;
    }
    v12 = (struct s_140f8e780_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (void *)v12->f0x658_64;
    VCALL(v13, 8)(v13, v11, 1);
    VCALL(&v12->f0x640_64, 5)(((char *)((void *)v12)) + 1600);
    return 1;
}

int8_t sub_140f8e900(float a1, struct s_140f8e930_0 *a2, struct s_140f8ea80_1 *a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(8.0f > a1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140f8e930(a2, a3);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

uint64_t sub_140f8e930(struct s_140f8e930_0 *a1, struct s_140f8ea80_1 *a2)
{
    struct s_144ffa120_0 *v1;
    struct s_140f8e9a0_2 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140f8e9a0_2 *)sub_144ffa120(v1, a2);
    }
    if (__builtin_expect(!!((uint8_t)sub_140f8ea80(a1, a2, ((struct s_140f8ea80_2 *)(v2))) == 0), 0)) {
        v3 = 0;
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = sub_140f8e9a0(a1, &local_28, v2);
    }
    return v3;
}

uint64_t sub_140f8e9a0(struct s_140f8e9a0_0 *a1, void *a2, struct s_140f8e9a0_2 *a3)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5, v7;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(56.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
        v5 = 0;
    } else {
        v6 = sub_1450a0e20(a1, 0);
        v5 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
            return v5;
        }
        v7 = a1->f0x9c_32;
        if (__builtin_expect(!!(sub_144dd7510(v7) == 0), 1)) {
            if (a3 != NULL) {
                if ((uint8_t)sub_144fd5390(a3->f0x50_32) == 0) {
                    return v5;
                }
            }
            return sub_144efb3a0(v7, 0);
        }
    }
    return v5;
}

int32_t sub_140f8ea80(struct s_140f8ea80_0 *a1, struct s_140f8ea80_1 *a2, struct s_140f8ea80_2 *a3)
{
    uint64_t v1, v6, v7, v8;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144f47580(a1->f0x9c_32, 1, 0) != 0) {
        return 0;
    }
    if (a3 == NULL || (a3->f0x215_8 & 2) == 0 || (int32_t)a3->f0x208_32 > 1 || (a3->f0x20d_8 & 8) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (16.0f >= v5) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        v6 = sub_140f03790(a2, a1, 1, 1);
    } else {
        v7 = sub_140082c90(a1, 96, a2);
        if ((uint32_t)v7 == 0) {
            v1 = (uint64_t)&local_48;
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v8 = sub_144dc06c0((uint32_t)v7);
        v6 = (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 < 3001);
    }
    if (!(400.0f >= v5) || (uint8_t)v6 == 0) {
        v1 = (uint64_t)&local_48;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_140f8ebc0(struct class_14665f830 *a1, struct s_140f8ebc0_1 *a2, struct s_140f8ebc0_2 *a3)
{
    uint32_t v1, v4, v8, v11;
    struct s_140f8ebc0_32 *v2;
    struct s_144f01450_0 *v3;
    struct s_140f8ebc0_33 *v5;
    struct s_140f8ebc0_34 *v6;
    struct s_140f8ebc0_35 *v7;
    struct s_140f8ebc0_36 *v9;
    void *v10;
    uint128_t local_58;
    uint8_t local_48[16];

    if (__builtin_expect(!!((int8_t)a1->f0x35c_8 < 0), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140f8ebc0_32 *)sub_144ef6110(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403d5ca0(a3->f0x9c_32) == 0) {
        return 0;
    }
    if ((a1->f0x342_8 & 0x40) != 0) {
        v3 = (struct s_144f01450_0 *)sub_144f013e0(v1);
        if (v3 != NULL) {
            if (sub_144f01450(v3) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140cd9b60(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f474e0(a2->f0x9c_32, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_140f8ebc0_33 *)sub_1450f21c0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
            return 0;
        }
    }
    v6 = (struct s_140f8ebc0_34 *)sub_144ef6100(v2);
    if ((v6->f0xd_8 & 2) != 0) {
        if ((uint8_t)sub_144f47580(v4, 0, 0) != 0) {
            return 0;
        }
        if ((a1->f0x35d_8 & 4) == 0) {
            if ((v6->f0x9_8 & 0x10) != 0) {
                if ((uint8_t)sub_141146c30(a2, 1) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_140f8e930(a2, a3) == 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_140f8ebc0_35 *)sub_144f81f90(v2->f0x128_32);
    if (v7 == NULL || v7->f0x199bc_8 < 2) {
        return 0;
    }
    v8 = v6->f0x8_32;
    if ((v8 & 0x14000000) == 0x4000000) {
        if ((v7->f0x199b8_8 & 1) == 0) goto L_b20;
    }
    if (!((v8 >> 25) & 1)) {
        return 0;
    }
    v9 = (struct s_140f8ebc0_36 *)sub_1416f6a70(((struct s_14167eb70_0 *)(v7)), a3);
    if (v9 != NULL && (v9->f0x3e_8 & 4) != 0) {
        return 0;
    }
    v10 = (void *)sub_145b1e680(v2);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    if (sub_141d56630(v7, local_48, v10, 0) == 0) {
        return 0;
    }
L_b20:
    v11 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a2->f0x9c_32) + 288)), 451) == -1;
    return v11;
}

struct class_146673230 *sub_140f8edf0(struct class_14665f830 *a1, struct s_140f8edf0_1 *a2, struct s_140f8edf0_2 *a3)
{
    uint64_t rbp;
    struct s_140f8edf0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v35, v36, v43, v47, v48, v49, v51, v52, v62, v63, v74, v75, v82, v86,
        v87, v88, v90, v91, v101, v102, v104, v105, v116, v117, v124, v128, v129, v130, v132, v133, v143,
        v144, v147;
    bool v6, v19, v24;
    uint32_t v7, v13, v14, v18, v25, v28, v66, v67, v108, v148;
    void *v9, *v11, *v32, *v37, *v38, *v44, *v53, *v61, *v71, *v76, *v77, *v83, *v92, *v100, *v113, *v118,
        *v119, *v125, *v134, *v142;
    struct class_146673230 *v10;
    uint16_t v12, v21, v22, v39, v40, v41, v42, v65, v78, v79, v80, v81, v109, v120, v121, v122, v123,
        v146;
    struct s_140f8edf0_33 *v15;
    struct s_140f8edf0_34 *v16;
    uint8_t v17, v20, v26, v106;
    struct s_140f8edf0_35 *v23;
    struct s_140f8edf0_37 *v27;
    v256_t v29, v30, v31, v33, v45, v46, v50, v54, v55, v56, v57, v58, v60, v64, v68, v69, v70, v72, v84,
        v85, v89, v93, v94, v95, v96, v97, v99, v103, v110, v111, v112, v114, v126, v127, v131, v135,
        v136, v137, v138, v139, v141, v145;
    int32_t v34, v73, v115;
    uint128_t v59, v98, v140;
    struct s_140f8edf0_36 *v107;
    uint8_t local_468[48];
    uint8_t local_438[216];
    uint8_t local_360[72];
    uint8_t local_318[16];
    uint32_t local_308;
    uint8_t local_268[216];
    uint8_t local_190[72];
    uint8_t local_148[16];
    uint32_t local_138;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_146673230 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146673230 *)(v10))->ctor(a3, 0);
            v11 = ((char *)((void *)v10)) + 352;
            v12 = *(uint16_u *)v11;
            if ((v12 >> 10) & 1) {
                v13 = v12;
            } else {
                v14 = (uint32_t)v12 | 0x400;
                *(uint16_u *)v11 = v14;
                v13 = v14;
            }
            v15 = (struct s_140f8edf0_33 *)sub_144ef6110(a2->f0x9c_32);
            v16 = (struct s_140f8edf0_34 *)sub_144ef6100(v15);
            v17 = !((a1->f0x35c_16 >> 10) & 1) & (v16->f0xd_8 >> 1);
            v18 = (rbp & 0xffffffffffffff00) | v17;
            v19 = v17 == 0;
            if (v19) {
                if (((uint8_t)v13 & 0x10) != 0) {
                    v20 = 0;
                } else {
                    v21 = 16;
                    *(uint16_u *)v11 = v21 | v13;
                    v20 = v18;
                }
            } else if ((v16->f0x9_8 & 0x10) == 0) {
                v20 = 0;
            } else {
                v20 = 1;
                if (((uint8_t)v13 & 1) == 0) {
                    v22 = 1;
                    *(uint16_u *)v11 = v22 | v13;
                    v20 = v18;
                }
            }
            v23 = (struct s_140f8edf0_35 *)sub_144f81f90(v15->f0x128_32);
            v24 = v23 == NULL;
            if (!v24) {
                v25 = (uint32_t)sub_141a4f6f0(v15);
                if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)v23)) + ((uint64_t)(v25 >> 5) << 2) + 0x1999c) >> (v25 & 0x1f)) & 1), 0)) {
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_438)));
                    v26 = a3->f0x30_8;
                    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                    v28 = (uint32_t)(((uint64_t)a3 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_438[60] = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                    local_308 = 0x466532de;
                    ((void (*)(FD_ANYARGS))sub_1415b4390)(&local_438[16], 0);
                    if (v20 != 0) {
                        sub_145ce0900(((struct s_141799f00_1 *)(local_438)), 0xffffffff);
                    }
                    v29 = *(v256_u *)local_438;
                    v30 = *(v256_u *)&local_438[32];
                    v31 = *(v256_u *)&local_438[64];
                    v32 = ((char *)((void *)v10)) + 528;
                    *(v256_u *)(((char *)((void *)v10)) + 624) = *(v256_u *)&local_438[96];
                    *(v256_u *)(((char *)((void *)v10)) + 592) = v31;
                    *(v256_u *)(((char *)((void *)v10)) + 560) = v30;
                    *(v256_u *)v32 = v29;
                    *(uint8_t *)(((char *)((void *)v10)) + 656) = *(uint8_t *)&local_438[128];
                    *(uint32_u *)(((char *)((void *)v10)) + 660) = *(uint32_u *)&local_438[132];
                    v33 = *(v256_u *)&local_438[164];
                    *(v256_u *)(((char *)((void *)v10)) + 664) = *(v256_u *)&local_438[136];
                    *(v256_u *)(((char *)((void *)v10)) + 692) = v33;
                    if ((void *)v32 != local_438) {
                        v34 = *(uint32_u *)&local_438[212];
                        *(uint32_u *)(((char *)((void *)v10)) + 740) = v34;
                        if (v34 != 0) {
                            v35 = (int64_t)v34 << 2;
                            v36 = 0;
                            do {
                                *(uint32_u *)(((char *)((void *)v10)) + v36 + 724) = *(uint32_u *)(local_468 + v36 + 244);
                                v36 = v36 + 4;
                            } while (v35 != v36);
                        }
                    }
                    v37 = ((char *)((void *)v10)) + 744;
                    if ((void *)v37 != local_360) {
                        v38 = ((char *)((void *)v10)) + 752;
                        v39 = *(uint16_u *)v38;
                        v40 = *(uint16_u *)&local_360[8];
                        if (v39 == v40 || *(uint16_u *)(((char *)((void *)v10)) + 754) == 0) {
                            v41 = v39;
                            v42 = v40;
                        } else {
                            v43 = *(uint64_u *)v37;
                            if (v43 == 0) {
                                v41 = v39;
                                v42 = v40;
                            } else {
                                sub_144d9c130(v43);
                                v41 = *(uint16_u *)v38;
                                v42 = *(uint16_u *)&local_360[8];
                            }
                        }
                        if (v41 != v42) {
                            *(uint16_u *)v38 = v42;
                            *(uint16_u *)(((char *)((void *)v10)) + 754) = v42;
                            if (v42 == 0) {
                                *(uint64_u *)v37 = 0;
                                goto L_b67;
                            }
                            *(ptr_u *)&local_468[40] = v16;
                            v44 = (void *)sub_144d9c140(4, (uint32_t)v42 << 2);
                            v45 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                            v46 = v_eq32x8(v45, v45);
                            v47 = (uint64_t)v42 + 0x3fffffffffffffff;
                            v48 = v47 & 0x3fffffffffffffff;
                            v49 = v48 - ((uint32_t)v47 & 7) + 8;
                            v50 = or256(v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v51 = 0;
                            v52 = 0;
                            do {
                                v53 = ((char *)(v44)) + v51;
                                v51 = v51 + 32;
                                v54 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                                v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v53 + 24), (uint128_t)((uint64_t)v53 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v53 + 16), (uint128_t)((uint64_t)v53 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v53 + 8), (uint128_t)((uint64_t)v53 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)((uint64_t)v53 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v46);
                                v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)));
                                v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v46);
                                v59 = (((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56)));
                                v60 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v59, v59, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v44,   v52,   0,   trunc128_256(v60),   0,   extract128_256(v60, 128));
                                v52 = v52 + 8;
                            } while (v49 != v52);
                            *(ptr_u *)v37 = v44;
                            v42 = *(uint16_u *)v38;
                            v16 = ((struct s_140f8ebc0_34 *)(*(ptr_u *)&local_468[40]));
                        } else {
                            v44 = *(ptr_u *)v37;
                        }
                        if (v42 != 0) {
                            v61 = *(ptr_u *)local_360;
                            v62 = (uint32_t)v42 << 2;
                            v63 = 0;
                            do {
                                *(uint32_u *)(((char *)(v44)) + v63) = *(uint32_u *)(((char *)(v61)) + v63);
                                v63 = v63 + 4;
                            } while (v62 != v63);
                        }
                    }
                L_b67:
                    v64 = *(v256_u *)&local_360[16];
                    *(v256_u *)(((char *)((void *)v10)) + 784) = *(v256_u *)&local_360[40];
                    *(v256_u *)(((char *)((void *)v10)) + 760) = v64;
                    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 816)), ((struct s_140008d40_0 *)(local_318)));
                    memcpy(((char *)((void *)v10)) + 832, &local_308, 157);
                    if (v19) {
                        *(uint32_u *)&local_438[140] = 1;
                        v65 = *(uint16_u *)v11;
                        if (((uint8_t)v65 & 4) != 0) {
                            v66 = v65;
                        } else {
                            v67 = (uint32_t)v65 | 4;
                            *(uint16_u *)v11 = v67;
                            v66 = v67;
                        }
                    } else {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
                        local_138 = 0xc16a1c8f;
                        sub_1415b4390(((struct s_1415b4390_0 *)(&local_268[16])));
                        v68 = *(v256_u *)local_268;
                        v69 = *(v256_u *)&local_268[32];
                        v70 = *(v256_u *)&local_268[64];
                        v71 = ((char *)((void *)v10)) + 1456;
                        *(v256_u *)(((char *)((void *)v10)) + 1552) = *(v256_u *)&local_268[96];
                        *(v256_u *)(((char *)((void *)v10)) + 1520) = v70;
                        *(v256_u *)(((char *)((void *)v10)) + 1488) = v69;
                        *(v256_u *)v71 = v68;
                        *(uint8_t *)(((char *)((void *)v10)) + 1584) = *(uint8_t *)&local_268[128];
                        *(uint32_u *)(((char *)((void *)v10)) + 1588) = *(uint32_u *)&local_268[132];
                        v72 = *(v256_u *)&local_268[164];
                        *(v256_u *)(((char *)((void *)v10)) + 1592) = *(v256_u *)&local_268[136];
                        *(v256_u *)(((char *)((void *)v10)) + 1620) = v72;
                        if ((void *)v71 != local_268) {
                            v73 = *(uint32_u *)&local_268[212];
                            *(uint32_u *)(((char *)((void *)v10)) + 1668) = v73;
                            if (v73 != 0) {
                                v74 = (int64_t)v73 << 2;
                                v75 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v10)) + v75 + 1652) = *(uint32_u *)(local_468 + v75 + 708);
                                    v75 = v75 + 4;
                                } while (v74 != v75);
                            }
                        }
                        v76 = ((char *)((void *)v10)) + 1672;
                        if ((void *)v76 != local_190) {
                            v77 = ((char *)((void *)v10)) + 1680;
                            v78 = *(uint16_u *)v77;
                            v79 = *(uint16_u *)&local_190[8];
                            if (v78 == v79 || *(uint16_u *)(((char *)((void *)v10)) + 1682) == 0) {
                                v80 = v78;
                                v81 = v79;
                            } else {
                                v82 = *(uint64_u *)v76;
                                if (v82 == 0) {
                                    v80 = v78;
                                    v81 = v79;
                                } else {
                                    sub_144d9c130(v82);
                                    v80 = *(uint16_u *)v77;
                                    v81 = *(uint16_u *)&local_190[8];
                                }
                            }
                            if (v80 != v81) {
                                *(uint16_u *)v77 = v81;
                                *(uint16_u *)(((char *)((void *)v10)) + 1682) = v81;
                                if (v81 == 0) {
                                    *(uint64_u *)v76 = 0;
                                    goto L_b89;
                                }
                                *(ptr_u *)&local_468[40] = v16;
                                v83 = (void *)sub_144d9c140(4, (uint32_t)v81 << 2);
                                v84 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v85 = v_eq32x8(v84, v84);
                                v86 = (uint64_t)v81 + 0x3fffffffffffffff;
                                v87 = v86 & 0x3fffffffffffffff;
                                v88 = v87 - ((uint32_t)v86 & 7) + 8;
                                v89 = or256(v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v90 = 0;
                                v91 = 0;
                                do {
                                    v92 = ((char *)(v83)) + v90;
                                    v90 = v90 + 32;
                                    v93 = v_shuffle64x4(zext256_64(v91), zext256_64(v91), 0, 0, 0, 0);
                                    v94 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v92 + 24), (uint128_t)((uint64_t)v92 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v92 + 16), (uint128_t)((uint64_t)v92 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v92 + 8), (uint128_t)((uint64_t)v92 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v92, (uint128_t)((uint64_t)v92 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v95 = xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v85);
                                    v96 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v93, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v89)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v93, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v89)));
                                    v97 = xor256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), v85);
                                    v98 = (((uint128_t)v_truncsats32to16x4(extract128_256(v97, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v97))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95)));
                                    v99 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v98, v98, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v83,   v91,   0,   trunc128_256(v99),   0,   extract128_256(v99, 128));
                                    v91 = v91 + 8;
                                } while (v88 != v91);
                                *(ptr_u *)v76 = v83;
                                v81 = *(uint16_u *)v77;
                                v16 = ((struct s_140f8ebc0_34 *)(*(ptr_u *)&local_468[40]));
                            } else {
                                v83 = *(ptr_u *)v76;
                            }
                            if (v81 != 0) {
                                v100 = *(ptr_u *)local_190;
                                v101 = (uint32_t)v81 << 2;
                                v102 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v83)) + v102) = *(uint32_u *)(((char *)(v100)) + v102);
                                    v102 = v102 + 4;
                                } while (v101 != v102);
                            }
                        }
                    L_b89:
                        v103 = *(v256_u *)&local_190[16];
                        *(v256_u *)(((char *)((void *)v10)) + 1712) = *(v256_u *)&local_190[40];
                        *(v256_u *)(((char *)((void *)v10)) + 1688) = v103;
                        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 1744)), ((struct s_140008d40_0 *)(local_148)));
                        memcpy(((char *)((void *)v10)) + 1760, &local_138, 157);
                        sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
                        if (*(uint16_u *)&local_190[10] != 0) {
                            v104 = *(uint64_u *)local_190;
                            if (v104 != 0) {
                                sub_144d9c130(v104);
                            }
                        }
                        v66 = *(uint16_u *)v11;
                    }
                    if (((uint8_t)v66 & 2) == 0) {
                        *(uint16_u *)v11 = v66 | 2;
                    }
                    v105 = (uint64_t)local_318;
                    goto L_b96;
                }
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_438)));
            v106 = a3->f0x30_8;
            v107 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v106 << 3))));
            v108 = (uint32_t)(((uint64_t)a3 - v107->f0x0_64) / v107->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_438[60] = (((uint32_t)v106 & 0x1f) << 17) | v108 | ((*(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2)) << 5) & 0xffc00000);
            ((void (*)(FD_ANYARGS))sub_1415b4390)(&local_438[16], 0);
            if (v20 == 0) {
                local_308 = 0xa85e8786;
            } else {
                local_308 = 0x75954ad2;
                sub_145ce0900(((struct s_141799f00_1 *)(local_438)), 0xffffffff);
            }
            if (v17 == 0) {
                *(uint32_u *)&local_438[140] = 1;
                v109 = *(uint16_u *)v11;
                if (!((v109 >> 11) & 1)) {
                    *(uint16_u *)v11 = v109 | 0x800;
                }
            }
            v110 = *(v256_u *)local_438;
            v111 = *(v256_u *)&local_438[32];
            v112 = *(v256_u *)&local_438[64];
            v113 = ((char *)((void *)v10)) + 528;
            *(v256_u *)(((char *)((void *)v10)) + 624) = *(v256_u *)&local_438[96];
            *(v256_u *)(((char *)((void *)v10)) + 592) = v112;
            *(v256_u *)(((char *)((void *)v10)) + 560) = v111;
            *(v256_u *)v113 = v110;
            *(uint8_t *)(((char *)((void *)v10)) + 656) = *(uint8_t *)&local_438[128];
            *(uint32_u *)(((char *)((void *)v10)) + 660) = *(uint32_u *)&local_438[132];
            v114 = *(v256_u *)&local_438[164];
            *(v256_u *)(((char *)((void *)v10)) + 664) = *(v256_u *)&local_438[136];
            *(v256_u *)(((char *)((void *)v10)) + 692) = v114;
            if ((void *)v113 != local_438) {
                v115 = *(uint32_u *)&local_438[212];
                *(uint32_u *)(((char *)((void *)v10)) + 740) = v115;
                if (v115 != 0) {
                    v116 = (int64_t)v115 << 2;
                    v117 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v10)) + v117 + 724) = *(uint32_u *)(local_468 + v117 + 244);
                        v117 = v117 + 4;
                    } while (v116 != v117);
                }
            }
            v118 = ((char *)((void *)v10)) + 744;
            if ((void *)v118 != local_360) {
                v119 = ((char *)((void *)v10)) + 752;
                v120 = *(uint16_u *)v119;
                v121 = *(uint16_u *)&local_360[8];
                if (v120 == v121 || *(uint16_u *)(((char *)((void *)v10)) + 754) == 0) {
                    v122 = v120;
                    v123 = v121;
                } else {
                    v124 = *(uint64_u *)v118;
                    if (v124 == 0) {
                        v122 = v120;
                        v123 = v121;
                    } else {
                        sub_144d9c130(v124);
                        v122 = *(uint16_u *)v119;
                        v123 = *(uint16_u *)&local_360[8];
                    }
                }
                if (v122 != v123) {
                    *(uint16_u *)v119 = v123;
                    *(uint16_u *)(((char *)((void *)v10)) + 754) = v123;
                    if (v123 == 0) {
                        *(uint64_u *)v118 = 0;
                        goto L_b56;
                    }
                    *(ptr_u *)&local_468[40] = v16;
                    v125 = (void *)sub_144d9c140(4, (uint32_t)v123 << 2);
                    v126 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v127 = v_eq32x8(v126, v126);
                    v128 = (uint64_t)v123 + 0x3fffffffffffffff;
                    v129 = v128 & 0x3fffffffffffffff;
                    v130 = v129 - ((uint32_t)v128 & 7) + 8;
                    v131 = or256(v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v132 = 0;
                    v133 = 0;
                    do {
                        v134 = ((char *)(v125)) + v132;
                        v132 = v132 + 32;
                        v135 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                        v136 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v134 + 24), (uint128_t)((uint64_t)v134 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v134 + 16), (uint128_t)((uint64_t)v134 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v134 + 8), (uint128_t)((uint64_t)v134 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v134, (uint128_t)((uint64_t)v134 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v137 = xor256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), v127);
                        v138 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v135, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v131)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v135, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v131)));
                        v139 = xor256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), v127);
                        v140 = (((uint128_t)v_truncsats32to16x4(extract128_256(v139, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v139))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v137, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v137)));
                        v141 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v140, v140, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v125,   v133,   0,   trunc128_256(v141),   0,   extract128_256(v141, 128));
                        v133 = v133 + 8;
                    } while (v130 != v133);
                    *(ptr_u *)v118 = v125;
                    v123 = *(uint16_u *)v119;
                    v16 = ((struct s_140f8ebc0_34 *)(*(ptr_u *)&local_468[40]));
                } else {
                    v125 = *(ptr_u *)v118;
                }
                if (v123 != 0) {
                    v142 = *(ptr_u *)local_360;
                    v143 = (uint32_t)v123 << 2;
                    v144 = 0;
                    do {
                        *(uint32_u *)(((char *)(v125)) + v144) = *(uint32_u *)(((char *)(v142)) + v144);
                        v144 = v144 + 4;
                    } while (v143 != v144);
                }
            }
        L_b56:
            v145 = *(v256_u *)&local_360[16];
            *(v256_u *)(((char *)((void *)v10)) + 784) = *(v256_u *)&local_360[40];
            *(v256_u *)(((char *)((void *)v10)) + 760) = v145;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 816)), ((struct s_140008d40_0 *)(local_318)));
            memcpy(((char *)((void *)v10)) + 832, &local_308, 157);
            v146 = *(uint16_u *)v11;
            if (((uint8_t)~(uint32_t)v146 & 6) == 0) {
                v105 = (uint64_t)local_318;
            } else {
                *(uint16_u *)v11 = v146 | 6;
                v105 = (uint64_t)local_318;
            }
        L_b96:
            sub_1403c9020(((struct s_140008d40_0 *)(v105)));
            if (*(uint16_u *)&local_360[10] != 0) {
                v147 = *(uint64_u *)local_360;
                if (v147 != 0) {
                    sub_144d9c130(v147);
                }
            }
            *(ptr_u *)local_438 = (void *)&g_1466746f0;
            *(uint16_u *)&local_438[9] = 0;
            v148 = v16->f0x8_32;
            *(uint8_t *)&local_438[8] = (uint8_t)(v148 >> 25) & 1;
            if (!v24 && (v23->f0x199b8_8 & 1) == 0) {
                *(uint8_t *)&local_438[9] = (v148 & 0x14000000) == 0x4000000;
            }
            sub_145bf6240(v10, ((struct s_145bf6240_1 *)(local_438)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140f8fb80(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147bdea68;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1); return;
}

void class_14651fbe0__vf0(void)
{
    uint16_t v1;
    float v2, v7, v10, v15, v23;
    void *v3;
    uint8_t v4, v8, v26, v28, v31, v34;
    uint64_t v5, v20, v21, v22;
    int32_t v6;
    struct s_140f8fba0_32 *v9;
    struct s_140f8fba0_33 *v11;
    struct s_140f8fba0_34 *v12;
    uint32_t v13, v14, v16, v17, v18, v19, v25, v29, v32, v35;
    struct s_140f8fba0_35 *v24;
    struct s_144d967e0_0 *v27;
    struct s_144d967e0_0 *v30;
    struct s_144d967e0_0 *v33;
    struct s_144d967e0_0 *v36;
    uint8_t local_89;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_149099748;
    if (v1 == 0) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = *(ptr_u *)&g_149099740;
    sub_1452ae440(v3, ((char *)(v3)) + ((uint64_t)v1 << 3), v1);
    if (*(uint16_u *)&g_149099748 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 100000000.0f;
    do {
        v8 = 1;
        v9 = ((struct s_140f8fba0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149099740 + (v5 << 3))));
        v10 = v2 + v9->f0x78_f32;
        v9->f0x78_f32 = v10;
        if ((v4 & 1) != 0) {
            v4 = v8;
            goto continue_b37;
        }
        v11 = (struct s_140f8fba0_33 *)v9->f0x70_64;
        v12 = (struct s_140f8fba0_34 *)sub_142bc3700(*(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)((uint32_t)v9->f0x80_8 ^ 1) << 3) + 4));
        v13 = v9->f0x68_32;
        v14 = (uint32_t)(v12->f0x78_32 != 0) + 1 - (v12->f0x0_32 == 0) + 1 - (v12->f0xf0_32 == 0) + 1 - (v12->f0x168_32 == 0);
        if (__builtin_expect(!!(v13 > 3), 1)) {
            v4 = 0;
            goto continue_b37;
        }
        switch ((uint64_t)v13) {
        case 0:
            v15 = v9->f0x7c_f32;
            if (!(v15 > 0.0f)) {
                v4 = v8;
                goto continue_b37;
            }
            if (v6 <= (int32_t)(4 - v14)) {
                sub_14099b200(((struct s_140003c80_0 *)(v9)));
                sub_140c6cd40(((struct s_140066dc0_0 *)(v9)), 0);
                v16 = v12->f0x0_32;
                if (v16 != 0) {
                    sub_1404dea80(((struct s_140066dc0_0 *)(v9)), v16);
                }
                v17 = v12->f0x78_32;
                if (v17 != 0) {
                    sub_1404dea80(((struct s_140066dc0_0 *)(v9)), v17);
                }
                v18 = v12->f0xf0_32;
                if (v18 != 0) {
                    sub_1404dea80(((struct s_140066dc0_0 *)(v9)), v18);
                }
                v19 = v12->f0x168_32;
                if (v19 != 0) {
                    sub_1404dea80(((struct s_140066dc0_0 *)(v9)), v19);
                }
                sub_140c6cd30(((struct s_140066dc0_0 *)(v9)));
                v20 = 1;
                sub_145ef5080(v9, v20);
                break;
            }
            if (!(v15 >= v7)) {
                v4 = 0;
                goto continue_b37;
            }
            *(uint8_t *)&g_149099750 = 1;
            v4 = 0;
            goto continue_b37;
        case 1:
            if ((uint8_t)sub_140bb2b10(((struct s_140003c80_0 *)(v9))) != 0) {
                v21 = 2;
                sub_145ef5080(v9, v21);
                break;
            }
            v6 = v6 + v14;
            v4 = 0;
            goto continue_b37;
        case 2:
            if (*(uint8_t *)&g_149099750 == 1 && v10 >= v11->f0x10_f32) {
                *(uint8_t *)&g_149099750 = 0;
                v22 = 3;
                sub_145ef5080(v9, v22);
                break;
            }
            v23 = v9->f0x7c_f32;
            if (!(v7 > v23)) {
                v6 = v6 + v14;
                v4 = 0;
                goto continue_b37;
            }
            v6 = v6 + v14;
            v4 = 0;
            v7 = v23;
            goto continue_b37;
        case 3:
            local_89 = 0;
            if ((uint8_t)sub_140bb2b10(((struct s_140003c80_0 *)(v9))) != 0) {
                v24 = (struct s_140f8fba0_35 *)sub_142bc3700(*(uint32_u *)(v9->f0x70_64 + 4));
                v25 = v24->f0x0_32;
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = (struct s_144d967e0_0 *)sub_143983e00(((struct s_140003c80_0 *)(v9)), v25);
                    if (v27 == NULL) {
                        v26 = 0;
                    } else {
                        sub_144d967e0(v27, &local_89);
                        v28 = local_89;
                        v26 = v28;
                        if (v28 != 0) goto L_b34;
                    }
                }
                v29 = v24->f0x78_32;
                if (v29 != 0) {
                    v30 = (struct s_144d967e0_0 *)sub_143983e00(((struct s_140003c80_0 *)(v9)), v29);
                    if (v30 != NULL) {
                        sub_144d967e0(v30, &local_89);
                        v31 = local_89;
                        v26 = v31;
                        if (v31 != 0) goto L_b34;
                    }
                }
                v32 = v24->f0xf0_32;
                if (v32 != 0) {
                    v33 = (struct s_144d967e0_0 *)sub_143983e00(((struct s_140003c80_0 *)(v9)), v32);
                    if (v33 != NULL) {
                        sub_144d967e0(v33, &local_89);
                        v34 = local_89;
                        v26 = v34;
                        if (v34 != 0) goto L_b34;
                    }
                }
                v35 = v24->f0x168_32;
                if (v35 != 0) {
                    v36 = (struct s_144d967e0_0 *)sub_143983e00(((struct s_140003c80_0 *)(v9)), v35);
                    if (v36 != NULL) {
                        sub_144d967e0(v36, &local_89);
                        v26 = local_89;
                    }
                }
            L_b34:
                if (v26 != 0) {
                    v6 = v6 + v14;
                    v4 = 0;
                    goto continue_b37;
                }
            }
            sub_14099b200(((struct s_140003c80_0 *)(v9)));
            sub_145ef5080(v9, 0);
            v4 = 0;
            goto continue_b37;
        default:
            __unreachable();
        }
        v6 = v6 + v14;
        v4 = 0;
    continue_b37:
        v9->f0x7c_32 = 0;
        v5 = v5 + 1;
    } while (v5 < *(uint16_u *)&g_149099748);
    return;
}

int32_t class_14650a1c0::vf3(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)a2 != 1), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
            v1 = 1;
        } else if (a3 != 1) {
            v1 = 0;
        } else {
            sub_140f900f0(this, a2);
            v1 = 0;
        }
    } else if (a3 != 1) {
        v1 = 0;
    } else {
        sub_140f8ff40(this);
        v1 = 0;
    }
    return v1;
}

void sub_140f8ff40(struct class_14650a1c0 *a1)
{
    if (__builtin_expect(!!((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), 0.0, *(uint32_u *)&g_148fe3b54) != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)*(uint8_t *)&g_148fe3b5c << 1); return;
    }
    return;
}

int8_t class_146509f00::sub_140f8ff80(struct s_1400016d0_33 *a2, float a3, uint32_t a4)
{
    uint64_t rax;
    struct s_140f8ff80_32 *v1;
    uint32_t v2, v5, v6, v9, v14;
    uint64_t v3;
    struct s_140f8ff80_33 *v4;
    float v7;
    uint128_t v8, v11, v12, v13;
    uint8_t v10;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(this->f0x64_8 == 1), 0)) {
        this->f0x64_8 = 0;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf10__purecall)(this)   != 5) {
            v1 = (struct s_140f8ff80_32 *)sub_144f20050(a2->f0x9c_32);
            if (v1 != NULL && (int32_t)v1->f0x3e8_32 >= 1) {
                v2 = v1->f0x388_32;
                v3 = (uint64_t)v2 & 0x1ffff;
                if (v3 != 0x1ffff) {
                    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                    if (v4 != NULL) {
                        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                        if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                            v6 = v4->f0x30_32;
                            if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                                v7 = *(float_u *)&g_148fe3a98;
                                if (v1->f0x400_f32 > v7 * v7) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        v8 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v9 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
        v10 = ~(uint8_t)v9;
        rax = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        if (__builtin_expect(!!((v10 & 7) != 0), 1)) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v11 = v_fsub32x4(local_58, v8);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (__builtin_expect(!!(a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), 1)) {
                return 0;
            }
        }
        v14 = this->f0x60_32;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            rax = sub_144dc06c0(v14);
            if ((uint32_t)rax < a4) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_140f900f0(struct class_14650a1c0 *a1, uint64_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[16];

    a1->vt->vf6(a1, 1);
    a1->f0x44_32 = 0;
    sub_140438820(local_20);
    *(ptr_u *)local_30 = a1;
    *(ptr_u *)&local_30[8] = local_20;
    sub_14506f840(((uint64_t)(local_30)), ((fn_t)(sub_1437cbf50)));
    sub_140f90160(((struct class_146509f00 *)(a1)));
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
    sub_14019a120(((struct s_14019a120_0 *)(local_20)));
    return;
}

void sub_140f90160(struct class_146509f00 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    local_38 = *(uint128_t *)(a1->f0x38_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = local_28;
    return;
}

uint64_t class_146509f00::vf6(uint8_t a2)
{
    struct s_1404327b0_0 *v1, *v2, *v19;
    uint32_t v3, v5, v6, v7, v11, v21, v22, v23, v24, v29, v30, v31, v32, v33, v34, v35, v36, v37, v50,
        v52, v53, v66, v67, v68;
    void *v4, *v12, *v20, *v25, *v27, *v42, *v47, *v55, *v56, *v59, *v61;
    uint64_t v8, v9, v26, v38, v39, v40, v43, v44, v48, v49, v54, v60, v62, v63, v64, v65, v69;
    struct s_140f901b0_32 *v10;
    uint128_t v13, v15, v16, v17, v18, v28, v51;
    float v14;
    struct s_140f901b0_33 *v41;
    v256_t v45, v46, v57, v58;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;

    if (this->f0x24_32 == 0) {
        v1 = (struct s_1404327b0_0 *)this->f0x30_64;
        if (v1 != NULL) {
            sub_140868e60(v1);
        }
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        sub_1453fba30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
        v2 = (struct s_1404327b0_0 *)this->f0x30_64;
        if (v2 != NULL) {
            sub_140868e60(v2);
        }
        this->f0x44_32 = 0;
        return this->vt->vf8(this);
    }
    v3 = this->f0x20_32;
    v4 = (void *)this->f0x28_64;
    v5 = v3 << 4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 3088 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (__builtin_expect(!!(v5 == v7), 0)) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 3088;
    v9 = (uint64_t)(v6 >> 4) * 3088 + (v6 & 0xf) * 192;
    if (__builtin_expect(!!(v9 == v8), 1)) {
        return v8;
    }
    v10 = ((struct s_140f901b0_32 *)(((char *)(v4)) + (v9 + 16)));
    v11 = v5;
    do {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 112)), &local_98);
        v12 = (void *)this->f0x38_64;
        if (v12 != NULL) {
            v13 = *(uint128_t *)(((char *)(v12)) + 112);
            v14 = *(float_u *)&g_148fe3a90;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13), local_98);
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this, ((char *)((void *)v10)) + 16)   == 0) {
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v14 * v14)) goto L_b17;
            }
            v19 = (struct s_1404327b0_0 *)this->f0x30_64;
            if (v19 != NULL) {
                v20 = (void *)v10->f0xb0_64;
                if (v20 != NULL && *(uint16_u *)v20 != 0xffff) {
                    sub_1404327b0(v19, v20);
                }
            }
            local_a4 = v10->f0x10_32;
            if (v6 != v11) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 3088 + (v6 & 0xf)))) break;
                    v21 = v6 + 1;
                    if (v11 == v21) {
                        v6 = v11;
                        break;
                    }
                    v6 = v21;
                }
            }
            v22 = v6 >> 4;
            v23 = v22;
            v24 = v6 & 0xf;
            for (;;) {
                v26 = (uint64_t)v22 * 3088;
                v25 = (void *)this->f0x28_64;
                v27 = ((char *)(v25)) + v26;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                v30 = v29 == 0 ? 16 : ctz32(v29);
                if (v22 != v23) {
                    local_bc = v22;
                    if (v30 == 0) break;
                    local_b8 = (uint64_t)v27 + 16;
                    v31 = this->f0x20_32;
                    local_a0 = v30;
                    local_b0 = 0;
                    v32 = v31 - 1;
                    while ((v33 = *(uint32_u *)local_b8, v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b, v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35, v36 = ((v35 >> 7) ^ (v35 >> 23)) & v32, v37 = local_bc, (v23 < v36 ? v31 : 0) + (v23 - v36) > (v37 < v36 ? v31 : 0) + (v37 - v36))) {
                        v38 = local_b0;
                        local_b8 = local_b8 + 192;
                        v39 = v38 + 1;
                        local_b0 = v39;
                        if (local_a0 == v39) {
                            v40 = v30;
                            v22 = local_bc;
                            goto L_b33;
                        }
                    }
                    v41 = (struct s_140f901b0_33 *)local_b8;
                    v42 = ((char *)(v25)) + (uint64_t)v23 * 3088;
                    v43 = v24;
                    *(uint8_t *)(((char *)(v42)) + v43) = *(uint8_t *)(((char *)(v27)) + local_b0);
                    v44 = v43 * 192 + (uint64_t)v42;
                    *(uint32_u *)(v44 + 16) = v41->f0x0_32;
                    v45 = *(v256_u *)(((char *)((void *)v41)) + 48);
                    v46 = *(v256_u *)(((char *)((void *)v41)) + 80);
                    *(v256_u *)(v44 + 32) = *(v256_u *)(((char *)((void *)v41)) + 16);
                    *(v256_u *)(v44 + 64) = v45;
                    *(v256_u *)(v44 + 96) = v46;
                    *(uint128_t *)(v44 + 128) = *(uint128_t *)(((char *)((void *)v41)) + 112);
                    *(uint64_u *)(v44 + 141) = v41->f0x7d_64;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(v44 + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)v41)) + 136)));
                    *(uint64_u *)(v44 + 176) = v41->f0xa0_64;
                    v47 = (void *)(v44 + 192);
                    v48 = *(uint64_u *)v47;
                    v49 = v41->f0xb0_64;
                    if (v48 != v49) {
                        *(uint64_u *)(local_b8 + 176) = 0;
                        *(uint64_u *)v47 = v49;
                        if (v48 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 2);
                        }
                    }
                    v22 = local_bc;
                    v50 = local_b0;
                    *(uint32_u *)(v44 + 200) = *(uint32_u *)(local_b8 + 184);
                    v27 = (void *)(this->f0x28_64 + v26);
                    v51 = *(uint128_t *)v27;
                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                    v40 = v52 != 0 ? ctz32(v52) : 16;
                } else {
                    v40 = v30;
                    v50 = v24;
                }
                v53 = v40 - 1;
                if (v53 != v50) {
                    v54 = v50;
                    local_bc = v22;
                    v55 = ((char *)(v27)) + (uint64_t)v53 * 192;
                    *(uint8_t *)(((char *)(v27)) + v54) = *(uint8_t *)(((char *)(v27)) + v53);
                    v56 = ((char *)(v27)) + v54 * 192;
                    *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)(((char *)(v55)) + 16);
                    v57 = *(v256_u *)(((char *)(v55)) + 64);
                    v58 = *(v256_u *)(((char *)(v55)) + 96);
                    *(v256_u *)(((char *)(v56)) + 32) = *(v256_u *)(((char *)(v55)) + 32);
                    *(v256_u *)(((char *)(v56)) + 64) = v57;
                    *(v256_u *)(((char *)(v56)) + 96) = v58;
                    *(uint128_t *)(((char *)(v56)) + 128) = *(uint128_t *)(((char *)(v55)) + 128);
                    *(uint64_u *)(((char *)(v56)) + 141) = *(uint64_u *)(((char *)(v55)) + 141);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v56)) + 152)), ((struct s_1400028d0_0 *)(((char *)(v55)) + 152)));
                    *(uint64_u *)(((char *)(v56)) + 176) = *(uint64_u *)(((char *)(v55)) + 176);
                    v59 = ((char *)(v56)) + 192;
                    v60 = *(uint64_u *)v59;
                    v61 = ((char *)(v55)) + 192;
                    v62 = *(uint64_u *)v61;
                    if (v60 != v62) {
                        *(uint64_u *)v61 = 0;
                        *(uint64_u *)v59 = v62;
                        if (v60 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 2);
                        }
                    }
                    v22 = local_bc;
                    *(uint32_u *)(((char *)(v56)) + 200) = *(uint32_u *)(((char *)(v55)) + 200);
                    v23 = v22;
                    v24 = v53;
                } else {
                    v23 = v22;
                    v24 = v50;
                }
            L_b33:
                if ((uint32_t)v40 != 16) {
                    v25 = (void *)this->f0x28_64;
                    break;
                }
                v22 = (v22 + 1) & (this->f0x20_32 - 1);
            }
            v63 = (uint64_t)v23 * 3088 + (uint64_t)v25;
            v64 = v24;
            *(uint8_t *)(v64 + v63) = 128;
            v65 = *(uint64_u *)(v64 * 192 + v63 + 192);
            if (v65 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 2);
            }
            this->f0x24_32 = this->f0x24_32 - 1;
            v4 = (void *)this->f0x28_64;
            v66 = this->f0x20_32 << 4;
            if (v6 != v66) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 3088 + (v6 & 0xf)))) break;
                    v67 = v6 + 1;
                    if (v66 == v67) {
                        v6 = v66;
                        break;
                    }
                    v6 = v67;
                }
            }
            this->vt->vf9(this, local_a4);
            v11 = v66;
            goto continue_b20;
        }
    L_b17:
        if (v6 == v11) {
            v11 = v6;
        } else {
            for (;;) {
                v68 = v6 + 1;
                if (v68 >= v11) {
                    if (v68 == v11) {
                        v6 = v11;
                        break;
                    }
                    v6 = v68;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v68 >> 4) * 3088 + (v68 & 0xf)))) {
                        v6 = v68;
                        break;
                    }
                    v6 = v68;
                }
            }
        }
    continue_b20:
        v8 = (uint64_t)(this->f0x20_32 & 0xfffffff) * 3088 + this->f0x28_64;
        v69 = (v6 & 0xf) * 192 + ((uint64_t)(v6 >> 4) * 3088 + (uint64_t)v4);
        v10 = (struct s_140f901b0_32 *)(v69 + 16);
    } while (v69 != v8);
    return v8;
}

int8_t class_14650a3d0::vf7(struct s_140069d60_32 *a2)
{
    struct s_140f90820_32 *rax;
    uint128_t v1, v2, v3, v4, v14, v15, v16;
    uint32_t v5, v8, v9, v13, v18;
    uint64_t v6;
    struct s_140f90820_33 *v7;
    void *v10, *v11;
    uint8_t v12, v19;
    struct s_140f90820_35 *v17;
    uint8_t local_28[16];

    if (this->f0x38_64 == 0) {
        return 1;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 96)), local_28);
    rax = (struct s_140f90820_32 *)this->f0x38_64;
    v1 = *(uint128_t *)(((char *)((void *)rax)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)local_28), *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return 1;
    }
    v5 = a2->f0x88_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 0;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
    v12 = *(uint8_t *)(((char *)(v11)) + 48);
    v13 = *(uint32_u *)(((char *)(v11)) + 156);
    rax = (struct s_140f90820_32 *)sub_144dd12a0(v12, v13, local_28);
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax == 0), 1)) {
        v14 = 0;
    } else {
        rax = ((struct s_1400668b0_32 *)(*(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 8)));
        v14 = *(uint128_t *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)local_28 << 4));
    }
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.01f) {
        return 1;
    }
    if (v12 != 4) {
        return 0;
    }
    v17 = (struct s_140f90820_35 *)sub_144fbbe70(v13);
    if (v17 != NULL) {
        rax = (struct s_140f90820_32 *)v17->f0x40_64;
        v18 = rax->f0x34_32;
        if (((uint8_t)v18 & 1) == 0) {
            return 1;
        }
        v19 = 1;
        if ((v18 & 0x280000) == 0x80000) {
            return v19;
        }
    }
    return 0;
}

int32_t sub_140f909b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

float class_14662ec30::vf2()
{
    struct s_140f90a60_34 *v1;
    int32_t v2, v8, v9, v11, v16, v17, v18, v19, v20, v29, v32, v36, v39, v43, v44;
    struct s_140f90a60_36 *v3;
    struct s_140f90a60_32 *v4, *v26;
    struct s_140f90a60_37 *v5;
    struct s_1409519a0_0 *v6;
    struct s_140f90a60_38 *v7;
    int32_t v10;
    bool v12;
    void *v13, *v23, *v31;
    uint64_t v14, v24, v42;
    struct s_1409519a0_0 *v15;
    float v21, v25, v27, v28, v33, v38, v40, v47;
    struct s_140f90a60_39 *v22;
    struct s_140f90a60_40 *v30;
    uint128_t v34, v35, v41;
    struct s_140f90a60_42 *v37;
    struct s_140f90a60_41 *v45;
    struct s_1409519a0_0 *v46;
    uint8_t local_460[4];
    uint8_t local_45c[4];
    uint64_t local_458;
    uint8_t local_de[29];

    v1 = ((struct s_140f90a60_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = (struct s_140f90a60_36 *)sub_1450572a0(v2);
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 4) != 0) {
            v4 = (struct s_140f90a60_32 *)this->f0x40_64;
            v5 = (struct s_140f90a60_37 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0x1324c9da);
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                local_458 = this->f0x6c_64;
                v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_458)));
                if (v6 != NULL) {
                    sub_1409519a0(v6, 1, 0x7585d45d);
                }
            } else {
                v7 = (struct s_140f90a60_38 *)v5->f0x68_64;
                v8 = v7->f0x218_32;
                v9 = v7->f0x224_32;
                v10 = (int8_t)v7->f0x260_8;
                v11 = v7->f0x22c_32;
                v12 = (int32_t)v7->f0x230_32 > v10;
                if (v12) {
                    if (__builtin_expect(!!((uint32_t)sub_144e66270(v1->f0x28_32) == 0), 0)) {
                        v13 = ((char *)((void *)v1)) + 16;
                    } else {
                        v13 = ((char *)((void *)v1)) + 40;
                    }
                } else {
                    v13 = ((char *)((void *)v1)) + 16;
                }
                v14 = *(uint64_u *)v13;
                if (__builtin_expect(!!(this->f0x94_8 != (uint8_t)v12), 0)) {
                    local_458 = this->f0x6c_64;
                    v15 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_458)));
                    if (v15 != NULL) {
                        sub_1409519a0(v15, 1, 0x7585d45d);
                    }
                }
                v16 = (uint32_t)sub_144e66270((uint32_t)v14);
                if (v16 != 0xe38fcf16) {
                    if (v16 != 0) {
                        if ((*(uint8_t *)(this->f0x40_64 + 288) & 1) != 0) {
                            v17 = this->f0x78_32;
                            v18 = this->f0x7c_32;
                            v19 = v17 > v18 ? v17 : v18;
                            if (*(uint32_u *)&g_14abbef40 - v19 < 1000) {
                                v20 = this->f0x74_32;
                                if (v20 == 0) {
                                    *(uint32_u *)local_460 = 0;
                                    *(uint32_u *)local_45c = 0;
                                } else {
                                    v21 = *(float_u *)(v5->f0x68_64 + 548);
                                    if ((!f32_lessgreater(v21, 1.0f) & !f32_unordered(v21, 1.0f) & (v20 == 1)) != 0) {
                                        *(uint32_u *)local_460 = 0;
                                        *(uint32_u *)local_45c = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                                    } else {
                                        *(uint32_u *)local_460 = ((uint64_t)v19 & 0xffffffffffffff00) | (!f32_lessgreater(v21, 0.0f) & !f32_unordered(v21, 0.0f) & (v20 == -1));
                                        *(uint32_u *)local_45c = 0;
                                    }
                                }
                            } else {
                                this->f0x74_32 = 0;
                                *(uint32_u *)local_460 = 0;
                                *(uint32_u *)local_45c = 0;
                            }
                            v22 = (struct s_140f90a60_39 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108)));
                            if (__builtin_expect(!!(v22 != NULL && (v22->f0xfe_8 & 3) == 2), 1)) {
                                v23 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108)));
                                v24 = *(uint64_u *)(*(uint64_u *)v23 + 24);
                                if (*(uint8_t *)local_45c == 0) {
                                    if (*(uint8_t *)local_460 == 0) {
                                        ((fn_t)v24)(v23, 0x5c31be9c, v24);
                                        goto L_b21;
                                    }
                                }
                                ((fn_t)v24)(v23, 0x5c31be9c, v24);
                                this->f0x74_32 = 0;
                            }
                        L_b21:
                            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108))) == 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(&local_458)));
                                *(uint8_t *)&local_de[22] = 0;
                                *(uint8_t *)&local_de[28] = *(uint8_t *)&local_de[28] | 0x82;
                                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v14, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 108)), &local_458, 1);
                                sub_144de1380(local_de);
                            }
                            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108))) == 0) goto L_b10;
                            v25 = (float)(int32_t)v1->f0xc_32;
                            v26 = (struct s_140f90a60_32 *)this->f0x40_64;
                            if (v12) {
                                v27 = -3.0f;
                            } else {
                                v27 = 0.0f;
                            }
                            v28 = f32_fma(v25, 0.01f, v27 + v26->f0x308_f32);
                            v29 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + 99.0f) & as_u128(exp2f(v28 * 0.1660964f));
                            v30 = (struct s_140f90a60_40 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108)));
                            v31 = *(ptr_u *)&g_14ab73aa0;
                            v32 = *(uint32_u *)&g_14ab73a8c;
                            v33 = as_f32((v29 & 0x7fffff) | 0x3f800000);
                            sub_144e63040(((void *)(v30->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v31)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32(v29) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v33, f32_fma(v33, -0.34484765f, 2.024681f), (float)(int32_t)((v29 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                            if (__builtin_expect(!!(((uint8_t)*(uint32_u *)local_460 | *(uint8_t *)local_45c) == 1), 0)) {
                                ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x6b728335, (*(uint8_t *)(this->f0x40_64 + 1664) & 0x10) >> 4,   &v34);
                                v35 = exp2f(as_f32((uint32_t)v34) * 0.1660964f);
                                v36 = -(int32_t)(0.0f <= as_f32((uint32_t)v34) + 99.0f);
                                v37 = (struct s_140f90a60_42 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108)));
                                v38 = as_f32(v36 & (uint32_t)v35) * as_f32(v29);
                                v31 = *(ptr_u *)&g_14ab73aa0;
                                v39 = *(uint32_u *)&g_14ab73a8c;
                                v40 = as_f32((as_u32(v38) & 0x7fffff) | 0x3f800000);
                                v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v40, f32_fma(v40, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v38) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                                sub_1451e3e10(((void *)(v37->f0xd4_16 * v39 + *(uint64_u *)(((char *)(v31)) + (uint64_t)v37->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
                                v42 = v37->f0x7e_8;
                                v43 = v37->f0xd4_16;
                                v44 = v39;
                            } else {
                                v45 = (struct s_140f90a60_41 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108)));
                                sub_1451e3e10(((void *)(v45->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v31)) + (uint64_t)v45->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
                                v42 = v45->f0x7e_8;
                                v43 = v45->f0xd4_16;
                                v44 = v32;
                                v41 = 0xc2c80000;
                            }
                            sub_1451e3e40(((void *)(v43 * v44 + *(uint64_u *)(((char *)(v31)) + v42 * 0x8ad0 + 0x8ac0))), v41, 1);
                            goto L_b10;
                        }
                    }
                }
                local_458 = this->f0x6c_64;
                v46 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_458)));
                if (v46 != NULL) {
                    sub_1409519a0(v46, 1, 0x7585d45d);
                }
            L_b10:
                sub_140f910e0(this, v8, v9, (uint32_t)v10, v11);
                this->f0x8c_32 = v8;
                this->f0x90_32 = v9;
                this->f0x84_32 = v10;
                this->f0x94_8 = v12;
            }
        }
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xcd33b86a, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x78_32) * 0.001f);
    sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x2d1c4b39, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x7c_32) * 0.001f);
    v47 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x80_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x4d361a1c, v47 * 0.001f);
    return v47;
}

void sub_140f910e0(struct class_14662ec30 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    struct s_140f910e0_32 *v1, *v12;
    struct s_140f910e0_33 *v2;
    struct s_140f910e0_34 *v3;
    struct s_140f910e0_35 *v4;
    uint32_t v5, v7, v11, v23, v25, v26, v27, v28, v29, v32, v33;
    struct s_140f910e0_37 *v6;
    int32_t v8;
    float v9, v18;
    bool v10, v17;
    struct s_140f910e0_42 *v13;
    uint8_t v14, v16;
    struct s_140f910e0_43 *v15;
    uint64_t v19, v24, v30, v31;
    uint128_t v20, v21, v22;
    uint8_t local_68[16];

    if (a5 < 2) {
        return;
    }
    v1 = (struct s_140f910e0_32 *)a1->f0x40_64;
    v2 = (struct s_140f910e0_33 *)v1->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f910e0_34 *)sub_1450572a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = (struct s_140f910e0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x1324c9da);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if (*(uint8_t *)(v4->f0x68_64 + 1205) != 0) {
            return;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = (struct s_140f910e0_37 *)sub_145056860(v2->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = a1->f0x68_32;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        if (v7 == 2) goto L_b13;
        if (v7 != 1) goto L_b10;
        v8 = a1->f0x84_32;
    } else {
        if (v6->f0xd4_32 != v6->f0xdc_32) {
            if (v6->f0x68_f32 > 0.0f) {
                v9 = v6->f0x70_f32;
                v10 = f32_unordered(v9, 0.0f);
                if (!f32_lessgreater(v9, 0.0f) && !v10) {
                    sub_140f91560(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 48), 0, a4);
                    a1->f0x68_32 = 1;
                    a1->f0x96_8 = (int32_t)v6->f0xdc_32 > (int32_t)v6->f0xd4_32;
                    v8 = a1->f0x84_32;
                    goto L_b19;
                }
            }
        }
        v11 = a1->f0x84_32;
        if (v11 == a4) goto L_b10;
        a1->f0x68_32 = 1;
        v8 = v11;
    }
L_b19:
    if ((uint32_t)v8 != a4) {
        v12 = (struct s_140f910e0_32 *)a1->f0x40_64;
        if ((v12->f0x680_8 & 0x10) != 0) {
            v13 = (struct s_140f910e0_42 *)sub_144db7a10(v2->f0x9c_32);
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = (struct s_140f910e0_43 *)v13->f0x4a8_64;
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = v15->f0x4f_8;
                    v14 = v16;
                    if (v16 != 0) goto L_b29;
                }
            }
        } else {
            v14 = 0;
        }
        v17 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v17) {
            if ((v12->f0x120_8 & 1) != 0) {
                v18 = a1->f0x8c_f32;
                if (__builtin_expect(!!(v18 == 0.0f), 0)) {
                    v19 = v12->f0x174_64;
                    v20 = v_shuffle32x4(insert128((uint128_t)v12->f0x170_32, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7);
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    if (0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                        v14 = 1;
                    }
                }
            }
        }
    L_b29:
        if (v8 >= (int32_t)a4) {
            a1->f0x7c_32 = v5;
            v23 = 0xffffffff;
        } else {
            a1->f0x78_32 = v5;
            v23 = 1;
        }
        a1->f0x74_32 = (int32_t)a4 > 1 ? v23 : 0;
        if (v14 == 0) {
            v24 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 24);
            v25 = (uint32_t)sub_144e66270((uint32_t)v24);
            if (v25 != 0xe38fcf16 && v25 != 0) {
                sub_140f91560(a1, v24, 0, a4);
            }
            v26 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 32));
            if (v26 != 0xe38fcf16 && v26 != 0) {
                if ((*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0 && *(uint8_t *)&g_149e2fe84 == 1) {
                    sub_140f91560(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 32), 1, a4);
                }
            }
        }
        a1->f0x68_32 = 2;
        a1->f0x88_32 = a4;
    } else {
        if (v6->f0xd4_32 != v6->f0xdc_32) goto L_b10;
        a1->f0x68_32 = 2;
    }
L_b13:
    if (f32_lessgreater(as_f32((uint32_t)a3), 1.0f) || f32_unordered(as_f32((uint32_t)a3), 1.0f)) {
        v27 = a1->f0x78_32;
        v28 = a1->f0x7c_32;
        if (*(uint32_u *)&g_14abbef40 - (v27 > v28 ? v27 : v28) >= 501) {
            a1->f0x68_32 = 0;
        }
    } else {
        sub_140f91560(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 56), 0, a4);
        a1->f0x68_32 = 0;
        a1->f0x80_32 = *(uint32_u *)&g_14abbef40;
    }
L_b10:
    if ((uint8_t)(*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) - 7) >= 2) {
        return;
    }
    v29 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v29))), local_68);
    v30 = sub_1411deb20(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    if ((uint8_t)v30 != 0) {
        a1->f0x95_8 = v30;
        return;
    }
    if (!(as_f32((uint32_t)a2) > 0.0f) || a4 != 0 || a1->f0x95_8 == 0) {
        a1->f0x95_8 = v30;
        return;
    }
    v31 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 24);
    v32 = (uint32_t)sub_144e66270((uint32_t)v31);
    if (v32 != 0xe38fcf16 && v32 != 0) {
        sub_140f91560(a1, v31, 0, 1);
    }
    v33 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 32));
    if (v33 != 0xe38fcf16 && v33 != 0) {
        if ((*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0 && *(uint8_t *)&g_149e2fe84 == 1) {
            sub_140f91560(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 32), 1, 1);
        }
    }
    a1->f0x78_32 = v5;
    v30 = (uint32_t)v30;
    a1->f0x95_8 = v30;
    return;
}

void sub_140f91560(struct class_14662ec30 *a1, uint64_t a2, uint8_t a3, int32_t a4)
{
    struct s_140f91560_33 *v1;
    bool v2;
    uint64_t v3, v7, v8, v9;
    uint8_t v4;
    float v5, v12;
    uint32_t v6;
    struct s_140f91560_32 *v10;
    int32_t v11;
    uint128_t v13;
    uint8_t local_3c8[72];
    uint8_t local_380[700];
    uint8_t local_4e[23];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v1 = (struct s_140f91560_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = a3 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = sub_1407c9eb0(((struct s_1407c9eb0_0 *)(v1)), 128);
        *(uint32_u *)&local_380[696] = v3;
        v4 = 1;
    } else {
        *(uint64_u *)&local_380[608] = ((uint64_u)(sub_145020220(v1->f0x30_8, v1->f0x9c_32)));
        v4 = 0;
    }
    *(uint8_t *)&local_4e[22] = v4;
    v5 = (float)a4;
    v6 = *(uint32_u *)&local_3c8[68];
    if (v6 != 0) {
        v7 = (uint64_t)local_380;
        v8 = (uint64_t)v6 << 3;
        for (;;) {
            if (*(uint32_u *)v7 == 0xbe74155d) {
                *(float_u *)(v7 + 4) = v5;
                goto L_b4;
            }
            v7 = v7 + 8;
            v9 = v8 - 8;
            if (v8 == 8) break;
            v8 = v9;
        }
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0xbe74155d, v5, 1);
L_b4:
    v10 = (struct s_140f91560_32 *)a1->f0x40_64;
    v11 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12);
    if (v2) {
        v12 = 0.0f;
    } else {
        v12 = as_f32(v10->f0x308_32);
    }
    *(float_u *)&local_380[260] = f32_fma((float)v11, 0.01f, v12);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x6b728335, (v10->f0x680_8 & 0x10) >> 4,   &v13);
    *(uint32_u *)&local_4e[18] = v13;
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), a2, 0, local_3c8, 1);
    sub_144de1380(local_4e);
    return;
}

void sub_140f916b0(void)
{
    uint128_t v1, v7, v8;
    struct s_140f916b0_32 *v2;
    struct s_14399c030_0 *v3;
    struct s_140f916b0_33 *v4;
    struct s_140f916b0_34 *v5;
    uint64_t v6;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[32];

    sub_144f8c5c0(local_48);
    v1 = *(uint128_t *)local_48;
    *(uint8_t *)&g_1491ccd84 = 1;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    local_60 = 0;
    *(uint128_t *)&g_1491cb940 = v1;
    *(uint64_u *)&g_1491ccd70 = *(uint64_u *)local_48;
    *(float_u *)&g_1491ccd78 = f32_min_x86(*(float_u *)&g_146bf46fc, 512.0f);
    *(uint64_u *)&g_1491ccd7c = 0x44160000;
    *(uint8_t *)&g_1491ccdb4 = 0;
    *(uint8_t *)&g_1491ccd9c = 0;
    v3 = (struct s_14399c030_0 *)sub_145226dc0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        *(ptr_u *)local_28 = &local_58;
        *(ptr_u *)&local_28[8] = (void *)sub_143a88c60;
        local_58 = (uint64_t)&local_60;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14399c030(v3, ((struct s_140007b80_0 *)(local_28)));
        v4 = (struct s_140f916b0_33 *)local_60;
        if (v4 != NULL) {
            v5 = (struct s_140f916b0_34 *)sub_144da10f0(v4->f0x9c_32);
            if (v5 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v5->f0x660_64)), 238) != 0) {
                    local_38 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_38, &local_58);
                    v6 = local_58;
                    *(uint8_t *)&g_1491ccd9c = 1;
                    *(uint64_u *)&g_1491ccd88 = v6;
                    *(uint32_u *)&g_1491ccd90 = 0x42480000;
                    *(uint32_u *)&g_1491ccd98 = 0;
                }
            }
        }
    }
    v7 = v_fsub32x4(*(uint128_t *)&g_1491cb950, *(uint128_u *)&g_1491cb940);
    v8 = v_fmul32x4(v7, v7);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 2500.0f) {
        sub_140f92690();
    }
    sub_140f91de0();
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140f91870();
        }
    }
    *(uint128_t *)&g_1491cb950 = *(uint128_t *)&g_1491cb940;
    sub_140f918d0(local_48);
    return;
}

int32_t sub_140f91870(void)
{
    *(uint8_t *)&g_1491ccdfc = 0;
    *(uint8_t *)&g_1491cce14 = 0;
    *(uint8_t *)&g_1491cce2c = 0;
    *(uint8_t *)&g_1491cce44 = 0;
    *(uint8_t *)&g_1491cce5c = 0;
    *(uint8_t *)&g_1491cce94 = 0;
    *(uint8_t *)&g_1491cceac = 0;
    *(uint8_t *)&g_1491ccec4 = 0;
    *(uint8_t *)&g_1491ccedc = 0;
    *(uint8_t *)&g_1491ccef4 = 0;
    *(uint8_t *)&g_1491ccf0c = 0;
    *(uint8_t *)&g_1491ccf24 = 0;
    *(uint8_t *)&g_1491cce74 = 0;
    *(uint8_t *)&g_1491ccf3c = 0;
    return 0;
}

void sub_140f918d0(void *a1)
{
    float v1;
    uint128_t local_18;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        sub_140f91b60();
        sub_140f91950();
        v1 = *(float_u *)&g_149237d48 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_149237d48 = v1;
        if (__builtin_expect(!!(!(1.0f > v1)), 0)) {
            *(uint32_u *)&g_149237d48 = 0;
            local_18 = *(uint128_t *)a1;
            sub_140f926a0(&local_18);
        }
    }
    return;
}

void sub_140f91950(void)
{
    int32_t v1, v3, v7, v8, v9, v20, v21, v22, v33;
    int32_t v2, v5, v6;
    struct s_140f91950_32 *v4;
    uint64_t v10, v11, v12, v13, v16, v23, v24, v25, v26, v29;
    v256_t v14, v15, v17, v27, v28, v30;
    uint128_t v18, v19, v31, v32;

    v1 = *(uint32_u *)&g_149237d18;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_140f91950_32 *)(*(ptr_u *)(g_149237cf0 + ((uint64_t)v2 << 3))));
        v5 = v4->f0x14_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (uint32_t)sub_140255b50(v5);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                v4->f0x10_32 = 0;
                if (__builtin_expect(!!(v4->f0x8_64 != *(uint64_u *)&g_149237d88), 0)) {
                    v7 = *(uint32_u *)&g_149237ce8;
                    *(uint32_u *)&g_149237ce8 = v7 + 1;
                    *(ptr_u *)(g_149237cc8 + ((int64_t)v7 << 3)) = v4;
                    *(uint8_t *)(v4->f0x0_64 + 12) = 0;
                }
                v8 = *(uint32_u *)&g_149237d18;
                v9 = v8 - 1;
                if (__builtin_expect(!!((int32_t)v2 < v9), 0)) {
                    v10 = (int32_t)v2;
                    v11 = (v10 << 3) + (uint64_t)&g_149237cf8;
                    v12 = ~v10 + v8;
                    v13 = (v12 + 3) & 0xfffffffffffffffc;
                    v14 = zext256_64(v12 - 1);
                    v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v16 = 0;
                    do {
                        v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15), *(v256_u *)&g_145fc7000);
                        __unknown("unlifted vpmaskmovq mem=read",   v11,   v16,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                        __unknown("unlifted vpmaskmovq mem=rw",   v11,   v16,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                        v16 = v16 + 4;
                    } while (v13 != v16);
                }
                v4->f0x14_32 = 0;
                *(uint32_u *)&g_149237d18 = v9;
                v2 = v2 - 1;
                v3 = v9;
            } else if (v6 != 2) {
                v3 = *(uint32_u *)&g_149237d18;
            } else {
                v4->f0x10_64 = 0;
                if (__builtin_expect(!!((void *)v4 != &g_149237d80), 0)) {
                    v20 = *(uint32_u *)&g_149237ce8;
                    *(uint32_u *)&g_149237ce8 = v20 + 1;
                    *(ptr_u *)(g_149237cc8 + ((int64_t)v20 << 3)) = v4;
                    *(uint8_t *)(v4->f0x0_64 + 12) = 0;
                }
                v21 = *(uint32_u *)&g_149237d18;
                v22 = v21 - 1;
                if ((int32_t)v2 < v22) {
                    v23 = (int32_t)v2;
                    v24 = (v23 << 3) + (uint64_t)&g_149237cf8;
                    v25 = ~v23 + v21;
                    v26 = (v25 + 3) & 0xfffffffffffffffc;
                    v27 = zext256_64(v25 - 1);
                    v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v29 = 0;
                    do {
                        v30 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0), *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28), *(v256_u *)&g_145fc7000);
                        __unknown("unlifted vpmaskmovq mem=read",   v24,   v29,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                        __unknown("unlifted vpmaskmovq mem=rw",   v24,   v29,   trunc128_256(v30),   v32,   extract128_256(v30, 128),   v31);
                        v29 = v29 + 4;
                    } while (v26 != v29);
                }
                *(uint32_u *)&g_149237d18 = v22;
                v2 = v2 - 1;
                v3 = v22;
            }
        }
        v33 = v2 + 1;
        if (v33 >= v3) break;
        v2 = v33;
    }
    return;
}

void sub_140f91b60(void)
{
    int32_t v1, v11, v18, v26, v35, v40;
    float v2;
    uint32_t v3, v6, v9;
    uint64_t v4, v5, v12, v13, v21, v22, v29, v30, v36, v37;
    struct s_140f91b60_32 *v7, *v8;
    bool v10;
    void *v14, *v19, *v20, *v23, *v25, *v27, *v28, *v31, *v34, *v38, *v39;
    struct s_140f91b60_33 *v15;
    struct s_140f91b60_34 *v16;
    v256_t v17, v24, v32, v33;

    v1 = *(uint32_u *)&g_149237cc0;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = (uint64_t)(uint32_t)v1 << 3;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = ((struct s_140f91b60_32 *)(*(ptr_u *)(g_149237ca0 + v5)));
        v8->f0x18_f32 = v2 + v8->f0x18_f32;
        if ((uint8_t)sub_143a892b0(v8) != 0) {
            v9 = v3 - v8->f0x1c_32;
            v10 = v9 > v6;
            v7 = v10 ? v8 : v7;
            v6 = v10 ? v9 : v6;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (v7 == NULL) {
        return;
    }
    v11 = *(uint32_u *)&g_149237d18;
    if (v11 != 0) {
        v12 = (int64_t)v11 << 3;
        v13 = 0;
        do {
            if (*(uint64_u *)(g_149237cf0 + v13) == (uint64_t)&g_149237d80) {
                return;
            }
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    v14 = (void *)v7->f0x0_64;
    *(ptr_u *)&g_149237d80 = v14;
    sub_143a89350(*(uint32_u *)v14, ((struct s_14006aff0_33 *)(((char *)(v14)) + 16)));
    v15 = ((struct s_140f91b60_33 *)(*(ptr_u *)&g_149237d80));
    v16 = ((struct s_140f91b60_34 *)(*(ptr_u *)&g_149237d88));
    v17 = *(v256_u *)(((char *)((void *)v15)) + 16);
    *(v256_u *)(((char *)((void *)v16)) + 40) = *(v256_u *)(((char *)((void *)v15)) + 40);
    *(v256_u *)(((char *)((void *)v16)) + 16) = v17;
    if ((void *)v16 != v15) {
        v18 = v15->f0x1d0_32;
        v16->f0x1d0_32 = v18;
        if (v18 != 0) {
            v19 = ((char *)((void *)v16)) + 80;
            v20 = ((char *)((void *)v15)) + 80;
            v21 = ((int64_t)v18 << 4) + ((int64_t)v18 << 5);
            v22 = 0;
            do {
                v23 = ((char *)(v20)) + v22;
                v24 = *(v256_u *)v23;
                v25 = ((char *)(v19)) + v22;
                *(v256_u *)(((char *)(v25)) + 16) = *(v256_u *)(((char *)(v23)) + 16);
                *(v256_u *)v25 = v24;
                v22 = v22 + 48;
            } while (v21 != v22);
        }
        v26 = v15->f0x4e0_32;
        v16->f0x4e0_32 = v26;
        if (v26 != 0) {
            v27 = ((char *)((void *)v16)) + 480;
            v28 = ((char *)((void *)v15)) + 480;
            v29 = ((int64_t)v26 << 5) + ((int64_t)v26 << 6);
            v30 = 0;
            do {
                v31 = ((char *)(v28)) + v30;
                v32 = *(v256_u *)v31;
                v33 = *(v256_u *)(((char *)(v31)) + 32);
                v34 = ((char *)(v27)) + v30;
                *(v256_u *)(((char *)(v34)) + 64) = *(v256_u *)(((char *)(v31)) + 64);
                *(v256_u *)(((char *)(v34)) + 32) = v33;
                *(v256_u *)v34 = v32;
                v30 = v30 + 96;
            } while (v29 != v30);
        }
        v35 = v15->f0xf70_32;
        v16->f0xf70_32 = v35;
        if (v35 != 0) {
            v36 = (uint64_t)v15 + (int64_t)v35 * 336 + 1264;
            v37 = 1264;
            do {
                v38 = ((char *)((void *)v15)) + v37;
                v39 = ((char *)((void *)v16)) + v37;
                memcpy(v39, v38, 309);
                *(uint16_u *)(((char *)(v39)) + 310) = *(uint16_u *)(((char *)(v38)) + 310);
                *(uint32_u *)(((char *)(v39)) + 320) = *(uint32_u *)(((char *)(v38)) + 320);
                *(uint64_u *)(((char *)(v39)) + 312) = *(uint64_u *)(((char *)(v38)) + 312);
                v37 = v37 + 336;
            } while ((uint64_t)v38 + 336 != v36);
        }
    }
    v15->f0x0_32 = *(uint32_u *)v7->f0x0_64;
    *(uint32_u *)&g_149237d90 = 1;
    v40 = *(uint32_u *)&g_149237d18;
    v7->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_149237d18 = v40 + 1;
    *(ptr_u *)(g_149237cf0 + ((int64_t)v40 << 3)) = (void *)&g_149237d80;
    return;
}

uint64_t sub_140f91de0(void)
{
    uint32_t v1, v89, v94, v100, v105, v108;
    int32_t v2;
    int8_t v3, v4;
    struct s_140f91de0_32 *v5;
    uint64_t v6, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v38, v39, v43, v44, v48, v49, v53,
        v54, v58, v59, v63, v64, v68, v69, v73, v74, v78, v79, v83, v84, v88, v93, v98, v101, v106, v110,
        v113;
    float v7, v11, v16, v21, v26, v31, v36, v41, v46, v51, v56, v61, v66, v71, v76, v81, v86, v91, v96;
    uint128_t v8, v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v62, v67, v72, v77, v82, v87, v92,
        v97, v102, v103, v112;
    uint16_t v10;
    void *v15, *v20, *v25, *v30, *v35, *v40, *v45, *v50, *v55, *v60, *v65, *v70, *v75, *v80, *v85, *v90,
        *v95, *v99;
    struct s_14257c150_0 *v104;
    struct s_140f91de0_35 *v107;
    struct s_140f91de0_33 *v109;
    struct s_140f91de0_34 *v111;
    uint8_t local_28[16];
    uint8_t local_18[5];

    v1 = *(uint32_u *)&g_14abbef50;
    v2 = *(uint32_u *)&g_1491c1bcc - v1;
    *(uint32_u *)&g_1491c1bcc = v2;
    if (v2 > -1) {
        return v1;
    }
    sub_1409dad30(((struct s_140054df0_0 *)(local_18)), 1, 0);
    if (*(uint8_t *)&local_18[4] == 0) {
        *(uint32_u *)&g_1491f918c = *(uint32_u *)&g_1491f918c + 1;
    } else {
        v3 = *(uint8_t *)&g_1491f9188;
        v4 = *(uint8_t *)&g_1491ccd84;
        v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1491f9178));
        *(uint8_t *)&g_1491cb960 = 1;
        *(uint16_u *)&g_1491f9180 = 0;
        if (v4 != 1) {
            v6 = 0;
        } else {
            v7 = *(float_u *)&g_1491ccd78;
            if (!(v7 > 512.0f)) {
                v8 = (uint128_t)as_u32(v7);
            } else {
                *(uint32_u *)&g_1491ccd78 = 0x44000000;
                v8 = 0x44000000;
            }
            if (v3 == 0) {
                v6 = 0;
            } else {
                v9 = *(uint64_u *)&g_1491ccd70;
                *(uint16_u *)&g_1491f9180 = 1;
                v5->f0x0_64 = v9;
                v5->f0x8_32 = v8;
                v6 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
            }
        }
        v10 = (uint32_t)v3 << 6;
        if (*(uint8_t *)&g_1491ccd9c == 1) {
            v11 = *(float_u *)&g_1491ccd90;
            if (!(v11 > 512.0f)) {
                v12 = (uint128_t)as_u32(v11);
            } else {
                *(uint32_u *)&g_1491ccd90 = 0x44000000;
                v12 = 0x44000000;
            }
            if (v3 != 0) {
                v13 = *(uint64_u *)&g_1491ccd88;
                v14 = (uint16_t)v6;
                v6 = v14 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v15 = ((char *)((void *)v5)) + v14 * 12;
                *(uint64_u *)v15 = v13;
                *(uint32_u *)(((char *)(v15)) + 8) = v12;
            }
        }
        if (*(uint8_t *)&g_1491ccdb4 == 1) {
            v16 = *(float_u *)&g_1491ccda8;
            if (!(v16 > 512.0f)) {
                v17 = (uint128_t)as_u32(v16);
            } else {
                *(uint32_u *)&g_1491ccda8 = 0x44000000;
                v17 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v18 = *(uint64_u *)&g_1491ccda0;
                v19 = (uint16_t)v6;
                v6 = v19 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v20 = ((char *)((void *)v5)) + v19 * 12;
                *(uint64_u *)v20 = v18;
                *(uint32_u *)(((char *)(v20)) + 8) = v17;
            }
        }
        if (*(uint8_t *)&g_1491ccdcc == 1) {
            v21 = *(float_u *)&g_1491ccdc0;
            if (!(v21 > 512.0f)) {
                v22 = (uint128_t)as_u32(v21);
            } else {
                *(uint32_u *)&g_1491ccdc0 = 0x44000000;
                v22 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v23 = *(uint64_u *)&g_1491ccdb8;
                v24 = (uint16_t)v6;
                v6 = v24 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v25 = ((char *)((void *)v5)) + v24 * 12;
                *(uint64_u *)v25 = v23;
                *(uint32_u *)(((char *)(v25)) + 8) = v22;
            }
        }
        if (*(uint8_t *)&g_1491ccde4 == 1) {
            v26 = *(float_u *)&g_1491ccdd8;
            if (!(v26 > 512.0f)) {
                v27 = (uint128_t)as_u32(v26);
            } else {
                *(uint32_u *)&g_1491ccdd8 = 0x44000000;
                v27 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v28 = *(uint64_u *)&g_1491ccdd0;
                v29 = (uint16_t)v6;
                v6 = v29 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v30 = ((char *)((void *)v5)) + v29 * 12;
                *(uint64_u *)v30 = v28;
                *(uint32_u *)(((char *)(v30)) + 8) = v27;
            }
        }
        if (*(uint8_t *)&g_1491ccdfc == 1) {
            v31 = *(float_u *)&g_1491ccdf0;
            if (!(v31 > 512.0f)) {
                v32 = (uint128_t)as_u32(v31);
            } else {
                *(uint32_u *)&g_1491ccdf0 = 0x44000000;
                v32 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v33 = *(uint64_u *)&g_1491ccde8;
                v34 = (uint16_t)v6;
                v6 = v34 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v35 = ((char *)((void *)v5)) + v34 * 12;
                *(uint64_u *)v35 = v33;
                *(uint32_u *)(((char *)(v35)) + 8) = v32;
            }
        }
        if (*(uint8_t *)&g_1491cce14 == 1) {
            v36 = *(float_u *)&g_1491cce08;
            if (!(v36 > 512.0f)) {
                v37 = (uint128_t)as_u32(v36);
            } else {
                *(uint32_u *)&g_1491cce08 = 0x44000000;
                v37 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v38 = *(uint64_u *)&g_1491cce00;
                v39 = (uint16_t)v6;
                v6 = v39 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v40 = ((char *)((void *)v5)) + v39 * 12;
                *(uint64_u *)v40 = v38;
                *(uint32_u *)(((char *)(v40)) + 8) = v37;
            }
        }
        if (*(uint8_t *)&g_1491cce2c == 1) {
            v41 = *(float_u *)&g_1491cce20;
            if (!(v41 > 512.0f)) {
                v42 = (uint128_t)as_u32(v41);
            } else {
                *(uint32_u *)&g_1491cce20 = 0x44000000;
                v42 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v43 = *(uint64_u *)&g_1491cce18;
                v44 = (uint16_t)v6;
                v6 = v44 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v45 = ((char *)((void *)v5)) + v44 * 12;
                *(uint64_u *)v45 = v43;
                *(uint32_u *)(((char *)(v45)) + 8) = v42;
            }
        }
        if (*(uint8_t *)&g_1491cce44 == 1) {
            v46 = *(float_u *)&g_1491cce38;
            if (!(v46 > 512.0f)) {
                v47 = (uint128_t)as_u32(v46);
            } else {
                *(uint32_u *)&g_1491cce38 = 0x44000000;
                v47 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v48 = *(uint64_u *)&g_1491cce30;
                v49 = (uint16_t)v6;
                v6 = v49 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v50 = ((char *)((void *)v5)) + v49 * 12;
                *(uint64_u *)v50 = v48;
                *(uint32_u *)(((char *)(v50)) + 8) = v47;
            }
        }
        if (*(uint8_t *)&g_1491cce5c == 1) {
            v51 = *(float_u *)&g_1491cce50;
            if (!(v51 > 512.0f)) {
                v52 = (uint128_t)as_u32(v51);
            } else {
                *(uint32_u *)&g_1491cce50 = 0x44000000;
                v52 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v53 = *(uint64_u *)&g_1491cce48;
                v54 = (uint16_t)v6;
                v6 = v54 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v55 = ((char *)((void *)v5)) + v54 * 12;
                *(uint64_u *)v55 = v53;
                *(uint32_u *)(((char *)(v55)) + 8) = v52;
            }
        }
        if (*(uint8_t *)&g_1491cce74 == 1) {
            v56 = *(float_u *)&g_1491cce68;
            if (!(v56 > 512.0f)) {
                v57 = (uint128_t)as_u32(v56);
            } else {
                *(uint32_u *)&g_1491cce68 = 0x44000000;
                v57 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v58 = *(uint64_u *)&g_1491cce60;
                v59 = (uint16_t)v6;
                v6 = v59 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v60 = ((char *)((void *)v5)) + v59 * 12;
                *(uint64_u *)v60 = v58;
                *(uint32_u *)(((char *)(v60)) + 8) = v57;
            }
        }
        if (*(uint8_t *)&g_1491cce94 == 1) {
            v61 = *(float_u *)&g_1491cce88;
            if (!(v61 > 512.0f)) {
                v62 = (uint128_t)as_u32(v61);
            } else {
                *(uint32_u *)&g_1491cce88 = 0x44000000;
                v62 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v63 = *(uint64_u *)&g_1491cce80;
                v64 = (uint16_t)v6;
                v6 = v64 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v65 = ((char *)((void *)v5)) + v64 * 12;
                *(uint64_u *)v65 = v63;
                *(uint32_u *)(((char *)(v65)) + 8) = v62;
            }
        }
        if (*(uint8_t *)&g_1491cceac == 1) {
            v66 = *(float_u *)&g_1491ccea0;
            if (!(v66 > 512.0f)) {
                v67 = (uint128_t)as_u32(v66);
            } else {
                *(uint32_u *)&g_1491ccea0 = 0x44000000;
                v67 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v68 = *(uint64_u *)&g_1491cce98;
                v69 = (uint16_t)v6;
                v6 = v69 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v70 = ((char *)((void *)v5)) + v69 * 12;
                *(uint64_u *)v70 = v68;
                *(uint32_u *)(((char *)(v70)) + 8) = v67;
            }
        }
        if (*(uint8_t *)&g_1491ccec4 == 1) {
            v71 = *(float_u *)&g_1491cceb8;
            if (!(v71 > 512.0f)) {
                v72 = (uint128_t)as_u32(v71);
            } else {
                *(uint32_u *)&g_1491cceb8 = 0x44000000;
                v72 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v73 = *(uint64_u *)&g_1491cceb0;
                v74 = (uint16_t)v6;
                v6 = v74 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v75 = ((char *)((void *)v5)) + v74 * 12;
                *(uint64_u *)v75 = v73;
                *(uint32_u *)(((char *)(v75)) + 8) = v72;
            }
        }
        if (*(uint8_t *)&g_1491ccedc == 1) {
            v76 = *(float_u *)&g_1491cced0;
            if (!(v76 > 512.0f)) {
                v77 = (uint128_t)as_u32(v76);
            } else {
                *(uint32_u *)&g_1491cced0 = 0x44000000;
                v77 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v78 = *(uint64_u *)&g_1491ccec8;
                v79 = (uint16_t)v6;
                v6 = v79 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v80 = ((char *)((void *)v5)) + v79 * 12;
                *(uint64_u *)v80 = v78;
                *(uint32_u *)(((char *)(v80)) + 8) = v77;
            }
        }
        if (*(uint8_t *)&g_1491ccef4 == 1) {
            v81 = *(float_u *)&g_1491ccee8;
            if (!(v81 > 512.0f)) {
                v82 = (uint128_t)as_u32(v81);
            } else {
                *(uint32_u *)&g_1491ccee8 = 0x44000000;
                v82 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v83 = *(uint64_u *)&g_1491ccee0;
                v84 = (uint16_t)v6;
                v6 = v84 + 1;
                *(uint16_u *)&g_1491f9180 = v6;
                v85 = ((char *)((void *)v5)) + v84 * 12;
                *(uint64_u *)v85 = v83;
                *(uint32_u *)(((char *)(v85)) + 8) = v82;
            }
        }
        if (*(uint8_t *)&g_1491ccf0c == 1) {
            v86 = *(float_u *)&g_1491ccf00;
            if (!(v86 > 512.0f)) {
                v87 = (uint128_t)as_u32(v86);
            } else {
                *(uint32_u *)&g_1491ccf00 = 0x44000000;
                v87 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v88 = *(uint64_u *)&g_1491ccef8;
                v89 = (uint32_t)v6 + 1;
                *(uint16_u *)&g_1491f9180 = v89;
                v90 = ((char *)((void *)v5)) + (uint64_t)(uint16_t)v6 * 12;
                *(uint64_u *)v90 = v88;
                *(uint32_u *)(((char *)(v90)) + 8) = v87;
                v6 = v89;
            }
        }
        if (*(uint8_t *)&g_1491ccf24 == 1) {
            v91 = *(float_u *)&g_1491ccf18;
            if (!(v91 > 512.0f)) {
                v92 = (uint128_t)as_u32(v91);
            } else {
                *(uint32_u *)&g_1491ccf18 = 0x44000000;
                v92 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                v93 = *(uint64_u *)&g_1491ccf10;
                v94 = (uint32_t)v6 + 1;
                *(uint16_u *)&g_1491f9180 = v94;
                v95 = ((char *)((void *)v5)) + (uint64_t)(uint16_t)v6 * 12;
                *(uint64_u *)v95 = v93;
                *(uint32_u *)(((char *)(v95)) + 8) = v92;
                v6 = v94;
            }
        }
        if (*(uint8_t *)&g_1491ccf3c == 1) {
            v96 = *(float_u *)&g_1491ccf30;
            if (!(v96 > 512.0f)) {
                v97 = (uint128_t)as_u32(v96);
            } else {
                *(uint32_u *)&g_1491ccf30 = 0x44000000;
                v97 = 0x44000000;
            }
            if ((uint16_t)v6 < v10) {
                *(uint16_u *)&g_1491f9180 = v6 + 1;
                v98 = *(uint64_u *)&g_1491ccf28;
                v99 = ((char *)((void *)v5)) + (uint64_t)(uint16_t)v6 * 12;
                *(uint64_u *)v99 = v98;
                *(uint32_u *)(((char *)(v99)) + 8) = v97;
            }
        }
        if ((uint8_t)sub_1451ed070() != 0) {
            sub_144f8c5c0(local_28);
            v100 = *(uint32_u *)&g_1476d4a40 - 3;
            if (v100 > 2) {
                v101 = 16;
            } else {
                v101 = *(uint64_u *)(g_1466ce530 + ((uint64_t)v100 << 3));
            }
            v102 = v_fsub32x4(*(uint128_t *)local_28, *(uint128_u *)(g_1476d4a60 + v101));
            v103 = v_fmul32x4(v102, v102);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > 100.0f) goto L_b107;
        }
        sub_142577860(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e8898)));
        v104 = ((struct s_14257c150_0 *)(*(ptr_u *)&g_1491f9190));
        if (v104 != NULL) {
            sub_14257c150(((struct class_1461fd4e0 *)(v104)));
        }
        ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_143aa4740();
        if (*(uint8_t *)&g_1491f9490 == 0) {
            sub_142577860(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e88a0)));
        }
    L_b107:
        v105 = *(uint32_u *)&g_146bf46f8;
        *(uint8_t *)&g_1491cb960 = 0;
        *(uint32_u *)&g_1491c1bcc = 1000;
        if (__builtin_expect(!!((~v105 & 0x3fffff) == 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(0, "water_gps",   &v106);
            v107 = ((struct s_140f91de0_35 *)(*(ptr_u *)&g_14a9e8898));
            sub_145bb40a0(v107->f0xb8_32, ((void *)(v107->f0xc0_64)), local_28, v106);
            v108 = *(uint32_u *)local_28;
            *(uint32_u *)&g_146bf46f8 = v108;
            if ((~v108 & 0x3fffff) != 0) {
                sub_1451d0a60(local_28, v108, v107->f0xc_32);
                sub_144fefc40(&g_1491c1b90, *(uint32_u *)local_28, (__clobbered_r8 & 0xffffffffffff0000) | 20);
            }
        } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&g_1491c1ba0, *(uint128_u *)&g_1491c1bb0)) & 7) != 0) {
            v109 = ((struct s_140f91de0_33 *)(*(ptr_u *)&g_14a9e8898));
            v110 = sub_141244f50(v109->f0x10_32, ((void *)(v109->f0x88_64)), v105);
            if ((uint32_t)v110 != -1) {
                v111 = (struct s_140f91de0_34 *)sub_144f0ebb0(((struct class_1461fd2b0 *)(v109)), (uint32_t)v110);
                if (v111 != NULL) {
                    v112 = *(uint128_t *)v111->f0xe0_64;
                    *(uint128_t *)&g_1491c1ba0 = v112;
                    *(uint128_t *)&g_1491c1bb0 = v_fadd32x4(v112, *(uint128_u *)(((char *)((void *)v111)) + 96));
                }
            }
        }
        sub_141be2ff0();
    }
    v113 = sub_1409daae0(((struct s_140063cc0_0 *)(local_18)));
    return v113;
}

void sub_140f92690(void)
{
    *(uint32_u *)&g_1491c1bcc = 0;
    return;
}

void sub_140f926a0(void *a1)
{
    int32_t v1, v5, v8, v20;
    uint128_t v2, v17, v18;
    uint64_t v3, v9, v10, v11, v12, v15;
    uint32_t v4, v19;
    struct s_140f926a0_32 *v6;
    struct s_140f926a0_33 *v7;
    v256_t v13, v14, v16;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = *(uint32_u *)&g_149237cc0;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(uint32_u *)&g_149237ce8;
    *(v256_u *)&local_98[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((struct s_140f926a0_32 *)(*(ptr_u *)(g_149237ca0 + ((uint64_t)v4 << 3))));
        v7 = (struct s_140f926a0_33 *)v6->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_143a89290(v7->f0x0_32) == 0), 1)) {
            *(uint128_t *)local_98 = v_fadd32x4(v2, u128(0x437a0000437a0000, 0x437a0000437a0000));
            local_a8 = v_fadd32x4(v2, u128(0xc37a0000c37a0000, 0xc37a0000c37a0000));
            local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
            local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 32);
            if (__builtin_expect(!!((uint8_t)sub_143a88e30(((struct s_14001b8c0_0 *)(&local_c8)), ((struct s_14001b8c0_0 *)(&local_b8)), ((struct s_14001b8c0_0 *)(&local_a8)), ((struct s_14001b8c0_0 *)(local_98))) == 0), 1)) {
                v8 = v5 - 1;
                if (__builtin_expect(!!((int32_t)v4 < v8), 0)) {
                    v9 = (int32_t)v4;
                    v11 = (v9 << 3) + (uint64_t)&g_149237ca8;
                    v10 = v8 - v9;
                    v12 = (v10 + 3) & 0xfffffffffffffffc;
                    v13 = zext256_64(v10 - 1);
                    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), *(v256_u *)&local_98[16]);
                    v15 = 0;
                    do {
                        v16 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), *(v256_u *)&g_145f43780), *(v256_u *)&local_98[16]), v14), *(v256_u *)&g_145fc7000);
                        __unknown("unlifted vpmaskmovq mem=read",   v11,   v15,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
                        __unknown("unlifted vpmaskmovq mem=rw",   v11,   v15,   trunc128_256(v16),   v18,   extract128_256(v16, 128),   v17);
                        v15 = v15 + 4;
                    } while (v12 != v15);
                }
                v19 = v3 + 1;
                *(uint32_u *)&g_149237cc0 = v8;
                v6->f0x10_32 = 0;
                v6->f0x0_64 = 0;
                v7->f0xc_8 = 0;
                *(uint32_u *)&g_149237ce8 = v19;
                *(ptr_u *)(g_149237cc8 + ((int64_t)(int32_t)v3 << 3)) = v6;
                v4 = v4 - 1;
                v5 = v8;
                v3 = v19;
            }
        }
        v20 = v4 + 1;
        if (v20 >= v5) break;
        v4 = v20;
    }
    return;
}

uint64_t sub_140f92860(uint64_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    *(uint64_u *)&g_148758420 = 0;
    *(uint64_u *)&g_148758428 = a1;
    return (uint64_t)&g_1487583d0;
}
