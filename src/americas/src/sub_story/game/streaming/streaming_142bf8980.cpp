#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/script/script_1400c7190.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140152390.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6610.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/animation/animation_14036db30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_1404240e0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/control/control_14044dba0.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1404658b0.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/scene/scene_140575e50.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/scene/scene_1405761c0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe80.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/network/network_14079d990.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14089b7c0.h"
#include "americas/src/sub_story/game/script/script_1408aa5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e6d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88400.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/audio/audio_140be1af0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9670.h"
#include "americas/src/sub_story/game/network/network_140d3af70.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da57b0.h"
#include "americas/src/sub_story/game/system/system_140f3ff50.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/physics/physics_1412389b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/task/ai_14127a270.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412fcba0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/system/system_1413c2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b080.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784120.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/task/ai_1418697a0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/system/system_14193d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/stats/stats_141aad140.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fd20.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fe10.h"
#include "americas/src/sub_story/game/network/network_141b34160.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_141c3a600.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c80.h"
#include "americas/src/sub_story/game/scene/scene_141dac950.h"
#include "americas/src/sub_story/game/scene/scene_141daddc0.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/camera/camera_141fcdab0.h"
#include "americas/src/sub_story/game/camera/camera_141fcdc20.h"
#include "americas/src/sub_story/game/physics/physics_141fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_141fce1f0.h"
#include "americas/src/sub_story/game/camera/camera_141fce740.h"
#include "americas/src/sub_story/game/camera/camera_141fce7e0.h"
#include "americas/src/sub_story/game/camera/camera_141fce8d0.h"
#include "americas/src/sub_story/game/scene/scene_141fce9e0.h"
#include "americas/src/sub_story/game/scene/scene_141fced70.h"
#include "americas/src/sub_story/game/scene/scene_141fcedf0.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"
#include "americas/src/sub_story/game/task/ai_1420763d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_142532f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/task/ai_142670be0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_142751550.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/camera/camera_142761450.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e0f70.h"
#include "americas/src/sub_story/game/script/script_1429e82c0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_142be71e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7cc0.h"
#include "americas/src/sub_story/game/task/ai_143a92290.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5650.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6710.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4a9e0.h"
#include "americas/src/sub_story/game/audio/audio_143d588c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/scene/scene_14404e790.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440c94a0.h"
#include "americas/src/sub_story/game/camera/camera_144c9eca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e628b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef32a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f807d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/scene/scene_145253eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14535b600.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/script/script_1454aad70.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/network/network_14553c1b0.h"
#include "americas/src/sub_story/game/system/system_14556f880.h"
#include "americas/src/sub_story/game/peds/peds_1455b0540.h"
#include "americas/src/sub_story/game/peds/peds_1455b60f0.h"
#include "americas/src/sub_story/game/peds/peds_1455b6100.h"
#include "americas/src/sub_story/game/peds/peds_1455b6300.h"
#include "americas/src/sub_story/game/peds/peds_1455b6a70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14573cc10.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145972db0.h"
#include "americas/src/sub_story/game/animation/animation_145972ff0.h"
#include "americas/src/sub_story/game/scene/scene_145b97c80.h"

void sub_142bf8980(struct s_142bf8980_0 *a1)
{
    sub_140b87230(((struct class_1462e68f0 *)(a1)), (uint64_t)((~a1->f0xcc_32 & 0x3fffff) == 0) * 3 + 12);
    a1->f0x102_8 = a1->f0x102_8 & 0x7f;
    return;
}

void sub_142bf89c0(struct s_142bf89c0_0 *a1, uint32_t a2)
{
    int8_t v1;
    uint32_t v2;

    if (a2 == 12 || a2 == 15) {
        return;
    }
    v1 = a1->f0x102_8;
    if (v1 < 0) {
        return;
    }
    v2 = a1->f0xcc_32;
    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, v2) != 0 && a1->f0xc0_16 != 10) {
        a1->f0x102_8 = v1 | 0x80;
        sub_140b87230(((struct class_1462e68f0 *)(a1)), a2);
        if ((a1->f0xb4_32 & 0x3e) == 4) {
            sub_1415267d0(a1->f0x9c_32, 0, 0); return;
        }
    }
    return;
}

int32_t sub_142bf8a50(uint32_t a1)
{
    struct s_142bf8a50_32 *v1;
    uint32_t v2;

    v1 = (struct s_142bf8a50_32 *)sub_1450449c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

void sub_142bf8a70(uint32_t a1)
{
    struct s_142bf8a70_32 *v1;

    v1 = (struct s_142bf8a70_32 *)sub_1410d4cd0(a1);
    if (v1 != NULL) {
        v1->f0x1c_8 = v1->f0x1c_8 & 0xc7;
    }
    return;
}

void sub_142bf8a90(uint32_t a1, void *a2)
{
    struct s_142bf8a90_32 *v1;
    uint8_t v2;

    v1 = (struct s_142bf8a90_32 *)sub_1450449c0(a1);
    if (v1 == NULL) {
        v2 = *(uint8_t *)a2 & 0x80;
    } else {
        v2 = v1->f0x1c_8;
    }
    *(uint8_t *)a2 = v2;
    return;
}

void sub_142bf8ac0(struct s_144e258f0_0 *a1)
{
    struct s_142bf8ac0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142bf8ac0_32 *)sub_144e258f0(a1);
    if (v1 != NULL && v1->f0x170_64 != 0) {
        if (*(int16_u *)(v1->f0x1a8_64 + 52) >= 1) {
            v2 = 0;
            do {
                sub_140489190(v1, (uint16_t)v2, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                v3 = v2 + 1;
                v2 = v3;
            } while ((int16_t)v2 < *(int16_u *)(v1->f0x1a8_64 + 52));
        }
    }
    return;
}

int8_t sub_142bf8b20(struct s_142bf8b20_0 *a1)
{
    struct s_142bf8b20_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4, v5;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = (struct s_142bf8b20_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a1, local_a8);
        v3 = *(uint128_t *)local_a8;
        *(uint128_t *)local_88 = v_fmul32x4(v_fadd32x4(v3, *(uint128_u *)&local_a8[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
        v4 = v1->f0x8_64;
        *(ptr_u *)local_58 = &local_ac;
        *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_88[24] = v4 & 0xfffffffffffffff0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_58[40] = 0;
        v5 = sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v1)) + 16)), ((struct s_1453325c0_1 *)(local_88)), ((struct s_1453325c0_2 *)(local_58)));
        v2 = (as_f32(local_ac) > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) & ((uint32_t)v5 != 0);
    }
    return v2;
}

void sub_142bf8c20(struct s_142bf8c20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142bf8c20_32 *v4;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144dd11e0(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_142bf8cb0;
        local_38 = v2;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_30)));
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_142bf8c20_32 *)sub_144ed8740(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144ffea40(v4->f0x54_32) != 0) {
            sub_1451f2f80(((struct class_1462e6510 *)(a1)));
        }
    }
    return;
}

int32_t sub_142bf8cb0(void *a1)
{
    return sub_1401f6610(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 432))), ((void *)(*(uint64_u *)a1)));
}

void sub_142bf8cd0(uint32_t a1, uint8_t a2)
{
    struct s_142bf8cd0_32 *v1;

    v1 = (struct s_142bf8cd0_32 *)sub_144dd11e0(a1);
    if (v1 != NULL) {
        v1->f0x304_32 = (v1->f0x304_32 & 0xfbffffff) | ((uint32_t)a2 << 26);
    }
    return;
}

void sub_142bf8d00(uint32_t a1)
{
    struct s_142bf8d00_32 *v1;

    v1 = (struct s_142bf8d00_32 *)sub_144e34260(a1);
    if (v1 != NULL) {
        v1->f0x65_8 = v1->f0x65_8 | 1;
    }
    return;
}

void sub_142bf8d20(struct s_142bf8d20_0 *a1)
{
    struct s_1454f4350_0 *v1;

    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) != 0) {
        v1 = (struct s_1454f4350_0 *)sub_145162130(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1454f4350(v1, 0); return;
        }
    }
    return;
}

void sub_142bf8d70(uint32_t a1, uint8_t a2)
{
    struct s_142bf8d70_32 *v1;

    v1 = (struct s_142bf8d70_32 *)sub_144dd11e0(a1);
    if (v1 != NULL) {
        v1->f0x304_32 = (v1->f0x304_32 & 0xffffdfff) | ((uint32_t)a2 << 13);
    }
    return;
}

void sub_142bf8da0(uint32_t a1, uint32_t a2)
{
    struct s_142bf8da0_32 *v1;

    v1 = (struct s_142bf8da0_32 *)sub_144e8f970(a1);
    if (v1 != NULL) {
        v1->f0xbc_32 = a2;
    }
    return;
}

void sub_142bf8dc0(struct s_142bf8dc0_0 *a1)
{
    uint128_t xmm7;
    struct s_142bf8dc0_32 *v1;
    uint128_t v2, v21, v22, v23, v24, v29, v30, v31, v32, v37, v38, v39, v40, v45, v46, v47, v48;
    uint32_t v3, v5, v14, v50;
    void *v4, *v9, *v15, *v18, *v19, *v20, *v26, *v27, *v28, *v34, *v35, *v36, *v42, *v43, *v44, *v49;
    struct s_142bf8dc0_33 *v6;
    uint64_t v7, v10, v13, v16, v17, v25, v33, v41;
    uint16_t v8;
    uint8_t v11;
    struct s_142bf8dc0_34 *v12;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b51;
        v6 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v4)) + v5 * v1->f0x8_32 + 32)));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x60_64;
        }
        v9 = (void *)a1->f0x0_64;
        v8 = a1->f0x8_16;
        if (v8 != 0) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = ((struct s_14001b020_1 *)(((char *)(v9)) + (v10 << 4)));
                while (v12->f0x0_64 != v7) {
                    v10 = v10 + 1;
                    if (v8 == v10) {
                        if ((v11 & 1) != 0) goto continue_b51;
                        goto L_b14;
                    }
                    v12 = ((struct s_14001b020_1 *)(((char *)((void *)v12)) + 16));
                }
                v12->f0x8_32 = v12->f0x8_32 + 1;
                v10 = v10 + 1;
                v11 = 1;
            } while (v10 != v8);
            goto continue_b51;
        }
    L_b14:
        if (v8 != a1->f0xa_16) {
            v13 = v8;
        } else {
            v14 = (uint64_t)v8 + 16;
            v15 = (void *)sub_144d9c140(8, v14 << 4);
            v16 = (uint32_t)v8 << 4;
            memcpy(v15, v9, v16);
            v17 = (uint64_t)v15 + v16;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v17, 0) & 1) != 0) {
                *(uint64_u *)v17 = 0;
            }
            v18 = (void *)(v17 + 16);
            v19 = (void *)(v17 + 32);
            v20 = (void *)(v17 + 48);
            v21 = v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2);
            v22 = v_eq64x2(v_shuffle64x2((uint128_t)v17, (uint128_t)(uint64_t)v18, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v18 = 0;
            }
            v23 = (uint64_t)v21;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v23, v23, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v19 = 0;
            }
            v24 = v_eq64x2(v21, 0);
            if (((uint8_t)((v_shuffle32x4(v24, v24, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v20 = 0;
            }
            v25 = v17 + 64;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v25, 0) & 1) != 0) {
                *(uint64_u *)v25 = 0;
            }
            v26 = (void *)(v17 + 80);
            v27 = (void *)(v17 + 96);
            v28 = (void *)(v17 + 112);
            v29 = v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2);
            v30 = v_eq64x2(v_shuffle64x2((uint128_t)v25, (uint128_t)(uint64_t)v26, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v30, v30, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v26 = 0;
            }
            v31 = (uint64_t)v29;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v31, v31, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v27 = 0;
            }
            v32 = v_eq64x2(v29, 0);
            if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            v33 = v17 + 128;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v33, 0) & 1) != 0) {
                *(uint64_u *)v33 = 0;
            }
            v34 = (void *)(v17 + 144);
            v35 = (void *)(v17 + 160);
            v36 = (void *)(v17 + 176);
            v37 = v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2);
            v38 = v_eq64x2(v_shuffle64x2((uint128_t)v33, (uint128_t)(uint64_t)v34, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v38, v38, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v34 = 0;
            }
            v39 = (uint64_t)v37;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v39, v39, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v35 = 0;
            }
            v40 = v_eq64x2(v37, 0);
            if (((uint8_t)((v_shuffle32x4(v40, v40, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v36 = 0;
            }
            v41 = v17 + 192;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v41, 0) & 1) != 0) {
                *(uint64_u *)v41 = 0;
            }
            v42 = (void *)(v17 + 208);
            v43 = (void *)(v17 + 224);
            v44 = (void *)(v17 + 240);
            v45 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2);
            v46 = v_eq64x2(v_shuffle64x2((uint128_t)v41, (uint128_t)(uint64_t)v42, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v46, v46, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v42 = 0;
            }
            v47 = (uint64_t)v45;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v47, v47, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v43 = 0;
            }
            v48 = v_eq64x2(v45, 0);
            if (((uint8_t)((v_shuffle32x4(v48, v48, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v44 = 0;
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            a1->f0xa_16 = v14;
            a1->f0x0_64 = (uint64_t)v15;
            v13 = a1->f0x8_16;
            v9 = v15;
        }
        a1->f0x8_16 = v13 + 1;
        v49 = ((char *)(v9)) + ((uint32_t)(uint16_t)v13 << 4);
        *(uint64_u *)v49 = v7;
        *(uint32_u *)(((char *)(v49)) + 8) = 1;
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
    continue_b51:
        v50 = v3 + 1;
        v3 = v50;
    } while (v3 < v1->f0xc_32);
    return;
}

void sub_142bf9210(struct s_142bf9210_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x4f2_16;
    if (((uint8_t)v1 & 4) == 0) {
        a1->f0x4f2_16 = (uint32_t)v1 | 4;
    }
    return;
}

int8_t sub_142bf9220(struct s_143b4a500_0 *a1, struct s_142bf9220_1 *a2)
{
    uint64_t v1;

    v1 = sub_143b4a9e0(a1, ((struct s_143b4a9e0_1 *)(a2)));
    if ((uint8_t)v1 != 0) {
        if (a2->f0x4bc_32 != -1) {
            v1 = sub_14109d5b0();
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

struct class_146504de0 *class_146504de0::vf0(uint32_t a2)
{
    struct s_142bf9250_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999edc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146504de0__vf1(void)
{
    return *(uint32_u *)&g_14999edd4;
}

void sub_142bf9330(uint32_t a1)
{
    uint32_t v1, v8, v16, v20, v29, v32, v33, v34, v35, v36, v37, v38;
    void *v2, *v5, *v6, *v9, *v12, *v13, *v19, *v21, *v31;
    uint64_t v3, v4, v7, v10, v11, v14, v17, v18, v22, v23, v24, v25, v27, v30;
    struct s_142bf9330_33 *v15;
    struct s_1450cb0e0_0 *v26;
    struct s_142bf9330_32 *v28;

    if (a1 == 1) {
        v1 = *(uint32_u *)&g_147c1cc24;
        *(uint32_u *)&g_14926a98c = 0;
        *(uint64_u *)&g_14926a998 = 0;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_147c1cc28;
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
            v4 = 0;
            do {
                v5 = ((char *)(v2)) + v4;
                *(uint32_u *)(((char *)(v5)) + 4) = 0;
                v6 = ((char *)(v5)) + 8;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)v6 = 0;
                *(uint32_u *)v5 = 0;
                v4 = v4 + 40;
            } while (v3 != v4);
        }
        v8 = *(uint32_u *)&g_147c1cc4c;
        *(uint32_u *)&g_147c1cc3c = 0;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_147c1cc50;
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
            v11 = 0;
            do {
                v12 = ((char *)(v9)) + v11;
                *(uint32_u *)(((char *)(v12)) + 4) = 0;
                v13 = ((char *)(v12)) + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v12 = 0;
                v11 = v11 + 40;
            } while (v10 != v11);
        }
        v15 = ((struct s_141fcdc20_32 *)(*(ptr_u *)&g_147c1ccc8));
        v16 = *(uint32_u *)&g_147c1ccc4;
        *(uint32_u *)&g_147c1cc64 = 0;
        if (v16 != 0) {
            v17 = ((uint64_t)v16 << 5) + ((uint64_t)v16 << 7);
            v18 = 0;
            do {
                v19 = *(ptr_u *)(((char *)((void *)v15)) + v18);
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 1);
                }
                v18 = v18 + 160;
            } while (v17 != v18);
            v15 = ((struct s_141fcdc20_32 *)(*(ptr_u *)&g_147c1ccc8));
            v20 = *(uint32_u *)&g_147c1ccc4;
            if (v20 != 0) {
                v21 = ((char *)((void *)v15)) + 39;
                v22 = ((uint64_t)v20 << 5) + ((uint64_t)v20 << 7);
                do {
                    v15->f0x94_32 = 0;
                    v23 = v15->f0x98_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    v15->f0x90_32 = 0;
                    v15->f0x98_64 = 0;
                    v15->f0x84_32 = 0;
                    v24 = v15->f0x88_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    v15->f0x80_32 = 0;
                    v15->f0x88_64 = 0;
                    v25 = v15->f0x78_64;
                    if (v25 != 0) {
                        ((fn_t)v25)((uint64_t)v21 & 0xfffffffffffffff0);
                    }
                    v26 = (struct s_1450cb0e0_0 *)v15->f0x0_64;
                    if (v26 != NULL) {
                        sub_1450cb0e0(v26, v15);
                    }
                    v15->f0x0_64 = 0;
                    v15 = ((struct s_141fcdc20_32 *)(((char *)((void *)v15)) + 160));
                    v21 = ((char *)(v21)) + 160;
                    v22 = v22 - 160;
                } while (v22 != 0);
                v15 = ((struct s_141fcdc20_32 *)(*(ptr_u *)&g_147c1ccc8));
            }
        }
        *(uint32_u *)&g_147c1ccc4 = 0;
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint64_u *)&g_147c1ccc8 = 0;
        *(uint32_u *)&g_147c1cca4 = 0;
        *(uint32_u *)&g_147c1ccc0 = 0;
        v27 = *(uint64_u *)&g_147c1cca8;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint64_u *)&g_147c1cca8 = 0;
        *(uint32_u *)&g_147c1cca0 = 0;
    } else {
        if (__builtin_expect(!!(a1 != 8), 0)) {
            sub_143ae5bf0(a1); return;
        }
        v28 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
        *(uint8_t *)&g_1498f14b8 = 0;
        v29 = v28->f0xc_32;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = (void *)v28->f0x28_64;
            v32 = v28->f0x30_32;
            v30 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v31)) + ((uint64_t)((uint32_t)v30 & 0x1ffff) << 2)) & v32) == 0) break;
                v33 = (uint32_t)v30 + 1;
                if (v29 == v33) goto L_b46;
                v30 = v33;
            }
        }
        for (;;) {
        continue_b45:
            if ((uint32_t)v30 == v29) break;
            sub_141363ea0(((struct class_1462e6510 *)(v28->f0x8_32 * (uint32_t)v30 + v28->f0x0_64)), 0);
            v34 = v28->f0xc_32;
            v35 = v30 + 1;
            v36 = v34 > v35 ? v34 : v35;
            v37 = v36 - 1;
            for (;;) {
                if (v37 == (uint32_t)v30) break;
                v38 = (uint32_t)v30 + 1;
                if ((~*(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2)) & v28->f0x30_32) == 0) {
                    v30 = v38;
                    goto continue_b45;
                }
                v30 = v38;
            }
            v30 = v36;
        }
    L_b46:
        sub_14150b0c0(0xffffffff, 0);
        sub_142bf9630();
    }
    sub_143ae5bf0(a1); return;
}

void sub_142bf9630(void)
{
    void *v1, *v5, *v6, *v10, *v11, *v15, *v16, *v20, *v21, *v25, *v26, *v30, *v31, *v36, *v40, *v44,
        *v45, *v51, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69;
    uint32_t v2, v7, v12, v17, v22, v27, v38, v41, v42, v43, v46, v47, v48, v49, v50;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v35, v39, v52, v53;
    uint16_t v32;
    struct s_142bf9630_32 *v37;

    sub_142bf9b20();
    v1 = *(ptr_u *)&g_147c229a0;
    v2 = *(uint32_u *)&g_147c2299c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                sub_14139b230(((struct s_14139b230_0 *)(((char *)(v5)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147c229a0;
    }
    *(uint32_u *)&g_147c2299c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v6 = *(ptr_u *)&g_147c229b0;
    v7 = *(uint32_u *)&g_147c229ac;
    *(uint64_u *)&g_147c229a0 = 0;
    *(uint32_u *)&g_147c22998 = 0;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v6)) + v9);
            if (v10 != NULL) {
                sub_14139b230(((struct s_14139b230_0 *)(((char *)(v10)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = *(ptr_u *)&g_147c229b0;
    }
    *(uint32_u *)&g_147c229ac = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    v11 = *(ptr_u *)&g_147c229c0;
    v12 = *(uint32_u *)&g_147c229bc;
    *(uint64_u *)&g_147c229b0 = 0;
    *(uint32_u *)&g_147c229a8 = 0;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v11)) + v14);
            if (v15 != NULL) {
                sub_14139b230(((struct s_14139b230_0 *)(((char *)(v15)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
        v11 = *(ptr_u *)&g_147c229c0;
    }
    *(uint32_u *)&g_147c229bc = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    v16 = *(ptr_u *)&g_147c229d0;
    v17 = *(uint32_u *)&g_147c229cc;
    *(uint64_u *)&g_147c229c0 = 0;
    *(uint32_u *)&g_147c229b8 = 0;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 3;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(((char *)(v16)) + v19);
            if (v20 != NULL) {
                sub_14139b230(((struct s_14139b230_0 *)(((char *)(v20)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            }
            v19 = v19 + 8;
        } while (v18 != v19);
        v16 = *(ptr_u *)&g_147c229d0;
    }
    *(uint32_u *)&g_147c229cc = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    v21 = *(ptr_u *)&g_147c229e0;
    v22 = *(uint32_u *)&g_147c229dc;
    *(uint64_u *)&g_147c229d0 = 0;
    *(uint32_u *)&g_147c229c8 = 0;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(((char *)(v21)) + v24);
            if (v25 != NULL) {
                sub_14139b230(((struct s_14139b230_0 *)(((char *)(v25)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 24);
            }
            v24 = v24 + 8;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_147c229e0;
    }
    *(uint32_u *)&g_147c229dc = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    v26 = *(ptr_u *)&g_147c228f0;
    v27 = *(uint32_u *)&g_147c228ec;
    *(uint64_u *)&g_147c229e0 = 0;
    *(uint32_u *)&g_147c229d8 = 0;
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        v29 = 0;
        do {
            v30 = *(ptr_u *)(((char *)(v26)) + v29);
            if (v30 != NULL) {
                VCALL(v30, 0)(v30, 1);
            }
            v29 = v29 + 8;
        } while (v28 != v29);
        v26 = *(ptr_u *)&g_147c228f0;
    }
    *(uint32_u *)&g_147c228ec = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    v31 = *(ptr_u *)&g_147c228c0;
    v32 = *(uint16_u *)&g_147c228c8;
    *(uint64_u *)&g_147c228f0 = 0;
    *(uint32_u *)&g_147c228e8 = 0;
    *(v256_u *)&g_147c22900 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c22910 = v256(0, 0, 0, 0);
    if (v32 != 0) {
        v33 = (uint32_t)v32 << 4;
        v34 = 0;
        do {
            v35 = (uint64_t)v31 + v34 + 8;
            sub_1454352a0(((struct s_14002cd70_0 *)(*(uint64_u *)v35)));
            v36 = *(ptr_u *)v35;
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            v34 = v34 + 16;
        } while (v33 != v34);
        v31 = *(ptr_u *)&g_147c228c0;
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    v37 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147c22df0));
    *(uint64_u *)&g_147c228c0 = 0;
    *(uint16_u *)&g_147c228c8 = 0;
    *(uint16_u *)&g_147c228d0 = 0;
    v38 = v37->f0xc_32;
    if (v38 == 0) {
        v39 = 0;
    } else {
        v40 = (void *)v37->f0x28_64;
        v41 = v37->f0x30_32;
        v39 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v40)) + ((uint64_t)((uint32_t)v39 & 0x1ffff) << 2)) & v41) == 0) break;
            v42 = (uint32_t)v39 + 1;
            if (v38 == v42) goto L_b71;
            v39 = v42;
        }
    }
    v43 = v38;
    while ((uint32_t)v39 != v38) {
        v44 = (void *)v37->f0x0_64;
        if (v44 != NULL) {
            v45 = ((char *)(v44)) + v37->f0x8_32 * (uint32_t)v39;
            VCALL(v45, 0)(v45, 1);
            v43 = v37->f0xc_32;
        }
        v46 = v39 + 1;
        v47 = v43 > v46 ? v43 : v46;
        v48 = v47 - 1;
        for (;;) {
            if (v48 == (uint32_t)v39) {
                v39 = v47;
                break;
            }
            v49 = (uint32_t)v39 + 1;
            if ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)(v49 & 0x1ffff) << 2)) & v37->f0x30_32) == 0) {
                v39 = v49;
                break;
            }
            v39 = v49;
        }
    }
L_b71:
    v50 = *(uint32_u *)&g_147c22880;
    if (v50 == 0) {
        *(uint32_u *)&g_147c22884 = 0;
        sub_142bf9bf0(); return;
    }
    v51 = *(ptr_u *)&g_147c22888;
    v52 = (uint64_t)v50 * 272;
    v53 = 0;
    do {
        v54 = ((char *)(v51)) + v53;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = ((char *)(v54)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = ((char *)(v54)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = ((char *)(v54)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = ((char *)(v54)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = ((char *)(v54)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = ((char *)(v54)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = ((char *)(v54)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = ((char *)(v54)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = ((char *)(v54)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = ((char *)(v54)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = ((char *)(v54)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = ((char *)(v54)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = ((char *)(v54)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = ((char *)(v54)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = ((char *)(v54)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v53 = v53 + 272;
    } while (v52 != v53);
    *(uint32_u *)&g_147c22884 = 0;
    sub_142bf9bf0(); return;
}

void sub_142bf9b20(void)
{
    struct s_14573cc10_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    void *v5, *v7, *v8;

    v1 = ((struct s_14573cc10_0 *)(*(ptr_u *)&g_147c228e0));
    v2 = *(uint32_u *)&g_147c228dc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_14573cc10(v1);
            v1 = ((struct s_14573cc10_0 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = ((struct s_14573cc10_0 *)(*(ptr_u *)&g_147c228e0));
        v4 = *(uint32_u *)&g_147c228dc;
        if (v4 != 0) {
            v5 = ((char *)((void *)v1)) + 32;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
            do {
                *(uint32_u *)(((char *)(v5)) - 12) = 0;
                v7 = ((char *)(v5)) - 8;
                v8 = *(ptr_u *)v7;
                if (__builtin_expect(!!(v5 != v8 && v8 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)(((char *)(v5)) - 16) = 1;
                *(uint64_u *)v7 = 0;
                v5 = ((char *)(v5)) + 48;
                v6 = v6 - 48;
            } while (v6 != 0);
            v1 = ((struct s_14573cc10_0 *)(*(ptr_u *)&g_147c228e0));
        }
    }
    *(uint32_u *)&g_147c228dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147c228e0 = 0;
    *(uint32_u *)&g_147c228d8 = 0;
    return;
}

void sub_142bf9bf0(void)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = *(uint32_u *)&g_1499a7edc;
    if (v1 == 0) {
        *(uint32_u *)&g_1499a7ef4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1499a7ee0;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        *(uint32_u *)(((char *)(v5)) + 4) = 0;
        v6 = ((char *)(v5)) + 8;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v5 = 0;
        v4 = v4 + 40;
    } while (v3 != v4);
    *(uint32_u *)&g_1499a7ef4 = 0;
    return;
}

void sub_142bf9c60(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v14, v15, v16, v18, v22;
    void *v9, *v11, *v13, *v17, *v19;
    uint64_t v10, v12, v20, v21;

    v1 = *(uint32_u *)&g_14926a99c;
    v2 = *(uint32_u *)&g_14926a988;
    v3 = a1 + v1;
    v4 = v3 - (v3 < v2 ? 0 : v2);
    if (__builtin_expect(!!(v1 != v4), 0)) {
        v5 = *(uint32_u *)&g_14926a998;
        v6 = v2 - 1;
        v7 = v5 - 1;
        if ((v7 < v6 ? v7 : v6) == v4) {
            v8 = v4;
            *(uint32_u *)&g_14926a998 = v8;
            return;
        }
        v9 = *(ptr_u *)&g_14926a990;
        v10 = (uint64_t)v4 << 2;
        v11 = ((char *)(v9)) + v10;
        if (__builtin_expect(!!(v4 >= v5), 0)) {
            v12 = (uint64_t)*(uint32_u *)&g_14926a98c << 2;
            v13 = ((char *)(v11)) + 4;
            if ((uint64_t)v13 == (uint64_t)v9 + v12) {
                v14 = v5;
            } else {
                memmove(v11, v13, v12 - v10 - 4);
                v14 = *(uint32_u *)&g_14926a998;
            }
            if (v14 == 0) {
                v15 = *(uint32_u *)&g_14926a988 - 1;
                v16 = *(uint32_u *)&g_14926a998 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                *(uint32_u *)&g_14926a998 = v8;
                return;
            }
            v17 = *(ptr_u *)&g_14926a990;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(*(uint32_u *)&g_14926a988 - 1) << 2)) = *(uint32_u *)v17;
            v18 = *(uint32_u *)&g_14926a998;
            if (__builtin_expect(!!(v18 < 2), 0)) {
                v16 = *(uint32_u *)&g_14926a998 - 1;
                v15 = *(uint32_u *)&g_14926a988 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                *(uint32_u *)&g_14926a998 = v8;
                return;
            }
            v11 = *(ptr_u *)&g_14926a990;
            v19 = ((char *)(v11)) + 4;
            v20 = ((uint64_t)v18 << 2) - 4;
        } else {
            v21 = (uint64_t)v5 << 2;
            v19 = ((char *)(v11)) + 4;
            if ((uint64_t)v19 == (uint64_t)v9 + v21) {
                v15 = *(uint32_u *)&g_14926a988 - 1;
                v16 = *(uint32_u *)&g_14926a998 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                *(uint32_u *)&g_14926a998 = v8;
                return;
            }
            v20 = v21 - v10 - 4;
        }
        memmove(v11, v19, v20);
        v15 = *(uint32_u *)&g_14926a988 - 1;
        v16 = *(uint32_u *)&g_14926a998 - 1;
        v8 = v16 >= v15 ? v15 : v16;
        *(uint32_u *)&g_14926a998 = v8;
    } else {
        v22 = v1 + 1;
        *(uint32_u *)&g_14926a99c = v22 - (v22 >= v2 ? v2 : 0);
    }
    return;
}

void sub_142bf9d80(void)
{
    struct s_142bf9d80_32 *v1;
    int32_t v2, v5, v6, v10, v11, v12, v13, v14;
    uint64_t v3;
    void *v4, *v7, *v8, *v9;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b19:
        if ((uint32_t)v3 == v2) {
            return;
        }
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = ((char *)(v7)) + 180;
        if ((*(uint32_u *)v8 & 0x3e) == 10) {
            if (sub_140b82e60(v7) != 0) {
                v9 = (void *)sub_140b82e60(v7);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 27))(v9)   != 0) {
                    if (sub_142750f80(v7) != 0) {
                        if ((*(uint8_t *)(sub_142750f80(v7) + 36) & 8) != 0) goto L_b14;
                    }
                }
            }
            if ((uint8_t)sub_144fbbe40(*(uint32_u *)v8, *(uint32_u *)(((char *)(v7)) + 204)) == 0) {
                sub_141363ea0(((struct class_1462e6510 *)(v7)), 0);
            } else {
                sub_1450df6c0(((struct class_1462e6510 *)(v7)), 0);
            }
        }
    L_b14:
        v10 = v1->f0xc_32;
        v11 = v3 + 1;
        v12 = v10 > v11 ? v10 : v11;
        v13 = v12 - 1;
        for (;;) {
            if (v13 == (uint32_t)v3) break;
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                goto continue_b19;
            }
            v3 = v14;
        }
        v3 = v12;
    }
}

void sub_142bf9ea0(void)
{
    struct s_142bf9ea0_32 *v1;
    int32_t v2, v5, v6, v8, v9, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b15:
        if ((uint32_t)v3 == v2) {
            return;
        }
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = *(uint32_u *)(((char *)(v7)) + 180);
        if ((v8 & 0x3e) == 4) {
            if ((uint8_t)sub_144fbbe40(v8, *(uint32_u *)(((char *)(v7)) + 204)) == 0) {
                sub_141363ea0(((struct class_1462e6510 *)(v7)), 0);
            } else {
                sub_1450df6c0(((struct class_1462e6510 *)(v7)), 0);
            }
        }
        v9 = v1->f0xc_32;
        v10 = v3 + 1;
        v11 = v9 > v10 ? v9 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) break;
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                goto continue_b15;
            }
            v3 = v13;
        }
        v3 = v11;
    }
}

void sub_142bf9f70(struct s_142bf9f70_0 *a1)
{
    struct s_142bf9f70_32 *v1;
    int32_t v2, v5, v6, v11, v12, v13, v14, v15;
    uint64_t v3, v8, v9, v10;
    void *v4, *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4590));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0);
        local_78 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_78, &local_88);
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        if (v8 == 0) {
            local_68 = local_88;
            v10 = ((fn_t)v9)(&local_68, &local_88);
        } else {
            local_58 = local_88;
            v10 = ((fn_t)v9)(v8, &local_58);
        }
        if ((uint8_t)v10 != 0) {
            sub_140f87600(((struct class_1462e6510 *)(v7)));
        }
        v11 = v1->f0xc_32;
        v12 = v3 + 1;
        v13 = v11 > v12 ? v11 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v15 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}

__regs_t sub_142bfa0a0(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v5, v9, v10, v20, v28, v36, v38, v39, v40, v41, v43;
    uint8_t v3;
    uint128_t v4, v15;
    struct s_142bfa0a0_32 *v6;
    uint32_t v7, v8, v11, v12, v13, v17, v19, v22, v23, v24, v30, v31, v33, v35, v44, v46, v47;
    float v14;
    int32_t v16, v18;
    struct s_142bfa0a0_33 *v21;
    void *v25, *v26, *v27, *v34, *v37;
    bool v29;
    struct s_142bfa0a0_34 *v32;
    struct s_142bfa0a0_35 *v42;
    struct s_142bfa0a0_36 *v45;
    uint8_t local_6b;
    uint16_t local_6a;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    *(uint32_u *)&g_147c1cf9c = 0;
    v1 = *(uint64_u *)&g_147c1cfa0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147c1cfa8)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_147c1cfa0 = (void *)&g_147c1cfa8;
    *(uint32_u *)&g_147c1cf98 = 128;
    *(uint32_u *)&g_147c1efe8 = 0;
    *(uint8_t *)&g_147c1efec = 0;
    *(uint8_t *)&g_147c1efed = 0;
    *(uint8_t *)&g_147c1efee = 0;
    *(uint8_t *)&g_147c1efef = 0;
    *(uint8_t *)&g_147c1eff0 = 0;
    v2 = sub_144f92d40(sub_145073c10(), 0, 0);
    v3 = *(uint8_t *)&g_14ab83d33;
    local_6b = (uint8_t)sub_144f862f0();
    ((uint64_t (*)(FD_ANYARGS))sub_144f8c5c0)(&local_58,   &v4);
    v5 = sub_1400c7190();
    v6 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
    v7 = v6->f0xc_32;
    v8 = v6->f0x10_32;
    if ((uint8_t)v5 == 0) {
        v9 = v7;
        v10 = (int32_t)v8 > 8 ? v8 >> 3 : (uint32_t)(v8 != 0);
    } else {
        *(uint32_u *)&g_147c1efb4 = 0;
        v9 = v8;
        v10 = v8;
    }
    v11 = *(uint32_u *)&g_14926a988;
    v12 = *(uint32_u *)&g_14926a998;
    v13 = *(uint32_u *)&g_14926a99c;
    v14 = (float)(int64_t)(uint64_t)v11 * 0.65f;
    v15 = insert128(v4, as_u32(v14), 0, 32);
    v16 = f32_to_i32_trunc(v14) + v13 - ((v12 < v13 ? v11 : 0) + v12);
    v17 = v16 >> 31;
    v18 = ~v17 & v16;
    v19 = *(uint32_u *)&g_1469c5204;
    v20 = v18 >= (int32_t)v9 ? (uint32_t)v9 : (uint32_t)v18;
    if (__builtin_expect(!!(v19 == 0x1ffff), 0)) {
        v21 = (struct s_142bfa0a0_33 *)(uint64_t)v17;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v22 = v19 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) == 0) {
            v24 = v23 & 0x7fe0000;
            if (v24 == (v19 & 0xfffe0000)) {
                v25 = (void *)v21->f0x0_64;
                if (__builtin_expect(!!(v25 != NULL), 1)) {
                    v26 = ((char *)(v25)) + v22 * v21->f0x8_32;
                    v27 = ((char *)(v26)) + 192;
                    local_6a = *(uint16_u *)v27;
                    v21 = (struct s_142bfa0a0_33 *)((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0x54d99b25, ((uint64_t)v24 & 0xffffffffffffff00) | 1,   &v15);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v21 == 0), 1)) {
                        if (local_6a != 10) goto L_b14;
                    } else if (*(uint16_u *)v27 != 10 && (*(uint8_t *)(((char *)(v26)) + 256) & 7) == 0) goto L_b14;
                }
            }
        }
    }
    *(uint32_u *)&g_1469c5204 = 0x1ffff;
    *(uint32_u *)&g_147c1efc4 = 0;
L_b14:
    if ((int32_t)v10 < 1) {
        return __regs(  (uint64_t)v21,   v15);
    }
    v28 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v3 ^ 1));
    for (;;) {
        v29 = (int32_t)v9 > 0;
        if (!v29 && (int32_t)v20 < 1) break;
        v30 = *(uint32_u *)&g_147c1efb4;
        if (v30 < v7) {
            v31 = v30;
        } else {
            *(uint32_u *)&g_147c1efb4 = 0;
            v31 = 0;
        }
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4590));
        v33 = v31 & 0x1ffff;
        v34 = (void *)v32->f0x0_64;
        v35 = ~*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & v32->f0x30_32;
        if (((v34 == NULL) | (v35 != 0)) != 0) goto continue_b31;
        v36 = ((uint64_t)v35 & 0xffffffffffffff00) | local_6b;
        v37 = ((char *)(v34)) + v33 * v32->f0x8_32;
        local_68 = local_58;
        v38 = ((int32_t (*)(FD_ANYARGS))sub_142bfa3c0)(v37, &local_68, v36, v28,   &v15);
        v39 = (uint32_t)v38;
        v40 = *(int32_u *)(g_146752ca0 + (v39 << 2)) + (uint64_t)g_146752ca0;
        switch (v39) {
        case 0:
            v31 = *(uint32_u *)&g_147c1efb4;
            v10 = (uint32_t)v10 - 1;
            goto continue_b31;
        case 1:
            *(uint8_t *)&g_147c1efee = 1;
            v9 = (uint32_t)(v9 - 1);
            if (__builtin_expect(!!(!v29), 1)) {
                v31 = *(uint32_u *)&g_147c1efb4;
                v10 = (uint32_t)v10 - 1;
                goto continue_b31;
            }
            break;
        case 2:
            *(uint8_t *)&g_147c1eff0 = 1;
            break;
        case 3:
            *(uint8_t *)&g_147c1efef = 1;
            v41 = (uint32_t)(v20 - 1);
            if ((int32_t)v20 < 1) {
                v31 = *(uint32_u *)&g_147c1efb4;
                v10 = (uint32_t)v10 - 1;
                v20 = v41;
                goto continue_b31;
            }
            v20 = v41;
            break;
        default:
            __indirect_jump(__undef64(),   v40,   v28,   v39,   g_146752ca0,   v20,   v10,   v9,   v37,   v7);
        }
        v42 = (struct s_142bfa0a0_35 *)((void * (*)(FD_ANYARGS))sub_141fcdab0)(  &v15);
        v43 = *(uint64_u *)(((char *)(v37)) + 8) & 0xfffffffffffffff0;
        if (v43 == 0) {
            v44 = 0x1ffff;
        } else {
            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v46 = (uint32_t)((v43 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            v44 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
        }
        v42->f0x0_32 = v44;
        v42->f0x4_32 = v38;
        v31 = *(uint32_u *)&g_147c1efb4;
        v10 = (uint32_t)v10 - 1;
    continue_b31:
        v47 = v31 + 1;
        *(uint32_u *)&g_147c1efb4 = v47;
        if (__builtin_expect(!!((int32_t)v10 <= 0), 1)) {
            v21 = (struct s_142bfa0a0_33 *)(uint64_t)v47;
            break;
        }
        v21 = (struct s_142bfa0a0_33 *)(uint64_t)v47;
    }
    return __regs(  (uint64_t)v21,   v15);
}

