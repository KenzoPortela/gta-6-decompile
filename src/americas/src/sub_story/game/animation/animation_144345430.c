#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/physics/physics_14006ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f27f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2850.h"
#include "americas/src/sub_story/game/physics/physics_1400f2910.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/physics/physics_14032c0f0.h"
#include "americas/src/sub_story/game/text/text_140341e80.h"
#include "americas/src/sub_story/game/task/ai_1403adf10.h"
#include "americas/src/sub_story/game/task/ai_1403adf20.h"
#include "americas/src/sub_story/game/task/ai_1403adf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_14052f4e0.h"
#include "americas/src/sub_story/game/task/ai_140554900.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/audio/audio_140e107c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141197440.h"
#include "americas/src/sub_story/game/renderer/renderer_141197510.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/peds/peds_1416569d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"
#include "americas/src/sub_story/game/system/system_141974e00.h"
#include "americas/src/sub_story/game/script/script_1419cd8e0.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2150.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/scene/scene_141da6470.h"
#include "americas/src/sub_story/game/task/ai_143188200.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/animation/animation_144348850.h"
#include "americas/src/sub_story/game/animation/animation_144348910.h"
#include "americas/src/sub_story/game/animation/animation_144348930.h"
#include "americas/src/sub_story/game/animation/animation_144348940.h"
#include "americas/src/sub_story/game/animation/animation_144348950.h"
#include "americas/src/sub_story/game/animation/animation_144348960.h"
#include "americas/src/sub_story/game/animation/animation_1443489a0.h"
#include "americas/src/sub_story/game/animation/animation_1443489e0.h"
#include "americas/src/sub_story/game/animation/animation_144348a20.h"
#include "americas/src/sub_story/game/animation/animation_144348a60.h"
#include "americas/src/sub_story/game/animation/animation_144348a70.h"
#include "americas/src/sub_story/game/animation/animation_144348a80.h"
#include "americas/src/sub_story/game/animation/animation_144348a90.h"
#include "americas/src/sub_story/game/animation/animation_144348aa0.h"
#include "americas/src/sub_story/game/animation/animation_144348ab0.h"
#include "americas/src/sub_story/game/animation/animation_144348ac0.h"
#include "americas/src/sub_story/game/animation/animation_144348ae0.h"
#include "americas/src/sub_story/game/animation/animation_144348af0.h"
#include "americas/src/sub_story/game/animation/animation_144348b00.h"
#include "americas/src/sub_story/game/animation/animation_144348b20.h"
#include "americas/src/sub_story/game/animation/animation_144348b30.h"
#include "americas/src/sub_story/game/animation/animation_144348b40.h"
#include "americas/src/sub_story/game/animation/animation_144348b50.h"
#include "americas/src/sub_story/game/animation/animation_144348b60.h"
#include "americas/src/sub_story/game/animation/animation_144348b70.h"
#include "americas/src/sub_story/game/animation/animation_144348b80.h"
#include "americas/src/sub_story/game/animation/animation_144348b90.h"
#include "americas/src/sub_story/game/animation/animation_144348ba0.h"
#include "americas/src/sub_story/game/animation/animation_144348bb0.h"
#include "americas/src/sub_story/game/animation/animation_144348bc0.h"
#include "americas/src/sub_story/game/audio/audio_144348bd0.h"
#include "americas/src/sub_story/game/audio/audio_144348be0.h"
#include "americas/src/sub_story/game/audio/audio_144348bf0.h"
#include "americas/src/sub_story/game/audio/audio_144348c00.h"
#include "americas/src/sub_story/game/audio/audio_144348c10.h"
#include "americas/src/sub_story/game/audio/audio_144348c20.h"
#include "americas/src/sub_story/game/audio/audio_144348c30.h"
#include "americas/src/sub_story/game/audio/audio_144348c40.h"
#include "americas/src/sub_story/game/audio/audio_144348c50.h"
#include "americas/src/sub_story/game/audio/audio_144348c60.h"
#include "americas/src/sub_story/game/audio/audio_144348c70.h"
#include "americas/src/sub_story/game/audio/audio_144348c80.h"
#include "americas/src/sub_story/game/audio/audio_144348c90.h"
#include "americas/src/sub_story/game/audio/audio_144348cc0.h"
#include "americas/src/sub_story/game/audio/audio_144348cd0.h"
#include "americas/src/sub_story/game/audio/audio_144348ce0.h"
#include "americas/src/sub_story/game/audio/audio_144348cf0.h"
#include "americas/src/sub_story/game/audio/audio_144348d00.h"
#include "americas/src/sub_story/game/audio/audio_144348d10.h"
#include "americas/src/sub_story/game/audio/audio_144348d20.h"
#include "americas/src/sub_story/game/audio/audio_144348d30.h"
#include "americas/src/sub_story/game/audio/audio_144348d40.h"
#include "americas/src/sub_story/game/audio/audio_144348d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/system/system_1457e5f70.h"
#include "americas/src/sub_story/game/network/network_145810ac0.h"
#include "americas/src/sub_story/game/network/network_145810b20.h"
#include "americas/src/sub_story/game/network/network_145812720.h"
#include "americas/src/sub_story/game/network/network_145812780.h"
#include "americas/src/sub_story/game/system/system_145827c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14582a250.h"
#include "americas/src/sub_story/game/renderer/renderer_14582a2b0.h"
#include "americas/src/sub_story/game/network/network_145862710.h"
#include "americas/src/sub_story/game/network/network_1458627c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145878250.h"
#include "americas/src/sub_story/game/streaming/streaming_1458782b0.h"
#include "americas/src/sub_story/game/network/network_145879ef0.h"
#include "americas/src/sub_story/game/network/network_14587c4e0.h"
#include "americas/src/sub_story/game/network/network_145892420.h"
#include "americas/src/sub_story/game/renderer/renderer_145892480.h"
#include "americas/src/sub_story/game/network/network_145896eb0.h"
#include "americas/src/sub_story/game/network/network_145896f10.h"
#include "americas/src/sub_story/game/text/text_1458a76f0.h"
#include "americas/src/sub_story/game/text/text_1458a7760.h"
#include "americas/src/sub_story/game/audio/audio_1458a77d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458acb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458acb80.h"
#include "americas/src/sub_story/game/audio/audio_1458bcdc0.h"
#include "americas/src/sub_story/game/audio/audio_1458bce20.h"
#include "americas/src/sub_story/game/peds/peds_1458bfaa0.h"
#include "americas/src/sub_story/game/peds/peds_1458bfb10.h"
#include "americas/src/sub_story/game/peds/peds_1458bfb80.h"
#include "americas/src/sub_story/game/text/text_1458c86a0.h"
#include "americas/src/sub_story/game/text/text_1458c8780.h"
#include "americas/src/sub_story/game/stats/stats_1458dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb800.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb860.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb920.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb980.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eba40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebb60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebc20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901ef0.h"
#include "americas/src/sub_story/game/task/ai_1459292d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459347a0.h"
#include "americas/src/sub_story/game/animation/animation_145935320.h"
#include "americas/src/sub_story/game/network/network_14595d0c0.h"
#include "americas/src/sub_story/game/task/ai_14595d180.h"
#include "americas/src/sub_story/game/peds/peds_145961a20.h"
#include "americas/src/sub_story/game/animation/animation_14596ae40.h"
#include "americas/src/sub_story/game/animation/animation_14596aeb0.h"
#include "americas/src/sub_story/game/animation/animation_14596af40.h"
#include "americas/src/sub_story/game/animation/animation_14596afb0.h"
#include "americas/src/sub_story/game/animation/animation_14596b330.h"
#include "americas/src/sub_story/game/peds/peds_1459885e0.h"
#include "americas/src/sub_story/game/audio/audio_1459c0fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce720.h"
#include "americas/src/sub_story/game/peds/peds_1459e2d60.h"
#include "americas/src/sub_story/game/peds/peds_1459e7d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145a285e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ff50.h"
#include "americas/src/sub_story/game/scene/scene_145a381b0.h"
#include "americas/src/sub_story/game/stats/stats_145a3ba70.h"
#include "americas/src/sub_story/game/stats/stats_145a3bb00.h"
#include "americas/src/sub_story/game/stats/stats_145a3bb90.h"
#include "americas/src/sub_story/game/network/network_145a57d50.h"
#include "americas/src/sub_story/game/animation/animation_145a5e120.h"
#include "americas/src/sub_story/game/audio/audio_145a87060.h"
#include "americas/src/sub_story/game/network/network_145a9cf90.h"
#include "americas/src/sub_story/game/stats/stats_145aa9910.h"
#include "americas/src/sub_story/game/stats/stats_145aa99d0.h"
#include "americas/src/sub_story/game/stats/stats_145acaef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4210.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a230.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a290.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a350.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a400.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a410.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a460.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a520.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a530.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a590.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a650.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a720.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a780.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a790.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a820.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a830.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a840.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a880.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a890.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a940.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0aa00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0abb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ac30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ac60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ace0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ad40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ae00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0aed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0af40.h"
#include "americas/src/sub_story/game/network/network_145e0afa0.h"
#include "americas/src/sub_story/game/network/network_145e0b010.h"
#include "americas/src/sub_story/game/network/network_145e0b080.h"
#include "americas/src/sub_story/game/network/network_145e0b0f0.h"
#include "americas/src/sub_story/game/network/network_145e0b160.h"
#include "americas/src/sub_story/game/network/network_145e0b1d0.h"
#include "americas/src/sub_story/game/network/network_145e0b230.h"
#include "americas/src/sub_story/game/network/network_145e0b290.h"
#include "americas/src/sub_story/game/network/network_145e0b300.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b370.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b430.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b580.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b650.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b720.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b780.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b860.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b940.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ba10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0be20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0be80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c000.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c060.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c120.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0c1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0c240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0c2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0c300.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c360.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c430.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c500.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c560.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c640.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c720.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c780.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c880.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c960.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0caa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0cb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0cb80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0cbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ccd0.h"
#include "americas/src/sub_story/game/network/network_145e0cd40.h"
#include "americas/src/sub_story/game/network/network_145e0cda0.h"
#include "americas/src/sub_story/game/network/network_145e0ce00.h"
#include "americas/src/sub_story/game/network/network_145e0ce70.h"
#include "americas/src/sub_story/game/network/network_145e0cee0.h"
#include "americas/src/sub_story/game/network/network_145e0cf50.h"
#include "americas/src/sub_story/game/network/network_145e0cfc0.h"
#include "americas/src/sub_story/game/network/network_145e0d030.h"
#include "americas/src/sub_story/game/network/network_145e0d090.h"
#include "americas/src/sub_story/game/network/network_145e0d0f0.h"
#include "americas/src/sub_story/game/network/network_145e0d160.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d260.h"
#include "americas/src/sub_story/game/network/network_145e0d300.h"
#include "americas/src/sub_story/game/audio/audio_145f09e90.h"

