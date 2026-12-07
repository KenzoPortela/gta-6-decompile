#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006f500.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/text/text_1403dfe40.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cf0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6610.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2230.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140646db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652890.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/audio/audio_14076a5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14076a8f0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/scene/scene_140956d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140962eb0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9710.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac9f60.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_140d83040.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/peds/peds_1412915d0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/animation/animation_141729540.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/physics/physics_141a3f920.h"
#include "americas/src/sub_story/game/animation/animation_141a44bc0.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/audio/audio_141c7b900.h"
#include "americas/src/sub_story/game/task/ai_141c7bad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0abd0.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd6450.h"
#include "americas/src/sub_story/game/network/network_141e03380.h"
#include "americas/src/sub_story/game/system/system_141e21b70.h"
#include "americas/src/sub_story/game/task/ai_141e26b20.h"
#include "americas/src/sub_story/game/task/ai_141e26dd0.h"
#include "americas/src/sub_story/game/task/ai_141e27fa0.h"
#include "americas/src/sub_story/game/task/ai_141e288f0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/scene/scene_141e3f4b0.h"
#include "americas/src/sub_story/game/scene/scene_141e46a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/system/system_141e827c0.h"
#include "americas/src/sub_story/game/peds/peds_141fcb2d0.h"
#include "americas/src/sub_story/game/animation/animation_1420bb700.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_142b965c0.h"
#include "americas/src/sub_story/game/animation/animation_142b965d0.h"
#include "americas/src/sub_story/game/animation/animation_142b965e0.h"
#include "americas/src/sub_story/game/animation/animation_142b965f0.h"
#include "americas/src/sub_story/game/animation/animation_142b96690.h"
#include "americas/src/sub_story/game/animation/animation_142b966a0.h"
#include "americas/src/sub_story/game/animation/animation_142b966b0.h"
#include "americas/src/sub_story/game/animation/animation_142b966c0.h"
#include "americas/src/sub_story/game/animation/animation_142b966d0.h"
#include "americas/src/sub_story/game/animation/animation_142b966e0.h"
#include "americas/src/sub_story/game/animation/animation_142b966f0.h"
#include "americas/src/sub_story/game/animation/animation_142b96700.h"
#include "americas/src/sub_story/game/animation/animation_142b96710.h"
#include "americas/src/sub_story/game/animation/animation_142b96720.h"
#include "americas/src/sub_story/game/animation/animation_142b96760.h"
#include "americas/src/sub_story/game/animation/animation_142b96770.h"
#include "americas/src/sub_story/game/animation/animation_142b96780.h"
#include "americas/src/sub_story/game/animation/animation_142b96790.h"
#include "americas/src/sub_story/game/animation/animation_142b967a0.h"
#include "americas/src/sub_story/game/animation/animation_142b967b0.h"
#include "americas/src/sub_story/game/animation/animation_142b967e0.h"
#include "americas/src/sub_story/game/animation/animation_142b96810.h"
#include "americas/src/sub_story/game/animation/animation_142b96820.h"
#include "americas/src/sub_story/game/animation/animation_142b96830.h"
#include "americas/src/sub_story/game/animation/animation_142b96840.h"
#include "americas/src/sub_story/game/animation/animation_142b96850.h"
#include "americas/src/sub_story/game/animation/animation_142b96860.h"
#include "americas/src/sub_story/game/animation/animation_142b96880.h"
#include "americas/src/sub_story/game/animation/animation_142b96890.h"
#include "americas/src/sub_story/game/animation/animation_142b968a0.h"
#include "americas/src/sub_story/game/animation/animation_142b968b0.h"
#include "americas/src/sub_story/game/animation/animation_142b968c0.h"
#include "americas/src/sub_story/game/animation/animation_142b968d0.h"
#include "americas/src/sub_story/game/animation/animation_142b968e0.h"
#include "americas/src/sub_story/game/animation/animation_142b968f0.h"
#include "americas/src/sub_story/game/animation/animation_142b96920.h"
#include "americas/src/sub_story/game/animation/animation_142b96930.h"
#include "americas/src/sub_story/game/animation/animation_142b96940.h"
#include "americas/src/sub_story/game/animation/animation_142b96950.h"
#include "americas/src/sub_story/game/animation/animation_142b96980.h"
#include "americas/src/sub_story/game/animation/animation_142b969b0.h"
#include "americas/src/sub_story/game/animation/animation_142b969c0.h"
#include "americas/src/sub_story/game/animation/animation_142b969d0.h"
#include "americas/src/sub_story/game/animation/animation_142b96ab0.h"
#include "americas/src/sub_story/game/animation/animation_142b96ac0.h"
#include "americas/src/sub_story/game/animation/animation_142b96ad0.h"
#include "americas/src/sub_story/game/animation/animation_142b96ae0.h"
#include "americas/src/sub_story/game/animation/animation_142b96b50.h"
#include "americas/src/sub_story/game/animation/animation_142b96b60.h"
#include "americas/src/sub_story/game/animation/animation_142b96b90.h"
#include "americas/src/sub_story/game/animation/animation_142b96ba0.h"
#include "americas/src/sub_story/game/animation/animation_142b96bd0.h"
#include "americas/src/sub_story/game/animation/animation_142b96be0.h"
#include "americas/src/sub_story/game/animation/animation_142b96c30.h"
#include "americas/src/sub_story/game/animation/animation_142b96c40.h"
#include "americas/src/sub_story/game/animation/animation_142b96c50.h"
#include "americas/src/sub_story/game/animation/animation_142b96c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142b96c70.h"
#include "americas/src/sub_story/game/animation/animation_142b96c90.h"
#include "americas/src/sub_story/game/animation/animation_142b96ca0.h"
#include "americas/src/sub_story/game/animation/animation_142b96cb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e56b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813ff0.h"
#include "americas/src/sub_story/game/animation/animation_1458db690.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e7320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fece0.h"
#include "americas/src/sub_story/game/animation/animation_145934670.h"
#include "americas/src/sub_story/game/animation/animation_145935330.h"
#include "americas/src/sub_story/game/peds/peds_14593b420.h"
#include "americas/src/sub_story/game/animation/animation_145942b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1459446f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/stats/stats_145966df0.h"
#include "americas/src/sub_story/game/animation/animation_145969540.h"
#include "americas/src/sub_story/game/animation/animation_145969570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145973210.h"
#include "americas/src/sub_story/game/streaming/LegacyFaceEngineSetupStore.h"
#include "americas/src/sub_story/game/audio/audio_1459d5a00.h"
#include "americas/src/sub_story/game/physics/physics_145a00fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a192c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3a990.h"
#include "americas/src/sub_story/game/audio/audio_145a3ab30.h"
#include "americas/src/sub_story/game/audio/audio_145a3dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43b40.h"
#include "americas/src/sub_story/game/network/network_145a56e00.h"
#include "americas/src/sub_story/game/network/network_145a56f30.h"
#include "americas/src/sub_story/game/network/network_145a57060.h"
#include "americas/src/sub_story/game/animation/animation_145a5b450.h"
#include "americas/src/sub_story/game/animation/animation_145a5b580.h"
#include "americas/src/sub_story/game/animation/animation_145a5fda0.h"
#include "americas/src/sub_story/game/task/ai_145a6ac60.h"
#include "americas/src/sub_story/game/text/text_145a7c4d0.h"
#include "americas/src/sub_story/game/text/text_145a7c520.h"
#include "americas/src/sub_story/game/text/text_145a7c570.h"
#include "americas/src/sub_story/game/text/text_145a7c5c0.h"
#include "americas/src/sub_story/game/text/text_145a7c610.h"
#include "americas/src/sub_story/game/text/text_145a7c660.h"
#include "americas/src/sub_story/game/text/text_145a7c6b0.h"
#include "americas/src/sub_story/game/text/text_145a7c700.h"
#include "americas/src/sub_story/game/text/text_145a7c750.h"
#include "americas/src/sub_story/game/text/text_145a7c7a0.h"
#include "americas/src/sub_story/game/text/text_145a7c7f0.h"
#include "americas/src/sub_story/game/text/text_145a7c840.h"
#include "americas/src/sub_story/game/text/text_145a7c890.h"
#include "americas/src/sub_story/game/text/text_145a7c8e0.h"
#include "americas/src/sub_story/game/text/text_145a7c930.h"
#include "americas/src/sub_story/game/text/text_145a7c980.h"
#include "americas/src/sub_story/game/animation/animation_145a853d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5d10.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5e90.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5f50.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6010.h"
#include "americas/src/sub_story/game/network/network_145abd610.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05b70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e370.h"
#include "americas/src/sub_story/game/renderer/ComputeGraphConstantsStore.h"
#include "americas/src/sub_story/game/peds/FacialTangentSpaceLutStore.h"
#include "americas/src/sub_story/game/peds/FacialIdentityStore.h"
#include "americas/src/sub_story/game/animation/SecMotionAssetMapStore.h"
#include "americas/src/sub_story/game/animation/animation_145bdbbf0.h"
#include "americas/src/sub_story/game/animation/animation_145c18f80.h"
#include "americas/src/sub_story/game/animation/animation_145c18fd0.h"
#include "americas/src/sub_story/game/animation/animation_145c313f0.h"
#include "americas/src/sub_story/game/animation/animation_145c53520.h"
#include "americas/src/sub_story/game/animation/animation_145cefaa0.h"
#include "americas/src/sub_story/game/animation/animation_145cefb00.h"
#include "americas/src/sub_story/game/animation/animation_145cefb60.h"
#include "americas/src/sub_story/game/animation/animation_145cefbc0.h"
#include "americas/src/sub_story/game/animation/animation_145cefc20.h"
#include "americas/src/sub_story/game/animation/animation_145cefc80.h"
#include "americas/src/sub_story/game/animation/animation_145cefce0.h"
#include "americas/src/sub_story/game/animation/animation_145cefd40.h"
#include "americas/src/sub_story/game/animation/animation_145cefda0.h"
#include "americas/src/sub_story/game/animation/animation_145cefe00.h"
#include "americas/src/sub_story/game/animation/animation_145cefe60.h"
#include "americas/src/sub_story/game/animation/AnimScriptDataStore.h"
#include "americas/src/sub_story/game/animation/animation_145ceff70.h"
#include "americas/src/sub_story/game/animation/animation_145ceff80.h"
#include "americas/src/sub_story/game/animation/animation_145ceffa0.h"
#include "americas/src/sub_story/game/animation/animation_145ceffb0.h"
#include "americas/src/sub_story/game/animation/animation_145ceffc0.h"
#include "americas/src/sub_story/game/animation/animation_145ceffd0.h"
#include "americas/src/sub_story/game/animation/animation_145ceffe0.h"
#include "americas/src/sub_story/game/animation/animation_145cefff0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0000.h"
#include "americas/src/sub_story/game/animation/animation_145cf0060.h"
#include "americas/src/sub_story/game/animation/animation_145cf0080.h"
#include "americas/src/sub_story/game/animation/animation_145cf0090.h"
#include "americas/src/sub_story/game/animation/animation_145cf00a0.h"
#include "americas/src/sub_story/game/animation/animation_145cf00b0.h"
#include "americas/src/sub_story/game/animation/animation_145cf00c0.h"
#include "americas/src/sub_story/game/animation/animation_145cf00e0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0150.h"
#include "americas/src/sub_story/game/animation/animation_145cf0160.h"
#include "americas/src/sub_story/game/animation/animation_145cf01b0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0200.h"
#include "americas/src/sub_story/game/animation/animation_145cf0230.h"
#include "americas/src/sub_story/game/animation/animation_145cf0240.h"
#include "americas/src/sub_story/game/animation/animation_145cf0290.h"
#include "americas/src/sub_story/game/animation/animation_145cf02d0.h"
#include "americas/src/sub_story/game/animation/animation_145cf02e0.h"
#include "americas/src/sub_story/game/animation/animation_145cf02f0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0320.h"
#include "americas/src/sub_story/game/animation/animation_145cf0330.h"
#include "americas/src/sub_story/game/animation/animation_145cf0350.h"
#include "americas/src/sub_story/game/animation/animation_145cf03a0.h"
#include "americas/src/sub_story/game/animation/animation_145cf03b0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0720.h"
#include "americas/src/sub_story/game/animation/animation_145cf0750.h"
#include "americas/src/sub_story/game/animation/animation_145cf07b0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0810.h"
#include "americas/src/sub_story/game/animation/animation_145cf0870.h"
#include "americas/src/sub_story/game/animation/animation_145cf08d0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0930.h"
#include "americas/src/sub_story/game/animation/animation_145cf0990.h"
#include "americas/src/sub_story/game/animation/animation_145cf09f0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0a50.h"
#include "americas/src/sub_story/game/animation/animation_145cf0ab0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0b10.h"
#include "americas/src/sub_story/game/animation/animation_145cf0b70.h"
#include "americas/src/sub_story/game/animation/animation_145cf0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0f20.h"
#include "americas/src/sub_story/game/animation/animation_145ec33c0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3410.h"
#include "americas/src/sub_story/game/animation/animation_145ec34c0.h"
#include "americas/src/sub_story/game/animation/animation_145ec34f0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3550.h"
#include "americas/src/sub_story/game/animation/animation_145ec3570.h"
#include "americas/src/sub_story/game/animation/animation_145ec3590.h"
#include "americas/src/sub_story/game/animation/animation_145ec35c0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/animation/animation_145f06260.h"
#include "americas/src/sub_story/game/animation/animation_145f06290.h"
#include "americas/src/sub_story/game/animation/animation_145f062c0.h"