int32_t sub_142bfa3c0(struct s_142bfa3c0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2, *v28, *v37;
    uint32_t v3, v6, v7, v9, v13, v21, v25, v27, v41, v42, v45, v47, v49, v118;
    uint8_t v4, v8, v11, v14, v15, v22, v23, v36;
    struct s_142bfa3c0_32 *v5;
    uint64_t v10, v24, v44;
    struct s_142bfa3c0_33 *v12;
    uint128_t v16, v17, v18, v19, v29, v30, v32, v33, v34, v35, v38, v39, v40, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115;
    float v20, v101, v102, v103, v104, v110;
    struct s_142bfa3c0_35 *v26;
    struct s_142bfa3c0_34 *v31;
    bool v43, v46, v51, v55;
    int64_t v48, v50, v52, v53, v54;
    struct s_142bfa3c0_36 *v116;
    struct s_142bfa3c0_37 *v117;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((v_shl64x2(v_zext32to64x2(a1->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_14556f880(v3) != 0) {
        return 3;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 256) & 7) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)(((char *)(v1)) + 176);
    if ((v4 & 0xc) != 0) {
        return 0;
    }
    v5 = (struct s_142bfa3c0_32 *)sub_144de6230(v3);
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e628b0(v3) != 0 && !(((uint32_t)0x80000c >> ((uint32_t)(*(uint8_t *)(((char *)(v1)) + 180) >> 1) & 0x1f)) & 1) && *(uint64_u *)(((char *)(v1)) + 224) == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf62_off1() == 0) {
        return 0;
    }
    v6 = *(uint32_u *)(((char *)(v1)) + 180);
    v7 = v6 & 0x3e;
    if (__builtin_expect(!!(v7 == 4), 1)) {
        v8 = a3;
        if ((*(uint8_t *)(((char *)(v1)) + 148) & 0x10) != 0 && *(uint8_t *)(((char *)(v1)) + 144) == 0) {
            return 3;
        }
    } else {
        v8 = a3;
        if (v7 == 6) {
            if ((*(uint8_t *)(((char *)(v1)) + 55) & 1) != 0) {
                return 3;
            }
        }
    }
    v9 = (v6 >> 1) & 0x1f;
    if (v9 == 27) {
        v10 = ((uint64_t (*)(FD_ANYARGS))sub_1451fbe40)(v1, 1);
    } else {
        if (v9 != 23) {
            v11 = *(uint8_t *)(((char *)(v1)) + 48);
            v12 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            *(uint64_u *)&local_138[40] = *(uint64_u *)&g_14ab56e38;
            v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) << 2;
            v14 = (v8 ^ 1) & ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v11 << 4)) + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1);
            v15 = (uint8_t)a4 & v14;
            if ((uint8_t)sub_144fbbe40(v6, *(uint32_u *)(((char *)(v1)) + 204)) == 0) {
                if (__builtin_expect(!!(!(lshr32(12, v9) & 1)), 0)) {
                    return 0;
                }
                v16 = *(uint128_t *)a2;
                local_d8 = *(uint128_t *)(((char *)(v1)) + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v17 = v_fsub32x4(local_c8, v16);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                if (v20 > 90000.0f) {
                    return 3;
                }
                v21 = *(uint32_u *)&g_14abbef40;
                if (v21 > a1->f0x18_32) {
                    v22 = a1->f0x1c_8;
                    if (__builtin_expect(!!(as_f32((uint32_t)sub_1420763d0(v22, ((struct class_1462e68f0 *)(v1)))) > v20), 1)) {
                        if (!(v20 > *(float_u *)&g_147c1efc4)) {
                            return 0;
                        }
                        goto L_b91;
                    }
                    v23 = v22 & 0x40;
                    if ((v14 & (v23 >> 6)) != 0) {
                        return 2;
                    }
                    if (v23 != 0) {
                        v24 = v15 ^ 1;
                        return v24 * 3;
                    }
                    if (v21 > (uint32_t)sub_1413c2f40(*(uint32_u *)v2)) {
                        v24 = v15 ^ 1;
                        return v24 * 3;
                    }
                }
                if (!(v20 > *(float_u *)&g_147c1efc4)) {
                    return 0;
                }
                *(float_u *)&g_147c1efc4 = v20;
                if (v1 == NULL) {
                    v25 = 0x1ffff;
                } else {
                    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    v25 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                }
                *(uint32_u *)&g_1469c5204 = v25;
                return 0;
            }
            v28 = ((char *)(v1)) + 112;
            v29 = *(uint128_t *)v28;
            v30 = *(uint128_t *)a2;
            local_e8 = v29;
            sub_144dc3790(&local_e8, &local_98);
            v31 = ((struct s_14023b840_38 *)(*(ptr_u *)(((char *)(v1)) + 32)));
            v32 = v_fsub32x4(local_98, v30);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (v31 == NULL) {
                v36 = 0;
            } else {
                v36 = (v31->f0x53_8 & 2) >> 1;
            }
            if (v14 != 0) {
                if ((v4 & 2) != 0) {
                    return 0;
                }
                if ((v36 | (uint8_t)sub_144e3f9a0(v3)) != 0) {
                    return 0;
                }
                if (*(uint16_u *)(((char *)(v1)) + 192) == 12 || *(uint16_u *)(((char *)(v1)) + 194) == 12) {
                    return 0;
                }
                if (as_f32((uint32_t)sub_1455b60f0()) > as_f32((uint32_t)v35)) {
                    return 0;
                }
            }
            v37 = *(ptr_u *)&local_138[40];
            if (v37 != NULL) {
                local_f8 = *(uint128_t *)(((char *)(v37)) + 112);
                sub_144dc3790(&local_f8, &local_a8);
                local_108 = v29;
                sub_144dc3790(&local_108, &local_b8);
                v38 = v_fsub32x4(local_b8, local_a8);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if (25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) goto L_b90;
            }
            if (__builtin_expect(!!(v15 == 0), 1)) {
                if (*(uint8_t *)&g_147c1cf90 == 1) {
                    v41 = *(uint32_u *)&g_147c1cf70;
                    for (;;) {
                    continue_b46:
                        if (__builtin_expect(!!((v41 & 0x1ff0000) == 0), 1)) {
                            v42 = atomic_cas32((uint64_t)&g_147c1cf70, v41, v41 + 1);
                            v43 = v41 == v42;
                            if (v41 == v42) break;
                            v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                        } else {
                            v44 = v41;
                            v45 = atomic_cas32((uint64_t)&g_147c1cf70, v41, v41 + 256);
                            v46 = v41 == v45;
                            if (v41 != v45) {
                                v41 = v46 ? v44 : (uint64_t)v45;
                                continue;
                            }
                            v47 = ((uint32_t)*(uint64_u *)&g_147c1cf78 >> 7) & 0xffffff;
                            v48 = *(uint64_u *)&g_147c1cf78;
                            v49 = v47;
                            while (v49 != 0) {
                                if (__builtin_expect(!!(v48 < 4294967296), 0)) {
                                    pause();
                                    v48 = *(uint64_u *)&g_147c1cf78;
                                } else {
                                    v50 = atomic_cas64((uint64_t)&g_147c1cf78, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                                    v51 = v48 == v50;
                                    v52 = v51 ? v48 : v50;
                                    if (v48 == v52) {
                                        v41 = v44;
                                        goto continue_b46;
                                    }
                                    v48 = v52;
                                }
                                v49 = v49 - 1;
                            }
                            v53 = *(uint64_u *)&g_147c1cf78;
                            do {
                                *(uint64_u *)local_138 = v53;
                                for (; v53 <= 4294967295; v53 = *(uint64_u *)local_138) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(&g_147c1cf78, 1, local_138) != 0), 0)) {
                                        v41 = v44;
                                        goto continue_b46;
                                    }
                                }
                                v54 = atomic_cas64((uint64_t)&g_147c1cf78, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                                v55 = v53 == v54;
                                v53 = v55 ? v53 : v54;
                            } while (*(uint64_u *)local_138 != (uint64_t)v53);
                            v41 = v44;
                        }
                    }
                    if (*(float_u *)&g_147c1cecc > 0.0f) {
                        *(uint128_t *)local_138 = 0;
                        VCALL(v1, 68)(v1, local_138);
                        v56 = *(uint128_t *)local_138;
                        v57 = *(uint128_t *)&g_147c1cec0;
                        v58 = v_fsub32x4(v57, v56);
                        v59 = v_fadd32x4(v57, v56);
                        v60 = v_fmul32x4(v59, v59);
                        v61 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v_shuffle32x4(v60, v60, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                            goto L_b88;
                        }
                    }
                    if (*(float_u *)&g_147c1ceec > 0.0f) {
                        *(uint128_t *)local_138 = 0;
                        VCALL(v1, 68)(v1, local_138);
                        v63 = *(uint128_t *)local_138;
                        v64 = *(uint128_t *)&g_147c1cee0;
                        v65 = v_fsub32x4(v64, v63);
                        v66 = v_fadd32x4(v64, v63);
                        v67 = v_fmul32x4(v66, v66);
                        v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), v_shuffle32x4(v67, v67, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                            goto L_b88;
                        }
                    }
                    if (*(float_u *)&g_147c1cf0c > 0.0f) {
                        *(uint128_t *)local_138 = 0;
                        VCALL(v1, 68)(v1, local_138);
                        v70 = *(uint128_t *)local_138;
                        v71 = *(uint128_t *)&g_147c1cf00;
                        v72 = v_fsub32x4(v71, v70);
                        v73 = v_fadd32x4(v71, v70);
                        v74 = v_fmul32x4(v73, v73);
                        v75 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v_shuffle32x4(v74, v74, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                            goto L_b88;
                        }
                    }
                    if (*(float_u *)&g_147c1cf2c > 0.0f) {
                        *(uint128_t *)local_138 = 0;
                        VCALL(v1, 68)(v1, local_138);
                        v77 = *(uint128_t *)local_138;
                        v78 = *(uint128_t *)&g_147c1cf20;
                        v79 = v_fsub32x4(v78, v77);
                        v80 = v_fadd32x4(v78, v77);
                        v81 = v_fmul32x4(v80, v80);
                        v82 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_shuffle32x4(v81, v81, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                            goto L_b88;
                        }
                    }
                    if (*(float_u *)&g_147c1cf4c > 0.0f) {
                        *(uint128_t *)local_138 = 0;
                        VCALL(v1, 68)(v1, local_138);
                        v84 = *(uint128_t *)local_138;
                        v85 = *(uint128_t *)&g_147c1cf40;
                        v86 = v_fsub32x4(v85, v84);
                        v87 = v_fadd32x4(v85, v84);
                        v88 = v_fmul32x4(v87, v87);
                        v89 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), v_shuffle32x4(v88, v88, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                            goto L_b88;
                        }
                    }
                    if (*(float_u *)&g_147c1cf6c > 0.0f) {
                        *(uint128_t *)local_138 = 0;
                        VCALL(v1, 68)(v1, local_138);
                        v91 = *(uint128_t *)local_138;
                        v92 = *(uint128_t *)&g_147c1cf60;
                        v93 = v_fsub32x4(v92, v91);
                        v94 = v_fadd32x4(v92, v91);
                        v95 = v_fmul32x4(v94, v94);
                        v96 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), v_shuffle32x4(v95, v95, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                            goto L_b88;
                        }
                    }
                    sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                }
                *(uint64_u *)local_138 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_138[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_138[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_138[24] = 0xff7fffffff7fffff;
                sub_144f412b0(((struct s_1400016d0_33 *)(v1)), local_138);
                v98 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_138[16], *(uint128_u *)local_138), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                v102 = as_f32(rsqrtss(as_u32(v101)));
                v103 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v101) & as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101)) + 150.0f;
                v104 = v103 * v103;
                if (as_f32((uint32_t)v35) > v104) {
                    v105 = *(uint128_t *)v28;
                    v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v107 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v105), *(uint128_u *)a2);
                    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > v104), 0)) {
                        return 1;
                    }
                }
                v110 = as_f32((uint32_t)sub_144f807d0(((struct s_1400016d0_33 *)(v1))));
                if (as_f32((uint32_t)v35) > v110 && (v111 = *(uint128_t *)v28, v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v113 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v111), *(uint128_u *)a2), v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7), v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > v110)) {
                    return 1;
                }
            }
        L_b88:
            v116 = (struct s_142bfa3c0_36 *)sub_1455b0540(*(uint32_u *)v2);
            if (v116 != NULL && (v116->f0x2c_8 & 3) == 0) {
                return 1;
            }
        L_b90:
            if (__builtin_expect(!!(!(as_f32((uint32_t)v35) > *(float_u *)&g_147c1efc4)), 0)) {
                return 0;
            }
            v20 = as_f32((uint32_t)v35);
        L_b91:
            v117 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            *(float_u *)&g_147c1efc4 = v20;
            v118 = (uint32_t)(((uint64_t)v1 - v117->f0x0_64) / v117->f0x8_32) & 0x1ffff;
            *(uint32_u *)&g_1469c5204 = (*(uint32_u *)(v117->f0x28_64 + ((uint64_t)v118 << 2)) & 0xfffe0000) | v118;
            return 0;
        }
        local_88 = *(uint128_t *)a2;
        v10 = sub_144ef32a0(((struct s_1400016d0_33 *)(v1)), &local_88);
    }
    v24 = (uint8_t)v10;
    return v24 * 3;
}

uint64_t sub_142bfad60(struct s_142bfad60_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint32_t v2, v3, v7, v8, v11, v14, v15, v16;
    struct s_142bfad60_32 *v4;
    uint64_t v5, v6, v9, v10, v12, v13;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        a1->f0x4_32 = 0;
        return rax;
    }
    v2 = *(uint32_u *)g_147c1dfac;
    v3 = *(uint32_u *)&g_147c1dfa8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    if (v2 == 0) {
        v5 = 1;
        for (;;) {
            rax = v5 - v3;
            if (__builtin_expect(!!(rax == 1), 1)) {
                a1->f0x4_32 = 0;
                return rax;
            }
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3));
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = 0x1ffff;
            } else {
                v8 = (uint32_t)((v6 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v7 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            }
            *(uint32_u *)g_147c1dfac = v5;
            *(uint32_u *)(g_147c1dfac + (v5 << 2)) = v7;
            v9 = v5 + 1;
            if (__builtin_expect(!!(v5 == (uint64_t)v1), 1)) {
                rax = v5 - v1 + 1;
                a1->f0x4_32 = 0;
                return rax;
            }
            v5 = v9;
        }
    }
    v10 = (uint64_t)v2 << 2;
    v11 = v2;
    v12 = 0;
    do {
        if (v11 == v3) break;
        v13 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 8);
        if (v13 == 0) {
            v14 = 0x1ffff;
        } else {
            v15 = (uint32_t)((v13 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        }
        rax = 0;
        for (;;) {
            if (*(uint32_u *)(g_147c1dfb0 + rax) == v14) break;
            rax = rax + 4;
            if (v10 == rax) {
                rax = v11;
                v16 = v11 + 1;
                *(uint32_u *)g_147c1dfac = v16;
                *(uint32_u *)(g_147c1dfb0 + (rax << 2)) = v14;
                v11 = v16;
                break;
            }
        }
        v12 = v12 + 1;
    } while (v12 < (uint64_t)v1);
    a1->f0x4_32 = 0;
    return rax;
}

void sub_142bfae80(uint64_t a1, uint64_t a2)
{
    uint64_t r13;
    uint64_t rsi;
    struct s_142bfae80_32 *v1;
    int32_t v2, v5, v11, v15, v20, v21, v23, v26, v30, v34, v36;
    int64_t v3;
    int64_t v4, v8, v9, v24, v28, v29, v35, v37, v38, v41, v42, v43, v45, v47;
    uint8_t v6, v7, v10, v12;
    int32_t v13, v17, v18, v19;
    struct s_142bfae80_34 *v14;
    uint128_t v16, v31, v32, v33, v52, v53;
    struct s_142bfae80_35 *v22;
    float v25, v27;
    void *v39, *v46;
    v256_t v40, v44, v48, v49, v50, v51;
    uint64_t local_20d0;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint64_t local_2080;

    __chkstk();
    *(uint8_t *)&g_147c1efb8 = 0;
    local_2080 = 1024;
    *(uint32_u *)&g_147c1dfac = 0;
    *(uint32_u *)&g_147c1efbc = 0;
    v1 = ((struct s_1401aded0_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xfffcffff;
        v3 = (a1 & 0xffffffffffff0000) | 0xffff;
        v4 = (a2 & 0xffffffffffff0000) | 0xfffc;
    } else {
        v5 = v1->f0xa0_32;
        v2 = v5;
        v3 = v5;
        v4 = v5 >> 16;
    }
    *(uint32_u *)(*(uint64_u *)&g_147c1efd0 + 4) = v2;
    v6 = (uint8_t)sub_144d9d7a0(v3, v4);
    *(uint8_t *)&g_147c1efe0 = v6;
    v7 = (*(uint32_u *)&g_147c1efcc > 1) | v6;
    sub_144f8c5c0(&local_20c8);
    v8 = sub_1400c7190();
    v9 = sub_144f92d40(sub_145073c10(), 0, 0);
    v10 = (*(uint8_t *)&g_14ab83d33 ^ 1) & (uint8_t)v9;
    v11 = (rsi & 0xffffffffffffff00) | v10;
    v12 = v7 | v10;
    sub_142bfb2e0(((struct s_140001550_33 *)(&local_2080)));
    sub_142bfad60(((struct s_140001550_33 *)(&local_2080)));
    if (*(uint8_t *)&g_147c1cf90 == 1) {
        sub_142bfb3b0(((struct s_140001550_33 *)(&local_2080)));
        sub_142bfad60(((struct s_140001550_33 *)(&local_2080)));
    }
    v13 = *(uint32_u *)&g_147c1dfac;
    if (v12 != 0) {
        local_2098 = local_20c8;
        sub_142bfb5e0(((struct s_140005030_32 *)(&local_2080)), 0, &local_2098, v11);
        sub_142bfad60(((struct s_140001550_33 *)(&local_2080)));
    }
    sub_142bfb5e0(((struct s_140005030_32 *)(&local_2080)), v12, &local_20c8, v11);
    sub_142bfad60(((struct s_140001550_33 *)(&local_2080)));
    v14 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
    v15 = *(uint32_u *)&g_147c1dfac;
    v16 = local_20c8;
    v17 = (uint8_t)v8 != 0 ? v15 : ((int32_t)v15 < 51 ? v15 : (uint32_t)(v13 > 50 ? v13 : 50));
    v18 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v14->f0xc_32 * 0.9f) - v14->f0x10_32;
    local_20b8 = v16;
    v19 = ~(v18 >> 31) & v18;
    v20 = v17 >= v19 ? v19 : v17;
    sub_142bfb8a0(g_147c1dfb0, g_147c1dfb0 + ((uint64_t)v15 << 2), v15, ((uint64_t)(&local_20b8)));
    v21 = *(uint32_u *)&g_1469c5208;
    if (v21 == 0x1ffff) {
        r13 = 0;
    } else {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
        if ((~v23 & v22->f0x30_32) != 0) {
            r13 = 0;
        } else if ((v23 & 0x7fe0000) != (v21 & 0xfffe0000)) {
            r13 = 0;
        } else {
            v24 = v22->f0x0_64;
            local_20d0 = v24;
            if (v24 == 0) {
                r13 = 0;
            } else {
                v25 = *(float_u *)&g_147c1efc4;
                if (!(v25 > *(float_u *)&g_1469c520c)) {
                    r13 = 0;
                } else {
                    v26 = *(uint32_u *)&g_147c1dfac;
                    if (v26 == 0) {
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                    } else {
                        v27 = v25 + 0.1f;
                        v28 = (uint64_t)v26 - 1;
                        v29 = 0;
                        for (;;) {
                            v30 = *(uint32_u *)(g_147c1dfb0 + (v29 << 2));
                            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v30 != v21);
                            if (v30 == v21) break;
                            local_20a8 = *(uint128_t *)(local_20d0 + (v30 & 0x1ffff) * v22->f0x8_32 + 112);
                            sub_144dc3790(&local_20a8, &local_20b8);
                            v31 = v_fsub32x4(local_20b8, v16);
                            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > v27) break;
                            if (v28 == v29) break;
                            v29 = v29 + 1;
                        }
                    }
                }
            }
        }
    }
    v34 = *(uint32_u *)&g_147c1dfac;
    if (v34 <= v20) {
        v35 = v34;
    } else {
        *(uint32_u *)&g_147c1dfac = v20;
        v35 = v20;
    }
    if ((uint8_t)r13 == 0) {
        *(uint8_t *)&g_147c1efb8 = (uint32_t)v35 != 0;
        return;
    }
    if ((uint32_t)v35 == *(uint32_u *)&g_147c1dfa8) {
        v36 = (uint32_t)v35 - 1;
        *(uint32_u *)&g_147c1dfac = v36;
        v35 = v36;
    }
    v37 = (uint32_t)v35;
    v38 = v37 << 2;
    v39 = ((char *)((void *)g_147c1dfb0)) + v38;
    if ((uint32_t)v35 == 0) {
        v35 = 1;
    } else {
        *(uint32_u *)v39 = *(uint32_u *)(g_147c1dfb0 + ((uint64_t)(uint32_t)(v35 - 1) << 2));
        if (v38 != 4) {
            v40 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v41 = v37 + 0x3ffffffffffffffe;
            v42 = v41 & 0x3fffffffffffffff;
            v43 = v42 - ((uint32_t)v41 & 7) + 8;
            v44 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v45 = 0;
            v46 = ((char *)((void *)&g_147c1df90)) + v38;
            do {
                v47 = v45 + 8;
                v48 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v_eq32x8(v40, v40));
                v51 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v46,   trunc128_256(v51),   extract128_256(v51, 128),   &v52,   &v53);
                __unknown("unlifted vpmaskmovd mem=rw",   v46,   trunc128_256(v51),   v53,   extract128_256(v51, 128),   v52);
                v45 = v47;
                v46 = ((char *)(v46)) - 32;
            } while (v43 != v45);
            v35 = *(uint32_u *)&g_147c1dfac;
        }
        v35 = (uint32_t)v35 + 1;
        v39 = (void *)g_147c1dfb0;
    }
    *(uint32_u *)&g_147c1dfac = v35;
    *(uint32_u *)v39 = v21;
    *(uint8_t *)&g_147c1efb8 = (uint32_t)v35 != 0;
    return;
}

void sub_142bfb2e0(struct s_142bfb2e0_0 *a1)
{
    void *v1, *v9, *v10;
    uint32_t v2, v6, v7, v8;
    struct s_142bfb2e0_32 *v3;
    uint64_t v4, v5;
    int32_t v11;

    v1 = *(ptr_u *)&g_147c1cd00;
    v2 = *(uint32_u *)&g_147c1ccfc;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v1)) + v5);
        if (v6 != 0x1ffff) {
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v9 = (void *)v3->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v7 * v3->f0x8_32;
                    if (*(uint64_u *)(((char *)(v10)) + 32) != 0 && *(uint16_u *)(((char *)(v10)) + 192) == 10) {
                        if ((*(uint8_t *)(((char *)(v10)) + 256) & 7) != 0 && (*(uint8_t *)(((char *)(v10)) + 52) & 1) != 0 && (*(uint32_u *)(((char *)(v10)) + 164) & 0xfffe) != 0x7ffe) {
                            v11 = a1->f0x4_32;
                            a1->f0x4_32 = v11 + 1;
                            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v11 << 3) + 8) = v10;
                        }
                    }
                }
            }
        }
        v5 = v5 + 4;
        if (v4 == v5) break;
    }
    return;
}

void sub_142bfb3b0(struct s_142bfb3b0_0 *a1)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v6, v9;
    void *v5, *v7, *v8;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_147c1cf70;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c1cf70, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(float_u *)&g_147c1cecc > 0.0f) {
                sub_142bfd970(a1, ((struct s_140006c10_32 *)(&g_147c1cec0)));
            }
            if (*(float_u *)&g_147c1ceec > 0.0f) {
                sub_142bfd970(a1, ((struct s_140006c10_32 *)(&g_147c1cee0)));
            }
            if (*(float_u *)&g_147c1cf0c > 0.0f) {
                sub_142bfd970(a1, ((struct s_140006c10_32 *)(&g_147c1cf00)));
            }
            if (*(float_u *)&g_147c1cf2c > 0.0f) {
                sub_142bfd970(a1, ((struct s_140006c10_32 *)(&g_147c1cf20)));
            }
            if (*(float_u *)&g_147c1cf4c > 0.0f) {
                sub_142bfd970(a1, ((struct s_140006c10_32 *)(&g_147c1cf40)));
            }
            if (*(float_u *)&g_147c1cf6c > 0.0f) {
                sub_142bfd970(a1, ((struct s_140006c10_32 *)(&g_147c1cf60)));
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147c1cf70)));
            v4 = (int32_t)a1->f0x4_32;
            v5 = ((char *)((void *)a1)) + 8;
            sub_141b34160(v5, ((char *)((void *)a1)) + (v4 << 3) + 8, v4);
            v6 = (int32_t)a1->f0x4_32;
            v7 = ((char *)((void *)a1)) + (v6 << 3) + 8;
            v8 = (void *)sub_142bfda00(v5, v7);
            if (v8 != v7) {
                memmove(v8, v7, ((int32_t)a1->f0x4_32 - v6) << 3);
                a1->f0x4_32 = a1->f0x4_32 - (uint32_t)(((uint64_t)v7 - (uint64_t)v8) >> 3);
            }
            return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_147c1cf70, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_147c1cf78 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_147c1cf78;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_147c1cf78;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_147c1cf78, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_147c1cf78;
        do {
            local_50 = v18;
            for (; v18 <= 4294967295; v18 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c1cf78, 1, &local_50) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_147c1cf78, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_50 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_142bfb5e0(struct s_142bfb5e0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v9, v13;
    uint8_t v2;
    uint32_t v4, v7, v8, v11, v21;
    uint128_t v5, v16, v17, v18;
    int32_t v6, v15;
    struct s_142bfb5e0_32 *v10;
    void *v12, *v14;
    float v19;
    struct s_142bfb5e0_33 *v20;
    uint8_t local_7108[100];
    uint8_t local_70a4[8];
    uint32_t local_709c;
    uint128_t local_7098;
    uint128_t local_7088;
    uint128_t local_7078;
    uint8_t local_7068[4096];
    uint8_t local_6068[4096];
    uint8_t local_5068[4096];
    uint8_t local_4068[4096];
    uint8_t local_3068[4096];
    uint8_t local_2068[4096];
    uint8_t local_1068[4096];

    __chkstk();
    *(uint32_u *)&local_70a4[4] = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1cc70)));
    v1 = 0;
    do {
        *(v256_u *)(local_7108 + (v1 << 2) + 160) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v1 = v1 + 8;
    } while (v1 != 1024);
    v2 = *(uint8_t *)&g_147c1cc30;
    *(uint32_u *)&g_1469c520c = 0x7f7fffff;
    *(uint32_u *)&g_1469c5208 = 0x1ffff;
    if (v2 == 255) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1cc70)));
        return;
    }
    v3 = *(uint64_u *)&g_147c1cc28 + (uint64_t)v2 * 40;
    v4 = (uint32_t)((*(uint32_u *)(v3 + 20) * (uint64_t)*(uint32_u *)(v3 + 4)) >> 2);
    if (v4 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1cc70)));
        return;
    }
    v5 = *(uint128_t *)a3;
    local_709c = 0;
    v6 = (int32_t)(v4 + 3) >> 2;
    *(uint32_u *)local_70a4 = v6;
    if (v6 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1cc70)));
        return;
    }
    do {
        v7 = *(uint32_u *)&local_70a4[4];
        local_7098 = v5;
        v8 = (uint32_t)sub_142bfd430(local_7068, local_6068, ((uint64_t)(local_5068)), local_4068, ((uint64_t)(local_3068)), ((uint64_t)(local_2068)), ((uint64_t)(local_1068)), ((uint64_t)(&g_147c1cc20)), ((uint64_t)(&local_709c)), ((uint64_t)(local_70a4)), ((uint64_t)(&local_7098)), v7);
        if (v8 == 0) continue;
        v9 = 0;
        do {
            if ((int32_t)a1->f0x4_32 >= (int32_t)a1->f0x0_32) break;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = *(uint32_u *)(local_7108 + (v9 << 2) + 160) & 0x1ffff;
            v12 = (void *)v10->f0x0_64;
            if (((v12 == NULL) | ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) != 0)) != 0) goto continue_b13;
            v13 = v11 * v10->f0x8_32;
            local_7098 = v5;
            v14 = ((char *)(v12)) + v13;
            if ((uint32_t)sub_142bfd7f0(((struct s_1400016d0_33 *)(v14)), &local_7098, (uint8_t)a4) == 0) goto continue_b13;
            v15 = a1->f0x4_32;
            a1->f0x4_32 = v15 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v15 << 3) + 8) = v14;
            local_7088 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_7088, &local_7078);
            v16 = v_fsub32x4(local_7078, v5);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (*(float_u *)&g_1469c520c > v19) {
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                *(float_u *)&g_1469c520c = v19;
                v21 = (uint32_t)(((uint64_t)v14 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)&g_1469c5208 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            }
        continue_b13:
            v9 = v9 + 1;
        } while (v8 != v9);
    } while (*(int32_u *)local_70a4 > 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1cc70)));
    return;
}