int32_t sub_144345430(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10;
    uint128_t v7, v8;

    *(uint64_u *)&g_149fee540 = 0;
    *(uint8_t *)&g_149fee548 = 0;
    *(uint8_t *)&g_149fee550 = 0;
    atexit(sub_144348850);
    *(uint64_u *)&g_149aae590 = 0;
    atexit(sub_144348870);
    *(uint64_u *)&g_149aae598 = 0;
    atexit(sub_1443488b0);
    sub_141c45c40(&g_149aae5a0);
    atexit(sub_1443488f0);
    sub_145935320(&g_14a952378, 9);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aae5b8 = 0;
    *(uint64_u *)&g_149aae5c8 = 0;
    *(ptr_u *)&g_149aae5c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aae5e8 = (void *)sub_145a5e190;
    *(ptr_u *)&g_149aae5f8 = (void *)sub_145a5e120;
    *(ptr_u *)&g_149aae5d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aae5f8;
    *(ptr_u *)&g_149aae5d8 = (void *)sub_145a5e200;
    *(uint64_u *)&g_149aae5e0 = v1;
    *(ptr_u *)&g_149aae5f0 = (void *)&g_149aae5d8;
    *(ptr_u *)&g_149aae600 = (void *)&g_149aae5e8;
    *(uint64_u *)&g_149aae608 = 0x200000002;
    *(uint64_u *)&g_149aae610 = 0x33c228cf4a12d58d;
    atexit(sub_144348900);
    *(uint64_u *)&g_149fee528 = 0;
    *(uint8_t *)&g_149fee530 = 0;
    *(uint8_t *)&g_149fee538 = 0;
    atexit(sub_144348910);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aae628 = 0;
    *(uint64_u *)&g_149aae658 = 0;
    *(uint64_u *)&g_149aae678 = 0;
    *(uint64_u *)&g_149aae638 = 0;
    *(uint64_u *)&g_149aae648 = 0;
    *(uint64_u *)&g_149aae688 = 0;
    *(uint64_u *)&g_149aae698 = 0;
    *(uint64_u *)&g_149aae6a8 = 0;
    *(uint64_u *)&g_149aae6b8 = 0;
    *(uint64_u *)&g_149aae6c8 = 0;
    *(uint64_u *)&g_149aae6d8 = 0;
    *(uint64_u *)&g_149aae6e8 = 0;
    *(uint64_u *)&g_149aae6f8 = 0;
    *(uint64_u *)&g_149aae708 = 0;
    *(uint64_u *)&g_149aae718 = 0;
    *(uint64_u *)&g_149aae728 = 0;
    *(uint64_u *)&g_149aae738 = 0;
    *(ptr_u *)&g_149aae630 = (void *)sub_140004380;
    *(ptr_u *)&g_149aae768 = (void *)sub_145879fe0;
    *(ptr_u *)&g_149aae758 = (void *)sub_14596b430;
    *(ptr_u *)&g_149aae650 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae640 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae690 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae6a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae6b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae6c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae6d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae6e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae6f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae700 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae710 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae720 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae730 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aae740 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aae660 = (void *)sub_140004380;
    *(ptr_u *)&g_149aae778 = (void *)sub_1458627d0;
    *(ptr_u *)&g_149aae788 = (void *)sub_145e0a1e0;
    *(ptr_u *)&g_149aae798 = (void *)sub_145862780;
    *(ptr_u *)&g_149aae680 = (void *)sub_140004380;
    *(ptr_u *)&g_149aae748 = (void *)sub_14596b3e0;
    *(ptr_u *)&g_149aae7a8 = (void *)sub_145879f80;
    *(uint64_u *)&g_149aae750 = v2;
    *(ptr_u *)&g_149aae7b8 = (void *)sub_145e0a230;
    *(ptr_u *)&g_149aae7c8 = (void *)sub_14587a000;
    *(ptr_u *)&g_149aae770 = (void *)&g_149aae758;
    *(ptr_u *)&g_149aae7e8 = (void *)sub_141a1aeb0;
    *(ptr_u *)&g_149aae7d8 = (void *)sub_145879ef0;
    *(ptr_u *)&g_149aae760 = (void *)&g_149aae748;
    *(ptr_u *)&g_149aae790 = (void *)&g_149aae778;
    *(ptr_u *)&g_149aae7f8 = (void *)sub_14596b330;
    *(ptr_u *)&g_149aae808 = (void *)sub_145862710;
    *(ptr_u *)&g_149aae780 = (void *)&g_149aae768;
    *(ptr_u *)&g_149aae7b0 = (void *)&g_149aae798;
    *(ptr_u *)&g_149aae818 = (void *)sub_1459e7db0;
    *(ptr_u *)&g_149aae828 = (void *)sub_1459e7d20;
    *(ptr_u *)&g_149aae7a0 = (void *)&g_149aae788;
    *(ptr_u *)&g_149aae7d0 = (void *)&g_149aae7b8;
    *(ptr_u *)&g_149aae838 = (void *)sub_145e0a290;
    *(ptr_u *)&g_149aae848 = (void *)sub_145e0a2f0;
    *(ptr_u *)&g_149aae7c0 = (void *)&g_149aae7a8;
    *(ptr_u *)&g_149aae7f0 = (void *)&g_149aae7d8;
    *(ptr_u *)&g_149aae858 = (void *)sub_145e0a350;
    *(ptr_u *)&g_149aae868 = (void *)sub_1458acb90;
    *(ptr_u *)&g_149aae7e0 = (void *)&g_149aae7c8;
    *(ptr_u *)&g_149aae810 = (void *)&g_149aae7f8;
    *(ptr_u *)&g_149aae878 = (void *)sub_145929360;
    *(ptr_u *)&g_149aae888 = (void *)sub_145934830;
    *(ptr_u *)&g_149aae800 = (void *)&g_149aae7e8;
    *(ptr_u *)&g_149aae830 = (void *)&g_149aae818;
    *(ptr_u *)&g_149aae898 = (void *)sub_145934880;
    *(ptr_u *)&g_149aae8a8 = (void *)sub_1458acb20;
    *(ptr_u *)&g_149aae820 = (void *)&g_149aae808;
    *(ptr_u *)&g_149aae850 = (void *)&g_149aae838;
    *(ptr_u *)&g_149aae8b8 = (void *)sub_1459347a0;
    *(ptr_u *)&g_149aae8c8 = (void *)sub_141bdfc20;
    *(ptr_u *)&g_149aae840 = (void *)&g_149aae828;
    *(ptr_u *)&g_149aae870 = (void *)&g_149aae858;
    *(ptr_u *)&g_149aae8e8 = (void *)sub_1458ff770;
    *(ptr_u *)&g_149aae8d8 = (void *)sub_1459292d0;
    *(ptr_u *)&g_149aae860 = (void *)&g_149aae848;
    *(ptr_u *)&g_149aae890 = (void *)&g_149aae878;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aae8e8;
    *(ptr_u *)&g_149aae880 = (void *)&g_149aae868;
    *(ptr_u *)&g_149aae8b0 = (void *)&g_149aae898;
    *(ptr_u *)&g_149aae8a0 = (void *)&g_149aae888;
    *(ptr_u *)&g_149aae8d0 = (void *)&g_149aae8b8;
    *(ptr_u *)&g_149aae8c0 = (void *)&g_149aae8a8;
    *(ptr_u *)&g_149aae8f0 = (void *)&g_149aae8d8;
    *(ptr_u *)&g_149aae8e0 = (void *)&g_149aae8c8;
    *(uint64_u *)&g_149aae8f8 = 0x140020f6831;
    *(uint32_u *)&g_149aae900 = 0;
    *(ptr_u *)&g_149aae908 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae910 = 0x304e5787f4;
    *(uint32_u *)&g_149aae918 = 10;
    *(ptr_u *)&g_149aae920 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae928 = 0x30624c2d54;
    *(uint32_u *)&g_149aae930 = 11;
    *(ptr_u *)&g_149aae938 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae940 = 0x30255dbf29;
    *(uint32_u *)&g_149aae948 = 12;
    *(ptr_u *)&g_149aae950 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae958 = 0x304dd14853;
    *(uint32_u *)&g_149aae960 = 9;
    *(ptr_u *)&g_149aae968 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae970 = 0x30ecf30bca;
    *(uint32_u *)&g_149aae978 = 13;
    *(ptr_u *)&g_149aae980 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae988 = 0x130632710b0;
    *(uint32_u *)&g_149aae990 = 8;
    *(ptr_u *)&g_149aae998 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae9a0 = 0x50003d36db;
    *(uint32_u *)&g_149aae9a8 = 1;
    *(ptr_u *)&g_149aae9b0 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae9b8 = 0x4585117040f;
    *(uint32_u *)&g_149aae9c0 = 5;
    *(ptr_u *)&g_149aae9c8 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae9d0 = 0x308d556a53;
    *(uint32_u *)&g_149aae9d8 = 6;
    *(ptr_u *)&g_149aae9e0 = (void *)sub_144348930;
    *(uint64_u *)&g_149aae9e8 = 0x2a822167228;
    *(uint32_u *)&g_149aae9f0 = 2;
    *(ptr_u *)&g_149aae9f8 = (void *)sub_144348930;
    *(uint64_u *)&g_149aaea00 = 0xb046013124;
    *(uint32_u *)&g_149aaea08 = 21;
    *(ptr_u *)&g_149aaea10 = (void *)sub_140004870;
    *(uint64_u *)&g_149aaea18 = 0xc047ba930d;
    *(uint32_u *)&g_149aaea20 = 22;
    *(ptr_u *)&g_149aaea28 = (void *)sub_140004870;
    *(uint64_u *)&g_149aaea30 = 0xc03700e5a6;
    *(uint32_u *)&g_149aaea38 = 23;
    *(ptr_u *)&g_149aaea40 = (void *)sub_140004870;
    *(uint64_u *)&g_149aaea48 = 0xd0131b0867;
    *(uint32_u *)&g_149aaea50 = 20;
    *(ptr_u *)&g_149aaea58 = (void *)sub_140004870;
    *(uint64_u *)&g_149aaea60 = 0xd0c5be89a9;
    *(uint32_u *)&g_149aaea68 = 24;
    *(ptr_u *)&g_149aaea70 = (void *)sub_140004870;
    *(uint64_u *)&g_149aaea78 = 0xf0581f3496;
    *(uint32_u *)&g_149aaea80 = 25;
    *(ptr_u *)&g_149aaea88 = (void *)sub_140004870;
    *(uint64_u *)&g_149aaea90 = 0x13051f3a237;
    *(uint32_u *)&g_149aaea98 = 16;
    *(ptr_u *)&g_149aaeaa0 = (void *)sub_144348940;
    *(uint64_u *)&g_149aaeaa8 = 0x6070705690;
    *(uint32_u *)&g_149aaeab0 = 17;
    *(ptr_u *)&g_149aaeab8 = (void *)sub_144348930;
    *(uint64_u *)&g_149aaeac0 = 0x40ea21c5ed;
    *(uint32_u *)&g_149aaeac8 = 18;
    *(ptr_u *)&g_149aaead0 = (void *)sub_144348930;
    *(uint64_u *)&g_149aaead8 = 0x388d533669;
    *(uint32_u *)&g_149aaeae0 = 19;
    *(ptr_u *)&g_149aaeae8 = (void *)sub_144348930;
    *(uint64_u *)&g_149aaeaf0 = 0x4060697108;
    *(uint32_u *)&g_149aaeaf8 = 14;
    *(ptr_u *)&g_149aaeb00 = (void *)sub_144348950;
    *(uint64_u *)&g_149aaeb08 = 0xa017e082b7;
    *(uint32_u *)&g_149aaeb10 = 27;
    *(ptr_u *)&g_149aaeb18 = (void *)sub_140937b80;
    *(uint64_u *)&g_149aaeb20 = 0xb055375f43;
    *(uint32_u *)&g_149aaeb28 = 15;
    *(ptr_u *)&g_149aaeb30 = (void *)sub_144348950;
    *(uint64_u *)&g_149aaeb38 = 0x58dcc45cc3;
    *(uint32_u *)&g_149aaeb40 = 26;
    *(ptr_u *)&g_149aaeb48 = (void *)sub_144348950;
    *(uint64_u *)&g_149aaeb50 = 0x4b0c4e04a3b;
    *(uint32_u *)&g_149aaeb58 = 3;
    *(ptr_u *)&g_149aaeb60 = (void *)sub_144348930;
    *(uint64_u *)&g_149fee6d8 = 0xf02b10934c;
    *(uint32_u *)&g_149fee6e0 = 4;
    *(ptr_u *)&g_149fee6e8 = (void *)sub_144348930;
    *(uint64_u *)&g_149aaeb68 = 0xa0fddff561;
    *(uint32_u *)&g_149aaeb70 = 7;
    *(ptr_u *)&g_149aaeb78 = (void *)sub_144348930;
    sub_145f09e90(&g_149aaeb80, 5, 0x9cd57e46, 1, 2048, sub_1411977b0);
    sub_145f09e90(&g_149aaeb98, 6, 0x53178d4d, 1, 192, sub_141974e00);
    sub_145f09e90(&g_149aaebb8, 12, 0x84df6dd8, 0, 240, sub_141197710);
    sub_145f09e90(&g_149aaebd0, 8, 0xcce52e86, 1, 1344, sub_141197780);
    sub_145f09e90(&g_149aaebe8, 7, 0x58ddba5e, 1, 1872, sub_1419cd8e0);
    sub_145f09e90(&g_149aaec00, 11, 0x806eb4a5, 1, 208, sub_145827c90);
    sub_145f09e90(&g_149aaec18, 1, 0x5c93153b, 0, 1760, sub_144348960);
    sub_145f09e90(&g_149aaec30, 0, 0xe575f808, 0, 1760, sub_1443489a0);
    sub_145f09e90(&g_149aaec48, 2, 0x48076035, 0, 1776, sub_1443489e0);
    sub_145f09e90(&g_149aaec60, 3, 0x48103e2b, 0, 1792, sub_141197510);
    sub_145f09e90(&g_149aaec78, 4, 0xeed2904f, 0, 2048, sub_144348a20);
    sub_145f09e90(&g_149aaec90, 10, 0x11d9187b, 1, 1584, sub_1411977e0);
    sub_145f09e90(&g_149aaeca8, 9, 0xf0ccc8e6, 1, 1776, sub_141af2150);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aaecc0 = 0;
    *(uint64_u *)&g_149aaecd0 = 0;
    *(uint64_u *)&g_149aaecf0 = 0;
    *(ptr_u *)&g_149aaecc8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaecd8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaecf8 = (void *)sub_140004380;
    *(uint64_u *)&g_149aaed08 = v3;
    *(ptr_u *)&g_149aaed00 = (void *)sub_1459c1050;
    *(ptr_u *)&g_149aaed10 = (void *)sub_1459c10a0;
    *(ptr_u *)&g_149aaed18 = (void *)&g_149aaed00;
    *(ptr_u *)&g_149aaed20 = (void *)sub_1459c0fc0;
    *(ptr_u *)&g_149aaed28 = (void *)&g_149aaed10;
    *(ptr_u *)&g_149aaed30 = (void *)sub_145e0a3b0;
    *(ptr_u *)&g_149aaed38 = (void *)&g_149aaed20;
    *(ptr_u *)&g_149aaed40 = (void *)sub_145e0a400;
    *(ptr_u *)&g_149aaed48 = (void *)&g_149aaed30;
    *(ptr_u *)&g_149aaed50 = (void *)sub_145e0a410;
    *(ptr_u *)&g_149aaed58 = (void *)&g_149aaed40;
    *(ptr_u *)&g_149aaed60 = (void *)sub_145902390;
    *(ptr_u *)&g_149aaed68 = (void *)&g_149aaed50;
    *(ptr_u *)&g_149aaed70 = (void *)sub_1458ff880;
    *(ptr_u *)&g_149aaed78 = (void *)&g_149aaed60;
    *(ptr_u *)&g_149aaed80 = (void *)sub_145902310;
    *(ptr_u *)&g_149aaed88 = (void *)&g_149aaed70;
    *(ptr_u *)&g_149aaed90 = (void *)sub_1458ff830;
    *(ptr_u *)&g_149aaed98 = (void *)&g_149aaed80;
    *(ptr_u *)&g_149aaeda0 = (void *)sub_1459026d0;
    *(ptr_u *)&g_149aaeda8 = (void *)&g_149aaed90;
    *(ptr_u *)&g_149aaedb0 = (void *)sub_1459ce790;
    *(ptr_u *)&g_149aaedb8 = (void *)&g_149aaeda0;
    *(ptr_u *)&g_149aaedc0 = (void *)sub_145902650;
    *(ptr_u *)&g_149aaedc8 = (void *)&g_149aaedb0;
    *(ptr_u *)&g_149aaedd0 = (void *)sub_1459ce720;
    *(ptr_u *)&g_149aaedd8 = (void *)&g_149aaedc0;
    *(ptr_u *)&g_149aaede0 = (void *)sub_1459025e0;
    *(ptr_u *)&g_149aaede8 = (void *)&g_149aaedd0;
    *(ptr_u *)&g_149aaedf0 = (void *)sub_145e0a460;
    *(ptr_u *)&g_149aaedf8 = (void *)&g_149aaede0;
    *(ptr_u *)&g_149aaee00 = (void *)sub_145e0a4c0;
    *(ptr_u *)&g_149aaee08 = (void *)&g_149aaedf0;
    *(ptr_u *)&g_149aaee10 = (void *)sub_145e0a520;
    *(ptr_u *)&g_149aaee18 = (void *)&g_149aaee00;
    *(ptr_u *)&g_149aaee20 = (void *)sub_145e0a530;
    *(ptr_u *)&g_149aaee28 = (void *)&g_149aaee10;
    *(ptr_u *)&g_149aaee30 = (void *)sub_145e0a590;
    *(ptr_u *)&g_149aaee38 = (void *)&g_149aaee20;
    *(ptr_u *)&g_149aaee40 = (void *)sub_145e0a5f0;
    *(ptr_u *)&g_149aaee48 = (void *)&g_149aaee30;
    *(ptr_u *)&g_149aaee50 = (void *)sub_145e0a650;
    *(ptr_u *)&g_149aaee58 = (void *)&g_149aaee40;
    *(ptr_u *)&g_149aaee60 = (void *)sub_145e0a660;
    *(ptr_u *)&g_149aaee68 = (void *)&g_149aaee50;
    *(ptr_u *)&g_149aaee70 = (void *)sub_145e0a670;
    *(ptr_u *)&g_149aaee78 = (void *)&g_149aaee60;
    *(ptr_u *)&g_149aaee80 = (void *)sub_145e0a680;
    *(ptr_u *)&g_149aaee88 = (void *)&g_149aaee70;
    *(ptr_u *)&g_149aaee90 = (void *)sub_145e0a690;
    *(ptr_u *)&g_149aaee98 = (void *)&g_149aaee80;
    *(ptr_u *)&g_149aaeea0 = (void *)sub_145e0a6a0;
    *(ptr_u *)&g_149aaeea8 = (void *)&g_149aaee90;
    *(ptr_u *)&g_149aaeeb0 = (void *)sub_145e0a6b0;
    *(ptr_u *)&g_149aaeeb8 = (void *)&g_149aaeea0;
    *(ptr_u *)&g_149aaeec0 = (void *)sub_1458ff950;
    *(ptr_u *)&g_149aaeec8 = (void *)&g_149aaeeb0;
    *(ptr_u *)&g_149aaeed0 = (void *)sub_1458ff8d0;
    *(ptr_u *)&g_149aaeed8 = (void *)&g_149aaeec0;
    *(ptr_u *)&g_149aaeee0 = (void *)sub_145e0a6c0;
    *(ptr_u *)&g_149aaeee8 = (void *)&g_149aaeed0;
    *(ptr_u *)&g_149aaeef0 = (void *)sub_145e0a720;
    *(ptr_u *)&g_149aaeef8 = (void *)&g_149aaeee0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aaeef0;
    *(uint128_t *)&g_149fee560 = v_shuffle32x4(0, v_shuffle64x2(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), 1, 2), 0, 5, 2, 7);
    sub_141c45c40(&g_149aaef00);
    atexit(sub_144348a60);
    sub_145935320(&g_14abc3b60, 4);
    sub_141c45c40(&g_149aaef18);
    atexit(sub_144348a70);
    sub_145935320(&g_14abc3b50, 10);
    sub_141c45c40(&g_149aaef30);
    atexit(sub_144348a80);
    sub_141c45c40(&g_149aaef48);
    atexit(sub_144348a90);
    sub_141c45c40(&g_149aaef60);
    atexit(sub_144348aa0);
    sub_141c45c40(&g_149aaef78);
    atexit(sub_144348ab0);
    *(uint64_u *)&g_149aaefa0 = 0x7fc000007fc00000;
    *(uint64_u *)((void *)&g_149aaefa0 + 8) = 0x7fc000007fc00000;
    atexit(sub_144348ac0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aaf040 = 0;
    *(uint64_u *)&g_149aaf050 = 0;
    *(uint64_u *)&g_149aaefc0 = 0;
    *(uint64_u *)&g_149aaefd0 = 0;
    *(uint64_u *)&g_149aaefe0 = 0;
    *(uint64_u *)&g_149aaeff0 = 0;
    *(uint64_u *)&g_149aaf000 = 0;
    *(uint64_u *)&g_149aaf010 = 0;
    *(uint64_u *)&g_149aaf020 = 0;
    *(uint64_u *)&g_149aaf030 = 0;
    *(uint64_u *)&g_149aaf060 = 0;
    *(uint64_u *)&g_149aaf070 = 0;
    *(uint64_u *)&g_149aaf080 = 0;
    *(uint64_u *)&g_149aaf108 = 0;
    *(uint32_u *)&g_149aaf110 = 0;
    *(uint8_t *)&g_149aaf100 = 1;
    *(ptr_u *)&g_149aaefc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaefd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaefe8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaeff8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf028 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf038 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf078 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf088 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf048 = (void *)sub_144083ff0;
    *(ptr_u *)&g_149aaf0c0 = (void *)sub_145a382b0;
    *(ptr_u *)&g_149aaf0a0 = (void *)sub_145aa9980;
    *(ptr_u *)&g_149aaf008 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf018 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf068 = (void *)sub_140004380;
    *(v256_u *)&g_149aaf118 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149aaf058 = (void *)sub_144083fb0;
    *(ptr_u *)&g_149aaf0b0 = (void *)sub_145aa9910;
    *(ptr_u *)&g_149aaf0d0 = (void *)sub_145a38300;
    *(ptr_u *)&g_149aaf090 = (void *)sub_145e0a780;
    *(ptr_u *)&g_149aaf0e0 = (void *)sub_145a38220;
    *(uint64_u *)&g_149aaf098 = v4;
    *(ptr_u *)&g_149aaf0a8 = (void *)&g_149aaf090;
    *(ptr_u *)&g_149aaf0f0 = (void *)sub_145a381b0;
    *(ptr_u *)&g_149aaf0b8 = (void *)&g_149aaf0a0;
    *(ptr_u *)&g_149aaf0c8 = (void *)&g_149aaf0b0;
    *(ptr_u *)&g_149aaf0d8 = (void *)&g_149aaf0c0;
    *(ptr_u *)&g_149aaf0e8 = (void *)&g_149aaf0d0;
    *(ptr_u *)&g_149aaf0f8 = (void *)&g_149aaf0e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aaf0f0;
    atexit(sub_144348ae0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aaf138 = 0;
    *(uint64_u *)&g_149aaf148 = 0;
    *(uint64_u *)&g_149aaf4e8 = 0;
    *(uint64_u *)&g_149aaf4f8 = 0;
    *(uint64_u *)&g_149aaf530 = 0;
    *(uint64_u *)&g_149aaf540 = 0;
    *(uint64_u *)&g_149aaf508 = 0;
    *(uint64_u *)&g_149aaf518 = 0;
    *(ptr_u *)&g_149aaf510 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf520 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf158 = (void *)sub_145e0a790;
    *(ptr_u *)&g_149aaf178 = (void *)sub_145e0a7b0;
    *(ptr_u *)&g_149aaf168 = (void *)sub_145e0a7a0;
    *(ptr_u *)&g_149aaf140 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf150 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf4f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf500 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf170 = (void *)&g_149aaf158;
    *(ptr_u *)&g_149aaf188 = (void *)sub_145e0a7c0;
    *(ptr_u *)&g_149aaf198 = (void *)sub_145e0a7d0;
    *(ptr_u *)&g_149aaf538 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf190 = (void *)&g_149aaf178;
    *(ptr_u *)&g_149aaf1b8 = (void *)sub_145e0a7f0;
    *(ptr_u *)&g_149aaf1a8 = (void *)sub_145e0a7e0;
    *(ptr_u *)&g_149aaf548 = (void *)sub_140004380;
    *(uint64_u *)&g_149aaf160 = v5;
    *(ptr_u *)&g_149aaf1b0 = (void *)&g_149aaf198;
    *(ptr_u *)&g_149aaf1c8 = (void *)sub_145e0a800;
    *(ptr_u *)&g_149aaf1d8 = (void *)sub_145e0a810;
    *(ptr_u *)&g_149aaf550 = (void *)sub_145e0ac00;
    *(ptr_u *)&g_149aaf180 = (void *)&g_149aaf168;
    *(ptr_u *)&g_149aaf1d0 = (void *)&g_149aaf1b8;
    *(ptr_u *)&g_149aaf1f8 = (void *)sub_145e0a830;
    *(ptr_u *)&g_149aaf1e8 = (void *)sub_145e0a820;
    *(ptr_u *)&g_149aaf1a0 = (void *)&g_149aaf188;
    *(ptr_u *)&g_149aaf1f0 = (void *)&g_149aaf1d8;
    *(ptr_u *)&g_149aaf208 = (void *)sub_145e0a840;
    *(ptr_u *)&g_149aaf218 = (void *)sub_145e0a850;
    *(ptr_u *)&g_149aaf1c0 = (void *)&g_149aaf1a8;
    *(ptr_u *)&g_149aaf210 = (void *)&g_149aaf1f8;
    *(ptr_u *)&g_149aaf238 = (void *)sub_145e0a870;
    *(ptr_u *)&g_149aaf228 = (void *)sub_145e0a860;
    *(ptr_u *)&g_149aaf1e0 = (void *)&g_149aaf1c8;
    *(ptr_u *)&g_149aaf230 = (void *)&g_149aaf218;
    *(ptr_u *)&g_149aaf248 = (void *)sub_145e0a880;
    *(ptr_u *)&g_149aaf258 = (void *)sub_145e0a890;
    *(ptr_u *)&g_149aaf200 = (void *)&g_149aaf1e8;
    *(ptr_u *)&g_149aaf250 = (void *)&g_149aaf238;
    *(ptr_u *)&g_149aaf278 = (void *)sub_145e0a8a0;
    *(ptr_u *)&g_149aaf268 = (void *)sub_145a57de0;
    *(ptr_u *)&g_149aaf220 = (void *)&g_149aaf208;
    *(ptr_u *)&g_149aaf270 = (void *)&g_149aaf258;
    *(ptr_u *)&g_149aaf288 = (void *)sub_145a57e30;
    *(ptr_u *)&g_149aaf298 = (void *)sub_145a57d50;
    *(ptr_u *)&g_149aaf240 = (void *)&g_149aaf228;
    *(ptr_u *)&g_149aaf290 = (void *)&g_149aaf278;
    *(ptr_u *)&g_149aaf2b8 = (void *)sub_145e0a8c0;
    *(ptr_u *)&g_149aaf2a8 = (void *)sub_145e0a8b0;
    *(ptr_u *)&g_149aaf260 = (void *)&g_149aaf248;
    *(ptr_u *)&g_149aaf2b0 = (void *)&g_149aaf298;
    *(ptr_u *)&g_149aaf2c8 = (void *)sub_145e0a8d0;
    *(ptr_u *)&g_149aaf2d8 = (void *)sub_145e0a8e0;
    *(ptr_u *)&g_149aaf280 = (void *)&g_149aaf268;
    *(ptr_u *)&g_149aaf2d0 = (void *)&g_149aaf2b8;
    *(ptr_u *)&g_149aaf2f8 = (void *)sub_145e0a900;
    *(ptr_u *)&g_149aaf2e8 = (void *)sub_145e0a8f0;
    *(ptr_u *)&g_149aaf2a0 = (void *)&g_149aaf288;
    *(ptr_u *)&g_149aaf2f0 = (void *)&g_149aaf2d8;
    *(ptr_u *)&g_149aaf308 = (void *)sub_145e0a910;
    *(ptr_u *)&g_149aaf318 = (void *)sub_145e0a920;
    *(ptr_u *)&g_149aaf2c0 = (void *)&g_149aaf2a8;
    *(ptr_u *)&g_149aaf310 = (void *)&g_149aaf2f8;
    *(ptr_u *)&g_149aaf338 = (void *)sub_145892490;
    *(ptr_u *)&g_149aaf328 = (void *)sub_145e0a930;
    *(ptr_u *)&g_149aaf2e0 = (void *)&g_149aaf2c8;
    *(ptr_u *)&g_149aaf330 = (void *)&g_149aaf318;
    *(ptr_u *)&g_149aaf348 = (void *)sub_145892420;
    *(ptr_u *)&g_149aaf358 = (void *)sub_145e0a940;
    *(ptr_u *)&g_149aaf300 = (void *)&g_149aaf2e8;
    *(ptr_u *)&g_149aaf350 = (void *)&g_149aaf338;
    *(ptr_u *)&g_149aaf378 = (void *)sub_145e0aa00;
    *(ptr_u *)&g_149aaf368 = (void *)sub_145e0a9a0;
    *(ptr_u *)&g_149aaf320 = (void *)&g_149aaf308;
    *(ptr_u *)&g_149aaf370 = (void *)&g_149aaf358;
    *(ptr_u *)&g_149aaf388 = (void *)sub_145e0aa60;
    *(ptr_u *)&g_149aaf398 = (void *)sub_145e0aac0;
    *(ptr_u *)&g_149aaf340 = (void *)&g_149aaf328;
    *(ptr_u *)&g_149aaf390 = (void *)&g_149aaf378;
    *(ptr_u *)&g_149aaf3b8 = (void *)sub_145e0aae0;
    *(ptr_u *)&g_149aaf3a8 = (void *)sub_145e0aad0;
    *(ptr_u *)&g_149aaf360 = (void *)&g_149aaf348;
    *(ptr_u *)&g_149aaf3b0 = (void *)&g_149aaf398;
    *(ptr_u *)&g_149aaf3c8 = (void *)sub_145e0aaf0;
    *(ptr_u *)&g_149aaf3d8 = (void *)sub_145e0ab00;
    *(ptr_u *)&g_149aaf380 = (void *)&g_149aaf368;
    *(ptr_u *)&g_149aaf3d0 = (void *)&g_149aaf3b8;
    *(ptr_u *)&g_149aaf3f8 = (void *)sub_145e0ab20;
    *(ptr_u *)&g_149aaf3e8 = (void *)sub_145e0ab10;
    *(ptr_u *)&g_149aaf3a0 = (void *)&g_149aaf388;
    *(ptr_u *)&g_149aaf3f0 = (void *)&g_149aaf3d8;
    *(ptr_u *)&g_149aaf408 = (void *)sub_145e0ab30;
    *(ptr_u *)&g_149aaf418 = (void *)sub_145e0ab40;
    *(ptr_u *)&g_149aaf3c0 = (void *)&g_149aaf3a8;
    *(ptr_u *)&g_149aaf410 = (void *)&g_149aaf3f8;
    *(ptr_u *)&g_149aaf438 = (void *)sub_145e0ab60;
    *(ptr_u *)&g_149aaf428 = (void *)sub_145e0ab50;
    *(ptr_u *)&g_149aaf3e0 = (void *)&g_149aaf3c8;
    *(ptr_u *)&g_149aaf430 = (void *)&g_149aaf418;
    *(ptr_u *)&g_149aaf448 = (void *)sub_145e0ab70;
    *(ptr_u *)&g_149aaf458 = (void *)sub_145e0ab80;
    *(ptr_u *)&g_149aaf400 = (void *)&g_149aaf3e8;
    *(ptr_u *)&g_149aaf450 = (void *)&g_149aaf438;
    *(ptr_u *)&g_149aaf478 = (void *)sub_145a30060;
    *(ptr_u *)&g_149aaf468 = (void *)sub_145e0ab90;
    *(ptr_u *)&g_149aaf420 = (void *)&g_149aaf408;
    *(ptr_u *)&g_149aaf470 = (void *)&g_149aaf458;
    *(ptr_u *)&g_149aaf488 = (void *)sub_145e0aba0;
    *(ptr_u *)&g_149aaf498 = (void *)sub_145e0abb0;
    *(ptr_u *)&g_149aaf440 = (void *)&g_149aaf428;
    *(ptr_u *)&g_149aaf490 = (void *)&g_149aaf478;
    *(ptr_u *)&g_149aaf4b8 = (void *)sub_145e0abd0;
    *(ptr_u *)&g_149aaf4a8 = (void *)sub_145e0abc0;
    *(ptr_u *)&g_149aaf460 = (void *)&g_149aaf448;
    *(ptr_u *)&g_149aaf4b0 = (void *)&g_149aaf498;
    *(ptr_u *)&g_149aaf4c8 = (void *)sub_145e0abe0;
    *(ptr_u *)&g_149aaf4d8 = (void *)sub_145e0abf0;
    *(ptr_u *)&g_149aaf480 = (void *)&g_149aaf468;
    *(ptr_u *)&g_149aaf4d0 = (void *)&g_149aaf4b8;
    *(ptr_u *)&g_149aaf558 = (void *)&g_149aaf4d8;
    *(ptr_u *)&g_149aaf4a0 = (void *)&g_149aaf488;
    *(ptr_u *)&g_149aaf570 = (void *)sub_145e0ac20;
    *(ptr_u *)&g_149aaf578 = (void *)&g_149aaf560;
    *(ptr_u *)&g_149aaf4c0 = (void *)&g_149aaf4a8;
    *(ptr_u *)&g_149aaf580 = (void *)sub_145aa9a40;
    *(ptr_u *)&g_149aaf4e0 = (void *)&g_149aaf4c8;
    *(ptr_u *)&g_149aaf5b0 = (void *)sub_145961cb0;
    *(ptr_u *)&g_149aaf560 = (void *)sub_145e0ac10;
    *(ptr_u *)&g_149aaf568 = (void *)&g_149aaf550;
    *(ptr_u *)&g_149aaf5c0 = (void *)sub_145e0ac40;
    *(ptr_u *)&g_149aaf590 = (void *)sub_145aa99d0;
    *(ptr_u *)&g_149aaf598 = (void *)&g_149aaf580;
    *(ptr_u *)&g_149aaf588 = (void *)&g_149aaf570;
    *(ptr_u *)&g_149aaf5f0 = (void *)sub_145988800;
    *(ptr_u *)&g_149aaf5a0 = (void *)sub_145e0ac30;
    *(ptr_u *)&g_149aaf5b8 = (void *)&g_149aaf5a0;
    *(ptr_u *)&g_149aaf5a8 = (void *)&g_149aaf590;
    *(ptr_u *)&g_149aaf600 = (void *)sub_145988790;
    *(ptr_u *)&g_149aaf5d0 = (void *)sub_145e0ac50;
    *(ptr_u *)&g_149aaf5d8 = (void *)&g_149aaf5c0;
    *(ptr_u *)&g_149aaf5c8 = (void *)&g_149aaf5b0;
    *(ptr_u *)&g_149aaf630 = (void *)sub_145988990;
    *(ptr_u *)&g_149aaf5e0 = (void *)sub_145988870;
    *(ptr_u *)&g_149aaf5f8 = (void *)&g_149aaf5e0;
    *(ptr_u *)&g_149aaf5e8 = (void *)&g_149aaf5d0;
    *(ptr_u *)&g_149aaf640 = (void *)sub_1459886e0;
    *(ptr_u *)&g_149aaf610 = (void *)sub_145988930;
    *(ptr_u *)&g_149aaf618 = (void *)&g_149aaf600;
    *(ptr_u *)&g_149aaf608 = (void *)&g_149aaf5f0;
    *(ptr_u *)&g_149aaf670 = (void *)sub_145e0ac60;
    *(ptr_u *)&g_149aaf620 = (void *)sub_1459888c0;
    *(ptr_u *)&g_149aaf638 = (void *)&g_149aaf620;
    *(ptr_u *)&g_149aaf628 = (void *)&g_149aaf610;
    *(ptr_u *)&g_149aaf650 = (void *)sub_145988650;
    *(ptr_u *)&g_149aaf658 = (void *)&g_149aaf640;
    *(ptr_u *)&g_149aaf648 = (void *)&g_149aaf630;
    *(ptr_u *)&g_149aaf660 = (void *)sub_1459885e0;
    *(ptr_u *)&g_149aaf678 = (void *)&g_149aaf660;
    *(ptr_u *)&g_149aaf668 = (void *)&g_149aaf650;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aaf670;
    sub_141c45c40(&g_149aaf680);
    atexit(sub_144348af0);
    atexit(sub_144348b00);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aaf6a8 = 0;
    *(uint64_u *)&g_149aaf6b8 = 0;
    *(uint64_u *)&g_149aaf698 = 0;
    *(uint64_u *)&g_149aaf6d0 = 0;
    *(uint64_u *)&g_149aaf6e0 = 0;
    *(uint64_u *)&g_149aaf6f8 = 0;
    *(uint64_u *)&g_149aaf708 = 0;
    *(uint64_u *)&g_149aaf718 = 0;
    *(uint64_u *)&g_149aaf728 = 0;
    *(uint64_u *)&g_149aaf738 = 0;
    *(uint64_u *)&g_149aaf748 = 0;
    *(uint64_u *)&g_149aaf758 = 0;
    *(uint64_u *)&g_149aaf768 = 0;
    *(uint64_u *)&g_149aaf778 = 0;
    *(uint64_u *)&g_149aaf788 = 0;
    *(uint64_u *)&g_149aaf798 = 0;
    *(uint64_u *)&g_149aaf7a8 = 0;
    *(uint64_u *)&g_149aaf7b8 = 0;
    *(uint64_u *)&g_149aaf7c8 = 0;
    *(uint64_u *)&g_149aaf7d8 = 0;
    *(uint64_u *)&g_149aaf7e8 = 0;
    *(uint64_u *)&g_149aaf7f8 = 0;
    *(uint64_u *)&g_149aaf808 = 0;
    *(uint64_u *)&g_149aaf818 = 0;
    *(uint64_u *)&g_149aaf828 = 0;
    *(uint64_u *)&g_149aaf838 = 0;
    *(uint64_u *)&g_149aaf848 = 0;
    *(ptr_u *)&g_149aaf6a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aaf6d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf6e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf700 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf710 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf720 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf730 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf740 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf750 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf760 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf770 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf780 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf790 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf7a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf7b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf7c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf7d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf7e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf7f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf800 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf810 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf820 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf830 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf840 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aaf850 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aaf6b0 = (void *)sub_144084070;
    *(ptr_u *)&g_149aaf868 = (void *)sub_1458dd250;
    *(ptr_u *)&g_149aaf878 = (void *)sub_1458dd1e0;
    *(ptr_u *)&g_149aaf6c0 = (void *)sub_144084030;
    *(ptr_u *)&g_149aaf888 = (void *)sub_1458dd170;
    *(ptr_u *)&g_149aaf898 = (void *)sub_145e0acd0;
    *(ptr_u *)&g_149aaf858 = (void *)sub_145e0acc0;
    *(ptr_u *)&g_149aaf8a8 = (void *)sub_1457d2e60;
    *(ptr_u *)&g_149aaf8b8 = (void *)sub_145acaf70;
    *(uint64_u *)&g_149aaf860 = v6;
    *(ptr_u *)&g_149aaf870 = (void *)&g_149aaf858;
    *(ptr_u *)&g_149aaf8c8 = (void *)sub_145acaef0;
    *(ptr_u *)&g_149aaf8d8 = (void *)sub_145e0ace0;
    *(ptr_u *)&g_149aaf880 = (void *)&g_149aaf868;
    *(ptr_u *)&g_149aaf890 = (void *)&g_149aaf878;
    *(ptr_u *)&g_149aaf8e8 = (void *)sub_145e0ad40;
    *(ptr_u *)&g_149aaf8f8 = (void *)sub_1459e2d60;
    *(ptr_u *)&g_149aaf8a0 = (void *)&g_149aaf888;
    *(ptr_u *)&g_149aaf8b0 = (void *)&g_149aaf898;
    *(ptr_u *)&g_149aaf908 = (void *)sub_145e0ada0;
    *(ptr_u *)&g_149aaf918 = (void *)sub_1458bce30;
    *(ptr_u *)&g_149aaf8c0 = (void *)&g_149aaf8a8;
    *(ptr_u *)&g_149aaf8d0 = (void *)&g_149aaf8b8;
    *(ptr_u *)&g_149aaf928 = (void *)sub_1458bcdc0;
    *(ptr_u *)&g_149aaf938 = (void *)sub_145ad4280;
    *(ptr_u *)&g_149aaf8e0 = (void *)&g_149aaf8c8;
    *(ptr_u *)&g_149aaf8f0 = (void *)&g_149aaf8d8;
    *(ptr_u *)&g_149aaf948 = (void *)sub_145ad4210;
    *(ptr_u *)&g_149aaf958 = (void *)sub_145e0ae00;
    *(ptr_u *)&g_149aaf900 = (void *)&g_149aaf8e8;
    *(ptr_u *)&g_149aaf910 = (void *)&g_149aaf8f8;
    *(ptr_u *)&g_149aaf968 = (void *)sub_1458dd120;
    *(ptr_u *)&g_149aaf978 = (void *)sub_1458dd080;
    *(ptr_u *)&g_149aaf920 = (void *)&g_149aaf908;
    *(ptr_u *)&g_149aaf930 = (void *)&g_149aaf918;
    *(ptr_u *)&g_149aaf988 = (void *)sub_145a3ba70;
    *(ptr_u *)&g_149aaf998 = (void *)sub_145a3bb00;
    *(ptr_u *)&g_149aaf940 = (void *)&g_149aaf928;
    *(ptr_u *)&g_149aaf950 = (void *)&g_149aaf938;
    *(ptr_u *)&g_149aaf9a8 = (void *)sub_145a3bb90;
    *(ptr_u *)&g_149aaf9b8 = (void *)sub_145e0ae70;
    *(ptr_u *)&g_149aaf960 = (void *)&g_149aaf948;
    *(ptr_u *)&g_149aaf970 = (void *)&g_149aaf958;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aaf9b8;
    *(ptr_u *)&g_149aaf980 = (void *)&g_149aaf968;
    *(ptr_u *)&g_149aaf990 = (void *)&g_149aaf978;
    *(ptr_u *)&g_149aaf9a0 = (void *)&g_149aaf988;
    *(ptr_u *)&g_149aaf9b0 = (void *)&g_149aaf998;
    *(ptr_u *)&g_149aaf9c0 = (void *)&g_149aaf9a8;
    sub_141c45c40(&g_149fee668);
    atexit(sub_144348b20);
    sub_141c45c40(&g_149aaf9c8);
    atexit(sub_144348b30);
    sub_141c45c40(&g_149aaf9e0);
    atexit(sub_144348b40);
    sub_141c45c40(&g_149aaf9f8);
    atexit(sub_144348b50);
    sub_141c45c40(&g_149aafa10);
    atexit(sub_144348b60);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)&g_149aafa30 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), 0x7f7fffff, 0, 1, 4, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    sub_141c45c40(&g_149aafa40);
    atexit(sub_144348b70);
    sub_141c45c40(&g_149aafa58);
    atexit(sub_144348b80);
    sub_141c45c40(&g_149aafa70);
    atexit(sub_144348b90);
    sub_141c45c40(&g_149aafa88);
    atexit(sub_144348ba0);
    sub_141c45c40(&g_149aafaa0);
    atexit(sub_144348bb0);
    sub_141c45c40(&g_149aafab8);
    atexit(sub_144348bc0);
    sub_141c45c40(&g_149aafad0);
    atexit(sub_144348bd0);
    sub_141c45c40(&g_149aafaf0);
    atexit(sub_144348be0);
    sub_141c45c40(&g_149aafb08);
    atexit(sub_144348bf0);
    sub_141c45c40(&g_149aafb20);
    atexit(sub_144348c00);
    sub_141c45c40(&g_149aafb38);
    atexit(sub_144348c10);
    sub_141c45c40(&g_149aafb50);
    atexit(sub_144348c20);
    sub_141c45c40(&g_149aafb68);
    atexit(sub_144348c30);
    sub_141c45c40(&g_149aafb80);
    atexit(sub_144348c40);
    sub_141c45c40(&g_149aafb98);
    atexit(sub_144348c50);
    sub_141c45c40(&g_149aafbb0);
    atexit(sub_144348c60);
    sub_141c45c40(&g_149aafbc8);
    atexit(sub_144348c70);
    sub_141c45c40(&g_149fee680);
    atexit(sub_144348c80);
    *(uint64_u *)&g_149aafbe0 = 0;
    atexit(sub_144348c90);
    sub_141c45c40(&g_149aafbe8);
    atexit(sub_144348cc0);
    sub_141c45c40(&g_149aafc00);
    atexit(sub_144348cd0);
    sub_141c45c40(&g_149aafc18);
    atexit(sub_144348ce0);
    sub_141c45c40(&g_149aafc30);
    atexit(sub_144348cf0);
    sub_141c45c40(&g_149aafc48);
    atexit(sub_144348d00);
    sub_141c45c40(&g_149aafc60);
    atexit(sub_144348d10);
    sub_141c45c40(&g_149aafc78);
    atexit(sub_144348d20);
    sub_141c45c40(&g_149aafc90);
    atexit(sub_144348d30);
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149aafd38 = (void *)sub_145e0aed0;
    *(ptr_u *)&g_149aafd48 = (void *)sub_14595d2b0;
    *(ptr_u *)&g_149aafd58 = (void *)sub_14595d1f0;
    *(ptr_u *)&g_149aafd50 = (void *)&g_149aafd38;
    *(ptr_u *)&g_149aafd68 = (void *)sub_145812790;
    *(ptr_u *)&g_149aafd78 = (void *)sub_145812730;
    *(ptr_u *)&g_149aafd70 = (void *)&g_149aafd58;
    *(ptr_u *)&g_149aafd88 = (void *)sub_145e0aee0;
    *(ptr_u *)&g_149aafd98 = (void *)sub_145e0af40;
    *(uint64_u *)&g_149aafd40 = v10;
    *(ptr_u *)&g_149aafd90 = (void *)&g_149aafd78;
    *(ptr_u *)&g_149aafda8 = (void *)sub_145e0afa0;
    *(ptr_u *)&g_149aafdb8 = (void *)sub_145e0b010;
    *(ptr_u *)&g_149aafd60 = (void *)&g_149aafd48;
    *(ptr_u *)&g_149aafdb0 = (void *)&g_149aafd98;
    *(ptr_u *)&g_149aafdc8 = (void *)sub_145e0b080;
    *(ptr_u *)&g_149aafdd8 = (void *)sub_145e0b0f0;
    *(ptr_u *)&g_149aafd80 = (void *)&g_149aafd68;
    *(ptr_u *)&g_149aafdd0 = (void *)&g_149aafdb8;
    *(ptr_u *)&g_149aafde8 = (void *)sub_145e0b160;
    *(ptr_u *)&g_149aafdf8 = (void *)sub_145e0b1d0;
    *(ptr_u *)&g_149aafda0 = (void *)&g_149aafd88;
    *(ptr_u *)&g_149aafdf0 = (void *)&g_149aafdd8;
    *(ptr_u *)&g_149aafe08 = (void *)sub_145e0b230;
    *(ptr_u *)&g_149aafe18 = (void *)sub_145e0b290;
    *(ptr_u *)&g_149aafdc0 = (void *)&g_149aafda8;
    *(ptr_u *)&g_149aafe10 = (void *)&g_149aafdf8;
    *(ptr_u *)&g_149aafe28 = (void *)sub_145e0b300;
    *(ptr_u *)&g_149aafe38 = (void *)sub_14582a250;
    *(ptr_u *)&g_149aafde0 = (void *)&g_149aafdc8;
    *(ptr_u *)&g_149aafe30 = (void *)&g_149aafe18;
    *(ptr_u *)&g_149aafe48 = (void *)sub_145e0b370;
    *(ptr_u *)&g_149aafe58 = (void *)sub_145e0b3d0;
    *(ptr_u *)&g_149aafe00 = (void *)&g_149aafde8;
    *(ptr_u *)&g_149aafe50 = (void *)&g_149aafe38;
    *(ptr_u *)&g_149aafe68 = (void *)sub_145e0b430;
    *(ptr_u *)&g_149aafe78 = (void *)sub_145e0b4a0;
    *(ptr_u *)&g_149aafe20 = (void *)&g_149aafe08;
    *(ptr_u *)&g_149aafe70 = (void *)&g_149aafe58;
    *(ptr_u *)&g_149aafe88 = (void *)sub_145e0b510;
    *(ptr_u *)&g_149aafe98 = (void *)sub_145e0b580;
    *(ptr_u *)&g_149aafe40 = (void *)&g_149aafe28;
    *(ptr_u *)&g_149aafe90 = (void *)&g_149aafe78;
    *(ptr_u *)&g_149aafea8 = (void *)sub_145e0b5f0;
    *(ptr_u *)&g_149aafeb8 = (void *)sub_145e0b650;
    *(ptr_u *)&g_149aafe60 = (void *)&g_149aafe48;
    *(ptr_u *)&g_149aafeb0 = (void *)&g_149aafe98;
    *(ptr_u *)&g_149aafec8 = (void *)sub_14582a2b0;
    *(ptr_u *)&g_149aafed8 = (void *)sub_145e0b6c0;
    *(ptr_u *)&g_149aafe80 = (void *)&g_149aafe68;
    *(ptr_u *)&g_149aafed0 = (void *)&g_149aafeb8;
    *(ptr_u *)&g_149aafee8 = (void *)sub_145e0b720;
    *(ptr_u *)&g_149aafef8 = (void *)sub_145e0b780;
    *(ptr_u *)&g_149aafea0 = (void *)&g_149aafe88;
    *(ptr_u *)&g_149aafef0 = (void *)&g_149aafed8;
    *(ptr_u *)&g_149aaff08 = (void *)sub_145e0b7f0;
    *(ptr_u *)&g_149aaff18 = (void *)sub_145e0b860;
    *(ptr_u *)&g_149aafec0 = (void *)&g_149aafea8;
    *(ptr_u *)&g_149aaff10 = (void *)&g_149aafef8;
    *(ptr_u *)&g_149aaff28 = (void *)sub_145e0b8d0;
    *(ptr_u *)&g_149aaff38 = (void *)sub_145e0b940;
    *(ptr_u *)&g_149aafee0 = (void *)&g_149aafec8;
    *(ptr_u *)&g_149aaff30 = (void *)&g_149aaff18;
    *(ptr_u *)&g_149aaff48 = (void *)sub_145e0b9a0;
    *(ptr_u *)&g_149aaff58 = (void *)sub_1458782c0;
    *(ptr_u *)&g_149aaff00 = (void *)&g_149aafee8;
    *(ptr_u *)&g_149aaff50 = (void *)&g_149aaff38;
    *(ptr_u *)&g_149aaff68 = (void *)sub_145878250;
    *(ptr_u *)&g_149aaff78 = (void *)sub_145e0ba10;
    *(ptr_u *)&g_149aaff20 = (void *)&g_149aaff08;
    *(ptr_u *)&g_149aaff70 = (void *)&g_149aaff58;
    *(ptr_u *)&g_149aaff88 = (void *)sub_145e0ba80;
    *(ptr_u *)&g_149aaff98 = (void *)sub_145e0baf0;
    *(ptr_u *)&g_149aaff40 = (void *)&g_149aaff28;
    *(ptr_u *)&g_149aaff90 = (void *)&g_149aaff78;
    *(ptr_u *)&g_149aaffa8 = (void *)sub_145e0bb60;
    *(ptr_u *)&g_149aaffb8 = (void *)sub_145e0bbd0;
    *(ptr_u *)&g_149aaff60 = (void *)&g_149aaff48;
    *(ptr_u *)&g_149aaffb0 = (void *)&g_149aaff98;
    *(ptr_u *)&g_149aaffc8 = (void *)sub_145e0bc30;
    *(ptr_u *)&g_149aaffd8 = (void *)sub_1457e5f80;
    *(ptr_u *)&g_149aaff80 = (void *)&g_149aaff68;
    *(ptr_u *)&g_149aaffd0 = (void *)&g_149aaffb8;
    *(ptr_u *)&g_149aaffe8 = (void *)sub_1458eb810;
    *(ptr_u *)&g_149aafff8 = (void *)sub_1458eb7a0;
    *(ptr_u *)&g_149aaffa0 = (void *)&g_149aaff88;
    *(ptr_u *)&g_149aafff0 = (void *)&g_149aaffd8;
    *(ptr_u *)&g_149ab0008 = (void *)sub_145e0bca0;
    *(ptr_u *)&g_149ab0018 = (void *)sub_145e0bd00;
    *(ptr_u *)&g_149aaffc0 = (void *)&g_149aaffa8;
    *(ptr_u *)&g_149ab0010 = (void *)&g_149aafff8;
    *(ptr_u *)&g_149ab0028 = (void *)sub_1458eb8d0;
    *(ptr_u *)&g_149ab0038 = (void *)sub_1458eb860;
    *(ptr_u *)&g_149aaffe0 = (void *)&g_149aaffc8;
    *(ptr_u *)&g_149ab0030 = (void *)&g_149ab0018;
    *(ptr_u *)&g_149ab0048 = (void *)sub_145e0bd60;
    *(ptr_u *)&g_149ab0058 = (void *)sub_145e0bdc0;
    *(ptr_u *)&g_149ab0000 = (void *)&g_149aaffe8;
    *(ptr_u *)&g_149ab0050 = (void *)&g_149ab0038;
    *(ptr_u *)&g_149ab0068 = (void *)sub_1458eb990;
    *(ptr_u *)&g_149ab0078 = (void *)sub_1458eb920;
    *(ptr_u *)&g_149ab0020 = (void *)&g_149ab0008;
    *(ptr_u *)&g_149ab0070 = (void *)&g_149ab0058;
    *(ptr_u *)&g_149ab0088 = (void *)sub_145e0be20;
    *(ptr_u *)&g_149ab0098 = (void *)sub_145e0be80;
    *(ptr_u *)&g_149ab0040 = (void *)&g_149ab0028;
    *(ptr_u *)&g_149ab0090 = (void *)&g_149ab0078;
    *(ptr_u *)&g_149ab00a8 = (void *)sub_1458eba50;
    *(ptr_u *)&g_149ab00b8 = (void *)sub_1458eb9e0;
    *(ptr_u *)&g_149ab0060 = (void *)&g_149ab0048;
    *(ptr_u *)&g_149ab00b0 = (void *)&g_149ab0098;
    *(ptr_u *)&g_149ab00c8 = (void *)sub_145e0bee0;
    *(ptr_u *)&g_149ab00d8 = (void *)sub_145e0bf40;
    *(ptr_u *)&g_149ab0080 = (void *)&g_149ab0068;
    *(ptr_u *)&g_149ab00d0 = (void *)&g_149ab00b8;
    *(ptr_u *)&g_149ab00e8 = (void *)sub_1458ebb10;
    *(ptr_u *)&g_149ab00f8 = (void *)sub_1458ebaa0;
    *(ptr_u *)&g_149ab00a0 = (void *)&g_149ab0088;
    *(ptr_u *)&g_149ab00f0 = (void *)&g_149ab00d8;
    *(ptr_u *)&g_149ab0108 = (void *)sub_145e0bfa0;
    *(ptr_u *)&g_149ab0118 = (void *)sub_145e0c000;
    *(ptr_u *)&g_149ab00c0 = (void *)&g_149ab00a8;
    *(ptr_u *)&g_149ab0110 = (void *)&g_149ab00f8;
    *(ptr_u *)&g_149ab0128 = (void *)sub_1458ebbd0;
    *(ptr_u *)&g_149ab0138 = (void *)sub_1458ebb60;
    *(ptr_u *)&g_149ab00e0 = (void *)&g_149ab00c8;
    *(ptr_u *)&g_149ab0130 = (void *)&g_149ab0118;
    *(ptr_u *)&g_149ab0148 = (void *)sub_145e0c060;
    *(ptr_u *)&g_149ab0158 = (void *)sub_145e0c0c0;
    *(ptr_u *)&g_149ab0100 = (void *)&g_149ab00e8;
    *(ptr_u *)&g_149ab0150 = (void *)&g_149ab0138;
    *(ptr_u *)&g_149ab0168 = (void *)sub_1458ebc90;
    *(ptr_u *)&g_149ab0178 = (void *)sub_1458ebc20;
    *(ptr_u *)&g_149ab0120 = (void *)&g_149ab0108;
    *(ptr_u *)&g_149ab0170 = (void *)&g_149ab0158;
    *(ptr_u *)&g_149ab0188 = (void *)sub_145e0c120;
    *(ptr_u *)&g_149ab0198 = (void *)sub_145e0c180;
    *(ptr_u *)&g_149ab0140 = (void *)&g_149ab0128;
    *(ptr_u *)&g_149ab0190 = (void *)&g_149ab0178;
    *(ptr_u *)&g_149ab01a8 = (void *)sub_1458ffb10;
    *(ptr_u *)&g_149ab01b8 = (void *)sub_1458ffaa0;
    *(ptr_u *)&g_149ab0160 = (void *)&g_149ab0148;
    *(ptr_u *)&g_149ab01b0 = (void *)&g_149ab0198;
    *(ptr_u *)&g_149ab01c8 = (void *)sub_145e0c1e0;
    *(ptr_u *)&g_149ab01d8 = (void *)sub_145e0c240;
    *(ptr_u *)&g_149ab0180 = (void *)&g_149ab0168;
    *(ptr_u *)&g_149ab01d0 = (void *)&g_149ab01b8;
    *(ptr_u *)&g_149ab01e8 = (void *)sub_1458ffbe0;
    *(ptr_u *)&g_149ab01f8 = (void *)sub_1458ffb70;
    *(ptr_u *)&g_149ab01a0 = (void *)&g_149ab0188;
    *(ptr_u *)&g_149ab01f0 = (void *)&g_149ab01d8;
    *(ptr_u *)&g_149ab0208 = (void *)sub_145e0c2a0;
    *(ptr_u *)&g_149ab0218 = (void *)sub_145e0c300;
    *(ptr_u *)&g_149ab01c0 = (void *)&g_149ab01a8;
    *(ptr_u *)&g_149ab0210 = (void *)&g_149ab01f8;
    *(ptr_u *)&g_149ab0228 = (void *)sub_145e0c360;
    *(ptr_u *)&g_149ab0238 = (void *)sub_1458c8790;
    *(ptr_u *)&g_149ab01e0 = (void *)&g_149ab01c8;
    *(ptr_u *)&g_149ab0230 = (void *)&g_149ab0218;
    *(ptr_u *)&g_149ab0248 = (void *)sub_1458c8720;
    *(ptr_u *)&g_149ab0258 = (void *)sub_145a28660;
    *(ptr_u *)&g_149ab0200 = (void *)&g_149ab01e8;
    *(ptr_u *)&g_149ab0250 = (void *)&g_149ab0238;
    *(ptr_u *)&g_149ab0268 = (void *)sub_1458c86a0;
    *(ptr_u *)&g_149ab0278 = (void *)sub_145e0c3c0;
    *(ptr_u *)&g_149ab0220 = (void *)&g_149ab0208;
    *(ptr_u *)&g_149ab0270 = (void *)&g_149ab0258;
    *(ptr_u *)&g_149ab0288 = (void *)sub_145a285e0;
    *(ptr_u *)&g_149ab0298 = (void *)sub_145e0c430;
    *(ptr_u *)&g_149ab0240 = (void *)&g_149ab0228;
    *(ptr_u *)&g_149ab0290 = (void *)&g_149ab0278;
    *(ptr_u *)&g_149ab02a8 = (void *)sub_14587c550;
    *(ptr_u *)&g_149ab02b8 = (void *)sub_14587c4e0;
    *(ptr_u *)&g_149ab0260 = (void *)&g_149ab0248;
    *(ptr_u *)&g_149ab02b0 = (void *)&g_149ab0298;
    *(ptr_u *)&g_149ab02c8 = (void *)sub_145e0c4a0;
    *(ptr_u *)&g_149ab02d8 = (void *)sub_145e0c500;
    *(ptr_u *)&g_149ab0280 = (void *)&g_149ab0268;
    *(ptr_u *)&g_149ab02d0 = (void *)&g_149ab02b8;
    *(ptr_u *)&g_149ab02e8 = (void *)sub_145e0c560;
    *(ptr_u *)&g_149ab02f8 = (void *)sub_145e0c5d0;
    *(ptr_u *)&g_149ab02a0 = (void *)&g_149ab0288;
    *(ptr_u *)&g_149ab02f0 = (void *)&g_149ab02d8;
    *(ptr_u *)&g_149ab0308 = (void *)sub_145e0c640;
    *(ptr_u *)&g_149ab0318 = (void *)sub_145e0c6b0;
    *(ptr_u *)&g_149ab02c0 = (void *)&g_149ab02a8;
    *(ptr_u *)&g_149ab0310 = (void *)&g_149ab02f8;
    *(ptr_u *)&g_149ab0328 = (void *)sub_145e0c720;
    *(ptr_u *)&g_149ab0338 = (void *)sub_145e0c780;
    *(ptr_u *)&g_149ab02e0 = (void *)&g_149ab02c8;
    *(ptr_u *)&g_149ab0330 = (void *)&g_149ab0318;
    *(ptr_u *)&g_149ab0348 = (void *)sub_145e0c7f0;
    *(ptr_u *)&g_149ab0358 = (void *)sub_1458a77e0;
    *(ptr_u *)&g_149ab0300 = (void *)&g_149ab02e8;
    *(ptr_u *)&g_149ab0350 = (void *)&g_149ab0338;
    *(ptr_u *)&g_149ab0368 = (void *)sub_1458a7770;
    *(ptr_u *)&g_149ab0378 = (void *)sub_14596aec0;
    *(ptr_u *)&g_149ab0320 = (void *)&g_149ab0308;
    *(ptr_u *)&g_149ab0370 = (void *)&g_149ab0358;
    *(ptr_u *)&g_149ab0388 = (void *)sub_1458a76f0;
    *(ptr_u *)&g_149ab0398 = (void *)sub_145e0c880;
    *(ptr_u *)&g_149ab0340 = (void *)&g_149ab0328;
    *(ptr_u *)&g_149ab0390 = (void *)&g_149ab0378;
    *(ptr_u *)&g_149ab03a8 = (void *)sub_145e0c8f0;
    *(ptr_u *)&g_149ab03b8 = (void *)sub_14596ae40;
    *(ptr_u *)&g_149ab0360 = (void *)&g_149ab0348;
    *(ptr_u *)&g_149ab03b0 = (void *)&g_149ab0398;
    *(ptr_u *)&g_149ab03c8 = (void *)sub_145e0c960;
    *(ptr_u *)&g_149ab03d8 = (void *)sub_145e0c9d0;
    *(ptr_u *)&g_149ab0380 = (void *)&g_149ab0368;
    *(ptr_u *)&g_149ab03d0 = (void *)&g_149ab03b8;
    *(ptr_u *)&g_149ab03e8 = (void *)sub_145896f20;
    *(ptr_u *)&g_149ab03f8 = (void *)sub_145896eb0;
    *(ptr_u *)&g_149ab03a0 = (void *)&g_149ab0388;
    *(ptr_u *)&g_149ab03f0 = (void *)&g_149ab03d8;
    *(ptr_u *)&g_149ab0408 = (void *)sub_145e0ca40;
    *(ptr_u *)&g_149ab0418 = (void *)sub_145e0caa0;
    *(ptr_u *)&g_149ab03c0 = (void *)&g_149ab03a8;
    *(ptr_u *)&g_149ab0410 = (void *)&g_149ab03f8;
    *(ptr_u *)&g_149ab0428 = (void *)sub_145e0cb10;
    *(ptr_u *)&g_149ab0438 = (void *)sub_1458bfb90;
    *(ptr_u *)&g_149ab03e0 = (void *)&g_149ab03c8;
    *(ptr_u *)&g_149ab0430 = (void *)&g_149ab0418;
    *(ptr_u *)&g_149ab0448 = (void *)sub_1458bfb20;
    *(ptr_u *)&g_149ab0458 = (void *)sub_14596afc0;
    *(ptr_u *)&g_149ab0400 = (void *)&g_149ab03e8;
    *(ptr_u *)&g_149ab0450 = (void *)&g_149ab0438;
    *(ptr_u *)&g_149ab0468 = (void *)sub_1458bfaa0;
    *(ptr_u *)&g_149ab0478 = (void *)sub_145e0cb80;
    *(ptr_u *)&g_149ab0420 = (void *)&g_149ab0408;
    *(ptr_u *)&g_149ab0470 = (void *)&g_149ab0458;
    *(ptr_u *)&g_149ab0488 = (void *)sub_145e0cbf0;
    *(ptr_u *)&g_149ab0498 = (void *)sub_14596af40;
    *(ptr_u *)&g_149ab0440 = (void *)&g_149ab0428;
    *(ptr_u *)&g_149ab0490 = (void *)&g_149ab0478;
    *(ptr_u *)&g_149ab04a8 = (void *)sub_145e0cc60;
    *(ptr_u *)&g_149ab04b8 = (void *)sub_145e0ccd0;
    *(ptr_u *)&g_149ab0460 = (void *)&g_149ab0448;
    *(ptr_u *)&g_149ab04b0 = (void *)&g_149ab0498;
    *(ptr_u *)&g_149ab04c8 = (void *)sub_145810b30;
    *(ptr_u *)&g_149ab04d8 = (void *)sub_145810ad0;
    *(ptr_u *)&g_149ab0480 = (void *)&g_149ab0468;
    *(ptr_u *)&g_149ab04d0 = (void *)&g_149ab04b8;
    *(ptr_u *)&g_149ab04e8 = (void *)sub_145e0cd40;
    *(ptr_u *)&g_149ab04f8 = (void *)sub_145e0cda0;
    *(ptr_u *)&g_149ab04a0 = (void *)&g_149ab0488;
    *(ptr_u *)&g_149ab04f0 = (void *)&g_149ab04d8;
    *(ptr_u *)&g_149ab0508 = (void *)sub_145e0ce00;
    *(ptr_u *)&g_149ab0518 = (void *)sub_145e0ce70;
    *(ptr_u *)&g_149ab04c0 = (void *)&g_149ab04a8;
    *(ptr_u *)&g_149ab0510 = (void *)&g_149ab04f8;
    *(ptr_u *)&g_149ab0528 = (void *)sub_145e0cee0;
    *(ptr_u *)&g_149ab0538 = (void *)sub_145e0cf50;
    *(ptr_u *)&g_149ab04e0 = (void *)&g_149ab04c8;
    *(ptr_u *)&g_149ab0530 = (void *)&g_149ab0518;
    *(ptr_u *)&g_149ab0548 = (void *)sub_145e0cfc0;
    *(ptr_u *)&g_149ab0558 = (void *)sub_145e0d030;
    *(ptr_u *)&g_149ab0500 = (void *)&g_149ab04e8;
    *(ptr_u *)&g_149ab0550 = (void *)&g_149ab0538;
    *(ptr_u *)&g_149ab0568 = (void *)sub_145e0d090;
    *(ptr_u *)&g_149ab0578 = (void *)sub_145e0d0f0;
    *(ptr_u *)&g_149ab0520 = (void *)&g_149ab0508;
    *(ptr_u *)&g_149ab0570 = (void *)&g_149ab0558;
    *(ptr_u *)&g_149ab0588 = (void *)sub_145e0d160;
    *(ptr_u *)&g_149ab0598 = (void *)sub_145e0d1d0;
    *(ptr_u *)&g_149ab0540 = (void *)&g_149ab0528;
    *(ptr_u *)&g_149ab0590 = (void *)&g_149ab0578;
    *(ptr_u *)&g_149ab05a8 = (void *)sub_145a9d090;
    *(ptr_u *)&g_149ab05b8 = (void *)sub_145a9d030;
    *(ptr_u *)&g_149ab0560 = (void *)&g_149ab0548;
    *(ptr_u *)&g_149ab05b0 = (void *)&g_149ab0598;
    *(ptr_u *)&g_149ab05c8 = (void *)sub_145a87150;
    *(ptr_u *)&g_149ab05d8 = (void *)sub_145a870e0;
    *(ptr_u *)&g_149ab0580 = (void *)&g_149ab0568;
    *(ptr_u *)&g_149ab05d0 = (void *)&g_149ab05b8;
    *(ptr_u *)&g_149ab05e8 = (void *)sub_14595d1a0;
    *(ptr_u *)&g_149ab05f8 = (void *)sub_14595d0c0;
    *(ptr_u *)&g_149ab05a0 = (void *)&g_149ab0588;
    *(ptr_u *)&g_149ab05f0 = (void *)&g_149ab05d8;
    *(ptr_u *)&g_149ab0608 = (void *)sub_145e0d260;
    *(ptr_u *)&g_149ab0618 = (void *)sub_145e0d300;
    *(ptr_u *)&g_149ab05c0 = (void *)&g_149ab05a8;
    *(ptr_u *)&g_149ab0610 = (void *)&g_149ab05f8;
    *(ptr_u *)&g_149ab0628 = (void *)sub_145a9cf90;
    *(ptr_u *)&g_149ab0638 = (void *)sub_145a87060;
    *(ptr_u *)&g_149ab05e0 = (void *)&g_149ab05c8;
    *(ptr_u *)&g_149ab0630 = (void *)&g_149ab0618;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab0638;
    *(ptr_u *)&g_149ab0600 = (void *)&g_149ab05e8;
    *(ptr_u *)&g_149ab0620 = (void *)&g_149ab0608;
    *(ptr_u *)&g_149ab0640 = (void *)&g_149ab0628;
    sub_141c45c40(&g_149ab0648);
    atexit(sub_144348d40);
    sub_141c45c40(&g_149ab0660);
    return atexit(sub_144348d50);
}