uint64_t sub_142b8fb20(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v26, v31,
        v38, v43, v67, v74, v79, v85, v86, v87, v88, v89, v90, v91;
    void *v9, *v23, *v25, *v29, *v48, *v57, *v58, *v60, *v61, *v62, *v63, *v64, *v66, *v70, *v73, *v75,
        *v76, *v78, *v82;
    struct s_142b8fb20_33 *v10;
    v256_t v20, v21, v32, v33, v46, v47, v49, v50, v51, v53, v55, v56, v83, v84;
    uint32_t v24, v35, v52, v65, v71, v72, v77;
    struct s_142b8fb20_38 *v27, *v28;
    uint128_t v30, v34, v36, v39, v40, v41, v42, v44, v45, v54, v59;
    uint16_t v37;
    struct s_142b8fb20_39 *v68, *v69;
    struct s_142b8fb20_40 *v80, *v81;
    uint8_t local_208[406];

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdd418 = 0;
    *(ptr_u *)&g_147bdd420 = (void *)sub_140004380;
    *(uint64_u *)&g_147bdd428 = 0;
    *(ptr_u *)&g_147bdd468 = (void *)sub_145cefaa0;
    *(ptr_u *)&g_147bdd478 = (void *)sub_145cefb00;
    *(uint64_u *)&g_147bdd438 = 0;
    *(uint64_u *)&g_147bdd448 = 0;
    *(ptr_u *)&g_147bdd440 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdd450 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdd430 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdd498 = (void *)sub_145cefbc0;
    *(ptr_u *)&g_147bdd488 = (void *)sub_145cefb60;
    *(ptr_u *)&g_147bdd458 = (void *)sub_145813ff0;
    *(ptr_u *)&g_147bdd4a8 = (void *)sub_145cefc20;
    *(ptr_u *)&g_147bdd4b8 = (void *)sub_145cefc80;
    *(uint64_u *)&g_147bdd460 = v1;
    *(ptr_u *)&g_147bdd470 = (void *)&g_147bdd458;
    *(ptr_u *)&g_147bdd4d8 = (void *)sub_145cefd40;
    *(ptr_u *)&g_147bdd4c8 = (void *)sub_145cefce0;
    *(ptr_u *)&g_147bdd480 = (void *)&g_147bdd468;
    *(ptr_u *)&g_147bdd490 = (void *)&g_147bdd478;
    *(ptr_u *)&g_147bdd4e8 = (void *)sub_145cefda0;
    *(ptr_u *)&g_147bdd4f8 = (void *)sub_145cefe00;
    *(ptr_u *)&g_147bdd4a0 = (void *)&g_147bdd488;
    *(ptr_u *)&g_147bdd4b0 = (void *)&g_147bdd498;
    *(ptr_u *)&g_147bdd518 = (void *)sub_145a6ad50;
    *(ptr_u *)&g_147bdd508 = (void *)sub_145cefe60;
    *(ptr_u *)&g_147bdd4c0 = (void *)&g_147bdd4a8;
    *(ptr_u *)&g_147bdd4d0 = (void *)&g_147bdd4b8;
    *(ptr_u *)&g_147bdd528 = (void *)sub_145a6acd0;
    *(ptr_u *)&g_147bdd538 = (void *)sub_145a6ac60;
    *(ptr_u *)&g_147bdd4e0 = (void *)&g_147bdd4c8;
    *(ptr_u *)&g_147bdd4f0 = (void *)&g_147bdd4d8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdd538;
    *(ptr_u *)&g_147bdd500 = (void *)&g_147bdd4e8;
    *(ptr_u *)&g_147bdd510 = (void *)&g_147bdd4f8;
    *(ptr_u *)&g_147bdd520 = (void *)&g_147bdd508;
    *(ptr_u *)&g_147bdd530 = (void *)&g_147bdd518;
    *(ptr_u *)&g_147bdd540 = (void *)&g_147bdd528;
    sub_145ec33c0();
    *(uint32_u *)&g_147bdd580 = 0xfffffff;
    atexit(sub_142b93a00);
    *(uint64_u *)&g_147bdd588 = 0;
    *(uint16_u *)&g_147bdd590 = 0;
    *(uint16_u *)&g_147bdd598 = 0;
    atexit(sub_142b93a10);
    *(uint64_u *)&g_147bdd5a0 = 0;
    *(uint16_u *)&g_147bdd5a8 = 0;
    *(uint16_u *)&g_147bdd5b0 = 0;
    atexit(sub_142b93a60);
    *(uint64_u *)&g_149e39c60 = 0;
    *(uint128_u *)&g_149e39c50 = 0;
    atexit(sub_142b93ab0);
    *(uint128_u *)&g_147bdd5b8 = 0;
    *(uint64_u *)&g_147bdd5d0 = 127;
    *(uint64_u *)&g_147bdd5c8 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdd5d8 = 0;
    *(uint32_u *)&g_147bdd5e4 = 1000;
    atexit(sub_142b93ad0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_1499aa8b8)));
    atexit(sub_142b93b10);
    ((struct class_1461cf6b0 *)((struct class_1461cf6b0 *)&g_14a9ec9e8))->ctor(((void *)("AnimSceneStore")), 87);
    atexit(sub_142b93b20);
    sub_142227670();
    atexit(sub_142b93b60);
    sub_145cefec0();
    *(ptr_u *)&g_147bdd5e8 = (void *)&g_14633c800;
    atexit(sub_142b93ba0);
    *(uint128_u *)&g_147bdd698 = 0;
    atexit(sub_142b93bb0);
    *(uint128_u *)&g_147bdd6a8 = 0;
    atexit(sub_142b93bf0);
    *(uint128_u *)&g_147bdd6b8 = 0;
    atexit(sub_142b93c50);
    *(uint64_u *)&g_147bdd6d0 = 127;
    *(uint64_u *)&g_147bdd6c8 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdd6d8 = 0;
    *(uint32_u *)&g_147bdd6e4 = 1000;
    *(uint128_u *)&g_147bdd6e8 = 0;
    atexit(sub_142b93c90);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdd708 = 0;
    *(uint64_u *)&g_147bdd718 = 0;
    *(uint64_u *)&g_147bdd728 = 0;
    *(uint128_u *)&g_149251b00 = 0;
    *(uint64_u *)&g_149251b10 = 0;
    *(ptr_u *)&g_147bdd710 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdd748 = (void *)sub_145a3aa00;
    *(ptr_u *)&g_147bdd720 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdd730 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdd738 = (void *)sub_145a3aa70;
    *(ptr_u *)&g_147bdd758 = (void *)sub_145a3a990;
    *(ptr_u *)&g_147bdd750 = (void *)&g_147bdd738;
    *(uint64_u *)&g_147bdd740 = v2;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdd758;
    *(ptr_u *)&g_147bdd760 = (void *)&g_147bdd748;
    atexit(sub_142b93cd0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdd768 = 0;
    *(uint64_u *)&g_147bdd778 = 0;
    *(uint64_u *)&g_147bdd7a8 = 0;
    *(ptr_u *)&g_147bdd788 = (void *)sub_145aa5d80;
    *(ptr_u *)&g_147bdd798 = (void *)sub_145aa5d10;
    *(ptr_u *)&g_147bdd770 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bdd780 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdd798;
    *(ptr_u *)&g_147bdd7a0 = (void *)&g_147bdd788;
    *(uint64_u *)&g_147bdd790 = v3;
    atexit(sub_142b93ff0);
    *(uint128_u *)&g_147bdd7b0 = 0;
    atexit(sub_142b94010);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bdd7c0 = (void *)sub_145ceff70;
    *(ptr_u *)&g_147bdd7d0 = (void *)sub_145ceff80;
    *(ptr_u *)&g_147bdd7f0 = (void *)sub_145ceffa0;
    *(ptr_u *)&g_147bdd7d8 = (void *)&g_147bdd7c0;
    *(ptr_u *)&g_147bdd7e0 = (void *)sub_145ceff90;
    *(ptr_u *)&g_147bdd800 = (void *)sub_145ceffb0;
    *(ptr_u *)&g_147bdd7f8 = (void *)&g_147bdd7e0;
    *(ptr_u *)&g_147bdd810 = (void *)sub_145ceffc0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdd810;
    *(uint64_u *)&g_147bdd7c8 = v4;
    *(ptr_u *)&g_147bdd818 = (void *)&g_147bdd800;
    *(ptr_u *)&g_147bdd7e8 = (void *)&g_147bdd7d0;
    *(ptr_u *)&g_147bdd828 = (void *)&g_147bdd830;
    *(uint64_u *)&g_147bdd820 = 64;
    *(ptr_u *)&g_147bdd808 = (void *)&g_147bdd7f0;
    atexit(sub_142b94070);
    *(ptr_u *)&g_147bddc38 = (void *)&g_147bddc40;
    *(uint64_u *)&g_147bddc30 = 64;
    *(uint32_u *)&g_147bddc40 = 0;
    *(uint32_u *)&g_147bddc4c = 0;
    *(uint32_u *)&g_147bddc58 = 0;
    *(uint32_u *)&g_147bddc64 = 0;
    *(uint32_u *)&g_147bddc70 = 0;
    *(uint32_u *)&g_147bddc7c = 0;
    *(uint32_u *)&g_147bddc88 = 0;
    *(uint32_u *)&g_147bddc94 = 0;
    *(uint32_u *)&g_147bddca0 = 0;
    *(uint32_u *)&g_147bddcac = 0;
    *(uint32_u *)&g_147bddcb8 = 0;
    *(uint32_u *)&g_147bddcc4 = 0;
    *(uint32_u *)&g_147bddcd0 = 0;
    *(uint32_u *)&g_147bddcdc = 0;
    *(uint32_u *)&g_147bddce8 = 0;
    *(uint32_u *)&g_147bddcf4 = 0;
    *(uint32_u *)&g_147bddd00 = 0;
    *(uint32_u *)&g_147bddd0c = 0;
    *(uint32_u *)&g_147bddd18 = 0;
    *(uint32_u *)&g_147bddd24 = 0;
    *(uint32_u *)&g_147bddd30 = 0;
    *(uint32_u *)&g_147bddd3c = 0;
    *(uint32_u *)&g_147bddd48 = 0;
    *(uint32_u *)&g_147bddd54 = 0;
    *(uint32_u *)&g_147bddd60 = 0;
    *(uint32_u *)&g_147bddd6c = 0;
    *(uint32_u *)&g_147bddd78 = 0;
    *(uint32_u *)&g_147bddd84 = 0;
    *(uint32_u *)&g_147bddd90 = 0;
    *(uint32_u *)&g_147bddd9c = 0;
    *(uint32_u *)&g_147bddda8 = 0;
    *(uint32_u *)&g_147bdddb4 = 0;
    *(uint32_u *)&g_147bdddc0 = 0;
    *(uint32_u *)&g_147bdddcc = 0;
    *(uint32_u *)&g_147bdddd8 = 0;
    *(uint32_u *)&g_147bddde4 = 0;
    *(uint32_u *)&g_147bdddf0 = 0;
    *(uint32_u *)&g_147bdddfc = 0;
    *(uint32_u *)&g_147bdde08 = 0;
    *(uint32_u *)&g_147bdde14 = 0;
    *(uint32_u *)&g_147bdde20 = 0;
    *(uint32_u *)&g_147bdde2c = 0;
    *(uint32_u *)&g_147bdde38 = 0;
    *(uint32_u *)&g_147bdde44 = 0;
    *(uint32_u *)&g_147bdde50 = 0;
    *(uint32_u *)&g_147bdde5c = 0;
    *(uint32_u *)&g_147bdde68 = 0;
    *(uint32_u *)&g_147bdde74 = 0;
    *(uint32_u *)&g_147bdde80 = 0;
    *(uint32_u *)&g_147bdde8c = 0;
    *(uint32_u *)&g_147bdde98 = 0;
    *(uint32_u *)&g_147bddea4 = 0;
    *(uint32_u *)&g_147bddeb0 = 0;
    *(uint32_u *)&g_147bddebc = 0;
    *(uint32_u *)&g_147bddec8 = 0;
    *(uint32_u *)&g_147bdded4 = 0;
    *(uint32_u *)&g_147bddee0 = 0;
    *(uint32_u *)&g_147bddeec = 0;
    *(uint32_u *)&g_147bddef8 = 0;
    *(uint32_u *)&g_147bddf04 = 0;
    *(uint32_u *)&g_147bddf10 = 0;
    *(uint32_u *)&g_147bddf1c = 0;
    *(uint32_u *)&g_147bddf28 = 0;
    *(uint32_u *)&g_147bddf34 = 0;
    atexit(sub_142b940c0);
    *(uint64_u *)&g_147bddf68 = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bde008 = 0;
    *(uint64_u *)&g_147bde018 = 0;
    *(uint64_u *)&g_147bddfb8 = 0;
    *(ptr_u *)&g_147bddfc0 = (void *)sub_144083ff0;
    *(uint64_u *)&g_147bddf48 = 0;
    *(uint64_u *)&g_147bddf58 = 0;
    *(uint64_u *)&g_147bddf78 = 0;
    *(uint64_u *)&g_147bddf88 = 0;
    *(uint64_u *)&g_147bddf98 = 0;
    *(uint64_u *)&g_147bddfa8 = 0;
    *(uint64_u *)&g_147bddfc8 = 0;
    *(uint64_u *)&g_147bddfd8 = 0;
    *(uint64_u *)&g_147bddfe8 = 0;
    *(uint64_u *)&g_147bddff8 = 0;
    *(uint64_u *)&g_147bde028 = 0;
    *(uint64_u *)&g_147bde038 = 0;
    *(uint64_u *)&g_147bde048 = 0;
    *(uint64_u *)&g_147bde058 = 0;
    *(uint64_u *)&g_147bde068 = 0;
    *(uint64_u *)&g_147bde078 = 0;
    *(uint64_u *)&g_147bde088 = 0;
    *(uint64_u *)&g_147bde098 = 0;
    *(uint64_u *)&g_147bde0a8 = 0;
    *(uint64_u *)&g_147bde0b8 = 0;
    *(uint64_u *)&g_147bde0c8 = 0;
    *(uint64_u *)&g_147bde0d8 = 0;
    *(uint64_u *)&g_147bde0e8 = 0;
    *(uint128_u *)&g_147bde1f8 = 0;
    *(uint32_u *)&g_147bde273 = 0;
    *(ptr_u *)&g_147bddf50 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bddf60 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bddfa0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bddfb0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bddfd0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bddff0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde000 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde050 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde060 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde070 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde080 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde0a0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde0b0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde0c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde0d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde0e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde0f0 = (void *)sub_144084030;
    *(uint32_u *)&g_147bde270 = 0;
    *(ptr_u *)&g_147bddf70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde108 = (void *)sub_145ceffe0;
    *(ptr_u *)&g_147bde128 = (void *)sub_145934750;
    *(ptr_u *)&g_147bddf80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bddf90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bddfe0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde030 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde040 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde090 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde010 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde118 = (void *)sub_145cefff0;
    *(ptr_u *)&g_147bde138 = (void *)sub_1459346e0;
    *(ptr_u *)&g_147bde020 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde148 = (void *)sub_145934670;
    *(ptr_u *)&g_147bde168 = (void *)sub_145a3e0a0;
    *(ptr_u *)&g_147bde0f8 = (void *)sub_145ceffd0;
    *(uint64_u *)&g_147bde100 = v5;
    *(ptr_u *)&g_147bde158 = (void *)sub_145cf0000;
    *(ptr_u *)&g_147bde178 = (void *)sub_145a3e030;
    *(ptr_u *)&g_147bde110 = (void *)&g_147bde0f8;
    *(ptr_u *)&g_147bde120 = (void *)&g_147bde108;
    *(ptr_u *)&g_147bde188 = (void *)sub_14593b580;
    *(ptr_u *)&g_147bde1a8 = (void *)sub_14593b420;
    *(ptr_u *)&g_147bde130 = (void *)&g_147bde118;
    *(ptr_u *)&g_147bde140 = (void *)&g_147bde128;
    *(ptr_u *)&g_147bde198 = (void *)sub_14593b5d0;
    *(ptr_u *)&g_147bde1b8 = (void *)sub_1458ff1a0;
    *(ptr_u *)&g_147bde150 = (void *)&g_147bde138;
    *(ptr_u *)&g_147bde160 = (void *)&g_147bde148;
    *(ptr_u *)&g_147bde1c8 = (void *)sub_14593b4e0;
    *(ptr_u *)&g_147bde1e8 = (void *)sub_145a3dfa0;
    *(ptr_u *)&g_147bde170 = (void *)&g_147bde158;
    *(ptr_u *)&g_147bde180 = (void *)&g_147bde168;
    *(ptr_u *)&g_147bde1d8 = (void *)sub_14593b530;
    *(ptr_u *)&g_147bde190 = (void *)&g_147bde178;
    *(ptr_u *)&g_147bde1a0 = (void *)&g_147bde188;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bde1e8;
    *(ptr_u *)&g_147bde1b0 = (void *)&g_147bde198;
    *(ptr_u *)&g_147bde1c0 = (void *)&g_147bde1a8;
    *(ptr_u *)&g_147bde1d0 = (void *)&g_147bde1b8;
    *(ptr_u *)&g_147bde1e0 = (void *)&g_147bde1c8;
    *(ptr_u *)&g_147bde1f0 = (void *)&g_147bde1d8;
    sub_145b8cf70();
    atexit(sub_142b94130);
    sub_142b94140();
    atexit(sub_142b94160);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bde498 = 0;
    *(uint64_u *)&g_147bde4a8 = 0;
    *(uint64_u *)&g_147bde4b8 = 0;
    *(uint64_u *)&g_147bde4c8 = 0;
    *(uint64_u *)&g_147bde518 = 0;
    *(uint64_u *)&g_147bde528 = 0;
    *(ptr_u *)&g_147bde4a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bde4b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bde4c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde4d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde520 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde530 = (void *)sub_144084030;
    *(uint128_u *)&g_149099920 = 0;
    *(ptr_u *)&g_147bde4d8 = (void *)sub_145aa5e40;
    *(ptr_u *)&g_147bde4e8 = (void *)sub_145aa5dd0;
    *(ptr_u *)&g_147bde508 = (void *)sub_145aa5e90;
    *(ptr_u *)&g_147bde4f0 = (void *)&g_147bde4d8;
    *(ptr_u *)&g_147bde4f8 = (void *)sub_145aa5f00;
    *(ptr_u *)&g_147bde538 = (void *)sub_145a5b450;
    *(ptr_u *)&g_147bde510 = (void *)&g_147bde4f8;
    *(uint64_u *)&g_147bde4e0 = v6;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bde538;
    *(ptr_u *)&g_147bde500 = (void *)&g_147bde4e8;
    *(ptr_u *)&g_147bde540 = (void *)&g_147bde508;
    atexit(sub_142b94170);
    *(v256_u *)&g_149a62e68 = v256(0, 0, 0, 0);
    atexit(sub_142b941b0);
    sub_145a5fda0();
    atexit(sub_142b94220);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147bde548)), 0, 0);
    atexit(sub_142b94230);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bde558 = 0;
    *(uint64_u *)&g_147bde568 = 0;
    *(uint64_u *)&g_147bde578 = 0;
    *(uint64_u *)&g_147bde588 = 0;
    *(ptr_u *)&g_147bde560 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde570 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde580 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde590 = (void *)sub_144084030;
    *(uint128_u *)&g_14800a1d0 = 0;
    *(ptr_u *)&g_147bde598 = (void *)sub_145cf0060;
    *(ptr_u *)&g_147bde5a8 = (void *)sub_145cf0070;
    *(ptr_u *)&g_147bde5c8 = (void *)sub_1458e75d0;
    *(ptr_u *)&g_147bde5b0 = (void *)&g_147bde598;
    *(ptr_u *)&g_147bde5b8 = (void *)sub_1458e7580;
    *(ptr_u *)&g_147bde5d8 = (void *)sub_1458e7620;
    *(ptr_u *)&g_147bde5d0 = (void *)&g_147bde5b8;
    *(ptr_u *)&g_147bde5e8 = (void *)sub_1458e74a0;
    *(ptr_u *)&g_147bde608 = (void *)sub_1458e73c0;
    *(uint64_u *)&g_147bde5a0 = v7;
    *(ptr_u *)&g_147bde5f0 = (void *)&g_147bde5d8;
    *(ptr_u *)&g_147bde5f8 = (void *)sub_1458e7430;
    *(ptr_u *)&g_147bde618 = (void *)sub_1458e7320;
    *(ptr_u *)&g_147bde5c0 = (void *)&g_147bde5a8;
    *(ptr_u *)&g_147bde610 = (void *)&g_147bde5f8;
    *(ptr_u *)&g_147bde5e0 = (void *)&g_147bde5c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bde618;
    *(ptr_u *)&g_147bde600 = (void *)&g_147bde5e8;
    *(ptr_u *)&g_147bde620 = (void *)&g_147bde608;
    atexit(sub_142b94240);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bde880 = 0;
    *(uint64_u *)&g_147bde8a0 = 0;
    *(uint64_u *)&g_147bde8b0 = 0;
    *(uint64_u *)&g_147bde820 = 0;
    *(uint64_u *)&g_147bde830 = 0;
    *(uint64_u *)&g_147bde840 = 0;
    *(uint64_u *)&g_147bde850 = 0;
    *(uint64_u *)&g_147bde860 = 0;
    *(uint64_u *)&g_147bde870 = 0;
    *(uint64_u *)&g_147bde890 = 0;
    *(uint64_u *)&g_147bde8c0 = 0;
    *(uint64_u *)&g_147bde8d0 = 0;
    *(uint64_u *)&g_147bde8e0 = 0;
    *(uint64_u *)&g_147bde8f0 = 0;
    *(uint64_u *)&g_147bde900 = 0;
    *(uint64_u *)&g_147bde910 = 0;
    *(uint64_u *)&g_147bde920 = 0;
    *(uint64_u *)&g_147bde930 = 0;
    *(uint64_u *)&g_147bde940 = 0;
    *(uint64_u *)&g_147bde950 = 0;
    *(uint64_u *)&g_147bde960 = 0;
    *(uint64_u *)&g_147bdea58 = 0;
    *(uint16_u *)&g_147bdea60 = 0;
    *(uint16_u *)&g_147bdea62 = 0;
    *(ptr_u *)&g_147bde828 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bde838 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bde848 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bde858 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bde868 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde878 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde898 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde8c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bde8d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bde8e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde8f8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde908 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde918 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde928 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde938 = (void *)sub_144084070;
    *(ptr_u *)&g_147bde948 = (void *)sub_144084030;
    *(ptr_u *)&g_147bde958 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bde968 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bde888 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde980 = (void *)sub_1459670b0;
    *(ptr_u *)&g_147bde9a0 = (void *)sub_145966ea0;
    *(uint8_t *)&g_147bdea50 = 1;
    *(uint64_u *)&g_147bdea68 = 0;
    *(ptr_u *)&g_147bde8a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde990 = (void *)sub_145966fc0;
    *(ptr_u *)&g_147bde9b0 = (void *)sub_145a14d60;
    *(ptr_u *)&g_147bde8b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bde9c0 = (void *)sub_145a14df0;
    *(ptr_u *)&g_147bde9e0 = (void *)sub_145a14c40;
    *(ptr_u *)&g_147bde970 = (void *)sub_145967060;
    *(uint64_u *)&g_147bde978 = v8;
    *(ptr_u *)&g_147bde9d0 = (void *)sub_145a14ce0;
    *(ptr_u *)&g_147bde9f0 = (void *)sub_145a14e80;
    *(ptr_u *)&g_147bde988 = (void *)&g_147bde970;
    *(ptr_u *)&g_147bde998 = (void *)&g_147bde980;
    *(ptr_u *)&g_147bdea00 = (void *)sub_145a14bb0;
    *(ptr_u *)&g_147bdea20 = (void *)sub_145966f10;
    *(ptr_u *)&g_147bde9a8 = (void *)&g_147bde990;
    *(ptr_u *)&g_147bde9b8 = (void *)&g_147bde9a0;
    *(ptr_u *)&g_147bdea10 = (void *)sub_145a14b40;
    *(ptr_u *)&g_147bdea30 = (void *)sub_145966f60;
    *(ptr_u *)&g_147bde9c8 = (void *)&g_147bde9b0;
    *(ptr_u *)&g_147bde9d8 = (void *)&g_147bde9c0;
    *(ptr_u *)&g_147bdea40 = (void *)sub_145966df0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdea40;
    *(ptr_u *)&g_147bde9e8 = (void *)&g_147bde9d0;
    *(ptr_u *)&g_147bde9f8 = (void *)&g_147bde9e0;
    *(ptr_u *)&g_147bdea08 = (void *)&g_147bde9f0;
    *(ptr_u *)&g_147bdea18 = (void *)&g_147bdea00;
    *(ptr_u *)&g_147bdea28 = (void *)&g_147bdea10;
    *(ptr_u *)&g_147bdea38 = (void *)&g_147bdea20;
    *(ptr_u *)&g_147bdea48 = (void *)&g_147bdea30;
    atexit(sub_142b94280);
    *(uint64_u *)&g_147bdea98 = 0;
    *(uint16_u *)&g_147bdeaa0 = 0;
    *(uint16_u *)&g_147bdeaa2 = 0;
    *(v256_u *)&g_147bdea70 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_147bdea90 = 1;
    atexit(sub_142b942a0);
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    v10 = ((struct s_140003fc0_33 *)(*(ptr_u *)v9));
    *(uint32_u *)&g_147bdeaa8 = 0;
    *(uint32_u *)&g_147bdeaac = 0;
    *(uint32_u *)&g_147bdeab0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = v10->f0x1448_64;
    if (v11 == 0) {
        *(uint32_u *)&g_147bdeab4 = 0;
    }
    *(uint64_u *)&g_147bdeab8 = 0;
    *(uint32_u *)&g_147bdeac0 = 0;
    *(uint64_u *)&g_147bdeac4 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147bdeac4)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147bdeae0 = 0;
    *(uint32_u *)&g_147bdeae8 = 0;
    *(uint8_t *)&g_147bdead8 = 1;
    *(uint64_u *)&g_147bdeaf8 = 0;
    *(uint32_u *)&g_147bdeb00 = 0;
    *(uint8_t *)&g_147bdeaf0 = 1;
    *(uint128_u *)&g_147bdeb08 = 0;
    *(uint64_u *)&g_147bdeb18 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&g_147bdeb20 = 0;
    *(uint32_u *)&g_147bdeb28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = v10->f0x1448_64;
    }
    if (v11 == 0) {
        *(uint32_u *)&g_147bdeb2c = 0;
    }
    *(uint64_u *)&g_147bdeb30 = 0;
    *(uint32_u *)&g_147bdeb38 = 0;
    *(uint64_u *)&g_147bdeb3c = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147bdeb3c)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147bdeb58 = 0;
    *(uint32_u *)&g_147bdeb60 = 0;
    *(uint8_t *)&g_147bdeb50 = 1;
    *(uint64_u *)&g_147bdeb70 = 0;
    *(uint32_u *)&g_147bdeb78 = 0;
    *(uint8_t *)&g_147bdeb68 = 1;
    *(uint128_u *)&g_147bdeb80 = 0;
    *(uint64_u *)&g_147bdeb90 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&g_147bdeb98 = 0;
    *(uint32_u *)&g_147bdeba0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = v10->f0x1448_64;
    }
    if (v11 == 0) {
        *(uint32_u *)&g_147bdeba4 = 0;
    }
    *(uint64_u *)&g_147bdeba8 = 0;
    *(uint32_u *)&g_147bdebb0 = 0;
    *(uint64_u *)&g_147bdebb4 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147bdebb4)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147bdebd0 = 0;
    *(uint32_u *)&g_147bdebd8 = 0;
    *(uint8_t *)&g_147bdebc8 = 1;
    *(uint64_u *)&g_147bdebe8 = 0;
    *(uint32_u *)&g_147bdebf0 = 0;
    *(uint8_t *)&g_147bdebe0 = 1;
    *(uint128_u *)&g_147bdebf8 = 0;
    *(uint64_u *)&g_147bdec08 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&g_147bdec10 = 0;
    *(uint32_u *)&g_147bdec18 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = v10->f0x1448_64;
    }
    if (v11 == 0) {
        *(uint32_u *)&g_147bdec1c = 0;
    }
    *(uint64_u *)&g_147bdec20 = 0;
    *(uint32_u *)&g_147bdec28 = 0;
    *(uint64_u *)&g_147bdec2c = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147bdec2c)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147bdec48 = 0;
    *(uint32_u *)&g_147bdec50 = 0;
    *(uint8_t *)&g_147bdec40 = 1;
    *(uint64_u *)&g_147bdec60 = 0;
    *(uint32_u *)&g_147bdec68 = 0;
    *(uint8_t *)&g_147bdec58 = 1;
    *(uint128_u *)&g_147bdec70 = 0;
    *(uint64_u *)&g_147bdec80 = 0x3e4ccccd3e4ccccd;
    atexit(sub_142b94770);
    v12 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdedb8 = 0;
    *(uint64_u *)&g_147bdedc8 = 0;
    *(uint64_u *)&g_147bdedd8 = 0;
    *(uint64_u *)&g_147bdede8 = 0;
    *(uint64_u *)&g_147bdee20 = 0;
    *(uint32_u *)&g_147bdee28 = 0;
    *(uint8_t *)&g_147bdee18 = 1;
    *(ptr_u *)&g_147bdedc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdedd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdede0 = (void *)sub_144083f70;
    *(uint8_t *)&g_147bdee30 = 0;
    *(ptr_u *)&g_147bdec88 = (void *)sub_145cf0080;
    *(ptr_u *)&g_147bdec98 = (void *)sub_145cf0090;
    *(ptr_u *)&g_147bdecb8 = (void *)sub_145cf00b0;
    *(ptr_u *)&g_147bdedf0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdeca0 = (void *)&g_147bdec88;
    *(ptr_u *)&g_147bdeca8 = (void *)sub_145cf00a0;
    *(ptr_u *)&g_147bdecc8 = (void *)sub_145cf00c0;
    *(ptr_u *)&g_147bdecc0 = (void *)&g_147bdeca8;
    *(ptr_u *)&g_147bdecd8 = (void *)sub_145cf00d0;
    *(ptr_u *)&g_147bdecf8 = (void *)sub_145cf00f0;
    *(uint64_u *)&g_147bdec90 = v12;
    *(ptr_u *)&g_147bdece0 = (void *)&g_147bdecc8;
    *(ptr_u *)&g_147bdece8 = (void *)sub_145cf00e0;
    *(ptr_u *)&g_147bded08 = (void *)sub_145cf0100;
    *(ptr_u *)&g_147bdecb0 = (void *)&g_147bdec98;
    *(ptr_u *)&g_147bded00 = (void *)&g_147bdece8;
    *(ptr_u *)&g_147bded18 = (void *)sub_145cf0110;
    *(ptr_u *)&g_147bded38 = (void *)sub_145cf0130;
    *(ptr_u *)&g_147bdecd0 = (void *)&g_147bdecb8;
    *(ptr_u *)&g_147bded20 = (void *)&g_147bded08;
    *(ptr_u *)&g_147bded28 = (void *)sub_145cf0120;
    *(ptr_u *)&g_147bded48 = (void *)sub_145cf0140;
    *(ptr_u *)&g_147bdecf0 = (void *)&g_147bdecd8;
    *(ptr_u *)&g_147bded40 = (void *)&g_147bded28;
    *(ptr_u *)&g_147bded58 = (void *)sub_145cf0150;
    *(ptr_u *)&g_147bded78 = (void *)sub_145cf0170;
    *(ptr_u *)&g_147bded10 = (void *)&g_147bdecf8;
    *(ptr_u *)&g_147bded60 = (void *)&g_147bded48;
    *(ptr_u *)&g_147bded68 = (void *)sub_145cf0160;
    *(ptr_u *)&g_147bded88 = (void *)sub_145cf0180;
    *(ptr_u *)&g_147bded30 = (void *)&g_147bded18;
    *(ptr_u *)&g_147bded80 = (void *)&g_147bded68;
    *(ptr_u *)&g_147bded98 = (void *)sub_145cf0190;
    *(ptr_u *)&g_147bdedf8 = (void *)sub_145aa5fc0;
    *(ptr_u *)&g_147bded50 = (void *)&g_147bded38;
    *(ptr_u *)&g_147bdeda0 = (void *)&g_147bded88;
    *(ptr_u *)&g_147bdeda8 = (void *)sub_145cf01a0;
    *(ptr_u *)&g_147bdee08 = (void *)sub_145aa5f50;
    *(ptr_u *)&g_147bded70 = (void *)&g_147bded58;
    *(ptr_u *)&g_147bdee00 = (void *)&g_147bdeda8;
    *(ptr_u *)&g_147bded90 = (void *)&g_147bded78;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdee08;
    *(ptr_u *)&g_147bdedb0 = (void *)&g_147bded98;
    *(ptr_u *)&g_147bdee10 = (void *)&g_147bdedf8;
    atexit(sub_142b94900);
    *(uint64_u *)&g_147bdee38 = 0;
    v13 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdee48 = 0;
    *(uint64_u *)&g_147bdee58 = 0;
    *(ptr_u *)&g_147bdee40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdee78 = (void *)sub_145a5b5f0;
    *(ptr_u *)&g_147bdee98 = (void *)sub_145a01070;
    *(ptr_u *)&g_147bdee50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdee88 = (void *)sub_145a5b580;
    *(ptr_u *)&g_147bdeea8 = (void *)sub_145a00fe0;
    *(ptr_u *)&g_147bdee60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdeeb8 = (void *)sub_145cf01b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdeeb8;
    *(ptr_u *)&g_147bdee68 = (void *)sub_145a5b660;
    *(uint64_u *)&g_147bdee70 = v13;
    *(ptr_u *)&g_147bdee80 = (void *)&g_147bdee68;
    *(ptr_u *)&g_147bdee90 = (void *)&g_147bdee78;
    *(ptr_u *)&g_147bdeea0 = (void *)&g_147bdee88;
    *(ptr_u *)&g_147bdeeb0 = (void *)&g_147bdee98;
    *(ptr_u *)&g_147bdeec0 = (void *)&g_147bdeea8;
    sub_145969540();
    atexit(sub_142b94910);
    sub_145969570(((struct s_1402a8f80_0 *)(&g_147bdef00)));
    *(uint128_u *)&g_147bdef28 = 0;
    atexit(sub_142b94920);
    *(uint64_u *)&g_14875b5e8 = 0;
    *(uint32_u *)&g_14875b5f0 = 0;
    *(uint128_u *)&g_14875b5a8 = 0;
    *(uint128_u *)&g_14875b5b4 = 0;
    *(uint128_u *)&g_14875b5c8 = 0;
    *(uint128_u *)&g_14875b5d5 = 0;
    *(uint128_u *)&g_14875b5f8 = 0;
    *(uint64_u *)&g_14875b630 = 0;
    *(v256_u *)&g_14875b610 = v256(0, 0, 0, 0);
    atexit(sub_142b94930);
    *(uint8_t *)&g_147bdef57 = 0;
    *(uint128_u *)&g_147bdef40 = 0;
    *(uint32_u *)&g_147bdef50 = 0;
    atexit(sub_142b949a0);
    sub_1459a8680();
    atexit(sub_142b94a20);
    sub_145ba6960();
    atexit(sub_142b94b30);
    v14 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdf1f0 = 0;
    *(uint64_u *)&g_147bdf230 = 0;
    *(uint64_u *)&g_147bdf200 = 0;
    *(uint64_u *)&g_147bdf210 = 0;
    *(uint64_u *)&g_147bdf220 = 0;
    *(ptr_u *)&g_147bdf1f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf238 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf208 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf218 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf228 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf250 = (void *)sub_1459446f0;
    *(ptr_u *)&g_147bdf240 = (void *)sub_145944780;
    *(ptr_u *)&g_147bdf258 = (void *)&g_147bdf240;
    *(uint64_u *)&g_147bdf248 = v14;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdf250;
    sub_145cf0200();
    atexit(sub_142b94b40);
    v15 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdf2b0 = 0;
    *(uint64_u *)&g_147bdf2c0 = 0;
    *(ptr_u *)&g_147bdf2b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf2f0 = (void *)sub_145a56e90;
    *(ptr_u *)&g_147bdf2e0 = (void *)sub_145cf0240;
    *(ptr_u *)&g_147bdf2c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf300 = (void *)sub_145a56ee0;
    *(ptr_u *)&g_147bdf310 = (void *)sub_145a56e00;
    *(ptr_u *)&g_147bdf2d0 = (void *)sub_145cf0230;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdf310;
    *(uint64_u *)&g_147bdf2d8 = v15;
    *(ptr_u *)&g_147bdf2e8 = (void *)&g_147bdf2d0;
    *(ptr_u *)&g_147bdf2f8 = (void *)&g_147bdf2e0;
    *(ptr_u *)&g_147bdf308 = (void *)&g_147bdf2f0;
    *(ptr_u *)&g_147bdf318 = (void *)&g_147bdf300;
    sub_145b92cb0();
    atexit(sub_142b94dd0);
    sub_145c313f0();
    atexit(sub_142b94de0);
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bdf3c0 = (void *)sub_145cf0290;
    *(ptr_u *)&g_147bdf3d0 = (void *)sub_145cf02a0;
    *(ptr_u *)&g_147bdf3f0 = (void *)sub_145cf02c0;
    *(v256_u *)&g_147bdf410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bdf41c = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bdf3d8 = (void *)&g_147bdf3c0;
    *(ptr_u *)&g_147bdf3e0 = (void *)sub_145cf02b0;
    *(ptr_u *)&g_147bdf400 = (void *)sub_145cf02d0;
    *(ptr_u *)&g_147bdf3f8 = (void *)&g_147bdf3e0;
    *(uint64_u *)&g_147bdf3c8 = v16;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdf400;
    *(ptr_u *)&g_147bdf3e8 = (void *)&g_147bdf3d0;
    *(ptr_u *)&g_147bdf408 = (void *)&g_147bdf3f0;
    atexit(sub_142b94ee0);
    v17 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdf440 = 0;
    *(uint64_u *)&g_147bdf450 = 0;
    *(uint64_u *)&g_147bdf460 = 0;
    *(uint64_u *)&g_147bdf470 = 0;
    *(uint64_u *)&g_147bdf480 = 0;
    *(uint128_u *)&g_147bdf4c0 = 0;
    *(uint32_u *)&g_147bdf538 = 0;
    *(ptr_u *)&g_147bdf448 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf458 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdf468 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdf478 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdf488 = (void *)sub_144083f30;
    *(uint32_u *)&g_147bdf53b = 0;
    *(ptr_u *)&g_147bdf490 = (void *)sub_145a56fc0;
    *(ptr_u *)&g_147bdf4a0 = (void *)sub_145a57010;
    *(ptr_u *)&g_147bdf4b0 = (void *)sub_145a56f30;
    *(ptr_u *)&g_147bdf4a8 = (void *)&g_147bdf490;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdf4b0;
    *(uint64_u *)&g_147bdf498 = v17;
    *(ptr_u *)&g_147bdf4b8 = (void *)&g_147bdf4a0;
    sub_145c18f80();
    atexit(sub_142b94fa0);
    v18 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdf590 = 0;
    *(uint64_u *)&g_147bdf5a0 = 0;
    *(uint64_u *)&g_147bdf5b0 = 0;
    *(uint64_u *)&g_147bdf5c0 = 0;
    *(uint64_u *)&g_147bdf5d0 = 0;
    *(ptr_u *)&g_147bdf598 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf5a8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdf5b8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdf5c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdf5d8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdf5e0 = (void *)sub_145a570f0;
    *(ptr_u *)&g_147bdf5f0 = (void *)sub_145a57140;
    *(ptr_u *)&g_147bdf600 = (void *)sub_145a57060;
    *(ptr_u *)&g_147bdf5f8 = (void *)&g_147bdf5e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdf600;
    *(uint64_u *)&g_147bdf5e8 = v18;
    *(ptr_u *)&g_147bdf608 = (void *)&g_147bdf5f0;
    sub_140e70210(&g_147bdf610);
    atexit(sub_142b94fb0);
    *(uint128_u *)&g_147bdf630 = 0;
    *(uint32_u *)&g_147bdf6a8 = 0;
    *(uint32_u *)&g_147bdf6ab = 0;
    sub_145c18fd0();
    atexit(sub_142b94fc0);
    *(uint64_u *)&g_147bdf708 = 127;
    *(uint64_u *)&g_147bdf700 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdf710 = 0;
    *(uint32_u *)&g_147bdf71c = 1000;
    *(uint64_u *)&g_147bdf730 = 0;
    sub_145ec3410();
    atexit(sub_142b94fd0);
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdf8a0 = 0;
    *(uint64_u *)&g_147bdf850 = 0;
    *(uint64_u *)&g_147bdf880 = 0;
    *(uint64_u *)&g_147bdf890 = 0;
    *(uint64_u *)&g_147bdf8b0 = 0;
    *(uint64_u *)&g_147bdf8c0 = 0;
    *(uint64_u *)&g_147bdf8d0 = 0;
    *(uint128_u *)&g_147bdf920 = 0;
    *(uint32_u *)&g_147bdf99b = 0;
    *(uint64_u *)&g_147bdf9a0 = 0;
    *(uint64_u *)&g_147bdf9b0 = 0;
    *(ptr_u *)&g_147bdf858 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf888 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdf898 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdf8b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf8c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdf8d8 = (void *)sub_144084030;
    *(uint32_u *)&g_147bdf998 = 0;
    *(ptr_u *)&g_147bdf9a8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdf9b8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdf7e0 = (void *)sub_145cf02e0;
    *(ptr_u *)&g_147bdf7f0 = (void *)sub_145cf02f0;
    *(ptr_u *)&g_147bdf800 = (void *)sub_145cf0300;
    *(v256_u *)&g_14ab75f80 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bdf7f8 = (void *)&g_147bdf7e0;
    *(ptr_u *)&g_147bdf810 = (void *)sub_145cf0310;
    *(ptr_u *)&g_147bdf820 = (void *)sub_145cf0320;
    *(ptr_u *)&g_147bdf818 = (void *)&g_147bdf800;
    *(ptr_u *)&g_147bdf830 = (void *)sub_145cf0330;
    *(ptr_u *)&g_147bdf840 = (void *)sub_145cf0340;
    *(uint64_u *)&g_147bdf7e8 = v19;
    *(ptr_u *)&g_147bdf838 = (void *)&g_147bdf820;
    *(ptr_u *)&g_147bdf860 = (void *)sub_145cf0350;
    *(ptr_u *)&g_147bdf8a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdf808 = (void *)&g_147bdf7f0;
    *(ptr_u *)&g_147bdf868 = (void *)&g_147bdf840;
    *(ptr_u *)&g_147bdf8e0 = (void *)sub_145a3ac80;
    *(ptr_u *)&g_147bdf8f0 = (void *)sub_145a3ac10;
    *(ptr_u *)&g_147bdf828 = (void *)&g_147bdf810;
    *(ptr_u *)&g_147bdf8f8 = (void *)&g_147bdf8e0;
    *(ptr_u *)&g_147bdf900 = (void *)sub_145a3aba0;
    *(ptr_u *)&g_147bdf910 = (void *)sub_145a3ab30;
    *(ptr_u *)&g_147bdf848 = (void *)&g_147bdf830;
    *(ptr_u *)&g_147bdf918 = (void *)&g_147bdf900;
    *(ptr_u *)&g_147bdf9d0 = (void *)sub_145aa6080;
    *(ptr_u *)&g_147bdf9c0 = (void *)sub_145cf03a0;
    *(ptr_u *)&g_147bdf8e8 = (void *)&g_147bdf860;
    *(ptr_u *)&g_147bdf9d8 = (void *)&g_147bdf9c0;
    *(ptr_u *)&g_147bdf9e0 = (void *)sub_145aa6010;
    *(ptr_u *)&g_147bdf908 = (void *)&g_147bdf8f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdf9e0;
    *(ptr_u *)&g_147bdf9c8 = (void *)&g_147bdf910;
    *(ptr_u *)&g_147bdf9e8 = (void *)&g_147bdf9d0;
    atexit(sub_142b950b0);
    *(uint128_u *)&g_147bdfaa8 = 0;
    *(uint32_u *)&g_147bdfb20 = 0;
    *(uint32_u *)&g_147bdfb23 = 0;
    *(uint128_u *)&g_147bdfb28 = 0;
    atexit(sub_142b95120);
    sub_145a853d0(((struct class_1465c33e8 *)(local_208)));
    *(uint64_u *)&g_147bdfb40 = 127;
    *(uint64_u *)&g_147bdfb38 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdfb48 = 0;
    *(uint32_u *)&g_147bdfb54 = 1000;
    ((struct class_1465c33f8 *)((struct class_1465c33f8 *)&g_147bdfb58))->ctor();
    v20 = *(v256_u *)&local_208[8];
    v21 = *(v256_u *)&local_208[40];
    *(ptr_u *)&g_147bdfb78 = (void *)&g_1465c33e8;
    v22 = *(uint64_u *)&local_208[69];
    *(v256_u *)&g_147bdfba0 = v21;
    *(v256_u *)&g_147bdfb80 = v20;
    *(uint64_u *)&g_147bdfbbd = v22;
    *(uint8_t *)&g_147bdfb77 = 1;
    v23 = (void *)sub_144f97130(2056);
    memset(v23, 0, 2056);
    v24 = *(uint32_u *)&g_147bdfb68;
    v25 = *(ptr_u *)&g_147bdfb60;
    if (v24 != 0) {
        v26 = 0;
        do {
            v27 = ((struct s_142b8fb20_38 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
            while (v27 != NULL) {
                v28 = (struct s_142b8fb20_38 *)v27->f0x58_64;
                v29 = ((char *)(v23)) + ((uint64_t)(v27->f0x0_32 % 257) << 3);
                v27->f0x58_64 = *(uint64_u *)v29;
                *(ptr_u *)v29 = v27;
                v27 = v28;
            }
            v26 = v26 + 1;
        } while (v26 != v24);
    }
    *(uint32_u *)&g_147bdfb68 = 257;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    *(ptr_u *)&g_147bdfb60 = v23;
    *(uint8_t *)&g_147bdfb77 = 0;
    atexit(sub_142b95180);
    ((struct class_1465c38b0 *)(local_208))->sub_1456e56b0(__noarg, __noarg, __noarg);
    *(uint64_u *)&g_147bdfbd0 = 127;
    *(uint64_u *)&g_147bdfbc8 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdfbd8 = 0;
    v30 = *(uint128_u *)local_208;
    v31 = *(uint64_u *)&local_208[20];
    v32 = *(v256_u *)&local_208[28];
    v33 = *(v256_u *)&local_208[60];
    v34 = *(uint128_u *)&local_208[92];
    v35 = *(uint32_u *)&local_208[16];
    *(uint32_u *)&g_147bdfbe4 = 1000;
    *(uint128_u *)&g_147bdfbe8 = 0;
    *(uint32_u *)&g_147bdfbf8 = 0;
    v36 = *(uint128_u *)&local_208[324];
    *(uint32_u *)&g_147bdfc10 = v35;
    v37 = *(uint16_u *)&local_208[404];
    *(uint128_u *)&g_147bdfc00 = v30;
    *(uint64_u *)&g_147bdfc14 = v31;
    *(v256_u *)&g_147bdfc1c = v32;
    *(v256_u *)&g_147bdfc3c = v33;
    *(uint128_u *)&g_147bdfc5c = v34;
    v38 = *(uint64_u *)&local_208[116];
    *(uint64_u *)&g_147bdfc6c = *(uint64_u *)&local_208[108];
    *(uint64_u *)&g_147bdfc74 = v38;
    v39 = *(uint128_u *)&local_208[132];
    *(uint64_u *)&g_147bdfc7c = *(uint64_u *)&local_208[124];
    *(uint128_u *)&g_147bdfc84 = v39;
    v40 = *(uint128_u *)&local_208[164];
    *(uint128_u *)&g_147bdfc94 = *(uint128_u *)&local_208[148];
    *(uint128_u *)&g_147bdfca4 = v40;
    v41 = *(uint128_u *)&local_208[196];
    *(uint128_u *)&g_147bdfcb4 = *(uint128_u *)&local_208[180];
    *(uint128_u *)&g_147bdfcc4 = v41;
    v42 = *(uint128_u *)&local_208[228];
    *(uint128_u *)&g_147bdfcd4 = *(uint128_u *)&local_208[212];
    *(uint128_u *)&g_147bdfce4 = v42;
    v43 = *(uint64_u *)&local_208[252];
    *(uint64_u *)&g_147bdfcf4 = *(uint64_u *)&local_208[244];
    *(uint64_u *)&g_147bdfcfc = v43;
    v44 = *(uint128_u *)&local_208[276];
    *(uint128_u *)&g_147bdfd04 = *(uint128_u *)&local_208[260];
    *(uint128_u *)&g_147bdfd14 = v44;
    v45 = *(uint128_u *)&local_208[308];
    *(uint128_u *)&g_147bdfd24 = *(uint128_u *)&local_208[292];
    *(uint128_u *)&g_147bdfd34 = v45;
    v46 = *(v256_u *)&local_208[340];
    v47 = *(v256_u *)&local_208[372];
    *(uint128_u *)&g_147bdfd44 = v36;
    *(uint16_u *)&g_147bdfd94 = v37;
    *(v256_u *)&g_147bdfd54 = v46;
    *(v256_u *)&g_147bdfd74 = v47;
    v48 = (void *)sub_144f97130(2056);
    memset(v48, 0, 2056);
    *(uint32_u *)&g_147bdfbf0 = 257;
    *(ptr_u *)&g_147bdfbe8 = v48;
    *(uint8_t *)&g_147bdfbff = 0;
    atexit(sub_142b95190);
    ((struct class_1465c38b0 *)(local_208))->sub_145c53520();
    *(uint64_u *)&g_147bdfda8 = 127;
    *(uint64_u *)&g_147bdfda0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdfdb0 = 0;
    *(uint32_u *)&g_147bdfdbc = 1000;
    *(uint128_t *)&g_147bdfdc0 = 0;
    *(uint32_u *)&g_147bdfdd0 = 0;
    v49 = *(v256_u *)local_208;
    v50 = *(v256_u *)&local_208[48];
    v51 = *(v256_u *)&local_208[80];
    v52 = *(uint32_u *)&local_208[224];
    *(v256_u *)&g_147bdfe00 = *(v256_u *)&local_208[32];
    v53 = *(v256_u *)&local_208[112];
    *(v256_u *)&g_147bdfe10 = v50;
    *(v256_u *)&g_147bdfde0 = v49;
    *(v256_u *)&g_147bdfe30 = v51;
    v54 = *(uint128_t *)&local_208[144];
    v55 = *(v256_u *)&local_208[160];
    *(v256_u *)&g_147bdfe50 = v53;
    v56 = *(v256_u *)&local_208[192];
    *(uint128_t *)&g_147bdfe70 = v54;
    *(v256_u *)&g_147bdfe80 = v55;
    *(uint32_u *)&g_147bdfec0 = v52;
    *(v256_u *)&g_147bdfea0 = v56;
    v57 = (void *)sub_144f97130(4072);
    memset(v57, 0, 4072);
    *(uint32_u *)&g_147bdfdc8 = 509;
    *(ptr_u *)&g_147bdfdc0 = v57;
    *(uint8_t *)&g_147bdfdd7 = 0;
    atexit(sub_142b95210);
    *(uint64_u *)&g_147bdfed8 = 127;
    *(uint64_u *)&g_147bdfed0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdfee0 = 0;
    *(uint32_u *)&g_147bdfeec = 1000;
    *(uint64_u *)&g_147bdfef8 = 0;
    *(uint32_u *)&g_147bdff00 = 0;
    *(uint128_u *)&g_147bdff08 = 0;
    *(uint64_u *)&g_147bdff18 = 0xffffffff00000000;
    v58 = (void *)sub_144f97130(4072);
    memset(v58, 0, 4072);
    *(uint32_u *)&g_147bdfef8 = 509;
    *(ptr_u *)&g_147bdfef0 = v58;
    *(uint8_t *)&g_147bdff07 = 0;
    atexit(sub_142b95290);
    ((struct class_1465c38b0 *)(local_208))->sub_145ec34c0();
    *(uint64_u *)&g_147bdff28 = 127;
    *(uint64_u *)&g_147bdff20 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdff30 = 0;
    *(uint32_u *)&g_147bdff3c = 1000;
    *(uint64_u *)&g_147bdff48 = 0;
    *(uint32_u *)&g_147bdff50 = 0;
    v59 = *(uint128_u *)&local_208[12];
    *(uint128_u *)&g_147bdff58 = *(uint128_u *)local_208;
    *(uint128_u *)&g_147bdff64 = v59;
    v60 = (void *)sub_144f97130(2056);
    memset(v60, 0, 2056);
    *(uint32_u *)&g_147bdff48 = 257;
    *(ptr_u *)&g_147bdff40 = v60;
    *(uint8_t *)&g_147bdff57 = 0;
    atexit(sub_142b95310);
    *(uint64_u *)&g_147bdff80 = 127;
    *(uint64_u *)&g_147bdff78 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdff88 = 0;
    *(uint32_u *)&g_147bdff94 = 1000;
    *(uint32_u *)&g_147bdffb0 = 0;
    *(uint64_u *)&g_147bdffb8 = 0;
    *(uint64_u *)&g_147bdffa0 = 0;
    *(uint32_u *)&g_147bdffa8 = 0;
    v61 = (void *)sub_144f97130(2344);
    memset(v61, 0, 2344);
    *(uint32_u *)&g_147bdffa0 = 293;
    *(ptr_u *)&g_147bdff98 = v61;
    *(uint8_t *)&g_147bdffaf = 0;
    atexit(sub_142b95390);
    *(uint64_u *)&g_147bdffc8 = 127;
    *(uint64_u *)&g_147bdffc0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bdffd0 = 0;
    *(uint32_u *)&g_147bdffdc = 1000;
    *(uint32_u *)&g_147bdfff8 = 0;
    *(uint64_u *)&g_147be0000 = 0;
    *(uint64_u *)&g_147bdffe8 = 0;
    *(uint32_u *)&g_147bdfff0 = 0;
    v62 = (void *)sub_144f97130(2056);
    memset(v62, 0, 2056);
    *(uint32_u *)&g_147bdffe8 = 257;
    *(ptr_u *)&g_147bdffe0 = v62;
    *(uint8_t *)&g_147bdfff7 = 0;
    atexit(sub_142b95410);
    *(uint64_u *)&g_147be0010 = 127;
    *(uint64_u *)&g_147be0008 = 0xffffffff00000000;
    *(uint32_u *)&g_147be0018 = 0;
    *(uint32_u *)&g_147be0024 = 1000;
    *(uint64_u *)&g_147be0030 = 0;
    *(uint32_u *)&g_147be0038 = 0;
    *(uint32_u *)&g_147be00a0 = 0;
    *(v256_u *)&g_147be0040 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147be0060 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147be0080 = v256(0, 0, 0, 0);
    v63 = (void *)sub_144f97130(2056);
    memset(v63, 0, 2056);
    *(uint32_u *)&g_147be0030 = 257;
    *(ptr_u *)&g_147be0028 = v63;
    *(uint8_t *)&g_147be003f = 0;
    atexit(sub_142b95490);
    ((struct class_1465c38b0 *)((struct class_1465c38b0 *)local_208))->ctor_2();
    *(uint64_u *)&g_147be00b0 = 127;
    *(uint64_u *)&g_147be00a8 = 0xffffffff00000000;
    *(uint32_u *)&g_147be00b8 = 0;
    *(uint32_u *)&g_147be00c4 = 1000;
    ((struct class_1465c32c0 *)((struct class_1465c32c0 *)&g_147be00c8))->ctor();
    ((struct class_1465c38b0 *)(local_208))->sub_145ec3880();
    *(uint8_t *)&g_147be00e7 = 1;
    v64 = (void *)sub_144f97130(2824);
    memset(v64, 0, 2824);
    v65 = *(uint32_u *)&g_147be00d8;
    v66 = *(ptr_u *)&g_147be00d0;
    if (v65 != 0) {
        v67 = 0;
        do {
            v68 = ((struct s_142b8fb20_39 *)(*(ptr_u *)(((char *)(v66)) + (v67 << 3))));
            while (v68 != NULL) {
                v69 = (struct s_142b8fb20_39 *)v68->f0xe8_64;
                v70 = ((char *)(v64)) + ((uint64_t)(v68->f0x0_32 % 353) << 3);
                v68->f0xe8_64 = *(uint64_u *)v70;
                *(ptr_u *)v70 = v68;
                v68 = v69;
            }
            v67 = v67 + 1;
        } while (v67 != v65);
    }
    *(uint32_u *)&g_147be00d8 = 353;
    if (v66 != NULL) {
        sub_144d9c130(((uint64_t)(v66)));
    }
    *(ptr_u *)&g_147be00d0 = v64;
    *(uint8_t *)&g_147be00e7 = 0;
    atexit(sub_142b95510);
    sub_145bdbbf0(((struct class_1465c32d0 *)(local_208)));
    *(uint64_u *)&g_147be01d0 = 127;
    *(uint64_u *)&g_147be01c8 = 0xffffffff00000000;
    *(uint32_u *)&g_147be01d8 = 0;
    *(uint32_u *)&g_147be01e4 = 1000;
    ((struct class_1465c32e0 *)((struct class_1465c32e0 *)&g_147be01e8))->ctor();
    v71 = *(uint32_u *)&local_208[8];
    v72 = *(uint32_u *)&local_208[20];
    *(ptr_u *)&g_147be0208 = (void *)&g_1465c32d0;
    *(uint32_u *)&g_147be0210 = v71;
    *(uint128_u *)&g_147be0218 = 0;
    if (v72 != 0) {
        v73 = *(ptr_u *)&local_208[24];
        v74 = (uint64_t)v72 << 2;
        v75 = (void *)sub_144d9c140(4, v74);
        *(ptr_u *)&g_147be0220 = v75;
        if (v75 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_147be0218 = v72;
        memcpy(v75, v73, v74);
        *(uint32_u *)&g_147be021c = v72;
    }
    *(uint32_u *)&g_147be0228 = *(uint32_u *)&local_208[32];
    *(uint8_t *)&g_147be0207 = 1;
    v76 = (void *)sub_144f97130(4072);
    memset(v76, 0, 4072);
    v77 = *(uint32_u *)&g_147be01f8;
    v78 = *(ptr_u *)&g_147be01f0;
    if (v77 != 0) {
        v79 = 0;
        do {
            v80 = ((struct s_142b8fb20_40 *)(*(ptr_u *)(((char *)(v78)) + (v79 << 3))));
            while (v80 != NULL) {
                v81 = (struct s_142b8fb20_40 *)v80->f0x30_64;
                v82 = ((char *)(v76)) + ((uint64_t)(v80->f0x0_32 % 509) << 3);
                v80->f0x30_64 = *(uint64_u *)v82;
                *(ptr_u *)v82 = v80;
                v80 = v81;
            }
            v79 = v79 + 1;
        } while (v79 != v77);
    }
    *(uint32_u *)&g_147be01f8 = 509;
    if (v78 != NULL) {
        sub_144d9c130(((uint64_t)(v78)));
    }
    *(ptr_u *)&g_147be01f0 = v76;
    *(uint8_t *)&g_147be0207 = 0;
    ((struct class_1465c32d0 *)((struct class_1465c32d0 *)local_208))->dtor();
    atexit(sub_142b95520);
    ((struct class_1465c38b0 *)(local_208))->sub_145ec3550();
    *(uint64_u *)&g_147be0238 = 127;
    *(uint64_u *)&g_147be0230 = 0xffffffff00000000;
    *(uint32_u *)&g_147be0240 = 0;
    v83 = *(v256_u *)local_208;
    v84 = *(v256_u *)&local_208[16];
    *(uint32_u *)&g_147be024c = 1000;
    *(uint64_u *)&g_147be0258 = 0;
    *(uint32_u *)&g_147be0260 = 0;
    *(v256_u *)&g_147be0270 = v83;
    *(v256_u *)&g_147be0280 = v84;
    v85 = sub_144f97130(8);
    *(uint32_u *)&g_147be0258 = 1;
    *(uint64_u *)&g_147be0250 = v85;
    *(uint64_u *)v85 = 0;
    *(uint8_t *)&g_147be0267 = 0;
    atexit(sub_142b95540);
    *(v256_u *)&g_147be02a0 = v256(0, 0, 0, 0);
    atexit(sub_142b955c0);
    sub_145bac0b0();
    atexit(sub_142b95630);
    sub_14147dc30();
    atexit(sub_142b95640);
    *(ptr_u *)&g_149099960 = (void *)&g_149099968;
    *(uint64_u *)&g_149099958 = 3;
    *(uint32_u *)&g_149099978 = 0;
    atexit(sub_142b956d0);
    *(ptr_u *)&g_149097198 = (void *)&g_1490971a0;
    *(uint64_u *)&g_149097190 = 0x200000003;
    *(uint64_u *)&g_1490971a0 = 0xceed2a44451aabd4;
    *(uint32_u *)&g_1490971b0 = 0;
    *(ptr_u *)&g_1490971c0 = (void *)&g_1490971c8;
    *(uint64_u *)&g_1490971b8 = 0x200000003;
    *(uint64_u *)&g_1490971c8 = 0x16526fd1451aabd4;
    *(uint32_u *)&g_1490971d8 = 0;
    *(ptr_u *)&g_1490971e8 = (void *)&g_1490971f0;
    *(uint64_u *)&g_1490971e0 = 0x200000003;
    *(uint64_u *)&g_1490971f0 = 0x6eecae1b451aabd4;
    *(uint32_u *)&g_149097200 = 0;
    *(ptr_u *)&g_149097210 = (void *)&g_149097218;
    *(uint64_u *)&g_149097208 = 0x200000003;
    *(uint64_u *)&g_149097218 = 0x9fd7c69d451aabd4;
    *(uint32_u *)&g_149097228 = 0;
    atexit(sub_142b95720);
    v86 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c173c0 = 0;
    *(uint64_u *)&g_147c173d0 = 0;
    *(uint64_u *)&g_147c173e0 = 0;
    *(uint64_u *)&g_147c173f0 = 0;
    *(uint64_u *)&g_147c17400 = 0;
    *(uint64_u *)&g_147c17410 = 0;
    *(uint64_u *)&g_147c17420 = 0;
    *(uint64_u *)&g_147c17430 = 0;
    *(uint64_u *)&g_147c17440 = 0;
    *(uint64_u *)&g_147c17450 = 0;
    *(ptr_u *)&g_147c173e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c173f8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c17408 = (void *)sub_144084070;
    *(ptr_u *)&g_147c17418 = (void *)sub_144084030;
    *(ptr_u *)&g_147c17428 = (void *)sub_144084070;
    *(ptr_u *)&g_147c17438 = (void *)sub_144084030;
    *(ptr_u *)&g_147c17448 = (void *)sub_144084070;
    *(ptr_u *)&g_147c17458 = (void *)sub_144084030;
    *(ptr_u *)&g_147c173c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17470 = (void *)sub_145a193c0;
    *(ptr_u *)&g_147c17490 = (void *)sub_145a19480;
    *(uint128_u *)&g_147c174c8 = 0;
    *(ptr_u *)&g_147c173d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17480 = (void *)sub_145a194f0;
    *(ptr_u *)&g_147c174a0 = (void *)sub_145a19370;
    *(ptr_u *)&g_147c17460 = (void *)sub_145a19430;
    *(ptr_u *)&g_147c174b0 = (void *)sub_145a192c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c174b0;
    *(uint64_u *)&g_147c17468 = v86;
    *(ptr_u *)&g_147c17478 = (void *)&g_147c17460;
    *(ptr_u *)&g_147c17488 = (void *)&g_147c17470;
    *(ptr_u *)&g_147c17498 = (void *)&g_147c17480;
    *(ptr_u *)&g_147c174a8 = (void *)&g_147c17490;
    *(ptr_u *)&g_147c174b8 = (void *)&g_147c174a0;
    atexit(sub_142b95840);
    sub_145ec3570();
    atexit(sub_142b95980);
    *(v256_u *)&g_147c17590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c175a8 = v256(0, 0, 0, 0);
    sub_145ec3590(((struct s_140a28df0_0 *)(&g_147c175c8)));
    sub_145ec3590(((struct s_140a28df0_0 *)(&g_147c17630)));
    sub_145ec3590(((struct s_140a28df0_0 *)(&g_147c17698)));
    *(uint64_u *)&g_147c17700 = 0xfffffff;
    atexit(sub_142b95a40);
    *(v256_u *)&g_147c17708 = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "atMemoryPool",   &v87);
    *(uint32_u *)&g_147c17728 = v87;
    atexit(sub_142b95a70);
    sub_145ec35c0();
    atexit(sub_142b95aa0);
    sub_145ec3620();
    *(uint64_u *)&g_147c17958 = 0;
    *(uint8_t *)&g_147c17960 = 0;
    *(uint8_t *)&g_147c17968 = 0;
    atexit(sub_142b961a0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17978)));
    atexit(sub_142b961c0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_149e40e88)), 0, ((uint64_t)(sub_141c7b900)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b961d0)), ((uint64_t)(sub_1459557a0)), ((uint64_t)(sub_142b96260)));
    sub_145935330(((struct s_143dd1cd0_34 *)(&g_147c17990)), 65, ((uint64_t)(sub_142b962a0)), ((uint64_t)(sub_142b962f0)));
    *(uint128_u *)&g_147c179b0 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_142b96300, 65, 160, 240);
    *(uint128_u *)&g_147c179d8 = 0;
    v88 = sub_144d9c140(4, 128);
    *(uint64_u *)&g_147c179e0 = v88;
    *(uint32_u *)&g_147c179d8 = 32;
    *(v256_u *)(v88 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v88 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v88 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v88 = v256(0, 0, 0, 0);
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b970)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b974)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b978)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b97c)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b980)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b984)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b988)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b98c)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b990)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b994)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b998)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179d8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b99c)));
    atexit(sub_142b96500);
    *(uint128_u *)&g_147c179e8 = 0;
    v89 = sub_144d9c140(4, 128);
    *(uint64_u *)&g_147c179f0 = v89;
    *(uint32_u *)&g_147c179e8 = 32;
    *(v256_u *)(v89 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v89 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v89 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v89 = v256(0, 0, 0, 0);
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9a0)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9a4)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9a8)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9ac)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9b0)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9b4)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9b8)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9bc)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9c0)));
    sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179e8)), ((struct s_1400155c0_1 *)(local_208)), ((void *)(&g_14633b9c4)));
    atexit(sub_142b96560);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17ab0)));
    atexit(sub_142b965c0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_147c17ac8)), 14, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c4d0)), ((uint64_t)(sub_142b965d0)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b00)));
    atexit(sub_142b965e0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_1499a9fe8)), 1, ((uint64_t)(sub_141c7bad0)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b965f0)), ((uint64_t)(sub_1459557d0)), ((uint64_t)(sub_142b96690)));
    sub_1458db860(((struct s_1458db8d0_0 *)(&g_14ab6cf90)));
    atexit(sub_142b966a0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b18)));
    atexit(sub_142b966b0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14abbe8d0)), 17, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c520)), ((uint64_t)(sub_142b966c0)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b30)));
    atexit(sub_142b966d0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14ab83b48)), 9, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c570)), ((uint64_t)(sub_142b966e0)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b48)));
    atexit(sub_142b966f0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_149099b10)), 16, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c5c0)), ((uint64_t)(sub_142b96700)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b68)));
    atexit(sub_142b96710);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14abbe908)), 2, ((uint64_t)(sub_1459d5a00)), ((uint64_t)(sub_1405f2230)), ((uint64_t)(sub_142b96720)), ((uint64_t)(sub_145955800)), ((uint64_t)(sub_142b96760)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b80)));
    atexit(sub_142b96770);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14abc3ad8)), 10, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c610)), ((uint64_t)(sub_142b96780)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17b98)));
    atexit(sub_142b96790);
    sub_142b96270(((struct s_142b96270_0 *)(&g_149e39dd0)), 3, ((uint64_t)(sub_145cf03b0)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c660)), ((uint64_t)(sub_142b967a0)));
    *(uint64_u *)&g_147c17bf8 = 127;
    *(uint64_u *)&g_147c17bf0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c17c00 = 0;
    *(uint32_u *)&g_147c17c0c = 1000;
    *(uint64_u *)&g_14800a030 = 0;
    atexit(sub_142b967b0);
    *(uint64_u *)&g_14800a028 = 0;
    atexit(sub_142b967e0);
    sub_144f92480(((struct s_140075a70_38 *)(&g_147c340f0)));
    *(uint32_u *)&g_147c34138 = 0;
    *(uint32_u *)&g_147c3413c = 0;
    *(uint32_u *)&g_147c34144 = 0;
    *(uint32_u *)&g_147c34148 = 0;
    *(uint32_u *)&g_147c34150 = 0;
    *(uint32_u *)&g_147c34154 = 0;
    *(uint32_u *)&g_147c3415c = 0;
    *(uint32_u *)&g_147c34160 = 0;
    *(uint32_u *)&g_147c34168 = 0;
    *(uint32_u *)&g_147c3416c = 0;
    *(uint32_u *)&g_147c34174 = 0;
    *(uint32_u *)&g_147c34178 = 0;
    *(uint32_u *)&g_147c34180 = 0;
    *(uint32_u *)&g_147c34184 = 0;
    *(uint32_u *)&g_147c3418c = 0;
    *(uint32_u *)&g_147c34190 = 0;
    *(uint32_u *)&g_147c34198 = 0;
    *(uint32_u *)&g_147c3419c = 0;
    *(uint32_u *)&g_147c341a4 = 0;
    *(uint32_u *)&g_147c341a8 = 0;
    *(uint32_u *)&g_147c341b0 = 0;
    *(uint32_u *)&g_147c341b4 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(&g_147c340f0)), &g_147c34138, 132);
    atexit(sub_142b96810);
    sub_144f92480(((struct s_140075a70_38 *)(&g_149e39c68)));
    *(uint32_u *)&g_149e39cb0 = 0;
    *(uint32_u *)&g_149e39cb4 = 0;
    *(uint32_u *)&g_149e39cbc = 0;
    *(uint32_u *)&g_149e39cc0 = 0;
    *(uint32_u *)&g_149e39cc8 = 0;
    *(uint32_u *)&g_149e39ccc = 0;
    *(uint32_u *)&g_149e39cd4 = 0;
    *(uint32_u *)&g_149e39cd8 = 0;
    *(uint32_u *)&g_149e39ce0 = 0;
    *(uint32_u *)&g_149e39ce4 = 0;
    *(uint32_u *)&g_149e39cec = 0;
    *(uint32_u *)&g_149e39cf0 = 0;
    *(uint32_u *)&g_149e39cf8 = 0;
    *(uint32_u *)&g_149e39cfc = 0;
    *(uint32_u *)&g_149e39d04 = 0;
    *(uint32_u *)&g_149e39d08 = 0;
    *(uint32_u *)&g_149e39d10 = 0;
    *(uint32_u *)&g_149e39d14 = 0;
    *(uint32_u *)&g_149e39d1c = 0;
    *(uint32_u *)&g_149e39d20 = 0;
    *(uint32_u *)&g_149e39d28 = 0;
    *(uint32_u *)&g_149e39d2c = 0;
    *(uint32_u *)&g_149e39d34 = 0;
    *(uint32_u *)&g_149e39d38 = 0;
    *(uint32_u *)&g_149e39d40 = 0;
    *(uint32_u *)&g_149e39d44 = 0;
    *(uint32_u *)&g_149e39d4c = 0;
    *(uint32_u *)&g_149e39d50 = 0;
    *(uint32_u *)&g_149e39d58 = 0;
    *(uint32_u *)&g_149e39d5c = 0;
    *(uint32_u *)&g_149e39d64 = 0;
    *(uint32_u *)&g_149e39d68 = 0;
    *(uint32_u *)&g_149e39d70 = 0;
    *(uint32_u *)&g_149e39d74 = 0;
    *(uint32_u *)&g_149e39d7c = 0;
    *(uint32_u *)&g_149e39d80 = 0;
    *(uint32_u *)&g_149e39d88 = 0;
    *(uint32_u *)&g_149e39d8c = 0;
    sub_14521d290(((struct s_140075a70_38 *)(&g_149e39c68)), &g_149e39cb0, 228);
    atexit(sub_142b96820);
    sub_144f92480(((struct s_140075a70_38 *)(&g_147c341c0)));
    *(uint32_u *)&g_147c34208 = 0;
    *(uint32_u *)&g_147c3420c = 0;
    sub_14521d290(((struct s_140075a70_38 *)(&g_147c341c0)), &g_147c34208, 12);
    atexit(sub_142b96830);
    *(uint64_u *)&g_147c17bb0 = 0;
    *(uint8_t *)&g_147c17bb8 = 0;
    *(uint8_t *)&g_147c17bb9 = 31;
    *(uint64_u *)&g_147c17bbc = 0;
    *(uint8_t *)&g_147c17bc4 = 0;
    *(uint8_t *)&g_147c17bc5 = 31;
    *(uint64_u *)&g_147c17bc8 = 0;
    *(uint8_t *)&g_147c17bd0 = 0;
    *(uint8_t *)&g_147c17bd1 = 31;
    *(uint64_u *)&g_147c17bd4 = 0;
    *(uint8_t *)&g_147c17bdc = 0;
    *(uint8_t *)&g_147c17bdd = 31;
    *(uint64_u *)&g_147c17be0 = 0;
    *(uint8_t *)&g_147c17be8 = 0;
    *(uint8_t *)&g_147c17be9 = 31;
    *(uint32_u *)&g_147c17bec = 0;
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17c10)));
    atexit(sub_142b96840);
    sub_142b96270(((struct s_142b96270_0 *)(&g_149099b48)), 4, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c6b0)), ((uint64_t)(sub_142b96850)));
    *(uint64_u *)&g_147c17c30 = 127;
    *(uint64_u *)&g_147c17c28 = 0xffffffff00000000;
    *(uint32_u *)&g_147c17c38 = 0;
    *(uint32_u *)&g_147c17c44 = 1000;
    *(uint64_u *)&g_147c17c48 = 0;
    *(uint16_u *)&g_147c17c50 = 0;
    *(uint16_u *)&g_147c17c52 = 0;
    atexit(sub_142b96860);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17c58)));
    atexit(sub_142b96880);
    sub_142b96270(((struct s_142b96270_0 *)(&g_149e39d98)), 6, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c700)), ((uint64_t)(sub_142b96890)));
    *(uint64_u *)&g_147c17c78 = 127;
    *(uint64_u *)&g_147c17c70 = 0xffffffff00000000;
    *(uint32_u *)&g_147c17c80 = 0;
    *(uint32_u *)&g_147c17c8c = 1000;
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17c90)));
    atexit(sub_142b968a0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_1492e3528)), 5, ((uint64_t)(sub_145973210)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b968b0)), ((uint64_t)(sub_145a7c750)), ((uint64_t)(sub_142b968c0)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17ca8)));
    atexit(sub_142b968d0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17cc0)));
    atexit(sub_142b968e0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14abbf378)), 7, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_142b968f0)), ((uint64_t)(sub_142b96920)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17cd8)));
    atexit(sub_142b96930);
    sub_142b96270(((struct s_142b96270_0 *)(&g_147c17cf0)), 8, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c7a0)), ((uint64_t)(sub_142b96940)));
    sub_145935330(((struct s_143dd1cd0_34 *)(&g_147c17d28)), 65, ((uint64_t)(sub_142b96950)), ((uint64_t)(class_14633bbd0__ctor)));
    ((struct s_141c45c40_0 * (*)(FD_ANYARGS))sub_141c45c40)(&g_147c17d48, 65, 80, 128);
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_142b969b0, 65, 80, 128);
    sub_142b96270(((struct s_142b96270_0 *)(&g_147c34220)), 11, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c7f0)), ((uint64_t)(sub_142b969c0)));
    sub_145942b30();
    atexit(sub_142b969d0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17d60)));
    atexit(sub_142b96ab0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14ab83d80)), 12, ((uint64_t)(sub_145abd610)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b96ac0)), ((uint64_t)(sub_145a7c840)), ((uint64_t)(sub_142b96ad0)));
    *(uint32_u *)&g_147c17d7c = 0;
    *(ptr_u *)&g_147c17d80 = (void *)&g_147c17d88;
    *(uint32_u *)&g_147c17d78 = 32;
    *(uint32_u *)&g_147c17d88 = 0;
    *(uint32_u *)&g_147c17d90 = 0;
    *(uint32_u *)&g_147c17d98 = 0;
    *(uint32_u *)&g_147c17da0 = 0;
    *(uint32_u *)&g_147c17da8 = 0;
    *(uint32_u *)&g_147c17db0 = 0;
    *(uint32_u *)&g_147c17db8 = 0;
    *(uint32_u *)&g_147c17dc0 = 0;
    *(uint32_u *)&g_147c17dc8 = 0;
    *(uint32_u *)&g_147c17dd0 = 0;
    *(uint32_u *)&g_147c17dd8 = 0;
    *(uint32_u *)&g_147c17de0 = 0;
    *(uint32_u *)&g_147c17de8 = 0;
    *(uint32_u *)&g_147c17df0 = 0;
    *(uint32_u *)&g_147c17df8 = 0;
    *(uint32_u *)&g_147c17e00 = 0;
    *(uint32_u *)&g_147c17e08 = 0;
    *(uint32_u *)&g_147c17e10 = 0;
    *(uint32_u *)&g_147c17e18 = 0;
    *(uint32_u *)&g_147c17e20 = 0;
    *(uint32_u *)&g_147c17e28 = 0;
    *(uint32_u *)&g_147c17e30 = 0;
    *(uint32_u *)&g_147c17e38 = 0;
    *(uint32_u *)&g_147c17e40 = 0;
    *(uint32_u *)&g_147c17e48 = 0;
    *(uint32_u *)&g_147c17e50 = 0;
    *(uint32_u *)&g_147c17e58 = 0;
    *(uint32_u *)&g_147c17e60 = 0;
    *(uint32_u *)&g_147c17e68 = 0;
    *(uint32_u *)&g_147c17e70 = 0;
    *(uint32_u *)&g_147c17e78 = 0;
    *(uint32_u *)&g_147c17e80 = 0;
    atexit(sub_142b96ae0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17e88)));
    atexit(sub_142b96b50);
    sub_142b96270(((struct s_142b96270_0 *)(&g_149e40e50)), 13, ((uint64_t)(sub_145b7e370)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b96b60)), ((uint64_t)(sub_145a7c890)), ((uint64_t)(sub_142b96b90)));
    *(uint128_u *)&g_147c17ea8 = 0;
    atexit(sub_142b96ba0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17eb8)));
    atexit(sub_142b96bd0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14abc3b18)), 15, ((uint64_t)(sub_145b05b70)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b96be0)), ((uint64_t)(sub_145a7c8e0)), ((uint64_t)(sub_142b96c30)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17ed0)));
    atexit(sub_142b96c40);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14ab83b10)), 18, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_145a7c930)), ((uint64_t)(sub_142b96c50)));
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c17ee8)));
    atexit(sub_142b96c60);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14ab83d38)), 19, ((uint64_t)(sub_145a9e9f0)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_142b96c70)), ((uint64_t)(sub_145a7c980)), ((uint64_t)(sub_142b96c90)));
    *(uint64_u *)&g_147c17f58 = 0;
    *(uint64_u *)&g_147c17f78 = 0;
    *(uint64_u *)&g_147c17f98 = 0;
    *(uint64_u *)&g_147c17fc8 = 0;
    *(uint64_u *)&g_147c17fe8 = 0;
    *(uint64_u *)&g_147c17f28 = 0;
    *(uint64_u *)&g_147c17f88 = 0;
    *(uint64_u *)&g_147c17fa8 = 0;
    *(uint64_u *)&g_147c17fb8 = 0;
    *(uint64_u *)&g_147c17fd8 = 0;
    *(uint64_u *)&g_147c17ff8 = 0;
    *(uint64_u *)&g_147c18008 = 0;
    *(uint64_u *)&g_147c18018 = 0;
    *(uint64_u *)&g_147c17f38 = 0;
    *(uint64_u *)&g_147c17f48 = 0;
    *(uint64_u *)&g_147c17f68 = 0;
    *(ptr_u *)&g_147c17f60 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c17f80 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c17f90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17f30 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17f40 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17f50 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c17f70 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c17fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17fc0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c17fe0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c18000 = (void *)sub_140004380;
    *(ptr_u *)&g_147c18010 = (void *)sub_140004380;
    *(ptr_u *)&g_147c18020 = (void *)sub_140004380;
    *(ptr_u *)&g_147c17fd0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c17ff0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c18038 = (void *)sub_145cf0730;
    *(ptr_u *)&g_147c18048 = (void *)sub_145cf0740;
    *(ptr_u *)&g_147c18040 = (void *)&g_147c18028;
    *(ptr_u *)&g_147c18028 = (void *)sub_145cf0720;
    v90 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c18058 = (void *)sub_141729550;
    *(ptr_u *)&g_147c18068 = (void *)sub_145cf0750;
    *(ptr_u *)&g_147c18060 = (void *)&g_147c18048;
    *(ptr_u *)&g_147c18078 = (void *)sub_145cf07b0;
    *(ptr_u *)&g_147c18088 = (void *)sub_145cf0810;
    *(ptr_u *)&g_147c18080 = (void *)&g_147c18068;
    *(ptr_u *)&g_147c18098 = (void *)sub_145cf0870;
    *(ptr_u *)&g_147c180a8 = (void *)sub_145cf08d0;
    *(ptr_u *)&g_147c180a0 = (void *)&g_147c18088;
    *(ptr_u *)&g_147c180b8 = (void *)sub_145cf0930;
    *(ptr_u *)&g_147c180c8 = (void *)sub_145cf0990;
    *(ptr_u *)&g_147c180c0 = (void *)&g_147c180a8;
    *(uint64_u *)&g_147c18030 = v90;
    *(ptr_u *)&g_147c180d8 = (void *)sub_145cf09f0;
    *(ptr_u *)&g_147c180e8 = (void *)sub_145cf0a50;
    *(ptr_u *)&g_147c180e0 = (void *)&g_147c180c8;
    *(ptr_u *)&g_147c18050 = (void *)&g_147c18038;
    *(ptr_u *)&g_147c180f8 = (void *)sub_145cf0ab0;
    *(ptr_u *)&g_147c18108 = (void *)sub_145cf0b10;
    *(ptr_u *)&g_147c18100 = (void *)&g_147c180e8;
    *(ptr_u *)&g_147c18070 = (void *)&g_147c18058;
    *(ptr_u *)&g_147c18118 = (void *)sub_145cf0b70;
    *(ptr_u *)&g_147c18128 = (void *)sub_145cf0bd0;
    *(ptr_u *)&g_147c18120 = (void *)&g_147c18108;
    *(ptr_u *)&g_147c18090 = (void *)&g_147c18078;
    *(ptr_u *)&g_147c18138 = (void *)sub_145cf0c30;
    *(ptr_u *)&g_147c18148 = (void *)sub_145cf0c90;
    *(ptr_u *)&g_147c18140 = (void *)&g_147c18128;
    *(ptr_u *)&g_147c180b0 = (void *)&g_147c18098;
    *(ptr_u *)&g_147c18158 = (void *)sub_145cf0cf0;
    *(ptr_u *)&g_147c18168 = (void *)sub_145cf0d50;
    *(ptr_u *)&g_147c18160 = (void *)&g_147c18148;
    *(ptr_u *)&g_147c180d0 = (void *)&g_147c180b8;
    *(ptr_u *)&g_147c18178 = (void *)sub_145cf0db0;
    *(ptr_u *)&g_147c18188 = (void *)sub_145cf0e10;
    *(ptr_u *)&g_147c18180 = (void *)&g_147c18168;
    *(ptr_u *)&g_147c180f0 = (void *)&g_147c180d8;
    *(ptr_u *)&g_147c18198 = (void *)sub_145cf0e70;
    *(ptr_u *)&g_147c181a8 = (void *)sub_145a43c90;
    *(ptr_u *)&g_147c181a0 = (void *)&g_147c18188;
    *(ptr_u *)&g_147c18110 = (void *)&g_147c180f8;
    *(ptr_u *)&g_147c181b8 = (void *)sub_145a43c20;
    *(ptr_u *)&g_147c181c8 = (void *)sub_145a43bd0;
    *(ptr_u *)&g_147c181c0 = (void *)&g_147c181a8;
    *(ptr_u *)&g_147c18130 = (void *)&g_147c18118;
    *(ptr_u *)&g_147c181d8 = (void *)sub_145a43b40;
    *(ptr_u *)&g_147c181e8 = (void *)sub_145cf0ed0;
    *(ptr_u *)&g_147c181e0 = (void *)&g_147c181c8;
    *(ptr_u *)&g_147c18150 = (void *)&g_147c18138;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c181e8;
    *(ptr_u *)&g_147c18170 = (void *)&g_147c18158;
    *(ptr_u *)&g_147c18190 = (void *)&g_147c18178;
    *(ptr_u *)&g_147c181b0 = (void *)&g_147c18198;
    *(ptr_u *)&g_147c181d0 = (void *)&g_147c181b8;
    *(ptr_u *)&g_147c181f0 = (void *)&g_147c181d8;
    sub_141c45c40(((struct s_141035750_0 *)(&g_147c18200)));
    atexit(sub_142b96ca0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147c18248)), 0, 0);
    atexit(sub_142b96cb0);
    *(uint128_u *)&g_14800a118 = 0;
    v91 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_14800a190 = 0;
    *(uint32_u *)&g_14800a193 = 0;
    *(ptr_u *)&g_147c18260 = (void *)sub_145cf0f20;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c18260;
    *(uint64_u *)&g_147c18268 = v91;
    return (uint64_t)&g_147c18260;
}