void sub_142bfb8a0(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v13, v14, v45, v51, v54, v68, v108, v122, v123, v124,
        v141, v142, v182, v201, v221, v226, v285, v286, v323, v357, v358, v362;
    void *v2, *v8, *v18, *v29, *v31, *v41, *v42, *v49, *v58, *v70, *v72, *v82, *v83, *v87, *v98, *v100,
        *v109, *v111, *v113, *v125, *v127, *v137, *v140, *v150, *v151, *v162, *v164, *v165, *v174, *v175,
        *v176, *v188, *v197, *v199, *v200, *v202, *v210, *v212, *v223, *v233, *v234, *v236, *v244, *v246,
        *v247, *v258, *v266, *v268, *v284, *v302, *v303, *v305, *v321, *v324, *v325, *v342, *v344, *v348,
        *v352, *v353, *v359, *v360, *v361, *v369, *v380, *v388, *v389, *v390;
    int64_t v3, v28, v40, v44, v46, v47, v48, v50, v52, v53, v69, v81, v84;
    uint32_t v7, v16, v17, v26, v30, v43, v56, v57, v66, v71, v86, v88, v97, v99, v101, v110, v112, v114,
        v126, v128, v138, v139, v143, v152, v153, v154, v163, v166, v173, v177, v186, v187, v189, v198,
        v203, v211, v213, v220, v222, v224, v235, v237, v245, v248, v255, v256, v257, v267, v269, v277,
        v287, v295, v306, v314, v322, v327, v335, v343, v345, v346, v347, v349, v350, v351, v354, v355,
        v356, v363, v365, v366, v367, v368, v379, v381;
    struct s_142bfb8a0_36 *v15;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v32, v33, v34, v35, v36, v37, v38, v39, v59, v60, v61,
        v62, v63, v64, v65, v73, v74, v75, v76, v77, v78, v79, v80, v89, v90, v91, v92, v93, v94, v95,
        v96, v102, v103, v104, v105, v106, v107, v115, v116, v117, v118, v119, v120, v129, v130, v131,
        v132, v133, v134, v135, v136, v144, v145, v146, v147, v148, v149, v155, v156, v157, v158, v159,
        v160, v161, v167, v168, v169, v170, v171, v172, v178, v179, v180, v181, v183, v184, v185, v190,
        v191, v192, v193, v194, v195, v196, v204, v205, v206, v207, v208, v209, v214, v215, v216, v217,
        v218, v219, v225, v227, v228, v229, v230, v231, v232, v238, v239, v240, v241, v242, v243, v249,
        v250, v251, v252, v253, v254, v259, v260, v261, v262, v263, v264, v265, v270, v271, v272, v273,
        v274, v275, v276, v278, v279, v280, v281, v282, v283, v288, v289, v290, v291, v292, v293, v294,
        v296, v297, v298, v299, v300, v301, v307, v308, v309, v310, v311, v312, v313, v315, v316, v317,
        v318, v319, v320, v328, v329, v330, v331, v332, v333, v334, v336, v337, v338, v339, v340, v341,
        v370, v371, v372, v373, v374, v375, v376, v377, v378, v382, v383, v384, v385, v386, v387;
    struct s_142bfb8a0_37 *v27;
    struct s_142bfb8a0_38 *v55;
    struct s_142bfb8a0_39 *v67;
    struct s_142bfb8a0_32 *v85;
    float v121;
    struct s_142bfb8a0_33 *v304;
    struct s_142bfb8a0_34 *v326;
    struct s_142bfb8a0_35 *v364;
    uint8_t local_490[8];
    uint64_t local_488;
    uint8_t local_480[8];
    uint8_t local_478[32];
    uint8_t local_458[64];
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
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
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
    uint128_t local_98;
    uint128_t local_88;

    local_488 = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        v2 = a2;
        do {
            *(ptr_u *)&local_458[24] = a2;
            *(ptr_u *)&local_478[24] = a1;
            v3 = v1 >> 3;
            if (a3 < 1) {
                *(uint64_u *)&local_458[40] = v1;
                v4 = v1 >> 2;
                v5 = v4 - 1;
                *(uint64_u *)&local_458[32] = v5;
                *(uint64_u *)&local_458[48] = v4;
                v6 = v5 >> 1;
                do {
                    v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v8 = (void *)local_488;
                    v9 = v3 - 1;
                    *(uint64_u *)local_490 = v3;
                    *(uint64_u *)&local_458[16] = v9;
                    *(uint32_u *)local_480 = v7;
                    if (v3 <= (int64_t)v6) {
                        v10 = *(uint64_u *)&local_458[16];
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v13 = v11 + 1;
                            v14 = v10 << 3;
                            v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                            v16 = *(uint32_u *)(*(uint64_u *)&local_478[24] + v14 + 4) & 0x1ffff;
                            v17 = v15->f0x8_32;
                            v18 = (void *)v15->f0x0_64;
                            local_3e8 = *(uint128_t *)(((char *)(v18)) + (*(uint32_u *)(*(uint64_u *)&local_478[24] + v14 + 8) & 0x1ffff) * v17 + 112);
                            sub_144dc3790(&local_3e8, local_478);
                            v19 = *(uint128_t *)v8;
                            v20 = v_fsub32x4(*(uint128_t *)local_478, v19);
                            local_348 = *(uint128_t *)(((char *)(v18)) + v16 * v17 + 112);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            sub_144dc3790(&local_348, local_458);
                            a1 = *(ptr_u *)&local_478[24];
                            v23 = v_fsub32x4(*(uint128_t *)local_458, v19);
                            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v9 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) ? v12 : v13;
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v9 << 2));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if ((*(uint8_t *)&local_458[40] & 4) == 0 && v9 == v6) {
                        v9 = *(uint64_u *)&local_458[32];
                        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)&local_458[48] << 2) - 4);
                    }
                    if ((int64_t)v9 >= *(int64_u *)local_490) {
                        v26 = *(uint32_u *)local_480 & 0x1ffff;
                        for (;;) {
                            v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                            v28 = (int64_t)(v9 - 1) >> 1;
                            v29 = ((char *)(a1)) + (v28 << 2);
                            v30 = v27->f0x8_32;
                            v31 = (void *)v27->f0x0_64;
                            local_358 = *(uint128_t *)(((char *)(v31)) + (*(uint32_u *)v29 & 0x1ffff) * v30 + 112);
                            sub_144dc3790(&local_358, local_478);
                            v32 = *(uint128_t *)local_478;
                            v33 = *(uint128_t *)local_488;
                            local_368 = *(uint128_t *)(((char *)(v31)) + v30 * v26 + 112);
                            v34 = v_fsub32x4(v32, v33);
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            sub_144dc3790(&local_368, local_458);
                            v37 = v_fsub32x4(*(uint128_t *)local_458, v33);
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) break;
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)v29;
                            if (v28 < *(int64_u *)local_490) {
                                v9 = v28;
                                goto continue_b98;
                            }
                            v9 = v28;
                        }
                    }
                continue_b98:
                    v40 = *(uint64_u *)local_490;
                    v3 = *(uint64_u *)&local_458[16];
                    *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)local_480;
                } while (v40 > 1);
                v41 = *(ptr_u *)&local_458[24];
                if (__builtin_expect(!!((int64_t)((uint64_t)v41 - (uint64_t)a1) < 5), 0)) {
                    return;
                }
                for (;;) {
                    v42 = ((char *)(v41)) - 4;
                    *(uint32_u *)v42 = *(uint32_u *)a1;
                    v43 = *(uint32_u *)v42;
                    *(uint32_u *)local_480 = v43;
                    *(ptr_u *)&local_458[24] = v42;
                    v44 = (uint64_t)v42 - (uint64_t)a1;
                    *(uint64_u *)local_490 = v44;
                    v45 = v44 >> 2;
                    v46 = v45 - 1;
                    *(uint64_u *)&local_458[16] = v45;
                    *(uint64_u *)&local_458[40] = v46;
                    v47 = v46 >> 1;
                    if (v47 < 1) {
                        v48 = 0;
                    } else {
                        v49 = (void *)local_488;
                        v50 = 0;
                        do {
                            v51 = v50 << 1;
                            v52 = v51 + 2;
                            v53 = v51 + 1;
                            v54 = v50 << 3;
                            v55 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                            v56 = *(uint32_u *)(*(uint64_u *)&local_478[24] + v54 + 4) & 0x1ffff;
                            v57 = v55->f0x8_32;
                            v58 = (void *)v55->f0x0_64;
                            local_418 = *(uint128_t *)(((char *)(v58)) + (*(uint32_u *)(*(uint64_u *)&local_478[24] + v54 + 8) & 0x1ffff) * v57 + 112);
                            sub_144dc3790(&local_418, local_478);
                            v59 = *(uint128_t *)v49;
                            v60 = v_fsub32x4(*(uint128_t *)local_478, v59);
                            local_378 = *(uint128_t *)(((char *)(v58)) + v56 * v57 + 112);
                            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            sub_144dc3790(&local_378, local_458);
                            a1 = *(ptr_u *)&local_478[24];
                            v63 = v_fsub32x4(*(uint128_t *)local_458, v59);
                            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                            v48 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) ? v52 : v53;
                            *(uint32_u *)(((char *)(a1)) + (v50 << 2)) = *(uint32_u *)(((char *)(a1)) + (v48 << 2));
                            v50 = v48;
                        } while (v50 < v47);
                    }
                    if ((*(uint8_t *)local_490 & 4) == 0 && v48 == v47) {
                        v48 = *(uint64_u *)&local_458[40];
                        *(uint32_u *)(((char *)(a1)) + (v47 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)&local_458[16] << 2) - 4);
                    }
                    if (v48 < 1) goto continue_b115;
                    v66 = *(uint32_u *)local_480 & 0x1ffff;
                    for (;;) {
                        v67 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                        v68 = v48 - 1;
                        v69 = v68 >> 1;
                        v70 = ((char *)(a1)) + (v69 << 2);
                        v72 = (void *)v67->f0x0_64;
                        v71 = v67->f0x8_32;
                        local_388 = *(uint128_t *)(((char *)(v72)) + (*(uint32_u *)v70 & 0x1ffff) * v71 + 112);
                        sub_144dc3790(&local_388, local_478);
                        v73 = *(uint128_t *)local_478;
                        v74 = *(uint128_t *)local_488;
                        local_398 = *(uint128_t *)(((char *)(v72)) + v71 * v66 + 112);
                        v75 = v_fsub32x4(v73, v74);
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        sub_144dc3790(&local_398, local_458);
                        v78 = v_fsub32x4(*(uint128_t *)local_458, v74);
                        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))))) break;
                        *(uint32_u *)(((char *)(a1)) + (v48 << 2)) = *(uint32_u *)v70;
                        if (v68 <= 1) {
                            v48 = 0;
                            goto continue_b115;
                        }
                        v48 = v69;
                    }
                continue_b115:
                    v81 = *(uint64_u *)local_490;
                    *(uint32_u *)(((char *)(a1)) + (v48 << 2)) = *(uint32_u *)local_480;
                    if (__builtin_expect(!!(v81 <= 4), 0)) {
                        return;
                    }
                    v41 = *(ptr_u *)&local_458[24];
                }
            }
            v82 = ((char *)(a2)) - 4;
            v83 = ((char *)(a1)) + (v3 << 2);
            *(ptr_u *)&local_458[48] = v2;
            *(uint64_u *)&local_458[40] = a3;
            *(uint64_u *)&local_458[16] = v3;
            *(ptr_u *)local_490 = v82;
            v84 = (int64_t)((uint64_t)v82 - (uint64_t)a1) >> 2;
            if (v84 < 41) {
                v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                v86 = v85->f0x8_32;
                v87 = (void *)v85->f0x0_64;
                v88 = *(uint32_u *)a1 & 0x1ffff;
                local_88 = *(uint128_t *)(((char *)(v87)) + (*(uint32_u *)v83 & 0x1ffff) * v86 + 112);
                sub_144dc3790(&local_88, local_478);
                v89 = *(uint128_t *)local_478;
                v90 = *(uint128_t *)local_488;
                local_98 = *(uint128_t *)(((char *)(v87)) + v88 * v86 + 112);
                v91 = v_fsub32x4(v89, v90);
                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                sub_144dc3790(&local_98, local_458);
                v94 = v_fsub32x4(*(uint128_t *)local_458, v90);
                v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))))) {
                    v97 = v86;
                } else {
                    v99 = *(uint32_u *)v83;
                    v98 = *(ptr_u *)&local_478[24];
                    *(uint32_u *)v83 = *(uint32_u *)v98;
                    v100 = (void *)local_488;
                    *(uint32_u *)v98 = v99;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v97 = v85->f0x8_32;
                    v87 = (void *)v85->f0x0_64;
                    v90 = *(uint128_t *)v100;
                }
                v101 = *(uint32_u *)v83 & 0x1ffff;
                local_a8 = *(uint128_t *)(((char *)(v87)) + (*(uint32_u *)*(uint64_u *)local_490 & 0x1ffff) * v97 + 112);
                sub_144dc3790(&local_a8, local_478);
                v102 = v_fsub32x4(*(uint128_t *)local_478, v90);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                local_b8 = *(uint128_t *)(((char *)(v87)) + v101 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_b8, local_458);
                v105 = v_fsub32x4(*(uint128_t *)local_458, v90);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))))) {
                    v108 = (uint64_t)local_458;
                    goto L_b30;
                }
                v109 = *(ptr_u *)local_490;
                v110 = *(uint32_u *)v109;
                *(uint32_u *)v109 = *(uint32_u *)v83;
                v111 = *(ptr_u *)&local_478[24];
                *(uint32_u *)v83 = v110;
                v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                v113 = (void *)v85->f0x0_64;
                v112 = v85->f0x8_32;
                v114 = *(uint32_u *)v111 & 0x1ffff;
                local_c8 = *(uint128_t *)(((char *)(v113)) + (v110 & 0x1ffff) * v112 + 112);
                sub_144dc3790(&local_c8, local_478);
                v115 = *(uint128_t *)local_478;
                v116 = *(uint128_t *)local_488;
                local_d8 = *(uint128_t *)(((char *)(v113)) + v114 * v112 + 112);
                v117 = v_fsub32x4(v115, v116);
                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                sub_144dc3790(&local_d8, local_458);
                v120 = *(uint128_t *)local_458;
                *(uint64_u *)&local_458[32] = *(uint64_u *)&local_478[24];
                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                v108 = (uint64_t)local_458;
            } else {
                v122 = v84 + 1;
                v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                *(ptr_u *)&local_458[56] = v83;
                v123 = v122 >> 3;
                v124 = v123 << 2;
                v125 = ((char *)(a1)) + v124;
                v126 = v85->f0x8_32;
                v127 = (void *)v85->f0x0_64;
                v128 = *(uint32_u *)a1 & 0x1ffff;
                local_e8 = *(uint128_t *)(((char *)(v127)) + (*(uint32_u *)v125 & 0x1ffff) * v126 + 112);
                sub_144dc3790(&local_e8, local_478);
                v129 = *(uint128_t *)local_478;
                v130 = *(uint128_t *)local_488;
                local_f8 = *(uint128_t *)(((char *)(v127)) + v128 * v126 + 112);
                v131 = v_fsub32x4(v129, v130);
                v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                sub_144dc3790(&local_f8, local_458);
                v134 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))))), 1)) {
                    v137 = *(ptr_u *)&local_478[24];
                    v138 = v126;
                } else {
                    v139 = *(uint32_u *)v125;
                    v140 = (void *)local_488;
                    v137 = *(ptr_u *)&local_478[24];
                    *(uint32_u *)v125 = *(uint32_u *)*(uint64_u *)&local_478[24];
                    *(uint32_u *)v137 = v139;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v138 = v85->f0x8_32;
                    v127 = (void *)v85->f0x0_64;
                    v130 = *(uint128_t *)v140;
                }
                v141 = v123 << 1;
                v142 = v122 & 0xfffffffffffffff8;
                v143 = *(uint32_u *)v125 & 0x1ffff;
                local_108 = *(uint128_t *)(((char *)(v127)) + (*(uint32_u *)(((char *)(v137)) + v142) & 0x1ffff) * v138 + 112);
                sub_144dc3790(&local_108, local_478);
                v144 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                local_118 = *(uint128_t *)(((char *)(v127)) + v143 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_118, local_458);
                v147 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)))) {
                    v150 = *(ptr_u *)&local_478[24];
                    v151 = ((char *)(v150)) + v142;
                    *(uint32_u *)v151 = *(uint32_u *)v125;
                    v152 = *(uint32_u *)v151;
                    *(uint32_u *)v125 = v152;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v153 = v85->f0x8_32;
                    v127 = (void *)v85->f0x0_64;
                    v154 = *(uint32_u *)v150 & 0x1ffff;
                    local_128 = *(uint128_t *)(((char *)(v127)) + (v152 & 0x1ffff) * v153 + 112);
                    sub_144dc3790(&local_128, local_478);
                    v155 = *(uint128_t *)local_478;
                    v130 = *(uint128_t *)local_488;
                    local_138 = *(uint128_t *)(((char *)(v127)) + v154 * v153 + 112);
                    v156 = v_fsub32x4(v155, v130);
                    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    sub_144dc3790(&local_138, local_458);
                    v159 = v_fsub32x4(*(uint128_t *)local_458, v130);
                    v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)))) {
                        v162 = *(ptr_u *)&local_478[24];
                        *(uint32_u *)v125 = *(uint32_u *)v162;
                        v163 = *(uint32_u *)v125;
                        v164 = (void *)local_488;
                        *(uint32_u *)v162 = v163;
                        v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                        v127 = (void *)v85->f0x0_64;
                        v130 = *(uint128_t *)v164;
                    }
                }
                v165 = *(ptr_u *)&local_458[56];
                *(uint64_u *)local_480 = -v123;
                v166 = *(uint32_u *)(((char *)(v165)) - v124) & 0x1ffff;
                local_148 = *(uint128_t *)(((char *)(v127)) + (*(uint32_u *)v165 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_148, local_478);
                v167 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                local_158 = *(uint128_t *)(v85->f0x0_64 + v166 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_158, local_458);
                v170 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)))) {
                    v173 = *(uint32_u *)v165;
                    v174 = ((char *)(v165)) + (*(uint64_u *)local_480 << 2);
                    *(uint32_u *)v165 = *(uint32_u *)v174;
                    v175 = (void *)local_488;
                    *(uint32_u *)v174 = v173;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v130 = *(uint128_t *)v175;
                }
                v176 = ((char *)(v165)) + v124;
                v177 = *(uint32_u *)v165 & 0x1ffff;
                local_168 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v176 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_168, local_478);
                v178 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                local_178 = *(uint128_t *)(v85->f0x0_64 + v177 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_178, local_458);
                v181 = *(uint128_t *)local_458;
                *(ptr_u *)&local_458[32] = v125;
                v182 = *(uint64_u *)local_480;
                v183 = v_fsub32x4(v181, v130);
                v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)))) {
                    *(uint32_u *)v176 = *(uint32_u *)v165;
                    v186 = *(uint32_u *)v176;
                    *(uint32_u *)v165 = v186;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v187 = v85->f0x8_32;
                    v188 = (void *)v85->f0x0_64;
                    v189 = *(uint32_u *)(((char *)(v165)) + (v182 << 2)) & 0x1ffff;
                    local_188 = *(uint128_t *)(((char *)(v188)) + (v186 & 0x1ffff) * v187 + 112);
                    sub_144dc3790(&local_188, local_478);
                    v190 = *(uint128_t *)local_478;
                    v182 = *(uint64_u *)local_480;
                    v130 = *(uint128_t *)local_488;
                    local_198 = *(uint128_t *)(((char *)(v188)) + v189 * v187 + 112);
                    v191 = v_fsub32x4(v190, v130);
                    v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                    sub_144dc3790(&local_198, local_458);
                    v194 = v_fsub32x4(*(uint128_t *)local_458, v130);
                    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)))) {
                        v197 = ((char *)(v165)) + (v182 << 2);
                        v198 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = *(uint32_u *)v197;
                        v199 = (void *)local_488;
                        *(uint32_u *)v197 = v198;
                        v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                        v130 = *(uint128_t *)v199;
                    }
                }
                v200 = *(ptr_u *)local_490;
                v201 = -v141;
                v202 = ((char *)(v200)) + (v182 << 2);
                v203 = *(uint32_u *)(((char *)(v200)) - v142) & 0x1ffff;
                local_1a8 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v202 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_1a8, local_478);
                v204 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                local_1b8 = *(uint128_t *)(v85->f0x0_64 + v203 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_1b8, local_458);
                v207 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)))), 1)) {
                    v210 = ((char *)(v200)) + (v201 << 2);
                    v211 = *(uint32_u *)v202;
                    *(uint32_u *)v202 = *(uint32_u *)v210;
                    v212 = (void *)local_488;
                    *(uint32_u *)v210 = v211;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v130 = *(uint128_t *)v212;
                }
                v213 = *(uint32_u *)v202 & 0x1ffff;
                local_1c8 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v200 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_1c8, local_478);
                v214 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                local_1d8 = *(uint128_t *)(v85->f0x0_64 + v213 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_1d8, local_458);
                v217 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v218 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
                v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)))) {
                    v220 = *(uint32_u *)v200;
                    *(uint32_u *)v200 = *(uint32_u *)v202;
                    *(uint32_u *)v202 = v220;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v221 = v201 << 2;
                    v223 = (void *)v85->f0x0_64;
                    v222 = v85->f0x8_32;
                    v224 = *(uint32_u *)(((char *)(v200)) + v221) & 0x1ffff;
                    local_1e8 = *(uint128_t *)(((char *)(v223)) + (v220 & 0x1ffff) * v222 + 112);
                    sub_144dc3790(&local_1e8, local_478);
                    v225 = *(uint128_t *)local_478;
                    v226 = *(uint64_u *)local_480;
                    v200 = *(ptr_u *)local_490;
                    v130 = *(uint128_t *)local_488;
                    local_1f8 = *(uint128_t *)(((char *)(v223)) + v224 * v222 + 112);
                    v227 = v_fsub32x4(v225, v130);
                    v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    sub_144dc3790(&local_1f8, local_458);
                    v230 = v_fsub32x4(*(uint128_t *)local_458, v130);
                    v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)))) {
                        v233 = ((char *)(v200)) + v221;
                        v234 = ((char *)(v200)) + (v226 << 2);
                        v235 = *(uint32_u *)v234;
                        *(uint32_u *)v234 = *(uint32_u *)v233;
                        v236 = (void *)local_488;
                        *(uint32_u *)v233 = v235;
                        v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                        v130 = *(uint128_t *)v236;
                    }
                }
                v83 = *(ptr_u *)&local_458[56];
                v237 = *(uint32_u *)*(uint64_u *)&local_458[32] & 0x1ffff;
                local_208 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v83 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_208, local_478);
                v238 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                local_218 = *(uint128_t *)(v85->f0x0_64 + v237 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_218, local_458);
                v241 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7)))) {
                    v245 = *(uint32_u *)v83;
                    v244 = *(ptr_u *)&local_458[32];
                    *(uint32_u *)v83 = *(uint32_u *)v244;
                    v246 = (void *)local_488;
                    *(uint32_u *)v244 = v245;
                    v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    v130 = *(uint128_t *)v246;
                }
                v247 = ((char *)(v200)) + (*(uint64_u *)local_480 << 2);
                v248 = *(uint32_u *)v83 & 0x1ffff;
                local_228 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v247 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_228, local_478);
                v249 = v_fsub32x4(*(uint128_t *)local_478, v130);
                v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                local_238 = *(uint128_t *)(v85->f0x0_64 + v248 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_238, local_458);
                v252 = v_fsub32x4(*(uint128_t *)local_458, v130);
                v253 = v_shuffle32x4(v_fmul32x4(v252, v252), 0, 0, 1, 2, 7);
                v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7))))) {
                    v108 = (uint64_t)local_458;
                    goto L_b30;
                }
                v255 = *(uint32_u *)v247;
                *(uint32_u *)v247 = *(uint32_u *)v83;
                *(uint32_u *)v83 = v255;
                v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                v257 = *(uint32_u *)*(uint64_u *)&local_458[32] & 0x1ffff;
                v256 = v85->f0x8_32;
                v258 = (void *)v85->f0x0_64;
                v259 = *(uint128_t *)(((char *)(v258)) + (v255 & 0x1ffff) * v256 + 112);
                *(ptr_u *)local_490 = v258;
                local_248 = v259;
                sub_144dc3790(&local_248, local_478);
                v116 = *(uint128_t *)local_488;
                v260 = v_fsub32x4(*(uint128_t *)local_478, v116);
                local_258 = *(uint128_t *)(*(uint64_u *)local_490 + v257 * v256 + 112);
                v261 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
                v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                sub_144dc3790(&local_258, local_458);
                v120 = *(uint128_t *)local_458;
                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7)));
                v108 = (uint64_t)local_458;
            }
            v263 = v_fsub32x4(v120, v116);
            v264 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
            v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7))) > v121) {
                v267 = *(uint32_u *)v83;
                v266 = *(ptr_u *)&local_458[32];
                *(uint32_u *)v83 = *(uint32_u *)v266;
                *(uint32_u *)v266 = v267;
                v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
            }
        L_b30:
            while ((uint64_t)v83 > *(uint64_u *)&local_478[24]) {
                v268 = ((char *)(v83)) - 4;
                v269 = *(uint32_u *)v83 & 0x1ffff;
                local_3f8 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v268 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_3f8, local_478);
                v270 = *(uint128_t *)local_488;
                v271 = v_fsub32x4(*(uint128_t *)local_478, v270);
                local_408 = *(uint128_t *)(v85->f0x0_64 + v269 * v85->f0x8_32 + 112);
                v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                sub_144dc3790(&local_408, ((void *)(v108)));
                v274 = v_fsub32x4(*(uint128_t *)local_458, v270);
                v275 = v_shuffle32x4(v_fmul32x4(v274, v274), 0, 0, 1, 2, 7);
                v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7)))) break;
                v277 = *(uint32_u *)v268 & 0x1ffff;
                local_268 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v83 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_268, local_478);
                v278 = v_fsub32x4(*(uint128_t *)local_478, v270);
                v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                local_278 = *(uint128_t *)(v85->f0x0_64 + v277 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_278, ((void *)(v108)));
                v281 = v_fsub32x4(*(uint128_t *)local_458, v270);
                v282 = v_shuffle32x4(v_fmul32x4(v281, v281), 0, 0, 1, 2, 7);
                v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7)))) break;
                v83 = v268;
            }
            v284 = *(ptr_u *)&local_478[24];
            v285 = *(uint64_u *)&local_458[16];
            *(ptr_u *)local_480 = v83;
            v286 = (uint64_t)v284 + (v285 << 2) + 4;
            for (;;) {
                *(uint64_u *)local_490 = v286;
                if (v286 >= *(uint64_u *)&local_458[24]) break;
                v287 = *(uint32_u *)*(uint64_u *)local_480 & 0x1ffff;
                local_288 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)v286 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_288, local_478);
                v288 = *(uint128_t *)local_488;
                v289 = v_fsub32x4(*(uint128_t *)local_478, v288);
                local_298 = *(uint128_t *)(v85->f0x0_64 + v287 * v85->f0x8_32 + 112);
                v290 = v_shuffle32x4(v_fmul32x4(v289, v289), 0, 0, 1, 2, 7);
                v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                sub_144dc3790(&local_298, ((void *)(v108)));
                v292 = v_fsub32x4(*(uint128_t *)local_458, v288);
                v293 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
                v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7)))) {
                    v286 = *(uint64_u *)local_490;
                    break;
                }
                v295 = *(uint32_u *)*(uint64_u *)local_490 & 0x1ffff;
                local_2a8 = *(uint128_t *)(v85->f0x0_64 + (*(uint32_u *)*(uint64_u *)local_480 & 0x1ffff) * v85->f0x8_32 + 112);
                sub_144dc3790(&local_2a8, local_478);
                v296 = v_fsub32x4(*(uint128_t *)local_478, v288);
                v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                local_2b8 = *(uint128_t *)(v85->f0x0_64 + v295 * v85->f0x8_32 + 112);
                sub_144dc3790(&local_2b8, ((void *)(v108)));
                v286 = *(uint64_u *)local_490;
                v299 = v_fsub32x4(*(uint128_t *)local_458, v288);
                v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
                v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))))) {
                    v286 = v286 + 4;
                } else {
                    break;
                }
            }
            v302 = *(ptr_u *)local_480;
            v303 = (void *)local_488;
            for (;;) {
                *(ptr_u *)&local_458[16] = v302;
                v304 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                while (v286 < *(uint64_u *)&local_458[24]) {
                    v305 = *(ptr_u *)local_480;
                    v306 = *(uint32_u *)v286 & 0x1ffff;
                    local_2c8 = *(uint128_t *)(v304->f0x0_64 + (*(uint32_u *)v305 & 0x1ffff) * v304->f0x8_32 + 112);
                    sub_144dc3790(&local_2c8, local_478);
                    v307 = *(uint128_t *)v303;
                    v308 = v_fsub32x4(*(uint128_t *)local_478, v307);
                    v309 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
                    v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                    local_2d8 = *(uint128_t *)(v304->f0x0_64 + v306 * v304->f0x8_32 + 112);
                    sub_144dc3790(&local_2d8, ((void *)(v108)));
                    v311 = v_fsub32x4(*(uint128_t *)local_458, v307);
                    v312 = v_shuffle32x4(v_fmul32x4(v311, v311), 0, 0, 1, 2, 7);
                    v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7)))) goto continue_b45;
                    v314 = *(uint32_u *)v305 & 0x1ffff;
                    local_2e8 = *(uint128_t *)(v304->f0x0_64 + (*(uint32_u *)v286 & 0x1ffff) * v304->f0x8_32 + 112);
                    sub_144dc3790(&local_2e8, local_478);
                    v315 = v_fsub32x4(*(uint128_t *)local_478, v307);
                    v316 = v_shuffle32x4(v_fmul32x4(v315, v315), 0, 0, 1, 2, 7);
                    v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
                    local_2f8 = *(uint128_t *)(v304->f0x0_64 + v314 * v304->f0x8_32 + 112);
                    sub_144dc3790(&local_2f8, ((void *)(v108)));
                    v318 = v_fsub32x4(*(uint128_t *)local_458, v307);
                    v319 = v_shuffle32x4(v_fmul32x4(v318, v318), 0, 0, 1, 2, 7);
                    v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7)))) break;
                    v321 = *(ptr_u *)local_490;
                    if (v286 == (uint64_t)v321) {
                        *(ptr_u *)local_490 = ((char *)(v321)) + 4;
                    } else {
                        *(uint32_u *)v321 = *(uint32_u *)v286;
                        v322 = *(uint32_u *)v321;
                        *(uint32_u *)v286 = v322;
                        v304 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                        *(ptr_u *)local_490 = ((char *)(v321)) + 4;
                    }
                continue_b45:
                    v286 = v286 + 4;
                }
                v323 = *(uint64_u *)&local_478[24];
                v324 = *(ptr_u *)&local_458[16];
                if ((uint64_t)v324 <= v323) {
                    v325 = v324;
                    a2 = *(ptr_u *)local_480;
                } else {
                    v326 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                    a2 = *(ptr_u *)local_480;
                    do {
                        v325 = ((char *)(v324)) - 4;
                        v327 = *(uint32_u *)a2 & 0x1ffff;
                        local_308 = *(uint128_t *)(v326->f0x0_64 + (*(uint32_u *)v325 & 0x1ffff) * v326->f0x8_32 + 112);
                        sub_144dc3790(&local_308, local_478);
                        v328 = *(uint128_t *)local_488;
                        v329 = v_fsub32x4(*(uint128_t *)local_478, v328);
                        local_318 = *(uint128_t *)(v326->f0x0_64 + v327 * v326->f0x8_32 + 112);
                        v330 = v_shuffle32x4(v_fmul32x4(v329, v329), 0, 0, 1, 2, 7);
                        v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
                        sub_144dc3790(&local_318, local_458);
                        v332 = v_fsub32x4(*(uint128_t *)local_458, v328);
                        v333 = v_shuffle32x4(v_fmul32x4(v332, v332), 0, 0, 1, 2, 7);
                        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7))))) {
                            v335 = *(uint32_u *)v325 & 0x1ffff;
                            local_328 = *(uint128_t *)(v326->f0x0_64 + (*(uint32_u *)a2 & 0x1ffff) * v326->f0x8_32 + 112);
                            sub_144dc3790(&local_328, local_478);
                            v336 = v_fsub32x4(*(uint128_t *)local_478, v328);
                            v337 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
                            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                            local_338 = *(uint128_t *)(v326->f0x0_64 + v335 * v326->f0x8_32 + 112);
                            sub_144dc3790(&local_338, local_458);
                            v339 = v_fsub32x4(*(uint128_t *)local_458, v328);
                            v340 = v_shuffle32x4(v_fmul32x4(v339, v339), 0, 0, 1, 2, 7);
                            v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7)))), 0)) {
                                v325 = v324;
                                v323 = *(uint64_u *)&local_478[24];
                                goto L_b59;
                            }
                            v342 = ((char *)(a2)) - 4;
                            if (v324 == a2) {
                                a2 = v342;
                                goto continue_b54;
                            }
                            *(uint32_u *)v342 = *(uint32_u *)v325;
                            v343 = *(uint32_u *)v342;
                            *(uint32_u *)v325 = v343;
                            a2 = v342;
                            v326 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                        }
                    continue_b54:
                        v323 = *(uint64_u *)&local_478[24];
                        v324 = v325;
                    } while ((uint64_t)v324 > v323);
                }
            L_b59:
                v2 = *(ptr_u *)&local_458[24];
                if (v286 == (uint64_t)v2 && (uint64_t)v325 == v323) break;
                v303 = (void *)local_488;
                if ((uint64_t)v325 == v323) {
                    v344 = *(ptr_u *)local_490;
                    if ((uint64_t)v344 != v286) {
                        v345 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)*(uint64_u *)local_490;
                        v344 = *(ptr_u *)local_490;
                        *(uint32_u *)v344 = v345;
                    }
                    v347 = *(uint32_u *)a2;
                    v346 = *(uint32_u *)v286;
                    *(ptr_u *)local_490 = ((char *)(v344)) + 4;
                    *(uint32_u *)a2 = v346;
                    *(uint32_u *)v286 = v347;
                    *(ptr_u *)local_480 = ((char *)(a2)) + 4;
                    v302 = v325;
                    v286 = v286 + 4;
                    v108 = (uint64_t)local_458;
                } else {
                    v302 = ((char *)(v325)) - 4;
                    if (__builtin_expect(!!(v286 == (uint64_t)v2), 1)) {
                        v348 = ((char *)(a2)) - 4;
                        v349 = *(uint32_u *)v348;
                        if (v325 == a2) {
                            v350 = v349;
                        } else {
                            *(uint32_u *)v302 = v349;
                            v351 = *(uint32_u *)v302;
                            *(uint32_u *)v348 = v351;
                            v350 = v351;
                        }
                        v352 = *(ptr_u *)local_490;
                        *(ptr_u *)local_480 = v348;
                        v353 = ((char *)(v352)) - 4;
                        v354 = *(uint32_u *)v353;
                        *(ptr_u *)local_490 = v353;
                        *(uint32_u *)v348 = v354;
                        *(uint32_u *)v353 = v350;
                        v108 = (uint64_t)local_458;
                    } else {
                        v355 = *(uint32_u *)v286;
                        v356 = *(uint32_u *)v302;
                        *(ptr_u *)local_480 = a2;
                        *(uint32_u *)v286 = v356;
                        *(uint32_u *)v302 = v355;
                        v286 = v286 + 4;
                        v108 = (uint64_t)local_458;
                    }
                }
            }
            v357 = *(uint64_u *)&local_458[40];
            a1 = *(ptr_u *)local_490;
            v358 = local_488;
            a3 = (v357 >> 2) + (v357 >> 1);
            if ((int64_t)((uint64_t)a2 - v323) >= (int64_t)(*(uint64_u *)&local_458[48] - (uint64_t)a1)) {
                sub_142bfb8a0(a1, v2, a3, v358);
                a1 = *(ptr_u *)&local_478[24];
                *(ptr_u *)local_490 = a1;
                v2 = a2;
            } else {
                sub_142bfb8a0(((void *)(v323)), a2, a3, v358);
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
    } else {
        *(ptr_u *)local_490 = a1;
    }
    v359 = *(ptr_u *)local_490;
    if (v359 == a2) {
        return;
    }
    v360 = ((char *)(v359)) + 4;
    *(ptr_u *)&local_458[16] = v360;
    if (v360 == a2) {
        return;
    }
    v361 = *(ptr_u *)&local_458[16];
    *(ptr_u *)&local_458[24] = a2;
    v362 = 0;
    do {
        v363 = *(uint32_u *)v359;
        v364 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
        v365 = *(uint32_u *)v361;
        v366 = v364->f0x8_32;
        *(uint32_u *)local_480 = v365;
        v367 = v363 & 0x1ffff;
        v368 = v365 & 0x1ffff;
        v369 = (void *)v364->f0x0_64;
        local_3a8 = *(uint128_t *)(((char *)(v369)) + v366 * v368 + 112);
        sub_144dc3790(&local_3a8, local_478);
        v370 = *(uint128_t *)local_478;
        v371 = *(uint128_t *)local_488;
        local_3b8 = *(uint128_t *)(((char *)(v369)) + v367 * v366 + 112);
        v372 = v_fsub32x4(v370, v371);
        v373 = v_shuffle32x4(v_fmul32x4(v372, v372), 0, 0, 1, 2, 7);
        v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
        sub_144dc3790(&local_3b8, local_458);
        v375 = *(uint128_t *)local_458;
        *(ptr_u *)&local_478[24] = v361;
        v376 = v_fsub32x4(v375, v371);
        v377 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
        v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7))))), 0)) {
            v379 = v366;
            for (;;) {
                v380 = ((char *)(v361)) - 4;
                v381 = *(uint32_u *)v380 & 0x1ffff;
                local_3c8 = *(uint128_t *)(((char *)(v369)) + v379 * v368 + 112);
                sub_144dc3790(&local_3c8, local_478);
                v382 = v_fsub32x4(*(uint128_t *)local_478, v371);
                v383 = v_shuffle32x4(v_fmul32x4(v382, v382), 0, 0, 1, 2, 7);
                v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                local_3d8 = *(uint128_t *)(((char *)(v369)) + v381 * v364->f0x8_32 + 112);
                sub_144dc3790(&local_3d8, local_458);
                v385 = v_fsub32x4(*(uint128_t *)local_458, v371);
                v386 = v_shuffle32x4(v_fmul32x4(v385, v385), 0, 0, 1, 2, 7);
                v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7))))) break;
                v388 = (void *)local_488;
                *(uint32_u *)v361 = *(uint32_u *)v380;
                v364 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                v379 = v364->f0x8_32;
                v361 = v380;
                v369 = (void *)v364->f0x0_64;
                v371 = *(uint128_t *)v388;
            }
            v389 = v361;
            v359 = *(ptr_u *)local_490;
        } else {
            v389 = *(ptr_u *)local_490;
            memmove(((void *)(*(uint64_u *)&local_458[16])), v389, (v362 << 2) + 4);
            v359 = v389;
        }
        v390 = *(ptr_u *)&local_458[24];
        v361 = (void *)(*(uint64_u *)&local_478[24] + 4);
        *(uint32_u *)v389 = *(uint32_u *)local_480;
        v362 = v362 + 1;
    } while (v361 != v390);
    return;
}

int32_t sub_142bfd430(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v4, v5, v7, v16, v21, v27, v33, v35, v37, v44, v59, v60;
    struct s_142bfd430_32 *v2;
    int32_t v3, v10, v12, v13, v22;
    uint8_t v6, v14, v57;
    void *v8, *v9, *v24, *v25, *v26, *v28, *v29, *v30, *v31, *v32, *v34, *v58;
    uint32_t v11, v15, v17, v19, v20, v23;
    uint128_t v18, v40, v41, v42, v43, v45, v46, v53;
    v256_t v36, v38, v39, v47, v48, v49, v50, v51, v52, v54, v55;
    struct s_142bfd430_33 *v56;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a10;
    v2 = (struct s_142bfd430_32 *)a8;
    *(uint64_u *)&local_c8[40] = a3;
    v3 = *(uint32_u *)v1;
    if (v3 < 1) {
        v4 = (uint64_t)local_98;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        *(ptr_u *)&local_c8[24] = a1;
        v8 = (void *)a9;
        v9 = (void *)a5;
        v7 = 0;
        v10 = v3;
        for (;;) {
            v11 = 1024 - (uint32_t)v7;
            v12 = (int32_t)v11 >> 2;
            v13 = v10 < v12 ? v10 : v12;
            if (v11 < 4) break;
            v14 = v2->f0x10_8;
            if (v14 == 255) {
                v15 = 0;
            } else {
                v16 = v2->f0x8_64 + (uint64_t)v14 * 40;
                v15 = (int32_t)((uint32_t)((*(uint32_u *)(v16 + 20) * (uint64_t)*(uint32_u *)(v16 + 4)) >> 2) + 3) >> 2;
            }
            v17 = *(uint32_u *)v8;
            v18 = *(uint128_t *)a11;
            v19 = v17 + v13;
            v20 = v15 < v19 ? v15 : v19;
            if (a12 == 0) {
                *(uint128_t *)local_c8 = v18;
                v21 = sub_1455b6100(a2, ((void *)(*(uint64_u *)&local_c8[40])), (uint32_t)v7, v2, v17, v20, ((uint64_t)(local_c8)));
            } else {
                local_d8 = v18;
                v21 = sub_1455b6300(a2, ((void *)(*(uint64_u *)&local_c8[40])), a4, v9, a6, a7, (uint32_t)v7, ((uint64_t)(v2)), v17, v20, ((uint64_t)(&local_d8)));
            }
            *(uint32_u *)v1 = *(uint32_u *)v1 - v13;
            v7 = (uint32_t)v21;
            *(uint32_u *)v8 = *(uint32_u *)v8 + v13;
            v22 = *(uint32_u *)v1;
            if (v22 <= 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                break;
            }
            v10 = v22;
            v2 = (struct s_142bfd430_32 *)a8;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v23 = a12;
        *(ptr_u *)&local_c8[32] = a2;
        if (v23 == 1 && (uint32_t)v7 != 0) {
            v24 = (void *)a7;
            v25 = (void *)a6;
            v1 = 0;
            do {
                v26 = (void *)a5;
                v27 = (uint64_t)(uint32_t)v1 << 2;
                v28 = ((char *)(a4)) + v27;
                v29 = ((char *)(v26)) + v27;
                v30 = ((char *)(v25)) + v27;
                v31 = ((char *)(v24)) + v27;
                local_e8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v28, (uint128_t)*(uint32_u *)v29, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v30, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v31, 0, 1, 2, 4);
                if ((uint8_t)sub_1453e1030(&local_e8) == 0) {
                    v32 = *(ptr_u *)&local_c8[32];
                    v33 = (int64_t)(int32_t)v7 << 2;
                    *(uint32_u *)(((char *)(v32)) + v27) = *(uint32_u *)(((char *)(v32)) + v33 - 4);
                    v34 = *(ptr_u *)&local_c8[40];
                    *(uint32_u *)(((char *)(v34)) + v27) = *(uint32_u *)(((char *)(v34)) + v33 - 4);
                    *(uint32_u *)v28 = *(uint32_u *)(((char *)(a4)) + v33 - 4);
                    *(uint32_u *)v29 = *(uint32_u *)(((char *)(v26)) + v33 - 4);
                    *(uint32_u *)v30 = *(uint32_u *)(((char *)(v25)) + v33 - 4);
                    *(uint32_u *)v31 = *(uint32_u *)(((char *)(v24)) + v33 - 4);
                    v7 = (uint32_t)v7 - 1;
                } else {
                    v1 = (uint32_t)v1 + 1;
                }
            } while ((uint32_t)v1 < (uint32_t)v7);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v5 = (int32_t)v7;
        v35 = ((v5 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)&local_e8 - v35;
        if ((int32_t)v7 < 1) {
            v6 = 0;
            a2 = *(ptr_u *)&local_c8[32];
            a1 = *(ptr_u *)&local_c8[24];
        } else {
            a1 = *(ptr_u *)&local_c8[24];
            a2 = *(ptr_u *)&local_c8[32];
            v36 = concat256_128(ymm5h, xmm5);
            v37 = (uint64_t)((uint32_t)(v7 + 7) >> 3) << 5;
            v38 = zext256_64((uint64_t)(uint32_t)v7 - 1);
            v39 = xor256(v_shuffle64x4(v38, v38, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v40 = u128(0x1, 0x0);
            v41 = u128(0x3, 0x2);
            v42 = u128(0x5, 0x4);
            v43 = u128(0x7, 0x6);
            v44 = 0;
            v45 = u128(0x300000002, 0x100000000);
            v46 = u128(0x700000006, 0x500000004);
            do {
                v47 = concat256_128(v41, v40);
                v48 = concat256_128(v43, v42);
                v49 = v_add64x4(v47, v256(0x8, 0x8, 0x8, 0x8));
                v50 = v_add64x4(v48, v256(0x8, 0x8, 0x8, 0x8));
                v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v_eq32x8(v36, v36));
                v53 = ((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52));
                v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v53, v53, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v44,   v4,   v45,   trunc128_256(v54),   v46,   extract128_256(v54, 128));
                v55 = v_add32x8(concat256_128(v46, v45), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v44 = v44 + 32;
                v40 = trunc128_256(v49);
                v41 = extract128_256(v49, 128);
                v42 = trunc128_256(v50);
                v43 = extract128_256(v50, 128);
                v45 = trunc128_256(v55);
                v46 = extract128_256(v55, 128);
            } while (v37 != v44);
            v6 = 1;
        }
    }
    sub_1454aad70(((void *)(v4)), ((void *)(v4 + (v5 << 2))), v5, ((void *)(*(uint64_u *)&local_c8[40])));
    v56 = (struct s_142bfd430_33 *)a8;
    v57 = v56->f0x10_8;
    if (v57 == 255) {
        v58 = NULL;
    } else {
        v58 = *(ptr_u *)(v56->f0x8_64 + (uint64_t)v57 * 40 + 8);
    }
    if (v6 != 0) {
        v59 = 0;
        do {
            v60 = v59 << 2;
            *(uint32_u *)(((char *)(a1)) + v60) = *(uint32_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)(((char *)(a2)) + ((uint64_t)*(uint32_u *)(v4 + v60) << 2)) << 2));
            v59 = v59 + 1;
        } while ((uint32_t)v7 != v59);
    }
    return v7;
}

int32_t sub_142bfd7f0(struct s_142bfd7f0_0 *a1, void *a2, uint8_t a3)
{
    struct s_142bfd7f0_32 *v1;
    struct s_142bfd7f0_33 *v2;
    void *v3;
    struct s_142bfd7f0_34 *v4;
    uint128_t v5, v6, v7, v8;
    uint8_t v9;
    struct s_142bfd7f0_35 *v10;
    uint32_t v11;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0x34_8 & 1) == 0 || (a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return 0;
    }
    v1 = (struct s_142bfd7f0_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x84_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_142bfd7f0_33 *)sub_1455b0540(a1->f0x9c_32);
    if (v2 != NULL && (v2->f0x2c_8 & 3) == 0) {
        return 0;
    }
    if ((a1->f0x100_8 & 7) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14014f6f0(((struct class_1462e6510 *)(a1))) != 0) {
        v3 = (void *)sub_144e3bfa0(a1);
        v4 = (struct s_142bfd7f0_34 *)sub_144e8f430(v3, *(uint32_u *)&g_14999e9fc);
        if (v4 != NULL && v4->f0xc_8 != 0) {
            return 1;
        }
        if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1492ab400))) != 0) {
            return 1;
        }
    }
    v5 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v6 = v_fsub32x4(local_48, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)sub_144f807d0(a1)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 1;
    }
    if (a3 != 0) {
        v9 = a1->f0x30_8;
        v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1) {
            return 1;
        }
    }
    return 0;
}

void sub_142bfd970(void *a1, struct s_142bfd970_1 *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_68[96];

    v2 = a2->f0xc_32;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)local_68 = v_fsub32x4(v1, v3);
    *(uint128_t *)&local_68[16] = v_fadd32x4(v3, v1);
    *(uint128_t *)&local_68[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x100000000;
    sub_140637630(local_68, ((uint64_t)(sub_142bfda50)), a1, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 2, 2);
    return;
}

void *sub_142bfda00(void *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return a2;
    }
    v1 = ((char *)(a1)) + 8;
    if (v1 != a2) {
        for (;;) {
            v2 = *(uint64_u *)v1;
            if (__builtin_expect(!!(*(uint64_u *)a1 != v2), 0)) {
                v3 = ((char *)(a1)) + 8;
                if ((uint64_t)v1 - 8 != (uint64_t)a1) {
                    *(uint64_u *)v3 = v2;
                    a1 = v3;
                } else {
                    a1 = v3;
                }
            }
            v1 = ((char *)(v1)) + 8;
            if (v1 == a2) {
                a2 = ((char *)(a1)) + 8;
                return a2;
            }
        }
    }
    a2 = ((char *)(a1)) + 8;
    return a2;
}

int8_t sub_142bfda50(struct s_144eeb4c0_0 *a1, struct s_142bfda50_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    int32_t v3;

    v1 = sub_144eeb4c0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x4_32;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3) + 8) = a1;
        v2 = (int32_t)a2->f0x4_32 < 50;
    }
    return v2;
}

void sub_142bfda90(struct s_142bfda90_0 *a1)
{
    struct s_142bfda90_32 *v1;
    int32_t v2, v5, v6, v11, v12, v13, v14, v15;
    uint64_t v3, v8, v9, v10;
    void *v4, *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4590));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0);
        local_78 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_78, &local_88);
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        if (v8 == 0) {
            local_68 = local_88;
            v10 = ((fn_t)v9)(&local_68, &local_88);
        } else {
            local_58 = local_88;
            v10 = ((fn_t)v9)(v8, &local_58);
        }
        if ((uint8_t)v10 != 0 && *(int8_t *)(((char *)(v7)) + 258) <= -1) {
            sub_142bf8980(((struct class_1462e6510 *)(v7)));
        }
        v11 = v1->f0xc_32;
        v12 = v3 + 1;
        v13 = v11 > v12 ? v11 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v15 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}

void sub_142bfdbc0(struct s_141400930_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v12;
    uint64_t v3, v6, v7, v9, v10;
    void *v5, *v8;
    struct s_142bfdbc0_32 *v11;

    sub_141400930(a1, (a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1);
    v1 = *(uint32_u *)&g_147c1ccb4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_147c1ccb0), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_147c1ccb4;
        v5 = *(ptr_u *)&g_147c1ccb8;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = (uint64_t)v4 << 2;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(((char *)(v5)) + v7);
                }
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
            v9 = *(uint32_u *)&g_147c1ccb4;
        } else {
            v9 = v4;
        }
        *(uint64_u *)&g_147c1ccb8 = v3;
        *(uint32_u *)&g_147c1ccb0 = v2;
    } else {
        v9 = v1;
        v3 = *(uint64_u *)&g_147c1ccb8;
    }
    *(uint32_u *)&g_147c1ccb4 = v9 + 1;
    v10 = (uint32_t)v9;
    if (v3 != 0) {
        *(uint32_u *)(v3 + (v10 << 2)) = 0x1ffff;
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v3 + (v10 << 2)) = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    return;
}

void sub_142bfdcc0(struct s_142bfdcc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v7, v10, v11, v16, v17, v18, v19, v20;
    void *v2, *v9, *v12, *v13;
    uint128_t v3, v4, v5, v14, v15;
    struct s_142bfdcc0_32 *v6;
    uint64_t v8;
    uint32_t local_14c;
    uint64_t local_148;
    uint8_t local_140[20];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[96];

    if ((a3 >> 8) & 1) {
        *(ptr_u *)local_140 = a1;
        *(ptr_u *)&local_140[8] = a2;
        *(uint32_u *)&local_140[16] = a3;
        v1 = a1->f0x88_32;
        v2 = (void *)a1->f0x18_64;
        if (v2 == NULL) {
            local_c8 = 0;
            v3 = 0;
        } else {
            VCALL(v2, 4)(v2, &local_c8);
            v3 = local_c8;
        }
        v4 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
        v5 = v_shuffle32x4(v3, v4, 0, 1, 2, 7);
        *(uint128_t *)local_b8 = v_fsub32x4(v5, v4);
        *(uint128_t *)&local_b8[16] = v_fadd32x4(v4, v5);
        *(uint128_t *)&local_b8[32] = v5;
        *(uint128_t *)&local_b8[80] = 0;
        sub_140637630(local_b8, ((uint64_t)(sub_142bfdf20)), local_140, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 2);
    } else {
        v6 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf68));
        local_14c = a3;
        local_148 = (uint64_t)a2;
        v7 = v6->f0xc_32;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = 0;
        } else {
            v9 = (void *)v6->f0x28_64;
            v10 = v6->f0x30_32;
            v8 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v8 & 0x1ffff) << 2)) & v10) == 0) break;
                v11 = (uint32_t)v8 + 1;
                if (v7 == v11) {
                    return;
                }
                v8 = v11;
            }
        }
        if ((uint32_t)v8 == v7) {
            return;
        }
        do {
            v12 = (void *)(*(uint64_u *)(v6->f0x0_64 + v6->f0x8_32 * (uint32_t)v8 + 8) & 0xfffffffffffffff0);
            local_e8 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_e8, &local_d8);
            v13 = (void *)a1->f0x18_64;
            if (v13 != NULL) {
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v15 = local_d8;
                local_108 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                local_f8 = v14;
                local_118 = v15;
                local_128 = v15;
                if ((uint8_t)sub_144ea88c0(&local_f8, &local_108, &local_118, &local_128) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, &local_d8, &local_118, &local_128)   != 0) {
                        sub_140f875c0(((struct class_1462e6510 *)(v12)), ((void *)(local_148)), local_14c);
                    }
                }
            }
            v16 = v6->f0xc_32;
            v17 = v8 + 1;
            v18 = v16 > v17 ? v16 : v17;
            v19 = v18 - 1;
            for (;;) {
                if (v19 == (uint32_t)v8) {
                    v8 = v18;
                    break;
                }
                v20 = (uint32_t)v8 + 1;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v6->f0x30_32) == 0) {
                    v8 = v20;
                    break;
                }
                v8 = v20;
            }
        } while ((uint32_t)v8 != v7);
    }
    return;
}

int8_t sub_142bfdf20(struct s_142bfdf20_0 *a1, struct s_142bfdf20_1 *a2)
{
    struct s_142bfdf20_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return 1;
    }
    v1 = (struct s_142bfdf20_32 *)a2->f0x0_64;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, &local_88);
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v4 = local_88;
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        local_48 = v3;
        local_68 = v4;
        local_78 = v4;
        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_88, &local_68, &local_78)   != 0) {
                sub_140f875c0(a1, ((void *)(a2->f0x8_64)), a2->f0x10_32);
            }
        }
    }
    return 1;
}

void sub_142bfdff0(struct s_142bfdff0_0 *a1)
{
    struct s_142bfdff0_32 *v1;
    int32_t v2, v5, v6, v11, v12, v13, v14, v15;
    uint64_t v3, v8, v9, v10;
    void *v4, *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf68));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0);
        local_78 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_78, &local_88);
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        if (v8 == 0) {
            local_68 = local_88;
            v10 = ((fn_t)v9)(&local_68, &local_88);
        } else {
            local_58 = local_88;
            v10 = ((fn_t)v9)(v8, &local_58);
        }
        if ((uint8_t)v10 != 0) {
            sub_140f87690(((struct class_1462e6510 *)(v7)), 0, 37);
        }
        v11 = v1->f0xc_32;
        v12 = v3 + 1;
        v13 = v11 > v12 ? v11 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v15 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}

void sub_142bfe120(struct s_142bfe120_0 *a1, uint32_t a2, struct s_142bfe120_2 *a3)
{
    void *v1, *v6, *v7, *v8;
    struct class_1463245e0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v9, v10, v11;

    v1 = (void *)sub_142b02290(((struct s_14057b330_32 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v2 == NULL) {
        VCALL(v1, 3)(v1, 1); return;
    }
    ((struct class_1463245e0 *)(v2))->ctor();
    v2->f0x14_32 = 0;
    v2->f0x10_32 = a1->f0x30_32;
    v2->f0x18_64 = (uint64_t)v1;
    sub_14044dba0(v2);
    sub_14044dc50(v2);
    sub_14044dbd0(v2);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    v3 = *(uint32_u *)&g_147c1ccc4;
    if (__builtin_expect(!!(v3 == *(uint32_u *)&g_147c1ccc0), 0)) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_145972db0)((v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
        v5 = *(uint32_u *)&g_147c1ccc4;
    } else {
        v5 = v3;
    }
    v6 = *(ptr_u *)&g_147c1ccc8;
    *(uint32_u *)&g_147c1ccc4 = v5 + 1;
    v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 160;
    if (v6 != NULL) {
        *(uint64_u *)v7 = 0;
        *(uint64_u *)(((char *)(v7)) + 8) = 0x1ffffffffffff;
        *(uint32_u *)(((char *)(v7)) + 16) = 0;
        *(uint8_t *)(((char *)(v7)) + 20) = 0;
        *(v256_u *)(((char *)(v7)) + 104) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v7)) + 128) = v256(0, 0, 0, 0);
    }
    sub_145302dc0(v7, ((struct s_1400016d0_33 *)(v2)));
    *(uint32_u *)(((char *)(v7)) + 16) = a2;
    *(uint32_u *)(((char *)(v7)) + 12) = 0x1ffff;
    if (a3->f0x8_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
    }
    v8 = ((char *)(v7)) + 120;
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)v7 + 39) & 0xfffffffffffffff0);
    }
    v10 = a3->f0x0_64;
    if (!(v10 == 0)) {
        ((fn_t)a3->f0x10_64)(((uint64_t)v7 + 39) & 0xfffffffffffffff0, v10);
        *(uint64_u *)(((char *)(v7)) + 104) = a3->f0x8_64;
        *(uint64_u *)(((char *)(v7)) + 112) = a3->f0x10_64;
        *(uint64_u *)v8 = a3->f0x18_64;
    } else {
        v11 = a3->f0x8_64;
        if (v11 == 0) {
            *(uint128_u *)(((char *)(v7)) + 104) = 0;
        } else {
            *(uint64_u *)(((uint64_t)v7 + 39) & 0xfffffffffffffff0) = v11;
            *(ptr_u *)(((char *)(v7)) + 104) = (void *)sub_1406b9e30;
            *(ptr_u *)(((char *)(v7)) + 112) = (void *)sub_145220e00;
        }
        *(uint64_u *)v8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
}

void sub_142bfe310(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    struct s_142bfe310_32 *v4;
    int32_t v5, v8, v9, v11, v12, v13, v14, v15;
    uint64_t v6;
    void *v7, *v10;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c0[20];
    uint8_t local_a8[96];

    if ((a3 >> 8) & 1) {
        *(ptr_u *)local_c0 = a1;
        *(ptr_u *)&local_c0[8] = a2;
        *(uint32_u *)&local_c0[16] = a3;
        VCALL(a1, 13)(a1, &local_d8, local_e8);
        v1 = *(uint32_u *)&local_e8[12];
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        v3 = v_shuffle32x4(local_d8, *(uint128_u *)local_e8, 0, 1, 2, 7);
        *(uint128_t *)local_a8 = v_fsub32x4(v3, v2);
        *(uint128_t *)&local_a8[16] = v_fadd32x4(v3, v2);
        *(uint128_t *)&local_a8[32] = v3;
        *(uint128_t *)&local_a8[80] = 0;
        sub_140637630(local_a8, ((uint64_t)(sub_142bfe4e0)), local_c0, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 2);
    } else {
        v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf68));
        v5 = v4->f0xc_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)v4->f0x28_64;
            v8 = v4->f0x30_32;
            v6 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                v9 = (uint32_t)v6 + 1;
                if (v5 == v9) {
                    return;
                }
                v6 = v9;
            }
        }
        if ((uint32_t)v6 == v5) {
            return;
        }
        do {
            v10 = (void *)(*(uint64_u *)(v4->f0x0_64 + v4->f0x8_32 * (uint32_t)v6 + 8) & 0xfffffffffffffff0);
            local_108 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_108, local_f8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_f8)   != 0) {
                sub_140f875c0(((struct class_1462e6510 *)(v10)), a2, a3);
            }
            v11 = v4->f0xc_32;
            v12 = v6 + 1;
            v13 = v11 > v12 ? v11 : v12;
            v14 = v13 - 1;
            for (;;) {
                if (v14 == (uint32_t)v6) {
                    v6 = v13;
                    break;
                }
                v15 = (uint32_t)v6 + 1;
                if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                    v6 = v15;
                    break;
                }
                v6 = v15;
            }
        } while ((uint32_t)v6 != v5);
    }
    return;
}

int8_t sub_142bfe4e0(struct s_142bfe4e0_0 *a1, struct s_142bfe4e0_1 *a2)
{
    void *v1;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1 != NULL && a1->f0x30_8 == 4) {
        v1 = (void *)a2->f0x0_64;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, local_38);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, local_38)   != 0) {
            sub_140f875c0(a1, ((void *)(a2->f0x8_64)), a2->f0x10_32);
        }
    }
    return 1;
}

void sub_142bfe550(void)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;
    struct s_142bfe550_32 *v7;
    uint128_t v8, v9, v11, v13;
    void *v10, *v12;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    v1 = *(uint32_u *)&g_147c1ccc4;
    *(uint8_t *)&g_147c1ccf4 = 0;
    *(uint8_t *)&g_147c1ccf5 = 0;
    *(uint32_u *)&g_147c1ccf0 = v1;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0)));
        return;
    }
    v2 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
    v3 = 0;
    do {
        v4 = *(uint64_u *)&g_147c1ccc8 + v3;
        v5 = *(uint32_u *)(v4 + 16);
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[24] = v4 + 144;
        *(uint64_u *)&local_108[16] = v4 + 128;
        if (*(uint64_u *)(v4 + 104) != 0) {
            *(uint8_t *)&g_147c1ccf5 = 1;
        }
        v6 = *(uint32_u *)(v4 + 8);
        if (v6 == -1) {
            v7 = ((struct s_140466270_32 *)(*(ptr_u *)v4));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                *(ptr_u *)&local_108[8] = v7;
                v9 = v7->f0x88_32;
                v10 = (void *)v7->f0x18_64;
                if (v10 == NULL) {
                    local_e8 = 0;
                    v11 = 0;
                } else {
                    VCALL(v10, 4)(v10, &local_e8);
                    v11 = local_e8;
                }
                v8 = v_shuffle32x4(v11, v9, 0, 1, 2, 4);
            }
        } else {
            v12 = (void *)sub_1415a98f0(v6);
            if (v12 == NULL) {
                v8 = 0;
            } else {
                *(ptr_u *)local_108 = v12;
                VCALL(v12, 13)(v12, local_c8, &local_d8);
                v8 = v_shuffle32x4(*(uint128_t *)local_c8, local_d8, 0, 1, 2, 7);
            }
        }
        if ((*(uint64_u *)&local_108[8] | *(uint64_u *)local_108) == 0) goto continue_b21;
        if ((v5 >> 8) & 1) {
            v13 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            *(uint128_t *)local_c8 = v_fsub32x4(v8, v13);
            *(uint128_t *)&local_c8[16] = v_fadd32x4(v13, v8);
            *(uint128_t *)&local_c8[32] = v8;
            *(uint128_t *)&local_c8[80] = 0;
            sub_140637630(local_c8, ((uint64_t)(sub_141b0fd20)), local_108, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 2);
            if (*(uint32_u *)(v4 + 132) != 0) {
                *(uint8_t *)&g_147c1ccf4 = 1;
            }
            *(uint8_t *)(v4 + 20) = 1;
        } else {
            *(uint8_t *)&g_147c1ccf4 = 1;
        }
        sub_142bfe7c0(((struct s_142bfe7c0_0 *)(local_108)), ((uint64_t)(local_108)), (v5 >> 9) & 1, (uint8_t)((v5 >> 10) & 1), (uint8_t)((v5 >> 11) & 1));
        if (*(uint32_u *)(v4 + 148) != 0) {
            *(uint8_t *)&g_147c1ccf4 = 1;
        }
    continue_b21:
        v3 = v3 + 160;
    } while (v2 != v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    return;
}

void sub_142bfe7c0(struct s_142bfe7c0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_142bfe7c0_32 *v1;
    int32_t v2, v5, v6, v16, v17, v18, v19, v20;
    uint64_t v3, v8, v14;
    void *v4, *v7, *v9, *v11;
    struct s_142bfe7c0_34 *v10;
    uint128_t v12, v13;
    struct s_142bfe7c0_33 *v15;
    uint8_t local_e2;
    uint8_t local_e1;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_d8[24] = a2;
    local_e2 = a3;
    local_e1 = a4;
    if ((a3 | a4 | a5) != 1) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaee8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    local_e0 = (uint64_t)a1;
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = *(uint64_u *)(((char *)(v7)) + 8) & 0xfffffffffffffff0;
        if (*(uint8_t *)(v8 + 48) == 4) {
            local_58 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_58, &local_b8);
            v9 = (void *)a1->f0x0_64;
            if (v9 == NULL) {
                v10 = (struct s_142bfe7c0_34 *)a1->f0x8_64;
                local_a8 = local_b8;
                v11 = (void *)v10->f0x18_64;
                if (v11 != NULL) {
                    v12 = *(uint128_t *)(((char *)((void *)v10)) + 144);
                    v13 = local_a8;
                    local_78 = *(uint128_t *)(((char *)((void *)v10)) + 160);
                    local_68 = v12;
                    local_88 = v13;
                    local_98 = v13;
                    if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) != 0) {
                        v14 = VCALL(v11, 8)(v11, &local_a8, &local_88, &local_98);
                        a1 = (struct s_142bfe7c0_0 *)local_e0;
                        goto L_b12;
                    }
                }
                a1 = (struct s_142bfe7c0_0 *)local_e0;
                goto L_b19;
            }
            *(uint128_t *)local_d8 = local_b8;
            v14 = VCALL(v9, 22)(v9, local_d8);
        L_b12:
            if ((uint8_t)v14 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1440c94a0(((struct s_140073760_0 *)(v7)), local_e2, local_e1, a5) != 0), 1)) {
                    v15 = ((struct s_142bfe7c0_33 *)(*(ptr_u *)&local_d8[24]));
                    *(uint64_u *)local_d8 = v8;
                    sub_141b0fe10(((struct s_140003fc0_0 *)(v15->f0x18_64)), local_d8);
                }
            }
        }
    L_b19:
        v16 = v1->f0xc_32;
        v17 = v3 + 1;
        v18 = v16 > v17 ? v16 : v17;
        v19 = v18 - 1;
        for (;;) {
            if (v19 == (uint32_t)v3) {
                v3 = v18;
                break;
            }
            v20 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v20;
                break;
            }
            v3 = v20;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

void sub_142bfe9f0(void)
{
    int32_t v1;
    uint64_t v2, v3, v15, v27;
    uint32_t v4, v7, v8, v9, v10, v14, v16, v17, v19, v20, v26, v28, v29, v31, v32;
    void *v5, *v12, *v13, *v21, *v22, *v25, *v33, *v34;
    struct s_142bfe9f0_32 *v6;
    struct s_142bfdcc0_0 *v11;
    struct s_142bfe9f0_33 *v18;
    struct s_142bfe9f0_34 *v23;
    uint8_t v24;
    struct s_142bfe9f0_35 *v30;
    struct s_142bfe9f0_36 *v35;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    v1 = *(uint32_u *)&g_147c1ccf0;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)&g_147c1ccc8 + v2 * 160;
        v4 = *(uint32_u *)(v3 + 12);
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
        v9 = *(uint32_u *)(v3 + 16);
        if (*(uint8_t *)(v3 + 20) != 1) {
            v10 = *(uint32_u *)(v3 + 8);
            if (v10 == -1) {
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
                if (v11 != NULL) {
                    sub_142bfdcc0(v11, v5, v9);
                }
            } else {
                v12 = (void *)sub_1415a98f0(v10);
                if (v12 == NULL) goto continue_b39;
                sub_142bfe310(v12, v5, v9);
            }
        } else {
            v13 = (void *)(v3 + 132);
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                v15 = 0;
                v16 = v14;
                do {
                    v17 = *(uint32_u *)(*(uint64_u *)(v3 + 136) + (v15 << 2));
                    if (v17 == 0x1ffff) goto continue_b21;
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v19 = v17 & 0x1ffff;
                    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                    if ((~v20 & v18->f0x30_32) != 0) goto continue_b21;
                    if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b21;
                    v21 = (void *)v18->f0x0_64;
                    if (v21 == NULL) goto continue_b21;
                    v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
                    v23 = (struct s_142bfe9f0_34 *)sub_1450449c0(*(uint32_u *)(((char *)(v22)) + 156));
                    if ((*(uint8_t *)(((char *)(v22)) + 176) & 1) != 0) goto continue_b21;
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        v24 = (v_shl64x2(v_zext32to64x2(v23->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
                    }
                    if (v24 == 0 && *(uint16_u *)(((char *)(v22)) + 192) != 10) {
                        sub_140f875c0(((struct class_1462e6510 *)(v22)), v5, v9);
                        v16 = *(uint32_u *)v13;
                    }
                continue_b21:
                    v15 = v15 + 1;
                } while (v15 < v16);
            }
        }
        v25 = (void *)(v3 + 148);
        v26 = *(uint32_u *)v25;
        if (v26 == 0) goto continue_b39;
        v27 = 0;
        v28 = v26;
        do {
            v29 = *(uint32_u *)(*(uint64_u *)(v3 + 152) + (v27 << 2));
            if (v29 == 0x1ffff) goto continue_b38;
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v31 = v29 & 0x1ffff;
            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            if ((~v32 & v30->f0x30_32) != 0) goto continue_b38;
            if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) goto continue_b38;
            v33 = (void *)v30->f0x0_64;
            if (v33 == NULL) goto continue_b38;
            v34 = ((char *)(v33)) + v31 * v30->f0x8_32;
            v35 = (struct s_142bfe9f0_36 *)sub_1450449c0(*(uint32_u *)(((char *)(v34)) + 156));
            if ((*(uint8_t *)(((char *)(v34)) + 176) & 1) != 0) goto continue_b38;
            if (v35 != NULL) {
                if ((v_shl64x2(v_zext32to64x2(v35->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b38;
            }
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v34))->class_14633e180__vf79_off1();
            v28 = *(uint32_u *)v25;
        continue_b38:
            v27 = v27 + 1;
        } while (v27 < v28);
    continue_b39:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
}

void sub_142bfec80(void)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;
    uint128_t v7;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)&g_147c1ccf5 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c1ccd0)));
        v1 = *(uint32_u *)&g_147c1ccf0;
        if (v1 >= 1) {
            v3 = *(ptr_u *)&g_147c1ccc8;
            v2 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                v6 = *(uint64_u *)(((char *)(v5)) + 104);
                if (v6 != 0) {
                    ((fn_t)v6)(((uint64_t)v5 + 39) & 0xfffffffffffffff0);
                    v3 = *(ptr_u *)&g_147c1ccc8;
                }
                v4 = v4 + 160;
            } while (v2 != v4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    }
    if (*(uint8_t *)&g_14926abee != 1) {
        return;
    }
    v7 = *(uint32_u *)&g_14926abf4;
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(&local_48);
    } else {
        local_48 = *(uint128_t *)&g_14ab56f50;
    }
    local_38 = v_shuffle32x4(local_48, v7, 0, 1, 2, 4);
    sub_140117350(((struct s_140006c10_32 *)(&local_38)), 5, 0);
    return;
}

void sub_142bfed60(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v27,
        v28, v29, v30, v33, v34, v35, v36, v38, v39, v40, v42, v44;
    uint64_t v2, v3, v43;
    float v4, v32, v41;
    bool v5, v21;
    uint32_t v12, v16, v45;
    uint8_t v26, v31, v37;
    int32_t v46;

    if (__builtin_expect(!!((uint32_t)(a3 - 1) < 3), 1)) {
        v1 = *(uint128_u *)a1;
        v2 = (int64_t)*(int32_u *)&g_147c1cf88 << 5;
        *(uint32_u *)(g_147c1ceb0 + v2) = a3;
        *(uint128_u *)(g_147c1cec0 + v2) = v1;
    } else {
        v3 = (int64_t)*(int32_u *)&g_147c1cf88 << 5;
        v4 = *(float_u *)(g_147c1cecc + v3);
        v5 = f32_unordered(v4, 0.0f);
        if (f32_lessgreater(v4, 0.0f) || v5) {
            v6 = *(uint128_t *)a2;
            v7 = v_fsub32x4(*(uint128_t *)a1, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (__builtin_expect(!!(*(uint32_u *)g_147c1ceb0 - 1 < 3), 0)) {
                v11 = 0;
                v12 = 0xffffffff;
            } else {
                v13 = v_fsub32x4(*(uint128_t *)g_147c1cec0, v6);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v16 = v_fcmp_uge32x4(v10, v11) | v_fcmp_uge32x4(0, v11);
                v12 = v16;
                if (__builtin_expect(!!(((uint8_t)v16 & 1) != 0), 0)) {
                    v11 = 0;
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_147c1ced0 - 1 >= 3), 0)) {
                v17 = v_fsub32x4(*(uint128_t *)&g_147c1cee0, v6);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = ((uint8_t)v_fcmp_olt32x4(v10, v20) & (uint8_t)v_fcmp_olt32x4(v11, v20) & 1) != 0;
                if (__builtin_expect(!!(!v21), 0)) {
                    v20 = v11;
                }
                v11 = v20;
                v12 = v21 ? 1 : v12;
            }
            if (*(uint32_u *)&g_147c1cef0 - 1 >= 3) {
                v22 = v_fsub32x4(*(uint128_t *)&g_147c1cf00, v6);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = (uint8_t)v_fcmp_olt32x4(v10, v25) & (uint8_t)v_fcmp_olt32x4(v11, v25) & 1;
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v11 = v25;
                }
                v12 = v26 != 0 ? 2 : v12;
            }
            if (*(uint32_u *)&g_147c1cf10 - 1 >= 3) {
                v27 = v_fsub32x4(*(uint128_t *)&g_147c1cf20, v6);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = (uint8_t)v_fcmp_olt32x4(v10, v30) & (uint8_t)v_fcmp_olt32x4(v11, v30) & 1;
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    v11 = v30;
                }
                v12 = v31 != 0 ? 3 : v12;
            }
            if (*(uint32_u *)&g_147c1cf30 - 1 < 3) {
                v32 = as_f32((uint32_t)v11);
            } else {
                v33 = v_fsub32x4(*(uint128_t *)&g_147c1cf40, v6);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v10, v36) & (uint32_t)v_fcmp_olt32x4(v11, v36)) & 1;
                if (v37 == 0) {
                    v32 = as_f32((uint32_t)v11);
                } else {
                    v32 = as_f32((uint32_t)v36);
                }
                v12 = v37 != 0 ? 4 : v12;
            }
            if (*(uint32_u *)&g_147c1cf50 - 1 >= 3) {
                v38 = v_fsub32x4(*(uint128_t *)&g_147c1cf60, v6);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v41 > as_f32((uint32_t)v10) && v41 > v32), 0)) {
                    v12 = 5;
                    goto L_b29;
                }
            }
            if ((int32_t)v12 < 0) {
                return;
            }
        L_b29:
            v42 = *(uint128_u *)a1;
            v43 = (uint64_t)v12 << 5;
            *(uint32_u *)(g_147c1ceb0 + v43) = a3;
            *(uint128_u *)(g_147c1cec0 + v43) = v42;
            return;
        }
        v44 = *(uint128_u *)a1;
        *(uint32_u *)(g_147c1ceb0 + v3) = a3;
        *(uint128_u *)(g_147c1cec0 + v3) = v44;
    }
    v45 = *(uint32_u *)&g_147c1cf88;
    v46 = v45 + 1;
    *(uint32_u *)&g_147c1cf88 = v45 + (uint64_t)((mulhi_s32((uint32_t)v46, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v46 * 715827883) >> 63)) * 0xfffffffa) + 1;
    return;
}

struct s_142bff050_0 *sub_142bff050(struct s_142bff050_0 *a1, struct s_145972ff0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((void *)a2 != a1), 0)) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145972ff0(a1, a2);
    }
    return a1;
}

int8_t sub_142bff0b0(void)
{
    return *(uint32_u *)&g_147c1ccb4 != 0;
}

void sub_142bff0c0(void)
{
    int32_t v1, v2, v3, v6, v8, v9, v13, v14, v16;
    uint64_t v4, v5;
    struct s_142bff0c0_32 *v7;
    void *v10, *v11, *v15;
    uint128_t v12;
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = *(uint32_u *)&g_147c1ccb4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = v4 << 2;
        v6 = *(uint32_u *)(*(uint64_u *)&g_147c1ccb8 + v5);
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v11, local_48,   &v12);
                        v13 = *(uint32_u *)local_48;
                        local_38 = *(uint64_u *)&local_48[4];
                        if ((uint8_t)sub_144e3bf50(v13, &local_38, v12) != 0) {
                            v3 = *(uint32_u *)&g_147c1ccb4;
                            goto continue_b12;
                        }
                        sub_141400930(((struct class_1462e6510 *)(v11)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                        v3 = *(uint32_u *)&g_147c1ccb4;
                    }
                }
            }
        }
        v14 = v3 - 1;
        if (v14 != v2) {
            v15 = *(ptr_u *)&g_147c1ccb8;
            *(uint32_u *)(((char *)(v15)) + v5) = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2));
            v4 = v14;
        }
        *(uint32_u *)&g_147c1ccb4 = v4;
        v2 = v2 - 1;
        v3 = v4;
    continue_b12:
        v16 = v2 + 1;
        v2 = v16;
    } while (v2 < v3);
    return;
}

void sub_142bff1d0(void)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2, *v9;
    uint64_t v3, v10;
    struct s_142bff1d0_32 *v6;

    v1 = *(uint32_u *)&g_147c1ccb4;
    v2 = *(ptr_u *)&g_147c1ccb8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v7 * v6->f0x8_32;
                        sub_141400930(((struct class_1462e6510 *)(((char *)(v9)) + v10)), 0, (v10 & 0xffffffffffffff00) | 1);
                        v2 = *(ptr_u *)&g_147c1ccb8;
                        v4 = *(uint32_u *)&g_147c1ccb4;
                    }
                }
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    *(uint32_u *)&g_147c1ccb4 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147c1ccb8 = 0;
    *(uint32_u *)&g_147c1ccb0 = 0;
    return;
}

void sub_142bff290(struct s_142bff290_0 *a1)
{
    uint32_t v1, v21, v33, v41;
    struct s_143ae6710_0 *v2;
    void *v3, *v19, *v22, *v23, *v24, *v26, *v28, *v30, *v34, *v42;
    struct s_142bff290_32 *v4;
    uint64_t v5, v16, v17, v25, v27, v35, v36, v38, v39, v43, v44;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_142bff290_33 *v18;
    struct s_142bff290_34 *v20;
    uint8_t v29;
    struct s_142bff290_35 *v31;
    uint16_t v32;
    struct s_142bff290_36 *v37;
    struct s_14061c290_0 *v40;
    struct s_14404e790_0 *v45;
    struct s_1421be530_0 *v46;
    uint8_t local_88[64];

    if ((a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143ae6710_0 *)sub_144fbbe70(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_1450ed730(v1) == 0) {
            v3 = (void *)sub_144e3bfa0(a1);
            v4 = (struct s_142bff290_32 *)sub_144e8f430(v3, *(uint32_u *)&g_14925497c);
            if (v4 != NULL) {
                v5 = v4->f0xc_64;
                v6 = v4->f0x8_32;
                v7 = v4->f0x2c_64;
                v8 = v4->f0x24_64;
                v9 = v4->f0x34_32;
                v10 = v_shuffle32x4(v_shuffle32x4(v7, v9, 0, 1, 4, 3), v7, 0, 1, 2, 4);
                v11 = v_shuffle32x4((uint128_t)v4->f0x14_32, (uint128_t)v4->f0x18_64, 0, 3, 4, 5);
                v12 = v4->f0x20_32;
                *(uint128_t *)local_88 = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
                v13 = v_shuffle32x4(v12, v8, 0, 3, 4, 5);
                v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v10));
                v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v10), v9, 0, 1, 4, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
                *(uint128_t *)&local_88[16] = v_shuffle32x4(v11, v11, 0, 2, 7, 5);
                *(uint128_t *)&local_88[32] = v_shuffle32x4(v13, v13, 0, 2, 7, 5);
                class_14633e180__vf46_off1((struct class_1462e6510 *)a1, ((struct s_140118050_0 *)(local_88)), 0, 0, 0);
            }
            v17 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(11, v17, 0);
            a1->f0x37_8 = a1->f0x37_8 & 0xfe;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(9, v17, 0);
            a1->f0x34_8 = a1->f0x34_8 | 2;
            VCALL(a1, 52)(a1);
            sub_143ae5c00(((struct class_1462e6510 *)(a1)));
            sub_1401ddb60(a1, 16);
            sub_143a92290(a1);
        }
    } else {
        sub_143ae6710(v2);
    }
    v18 = (struct s_142bff290_33 *)sub_145162130(a1->f0x9c_32);
    v19 = (void *)sub_144e3bfa0(a1);
    if (v18 != NULL) {
        v20 = (struct s_142bff290_34 *)sub_144e8f430(v19, *(uint32_u *)&g_1499aa064);
        if (v20 != NULL) {
            v21 = v20->f0xc_32;
            if (v21 != 0) {
                v22 = (void *)v20->f0x10_64;
                v23 = ((char *)((void *)v18)) + 32;
                v24 = ((char *)((void *)v18)) + 24;
                v25 = (uint64_t)v21 << 3;
                v26 = ((char *)((void *)v18)) + 16;
                v27 = 0;
                do {
                    v28 = ((char *)(v22)) + v27;
                    v29 = *(uint8_t *)(((char *)(v28)) + 6);
                    if (v29 == 0) {
                        v30 = v26;
                    } else if (v29 == 2) {
                        v30 = v23;
                    } else {
                        if (v29 != 1) goto continue_142bff4c2;
                        v30 = v24;
                    }
                    v31 = ((struct s_1400095e0_32 *)(*(ptr_u *)v30));
                    if (v31 == NULL) goto continue_142bff4c2;
                    v32 = *(uint16_u *)(((char *)(v28)) + 4);
                    if (v31->f0x4_32 > v32) {
                        *(uint16_u *)(v31->f0x8_64 + ((uint64_t)v32 << 1)) = 1791;
                    }
                continue_142bff4c2:
                    v27 = v27 + 8;
                } while (v25 != v27);
            }
        }
        v33 = v18->f0x2c_32;
        if (v33 != 0) {
            v34 = (void *)v18->f0x30_64;
            if ((int16_t)v18->f0x54_16 < 0) {
                v35 = (uint64_t)v33 << 3;
                v36 = 0;
                do {
                    v37 = ((struct s_140225b60_0 *)(*(ptr_u *)(((char *)(v34)) + v36)));
                    if ((v37->f0xf9_8 & 1) == 0) {
                        sub_14061c290(v37, 0);
                        sub_1450436f0(((struct s_1450436f0_0 *)(v37)), 1);
                    }
                    v36 = v36 + 8;
                } while (v35 != v36);
            } else {
                v38 = (uint64_t)v33 << 3;
                v39 = 0;
                do {
                    v40 = ((struct s_140225b60_0 *)(*(ptr_u *)(((char *)(v34)) + v39)));
                    sub_14061c290(v40, 0);
                    sub_1450436f0(((struct s_1450436f0_0 *)(v40)), 1);
                    v39 = v39 + 8;
                } while (v38 != v39);
            }
        }
        v41 = v18->f0x3c_32;
        if (v41 != 0) {
            v42 = (void *)v18->f0x40_64;
            v43 = (uint64_t)v41 << 3;
            v44 = 0;
            do {
                sub_140298e20(((struct s_140055980_32 *)(*(uint64_u *)(((char *)(v42)) + v44))), 0);
                v44 = v44 + 8;
            } while (v43 != v44);
        }
    }
    v45 = (struct s_14404e790_0 *)sub_144e8f430(v19, *(uint32_u *)&g_14999ee54);
    if (v45 != NULL) {
        sub_14404e790(v45, a1);
    }
    v46 = (struct s_1421be530_0 *)sub_144e8f430(v19, *(uint32_u *)&g_1492d79dc);
    if (v46 != NULL) {
        sub_1421be530(v46, a1);
    }
    return;
}

void sub_142bff5c0(void *a1)
{
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_142bff640;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_50 = (uint64_t)a1;
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_142bff6a0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_142bff6d0(((struct s_140007b80_0 *)(local_40)), ((uint64_t)(local_20)));
    return;
}

uint64_t sub_142bff640(void *a1, void *a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        VCALL(v1, 12)(v1, &local_28, &local_38);
        v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, local_38) & v_fcmp_ole32x4(local_28, *(uint128_u *)(((char *)(a2)) + 16)));
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
    }
    return v2;
}

uint64_t sub_142bff6a0(void *a1, void *a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = VCALL(v1, 22)(v1, &local_18);
    }
    return v2;
}

uint64_t sub_142bff6d0(struct s_142bff6d0_0 *a1, uint64_t a2)
{
    struct s_142bff6d0_32 *v1;
    uint32_t v2, v5, v6, v7, v16, v17, v18, v19, v20, v21, v24, v26, v27, v34, v37, v42, v43, v44, v45,
        v46, v48, v49, v50, v51, v58, v61, v66, v67, v68, v69, v70, v72, v79, v82, v87, v88, v89, v90,
        v91;
    uint64_t v3, v11, v13, v14, v15, v25, v31, v32, v33, v38, v39, v40, v41, v47, v55, v56, v57, v62,
        v63, v64, v65, v71, v76, v77, v78, v83, v84, v85, v86;
    void *v4, *v8, *v9, *v28, *v30, *v35, *v52, *v54, *v59, *v73, *v75, *v80;
    struct s_142bff6d0_33 *v10;
    uint128_t v12;
    struct s_142bff6d0_34 *v22;
    struct s_142bff6d0_35 *v23;
    struct s_142bff6d0_40 *v29;
    struct s_142bff6d0_41 *v36;
    struct s_142bff6d0_36 *v53;
    struct s_142bff6d0_37 *v60;
    struct s_142bff6d0_38 *v74;
    struct s_142bff6d0_39 *v81;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
    local_c8 = a2;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            v6 = ~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5;
            if (v6 == 0) {
                a2 = v6;
                break;
            }
            v7 = (uint32_t)v3 + 1;
            if (v2 == v7) {
                a2 = v6;
                goto L_b23;
            }
            v3 = v7;
        }
    }
    while ((uint32_t)v3 != v2) {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        if ((uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v8)) + 180), *(uint32_u *)(((char *)(v8)) + 204)) != 0) {
            v9 = (void *)sub_144e3bfa0(v8);
            v10 = (struct s_142bff6d0_33 *)sub_144e8f430(v9, *(uint32_u *)&g_14925497c);
            if (v10 == NULL) {
                local_58 = *(uint128_t *)(((char *)(v8)) + 112);
                sub_144dc3790(&local_58, &local_98);
            } else {
                v11 = v10->f0x30_64;
                v12 = v10->f0x2c_32;
                local_98 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
            }
            v13 = a1->f0x0_64;
            v14 = a1->f0x8_64;
            if (v13 == 0) {
                local_b8 = local_98;
                v15 = ((fn_t)v14)(&local_b8);
            } else {
                local_a8 = local_98;
                v15 = ((fn_t)v14)(v13, &local_a8);
            }
            if ((uint8_t)v15 != 0) {
                sub_142bff290(((struct s_1400016d0_33 *)(v8)));
            }
        }
        v16 = v1->f0xc_32;
        v17 = v3 + 1;
        v18 = v16 > v17 ? v16 : v17;
        v19 = v18 - 1;
        a2 = __clobbered_rdx;
        for (;;) {
            if (v19 == (uint32_t)v3) {
                v3 = v18;
                break;
            }
            v20 = (uint32_t)v3 + 1;
            v21 = ~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v1->f0x30_32;
            if (v21 == 0) {
                v3 = v20;
                a2 = v21;
                break;
            }
            v3 = v20;
            a2 = v21;
        }
    }
L_b23:
    v22 = (struct s_142bff6d0_34 *)local_c8;
    if (v22->f0x8_64 == 0) {
        return (uint64_t)v22;
    }
    v22 = (struct s_142bff6d0_34 *)sub_1409d3e70(0xea5feda3, (a2 & 0xffffffffffffff00) | 1);
    v23 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec948));
    v24 = v23->f0xc_32;
    local_c0 = (uint64_t)&v23->f0xc_32;
    if (__builtin_expect(!!((uint8_t)(uint64_t)v22 == 0), 0)) {
        if (__builtin_expect(!!(v24 == 0), 1)) {
            v25 = 0;
        } else {
            v22 = (struct s_142bff6d0_34 *)v23->f0x28_64;
            v26 = v23->f0x30_32;
            v25 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)((uint32_t)v25 & 0x1ffff) << 2)) & v26) == 0) break;
                v27 = (uint32_t)v25 + 1;
                if (v24 == v27) {
                    return (uint64_t)v22;
                }
                v25 = v27;
            }
        }
        if ((uint32_t)v25 == v24) {
            return (uint64_t)v22;
        }
        do {
            v28 = (void *)(v23->f0x0_64 + v23->f0x8_32 * (uint32_t)v25);
            if (*(uint64_u *)(((char *)(v28)) + 320) != 0) {
                v29 = (struct s_142bff6d0_40 *)local_c8;
                v30 = ((char *)(v28)) + 240;
                v31 = v29->f0x0_64;
                v32 = v29->f0x8_64;
                if (v31 == 0) {
                    v33 = ((fn_t)v32)(v30);
                } else {
                    v33 = ((fn_t)v32)(v31, v30);
                }
                if ((uint8_t)v33 != 0) {
                    v34 = 0;
                    for (;;) {
                        v35 = ((char *)(v28)) + 272;
                        v36 = ((struct s_1412c4d70_33 *)(*(ptr_u *)v35));
                        if (__builtin_expect(!!(v36 == NULL), 0)) {
                            v37 = 0;
                        } else {
                            v37 = v36->f0x98_16;
                        }
                        if (v34 >= v37) break;
                        v38 = v34;
                        if ((uint8_t)sub_142752b70(((struct s_142752b70_0 *)(v28)), v34) == 0) goto continue_b112;
                        sub_142752fa0(((struct s_1400ffe30_32 *)(*(uint64_u *)v35)), &local_88, v34);
                        v39 = a1->f0x0_64;
                        v40 = a1->f0x8_64;
                        if (v39 == 0) {
                            local_b8 = local_88;
                            v41 = ((fn_t)v40)(&local_b8, &local_88, v38);
                        } else {
                            local_a8 = local_88;
                            v41 = ((fn_t)v40)(v39, &local_a8, v38);
                        }
                        if ((uint8_t)v41 != 0) {
                            sub_1427524a0(((struct s_1400016d0_33 *)(v28)), v34);
                        }
                    continue_b112:
                        v34 = v34 + 1;
                    }
                }
            }
            v42 = *(uint32_u *)local_c0;
            v43 = v25 + 1;
            v44 = v42 > v43 ? v42 : v43;
            v45 = v44 - 1;
            for (;;) {
                if (v45 == (uint32_t)v25) {
                    v25 = v44;
                    break;
                }
                v46 = (uint32_t)v25 + 1;
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v46 & 0x1ffff) << 2)) & v23->f0x30_32) == 0) {
                    v25 = v46;
                    break;
                }
                v25 = v46;
            }
        } while ((uint32_t)v25 != v24);
        v22 = (struct s_142bff6d0_34 *)(uint64_t)v44;
    } else {
        if (__builtin_expect(!!(v24 == 0), 0)) {
            v47 = 0;
        } else {
            v22 = (struct s_142bff6d0_34 *)v23->f0x28_64;
            v48 = v23->f0x30_32;
            v47 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)((uint32_t)v47 & 0x1ffff) << 2)) & v48) == 0) break;
                v49 = (uint32_t)v47 + 1;
                if (v24 == v49) {
                    v50 = v48;
                    v51 = v24;
                    goto L_b64;
                }
                v47 = v49;
            }
        }
        if ((uint32_t)v47 == v24) {
            v51 = v24;
        } else {
            do {
                v52 = (void *)(v23->f0x0_64 + v23->f0x8_32 * (uint32_t)v47);
                if (*(uint64_u *)(((char *)(v52)) + 128) != 0 && *(uint64_u *)(((char *)(v52)) + 320) != 0) {
                    v53 = (struct s_142bff6d0_36 *)local_c8;
                    v54 = ((char *)(v52)) + 240;
                    v55 = v53->f0x0_64;
                    v56 = v53->f0x8_64;
                    if (v55 == 0) {
                        v57 = ((fn_t)v56)(v54);
                    } else {
                        v57 = ((fn_t)v56)(v55, v54);
                    }
                    if ((uint8_t)v57 != 0) {
                        v58 = 0;
                        for (;;) {
                            v59 = ((char *)(v52)) + 272;
                            v60 = ((struct s_1412c4d70_33 *)(*(ptr_u *)v59));
                            if (__builtin_expect(!!(v60 == NULL), 0)) {
                                v61 = 0;
                            } else {
                                v61 = v60->f0x98_16;
                            }
                            if (v58 >= v61) break;
                            v62 = v58;
                            if ((uint8_t)sub_142752b70(((struct s_142752b70_0 *)(v52)), v58) == 0) goto continue_b54;
                            sub_142752fa0(((struct s_1400ffe30_32 *)(*(uint64_u *)v59)), &local_68, v58);
                            v63 = a1->f0x0_64;
                            v64 = a1->f0x8_64;
                            if (v63 == 0) {
                                local_b8 = local_68;
                                v65 = ((fn_t)v64)(&local_b8, &local_68, v62);
                            } else {
                                local_a8 = local_68;
                                v65 = ((fn_t)v64)(v63, &local_a8, v62);
                            }
                            if ((uint8_t)v65 != 0) {
                                sub_1427524a0(((struct s_1400016d0_33 *)(v52)), v58);
                            }
                        continue_b54:
                            v58 = v58 + 1;
                        }
                    }
                }
                v66 = *(uint32_u *)local_c0;
                v67 = v47 + 1;
                v68 = v66 > v67 ? v66 : v67;
                v69 = v68 - 1;
                for (;;) {
                    if (v69 == (uint32_t)v47) {
                        v47 = v68;
                        break;
                    }
                    v70 = (uint32_t)v47 + 1;
                    if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v70 & 0x1ffff) << 2)) & v23->f0x30_32) == 0) {
                        v47 = v70;
                        break;
                    }
                    v47 = v70;
                }
            } while ((uint32_t)v47 != v24);
            v23 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec948));
            v51 = v23->f0xc_32;
            v22 = (struct s_142bff6d0_34 *)(uint64_t)v68;
        }
        if (v51 == 0) {
            return (uint64_t)v22;
        }
        v50 = v23->f0x30_32;
        local_c0 = (uint64_t)&v23->f0xc_32;
        v22 = (struct s_142bff6d0_34 *)v23->f0x28_64;
    L_b64:
        v71 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)((uint32_t)v71 & 0x1ffff) << 2)) & v50) == 0) break;
            v72 = (uint32_t)v71 + 1;
            if (v51 == v72) {
                return (uint64_t)v22;
            }
            v71 = v72;
        }
        if ((uint32_t)v71 == v51) {
            return (uint64_t)v22;
        }
        do {
            v73 = (void *)(v23->f0x0_64 + v23->f0x8_32 * (uint32_t)v71);
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v73)) + 128) == 0 && *(uint64_u *)(((char *)(v73)) + 320) != 0), 0)) {
                v74 = (struct s_142bff6d0_38 *)local_c8;
                v75 = ((char *)(v73)) + 240;
                v76 = v74->f0x0_64;
                v77 = v74->f0x8_64;
                if (v76 == 0) {
                    v78 = ((fn_t)v77)(v75);
                } else {
                    v78 = ((fn_t)v77)(v76, v75);
                }
                if (__builtin_expect(!!((uint8_t)v78 != 0), 0)) {
                    v79 = 0;
                    for (;;) {
                        v80 = ((char *)(v73)) + 272;
                        v81 = ((struct s_1412c4d70_33 *)(*(ptr_u *)v80));
                        if (__builtin_expect(!!(v81 == NULL), 0)) {
                            v82 = 0;
                        } else {
                            v82 = v81->f0x98_16;
                        }
                        if (v79 >= v82) break;
                        v83 = v79;
                        if ((uint8_t)sub_142752b70(((struct s_142752b70_0 *)(v73)), v79) == 0) goto continue_b93;
                        sub_142752fa0(((struct s_1400ffe30_32 *)(*(uint64_u *)v80)), &local_78, v79);
                        v84 = a1->f0x0_64;
                        v85 = a1->f0x8_64;
                        if (v84 == 0) {
                            local_b8 = local_78;
                            v86 = ((fn_t)v85)(&local_b8, &local_78, v83);
                        } else {
                            local_a8 = local_78;
                            v86 = ((fn_t)v85)(v84, &local_a8, v83);
                        }
                        if ((uint8_t)v86 != 0) {
                            sub_1427524a0(((struct s_1400016d0_33 *)(v73)), v79);
                        }
                    continue_b93:
                        v79 = v79 + 1;
                    }
                }
            }
            v87 = *(uint32_u *)local_c0;
            v88 = v71 + 1;
            v89 = v87 > v88 ? v87 : v88;
            v90 = v89 - 1;
            for (;;) {
                if (v90 == (uint32_t)v71) {
                    v71 = v89;
                    break;
                }
                v91 = (uint32_t)v71 + 1;
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v91 & 0x1ffff) << 2)) & v23->f0x30_32) == 0) {
                    v71 = v91;
                    break;
                }
                v71 = v91;
            }
        } while ((uint32_t)v71 != v51);
        v22 = (struct s_142bff6d0_34 *)(uint64_t)v89;
    }
    return (uint64_t)v22;
}

uint64_t sub_142bffcc0(void *a1)
{
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_142bffd40;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_50 = (uint64_t)a1;
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_142bffda0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    return sub_142bff6d0(((struct s_140007b80_0 *)(local_40)), ((uint64_t)(local_20)));
}

uint64_t sub_142bffd40(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)(((char *)(v1)) + 144);
    local_28 = *(uint128_t *)(((char *)(v1)) + 160);
    local_18 = v4;
    local_38 = v2;
    local_48 = v3;
    return sub_144ea88c0(&local_18, &local_28, &local_38, &local_48);
}

uint64_t sub_142bffda0(void *a1, void *a2)
{
    uint128_t v1, v4;
    struct s_142bffda0_32 *v2;
    void *v3;
    uint64_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
    local_58 = v1;
    v3 = (void *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        local_28 = *(uint128_t *)(((char *)((void *)v2)) + 160);
        local_18 = v4;
        local_38 = v1;
        local_48 = v1;
        if ((uint8_t)sub_144ea88c0(&local_18, &local_28, &local_38, &local_48) != 0) {
            v5 = VCALL(v3, 8)(v3, &local_58, &local_38, &local_48);
            return v5;
        }
    }
    return 0;
}

void sub_142bffe20(void *a1)
{
    uint128_t v1, v2;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    VCALL(a1, 9)(a1, &local_88, &local_98);
    v1 = local_98;
    v2 = local_88;
    local_a0 = (uint64_t)local_78;
    *(ptr_u *)local_38 = &local_a0;
    local_a8 = (uint64_t)a1;
    *(ptr_u *)&local_38[8] = (void *)sub_142670be0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_58 = &local_a8;
    *(ptr_u *)&local_58[8] = (void *)sub_142bffed0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint128_t *)local_78 = v2;
    *(uint128_t *)&local_78[16] = v1;
    sub_142bff6d0(((struct s_140007b80_0 *)(local_58)), ((uint64_t)(local_38)));
    return;
}

uint64_t sub_142bffed0(void *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = *(ptr_u *)a1;
    return VCALL(v1, 8)(v1, &local_18);
}

void sub_142bffef0(void *a1)
{
    void *v1, *v4;
    struct s_142bffef0_32 *v2;
    uint64_t v3, v6;
    uint32_t v5, v7, v8, v9, v10, v11;

    if (*(uint32_u *)&g_147c1ccfc == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c1cd00;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = 0;
    do {
        v4 = ((char *)(v1)) + (v3 << 2);
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        v9 = *(uint32_u *)&g_147c1ccfc;
        if (v6 != (uint64_t)a1) goto continue_142bfff62;
        v10 = v9 - 1;
        if (v10 != (uint32_t)v3) {
            *(uint32_u *)v4 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)v10 << 2));
        }
        v11 = atomic_add32((uint64_t)&g_147c1ccfc, 0xffffffff);
        return;
    continue_142bfff62:
        v3 = v3 + 1;
    } while (v3 < v9);
    return;
}

uint64_t sub_142bfff90(struct s_142bfff90_0 *a1, struct s_142bfff90_1 *a2)
{
    uint32_t v1, v5, v18, v19;
    uint32_t v2;
    void *v3, *v6;
    int64_t v4, v32;
    struct s_142bfff90_32 *v7;
    uint64_t v8, v17, v20, v22, v31;
    bool v9, v23;
    struct s_142bfff90_33 *v10, *v24;
    struct s_142bfff90_34 *v11, *v25;
    struct s_142bfff90_35 *v12, *v13, *v21, *v26, *v27;
    struct s_142bfff90_36 *v14, *v15, *v28, *v29;
    struct s_142bfff90_37 *v16;
    struct s_142bfff90_39 *v30;

    v1 = *(uint32_u *)&g_147c1cca4;
    v2 = v1 - 1;
    if (v2 < 0) {
        return (uint32_t)v2;
    }
    v3 = *(ptr_u *)&g_147c1cca8;
    v4 = (uint32_t)v2;
    v5 = v1;
    for (;;) {
        v6 = ((char *)(v3)) + (v4 << 3);
        v7 = ((struct s_142bfff90_32 *)(*(ptr_u *)v6));
        if ((void *)v7 != a1) {
            if ((((uint128_t)v7->f0x10_64 ^ (uint128_t)a1->f0x10_64) | (*(uint128_u *)v7 ^ *(uint128_u *)a1)) != 0) goto continue_b45;
        }
        v8 = atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)&v7->f0x20_64, 0);
        v9 = (uint64_t)&v7->f0x20_64 == v8;
        if ((uint64_t)&v7->f0x20_64 == (v9 ? (uint64_t)&v7->f0x20_64 : v8)) {
            v10 = (struct s_142bfff90_33 *)v7->f0x38_64;
            for (; v10 != NULL; v10 = ((struct s_142bfff90_33 *)(v10->f0x0_64))) {
                v11 = (struct s_142bfff90_34 *)v10->f0x8_64;
                if ((void *)v11 == a2 && (uint64_t)v11 != v10->f0x18_64) {
                    v10->f0x8_64 = v11->f0x10_64;
                    v10->f0x28_8 = v10->f0x28_8 & 0xfe;
                }
            }
            v12 = (struct s_142bfff90_35 *)v7->f0x20_64;
            if ((void *)v12 == a2) {
                v7->f0x20_64 = v12->f0x10_64;
                a2->f0x10_64 = 0;
                v13 = (struct s_142bfff90_35 *)v7->f0x20_64;
                if (v13 == NULL) {
                    v7->f0x28_64 = 0;
                } else {
                    v13->f0x18_64 = 0;
                }
            } else {
                v14 = (struct s_142bfff90_36 *)v7->f0x28_64;
                if ((void *)v14 == a2) {
                    v7->f0x28_64 = v14->f0x18_64;
                    a2->f0x18_64 = 0;
                    v15 = (struct s_142bfff90_36 *)v7->f0x28_64;
                    if (v15 != NULL) {
                        v15->f0x10_64 = 0;
                    }
                } else {
                    v16 = (struct s_142bfff90_37 *)a2->f0x10_64;
                    *(ptr_u *)(a2->f0x18_64 + 16) = v16;
                    v16->f0x18_64 = a2->f0x18_64;
                    *(uint128_u *)&a2->f0x10_64 = 0;
                }
            }
            v17 = v7->f0x30_64 - 1;
            v7->f0x30_64 = v17;
        } else {
            v17 = v7->f0x30_64;
        }
        if (v17 != 0) goto continue_b45;
        v18 = *(uint32_u *)&g_147c1cca4;
        if (v18 != v5) {
            v19 = v18 - 1;
            *(uint64_u *)v6 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v19 << 3));
            v20 = v7->f0x30_64;
            *(uint32_u *)&g_147c1cca4 = v19;
            if (v20 != 0) {
                for (;;) {
                    v21 = (struct s_142bfff90_35 *)v7->f0x20_64;
                    if (v21 == NULL) continue;
                    v22 = atomic_cas64((uint64_t)&v21->f0x20_64, (uint64_t)&v7->f0x20_64, 0);
                    v23 = (uint64_t)&v7->f0x20_64 == v22;
                    if ((uint64_t)&v7->f0x20_64 == (v23 ? (uint64_t)&v7->f0x20_64 : v22)) {
                        v24 = (struct s_142bfff90_33 *)v7->f0x38_64;
                        for (; v24 != NULL; v24 = ((struct s_142bfff90_33 *)(v24->f0x0_64))) {
                            v25 = (struct s_142bfff90_34 *)v24->f0x8_64;
                            if ((void *)v25 == v21 && (uint64_t)v25 != v24->f0x18_64) {
                                v24->f0x8_64 = v25->f0x10_64;
                                v24->f0x28_8 = v24->f0x28_8 & 0xfe;
                            }
                        }
                        v26 = (struct s_142bfff90_35 *)v7->f0x20_64;
                        if (v26 == v21) {
                            v7->f0x20_64 = v26->f0x10_64;
                            v27 = (struct s_142bfff90_35 *)v7->f0x20_64;
                            v21->f0x10_64 = 0;
                            if (v27 == NULL) {
                                v7->f0x28_64 = 0;
                            } else {
                                v27->f0x18_64 = 0;
                            }
                        } else {
                            v28 = (struct s_142bfff90_36 *)v7->f0x28_64;
                            if ((void *)v28 == v21) {
                                v7->f0x28_64 = v28->f0x18_64;
                                v21->f0x18_64 = 0;
                                v29 = (struct s_142bfff90_36 *)v7->f0x28_64;
                                if (v29 != NULL) {
                                    v29->f0x10_64 = 0;
                                }
                            } else {
                                v30 = (struct s_142bfff90_39 *)v21->f0x10_64;
                                *(ptr_u *)(v21->f0x18_64 + 16) = v30;
                                v30->f0x18_64 = v21->f0x18_64;
                                *(uint128_u *)&v21->f0x10_64 = 0;
                            }
                        }
                        v31 = v7->f0x30_64 - 1;
                        v7->f0x30_64 = v31;
                    } else {
                        v31 = v7->f0x30_64;
                    }
                    if (v31 == 0) break;
                }
            }
        } else {
            *(uint32_u *)&g_147c1cca4 = v5 - 1;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        v3 = *(ptr_u *)&g_147c1cca8;
    continue_b45:
        v32 = v4 - 1;
        if (v4 > 0) {
            v5 = v4;
            v4 = v32;
        } else {
            break;
        }
    }
    return v32;
}

void sub_142c00210(uint32_t a1)
{
    uint32_t v1, v2, v4, v7, v8;
    void *v3, *v6;
    uint64_t v5;

    v1 = *(uint32_u *)&g_147c1efcc;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_147c1efd0;
    v4 = v1;
    do {
        v5 = v2;
        v6 = ((char *)(v3)) + (v5 << 3);
        if (*(uint32_u *)v6 != a1) goto continue_b3;
        v7 = v4 - 1;
        if (v7 != v2) {
            *(uint64_u *)v6 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3));
            v5 = *(uint32_u *)&g_147c1efcc - 1;
            v3 = *(ptr_u *)&g_147c1efd0;
        }
        *(uint32_u *)&g_147c1efcc = v5;
        v2 = v2 - 1;
        v4 = v5;
    continue_b3:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v4);
    return;
}

int8_t sub_142c00260(void)
{
    sub_145b97c80(2);
    return 1;
}

int8_t sub_142c00280(void)
{
    sub_142bfe550();
    return 1;
}

int8_t sub_142c00290(void)
{
    return *(uint32_u *)&g_147c1ccc4 != 0;
}

int8_t sub_142c002a0(void)
{
    sub_142bfe9f0();
    return 1;
}

int8_t sub_142c002b0(void)
{
    return *(uint8_t *)&g_147c1ccf4;
}

int8_t sub_142c002c0(void)
{
    sub_142bfec80();
    return 1;
}

int8_t sub_142c002d0(void)
{
    return (*(uint8_t *)&g_14926abee | *(uint8_t *)&g_147c1ccf5) & 1;
}

int8_t sub_142c002e0(void)
{
    sub_141fcdc20();
    return 1;
}

int8_t sub_142c002f0(void)
{
    return *(int32_u *)&g_147c1ccf0 > 0;
}

int8_t sub_142c00300(void)
{
    sub_142bfa0a0();
    return 1;
}

int8_t sub_142c00310(uint8_t a1, uint32_t a2)
{
    sub_142bfae80(a1, a2);
    return 1;
}

int8_t sub_142c00320(void)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_142c00320_32 *v2;
    void *v3;

    if (!(*(float_u *)&g_147c1efc4 > *(float_u *)&g_1469c520c)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1469c5204;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = (void *)v2->f0x28_64;
    v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v1 & 0x1ffff) << 2));
    v5 = v2->f0x30_32;
    if ((~v4 & v5) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
        v6 = *(uint32_u *)&g_1469c5208;
        if (v6 != 0x1ffff) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v5) == 0) {
                return (v7 & 0x7fe0000) == (v6 & 0xfffe0000);
            }
        }
    }
    return 0;
}

int8_t sub_142c003c0(void)
{
    return *(uint8_t *)&g_147c1efee;
}

int8_t sub_142c003d0(void)
{
    sub_142c00440();
    return 1;
}

int8_t sub_142c003e0(void)
{
    return *(uint8_t *)&g_147c1efed;
}

int8_t sub_142c003f0(void)
{
    return *(uint8_t *)&g_147c1efb8;
}

int8_t sub_142c00400(void)
{
    return ((*(uint32_u *)&g_14a94378c & 5) != 1) & *(uint8_t *)&g_14aa552d0;
}

int8_t sub_142c00420(void)
{
    return *(uint8_t *)&g_147c1efef;
}

int8_t sub_142c00430(void)
{
    return *(uint8_t *)&g_147c1eff0;
}

void sub_142c00440(void)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v10, *v11;
    uint32_t v6, v8, v9;
    struct s_142c00440_32 *v7;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 << 5;
    v3 = *(ptr_u *)&g_147c1cfa0;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 24) != 1) goto continue_b10;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b10;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        if (*(uint16_u *)(((char *)(v11)) + 192) != 10) {
            sub_145253eb0(((struct class_1462e6510 *)(v11)));
            v3 = *(ptr_u *)&g_147c1cfa0;
        } else {
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
        }
    continue_b10:
        v4 = v4 + 32;
    } while (v2 != v4);
    return;
}

void sub_142c004f0(struct s_142c004f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v8, v10, v12, v14, v16, v18, v21, v22, v24, v26, v27, v29, v32, v34, v36,
        v38, v40, v42, v44, v45, v47, v48, v50, v53, v54;
    struct s_142c004f0_40 *v4, *v6;
    struct s_141c86590_16 *v7;
    struct s_142c004f0_42 *v9, *v11;
    struct s_142c004f0_44 *v13, *v15;
    struct s_142c004f0_46 *v17, *v19;
    struct s_141c86590_16 *v20;
    struct s_141c86590_16 *v23;
    struct s_141c86590_16 *v25;
    struct s_142c004f0_51 *v28, *v30;
    struct s_141c86590_16 *v31;
    struct s_141c86590_16 *v33;
    struct s_142c004f0_54 *v35, *v37;
    struct s_142c004f0_56 *v39, *v41;
    struct s_142c004f0_58 *v43, *v46;
    struct s_142c004f0_61 *v49, *v51;
    struct s_142c004f0_62 *v52;
    uint8_t local_2e9[41];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_2e9[33] = a2;
    *(uint32_u *)&g_1469c5228 = (uint32_t)sub_141704e20();
    v1 = sub_1401459a0(0xba7adcfc);
    *(uint32_u *)&g_1469c5218 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_60 = local_2e9;
    *(ptr_u *)&local_60[8] = (void *)sub_142c01120;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x10f88707, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 3;
    sub_141c864b0();
    *(uint32_u *)&g_1469c521c = (uint32_t)sub_141704e20();
    *(ptr_u *)local_80 = local_2e9;
    *(ptr_u *)&local_80[8] = (void *)sub_142c01140;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xf8ae98c9, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 3;
    sub_141c864b0();
    *(uint32_u *)&g_1469c5220 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_a0 = local_2e9;
    *(ptr_u *)&local_a0[8] = (void *)sub_142c01160;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0x6fa3f00b, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 3;
    sub_141c864b0();
    *(uint32_u *)&g_1469c5210 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_c0 = local_2e9;
    *(ptr_u *)&local_c0[8] = (void *)sub_142c01180;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0xa74107fc, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 3;
    sub_141c864b0();
    *(uint32_u *)&g_1469c5214 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_e0 = local_2e9;
    *(ptr_u *)&local_e0[8] = (void *)sub_142c011a0;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x228a92fe, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 3;
    sub_141c864b0();
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0x7f;
    *(uint32_u *)&g_1469c5224 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_100 = local_2e9;
    *(ptr_u *)&local_100[8] = (void *)sub_142c011c0;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0x2aaa86e0, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 3;
    sub_141c864b0();
    *(ptr_u *)local_120 = local_2e9;
    *(ptr_u *)&local_120[8] = (void *)sub_142c011f0;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2e9[1] = ((uint64_u)(sub_141c86590(local_120, 0x66af1e3, 0)));
    sub_1413ec8b0(((void *)(v1)), 1);
    sub_141c864b0();
    v3 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v4 = ((struct s_1401457e0_40 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_142c004f0_40 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_142c003c0;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_140 = local_2e9;
    *(ptr_u *)v3 = v6;
    *(ptr_u *)&local_140[8] = (void *)sub_142c01200;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v7 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0xcc776b11, 0);
    sub_1413ec8b0(((void *)(v1)), 1);
    sub_141c864b0();
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(17, 0, 0);
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v9 = ((struct s_1401457e0_40 *)(*(ptr_u *)v8));
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_142c004f0_42 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_142c01210;
        v11->f0x58_64 = (uint64_t)sub_140004380;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_160 = local_2e9;
    *(ptr_u *)v8 = v11;
    *(ptr_u *)&local_160[8] = (void *)sub_14079d990;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0x1b6a4cf0, 0);
    sub_1413ec8b0(((void *)(v1)), 1);
    sub_141c864b0();
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v13 = ((struct s_1401457e0_40 *)(*(ptr_u *)v12));
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_142c004f0_44 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_142c01220;
        v15->f0x58_64 = (uint64_t)sub_145955790;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_180 = local_2e9;
    *(ptr_u *)v12 = v15;
    *(ptr_u *)&local_180[8] = (void *)sub_14127a270;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2e9[9] = ((uint64_u)(sub_141c86590(local_180, 0xef3e67f4, 0)));
    sub_141902fd0(v7, 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[1])), 1);
    sub_141902fd0(((void *)(a1->f0x28_64)), 1);
    sub_1412ec180(45, 0, 1);
    sub_1412ec180(17, 0, 0);
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v17 = ((struct s_1401457e0_40 *)(*(ptr_u *)v16));
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_142c004f0_46 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_142c01230;
        v19->f0x58_64 = (uint64_t)sub_145955790;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_1a0 = local_2e9;
    *(ptr_u *)v16 = v19;
    *(ptr_u *)&local_1a0[8] = (void *)sub_142c01240;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v20 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0x5443026, 0);
    v21 = a1->f0x0_64;
    *(ptr_u *)&local_2e9[17] = v20;
    sub_141902fd0(((void *)(v21)), 1);
    sub_141902fd0(((void *)(a1->f0x8_64)), 1);
    sub_141902fd0(((void *)(a1->f0x28_64)), 1);
    sub_141902fd0(((void *)(a1->f0x30_64)), 1);
    sub_141902fd0(((void *)(a1->f0x20_64)), 1);
    v22 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 219));
    *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
    *(ptr_u *)local_1c0 = local_2e9;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1408aa5d0;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v23 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0xe1acfb62, 0);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[1])), 1);
    sub_141902fd0(v7, 1);
    sub_1412ec180(45, 0, 1);
    sub_1412ec180(88, 0, 1);
    v24 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v24 = *(uint8_t *)v24 | 4;
    *(ptr_u *)local_1e0 = local_2e9;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140f3ff50;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v25 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0x69c9fea5, 0);
    sub_141902fd0(v23, 1);
    sub_1412ec180(45, 0, 1);
    sub_1412ec180(88, 0, 1);
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v26 = *(uint8_t *)v26 | 4;
    v27 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v28 = ((struct s_1401457e0_40 *)(*(ptr_u *)v27));
    if (v28 != NULL) {
        v29 = v28->f0x60_64;
        if (v29 != 0) {
            ((fn_t)v29)(((uint64_t)v28 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 104);
    }
    *(uint64_u *)&local_2e9[25] = v1;
    v30 = (struct s_142c004f0_51 *)sub_144f97130(104);
    if (v30 != NULL) {
        v30->f0x50_64 = (uint64_t)sub_142c013b0;
        v30->f0x58_64 = (uint64_t)sub_140004380;
        v30->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v27 = v30;
    *(uint32_u *)&g_1469c522c = (uint32_t)sub_141704e20();
    *(ptr_u *)local_200 = local_2e9;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[8] = (void *)sub_140575e50;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v31 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x5b4f66a6, 0);
    sub_141902fd0(v23, 1);
    sub_141902fd0(v25, 1);
    sub_1412ec180(45, 0, 1);
    sub_1412ec180(88, 0, 1);
    v32 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v32 = *(uint8_t *)v32 | 4;
    *(ptr_u *)local_220 = local_2e9;
    *(ptr_u *)&local_220[8] = (void *)sub_142c013c0;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    v33 = (struct s_141c86590_16 *)sub_141c86590(local_220, 0x555aa30c, 0);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[9])), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[1])), 1);
    sub_141902fd0(v7, 1);
    sub_141902fd0(v23, 1);
    sub_141902fd0(v31, 1);
    v34 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v35 = ((struct s_1401457e0_40 *)(*(ptr_u *)v34));
    if (v35 != NULL) {
        v36 = v35->f0x60_64;
        if (v36 != 0) {
            ((fn_t)v36)(((uint64_t)v35 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 104);
    }
    v37 = (struct s_142c004f0_54 *)sub_144f97130(104);
    if (v37 != NULL) {
        v37->f0x50_64 = (uint64_t)sub_142c013d0;
        v37->f0x58_64 = (uint64_t)sub_145955790;
        v37->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_240 = local_2e9;
    *(ptr_u *)v34 = v37;
    *(ptr_u *)&local_240[8] = (void *)sub_142c013e0;
    *(ptr_u *)&local_240[16] = (void *)sub_140004380;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0x5bf23efa, 0);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[9])), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[1])), 1);
    sub_141902fd0(v7, 1);
    sub_141902fd0(v23, 1);
    sub_141902fd0(v31, 1);
    sub_141902fd0(v33, 1);
    v38 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v39 = ((struct s_1401457e0_40 *)(*(ptr_u *)v38));
    if (v39 != NULL) {
        v40 = v39->f0x60_64;
        if (v40 != 0) {
            ((fn_t)v40)(((uint64_t)v39 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 104);
    }
    v41 = (struct s_142c004f0_56 *)sub_144f97130(104);
    if (v41 != NULL) {
        v41->f0x50_64 = (uint64_t)sub_142c013f0;
        v41->f0x58_64 = (uint64_t)sub_145955790;
        v41->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v38 = v41;
    *(uint32_u *)&g_1469c5230 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_260 = local_2e9;
    *(ptr_u *)&local_260[8] = (void *)sub_142c01400;
    *(ptr_u *)&local_260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_141c86590(local_260, 0xa2bcb242, 0);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[9])), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_2e9[1])), 1);
    sub_141902fd0(v7, 1);
    sub_141902fd0(v23, 1);
    sub_141902fd0(v31, 1);
    sub_141902fd0(v33, 1);
    v42 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v43 = ((struct s_1401457e0_40 *)(*(ptr_u *)v42));
    v44 = *(uint64_u *)&local_2e9[25];
    if (v43 != NULL) {
        v45 = v43->f0x60_64;
        if (v45 != 0) {
            ((fn_t)v45)(((uint64_t)v43 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 104);
    }
    v46 = (struct s_142c004f0_58 *)sub_144f97130(104);
    if (v46 != NULL) {
        v46->f0x50_64 = (uint64_t)sub_142c01410;
        v46->f0x58_64 = (uint64_t)sub_145955790;
        v46->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_280 = local_2e9;
    *(ptr_u *)v42 = v46;
    *(ptr_u *)&local_280[8] = (void *)sub_140f64a30;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0x9c21fb2b, 0);
    sub_141902fd0(((void *)(a1->f0x38_64)), 1);
    sub_141902fd0(((void *)(a1->f0x28_64)), 1);
    *(ptr_u *)local_2a0 = local_2e9;
    *(ptr_u *)&local_2a0[8] = (void *)sub_1418697a0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_141c86590(local_2a0, 0x9cc869ab, 0);
    sub_141902fd0(((void *)(a1->f0x38_64)), 1);
    sub_141902fd0(((void *)(a1->f0x40_64)), 1);
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(110, 0, 1);
    v47 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v47 = *(uint8_t *)v47 | 4;
    *(ptr_u *)local_2c0 = local_2e9;
    *(ptr_u *)&local_2c0[8] = (void *)sub_142c01420;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0x88551ae3, 0);
    v48 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v49 = ((struct s_1401457e0_40 *)(*(ptr_u *)v48));
    if (v49 != NULL) {
        v50 = v49->f0x60_64;
        if (v50 != 0) {
            ((fn_t)v50)(((uint64_t)v49 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 104);
    }
    v51 = (struct s_142c004f0_61 *)sub_144f97130(104);
    if (v51 != NULL) {
        v51->f0x50_64 = (uint64_t)sub_142c01470;
        v51->f0x58_64 = (uint64_t)sub_145955790;
        v51->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v48 = v51;
    v52 = ((struct s_142c004f0_16 *)(*(ptr_u *)&local_2e9[33]));
    v53 = *(uint64_u *)&local_2e9[17];
    v54 = *(uint64_u *)&local_2e9[1];
    v52->f0x0_64 = *(uint64_u *)&local_2e9[9];
    v52->f0x8_64 = v44;
    v52->f0x10_64 = v53;
    v52->f0x18_64 = (uint64_t)v7;
    v52->f0x20_64 = v54;
    return;
}

int8_t sub_142c01120(uint64_t a1, struct s_1402b5780_2 *a2, uint32_t a3)
{
    sub_140a7e6d0(__noarg, __noarg, a3);
    sub_140698100(a2, __noarg, __noarg);
    return 1;
}

int8_t sub_142c01140(uint64_t a1, struct s_1402b5780_2 *a2, uint32_t a3)
{
    sub_141fce8d0(__noarg, __noarg, a3);
    sub_140698100(a2, __noarg, __noarg);
    return 1;
}

int8_t sub_142c01160(uint64_t a1, struct s_1402b5780_2 *a2, uint32_t a3)
{
    sub_140cd9670(__noarg, __noarg, a3);
    sub_140698100(a2, __noarg, __noarg);
    return 1;
}

int8_t sub_142c01180(uint64_t a1, struct s_1402b5780_2 *a2)
{
    sub_141fce7e0();
    sub_140698100(a2, __noarg, __noarg);
    return 1;
}

int8_t sub_142c011a0(uint64_t a1, struct s_1402b5780_2 *a2)
{
    sub_1404658b0();
    sub_140698100(a2, __noarg, __noarg);
    return 1;
}

int8_t sub_142c011c0(uint64_t a1, struct s_1402b5780_2 *a2)
{
    sub_141daddc0(((struct s_140698270_0 *)(*(uint64_u *)&g_1499aad30)));
    sub_140698100(a2, __noarg, __noarg);
    return 1;
}

int8_t sub_142c011f0(void)
{
    sub_142c05c60();
    return 1;
}

int8_t sub_142c01200(void)
{
    sub_141351b30();
    return 1;
}

int8_t sub_142c01210(void)
{
    return *(uint32_u *)&g_147c1efbc != 0;
}

int8_t sub_142c01220(void)
{
    return *(uint32_u *)&g_147c20bb4 != 0;
}

int8_t sub_142c01230(void)
{
    return *(uint8_t *)&g_147c1efec;
}

int8_t sub_142c01240(uint64_t a1, struct s_1402b5780_2 *a2)
{
    struct s_142c01240_32 *v1;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = ((struct s_14016e410_2 *)(*(ptr_u *)&g_1499aad40));
    if ((v1->f0x70_8 & 2) != 0) {
        sub_1402b5780(((struct class_146186550 *)(v1)), *(uint32_u *)&g_1469c5228, a2);
    } else {
        *(uint8_t *)&g_147c1cf90 = 0;
        v2 = *(uint32_u *)&g_147c1cf70;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_147c1cf70, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) {
                    *(uint32_u *)&g_147c1cecc = 0;
                    *(uint32_u *)&g_147c1ceec = 0;
                    *(uint32_u *)&g_147c1cf0c = 0;
                    *(uint32_u *)&g_147c1cf2c = 0;
                    *(uint32_u *)&g_147c1cf4c = 0;
                    *(uint32_u *)&g_147c1cf6c = 0;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_147c1cf70)));
                    sub_140698100(a2, __noarg, __noarg);
                    break;
                }
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_147c1cf70, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_147c1cf80 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_147c1cf80;
                    v10 = v8;
                    for (;;) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = *(uint64_u *)&g_147c1cf80;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_147c1cf80, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_147c1cf80;
                do {
                    local_38 = v14;
                    for (; v14 <= 4294967295; v14 = local_38) {
                        if ((uint8_t)sub_140006180(&g_147c1cf80, 1, &local_38) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_147c1cf80, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_38 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
    }
    return 1;
}

int8_t sub_142c013b0(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_14ab7ee48 + 68);
}

int8_t sub_142c013c0(void)
{
    sub_142bff0c0();
    return 1;
}

int8_t sub_142c013d0(void)
{
    return sub_142bff0b0();
}

int8_t sub_142c013e0(void)
{
    sub_140b88400();
    return 1;
}

int8_t sub_142c013f0(void)
{
    return sub_1406ed200();
}

int8_t sub_142c01400(void)
{
    sub_142668570();
    return 1;
}

int8_t sub_142c01410(void)
{
    return *(uint8_t *)&g_149251b6c;
}

int8_t sub_142c01420(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14ab44290;
    v2 = *(uint32_u *)&g_14ab4428c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_144c9eca0(((struct s_144c9eca0_0 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    (void)(atomic_xchg32((uint64_t)&g_14ab4428c, 0));
    return 1;
}

int8_t sub_142c01470(void)
{
    return *(uint32_u *)&g_14ab4428c != 0;
}

int32_t sub_142c01480(struct s_142c01480_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v17, v19, v20, v22, v23, v24, v25, v26, v27, v31,
        v33, v35, v41, v42, v43, v45, v47, v48, v49, v50, v51, v54, v55, v57, v58, v59, v61, v63, v64,
        v65, v68, v70, v71, v72;
    uint64_t v7, v13, v15, v16, v28, v29, v32, v37, v39, v40, v46, v52, v60, v62, v66, v67, v73;
    struct s_142c01480_32 *v8;
    struct s_14501e9e0_0 *v14;
    struct s_142c01480_33 *v18, *v21;
    struct s_140c52940_0 *v30, *v34, *v36, *v38, *v44;
    struct s_142c01480_34 *v53, *v56;
    void *v69;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = a2 & 0x3fffff;
        if (v2 != 0x3fffff) {
            v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v6 = (v4 >> 16) ^ v4;
            v7 = a1->f0x28_64;
            v5 = v1 - 1;
            v8 = (struct s_142c01480_32 *)(v7 + (uint64_t)(v5 & v6) * 24);
            v9 = *(uint32_u *)v8 & 0x3fffff;
            if (v9 != 0x3fffff) {
                v10 = v9;
                while (v2 != v10) {
                    v8 = (struct s_142c01480_32 *)(v7 + (uint64_t)(((uint32_t)(((uint64_t)v8 - v7 + 24) >> 3) * 0xaaaaaaab) & v5) * 24);
                    v11 = *(uint32_u *)v8 & 0x3fffff;
                    if (v11 == 0x3fffff) goto L_b26;
                    v10 = v11;
                }
                v12 = v8->f0xc_32;
                if (v12 == 0) {
                    v13 = v1;
                } else {
                    v14 = (struct s_14501e9e0_0 *)v8->f0x10_64;
                    v15 = (uint64_t)v12 << 4;
                    do {
                        sub_14501e9e0(v14);
                        v14 = ((struct s_140324ed0_0 *)(((char *)((void *)v14)) + 16));
                        v15 = v15 - 16;
                    } while (v15 != 0);
                    v13 = a1->f0x20_32;
                }
                if ((uint32_t)v13 != 0) {
                    v16 = a1->f0x28_64;
                    v17 = v13 - 1;
                    v18 = (struct s_142c01480_33 *)(v16 + (uint64_t)(v6 & v17) * 24);
                    v19 = v18->f0x0_32 & 0x3fffff;
                    if (v19 != 0x3fffff) {
                        v20 = v19;
                        for (;;) {
                            v21 = (struct s_142c01480_33 *)(v16 + (uint64_t)(((uint32_t)(((uint64_t)v18 - v16 + 24) >> 3) * 0xaaaaaaab) & v17) * 24);
                            v22 = v21->f0x0_32;
                            v23 = v22 & 0x3fffff;
                            if (v2 == v20) break;
                            if (v23 == 0x3fffff) goto L_b26;
                            v18 = v21;
                            v20 = v23;
                        }
                        if (v23 != 0x3fffff) {
                            v24 = v23;
                            v25 = v22;
                            for (;;) {
                                v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                                v28 = (uint32_t)v13;
                                v29 = v16 + (uint64_t)((uint32_t)(v13 - 1) & ((v27 >> 16) ^ v27)) * 24;
                                if ((uint32_t)(((uint64_t)v18 + ((uint64_t)v18 < v29 ? v28 : 0) * 24 - v29) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v21 + ((uint64_t)v21 >= v29 ? 0 : v28) * 24 - v29) >> 3) * 0xaaaaaaab) {
                                    v18->f0x0_32 = v25;
                                    if (__builtin_expect(!!(v21 == v18), 1)) {
                                        v18 = v21;
                                    } else {
                                        v30 = (struct s_140c52940_0 *)v18->f0x10_64;
                                        v31 = v18->f0xc_32;
                                        if (v31 != 0) {
                                            v32 = (uint64_t)v31 << 4;
                                            do {
                                                sub_14501e9e0(v30);
                                                v30 = ((struct s_140324ed0_0 *)(((char *)((void *)v30)) + 16));
                                                v32 = v32 - 16;
                                            } while (v32 != 0);
                                            v30 = (struct s_140c52940_0 *)v18->f0x10_64;
                                        }
                                        v18->f0xc_32 = 0;
                                        if (v30 != NULL) {
                                            sub_144d9c130(((uint64_t)(v30)));
                                        }
                                        v18->f0x10_64 = 0;
                                        v18->f0x8_32 = 0;
                                        v33 = v21->f0xc_32;
                                        if (v33 != 0) {
                                            if (v21->f0x8_32 == 0) {
                                                v18->f0x10_64 = 0;
                                                v18->f0x8_32 = 0;
                                                v34 = (struct s_140c52940_0 *)sub_144d9c140(8, (uint64_t)v33 << 4);
                                                v18->f0x10_64 = (uint64_t)v34;
                                                local_58 = (uint64_t)v34;
                                                if (v34 == NULL) {
                                                    __trap("bp");
                                                }
                                                v18->f0x8_32 = v33;
                                                v35 = v21->f0xc_32;
                                                if (v35 != 0) {
                                                    v36 = (struct s_140c52940_0 *)v21->f0x10_64;
                                                    v37 = (uint64_t)v35 << 4;
                                                    local_50 = (uint64_t)v36;
                                                    v38 = v36;
                                                    v39 = v37;
                                                    do {
                                                        if (v34 != NULL) {
                                                            sub_140c52940(v34, v38);
                                                        }
                                                        v34 = ((struct s_140324ed0_0 *)(((char *)((void *)v34)) + 16));
                                                        local_58 = (uint64_t)v34;
                                                        v38 = ((struct s_140324ed0_0 *)(((char *)((void *)v38)) + 16));
                                                        v39 = v39 - 16;
                                                    } while (v39 != 0);
                                                    for (;;) {
                                                        sub_14501e9e0(v36);
                                                        v36 = ((struct s_140324ed0_0 *)(((char *)((void *)v36)) + 16));
                                                        v40 = v37 - 16;
                                                        local_48 = v40;
                                                        local_50 = (uint64_t)v36;
                                                        if (v37 != 16) {
                                                            v37 = v40;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v34 = (struct s_140c52940_0 *)v18->f0x10_64;
                                                    local_58 = (uint64_t)v34;
                                                }
                                                v21->f0x8_64 = 0;
                                                v18->f0x8_64 = v21->f0x8_64;
                                                if (v34 == NULL) goto L_b69;
                                                sub_144d9c130(((uint64_t)(v34)));
                                                goto L_b69;
                                            }
                                        }
                                        v21->f0x8_64 = 0;
                                        v18->f0x8_64 = v21->f0x8_64;
                                    L_b69:
                                        v18->f0x10_64 = v21->f0x10_64;
                                        v18->f0x10_64 = 0;
                                        v21->f0x10_64 = 0;
                                        v21->f0x8_32 = 0;
                                        v18 = v21;
                                    }
                                }
                                v16 = a1->f0x28_64;
                                v41 = a1->f0x20_32;
                                v21 = (struct s_142c01480_33 *)(v16 + (uint64_t)((v41 - 1) & ((uint32_t)(((uint64_t)v21 - v16 + 24) >> 3) * 0xaaaaaaab)) * 24);
                                v42 = v21->f0x0_32;
                                v43 = v42 & 0x3fffff;
                                if (v43 == 0x3fffff) break;
                                v24 = v43;
                                v13 = v41;
                                v25 = v42;
                            }
                        }
                        v18->f0x0_32 = 0x3fffff;
                        v44 = (struct s_140c52940_0 *)v18->f0x10_64;
                        v45 = v18->f0xc_32;
                        if (v45 != 0) {
                            v46 = (uint64_t)v45 << 4;
                            do {
                                sub_14501e9e0(v44);
                                v44 = ((struct s_140324ed0_0 *)(((char *)((void *)v44)) + 16));
                                v46 = v46 - 16;
                            } while (v46 != 0);
                            v44 = (struct s_140c52940_0 *)v18->f0x10_64;
                        }
                        v18->f0xc_32 = 0;
                        if (v44 != NULL) {
                            sub_144d9c130(((uint64_t)(v44)));
                        }
                        v18->f0x8_32 = 0;
                        v18->f0x10_64 = 0;
                        a1->f0x24_32 = a1->f0x24_32 - 1;
                    }
                }
            }
        }
    }
L_b26:
    v47 = a1->f0x10_32;
    if (v47 == 0) {
        return (uint64_t)v47;
    }
    v48 = a2 & 0x3fffff;
    if (v48 == 0x3fffff) {
        return (uint64_t)v47;
    }
    v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
    v51 = v47 - 1;
    v52 = a1->f0x18_64;
    v53 = (struct s_142c01480_34 *)(v52 + (uint64_t)(((v50 >> 16) ^ v50) & v51) * 20);
    v54 = v53->f0x0_32 & 0x3fffff;
    if (v54 == 0x3fffff) {
        return (uint64_t)v47;
    }
    v55 = v54;
    for (;;) {
        v56 = (struct s_142c01480_34 *)(v52 + (uint64_t)(((uint32_t)(((uint64_t)v53 - v52 + 20) >> 2) * 0xcccccccd) & v51) * 20);
        v57 = v56->f0x0_32;
        v58 = v57 & 0x3fffff;
        if (v48 == v55) break;
        if (v58 == 0x3fffff) {
            return (uint64_t)v47;
        }
        v53 = v56;
        v55 = v58;
    }
    if (v58 != 0x3fffff) {
        v59 = v58;
        v60 = v47;
        v61 = v57;
        for (;;) {
            v62 = (uint32_t)v60;
            v63 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
            v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
            v65 = v60 - 1;
            v66 = v52 + (uint64_t)(((v64 >> 16) ^ v64) & v65) * 20;
            if ((uint64_t)v53 < v66) {
                v67 = v62;
            } else {
                v67 = 0;
            }
            if ((uint64_t)v56 >= v66) {
                v62 = 0;
            }
            if ((uint32_t)(((uint64_t)v53 + v67 * 20 - v66) >> 2) * 0xcccccccd >= (uint32_t)(((uint64_t)v56 + v62 * 20 - v66) >> 2) * 0xcccccccd) {
                v68 = v65;
            } else {
                v69 = ((char *)((void *)v53)) + 4;
                v53->f0x0_32 = v61;
                sub_144fefc00(v69, ((char *)((void *)v56)) + 4);
                v53->f0x10_8 = v56->f0x10_8;
                v53->f0x8_64 = v56->f0x8_64;
                v70 = a1->f0x10_32;
                v52 = a1->f0x18_64;
                v68 = v70 - 1;
                v60 = v70;
                v53 = v56;
            }
            v56 = (struct s_142c01480_34 *)(v52 + (uint64_t)(((uint32_t)(((uint64_t)v56 - v52 + 20) >> 2) * 0xcccccccd) & v68) * 20);
            v71 = v56->f0x0_32;
            v72 = v71 & 0x3fffff;
            if (v72 == 0x3fffff) break;
            v59 = v72;
            v61 = v71;
        }
    }
    v53->f0x0_32 = 0x3fffff;
    v73 = sub_144fefc30(((char *)((void *)v53)) + 4);
    a1->f0x14_32 = a1->f0x14_32 - 1;
    return v73;
}

void sub_142c01a70(struct s_142c05b00_0 *a1, uint128_t a2)
{
    uint8_t local_38[16];

    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 0.0f), 0)) {
        sub_14535b600(((struct s_1408aa5f0_0 *)(a1)), local_38);
        sub_142c05a20(a1, 4, local_38, a2);
        sub_142c05a20(a1, 2, local_38, a2);
    }
    return;
}

int8_t sub_142c01ae0(struct s_142c01ae0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142c01ae0_32 *v2;
    uint32_t v3, v7, v8, v10, v16, v18, v19, v20, v23, v28, v29, v31, v32, v36, v38, v39, v40, v41, v42,
        v43, v46, v47;
    uint64_t v4, v13, v14, v15, v24, v25, v27, v30, v33, v34, v35, v44;
    uint8_t v5, v11;
    struct s_142c01ae0_33 *v6;
    void *v9, *v12, *v21, *v22, *v48;
    struct s_142c01ae0_34 *v17;
    struct s_142c01ae0_35 *v26;
    struct s_142c01ae0_36 *v37;
    struct s_142c01ae0_37 *v45;

    v1 = a1->f0x144_8;
    v2 = (struct s_142c01ae0_32 *)((rax & 0xffffffffffffff00) | (uint8_t)v1);
    if ((uint8_t)(v1 > -1) != (uint8_t)a2) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x94_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 1;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 1;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                v5 = 1;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    v5 = 1;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v5 = 1;
                    } else {
                        v5 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32 + 48) != 2;
                    }
                }
            }
        }
    }
    v10 = a1->f0x2c_32;
    if (v10 == 0) {
        v11 = ((uint8_t)(uint64_t)v2 & 0x7f) | ((uint8_t)a2 << 7);
        a1->f0x144_8 = v11;
        return ((uint64_t)v2 & 0xffffffffffffff00) | v11;
    }
    v12 = (void *)a1->f0x30_64;
    v13 = (uint64_t)v10 << 2;
    v14 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        if (v16 == 0x1ffff) goto continue_b31;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if (__builtin_expect(!!((~v19 & v17->f0x30_32) != 0), 0)) {
            v2 = (struct s_142c01ae0_32 *)(uint64_t)v18;
            goto continue_b31;
        }
        v20 = v19 & 0x7fe0000;
        if (__builtin_expect(!!(v20 != (v16 & 0xfffe0000)), 0)) {
            v2 = (struct s_142c01ae0_32 *)(uint64_t)v18;
            goto continue_b31;
        }
        v21 = (void *)v17->f0x0_64;
        if (v21 == NULL) {
            v2 = (struct s_142c01ae0_32 *)(uint64_t)v18;
            goto continue_b31;
        }
        v22 = ((char *)(v21)) + v18 * v17->f0x8_32;
        v23 = a1->f0x94_32;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) {
            v25 = v20;
            ((uint64_t (*)(FD_ANYARGS))sub_141400930)(v22, v14, (v25 & 0xffffffffffffff00) | v5,   &v2);
        } else {
            v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v27 = (uint64_t)g_14abbe7c0;
                ((uint64_t (*)(FD_ANYARGS))sub_141400930)(v22, v14, (v27 & 0xffffffffffffff00) | v5,   &v2);
            } else {
                v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v29 = (v28 >> 17) & 0x3ff;
                if (v29 != v23 >> 22) {
                    v30 = v29;
                    ((uint64_t (*)(FD_ANYARGS))sub_141400930)(v22, v14, (v30 & 0xffffffffffffff00) | v5,   &v2);
                } else {
                    v31 = v26->f0x30_32;
                    v32 = v28 & v31;
                    if (v32 != v31) {
                        v33 = v29;
                        ((uint64_t (*)(FD_ANYARGS))sub_141400930)(v22, v14, (v33 & 0xffffffffffffff00) | v5,   &v2);
                    } else if (v26->f0x0_64 == 0) {
                        v34 = v29;
                        ((uint64_t (*)(FD_ANYARGS))sub_141400930)(v22, v14, (v34 & 0xffffffffffffff00) | v5,   &v2);
                    } else if ((uint8_t)sub_1409d3e70(0xeaf6f218, ((uint64_t)v32 & 0xffffffffffffff00) | 1) == 0) {
                        v35 = __clobbered_r8;
                        ((uint64_t (*)(FD_ANYARGS))sub_141400930)(v22, v14, (v35 & 0xffffffffffffff00) | v5,   &v2);
                    } else {
                        v36 = a1->f0x94_32;
                        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                        v38 = v36 & 0x1ffff;
                        v39 = v37->f0x30_32;
                        v40 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                        v41 = (v40 >> 17) & 0x3ff;
                        v42 = (v40 & v39) ^ v39;
                        ((void (*)(FD_ANYARGS))sub_142751550)(v22, (((v36 >> 22) ^ v41) | v42) != 0 ? 0 : v38 * v37->f0x8_32 + v37->f0x0_64, (uint8_t)v42, v41,   &v2);
                    }
                }
            }
        }
        if ((uint8_t)a2 == 0) goto continue_b31;
        v2 = (struct s_142c01ae0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(v22)));
        if (v2 == NULL) goto continue_b31;
        v43 = a1->f0x94_32;
        v44 = (uint64_t)v43 & 0x1ffff;
        if (v44 == 0x1ffff) goto continue_b31;
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3))));
        if (v45 == NULL) goto continue_b31;
        v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
        if (((v46 >> 17) & 0x3ff) != v43 >> 22 || (v47 = v45->f0x30_32, (v46 & v47) != v47)) goto continue_b31;
        v48 = (void *)v45->f0x0_64;
        if (v48 != NULL && *(uint8_t *)(((char *)(v48)) + (uint32_t)v44 * v45->f0x8_32 + 48) == 2 && (v2->f0x19_8 & 0x10) == 0) {
            v2->f0x100_32 = v2->f0x100_32 | 0x20000c0;
        }
    continue_b31:
        v15 = v15 + 4;
    } while (v13 != v15);
    v2 = (struct s_142c01ae0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x144_8);
    v11 = ((uint8_t)(uint64_t)v2 & 0x7f) | ((uint8_t)a2 << 7);
    a1->f0x144_8 = v11;
    return ((uint64_t)v2 & 0xffffffffffffff00) | v11;
}

void sub_142c01da0(struct s_142c01da0_0 *a1, struct s_142c01da0_1 *a2)
{
    struct s_142c01da0_32 *v1;
    struct s_142c01da0_33 *v2;
    uint32_t v3, v5, v7, v8, v9, v17, v18, v23, v30, v31, v32, v37, v41;
    struct s_142c01da0_34 *v4;
    struct s_142c01da0_37 *v6;
    void *v10, *v12, *v14, *v15, *v19, *v20, *v26, *v27;
    uint8_t v11, v13, v33, v34, v42;
    struct s_142c01da0_38 *v16;
    uint64_t v21, v22, v28, v29, v40;
    struct s_142c01da0_35 *v24, *v35;
    uint32_t v25;
    bool v36;
    struct s_143d588c0_0 *v38;
    int64_t v39;
    uint8_t local_58;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_142c01da0_32 *)sub_14535a650(a1->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c01da0_33 *)sub_1450d94f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x5c_32;
    v4 = (struct s_142c01da0_34 *)sub_14066d700(a1->f0x94_32);
    v5 = a1->f0x118_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1498d79a8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) <= 0x1ffff) {
            v9 = v6->f0x30_32;
            if ((v8 & v9) == v9) {
                v10 = (void *)v6->f0x0_64;
                if (v10 != NULL) {
                    v11 = a1->f0x145_8;
                    v12 = ((char *)(v10)) + v7 * v6->f0x8_32;
                    v13 = v11 & 4;
                    if (v13 != 0) {
                        v14 = *(ptr_u *)(((char *)(v12)) + 72);
                        if (v14 == NULL) goto L_b3;
                        v15 = ((char *)(v14)) + 316;
                    } else {
                        v15 = ((char *)(v12)) + 24;
                    }
                    v16 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1498f1470));
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)v15;
                        if (v17 != 0) {
                            if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
                                v18 = v16->f0x14_32;
                                if (v18 == 0) goto L_b3;
                                v19 = (void *)v16->f0x18_64;
                                v20 = *(ptr_u *)&g_14ab83ec0;
                                v21 = (uint64_t)v18 << 2;
                                v22 = 0;
                                for (;;) {
                                    v23 = *(uint32_u *)(((char *)(v19)) + v22);
                                    v24 = ((struct s_142c01da0_35 *)(((char *)(v20)) + v23));
                                    if (*(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) == v17) break;
                                    v22 = v22 + 4;
                                    if (v21 == v22) goto L_b3;
                                }
                            } else {
                                v25 = v16->f0x14_32 - 1;
                                if (v25 < 0) goto L_b3;
                                v26 = (void *)v16->f0x18_64;
                                v27 = *(ptr_u *)&g_14ab83ec0;
                                v28 = 0;
                                v29 = (uint32_t)v25;
                                for (;;) {
                                    v30 = (uint32_t)(v28 + v29) >> 1;
                                    v31 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2));
                                    v24 = ((struct s_142c01da0_35 *)(((char *)(v27)) + v31));
                                    v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v24 : (uint64_t)v31) + 32);
                                    if (v32 == v17) break;
                                    if (v32 > v17) {
                                        v29 = v30 - 1;
                                    } else {
                                        v28 = v30 + 1;
                                    }
                                    if ((int32_t)v28 > (int32_t)v29) goto L_b3;
                                }
                            }
                            if (v24 != NULL) {
                                v33 = v24->f0x19_8;
                                v34 = v33;
                                v35 = v33 != 0 ? v24 : NULL;
                                v36 = v4 == NULL;
                                if (v36 || v33 == 0) {
                                    if (v36) {
                                        return;
                                    }
                                    v24 = v35;
                                    goto L_b5;
                                }
                                v37 = *(uint32_u *)(v35->f0x10_64 + 48);
                                sub_140019da0(v37, &local_44);
                                if (__builtin_expect(!!(local_44 != v1->f0xc_32), 1)) {
                                    v34 = 1;
                                    goto L_b5;
                                }
                                if ((v11 & 8) != 0) {
                                    v34 = 1;
                                    goto L_b5;
                                }
                                v38 = (struct s_143d588c0_0 *)sub_14034b9a0(v4->f0x9c_32);
                                if (v38 == NULL) {
                                    return;
                                }
                                local_58 = v13 >> 2;
                                v39 = a1->f0x11c_32;
                                v40 = v3;
                                sub_143d588c0(v38, a2, v40, v39, local_58);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b3:
    if (v4 == NULL) {
        return;
    }
    v34 = 0;
    v24 = NULL;
L_b5:
    v41 = a1->f0x11c_32;
    if (v41 == -1) {
        return;
    }
    v42 = a1->f0x145_8;
    if ((v42 & 8) != 0 && v34 != 0) {
        sub_140019da0(*(uint32_u *)(v24->f0x10_64 + 48), &local_48);
        if (local_48 == v1->f0xc_32) {
            return;
        }
    }
    v38 = (struct s_143d588c0_0 *)sub_14034b9a0(v4->f0x9c_32);
    if (v38 != NULL) {
        local_58 = (v42 & 4) >> 2;
        v40 = v3;
        v39 = v41;
        sub_143d588c0(v38, a2, v40, v39, local_58);
    }
    return;
}

void sub_142c02060(struct s_142c02060_0 *a1, struct s_142c02060_1 *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v29, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v66, v67, v68, v69, v70, v71, v73, v74,
        v75, v77, v79;
    void *v2, *v21, *v30, *v32, *v33, *v72, *v80;
    uint64_t v7, v59, v78, v82;
    struct s_142c02060_32 *v27;
    bool v28;
    uint32_t v58;
    v256_t v60, v61, v62, v63, v64, v65, v76, v81;
    uint8_t local_fa0[37];
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint8_t local_f48[1264];
    uint8_t local_a58[40];
    uint8_t local_a30[1133];
    uint8_t local_5b8[400];
    uint8_t local_428[572];
    uint8_t local_1e8[240];

    sub_14535b600(a1, &local_f58);
    v1 = local_f58;
    v2 = ((char *)((void *)a2)) + 64;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v1));
    v6 = a1->f0x130_32;
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v8 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v9 = (uint128_t)as_u32(a1->f0x130_f32 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_select32x4(v_eq32x4(v18, 0), v17, v16);
    v20 = v_select32x4(v_sub32x4(0, v18), v17, v16);
    v21 = ((char *)((void *)a2)) + 112;
    v22 = *(uint128_t *)v21;
    v23 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_shuffle32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 4, -1, -1);
    v26 = v_shuffle32x4(v_shuffle32x4(0, v24, 4, 1, 2, 3), v23, 0, 4, 1, 5);
    v27 = (struct s_142c02060_32 *)sub_1450d94f0(a2->f0x9c_32);
    v28 = v27 == NULL;
    if (v28) {
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v2;
        v31 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v22);
        v32 = ((char *)((void *)a2)) + 80;
        v33 = ((char *)((void *)a2)) + 96;
    } else {
        v30 = ((char *)((void *)v27)) + 16;
        v31 = *(uint128_t *)(((char *)((void *)v27)) + 64);
        v32 = ((char *)((void *)v27)) + 32;
        v33 = ((char *)((void *)v27)) + 48;
    }
    v34 = *(uint128_t *)v30;
    v35 = v_fmul32x4(v31, v_fadd32x4(pshufb(v25, u128(0xf0e0d0c80808080, 0xf0e0d0c0f0e0d0c)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = (uint32_t)v35;
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
    v42 = rcpps(v41);
    v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
    v44 = v_fmul32x4(v43, *(uint128_u *)v32);
    v45 = v_fmul32x4(v43, v34);
    v46 = v_fmul32x4(v43, *(uint128_u *)v33);
    *(ptr_u *)local_fa0 = local_1e8;
    *(uint128_u *)&local_fa0[8] = 0;
    v47 = (uint32_t)v45;
    v48 = (uint32_t)v44;
    v49 = (uint32_t)v46;
    v50 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v8)));
    v51 = v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v52 = v_shuffle32x4(v50, v8, 0, 1, 2, 7);
    v53 = v_fround_rtz32x4(v_fmul32x4(v52, v4));
    v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
    v55 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v53, u128(0xc2000000c2000000, 0xc2000000c2000000), v52), 4, 5, 2, 3), v_add16x8(v8, v_shuffle32x4(v54, v54, 0, 0, 0, 0)), 0, 1, 2, 7);
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
    *(v256_u *)&local_1e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1e8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1e8[40] = 0xffff;
    *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1e8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1e8[104] = 0xffff;
    *(v256_u *)&local_1e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1e8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1e8[168] = 0xffff;
    *(v256_u *)&local_1e8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1e8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1e8[232] = 0xffff;
    *(uint64_u *)&local_fa0[24] = 0x4ffffffff;
    *(uint32_u *)&local_5b8[368] = 0;
    *(uint128_u *)&local_5b8[376] = 0;
    *(ptr_u *)&local_5b8[392] = local_428;
    *(uint32_u *)&local_5b8[384] = 6;
    *(uint64_u *)&local_428[48] = 128;
    *(uint32_u *)&local_fa0[32] = 0;
    *(uint8_t *)&local_fa0[36] = 0;
    *(uint32_u *)&local_428[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_f48, __noarg);
    if (*(uint8_t *)(*(uint64_u *)local_f48 + 30) != 3) {
        memcpy(local_a58, local_f48, 1264);
    } else {
        v58 = *(uint32_u *)&local_f48[36];
        *(v256_u *)local_a58 = *(v256_u *)local_f48;
        *(uint64_u *)&local_a58[32] = 256;
        if (v58 != 0) {
            v59 = (uint64_t)v58 << 2;
            if (v58 >= 257) {
                *(uint32_u *)&local_a58[32] = v58;
            }
            memcpy(local_a30, &local_f48[40], v59);
            *(uint32_u *)&local_a58[36] = v58;
        }
        v60 = *(v256_u *)&local_f48[1064];
        v61 = *(v256_u *)&local_f48[1141];
        v62 = *(v256_u *)&local_f48[1128];
        *(v256_u *)&local_a30[1056] = *(v256_u *)&local_f48[1096];
        v63 = *(v256_u *)&local_f48[1184];
        *(v256_u *)&local_a30[1101] = v61;
        *(v256_u *)&local_a30[1088] = v62;
        *(v256_u *)&local_a30[1024] = v60;
        v64 = *(v256_u *)&local_f48[1216];
        *(v256_u *)local_5b8 = v63;
        v65 = *(v256_u *)&local_f48[1232];
        *(v256_u *)&local_5b8[32] = v64;
        *(v256_u *)&local_5b8[48] = v65;
    }
    v66 = v_shuffle64x2(v57, v57, 1, 2);
    v67 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v25, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v68 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))), v51, 0, 1, 2, 4);
    v69 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v49, v49, 0, 0, 0, 0)))), v51, 0, 1, 2, 6);
    *(ptr_u *)local_a58 = local_5b8;
    v70 = v_shuffle32x4(v_shuffle32x4(v57, insert128(v66, as_u32(as_f32((uint32_t)v66) + -1200.0f), 0, 32), 0, 1, 4, 3), v57, 0, 1, 2, 4);
    v71 = v_shuffle32x4(v_shuffle32x4(v57, insert128(v66, as_u32(as_f32((uint32_t)v66) + a1->f0x134_f32), 0, 32), 0, 1, 4, 3), v57, 0, 1, 2, 4);
    v72 = (void *)sub_144febb80(local_a58);
    local_f78 = v70;
    local_f68 = v71;
    sub_1451ae4b0(v72, &local_f68, &local_f78);
    *(uint64_u *)&local_a30[1096] = (uint8_t)a3 != 0 ? (uint64_t)4 : 0xe112ac4;
    *(uint64_u *)&local_a30[1112] = 0x80000000;
    *(ptr_u *)&local_5b8[376] = local_fa0;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_a58)), local_1e8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_a58 + 16) = local_fa0;
    sub_142c05960(a1->f0x58_32, a1->f0x5c_32, ((struct s_140095710_0 *)(local_a58)));
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_a58)), 0) != 0) {
        if (v28) {
            v73 = *(uint128_t *)v21;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fadd32x4(v_fadd32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), *(uint128_u *)*(uint64_u *)local_fa0), v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73));
        } else {
            v75 = v_fadd32x4(v_fadd32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), *(uint128_u *)(((char *)((void *)v27)) + 64)), *(uint128_u *)*(uint64_u *)local_fa0);
        }
        v57 = v_shuffle32x4(v57, v75, 0, 1, 6, 3);
    }
    v76 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)local_f48 = *(v256_u *)v2;
    *(v256_u *)&local_f48[32] = v76;
    *(uint128_t *)local_f48 = v67;
    v77 = v_fround_rtz32x4(v_fmul32x4(v57, v4));
    v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
    v79 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v77, u128(0xc2000000c2000000, 0xc2000000c2000000), v57), 4, 5, 2, 3), ((uint128_t)v78 << 64) | v78, 0, 1, 2, 4);
    *(uint128_t *)&local_f48[48] = v79;
    *(uint128_t *)&local_f48[16] = v_shuffle32x4(v68, *(uint128_u *)&local_f48[16], 0, 1, 2, 7);
    *(uint128_t *)&local_f48[32] = v_shuffle32x4(v69, *(uint128_u *)&local_f48[32], 0, 1, 2, 7);
    VCALL(a2, 46)(a2, local_f48, 1, 1, 1);
    if (!v28) {
        v80 = (void *)(v27->f0x8_64 & 0xfffffffffffffff0);
        if (v80 != NULL) {
            v81 = *(v256_u *)(((char *)(v80)) + 96);
            *(v256_u *)local_f48 = *(v256_u *)(((char *)(v80)) + 64);
            *(v256_u *)&local_f48[32] = v81;
            *(uint128_t *)local_f48 = v67;
            *(uint128_t *)&local_f48[48] = v79;
            *(uint128_t *)&local_f48[16] = v_shuffle32x4(v68, *(uint128_u *)&local_f48[16], 0, 1, 2, 7);
            *(uint128_t *)&local_f48[32] = v_shuffle32x4(v69, *(uint128_u *)&local_f48[32], 0, 1, 2, 7);
            VCALL(v80, 46)(v80, local_f48, 1, 1, 1);
        }
    }
    *(uint64_u *)&local_428[48] = 128;
    *(uint32_u *)&local_5b8[388] = 0;
    v82 = *(uint64_u *)&local_5b8[392];
    if (__builtin_expect(!!((uint64_t)local_428 != v82 && v82 != 0), 0)) {
        sub_144d9c130(v82);
    }
    *(uint32_u *)&local_5b8[384] = 6;
    *(uint64_u *)&local_5b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_a58)));
    sub_144e510e0(((struct class_1463708a0 *)(local_fa0)));
    return;
}

uint64_t sub_142c02900(void *a1, struct s_142c02900_1 *a2)
{
    uint32_t v1, v79, v94;
    struct s_142c02900_32 *v2;
    struct s_142c02900_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v30, v32, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v67, v70, v71, v72,
        v73, v74, v75, v76, v91, v92, v93, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v144, v145, v147;
    void *v5, *v31, *v33, *v34, *v47, *v80, *v81, *v85, *v95, *v103, *v110, *v116, *v148;
    uint64_t v10, v29, v77, v88, v90, v96, v97, v98, v99, v101, v106, v146;
    struct s_142c02900_34 *v36;
    float v64, v68, v69, v78, v89, v107;
    bool v65, v109;
    v256_t v82, v83, v84, v86, v87, v143, v149;
    uint16_t v100;
    struct s_142c02900_39 *v102, *v104;
    struct s_142c02900_37 *v105;
    struct s_142c02900_38 *v108;
    uint8_t local_1068[48];
    uint8_t local_1038[192];
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint8_t local_f48[240];
    uint8_t local_e48[64];
    uint8_t local_a20[96];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    __chkstk();
    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_1068[40] = a1;
    v2 = (struct s_142c02900_32 *)sub_1450ed6c0(v1);
    if (v2 != NULL && v2->f0x14c_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_1408aa5f0_0 *)(*(ptr_u *)&local_1068[40]));
    sub_14535b600(v3, &local_f58);
    v4 = local_f58;
    v5 = ((char *)((void *)a2)) + 64;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    *(uint128_t *)&local_1038[96] = v7;
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v4));
    v9 = v3->f0x130_32;
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v11 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v12 = (uint128_t)as_u32(v3->f0x130_f32 * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v21 = v15 & u128(0x100000001, 0x100000001);
    v22 = v_select32x4(v_eq32x4(v21, 0), v20, v19);
    v23 = v_select32x4(v_sub32x4(0, v21), v20, v19);
    v24 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v25 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 4, -1, -1);
    v28 = v_shuffle32x4(v_shuffle32x4(0, v26, 4, 1, 2, 3), v25, 0, 4, 1, 5);
    v29 = ((uint64_t)(sub_1450d94f0(v1)));
    if (v29 == 0) {
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v5;
        v32 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v24);
        v33 = ((char *)((void *)a2)) + 80;
        v34 = ((char *)((void *)a2)) + 96;
    } else {
        v31 = (void *)(v29 + 16);
        v32 = *(uint128_t *)(v29 + 64);
        v33 = (void *)(v29 + 32);
        v34 = (void *)(v29 + 48);
    }
    v35 = *(uint128_t *)v31;
    v36 = ((struct s_142c02900_34 *)(*(ptr_u *)&local_1068[40]));
    v37 = v_fmul32x4(v32, v_fadd32x4(pshufb(v27, u128(0xf0e0d0c80808080, 0xf0e0d0c0f0e0d0c)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
    v43 = rcpps(v42);
    v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
    v45 = v_fmul32x4(v44, *(uint128_u *)v33);
    v46 = v_fmul32x4(v44, *(uint128_u *)v34);
    v47 = (void *)a2->f0x20_64;
    v48 = v_fmul32x4(v44, v35);
    v49 = (uint32_t)v48;
    v50 = (uint32_t)v45;
    v51 = (uint32_t)v46;
    v52 = (uint32_t)v37;
    v53 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v11)));
    v54 = v_shuffle32x4(v53, v11, 0, 1, 2, 7);
    v55 = v_fadd32x4(v42, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v56 = v_fround_rtz32x4(v_fmul32x4(v54, *(uint128_u *)&local_1038[96]));
    v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    v58 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v56, u128(0xc2000000c2000000, 0xc2000000c2000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v47 == NULL) {
        v60 = 0;
    } else {
        v60 = v_fsub32x4(*(uint128_t *)(((char *)(v47)) + 64), *(uint128_u *)(((char *)(v47)) + 48));
    }
    v61 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    v62 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))), v55, 0, 1, 2, 4);
    v63 = v_fmul32x4(v60, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
    v65 = v64 > as_f32((uint32_t)v63);
    if (v65) {
        v66 = v62;
    } else {
        v66 = v61;
    }
    v67 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
    v68 = f32_max_x86(v64, as_f32((uint32_t)v63));
    v69 = f32_min_x86(as_f32((uint32_t)v63), v64);
    *(ptr_u *)&local_1038[40] = v5;
    *(uint64_u *)&local_1038[56] = v29;
    *(ptr_u *)&local_1038[48] = a2;
    if (v65) {
        v70 = v61;
    } else {
        v70 = v62;
    }
    v71 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
    *(uint128_t *)&local_1038[176] = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v27, v_fmul32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0)))), v55, 0, 1, 2, 6);
    v72 = v_fmul32x4(v71, v70);
    v73 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), v66);
    v74 = v_fmul32x4(v71, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(ptr_u *)&local_1038[80] = local_a20;
    *(ptr_u *)&local_1038[72] = local_1b0;
    *(ptr_u *)&local_1038[64] = local_138;
    v75 = v_fadd32x4(v67, v73);
    v76 = v_fsub32x4(v67, v73);
    *(uint128_t *)&local_1038[112] = v_fadd32x4(v75, v72);
    *(uint128_t *)&local_1038[128] = v_fadd32x4(v75, v74);
    *(uint128_t *)&local_1038[144] = v_fadd32x4(v76, v74);
    *(uint128_t *)&local_1038[160] = v_fadd32x4(v76, v72);
    *(uint64_u *)&local_1038[88] = ((uint64_u)(sub_144febb80(local_e48)));
    v77 = 0;
    v78 = 0.0f;
    do {
        *(v256_u *)&local_f48[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f48 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f48[32] = 0xffffffff00000000;
        *(ptr_u *)local_1038 = local_f48;
        *(uint128_u *)&local_1038[8] = 0;
        *(uint32_u *)&local_9a8[368] = 0;
        *(uint16_u *)&local_f48[40] = 0xffff;
        *(v256_u *)&local_f48[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f48[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f48[96] = 0xffffffff00000000;
        *(uint16_u *)&local_f48[104] = 0xffff;
        *(v256_u *)&local_f48[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f48[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f48[160] = 0xffffffff00000000;
        *(uint16_u *)&local_f48[168] = 0xffff;
        *(v256_u *)&local_f48[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f48[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f48[224] = 0xffffffff00000000;
        *(uint16_u *)&local_f48[232] = 0xffff;
        *(uint64_u *)&local_1038[24] = 0x4ffffffff;
        *(uint32_u *)&local_1038[32] = 0;
        *(uint128_u *)&local_9a8[376] = 0;
        *(ptr_u *)&local_9a8[392] = local_818;
        *(uint32_u *)&local_9a8[384] = 6;
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_818[568] = 0;
        *(uint8_t *)&local_1038[36] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
        if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
            memcpy(local_e48, local_5d8, 1264);
        } else {
            v79 = *(uint32_u *)&local_5d8[36];
            *(v256_u *)local_e48 = *(v256_u *)local_5d8;
            *(uint64_u *)&local_e48[32] = 256;
            if (v79 != 0) {
                if (v79 >= 257) {
                    *(uint32_u *)&local_e48[32] = v79;
                }
                memcpy(&local_e48[40], local_5b0, (uint64_t)v79 << 2);
                *(uint32_u *)&local_e48[36] = v79;
            }
            v80 = *(ptr_u *)&local_1038[72];
            v81 = *(ptr_u *)&local_1038[64];
            v36 = ((struct s_142c02900_34 *)(*(ptr_u *)&local_1068[40]));
            v82 = *(v256_u *)v80;
            v83 = *(v256_u *)(((char *)(v80)) + 32);
            v84 = *(v256_u *)(((char *)(v80)) + 64);
            v85 = *(ptr_u *)&local_1038[80];
            *(v256_u *)(((char *)(v85)) + 77) = *(v256_u *)(((char *)(v80)) + 77);
            *(v256_u *)(((char *)(v85)) + 64) = v84;
            *(v256_u *)(((char *)(v85)) + 32) = v83;
            *(v256_u *)v85 = v82;
            v86 = *(v256_u *)v81;
            v87 = *(v256_u *)(((char *)(v81)) + 32);
            *(v256_u *)&local_9a8[48] = *(v256_u *)(((char *)(v81)) + 48);
            *(v256_u *)&local_9a8[32] = v87;
            *(v256_u *)local_9a8 = v86;
        }
        *(ptr_u *)local_e48 = local_9a8;
        v88 = (uint64_t)local_1068 + (v77 << 4);
        v89 = *(float_u *)(v88 + 168);
        v90 = v88 + 160;
        v92 = *(uint32_u *)v90;
        v91 = *(uint64_u *)v90;
        v93 = (uint128_t)as_u32(v89 + v36->f0x134_f32);
        local_f78 = v_shuffle32x4(v_shuffle32x4(v91, insert128(0xc4960000, as_u32(-1200.0f + v89), 0, 32), 0, 1, 4, 3), v92, 0, 1, 2, 4);
        local_f68 = v_shuffle32x4(v_shuffle32x4(v91, v93, 0, 1, 4, 3), v92, 0, 1, 2, 4);
        sub_1451ae4b0(((void *)(*(uint64_u *)&local_1038[88])), &local_f68, &local_f78);
        v94 = *(uint32_u *)&local_1038[32];
        *(uint64_u *)&local_a20[72] = 4;
        *(uint64_u *)&local_a20[88] = 0x80000000;
        *(ptr_u *)&local_9a8[376] = local_1038;
        if (v94 == 3) {
            sub_144e71130(*(uint32_u *)&local_1038[24]);
            *(uint16_u *)&local_1038[30] = 0;
            *(uint32_u *)&local_1038[32] = 0;
            v95 = *(ptr_u *)local_1038;
            if (v95 == NULL) goto L_b33;
            memset(v95, 0, (uint32_t)*(uint16_u *)&local_1038[28] << 6);
            if (*(uint16_u *)&local_1038[28] != 0) {
                v96 = 0;
                v97 = 42;
                do {
                    v96 = v96 + 1;
                    v98 = *(uint64_u *)local_1038 + v97;
                    *(uint64_u *)(v98 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v98 = 0;
                    *(uint16_u *)(v98 - 2) = 0xffff;
                    v97 = v97 + 64;
                } while (v96 < *(uint16_u *)&local_1038[28]);
            }
        }
        v99 = *(uint64_u *)local_1038;
        if (v99 == 0) {
        L_b33:
            sub_144ec6720();
            v100 = *(uint16_u *)&local_1038[28];
            v101 = (uint32_t)v100 << 6;
            v102 = (struct s_142c02900_39 *)sub_144f97130(v101);
            if (__builtin_expect(!!(v100 != 0 && v102 != NULL), 1)) {
                v103 = ((char *)((void *)v102)) + v101;
                v104 = v102;
                do {
                    *(v256_u *)(((char *)((void *)v104)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v104 = v256(0, 0, 0, 0);
                    v104->f0x20_64 = 0xffffffff00000000;
                    v104->f0x28_16 = 0xffff;
                    v104 = ((struct s_1400dd220_37 *)(((char *)((void *)v104)) + 64));
                } while (v104 != v103);
            }
            *(ptr_u *)local_1038 = v102;
            sub_144ec6670();
            *(uint8_t *)&local_1038[36] = 1;
            v99 = *(uint64_u *)local_1038;
            v36 = ((struct s_142c02900_34 *)(*(ptr_u *)&local_1068[40]));
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e48)), ((void *)(v99)), *(uint16_u *)&local_1038[28], 0);
        *(ptr_u *)(*(uint64_u *)local_e48 + 16) = local_1038;
        ((void (*)(FD_ANYARGS))sub_142c05960)(v36->f0x58_32, v36->f0x5c_32, local_e48, 0);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e48)), 0) != 0) {
            v105 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_1038));
            *(uint128_t *)v90 = *(uint128_t *)v105;
            v78 = v78 + v105->f0x8_f32;
        }
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_9a8[388] = 0;
        v106 = *(uint64_u *)&local_9a8[392];
        if (__builtin_expect(!!((uint64_t)local_818 != v106 && v106 != 0), 1)) {
            sub_144d9c130(v106);
        }
        *(uint32_u *)&local_9a8[384] = 6;
        *(uint64_u *)&local_9a8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e48)));
        sub_144e510e0(((struct class_1463708a0 *)(local_1038)));
        v77 = v77 + 1;
    } while (v77 != 4);
    v107 = v78 * 0.25f;
    v108 = ((struct s_140918270_0 *)(*(ptr_u *)&local_1038[56]));
    v109 = v108 == NULL;
    if (v109) {
        v110 = *(ptr_u *)&local_1038[48];
        v111 = *(uint128_t *)(((char *)(v110)) + 112);
        v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v113 = v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v111);
        v114 = v_shuffle64x2(v113, v113, 1, 2);
    } else {
        v114 = v108->f0x48_32;
        v110 = *(ptr_u *)&local_1038[48];
    }
    v115 = insert128(v114, as_u32(as_f32((uint32_t)v114) + v107), 0, 32);
    v116 = *(ptr_u *)&local_1038[40];
    v117 = v_shuffle32x4(v67, v115, 0, 1, 4, 3);
    v118 = v_fsub32x4(*(uint128_t *)&local_1038[112], v117);
    v119 = v_fsub32x4(*(uint128_t *)&local_1038[128], v117);
    v120 = v_fsub32x4(*(uint128_t *)&local_1038[144], v117);
    v121 = v_fsub32x4(*(uint128_t *)&local_1038[160], v117);
    v122 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7)), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_shuffle32x4(v118, v118, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7)), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v120, v120, 1, 2, 4, 7))));
    v123 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v124 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v123), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v123, v123);
    v125 = v_fmul32x4(v122, v124);
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v125, v125, 1, 2))) {
        v125 = v_fmuladd32x4(v_fneg32x4(v122), v124, u128(0x8000000080000000, 0x8000000080000000));
    }
    v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v129 = rsqrtps(v128);
    v130 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v128), v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129)), *(uint128_t *)&local_1038[176]);
    v131 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
    v132 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
    v133 = v_fneg32x4(v132);
    v134 = v_fmuladd32x4(v133, v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v131, v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)))) {
        v134 = v_fmuladd32x4(v133, v_shuffle32x4(v134, v134, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 1, 2, 4, 7), v131));
    }
    v137 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = rsqrtps(v139);
    v141 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v139), v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140)), v61);
    v142 = v_fmuladd32x4(v132, v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7), v131)));
    v143 = *(v256_u *)v116;
    *(v256_u *)&local_e48[32] = *(v256_u *)(((char *)(v116)) + 32);
    *(v256_u *)local_e48 = v143;
    v144 = v_fmul32x4(v117, *(uint128_u *)&local_1038[96]);
    *(uint128_t *)local_e48 = v141;
    v145 = v_fround_rtz32x4(v144);
    v146 = v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
    v147 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v145, u128(0xc2000000c2000000, 0xc2000000c2000000), v117), v115, 0, 1, 4, 3), ((uint128_t)v146 << 64) | v146, 0, 1, 2, 4);
    *(uint128_t *)&local_e48[48] = v147;
    *(uint128_t *)&local_e48[16] = v_shuffle32x4(v142, *(uint128_u *)&local_e48[16], 0, 1, 2, 7);
    *(uint128_t *)&local_e48[32] = v_shuffle32x4(v130, *(uint128_u *)&local_e48[32], 0, 1, 2, 7);
    v2 = (struct s_142c02900_32 *)VCALL(v110, 46)(v110, local_e48, 1, 1, 1);
    if (!v109) {
        v148 = (void *)(v108->f0x8_64 & 0xfffffffffffffff0);
        if (v148 != NULL) {
            v149 = *(v256_u *)(((char *)(v148)) + 96);
            *(v256_u *)local_e48 = *(v256_u *)(((char *)(v148)) + 64);
            *(v256_u *)&local_e48[32] = v149;
            *(uint128_t *)local_e48 = v141;
            *(uint128_t *)&local_e48[48] = v147;
            *(uint128_t *)&local_e48[16] = v_shuffle32x4(v142, *(uint128_u *)&local_e48[16], 0, 1, 2, 7);
            *(uint128_t *)&local_e48[32] = v_shuffle32x4(v130, *(uint128_u *)&local_e48[32], 0, 1, 2, 7);
            v2 = (struct s_142c02900_32 *)VCALL(v148, 46)(v148, local_e48, 1, 1, 1);
        }
    }
    return (uint64_t)v2;
}

void sub_142c035e0(struct s_142c035e0_0 *a1, struct s_142c035e0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142c035e0_32 *v3;
    void *v6, *v7;
    struct s_142c035e0_33 *v8;
    uint8_t v9, v22, v23;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    float v11;
    struct s_142c04c50_2 *v24;
    struct s_142c04c50_1 *v25;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[107];
    uint8_t local_e8[24];

    v1 = a1->f0x94_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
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
    if (__builtin_expect(!!((v4 & v5) != v5), 0)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v7))) != 0), 0)) {
        return;
    }
    v8 = (struct s_142c035e0_33 *)sub_1450d94f0(a2->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = a2->f0x30_8;
    if ((((uint32_t)1 << (v9 & 0x1f)) & 0x1c) == 0) {
        return;
    }
    if ((int32_t)a1->f0x74_32 < 0) {
        return;
    }
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 64);
    v11 = a1->f0x130_f32;
    v12 = *(uint128_t *)&v8->f0x10_32;
    v13 = *(uint128_t *)(((char *)((void *)v8)) + 32);
    v14 = *(uint128_t *)(((char *)((void *)v8)) + 48);
    v15 = v8->f0x10_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v8->f0x24_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v8->f0x38_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fadd32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 128));
    if (v9 == 4) {
        sub_141400340(((struct s_14004d130_35 *)(v8)), ((struct s_14003d350_38 *)(v7)));
    }
    if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
        return;
    }
    local_188 = v21;
    v22 = a1->f0x146_8;
    v23 = v22;
    v24 = ((struct s_142c04c50_2 *)(*(ptr_u *)(((char *)(v7)) + 56)));
    v25 = (struct s_142c04c50_1 *)a2->f0x38_64;
    v26 = (uint128_t)as_u32(v11 * 0.31830987f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    local_198 = u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = (uint128_t)as_u32(v11 * 0.5f);
    v31 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
    v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
    v38 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
    v40 = v_fadd32x4(v39, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
    v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v39), v40, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
    v43 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
    v45 = rsqrtps(v41);
    v46 = v_fadd32x4(v43, v44);
    v47 = v_fsub32x4(v43, v44);
    v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
    v50 = (uint32_t)v48;
    v51 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
    v52 = local_198;
    v53 = v36 ^ v52;
    v54 = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v36, v53);
    v55 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ v52);
    v56 = (uint32_t)v_fcmp_olt32x4(0, v40);
    v57 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v16, v20) & v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v41, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v41, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v41, 4, 1, 2, 3)))));
    v58 = v_shuffle32x4(v54, v55, -1, 1, -1, 5);
    v59 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
    v60 = v57 ^ v52;
    v61 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v54, v55, 0, 4, 1, 5), v54, 5, -1, -1, 3));
    v62 = v_fmuladd32x4(v61, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v63 = v_fadd32x4(v62, v62);
    v64 = v_shuffle32x4(v60, v57, 0, 5, 2, 7);
    v65 = v_shuffle32x4(v60, v57, 4, 1, 2, 7);
    v66 = v_fadd32x4(v_fmuladd32x4(v63, v59, local_188), v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v58)));
    v67 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(0, v_shuffle64x2(v57, v60, 1, 2), v_fmuladd32x4(0, v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v57, v59))));
    if ((uint8_t)sub_142c04c50(v22, v25, v24) == 0) {
        if (((v22 & 8) | (*(uint8_t *)(((char *)(v7)) + 48) ^ 2)) == 0) {
            v8->f0x68_8 = 1;
            v23 = a1->f0x146_8;
        }
        *(uint32_u *)&local_158[100] = 0;
        *(uint8_t *)&local_158[106] = 0;
        *(ptr_u *)local_158 = v7;
        *(uint64_u *)&local_158[8] = 0xffffffff00000000;
        *(uint128_t *)&local_158[64] = 0;
        *(uint64_u *)&local_158[80] = 0;
        *(uint64_u *)&local_158[88] = 0x3f80000000000000;
        *(uint16_u *)&local_158[104] = 0;
        *(uint32_u *)&local_158[20] = 0xffffffff;
        *(uint32_u *)&local_158[16] = a1->f0x74_32;
        *(uint128_t *)&local_158[32] = v66;
        *(uint128_t *)&local_158[48] = v67;
        *(uint32_u *)&local_158[96] = (uint32_t)(((v23 >> 4) & 2) | ((v23 & 0x10) == 0)) | 0x400;
        sub_1412854e0(((uint64_t)(a2)), local_158);
    } else {
        *(uint32_u *)&local_158[100] = 0;
        *(uint8_t *)&local_158[106] = 0;
        *(ptr_u *)local_158 = v7;
        *(uint128_t *)&local_158[64] = 0;
        *(uint64_u *)&local_158[8] = 0xffffffff00000000;
        *(uint64_u *)&local_158[80] = 0;
        *(uint64_u *)&local_158[88] = 0x3f80000000000000;
        *(uint16_u *)&local_158[104] = 0;
        *(uint32_u *)&local_158[20] = 0xffffffff;
        *(uint64_u *)&local_e8[16] = 0xbf800000;
        *(uint64_u *)local_e8 = 0xbf80000000000000;
        *(uint64_u *)&local_e8[8] = 0x3e80000000000000;
        *(uint32_u *)&local_158[16] = a1->f0x74_32;
        *(uint128_t *)&local_158[32] = v66;
        *(uint128_t *)&local_158[48] = v67;
        *(uint32_u *)&local_158[96] = ((uint64_t)((v22 & 0x20) >> 5) << 1) + 9216;
        if ((uint8_t)sub_142c04ca0(a1, a2, &local_e8[4], local_e8, ((uint64_t)(&local_e8[8]))) == 0) {
            local_168 = v67;
            v68 = *(uint32_u *)&local_e8[4];
            local_178 = v66;
            sub_142c050b0(a1, a2, v68, &local_178, ((uint64_t)(&local_168)));
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a2, local_158, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        sub_141784120(a1, a2);
    }
    return;
}

void sub_142c03c60(uint32_t a1, struct s_142c03c60_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142c03c60_32 *v2;
    void *v5, *v16;
    uint128_t v6, v9, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v33;
    struct s_142c03c60_33 *v7, *v10;
    uint64_t v8, v34;
    struct s_142c03c60_35 *v11;
    struct s_142c03c60_34 *v12;
    v256_t v31;
    uint8_t local_a8[64];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 64));
    v8 = ((uint64_t)(sub_1450d94f0(a2->f0x9c_32)));
    if (v8 == 0) {
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v7;
        v11 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 96));
        v12 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 80));
        v13 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6);
    } else {
        v10 = (struct s_142c03c60_33 *)(v8 + 16);
        v11 = (struct s_142c03c60_35 *)(v8 + 48);
        v12 = (struct s_142c03c60_34 *)(v8 + 32);
        v13 = *(uint128_t *)(v8 + 64);
    }
    v14 = v10->f0x8_32;
    v15 = v11->f0x8_32;
    v16 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v17 = *(uint128_t *)(((char *)(v16)) + 112);
    v18 = *(uint128_t *)(((char *)(v16)) + 64);
    v19 = *(uint128_t *)(((char *)(v16)) + 80);
    v20 = *(uint128_t *)(((char *)(v16)) + 96);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v10->f0x0_32;
    v23 = v10->f0x4_32;
    v24 = v12->f0x0_32;
    v25 = v12->f0x4_32;
    v26 = v12->f0x8_32;
    v27 = v11->f0x0_32;
    v28 = v11->f0x4_32;
    v29 = (uint32_t)v13;
    v30 = v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17))));
    v31 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)local_a8 = *(v256_u *)v7;
    *(v256_u *)&local_a8[32] = v31;
    *(uint128_t *)local_a8 = v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0)))), *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))), *(uint128_u *)&local_a8[32], 0, 1, 2, 7);
    VCALL(a2, 46)(a2, local_a8, 1, 1, 1);
    return;
}

uint64_t sub_142c03ee0(struct class_1462e6510 *a1)
{
    struct s_142c03ee0_34 *v1;
    void *v2, *v7;
    struct s_142c03ee0_32 *v3;
    int32_t v4, v6, v10;
    uint32_t v5;
    uint64_t v8;
    struct s_1440a4940_0 *v9;
    uint8_t local_98[60];

    if (__builtin_expect(!!(class_1462e6510__vf21(a1) == 0), 0)) {
        v1 = (struct s_142c03ee0_34 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
        if (v1 != NULL && v1->f0x170_64 == 0) {
            v2 = (void *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
            VCALL(v2, 138)(v2, 0, 0, 0, 0, 0);
        }
    }
    v3 = (struct s_142c03ee0_32 *)class_1462e6510__vf21(a1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x1d4_32;
    if (v4 < 1) {
        return (uint64_t)v3;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = *(ptr_u *)(((char *)(sub_144da1090(v3, v5, local_98))) + 48);
        if ((uint32_t)strcmp(((void *)("snap1")), v7) != 0) {
            if (__builtin_expect(!!((uint32_t)strcmp(((void *)("snap2")), v7) != 0), 1)) {
                if ((uint32_t)strcmp(((void *)("snap3")), v7) != 0) {
                    v8 = strcmp(((void *)("snap4")), v7);
                    if ((uint32_t)v8 != 0) goto continue_b9;
                }
            }
        }
        v9 = (struct s_1440a4940_0 *)((struct class_1462e6510 *)(a1))->vf20();
        sub_145026220(v9, v5, local_98);
        *(float_u *)&local_98[56] = as_f32((uint32_t)sub_140fdba70(*(uint32_u *)&local_98[48], *(uint32_u *)&local_98[52])) + 0.005f;
        v8 = sub_1440a4940(v9, v5, local_98);
        v6 = v3->f0x1d4_32;
    continue_b9:
        v10 = v5 + 1;
        v5 = v10;
    } while ((int32_t)v5 < v6);
    return v8;
}

uint64_t sub_142c04060(struct s_142c04060_0 *a1, struct s_142c04060_1 *a2)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v87, v89, v92;
    int32_t v2;
    uint64_t v6, v57, v59, v88, v90;
    void *v12, *v41, *v58;
    struct s_142c04060_32 *v28;
    v256_t v55, v86, v91;
    uint128_t local_108;
    uint8_t local_f8[64];

    sub_14535b600(a1, &local_108);
    v1 = local_108;
    v2 = a1->f0x130_32;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v1));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    v8 = cosf(v2);
    v9 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v12 = ((char *)((void *)a2)) + 64;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
    v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v18, v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
    v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    v27 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v19)), 0, 0, 1, 2, 7);
    v28 = (struct s_142c04060_32 *)sub_1450d94f0(a2->f0x9c_32);
    if (v28 == NULL) {
        v29 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v30 = *(uint128_t *)v12;
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v27, v_shuffle32x4(v25, v27, 3, 0, 7, 4), 3, 3, 4, 6)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v29));
        v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        v38 = rcpps(v37);
        v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
        v40 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)a2)) + 80));
        v41 = ((char *)((void *)a2)) + 96;
        v42 = v_fmul32x4(v39, *(uint128_u *)v41);
        v43 = v_fmul32x4(v39, v30);
        v44 = (uint32_t)v43;
        v45 = (uint32_t)v40;
        v46 = (uint32_t)v42;
        v47 = (uint32_t)v32;
        v48 = v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v7)));
        v49 = v_shuffle32x4(v48, v7, 0, 1, 2, 7);
        v50 = v_fround_rtz32x4(v_fmul32x4(v4, v49));
        v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
        v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v7, v_shuffle32x4(v51, v51, 0, 0, 0, 0)), 0, 1, 2, 7);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52);
        v55 = *(v256_u *)v41;
        *(v256_u *)local_f8 = *(v256_u *)v12;
        *(v256_u *)&local_f8[32] = v55;
        *(uint128_t *)local_f8 = v_fmuladd32x4(v25, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v26)));
        v56 = v_fround_rtz32x4(v_fmul32x4(v4, v54));
        v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
        *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), ((uint128_t)v57 << 64) | v57, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v26))), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26))), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
        v58 = (void *)a2->f0x0_64;
        v59 = (uint64_t)local_f8;
    } else {
        v60 = *(uint128_t *)(((char *)((void *)v28)) + 16);
        v61 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v27, v_shuffle32x4(v25, v27, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)(((char *)((void *)v28)) + 64));
        v62 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
        v67 = rcpps(v66);
        v68 = v_select32x4(v_fcmp_oeq32x4(v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67));
        v69 = v_fmul32x4(v68, *(uint128_u *)(((char *)((void *)v28)) + 32));
        v70 = v_fmul32x4(v68, v60);
        v71 = v_fmul32x4(v68, *(uint128_u *)(((char *)((void *)v28)) + 48));
        v72 = (uint32_t)v70;
        v73 = v_fmuladd32x4(v25, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v26)));
        v74 = (uint32_t)v69;
        v75 = (uint32_t)v71;
        v76 = (uint32_t)v61;
        v77 = v_fmuladd32x4(v25, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v26)));
        v78 = v_fmuladd32x4(v25, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v26)));
        v79 = v_fmuladd32x4(v25, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v7)));
        v80 = v_shuffle32x4(v79, v7, 0, 1, 2, 7);
        v81 = v_fround_rtz32x4(v_fmul32x4(v4, v80));
        v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        v83 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), v_add16x8(v7, v_shuffle32x4(v82, v82, 0, 0, 0, 0)), 0, 1, 2, 7);
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83);
        v86 = *(v256_u *)v12;
        *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)local_f8 = v86;
        *(uint128_t *)local_f8 = v73;
        v87 = v_fround_rtz32x4(v_fmul32x4(v4, v85));
        v88 = v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
        v89 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v88 << 64) | v88, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[48] = v89;
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v77, *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_f8[32] = v_shuffle32x4(v78, *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
        v90 = VCALL(a2, 46)(a2, local_f8, 1, 1, 1);
        a2 = (struct s_142c04060_1 *)(v28->f0x8_64 & 0xfffffffffffffff0);
        if (a2 == NULL) {
            return v90;
        }
        v91 = *(v256_u *)(((char *)((void *)a2)) + 96);
        v92 = v_fadd32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(v256_u *)local_f8 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_f8[32] = v91;
        *(uint128_t *)local_f8 = v73;
        *(uint128_t *)&local_f8[48] = v89;
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v77, v92, 0, 1, 2, 4), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_shuffle32x4(v78, v92, 0, 1, 2, 6), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
        v58 = (void *)a2->f0x0_64;
        v59 = (uint64_t)local_f8;
    }
    v90 = ((fn_t)*(uint64_u *)(((char *)(v58)) + 368))(a2, v59, 1, 1, 1);
    return v90;
}

void sub_142c046a0(struct s_142c046a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81;
    struct s_142c046a0_32 *v4;
    uint8_t local_d8[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v3 = v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6);
    v4 = (struct s_142c046a0_32 *)sub_1450d94f0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v6 = *(uint128_t *)a3;
        v7 = a1->f0x40_32;
        v8 = *(uint128_t *)(((char *)(a3)) + 16);
        v9 = a1->f0x44_32;
        v10 = a1->f0x48_32;
        v11 = (uint32_t)v1;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v5);
        v14 = *(uint128_t *)(((char *)(a3)) + 32);
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
        v16 = (uint32_t)v2;
        v17 = (uint32_t)v13;
        v18 = *(uint128_t *)(((char *)(a2)) + 96);
        v19 = *(uint128_t *)(((char *)(a2)) + 80);
        v20 = *(uint128_t *)(((char *)(a2)) + 64);
        v21 = *(uint128_t *)(((char *)(a2)) + 112);
        v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v18, v19, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48)))));
        v23 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = rcpps(v27);
        v29 = v_select32x4(v_fcmp_oeq32x4(v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = v_fmul32x4(v29, v15);
        v31 = v_fmul32x4(v29, v_fmuladd32x4(v14, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0)))));
        v32 = v_fmul32x4(v29, v_fmuladd32x4(v14, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
        v33 = (uint32_t)v30;
        v34 = (uint32_t)v31;
        v35 = (uint32_t)v32;
        *(uint128_t *)local_d8 = v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v20)));
        v36 = (uint32_t)v22;
        v37 = v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21)));
        v38 = v_shuffle32x4(v37, v21, 0, 1, 2, 7);
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_fround_rtz32x4(v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39)));
        v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v20))), v3, 0, 1, 2, 4);
        *(uint128_t *)&local_d8[32] = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v20))), v3, 0, 1, 2, 6);
    } else {
        v43 = v4->f0x10_32;
        v42 = *(uint128_t *)a3;
        v44 = *(uint128_t *)(((char *)(a3)) + 16);
        v45 = v4->f0x14_32;
        v46 = *(uint128_t *)(((char *)(a3)) + 32);
        v47 = v4->f0x18_32;
        v48 = v4->f0x28_32;
        v49 = v4->f0x20_32;
        v50 = v4->f0x24_32;
        v51 = v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v52 = v4->f0x30_32;
        v53 = v4->f0x34_32;
        v54 = v4->f0x38_32;
        v55 = v4->f0x44_32;
        v56 = v4->f0x48_32;
        v57 = v4->f0x40_32;
        v58 = *(uint128_t *)(((char *)(a2)) + 80);
        v59 = *(uint128_t *)(((char *)(a2)) + 96);
        v60 = *(uint128_t *)(((char *)(a2)) + 64);
        v61 = *(uint128_t *)(((char *)(a2)) + 112);
        v62 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v58, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v46, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48)))));
        v63 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
        v68 = rcpps(v67);
        v69 = v_select32x4(v_fcmp_oeq32x4(v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68));
        v70 = v_fmul32x4(v69, v51);
        v71 = v_fmul32x4(v69, v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
        v72 = v_fmul32x4(v69, v_fmuladd32x4(v46, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))));
        v73 = (uint32_t)v70;
        v74 = (uint32_t)v71;
        v75 = (uint32_t)v72;
        *(uint128_t *)local_d8 = v_fmuladd32x4(v59, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v60)));
        v76 = (uint32_t)v62;
        v77 = v_fmuladd32x4(v59, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v60, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v61)));
        v78 = v_shuffle32x4(v77, v61, 0, 1, 2, 7);
        v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v80 = v_fround_rtz32x4(v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79)));
        v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v61), 0, 1, 2, 7);
        *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v60))), v3, 0, 1, 2, 4);
        *(uint128_t *)&local_d8[32] = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v60))), v3, 0, 1, 2, 6);
        class_14633e180__vf46_off1((struct class_1462e6510 *)a1, ((struct s_140118050_0 *)(local_d8)), ((uint64_t)a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 1);
        a1 = (struct s_142c046a0_0 *)(v4->f0x8_64 & 0xfffffffffffffff0);
        if (a1 == NULL) {
            return;
        }
        a3 = (void *)__clobbered_r8;
        a4 = __clobbered_r9;
    }
    class_14633e180__vf46_off1((struct class_1462e6510 *)a1, ((struct s_140118050_0 *)(local_d8)), ((uint64_t)a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 1);
    return;
}

int32_t sub_142c04c50(uint8_t a1, struct s_142c04c50_1 *a2, struct s_142c04c50_2 *a3)
{
    struct s_142c04c50_32 *v1;

    if ((a1 & 8) != 0) {
        return 0;
    }
    if ((void *)a2 == a3 || a2 == NULL || a3 == NULL) {
        return 0;
    }
    if (a2->f0x10_32 == 0) {
        return 0;
    }
    if (a2->f0x156_8 != 3 && a3->f0x156_8 != 3 && (a3->f0x154_8 & 1) != 0) {
        v1 = (struct s_142c04c50_32 *)a3->f0x48_64;
        if (v1 != NULL) {
            if (v1->f0x30_8 == 2) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142c04ca0(struct s_142c04ca0_0 *a1, struct s_142c04ca0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v11, *v37;
    struct s_142c04ca0_32 *v2;
    uint8_t v3, v5, v31, v35, v38;
    bool v4, v33;
    uint32_t v6, v9, v10, v21, v28, v39, v40;
    uint64_t v7, v12, v13, v15, v16, v17, v20, v22, v24, v26, v27, v29, v34;
    struct s_142c04ca0_33 *v8;
    struct s_142c04ca0_34 *v14;
    struct s_142c04ca0_35 *v18;
    int16_t v19;
    struct s_142c04ca0_36 *v23, *v25;
    struct s_142c04ca0_37 *v30;
    float v32;
    struct s_142c04ca0_38 *v36;

    v1 = (void *)a5;
    v2 = (struct s_142c04ca0_32 *)sub_144e258f0(a2);
    v3 = a1->f0x145_8;
    v4 = v2 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_142687400(v2);
    }
    v6 = a1->f0x94_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return 0;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (uint32_t)v7 * v8->f0x8_32;
    if (__builtin_expect(!!(!v4 && *(uint8_t *)(((char *)(v11)) + v12 + 48) == 2), 1)) {
        v13 = v2->f0x100_64;
        if (((uint32_t)v13 & 0x20000c0) != 0) {
            v14 = (struct s_142c04ca0_34 *)v2->f0x1a8_64;
            v15 = (uint64_t)((uint32_t)((uint64_t)v14->f0x36_16 * 5) << 4) + 80;
            v16 = 0;
            for (;;) {
                v17 = v16 + 80;
                if (v15 == v17) goto L_b26;
                if ((*(uint32_u *)(v14->f0x28_64 + v16 + 64) & 0x20000c0) != 0) {
                    v16 = v17;
                } else {
                    break;
                }
            }
        }
        if ((v2->f0x19_8 & 0x10) == 0) {
            v2->f0x100_64 = v13 | 0x20000c0;
        }
        v18 = (struct s_142c04ca0_35 *)VCALL(v2, 138)(v2, 0, 0, 0, 0, 0);
        if (v18 != NULL) {
            sub_140274f60(v18, 1);
            v19 = *(uint16_u *)(v2->f0x1a8_64 + 54);
            if (v19 == 0) {
                v20 = 0;
            } else {
                v20 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, (uint32_t)v20)   != 0xffff) break;
                    v21 = (uint32_t)v20 + 1;
                    if (v19 == (uint16_t)v21) goto L_b26;
                    v20 = v21;
                }
            }
            if ((uint16_t)v20 < v19) {
                for (;;) {
                    v22 = (uint32_t)v20;
                    v23 = (struct s_142c04ca0_36 *)v18->f0x108_64;
                    v24 = VCALL(v2, 129)(v2, v22);
                    v25 = (struct s_142c04ca0_36 *)v18->f0x108_64;
                    v26 = *(uint64_u *)(v23->f0x88_64 + ((uint32_t)(uint16_t)v24 << 4) + 8) | 0x20000c0;
                    v27 = VCALL(v2, 129)(v2, v22);
                    *(uint64_u *)(v25->f0x88_64 + ((uint32_t)(uint16_t)v27 << 4) + 8) = v26;
                    do {
                        v28 = v20 + 1;
                        if ((uint16_t)v28 >= v19) goto L_b26;
                        v29 = VCALL(v2, 129)(v2, v28);
                        v20 = (uint32_t)v20 + 1;
                    } while ((uint16_t)v29 == 0xffff);
                }
            }
        }
    L_b26:
        v30 = (struct s_142c04ca0_37 *)a2->f0x20_64;
        if (v30 != NULL && v30->f0x60_64 == 0x9c80b64c3f1d67c4) {
            v2->f0x1bd_8 = v2->f0x1bd_8 | 1;
        }
    }
    v31 = (a2->f0x31_8 & 0x41) | (a2->f0x36_8 & 6);
    if (v31 == 0) {
        v32 = 0.0f;
    } else {
        v32 = -1.0f;
    }
    if (!v4 && v31 == 0) {
        v32 = *(float_u *)(v2->f0x1a8_64 + 188);
    }
    v33 = (v3 & 0x12) == 0;
    v34 = ((uint64_t)(sub_1404240e0(a2)));
    v35 = v33 | v5;
    if ((v4 | v35) == 0) {
        v2->f0x1bb_8 = v2->f0x1bb_8 | 2;
        v32 = -1.0f;
    } else {
        if (__builtin_expect(!!(v34 != 0), 0)) {
            v32 = -1.0f;
        }
        if (v35 == 0) {
            v32 = -1.0f;
        }
        if (v2 == NULL) goto L_b44;
    }
    if ((a1->f0x145_8 & 0x10) != 0) {
        sub_140a0aa20(v2, 1);
        sub_14268c0f0(v2, 1);
        v32 = -1.0f;
    }
L_b44:
    if ((v5 | (!f32_lessgreater(v32, 0.0f) & !f32_unordered(v32, 0.0f))) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(!v4), 1)) {
        v36 = ((struct s_1417841f0_32 *)(*(ptr_u *)(((char *)(v11)) + v12 + 56)));
        if (v36 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 22))(v36)   != 0) {
                if ((v36->f0x1b8_8 & 1) != 0) {
                    v2->f0x1b8_8 = v2->f0x1b8_8 | 1;
                }
            }
        }
    }
    *(float_u *)a3 = v32;
    v37 = ((char *)(v11)) + v12;
    v38 = *(uint8_t *)(((char *)(v37)) + 48);
    if (v38 == 2) {
        v39 = 0;
    } else {
        v39 = 0x3f800000;
    }
    *(uint32_u *)a4 = v39;
    if (__builtin_expect(!!(v33), 1)) {
        if (__builtin_expect(!!(v38 != 2 || (*(uint8_t *)(((char *)(v37)) + 250) & 0xfe) != 12), 1)) {
            v40 = 0x3f800000;
            *(uint32_u *)v1 = v40;
            return 1;
        }
    }
    v40 = 0;
    *(uint32_u *)v1 = v40;
    return 1;
}

void sub_142c050b0(struct s_142c050b0_0 *a1, struct s_142c050b0_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    struct s_142c050b0_32 *v1;
    uint32_t v2, v5, v6, v72;
    uint64_t v3, v74, v87, v96, v116;
    struct s_142c050b0_33 *v4;
    void *v7, *v8, *v9, *v11;
    v256_t v10, v12, v16;
    struct s_142c050b0_34 *v13;
    struct s_144ec07b0_0 *v14;
    float v15, v70;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v71, v73, v75, v76, v77,
        v78, v81, v82, v83, v84, v88, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119,
        v120, v121, v122, v123;
    struct s_142080ba0_0 *v68;
    struct s_142685b40_0 *v69;
    struct s_142c050b0_37 *v79;
    struct s_142c050b0_39 *v80;
    int16_t v85, v86;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = (struct s_142c050b0_32 *)sub_144e258f0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a1->f0x94_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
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
    if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
        sub_14031ebd0(((struct class_1462e6510 *)(a2)), 0);
    }
    v9 = ((char *)(v8)) + 64;
    v10 = *(v256_u *)v9;
    v11 = ((char *)(v8)) + 96;
    v12 = *(v256_u *)v11;
    v13 = (struct s_142c050b0_34 *)a5;
    *(v256_u *)&local_128[32] = v12;
    *(v256_u *)local_128 = v10;
    if (a1->f0x74_32 != -1) {
        v14 = (struct s_144ec07b0_0 *)VCALL(v8, 21)(v8, trunc128_256(v12));
        if (v14 != NULL) {
            sub_144ec07b0(v14, a1->f0x74_32, local_128);
            v15 = *(float_u *)&local_128[28] + 1.0f;
            if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)), 0)) {
                v16 = *(v256_u *)v9;
                *(v256_u *)&local_128[32] = *(v256_u *)v11;
                *(v256_u *)local_128 = v16;
            }
        }
    }
    v17 = *(uint128_t *)v13;
    v18 = v13->f0xc_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_fadd32x4(v17, v17);
    v21 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v19));
    v26 = v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v21, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v28 = *(uint128_t *)&local_128[32];
    v29 = *(uint128_t *)local_128;
    v30 = v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = *(uint128_t *)&local_128[16];
    v32 = *(uint128_t *)&local_128[48];
    v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35);
    v38 = rcpps(v37);
    v39 = v_select32x4(v_fcmp_oeq32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
    v40 = v_fmul32x4(v39, v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3));
    v41 = v_fmul32x4(v39, v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3));
    v42 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v31, v_shuffle32x4(v28, v31, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a4);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v42;
    v46 = v_fmuladd32x4(v28, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
    v47 = v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v32)));
    v48 = v_shuffle32x4(v47, v32, 0, 1, 2, 7);
    v49 = v_fadd32x4(v37, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v51 = v_shuffle32x4(v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v29))), v49, 0, 1, 2, 4);
    v52 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50);
    v53 = v_fround_rtz32x4(v_fmul32x4(v52, v48));
    v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
    *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v32), 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_shuffle32x4(v46, v49, 0, 1, 2, 6));
    v60 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    *(uint128_t *)&local_128[32] = v59;
    v61 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v62 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v60, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
    *(uint128_t *)local_128 = v67;
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v61));
    VCALL(a2, 46)(a2, local_128, 1, 1, 1);
    if (!((uint8_t)sub_142687400(v1) == 0)) {
        VCALL(v1, 138)(v1, 0, 0, 0, 1, 0);
        v1->f0x1b8_8 = v1->f0x1b8_8 | 1;
        sub_1453f8770(v1, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        v69 = (struct s_142685b40_0 *)v1->f0x170_64;
        if (v69 == NULL) {
            return;
        }
        v70 = *(float_u *)(v1->f0x1a8_64 + 188);
        if (v70 == 0.0f) {
            return;
        }
        sub_14540c440(((struct s_14016a100_0 *)(local_138)), ((struct s_1400016d0_33 *)(v8)), a1->f0x74_32);
        v71 = *(uint128_t *)&local_128[48];
        v72 = *(uint32_u *)local_138;
        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
        if (*(uint16_u *)(v74 + 8) != (uint16_t)(v72 >> 16)) {
            v75 = 0;
            v76 = 0x3f800000;
            v77 = 0x3f80000000000000;
            v78 = u128(0x3f800000, 0x0);
        } else {
            v79 = ((struct s_142c050b0_37 *)(*(ptr_u *)v74));
            if (__builtin_expect(!!(v79 == NULL), 1)) {
                v75 = 0;
                v76 = 0x3f800000;
                v77 = 0x3f80000000000000;
                v78 = u128(0x3f800000, 0x0);
            } else {
                v80 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v79->f0x8_64 + 32)));
                if (__builtin_expect(!!(v80 == NULL), 1)) {
                    v81 = 0x3f800000;
                    v82 = 0x3f80000000000000;
                    v83 = u128(0x3f800000, 0x0);
                    v84 = 0;
                } else if (v80->f0x10_8 != 6) {
                    v81 = 0x3f800000;
                    v82 = 0x3f80000000000000;
                    v83 = u128(0x3f800000, 0x0);
                    v84 = 0;
                } else {
                    v85 = *(uint16_u *)&local_138[4];
                    if (v85 != 0xfffe) {
                        v86 = (uint16_t)sub_1403dc2f0(v79, v85);
                        if (v86 == 0xffff) {
                            v81 = 0x3f800000;
                            v82 = 0x3f80000000000000;
                            v83 = u128(0x3f800000, 0x0);
                            v84 = 0;
                        } else if (v86 >= v80->f0x9a_16) {
                            v81 = 0x3f800000;
                            v82 = 0x3f80000000000000;
                            v83 = u128(0x3f800000, 0x0);
                            v84 = 0;
                        } else {
                            v87 = v80->f0x78_64 + ((uint32_t)v86 << 6);
                            v81 = *(uint128_t *)v87;
                            v82 = *(uint128_t *)(v87 + 16);
                            v83 = *(uint128_t *)(v87 + 32);
                            v84 = *(uint128_t *)(v87 + 48);
                        }
                    } else {
                        v81 = 0x3f800000;
                        v82 = 0x3f80000000000000;
                        v83 = u128(0x3f800000, 0x0);
                        v84 = 0;
                    }
                }
                v88 = *(uint128_t *)(((char *)((void *)v79)) + 128);
                v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v90 = v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88);
                v91 = v_fround_rtz32x4(v_fmul32x4(v52, v90));
                v92 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = rsqrtps(v94);
                v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
                v97 = ((uint128_t)v96 << 64) | v96;
                v98 = *(uint128_t *)(((char *)((void *)v79)) + 80);
                v99 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
                v100 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v97, 0, 1, 2, 4);
                v101 = rcpps(v99);
                v102 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v79)) + 96), 4, 5, 6, 3);
                v103 = v_select32x4(v_fcmp_oeq32x4(v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101));
                v104 = v_fmul32x4(v81, v103);
                v105 = v_fmul32x4(v82, v103);
                v106 = v_fmul32x4(v83, v103);
                v107 = (uint32_t)v104;
                v108 = (uint32_t)v105;
                v109 = (uint32_t)v106;
                v110 = (uint32_t)v84;
                v111 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v79)) + 112), 4, 5, 6, 3);
                v112 = v_fmuladd32x4(v111, v_shuffle32x4(v84, v84, 2, 2, 2, 2), v_fmuladd32x4(v102, v_shuffle32x4(v84, v84, 1, 1, 1, 1), v_fmuladd32x4(v98, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v100)));
                v113 = v_shuffle32x4(v112, v97, 0, 1, 2, 4);
                v114 = v_fround_rtz32x4(v_fmul32x4(v52, v113));
                v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
                v75 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v100), 0, 1, 2, 7);
                v76 = v_fmuladd32x4(v111, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v98)));
                v77 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v98))), 0, 0, 1, 2, 7);
                v78 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v98))), 0, 0, 1, 2, 7);
            }
        }
        v116 = *(uint64_u *)local_138;
        v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v118 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v71), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v117, v117, 1, 3)), 0x4200000042000000, v_fneg32x4(v75)));
        v119 = v_shuffle32x4(v_fmul32x4(v118, v76), 0, 0, 1, 2, 7);
        v120 = v_shuffle32x4(v_fmul32x4(v118, v77), 0, 0, 1, 2, 7);
        v121 = v_shuffle32x4(v_fmul32x4(v118, v78), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v120, 0, 2, 4, 6), v_shuffle32x4(v121, v120, 1, 3, 5, 7));
        v123 = v_fadd32x4(v_shuffle32x4(v119, v120, 0, 2, 4, 6), v_shuffle32x4(v119, v120, 1, 3, 5, 7));
        local_e8 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
        sub_142685b40(v69, &local_e8, a3, v116);
    } else {
        v68 = (struct s_142080ba0_0 *)sub_144dd11e0(a2->f0x9c_32);
        if (v68 != NULL) {
            sub_14540c440(((struct s_14016a100_0 *)(&local_130)), ((struct s_1400016d0_33 *)(v8)), a1->f0x74_32);
            *(uint64_u *)local_138 = local_130;
            sub_142080ba0(v68, local_138);
        }
    }
    return;
}

void sub_142c05960(uint32_t a1, uint32_t a2, struct s_1451ae770_0 *a3)
{
    struct s_142c05960_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[256];

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    *(ptr_u *)&local_140[8] = local_130;
    *(uint64_u *)local_140 = 32;
    sub_1409f3ac0(v1->f0x0_32, ((void *)(v1->f0x8_64)), a1, a2, ((uint64_t)(local_140)));
    v2 = *(ptr_u *)&local_140[8];
    v3 = *(uint32_u *)&local_140[4];
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            local_148 = *(uint64_u *)(((char *)(v2)) + v5);
            sub_1451ae770(a3, &local_148, 1, 0);
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = *(ptr_u *)&local_140[8];
    }
    *(uint32_u *)&local_140[4] = 0;
    if (__builtin_expect(!!((void *)local_130 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_142c05a20(struct s_142c05b00_0 *a1, uint64_t a2, void *a3, float a4)
{
    uint64_t v1;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[288];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_16c = 0xffffffff;
    sub_141b8fd10(((struct s_141b8fd10_0 *)(local_158)), a2, &local_16c);
    local_168 = *(uint128_t *)a3;
    sub_140f709f0(((struct s_140088f00_0 *)(local_158)), &local_168);
    *(float_u *)&local_158[24] = a4;
    *(uint64_u *)&local_158[280] = 0;
    *(uint32_u *)&local_158[260] = 0;
    v1 = sub_141b8fde0(((struct s_141b8fde0_0 *)(local_158)));
    sub_142c05b00(a1, (uint32_t)v1);
    return;
}

void sub_142c05b00(struct s_142c05b00_0 *a1, uint64_t a2)
{
    void *v1, *v6;
    uint16_t v2;
    uint64_t v3, v4, v5, v7, v8;

    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x68_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x6a_16) {
        v5 = v2;
        v6 = v1;
        v7 = v2;
    } else {
        v8 = (uint64_t)v2 << 2;
        v6 = (void *)sub_144d9c140(4, v8 + 64);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v6, v1, v8);
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x6a_16 = v2 + 16;
        a1->f0x60_64 = (uint64_t)v6;
        v5 = a1->f0x68_16;
        a2 = (uint32_t)a2;
        v7 = v5;
    }
    a1->f0x68_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v6)) + (v7 << 2)) = a2;
    return;
}

uint64_t sub_142c05bc0(struct s_142c05bc0_0 *a1, uint32_t a2)
{
    return sub_141fce740(a2, a1->f0x8_32, a1->f0xc_32);
}

uint64_t sub_142c05bd0(struct s_142c05bd0_0 *a1, uint32_t a2, uint64_t a3)
{
    return sub_1413fff60(((struct s_1408aa5f0_0 *)(a1->f0x0_64)), a2, a1->f0x8_32, a1->f0xc_32, a1->f0x10_64, a1->f0x18_32, a3, a1->f0x20_64);
}

void sub_142c05c20(uint64_t a1, struct s_1402b5780_2 *a2)
{
    sub_144f4b5f0(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), *(uint32_u *)&g_1469c5224);
    sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), *(uint32_u *)&g_1469c5224, a2); return;
}

void sub_142c05c60(void)
{
    int32_t v1, v5;
    void *v2, *v6, *v11, *v12;
    uint64_t v3;
    int64_t v4;
    uint32_t v7, v9, v10;
    struct s_142c05c60_32 *v8;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147c1efe8;
    if (v1 < 1) {
        *(uint32_u *)&g_147c1efe8 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((char *)(v2)) + v3;
        if (*(uint8_t *)(((char *)(v6)) + 25) != 1 || *(uint32_u *)(((char *)(v6)) + 4) != 1) goto continue_b9;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b9;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b9;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
            local_40 = (uint64_t)v12;
            sub_1401508a0(&local_40);
            local_40 = (uint64_t)v12;
            sub_140155f70(&local_40);
            sub_140150660(((struct class_1462e6510 *)(v12)));
            sub_140150730(((struct class_1462e6510 *)(v12)), 0, ((struct s_140118050_0 *)(((char *)(v12)) + 64)), *(uint32_u *)(((char *)(v6)) + 8), *(uint64_u *)(((char *)(v6)) + 16));
            v5 = *(uint32_u *)&g_147c1efe8;
            *(uint32_u *)v6 = 0x1ffff;
            v2 = *(ptr_u *)&g_147c1cfa0;
        }
    continue_b9:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 < v5);
    *(uint32_u *)&g_147c1efe8 = 0;
    return;
}

int8_t sub_142c05d80(void)
{
    return *(uint32_u *)&g_147c2345c != 0;
}

uint64_t sub_142c05d90(void)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 64) + ((uint64_t)*(uint32_u *)&g_1469c5230 << 3));
}

void sub_142c05db0(uint8_t a1)
{
    if (*(uint8_t *)&g_1469c54f6 != a1) {
        *(uint8_t *)&g_1469c54f6 = a1;
    }
    return;
}

uint64_t sub_142c05dc0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147c21a08 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147c21aa0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147c21a40);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c21a08))->dtor();
}

void sub_142c05e00(struct s_142c05e00_0 *a1)
{
    struct s_142c05e00_32 *v1;
    uint32_t v2, v4, v7, v10, v12, v14, v17, v19, v21, v23, v27, v28, v30, v32, v34, v36, v38, v39, v41,
        v44;
    void *v3, *v5, *v11, *v13, *v33, *v35, *v37, *v40, *v42;
    uint64_t v6, v8, v15, v22, v24, v25, v31, v43, v45;
    struct s_142c05e00_33 *v9;
    struct s_142c05e00_34 *v16;
    struct s_142c05e00_35 *v18;
    struct s_14501e9e0_0 *v20;
    struct s_142c05e00_36 *v26;
    struct s_14501e9e0_0 *v29;

    sub_142c06130();
    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v2 = v1->f0x4_32;
    v3 = (void *)(v1->f0x8_64 + 16);
    v4 = v2;
    while (v4 != 0) {
        v5 = ((char *)(v3)) - 16;
        if ((~*(uint32_u *)v5 & 0x3fffff) == 0) goto continue_b6;
        *(uint32_u *)v5 = 0x3fffff;
        *(uint32_u *)(((char *)(v3)) - 4) = 0;
        v6 = *(uint64_u *)v3;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(((char *)(v3)) - 8) = 0;
        *(uint64_u *)v3 = 0;
        v7 = v1->f0x4_32 - 1;
        v1->f0x4_32 = v7;
        v4 = v7;
    continue_b6:
        v3 = ((char *)(v3)) + 24;
    }
    if (v1->f0x0_32 != 0) {
        v8 = v1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
    }
    v9 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v10 = v9->f0x14_32;
    v11 = (void *)(v9->f0x18_64 + 4);
    v12 = v10;
    while (v12 != 0) {
        v13 = ((char *)(v11)) - 4;
        if ((~*(uint32_u *)v13 & 0x3fffff) != 0) {
            *(uint32_u *)v13 = 0x3fffff;
            sub_144fefc30(v11);
            v14 = v9->f0x14_32 - 1;
            v9->f0x14_32 = v14;
            v12 = v14;
        }
        v11 = ((char *)(v11)) + 20;
    }
    if (v9->f0x10_32 != 0) {
        v15 = v9->f0x18_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v9->f0x18_64 = 0;
        v9->f0x10_32 = 0;
    }
    v16 = ((struct s_142c05e00_34 *)(*(ptr_u *)&g_14ab7ee48));
    v17 = v16->f0x24_32;
    v18 = (struct s_142c05e00_35 *)v16->f0x28_64;
    v19 = v17;
    while (v19 != 0) {
        if ((~v18->f0x0_32 & 0x3fffff) == 0) goto continue_b30;
        v18->f0x0_32 = 0x3fffff;
        v20 = (struct s_14501e9e0_0 *)v18->f0x10_64;
        v21 = v18->f0xc_32;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 4;
            do {
                sub_14501e9e0(v20);
                v20 = ((struct s_140324ed0_0 *)(((char *)((void *)v20)) + 16));
                v22 = v22 - 16;
            } while (v22 != 0);
            v20 = (struct s_14501e9e0_0 *)v18->f0x10_64;
        }
        v18->f0xc_32 = 0;
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        v18->f0x8_32 = 0;
        v18->f0x10_64 = 0;
        v23 = v16->f0x24_32 - 1;
        v16->f0x24_32 = v23;
        v19 = v23;
    continue_b30:
        v18 = ((struct s_141fce1f0_33 *)(((char *)((void *)v18)) + 24));
    }
    if (v16->f0x20_32 != 0) {
        v24 = v16->f0x28_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        v16->f0x28_64 = 0;
        v16->f0x20_32 = 0;
    }
    a1->f0x34_32 = 0;
    v25 = a1->f0x38_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v26 = (struct s_142c05e00_36 *)a1->f0x28_64;
    v27 = a1->f0x24_32;
    if (v27 != 0) {
        v28 = v27;
        do {
            if ((~v26->f0x0_32 & 0x3fffff) == 0) goto continue_b46;
            v26->f0x0_32 = 0x3fffff;
            v29 = (struct s_14501e9e0_0 *)v26->f0x10_64;
            v30 = v26->f0xc_32;
            if (v30 != 0) {
                v31 = (uint64_t)v30 << 4;
                do {
                    sub_14501e9e0(v29);
                    v29 = ((struct s_140324ed0_0 *)(((char *)((void *)v29)) + 16));
                    v31 = v31 - 16;
                } while (v31 != 0);
                v29 = (struct s_14501e9e0_0 *)v26->f0x10_64;
            }
            v26->f0xc_32 = 0;
            if (v29 != NULL) {
                sub_144d9c130(((uint64_t)(v29)));
            }
            v26->f0x8_32 = 0;
            v26->f0x10_64 = 0;
            v32 = a1->f0x24_32 - 1;
            a1->f0x24_32 = v32;
            v28 = v32;
        continue_b46:
            v26 = ((struct s_141fce1f0_33 *)(((char *)((void *)v26)) + 24));
        } while (v28 != 0);
        v26 = (struct s_142c05e00_36 *)a1->f0x28_64;
    }
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v33 = (void *)a1->f0x18_64;
    v34 = a1->f0x14_32;
    if (v34 != 0) {
        v35 = ((char *)(v33)) + 4;
        v36 = v34;
        do {
            v37 = ((char *)(v35)) - 4;
            if ((~*(uint32_u *)v37 & 0x3fffff) != 0) {
                *(uint32_u *)v37 = 0x3fffff;
                sub_144fefc30(v35);
                v38 = a1->f0x14_32 - 1;
                a1->f0x14_32 = v38;
                v36 = v38;
            }
            v35 = ((char *)(v35)) + 20;
        } while (v36 != 0);
        v33 = (void *)a1->f0x18_64;
    }
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v39 = a1->f0x4_32;
    v40 = (void *)(a1->f0x8_64 + 16);
    v41 = v39;
    while (v41 != 0) {
        v42 = ((char *)(v40)) - 16;
        if ((~*(uint32_u *)v42 & 0x3fffff) == 0) goto continue_b64;
        *(uint32_u *)v42 = 0x3fffff;
        *(uint32_u *)(((char *)(v40)) - 4) = 0;
        v43 = *(uint64_u *)v40;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        *(uint32_u *)(((char *)(v40)) - 8) = 0;
        *(uint64_u *)v40 = 0;
        v44 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v44;
        v41 = v44;
    continue_b64:
        v40 = ((char *)(v40)) + 24;
    }
    v45 = a1->f0x8_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_142c06130(void)
{
    sub_142c06160(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab7ee48)), 1, 1);
    return sub_1405761c0(((struct s_140575e70_0 *)(*(uint64_u *)&g_14ab7ee48)), 1);
}

void sub_142c06160(struct s_142c06160_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v6, v10, v13, v14, v19, v23, v26, v31;
    void *v2, *v4, *v7, *v15, *v16, *v21, *v25, *v29;
    uint64_t v3, v8, v11, v18, v22, v27, v28, v30;
    struct s_142c06160_32 *v5;
    struct s_142c06160_33 *v9;
    struct s_142c06160_1 *v12;
    struct s_142c06160_34 *v17;
    struct s_142c06160_35 *v20;
    bool v24;
    uint8_t local_79;
    uint8_t local_78[32];

    local_79 = a3;
    *(uint128_t *)local_78 = 0;
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while ((~*(uint32_u *)v4 & 0x3fffff) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 1)) {
        return;
    }
    *(ptr_u *)&local_78[16] = a1;
    *(ptr_u *)&local_78[24] = v2;
    v5 = ((struct s_14004cb50_0 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24));
    v6 = 0;
    v7 = NULL;
    do {
        if (__builtin_expect(!!(v5->f0xc_32 != 0), 1)) {
            v8 = 0;
            do {
                v9 = ((struct s_1408aa5f0_0 *)(*(ptr_u *)(v5->f0x10_64 + (v8 << 3))));
                if (v9 == NULL) goto continue_b23;
                if (__builtin_expect(!!(a2 == 0), 0)) {
                    if (__builtin_expect(!!(local_79 == 0), 1)) {
                        if (VCALL(&v9->f0xa8_64, 7)(((char *)((void *)v9)) + 168)   != 0) goto continue_b23;
                    }
                    v10 = v9->f0x94_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 != 0x1ffff) {
                        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                        if (v12 != NULL) {
                            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                            if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                                v14 = v12->f0x30_32;
                                if ((v13 & v14) == v14) {
                                    v15 = (void *)v12->f0x0_64;
                                    if (v15 != NULL) {
                                        v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                                        if (*(uint64_u *)(((char *)(v16)) + 224) != 0) goto continue_b23;
                                        if (*(uint8_t *)(((char *)(v16)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v16)) + 250) - 12) <= 2) {
                                            v17 = (struct s_142c06160_34 *)sub_1408309c0(((struct s_1400016d0_33 *)(v16)));
                                            if (v17 != NULL) {
                                                if (v17->f0xe0_64 != 0) goto continue_b23;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                sub_1410a20c0(v9, 9);
                v18 = v9->f0x58_64;
                if (__builtin_expect(!!(v6 == *(uint32_u *)local_78), 0)) {
                    sub_145822ad0(((struct s_140003fc0_0 *)(local_78)), (v6 < 2 ? 1 : v6 >> 1) + v6);
                    v7 = *(ptr_u *)&local_78[8];
                    v6 = *(uint32_u *)&local_78[4];
                }
                v19 = v6 + 1;
                *(uint32_u *)&local_78[4] = v19;
                *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3)) = v18;
                sub_1408aac90(v9);
                if (__builtin_expect(!!((v9->f0x144_8 & 0x20) != 0), 1)) {
                    v6 = v19;
                } else {
                    sub_14099fde0(((struct s_140575e70_0 *)(*(uint64_u *)&local_78[16])), v9->f0x58_32, v9->f0x5c_32, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    v6 = v19;
                }
            continue_b23:
                v8 = v8 + 1;
            } while (v8 < v5->f0xc_32);
        }
        v20 = ((struct s_140575e70_0 *)(*(ptr_u *)&local_78[16]));
        v21 = *(ptr_u *)&local_78[24];
        if ((uint32_t)v3 == v1) {
            v22 = v1;
            v23 = v1;
            goto continue_b39;
        }
        v23 = (uint32_t)v3 + 1;
        for (;;) {
            v24 = v23 == v1;
            if (v23 >= v1) {
                if (v24) break;
            } else {
                v22 = v23;
                if ((~*(uint32_u *)(((char *)(v21)) + v22 * 24) & 0x3fffff) != 0) goto continue_b39;
            }
            v23 = v23 + 1;
        }
        v22 = v1;
        v23 = v1;
    continue_b39:
        v5 = ((struct s_14004cb50_0 *)(((char *)(v21)) + v22 * 24));
        v3 = v23;
    } while ((uint64_t)v5 != (uint64_t)v20->f0x0_32 * 24 + v20->f0x8_64);
    v25 = *(ptr_u *)&local_78[8];
    if (v6 == 0) {
        if (v25 == NULL) {
            return;
        }
    } else {
        v26 = *(uint32_u *)&local_78[4];
        v27 = v26 > 1 ? v26 : 1;
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + (v28 << 3);
            sub_140576380(v20, *(uint32_u *)v29, *(uint32_u *)(((char *)(v29)) + 4));
            v28 = v28 + 1;
        } while (v27 != v28);
        if (v26 == 0) {
            sub_144d9c130(((uint64_t)(v25))); return;
        }
        v30 = 0;
        do {
            v31 = *(uint32_u *)(((char *)(v25)) + (v30 << 3));
            if ((~v31 & 0x3fffff) == 0) goto continue_b48;
            if ((uint32_t)sub_1455b6a70(v20->f0x0_32, ((void *)(v20->f0x8_64)), v31) == 0) {
                sub_142c01480(v20, v31);
            }
        continue_b48:
            v30 = v30 + 1;
        } while (v30 < v26);
    }
    sub_144d9c130(((uint64_t)(v25))); return;
}

void sub_142c06480(void)
{
    struct s_142c05e00_0 *v1;

    v1 = ((struct s_142c05e00_0 *)(*(ptr_u *)&g_14ab7ee48));
    if (v1 != NULL) {
        sub_142c05e00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    *(uint64_u *)&g_14ab7ee48 = 0;
    return;
}

int32_t sub_142c064c0(struct s_142c064c0_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v22, v25;
    float v2;
    uint64_t v7, v9, v17, v23, v24;
    void *v10, *v18, *v19, *v20;
    uint8_t v12;
    uint16_t v21;
    uint16_t local_5e;
    uint32_t local_5c;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    if (sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a2) == 0) {
        return 0;
    }
    v2 = as_f32(a5);
    local_5e = a3;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    for (;;) {
        v6 = a1->f0x10_32;
        if (v6 == 0) goto continue_b11;
        v7 = a1->f0x18_64;
        v8 = v6 - 1;
        v9 = v5 & v8;
        v10 = (void *)(v7 + v9 * 20);
        v11 = *(uint32_u *)v10 & 0x3fffff;
        v12 = v11 == 0x3fffff;
        if (__builtin_expect(!!(((v1 == v11) & (v11 != 0x3fffff)) == 0), 0)) {
            for (;;) {
                if ((v12 & 1) != 0) {
                    if (a1->f0x14_32 == v6 * 75 / 100) goto continue_b11;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    *(uint32_u *)v10 = a2;
                    v7 = a1->f0x18_64;
                    v13 = (uint32_t)(((uint64_t)v10 - v7) >> 2) * 0xcccccccd;
                    v14 = a1->f0x10_32;
                    if (v14 == v13) {
                        v15 = v13;
                    } else {
                        v15 = v13;
                        for (;;) {
                            if ((~*(uint32_u *)(v7 + (uint64_t)v15 * 20) & 0x3fffff) != 0) break;
                            v16 = v15 + 1;
                            if (v14 == v16) {
                                v15 = v14;
                                goto L_b17;
                            }
                            v15 = v16;
                        }
                    }
                L_b17:
                    v17 = v15;
                    v18 = (void *)(v7 + v17 * 20);
                    v19 = ((char *)(v18)) + 4;
                    *(uint32_u *)v19 = 0xfffffff;
                    *(uint32_u *)(((char *)(v18)) + 12) = 4;
                    v20 = ((char *)(v18)) + 16;
                    *(uint8_t *)v20 = 1;
                    sub_1451d0a60(&local_5c, a2, *(uint32_u *)&g_14abcc4c4);
                    v21 = local_5e;
                    sub_144fefc40(v19, local_5c, v21);
                    *(uint16_u *)(((char *)(v18)) + 8) = v21;
                    *(uint8_t *)v20 = a4;
                    goto break_b24;
                }
                v9 = ((uint32_t)(((uint64_t)v10 - v7 + 20) >> 2) * 0xcccccccd) & v8;
                v10 = (void *)(v7 + v9 * 20);
                v22 = *(uint32_u *)v10 & 0x3fffff;
                v12 = v22 == 0x3fffff;
                if (v1 != v22) continue;
                if (v22 != 0x3fffff) break;
            }
        }
        for (;;) {
            if (v6 == (uint32_t)v9) {
                v23 = v6;
                break;
            }
            v23 = (uint32_t)v9;
            if ((~*(uint32_u *)(v7 + v23 * 20) & 0x3fffff) != 0) break;
            v9 = (uint32_t)v9 + 1;
        }
        v17 = (uint32_t)v23;
        v24 = v7 + v17 * 20 + 16;
        *(uint8_t *)v24 = *(uint8_t *)v24 | a4;
        break;
    continue_b11:
        sub_141fce9e0(((struct s_141fce9e0_0 *)(((char *)((void *)a1)) + 16)), v6 << 1);
    }
break_b24:
    v25 = (v17 & 0xffffffffffffff00) | 1;
    *(uint32_u *)(v7 + v17 * 20 + 12) = 4;
    if (v2 != 0.0f) {
        sub_1451e8070(a2, v2);
    }
    return v25;
}

uint64_t sub_142c06700(uint32_t a1, void *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9;
    struct s_142c06700_32 *v5;
    void *v10;
    uint64_t v11, v12;
    struct s_14535b600_0 *v13;
    uint128_t v14, v15;
    uint128_t local_68;

    if (__builtin_expect(!!(a5 != 0), 0)) {
        return 0;
    }
    v1 = a3 & 0x3fffff;
    if (((a1 == 0) | (v1 == 0x3fffff)) != 0) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((struct s_14004cb50_0 *)(((char *)(a2)) + (uint64_t)(((v4 >> 16) ^ v4) & v2) * 24));
    v6 = *(uint32_u *)v5 & 0x3fffff;
    if (v6 == 0x3fffff) {
        return 0;
    }
    v7 = v6;
    while (v1 != v7) {
        v5 = ((struct s_14004cb50_0 *)(((char *)(a2)) + (uint64_t)(((uint32_t)(((uint64_t)v5 - (uint64_t)a2 + 24) >> 3) * 0xaaaaaaab) & v2) * 24));
        v8 = *(uint32_u *)v5 & 0x3fffff;
        if (__builtin_expect(!!(v8 == 0x3fffff), 0)) {
            return 0;
        }
        v7 = v8;
    }
    v9 = v5->f0xc_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x10_64;
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    do {
        v13 = ((struct s_1408aa5f0_0 *)(*(ptr_u *)(((char *)(v10)) + v12)));
        if (v13 != NULL) {
            sub_14535b600(v13, &local_68);
            v15 = *(uint128_t *)a4;
            v14 = local_68;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) {
                return (uint64_t)v13;
            }
        }
        v12 = v12 + 8;
    } while (v11 != v12);
    return 0;
}

void sub_142c06870(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142c06870_35 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v15, v19, v20;
    struct s_142c06870_32 *v6;
    void *v11, *v22, *v25;
    uint64_t v12, v13, v16, v17, v23, v24;
    struct s_142c06870_33 *v14;
    struct s_142c06870_34 *v18;
    uint16_t v21;

    v1 = (struct s_142c06870_35 *)a5;
    v2 = a3 & 0x3fffff;
    if (((a1 == 0) | (v2 == 0x3fffff)) != 0) {
        return;
    }
    v3 = a1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = ((struct s_14004cb50_0 *)(((char *)(a2)) + (uint64_t)(((v5 >> 16) ^ v5) & v3) * 24));
    v7 = *(uint32_u *)v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return;
    }
    v8 = v7;
    while (v2 != v8) {
        v6 = ((struct s_14004cb50_0 *)(((char *)(a2)) + (uint64_t)(((uint32_t)(((uint64_t)v6 - (uint64_t)a2 + 24) >> 3) * 0xaaaaaaab) & v3) * 24));
        v9 = *(uint32_u *)v6 & 0x3fffff;
        if (v9 == 0x3fffff) {
            return;
        }
        v8 = v9;
    }
    v10 = v6->f0xc_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)v6->f0x10_64;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        v14 = ((struct s_140061300_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
        if (v14 == NULL) goto continue_b18;
        v15 = v14->f0x94_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) {
            v17 = 0;
        } else {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v17 = 0;
            } else {
                v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                v20 = v18->f0x30_32;
                v17 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) != 0 ? 0 : v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64;
            }
        }
        if (v17 != (uint64_t)a4) goto continue_b18;
        v21 = v1->f0x8_16;
        v22 = (void *)v1->f0x0_64;
        if (v21 != v1->f0xa_16) {
            v23 = v21;
        } else {
            v24 = (uint64_t)v21 << 3;
            v25 = (void *)sub_144d9c140(8, v24 + 128);
            memcpy(v25, v22, v24);
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            v1->f0xa_16 = v21 + 16;
            v1->f0x0_64 = (uint64_t)v25;
            v23 = v1->f0x8_16;
            v22 = v25;
        }
        v1->f0x8_16 = v23 + 1;
        *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v23 << 3)) = v14;
    continue_b18:
        v13 = v13 + 8;
    } while (v12 != v13);
    return;
}

void *sub_142c06a80(struct s_142c06a80_0 *a1, uint32_t a2, struct s_142c06a80_2 *a3)
{
    uint64_t v1, v8, v21, v23, v35, v36, v41, v43, v47;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v11, v14, v16, v17, v18, v19, v20, v22, v25, v28, v29, v31,
        v32, v33, v34, v39, v45, v46;
    void *v3, *v24, *v44;
    uint8_t v12, v13, v27;
    bool v15, v26, v30;
    struct s_142c06a80_32 *v37;
    struct class_14633e640 *v38;
    struct s_142c06a80_33 *v40;
    struct s_142c06a80_34 *v42;
    uint128_t local_58;

    v1 = sub_144fc5850(a1, a2);
    if ((uint8_t)v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = a2 & 0x3fffff;
        if (v4 == 0x3fffff) {
            v1 = v4;
            v3 = NULL;
        } else {
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v8 = a1->f0x8_64;
            v7 = v2 - 1;
            v3 = (void *)(v8 + (uint64_t)(((v6 >> 16) ^ v6) & v7) * 24);
            v9 = *(uint32_u *)v3 & 0x3fffff;
            if (v9 == 0x3fffff) {
                v1 = v4;
                v3 = NULL;
            } else {
                v10 = v9;
                for (;;) {
                    if (v4 == v10) {
                        v1 = v4;
                        break;
                    }
                    v3 = (void *)(v8 + (uint64_t)(((uint32_t)(((uint64_t)v3 - v8 + 24) >> 3) * 0xaaaaaaab) & v7) * 24);
                    v11 = *(uint32_u *)v3 & 0x3fffff;
                    if (v11 == 0x3fffff) {
                        v1 = v4;
                        v3 = NULL;
                        break;
                    }
                    v10 = v11;
                }
            }
        }
    }
    if (a3->f0x48_64 != 0) {
        v12 = 1;
    } else {
        v13 = a3->f0x20_8;
        v12 = (v13 == 1) | (v13 == 6);
    }
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    if (sub_142c06700(v2, ((void *)(a1->f0x8_64)), a2, &local_58, v12) != 0) {
        return NULL;
    }
    if (v3 == NULL) {
        v14 = a2 & 0x3fffff;
        v15 = v14 != 0x3fffff;
        v16 = v15 ? v14 : 0xffffffff;
        v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
        v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
        v19 = (v18 >> 16) ^ v18;
        for (;;) {
            v20 = a1->f0x0_32;
            if (v20 == 0) goto continue_b23;
            v21 = a1->f0x8_64;
            v22 = v20 - 1;
            v23 = v19 & v22;
            v24 = (void *)(v21 + v23 * 24);
            v25 = *(uint32_u *)v24 & 0x3fffff;
            v26 = v25 == 0x3fffff;
            v27 = v26;
            v28 = v14 == 0x3fffff;
            if (__builtin_expect(!!((uint8_t)(v26 ? v28 : (uint32_t)((v14 == v25) & v15)) == 0), 0)) {
                while ((v27 & 1) == 0) {
                    v23 = ((uint32_t)(((uint64_t)v24 - v21 + 24) >> 3) * 0xaaaaaaab) & v22;
                    v24 = (void *)(v21 + v23 * 24);
                    v29 = *(uint32_u *)v24 & 0x3fffff;
                    v30 = v29 == 0x3fffff;
                    if ((uint8_t)(v30 ? v28 : (uint32_t)((v14 == v29) & v15)) != 0) goto L_b46;
                    v27 = v30;
                }
                if (a1->f0x4_32 == v20 * 75 / 100) goto continue_b23;
                *(uint32_u *)v24 = a2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v21 = a1->f0x8_64;
                v31 = a1->f0x0_32;
                v32 = (uint32_t)(((uint64_t)v24 - v21) >> 3) * 0xaaaaaaab;
                if (v31 == v32) {
                    v33 = v32;
                } else {
                    v33 = v32;
                    for (;;) {
                        if ((~*(uint32_u *)(v21 + (uint64_t)v33 * 24) & 0x3fffff) != 0) break;
                        v34 = v33 + 1;
                        if (v31 == v34) {
                            v33 = v31;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v35 = v33;
                *(uint128_u *)(v21 + v35 * 24 + 8) = 0;
                break;
            }
            for (;;) {
            L_b46:
                if (v20 == (uint32_t)v23) {
                    v36 = v20;
                    break;
                }
                v36 = (uint32_t)v23;
                if ((~*(uint32_u *)(v21 + v36 * 24) & 0x3fffff) != 0) break;
                v23 = (uint32_t)v23 + 1;
            }
            v35 = (uint32_t)v36;
            break;
        continue_b23:
            sub_141fcedf0(a1, v20 << 1);
        }
        v37 = (struct s_142c06a80_32 *)(v21 + v35 * 24 + 8);
    } else {
        v37 = ((struct s_140003fc0_0 *)(((char *)(v3)) + 8));
    }
    v38 = (struct class_14633e640 *)sub_144f97130(368);
    ((struct class_14633e640 *)(v38))->ctor(a3);
    v38->f0x58_32 = a2;
    v39 = v37->f0x4_32;
    v38->f0x5c_32 = v39;
    v40 = (struct s_142c06a80_33 *)a3->f0x48_64;
    if (v40 == NULL || v40->f0x30_8 != 2 || (v40->f0xfa_8 & 0xfe) != 12) {
        v41 = 0;
    } else {
        v42 = (struct s_142c06a80_34 *)((void * (*)(FD_ANYARGS))sub_144e2a320)(v40->f0x9c_32, 0);
        if (__builtin_expect(!!(v42 == NULL), 1)) {
            v41 = 0;
        } else {
            v41 = (uint32_t)(int8_t)v42->f0x19_8;
        }
    }
    v38->f0x148_32 = (uint32_t)sub_14066d100(a2, v41);
    if (v39 != v37->f0x0_32) {
        v43 = v39;
        v44 = (void *)v37->f0x8_64;
    } else {
        v45 = (v39 > 1 ? v39 >> 1 : 1) + v39;
        v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
        v46 = v37->f0x4_32;
        if (__builtin_expect(!!(v46 != 0), 0)) {
            memcpy(v44, ((void *)(v37->f0x8_64)), (uint64_t)v46 << 3);
        }
        v47 = v37->f0x8_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        v37->f0x8_64 = (uint64_t)v44;
        v37->f0x0_32 = v45;
        v43 = v37->f0x4_32;
    }
    v37->f0x4_32 = v43 + 1;
    *(ptr_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 3)) = v38;
    if (a3->f0x64_8 != 1) {
        return (void *)v38;
    }
    sub_141276650(v38);
    return (void *)v38;
}

struct class_1465ada20 *class_1465ada20::deleting_dtor(uint32_t a2)
{
    ((struct class_1466fe010 *)((struct class_1466fe010 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int16_t sub_142c06e70(void)
{
    return 8;
}

uint64_t sub_142c06e80(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14633e640 *)((struct class_14633e640 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

void sub_142c06e90(struct class_14633e640 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = a1->f0x68_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (void *)(a1->f0x60_64 + v2);
            if (*(uint32_u *)v5 != 0) {
                sub_1412fff20(v5, 0);
                v4 = a1->f0x68_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 4;
            if (v3 >= v4) break;
        }
    }
    v6 = a1->f0x60_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    return;
}

int8_t class_14633e640__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x9f73be3f);
}

void *class_14633e640__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9f73be3f;
    return a2;
}

void sub_142c06f40(struct s_142c06f40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142c06f40_32 *v1;

    v1 = (struct s_142c06f40_32 *)sub_144f37d70(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, a3);
    if (v1 == NULL) {
        return;
    }
    sub_1410a20c0(v1, 9);
    sub_1408aac90(v1);
    if ((v1->f0x144_8 & 0x20) == 0) {
        sub_14099fde0(a1, v1->f0x58_32, v1->f0x5c_32, a4);
    }
    sub_140576380(a1, v1->f0x58_32, v1->f0x5c_32); return;
}

int32_t sub_142c06fc0(uint32_t a1, void *a2, struct s_141331840_0 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v12, v20;
    uint32_t v3, v6, v8, v9, v13, v15, v16, v21, v23, v24;
    struct s_142c06fc0_36 *v7;
    void *v10, *v11, *v17, *v18, *v25, *v26;
    struct s_142c06fc0_34 *v14;
    struct s_142c06fc0_35 *v19;
    struct s_142c06fc0_32 *v22;
    struct s_142c06fc0_33 *v27;

    v1 = a6;
    v2 = a5;
    if (a1 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)a1 << 2;
        if (v1 == 0) {
            if (v2 == 0) {
                v5 = 0;
                v3 = 0;
                for (;;) {
                    v6 = *(uint32_u *)(((char *)(a2)) + v5);
                    if (v6 == 0x1ffff) goto continue_b34;
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) goto continue_b34;
                    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b34;
                    v10 = (void *)v7->f0x0_64;
                    if (v10 == NULL) goto continue_b34;
                    if (v3 < a4) {
                        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                        sub_140d3ba90(v11);
                        v3 = v3 + (uint8_t)sub_141331840(a3, ((struct s_1400016d0_33 *)(v11)));
                    }
                continue_b34:
                    v5 = v5 + 4;
                    if (v4 == v5) {
                        return v3;
                    }
                }
            }
            v12 = 0;
            v3 = 0;
            do {
                v13 = *(uint32_u *)(((char *)(a2)) + v12);
                if (v13 == 0x1ffff) goto continue_b25;
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) goto continue_b25;
                if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b25;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_b25;
                if (v3 >= a4) goto continue_b25;
                v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
                v19 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v18)) + 32)));
                if (v19 != NULL && v19->f0x60_64 == v2) {
                    sub_140d3ba90(v18);
                    v3 = v3 + (uint8_t)sub_141331840(a3, ((struct s_1400016d0_33 *)(v18)));
                }
            continue_b25:
                v12 = v12 + 4;
            } while (v4 != v12);
        } else {
            v20 = 0;
            v3 = 0;
            do {
                v21 = *(uint32_u *)(((char *)(a2)) + v20);
                if (v21 == 0x1ffff) goto continue_b12;
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v22->f0x30_32) != 0) goto continue_b12;
                if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) goto continue_b12;
                v25 = (void *)v22->f0x0_64;
                if (v25 == NULL) goto continue_b12;
                if (v3 >= a4) goto continue_b12;
                v26 = ((char *)(v25)) + v23 * v22->f0x8_32;
                if (v2 != 0) {
                    v27 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v26)) + 32)));
                    if (v27 == NULL || v27->f0x60_64 != v2) goto continue_b12;
                }
                sub_1429e0f70(((struct s_140664f40_34 *)(v26)));
                v3 = v3 + (uint8_t)sub_141331840(a3, ((struct s_1400016d0_33 *)(v26)));
            continue_b12:
                v20 = v20 + 4;
            } while (v4 != v20);
        }
    }
    return v3;
}

void sub_142c071c0(struct s_142c071c0_0 *a1, struct s_142c01da0_1 *a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_142c071c0_32 *v2;
    void *v5, *v7;
    uint64_t v6;

    sub_142c01da0(a1, a2);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = a1->f0x2c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x30_64;
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v5)) + (v6 << 2);
        if (*(uint32_u *)v7 == v1) break;
        v6 = v6 + 1;
        if (v4 == v6) {
            return;
        }
    }
    v8 = v4 - 1;
    if (v8 != (uint32_t)v6) {
        *(uint32_u *)v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
        v6 = a1->f0x2c_32 - 1;
    }
    a1->f0x2c_32 = v6;
    return;
}
