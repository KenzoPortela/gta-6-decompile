#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140289300.h"
#include "americas/src/sub_story/game/network/network_140289380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f00.h"
#include "americas/src/sub_story/game/camera/camera_1407c5f40.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/control/control_1417f71e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1e0.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1445fe380.h"
#include "americas/src/sub_story/game/network/network_1445fe3e0.h"
#include "americas/src/sub_story/game/network/network_1445fe3f0.h"
#include "americas/src/sub_story/game/network/network_1445fe400.h"
#include "americas/src/sub_story/game/network/network_1445fe410.h"
#include "americas/src/sub_story/game/network/network_1445fe420.h"
#include "americas/src/sub_story/game/network/network_1445fe430.h"
#include "americas/src/sub_story/game/network/network_1445fe440.h"
#include "americas/src/sub_story/game/network/network_1445fe450.h"
#include "americas/src/sub_story/game/network/network_1445fe460.h"
#include "americas/src/sub_story/game/network/network_1445fe470.h"
#include "americas/src/sub_story/game/stats/stats_1445fe480.h"
#include "americas/src/sub_story/game/stats/stats_1445fe490.h"
#include "americas/src/sub_story/game/network/network_1445fe4a0.h"
#include "americas/src/sub_story/game/stats/stats_1445fe4b0.h"
#include "americas/src/sub_story/game/network/network_1445fe4c0.h"
#include "americas/src/sub_story/game/network/network_1445fe4d0.h"
#include "americas/src/sub_story/game/network/network_1445fe4e0.h"
#include "americas/src/sub_story/game/camera/camera_1445fe4f0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1b30.h"
#include "americas/src/sub_story/game/audio/audio_14580e790.h"
#include "americas/src/sub_story/game/scene/scene_14581d550.h"
#include "americas/src/sub_story/game/task/ai_145827990.h"
#include "americas/src/sub_story/game/text/text_14582db30.h"
#include "americas/src/sub_story/game/text/text_14582db90.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ee70.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14584a5f0.h"
#include "americas/src/sub_story/game/scene/scene_14584a660.h"
#include "americas/src/sub_story/game/scene/scene_14586b630.h"
#include "americas/src/sub_story/game/streaming/streaming_145878150.h"
#include "americas/src/sub_story/game/network/network_14587b840.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/network/network_14587e030.h"
#include "americas/src/sub_story/game/network/network_14587e0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458889b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145888a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145888be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ee20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145895020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145895080.h"
#include "americas/src/sub_story/game/network/network_14589d360.h"
#include "americas/src/sub_story/game/network/network_14589d3d0.h"
#include "americas/src/sub_story/game/audio/audio_14589d450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458aa3a0.h"
#include "americas/src/sub_story/game/audio/audio_1458bcee0.h"
#include "americas/src/sub_story/game/audio/audio_1458bcf40.h"
#include "americas/src/sub_story/game/audio/audio_1458bda00.h"
#include "americas/src/sub_story/game/text/text_1458ce4f0.h"
#include "americas/src/sub_story/game/text/text_1458ce650.h"
#include "americas/src/sub_story/game/task/ai_1458ce750.h"
#include "americas/src/sub_story/game/text/text_1458d56f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458e3fd0.h"
#include "americas/src/sub_story/game/network/network_1458e80f0.h"
#include "americas/src/sub_story/game/scene/scene_1458e8150.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed9e0.h"
#include "americas/src/sub_story/game/audio/audio_1458fac40.h"
#include "americas/src/sub_story/game/audio/audio_1458facb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918d20.h"
#include "americas/src/sub_story/game/scene/scene_145918da0.h"
#include "americas/src/sub_story/game/scene/scene_14591d4a0.h"
#include "americas/src/sub_story/game/scene/scene_14591d500.h"
#include "americas/src/sub_story/game/scene/scene_14591d570.h"
#include "americas/src/sub_story/game/scene/scene_14591d5d0.h"
#include "americas/src/sub_story/game/scene/scene_14591fb50.h"
#include "americas/src/sub_story/game/scene/scene_14591fbe0.h"
#include "americas/src/sub_story/game/animation/animation_14592c000.h"
#include "americas/src/sub_story/game/animation/animation_14592c060.h"
#include "americas/src/sub_story/game/scene/scene_145937da0.h"
#include "americas/src/sub_story/game/audio/audio_145943020.h"
#include "americas/src/sub_story/game/system/system_145949ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145949d50.h"
#include "americas/src/sub_story/game/system/system_14594b8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145976a60.h"
#include "americas/src/sub_story/game/peds/peds_14598b7a0.h"
#include "americas/src/sub_story/game/peds/peds_14598c9f0.h"
#include "americas/src/sub_story/game/text/text_14599a800.h"
#include "americas/src/sub_story/game/scene/scene_14599bf70.h"
#include "americas/src/sub_story/game/network/network_1459a1130.h"
#include "americas/src/sub_story/game/network/network_1459a11f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3de0.h"
#include "americas/src/sub_story/game/scene/scene_1459af520.h"
#include "americas/src/sub_story/game/scene/scene_1459bd440.h"
#include "americas/src/sub_story/game/audio/audio_1459bf1d0.h"
#include "americas/src/sub_story/game/audio/audio_1459c2510.h"
#include "americas/src/sub_story/game/scene/scene_1459c5ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ceaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ceb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cec40.h"
#include "americas/src/sub_story/game/peds/peds_1459d7e70.h"
#include "americas/src/sub_story/game/peds/peds_1459e1350.h"
#include "americas/src/sub_story/game/peds/peds_1459e7e00.h"
#include "americas/src/sub_story/game/peds/peds_1459e7ee0.h"
#include "americas/src/sub_story/game/peds/peds_1459e7fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed100.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed250.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eec20.h"
#include "americas/src/sub_story/game/physics/physics_1459ff2f0.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa40.h"
#include "americas/src/sub_story/game/scene/scene_145a07790.h"
#include "americas/src/sub_story/game/scene/scene_145a0e0e0.h"
#include "americas/src/sub_story/game/text/text_145a105f0.h"
#include "americas/src/sub_story/game/stats/stats_145a11660.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c1b0.h"
#include "americas/src/sub_story/game/scene/scene_145a1ff80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a3e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a430f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47270.h"
#include "americas/src/sub_story/game/network/network_145a548c0.h"
#include "americas/src/sub_story/game/task/ai_145a67650.h"
#include "americas/src/sub_story/game/peds/peds_145a79760.h"
#include "americas/src/sub_story/game/text/text_145a7da10.h"
#include "americas/src/sub_story/game/text/text_145a824e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b470.h"
#include "americas/src/sub_story/game/task/ai_145a8fde0.h"
#include "americas/src/sub_story/game/peds/peds_145ab0880.h"
#include "americas/src/sub_story/game/network/network_145abd150.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb230.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb300.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb570.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb640.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4480.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4550.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4620.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad46f0.h"
#include "americas/src/sub_story/game/network/network_145af9d30.h"
#include "americas/src/sub_story/game/scene/scene_145af9e10.h"
#include "americas/src/sub_story/game/scene/scene_145af9ef0.h"
#include "americas/src/sub_story/game/network/network_145af9fd0.h"
#include "americas/src/sub_story/game/network/network_145afa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145afdb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00600.h"
#include "americas/src/sub_story/game/scene/scene_145b16030.h"
#include "americas/src/sub_story/game/task/ai_145b16120.h"
#include "americas/src/sub_story/game/scene/scene_145b170c0.h"
#include "americas/src/sub_story/game/system/system_145b1a3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b37450.h"
#include "americas/src/sub_story/game/scene/scene_145b5aea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e584d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e584e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e585e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e586d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e586e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e586f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58750.h"
#include "americas/src/sub_story/game/frontend/frontend_145e587d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58830.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58890.h"
#include "americas/src/sub_story/game/frontend/frontend_145e588f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58950.h"
#include "americas/src/sub_story/game/frontend/frontend_145e589b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58a10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58a80.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58c70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58d60.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58e20.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e58ef0.h"
#include "americas/src/sub_story/game/scene/scene_145e58f50.h"
#include "americas/src/sub_story/game/scene/scene_145e58f60.h"
#include "americas/src/sub_story/game/scene/scene_145e58fc0.h"
#include "americas/src/sub_story/game/scene/scene_145e59020.h"
#include "americas/src/sub_story/game/scene/scene_145e59080.h"
#include "americas/src/sub_story/game/scene/scene_145e590e0.h"
#include "americas/src/sub_story/game/scene/scene_145e59140.h"
#include "americas/src/sub_story/game/scene/scene_145e591b0.h"
#include "americas/src/sub_story/game/scene/scene_145e59210.h"
#include "americas/src/sub_story/game/scene/scene_145e59220.h"
#include "americas/src/sub_story/game/scene/scene_145e59280.h"
#include "americas/src/sub_story/game/scene/scene_145e592e0.h"
#include "americas/src/sub_story/game/scene/scene_145e59340.h"
#include "americas/src/sub_story/game/scene/scene_145e593a0.h"
#include "americas/src/sub_story/game/scene/scene_145e59400.h"
#include "americas/src/sub_story/game/scene/scene_145e59470.h"
#include "americas/src/sub_story/game/scene/scene_145e59480.h"
#include "americas/src/sub_story/game/scene/scene_145e594f0.h"
#include "americas/src/sub_story/game/scene/scene_145e59550.h"
#include "americas/src/sub_story/game/scene/scene_145e59560.h"
#include "americas/src/sub_story/game/scene/scene_145e595c0.h"
#include "americas/src/sub_story/game/scene/scene_145e59670.h"
#include "americas/src/sub_story/game/scene/scene_145e596d0.h"
#include "americas/src/sub_story/game/scene/scene_145e59730.h"
#include "americas/src/sub_story/game/scene/scene_145e59790.h"
#include "americas/src/sub_story/game/scene/scene_145e597a0.h"
#include "americas/src/sub_story/game/scene/scene_145e59800.h"
#include "americas/src/sub_story/game/scene/scene_145e59850.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59860.h"
#include "americas/src/sub_story/game/streaming/streaming_145e598c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59920.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59980.h"
#include "americas/src/sub_story/game/streaming/streaming_145e599e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59a40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59b00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59b60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59c80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59e60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e59f80.h"
#include "americas/src/sub_story/game/scene/scene_145e59fe0.h"
#include "americas/src/sub_story/game/scene/scene_145e59ff0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a050.h"
#include "americas/src/sub_story/game/scene/scene_145e5a060.h"
#include "americas/src/sub_story/game/scene/scene_145e5a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5a120.h"
#include "americas/src/sub_story/game/scene/scene_145e5a180.h"
#include "americas/src/sub_story/game/scene/scene_145e5a1e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a240.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5a2a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a300.h"
#include "americas/src/sub_story/game/scene/scene_145e5a360.h"
#include "americas/src/sub_story/game/stats/stats_145e5a3d0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a430.h"
#include "americas/src/sub_story/game/stats/stats_145e5a440.h"
#include "americas/src/sub_story/game/stats/stats_145e5a4a0.h"
#include "americas/src/sub_story/game/stats/stats_145e5a500.h"
#include "americas/src/sub_story/game/stats/stats_145e5a560.h"
#include "americas/src/sub_story/game/network/network_145e5a5c0.h"
#include "americas/src/sub_story/game/physics/physics_145e5a630.h"
#include "americas/src/sub_story/game/scene/scene_145e5a6a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a700.h"
#include "americas/src/sub_story/game/scene/scene_145e5a760.h"
#include "americas/src/sub_story/game/scene/scene_145e5a7c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a820.h"
#include "americas/src/sub_story/game/scene/scene_145e5a880.h"
#include "americas/src/sub_story/game/scene/scene_145e5a8e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5a940.h"
#include "americas/src/sub_story/game/scene/scene_145e5a9a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5aa00.h"
#include "americas/src/sub_story/game/scene/scene_145e5aa60.h"
#include "americas/src/sub_story/game/scene/scene_145e5aac0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ab20.h"
#include "americas/src/sub_story/game/scene/scene_145e5ab80.h"
#include "americas/src/sub_story/game/scene/scene_145e5abe0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ac40.h"
#include "americas/src/sub_story/game/scene/scene_145e5aca0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ad00.h"
#include "americas/src/sub_story/game/scene/scene_145e5ad60.h"
#include "americas/src/sub_story/game/scene/scene_145e5adc0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ae20.h"
#include "americas/src/sub_story/game/scene/scene_145e5ae80.h"
#include "americas/src/sub_story/game/scene/scene_145e5aee0.h"
#include "americas/src/sub_story/game/scene/scene_145e5af40.h"
#include "americas/src/sub_story/game/scene/scene_145e5afa0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b000.h"
#include "americas/src/sub_story/game/scene/scene_145e5b060.h"
#include "americas/src/sub_story/game/scene/scene_145e5b0c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b120.h"
#include "americas/src/sub_story/game/scene/scene_145e5b180.h"
#include "americas/src/sub_story/game/scene/scene_145e5b1e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b240.h"
#include "americas/src/sub_story/game/scene/scene_145e5b2a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b300.h"
#include "americas/src/sub_story/game/scene/scene_145e5b360.h"
#include "americas/src/sub_story/game/scene/scene_145e5b3c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b420.h"
#include "americas/src/sub_story/game/scene/scene_145e5b480.h"
#include "americas/src/sub_story/game/scene/scene_145e5b4e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b540.h"
#include "americas/src/sub_story/game/scene/scene_145e5b5a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b600.h"
#include "americas/src/sub_story/game/scene/scene_145e5b660.h"
#include "americas/src/sub_story/game/scene/scene_145e5b6c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b720.h"
#include "americas/src/sub_story/game/scene/scene_145e5b780.h"
#include "americas/src/sub_story/game/scene/scene_145e5b7e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b840.h"
#include "americas/src/sub_story/game/scene/scene_145e5b8a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5b900.h"
#include "americas/src/sub_story/game/scene/scene_145e5b960.h"
#include "americas/src/sub_story/game/scene/scene_145e5b9c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ba20.h"
#include "americas/src/sub_story/game/scene/scene_145e5ba80.h"
#include "americas/src/sub_story/game/scene/scene_145e5bae0.h"
#include "americas/src/sub_story/game/scene/scene_145e5bb40.h"
#include "americas/src/sub_story/game/scene/scene_145e5bba0.h"
#include "americas/src/sub_story/game/scene/scene_145e5bc00.h"
#include "americas/src/sub_story/game/scene/scene_145e5bc60.h"
#include "americas/src/sub_story/game/scene/scene_145e5bcc0.h"
#include "americas/src/sub_story/game/scene/scene_145e5bd20.h"
#include "americas/src/sub_story/game/scene/scene_145e5bd80.h"
#include "americas/src/sub_story/game/scene/scene_145e5bde0.h"
#include "americas/src/sub_story/game/scene/scene_145e5be40.h"
#include "americas/src/sub_story/game/scene/scene_145e5bea0.h"
#include "americas/src/sub_story/game/scene/scene_145e5bf00.h"
#include "americas/src/sub_story/game/scene/scene_145e5bf60.h"
#include "americas/src/sub_story/game/scene/scene_145e5bfc0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c020.h"
#include "americas/src/sub_story/game/scene/scene_145e5c080.h"
#include "americas/src/sub_story/game/scene/scene_145e5c0e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c140.h"
#include "americas/src/sub_story/game/scene/scene_145e5c1a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c200.h"
#include "americas/src/sub_story/game/scene/scene_145e5c260.h"
#include "americas/src/sub_story/game/scene/scene_145e5c2c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c320.h"
#include "americas/src/sub_story/game/scene/scene_145e5c380.h"
#include "americas/src/sub_story/game/scene/scene_145e5c3e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c440.h"
#include "americas/src/sub_story/game/scene/scene_145e5c4a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c500.h"
#include "americas/src/sub_story/game/scene/scene_145e5c560.h"
#include "americas/src/sub_story/game/scene/scene_145e5c5c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c620.h"
#include "americas/src/sub_story/game/scene/scene_145e5c680.h"
#include "americas/src/sub_story/game/scene/scene_145e5c6e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c740.h"
#include "americas/src/sub_story/game/scene/scene_145e5c7a0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c800.h"
#include "americas/src/sub_story/game/scene/scene_145e5c860.h"
#include "americas/src/sub_story/game/scene/scene_145e5c8c0.h"
#include "americas/src/sub_story/game/scene/scene_145e5c920.h"
#include "americas/src/sub_story/game/scene/scene_145e5c980.h"
#include "americas/src/sub_story/game/scene/scene_145e5c9e0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ca40.h"
#include "americas/src/sub_story/game/scene/scene_145e5caa0.h"
#include "americas/src/sub_story/game/scene/scene_145e5cb00.h"
#include "americas/src/sub_story/game/scene/scene_145e5cb60.h"
#include "americas/src/sub_story/game/scene/scene_145e5cbc0.h"
#include "americas/src/sub_story/game/scene/scene_145e5cc20.h"
#include "americas/src/sub_story/game/scene/scene_145e5cc80.h"
#include "americas/src/sub_story/game/scene/scene_145e5cce0.h"
#include "americas/src/sub_story/game/scene/scene_145e5cd40.h"
#include "americas/src/sub_story/game/scene/scene_145e5cda0.h"
#include "americas/src/sub_story/game/scene/scene_145e5ce00.h"
#include "americas/src/sub_story/game/scene/scene_145e5ce60.h"
#include "americas/src/sub_story/game/scene/scene_145e5cec0.h"
#include "americas/src/sub_story/game/scene/scene_145e5cf20.h"
#include "americas/src/sub_story/game/scene/scene_145e5cf80.h"
#include "americas/src/sub_story/game/scene/scene_145e5cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d040.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d100.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d160.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d220.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d230.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d290.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d350.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d410.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d470.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d530.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d590.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d650.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d710.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d770.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d830.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d890.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d950.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5d9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5da10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5da70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dad0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5db30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5db90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dc50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ddd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5de30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5de90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5def0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5df50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5dfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e010.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e070.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e080.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e140.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e200.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e260.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e320.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e380.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e440.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e500.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e560.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e620.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e680.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e740.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e800.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e860.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e920.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e980.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5e9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ea40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5eaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5eb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5eb60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ec20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ed40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5eda0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ee00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ee60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5eec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ef20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ef80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5efe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f040.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f100.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f160.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f220.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f280.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f340.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f400.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f460.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f520.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f580.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f640.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f700.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f760.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f820.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f880.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f940.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5f9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fa00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fa60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fac0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fb20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fb80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fc40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fd00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fd60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fe20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fe80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5fee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ff40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e5ffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60000.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60060.h"
#include "americas/src/sub_story/game/streaming/streaming_145e600c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60120.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60180.h"
#include "americas/src/sub_story/game/streaming/streaming_145e601e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60240.h"
#include "americas/src/sub_story/game/streaming/streaming_145e602a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60300.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60360.h"
#include "americas/src/sub_story/game/streaming/streaming_145e603c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60420.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60480.h"
#include "americas/src/sub_story/game/streaming/streaming_145e604e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60540.h"
#include "americas/src/sub_story/game/streaming/streaming_145e605a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60600.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60660.h"
#include "americas/src/sub_story/game/streaming/streaming_145e606c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60720.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60780.h"
#include "americas/src/sub_story/game/streaming/streaming_145e607e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60840.h"
#include "americas/src/sub_story/game/streaming/streaming_145e608a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60900.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60960.h"
#include "americas/src/sub_story/game/streaming/streaming_145e609c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60a80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60b40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60c00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60d20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60e40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60f00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60f60.h"
#include "americas/src/sub_story/game/streaming/streaming_145e60fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61020.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61080.h"
#include "americas/src/sub_story/game/streaming/streaming_145e610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61140.h"
#include "americas/src/sub_story/game/streaming/streaming_145e611a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61200.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61260.h"
#include "americas/src/sub_story/game/streaming/streaming_145e612c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61320.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61380.h"
#include "americas/src/sub_story/game/streaming/streaming_145e613e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61440.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61450.h"
#include "americas/src/sub_story/game/streaming/streaming_145e614b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61510.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61570.h"
#include "americas/src/sub_story/game/streaming/streaming_145e615d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61630.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61690.h"
#include "americas/src/sub_story/game/streaming/streaming_145e616f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61750.h"
#include "americas/src/sub_story/game/streaming/streaming_145e617b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61810.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61870.h"
#include "americas/src/sub_story/game/streaming/streaming_145e618d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61930.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61990.h"
#include "americas/src/sub_story/game/streaming/streaming_145e619f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61c30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61d50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61e10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61f90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e61ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62050.h"
#include "americas/src/sub_story/game/streaming/streaming_145e620b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62110.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62170.h"
#include "americas/src/sub_story/game/streaming/streaming_145e621d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62230.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62290.h"
#include "americas/src/sub_story/game/streaming/streaming_145e622f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62350.h"
#include "americas/src/sub_story/game/streaming/streaming_145e623b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62410.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62470.h"
#include "americas/src/sub_story/game/streaming/streaming_145e624d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62530.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62590.h"
#include "americas/src/sub_story/game/streaming/streaming_145e625f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62650.h"
#include "americas/src/sub_story/game/streaming/streaming_145e626b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62710.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62770.h"
#include "americas/src/sub_story/game/streaming/streaming_145e627d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62830.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62890.h"
#include "americas/src/sub_story/game/streaming/streaming_145e628f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62950.h"
#include "americas/src/sub_story/game/streaming/streaming_145e629b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62a10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62b30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62b90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62e90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62f50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e62fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e63010.h"
#include "americas/src/sub_story/game/streaming/streaming_145e63070.h"
#include "americas/src/sub_story/game/streaming/streaming_145e630d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e63100.h"
#include "americas/src/sub_story/game/streaming/streaming_145e63160.h"
#include "americas/src/sub_story/game/streaming/streaming_145e631c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e63220.h"
#include "americas/src/sub_story/game/streaming/streaming_145e63280.h"
#include "americas/src/sub_story/game/audio/audio_145e632e0.h"
#include "americas/src/sub_story/game/audio/audio_145e63340.h"
#include "americas/src/sub_story/game/audio/audio_145e633a0.h"
#include "americas/src/sub_story/game/audio/audio_145e63400.h"
#include "americas/src/sub_story/game/audio/audio_145e63460.h"
#include "americas/src/sub_story/game/audio/audio_145e634c0.h"
#include "americas/src/sub_story/game/audio/audio_145e63520.h"
#include "americas/src/sub_story/game/audio/audio_145e63580.h"
#include "americas/src/sub_story/game/audio/audio_145e635e0.h"
#include "americas/src/sub_story/game/audio/audio_145e63640.h"
#include "americas/src/sub_story/game/audio/audio_145e636a0.h"
#include "americas/src/sub_story/game/audio/audio_145e63700.h"
#include "americas/src/sub_story/game/audio/audio_145e63760.h"
#include "americas/src/sub_story/game/audio/audio_145e637c0.h"
#include "americas/src/sub_story/game/audio/audio_145e63820.h"
#include "americas/src/sub_story/game/audio/audio_145e63880.h"
#include "americas/src/sub_story/game/audio/audio_145e638e0.h"
#include "americas/src/sub_story/game/audio/audio_145e63940.h"
#include "americas/src/sub_story/game/audio/audio_145e639a0.h"
#include "americas/src/sub_story/game/audio/audio_145e63a00.h"
#include "americas/src/sub_story/game/audio/audio_145e63a60.h"
#include "americas/src/sub_story/game/audio/audio_145e63ac0.h"
#include "americas/src/sub_story/game/audio/audio_145e63b20.h"
#include "americas/src/sub_story/game/audio/audio_145e63b80.h"
#include "americas/src/sub_story/game/audio/audio_145e63be0.h"
#include "americas/src/sub_story/game/audio/audio_145e63c40.h"
#include "americas/src/sub_story/game/audio/audio_145e63ca0.h"
#include "americas/src/sub_story/game/audio/audio_145e63d00.h"
#include "americas/src/sub_story/game/audio/audio_145e63d60.h"
#include "americas/src/sub_story/game/audio/audio_145e63dc0.h"
#include "americas/src/sub_story/game/audio/audio_145e63e20.h"
#include "americas/src/sub_story/game/audio/audio_145e63e80.h"
#include "americas/src/sub_story/game/audio/audio_145e63ee0.h"
#include "americas/src/sub_story/game/audio/audio_145e63f40.h"
#include "americas/src/sub_story/game/audio/audio_145e63fa0.h"
#include "americas/src/sub_story/game/audio/audio_145e64000.h"
#include "americas/src/sub_story/game/audio/audio_145e64060.h"
#include "americas/src/sub_story/game/audio/audio_145e640c0.h"
#include "americas/src/sub_story/game/audio/audio_145e64120.h"
#include "americas/src/sub_story/game/audio/audio_145e64180.h"
#include "americas/src/sub_story/game/audio/audio_145e641e0.h"
#include "americas/src/sub_story/game/audio/audio_145e64240.h"
#include "americas/src/sub_story/game/audio/audio_145e642a0.h"
#include "americas/src/sub_story/game/audio/audio_145e64300.h"
#include "americas/src/sub_story/game/audio/audio_145e64360.h"
#include "americas/src/sub_story/game/audio/audio_145e643c0.h"
#include "americas/src/sub_story/game/audio/audio_145e64420.h"
#include "americas/src/sub_story/game/audio/audio_145e64480.h"
#include "americas/src/sub_story/game/audio/audio_145e644e0.h"
#include "americas/src/sub_story/game/audio/audio_145e64540.h"
#include "americas/src/sub_story/game/audio/audio_145e645a0.h"
#include "americas/src/sub_story/game/audio/audio_145e64600.h"
#include "americas/src/sub_story/game/audio/audio_145e64660.h"
#include "americas/src/sub_story/game/renderer/renderer_145e646c0.h"
#include "americas/src/sub_story/game/audio/audio_145e64730.h"
#include "americas/src/sub_story/game/renderer/renderer_145e64740.h"
#include "americas/src/sub_story/game/audio/audio_145e647a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e647b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e64810.h"
#include "americas/src/sub_story/game/audio/audio_145e64870.h"
#include "americas/src/sub_story/game/renderer/renderer_145e64900.h"
#include "americas/src/sub_story/game/renderer/renderer_145e64960.h"
#include "americas/src/sub_story/game/renderer/renderer_145e649c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e64a20.h"
#include "americas/src/sub_story/game/audio/audio_145e64a90.h"
#include "americas/src/sub_story/game/audio/audio_145e64aa0.h"
#include "americas/src/sub_story/game/audio/audio_145e64b10.h"
#include "americas/src/sub_story/game/audio/audio_145e64bd0.h"
#include "americas/src/sub_story/game/audio/audio_145e64c30.h"
#include "americas/src/sub_story/game/audio/audio_145e64cb0.h"
#include "americas/src/sub_story/game/audio/audio_145e64d10.h"
#include "americas/src/sub_story/game/audio/audio_145e64d80.h"
#include "americas/src/sub_story/game/audio/audio_145e64e00.h"
#include "americas/src/sub_story/game/audio/audio_145e64e60.h"
#include "americas/src/sub_story/game/audio/audio_145e64ef0.h"
#include "americas/src/sub_story/game/audio/audio_145e64f50.h"
#include "americas/src/sub_story/game/audio/audio_145e64f60.h"
#include "americas/src/sub_story/game/audio/audio_145e64fd0.h"
#include "americas/src/sub_story/game/audio/audio_145e65040.h"
#include "americas/src/sub_story/game/audio/audio_145e650b0.h"
#include "americas/src/sub_story/game/audio/audio_145e65100.h"
#include "americas/src/sub_story/game/audio/audio_145e65140.h"
#include "americas/src/sub_story/game/audio/audio_145e65200.h"
#include "americas/src/sub_story/game/audio/audio_145e65310.h"
#include "americas/src/sub_story/game/audio/audio_145e65320.h"
#include "americas/src/sub_story/game/audio/audio_145e65330.h"
#include "americas/src/sub_story/game/audio/audio_145e65380.h"
#include "americas/src/sub_story/game/audio/audio_145e653d0.h"
#include "americas/src/sub_story/game/audio/audio_145e653f0.h"
#include "americas/src/sub_story/game/audio/audio_145e65450.h"
#include "americas/src/sub_story/game/audio/audio_145e654b0.h"
#include "americas/src/sub_story/game/audio/audio_145e65510.h"
#include "americas/src/sub_story/game/audio/audio_145e65570.h"
#include "americas/src/sub_story/game/audio/audio_145e655d0.h"
#include "americas/src/sub_story/game/audio/audio_145e65630.h"
#include "americas/src/sub_story/game/audio/audio_145e65690.h"
#include "americas/src/sub_story/game/audio/audio_145e656f0.h"
#include "americas/src/sub_story/game/audio/audio_145e65750.h"
#include "americas/src/sub_story/game/scene/scene_145e657b0.h"
#include "americas/src/sub_story/game/scene/scene_145e65810.h"
#include "americas/src/sub_story/game/scene/scene_145e65870.h"
#include "americas/src/sub_story/game/scene/scene_145e658d0.h"
#include "americas/src/sub_story/game/scene/scene_145e65930.h"
#include "americas/src/sub_story/game/scene/scene_145e65990.h"
#include "americas/src/sub_story/game/scene/scene_145e659f0.h"
#include "americas/src/sub_story/game/scene/scene_145e65a50.h"
#include "americas/src/sub_story/game/scene/scene_145e65ab0.h"
#include "americas/src/sub_story/game/scene/scene_145e65b10.h"
#include "americas/src/sub_story/game/scene/scene_145e65b70.h"
#include "americas/src/sub_story/game/scene/scene_145e65bd0.h"
#include "americas/src/sub_story/game/scene/scene_145e65c30.h"
#include "americas/src/sub_story/game/scene/scene_145e65c90.h"
#include "americas/src/sub_story/game/scene/scene_145e65cf0.h"
#include "americas/src/sub_story/game/scene/scene_145e65d50.h"
#include "americas/src/sub_story/game/scene/scene_145e65db0.h"
#include "americas/src/sub_story/game/scene/scene_145e65dc0.h"
#include "americas/src/sub_story/game/scene/scene_145e65e10.h"
#include "americas/src/sub_story/game/scene/scene_145e65e70.h"
#include "americas/src/sub_story/game/scene/scene_145e65ee0.h"
#include "americas/src/sub_story/game/scene/scene_145e65f40.h"
#include "americas/src/sub_story/game/scene/scene_145e65f50.h"
#include "americas/src/sub_story/game/scene/scene_145e65fd0.h"
#include "americas/src/sub_story/game/scene/scene_145e65ff0.h"
#include "americas/src/sub_story/game/scene/scene_145e66070.h"
#include "americas/src/sub_story/game/scene/scene_145e660e0.h"
#include "americas/src/sub_story/game/scene/scene_145e660f0.h"
#include "americas/src/sub_story/game/scene/scene_145e66150.h"
#include "americas/src/sub_story/game/scene/scene_145e66160.h"
#include "americas/src/sub_story/game/scene/scene_145e661c0.h"
#include "americas/src/sub_story/game/scene/scene_145e661d0.h"
#include "americas/src/sub_story/game/scene/scene_145e66250.h"
#include "americas/src/sub_story/game/scene/scene_145e66270.h"
#include "americas/src/sub_story/game/scene/scene_145e662d0.h"
#include "americas/src/sub_story/game/scene/scene_145e662e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e663e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e663f0.h"
#include "americas/src/sub_story/game/scene/scene_145e66460.h"
#include "americas/src/sub_story/game/scene/scene_145e664d0.h"
#include "americas/src/sub_story/game/scene/scene_145e66540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66690.h"
#include "americas/src/sub_story/game/scene/scene_145e666a0.h"
#include "americas/src/sub_story/game/scene/scene_145e66710.h"
#include "americas/src/sub_story/game/scene/scene_145e66780.h"
#include "americas/src/sub_story/game/scene/scene_145e66810.h"
#include "americas/src/sub_story/game/scene/scene_145e66820.h"
#include "americas/src/sub_story/game/scene/scene_145e668b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66920.h"
#include "americas/src/sub_story/game/scene/scene_145e669b0.h"
#include "americas/src/sub_story/game/scene/scene_145e66a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e67060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e670f0.h"
#include "americas/src/sub_story/game/scene/scene_145e67170.h"
#include "americas/src/sub_story/game/scene/scene_145e671f0.h"
#include "americas/src/sub_story/game/scene/scene_145e67280.h"
#include "americas/src/sub_story/game/scene/scene_145e67290.h"
#include "americas/src/sub_story/game/scene/scene_145e672f0.h"
#include "americas/src/sub_story/game/scene/scene_145e67310.h"
#include "americas/src/sub_story/game/scene/scene_145e67320.h"
#include "americas/src/sub_story/game/scene/scene_145e673a0.h"
#include "americas/src/sub_story/game/scene/scene_145e67410.h"
#include "americas/src/sub_story/game/scene/scene_145e674a0.h"
#include "americas/src/sub_story/game/scene/scene_145e674c0.h"
#include "americas/src/sub_story/game/scene/scene_145e674e0.h"
#include "americas/src/sub_story/game/scene/scene_145e67560.h"
#include "americas/src/sub_story/game/scene/scene_145e675f0.h"
#include "americas/src/sub_story/game/scene/scene_145e67670.h"
#include "americas/src/sub_story/game/scene/scene_145e676a0.h"
#include "americas/src/sub_story/game/scene/scene_145e67710.h"
#include "americas/src/sub_story/game/scene/scene_145e67730.h"
#include "americas/src/sub_story/game/frontend/frontend_145e677a0.h"
#include "americas/src/sub_story/game/scene/scene_145e67810.h"
#include "americas/src/sub_story/game/scene/scene_145e67890.h"
#include "americas/src/sub_story/game/scene/scene_145e67900.h"
#include "americas/src/sub_story/game/scene/scene_145e67960.h"
#include "americas/src/sub_story/game/scene/scene_145e679c0.h"
#include "americas/src/sub_story/game/scene/scene_145e67a40.h"
#include "americas/src/sub_story/game/scene/scene_145e67ab0.h"
#include "americas/src/sub_story/game/task/ai_145e67b20.h"
#include "americas/src/sub_story/game/task/ai_145e67b90.h"
#include "americas/src/sub_story/game/task/ai_145e67c00.h"
#include "americas/src/sub_story/game/task/ai_145e67c10.h"
#include "americas/src/sub_story/game/task/ai_145e67c80.h"
#include "americas/src/sub_story/game/task/ai_145e67cf0.h"
#include "americas/src/sub_story/game/task/ai_145e67d50.h"
#include "americas/src/sub_story/game/task/ai_145e67db0.h"
#include "americas/src/sub_story/game/task/ai_145e67e10.h"
#include "americas/src/sub_story/game/task/ai_145e67e70.h"
#include "americas/src/sub_story/game/task/ai_145e67ed0.h"
#include "americas/src/sub_story/game/task/ai_145e67ee0.h"
#include "americas/src/sub_story/game/task/ai_145e67f50.h"
#include "americas/src/sub_story/game/task/ai_145e67fc0.h"
#include "americas/src/sub_story/game/task/ai_145e67fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e68030.h"
#include "americas/src/sub_story/game/scene/scene_145e680b0.h"
#include "americas/src/sub_story/game/scene/scene_145e68120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e681b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e68260.h"
#include "americas/src/sub_story/game/scene/scene_145e682f0.h"
#include "americas/src/sub_story/game/scene/scene_145e68370.h"

uint64_t sub_145f1c8e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e31338 = (void *)sub_14179ef80;
    *(ptr_u *)&g_149e31458 = (void *)sub_1459eec90;
    *(ptr_u *)&g_149e31308 = (void *)sub_1416422a0;
    *(ptr_u *)&g_149e31318 = (void *)sub_1458bda70;
    *(ptr_u *)&g_149e31388 = (void *)sub_1458d56f0;
    *(ptr_u *)&g_149e31378 = (void *)sub_1458d57f0;
    *(ptr_u *)&g_149e31470 = (void *)sub_145e585e0;
    *(ptr_u *)&g_149e31320 = (void *)&g_149e31308;
    *(ptr_u *)&g_149e31358 = (void *)sub_145976ad0;
    *(ptr_u *)&g_149e31398 = (void *)sub_1458d57a0;
    *(ptr_u *)&g_149e314a0 = (void *)sub_145a7dac0;
    *(ptr_u *)&g_149e313a8 = (void *)sub_145976b80;
    *(ptr_u *)&g_149e31328 = (void *)sub_145e58490;
    *(ptr_u *)&g_149e313c8 = (void *)sub_145976bd0;
    *(ptr_u *)&g_149e313b8 = (void *)sub_1458e4090;
    *(ptr_u *)&g_149e314b0 = (void *)sub_145a7db10;
    *(ptr_u *)&g_149e31340 = (void *)&g_149e31328;
    *(uint64_u *)&g_149e31310 = v1;
    *(ptr_u *)&g_149e313d8 = (void *)sub_1459eed40;
    *(ptr_u *)&g_149e313e8 = (void *)sub_145acb2b0;
    *(ptr_u *)&g_149e314e0 = (void *)sub_145b37450;
    *(ptr_u *)&g_149e31348 = (void *)sub_1458bda00;
    *(ptr_u *)&g_149e31330 = (void *)&g_149e31318;
    *(ptr_u *)&g_149e31408 = (void *)sub_145e584e0;
    *(ptr_u *)&g_149e313f8 = (void *)sub_145e584d0;
    *(ptr_u *)&g_149e314f0 = (void *)sub_1459ffaf0;
    *(ptr_u *)&g_149e31360 = (void *)&g_149e31348;
    *(ptr_u *)&g_149e31350 = (void *)&g_149e31338;
    *(ptr_u *)&g_149e31418 = (void *)sub_145e58550;
    *(ptr_u *)&g_149e31428 = (void *)sub_145e58560;
    *(ptr_u *)&g_149e31520 = (void *)sub_145acb230;
    *(uint64_u *)&g_149e31570 = 0;
    *(uint64_u *)&g_149e315e0 = 0;
    *(uint64_u *)&g_149e31630 = 0;
    *(uint64_u *)&g_149e318c8 = 0;
    *(uint64_u *)&g_149e318e8 = 0;
    *(ptr_u *)&g_149e318d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e318f0 = (void *)sub_140004380;
    *(uint64_u *)&g_149e321e0 = 0;
    *(uint64_u *)&g_149e32228 = 0;
    *(uint64_u *)&g_149e32568 = 0;
    *(uint64_u *)&g_149e325d8 = 0;
    *(uint64_u *)&g_149e32648 = 0;
    *(uint64_u *)&g_149e32658 = 0;
    *(uint64_u *)&g_149e32668 = 0;
    *(uint64_u *)&g_149e32728 = 0;
    *(uint64_u *)&g_149e31368 = 0;
    *(ptr_u *)&g_149e31370 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31380 = (void *)&g_149e31358;
    *(uint64_u *)&g_149e318b8 = 0;
    *(uint64_u *)&g_149e31998 = 0;
    *(uint64_u *)&g_149e319a8 = 0;
    *(uint64_u *)&g_149e319c0 = 0;
    *(uint64_u *)&g_149e319d8 = 0;
    *(uint64_u *)&g_149e31b10 = 0;
    *(uint64_u *)&g_149e31bb8 = 0;
    *(uint64_u *)&g_149e31d18 = 0;
    *(uint64_u *)&g_149e31d40 = 0;
    *(uint64_u *)&g_149e31d50 = 0;
    *(uint64_u *)&g_149e31438 = 0;
    *(uint64_u *)&g_149e31968 = 0;
    *(uint64_u *)&g_149e31988 = 0;
    *(uint64_u *)&g_149e31d28 = 0;
    *(ptr_u *)&g_149e31440 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31970 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31990 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31d30 = (void *)sub_140004380;
    *(uint64_u *)&g_149e320b0 = 0;
    *(uint64_u *)&g_149e320c0 = 0;
    *(uint64_u *)&g_149e32120 = 0;
    *(uint64_u *)&g_149e32130 = 0;
    *(uint64_u *)&g_149e32188 = 0;
    *(uint64_u *)&g_149e32200 = 0;
    *(uint64_u *)&g_149e32210 = 0;
    *(uint64_u *)&g_149e32558 = 0;
    *(uint64_u *)&g_149e32578 = 0;
    *(uint64_u *)&g_149e32718 = 0;
    *(uint64_u *)&g_149e32198 = 0;
    *(uint64_u *)&g_149e321a8 = 0;
    *(uint64_u *)&g_149e321b8 = 0;
    *(ptr_u *)&g_149e32208 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32218 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32560 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32580 = (void *)sub_140004380;
    *(uint64_u *)&g_149e326a8 = 0;
    *(uint64_u *)&g_149e326b8 = 0;
    *(uint64_u *)&g_149e326c8 = 0;
    *(uint64_u *)&g_149e326d8 = 0;
    *(uint64_u *)&g_149e32708 = 0;
    *(ptr_u *)&g_149e32720 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31448 = (void *)sub_1459eed90;
    *(ptr_u *)&g_149e31530 = (void *)sub_145e58660;
    *(ptr_u *)&g_149e321e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31390 = (void *)&g_149e31378;
    *(ptr_u *)&g_149e313a0 = (void *)&g_149e31388;
    *(ptr_u *)&g_149e31480 = (void *)sub_145e58640;
    *(ptr_u *)&g_149e31560 = (void *)sub_145976a60;
    *(ptr_u *)&g_149e32230 = (void *)sub_140004380;
    *(ptr_u *)&g_149e313b0 = (void *)&g_149e31398;
    *(ptr_u *)&g_149e313c0 = (void *)&g_149e313a8;
    *(ptr_u *)&g_149e31490 = (void *)sub_145e58650;
    *(ptr_u *)&g_149e31578 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32238 = (void *)sub_145e59800;
    *(ptr_u *)&g_149e313d0 = (void *)&g_149e313b8;
    *(ptr_u *)&g_149e313e0 = (void *)&g_149e313c8;
    *(ptr_u *)&g_149e314c0 = (void *)sub_145a7da10;
    *(ptr_u *)&g_149e315a0 = (void *)sub_1458bcee0;
    *(ptr_u *)&g_149e313f0 = (void *)&g_149e313d8;
    *(ptr_u *)&g_149e31400 = (void *)&g_149e313e8;
    *(ptr_u *)&g_149e314d0 = (void *)sub_145b37510;
    *(ptr_u *)&g_149e315b0 = (void *)sub_145e586e0;
    *(ptr_u *)&g_149e31410 = (void *)&g_149e313f8;
    *(ptr_u *)&g_149e31420 = (void *)&g_149e31408;
    *(ptr_u *)&g_149e31500 = (void *)sub_1459ffb50;
    *(ptr_u *)&g_149e315e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31430 = (void *)&g_149e31418;
    *(ptr_u *)&g_149e31450 = (void *)&g_149e31428;
    *(ptr_u *)&g_149e31510 = (void *)sub_1459ffa40;
    *(ptr_u *)&g_149e31600 = (void *)sub_145acb300;
    *(ptr_u *)&g_149e31460 = (void *)&g_149e31448;
    *(ptr_u *)&g_149e31478 = (void *)&g_149e31458;
    *(ptr_u *)&g_149e31540 = (void *)sub_145e58670;
    *(ptr_u *)&g_149e31610 = (void *)sub_1459eec20;
    *(ptr_u *)&g_149e31488 = (void *)&g_149e31470;
    *(ptr_u *)&g_149e31498 = (void *)&g_149e31480;
    *(ptr_u *)&g_149e31550 = (void *)sub_145e586d0;
    *(ptr_u *)&g_149e31640 = (void *)sub_145af9dc0;
    *(ptr_u *)&g_149e314a8 = (void *)&g_149e31490;
    *(ptr_u *)&g_149e314b8 = (void *)&g_149e314a0;
    *(ptr_u *)&g_149e31580 = (void *)sub_1458e40e0;
    *(ptr_u *)&g_149e31650 = (void *)sub_145af9d30;
    *(ptr_u *)&g_149e314c8 = (void *)&g_149e314b0;
    *(ptr_u *)&g_149e314d8 = (void *)&g_149e314c0;
    *(ptr_u *)&g_149e31590 = (void *)sub_1458bcf50;
    *(ptr_u *)&g_149e31680 = (void *)sub_145e587d0;
    *(ptr_u *)&g_149e314f8 = (void *)&g_149e314e0;
    *(ptr_u *)&g_149e314e8 = (void *)&g_149e314d0;
    *(ptr_u *)&g_149e315c0 = (void *)sub_145e586f0;
    *(ptr_u *)&g_149e31690 = (void *)sub_145e58830;
    *(ptr_u *)&g_149e31508 = (void *)&g_149e314f0;
    *(ptr_u *)&g_149e31518 = (void *)&g_149e31500;
    *(ptr_u *)&g_149e315d0 = (void *)sub_1458e3fd0;
    *(ptr_u *)&g_149e316c8 = (void *)sub_145895130;
    *(ptr_u *)&g_149e31528 = (void *)&g_149e31510;
    *(ptr_u *)&g_149e31538 = (void *)&g_149e31520;
    *(ptr_u *)&g_149e315f0 = (void *)sub_145acb380;
    *(ptr_u *)&g_149e316d8 = (void *)sub_145895090;
    *(ptr_u *)&g_149e31548 = (void *)&g_149e31530;
    *(ptr_u *)&g_149e31558 = (void *)&g_149e31540;
    *(ptr_u *)&g_149e31620 = (void *)sub_145e58750;
    *(ptr_u *)&g_149e31708 = (void *)sub_145e588f0;
    *(ptr_u *)&g_149e31568 = (void *)&g_149e31550;
    *(ptr_u *)&g_149e31588 = (void *)&g_149e31560;
    *(ptr_u *)&g_149e31638 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31718 = (void *)sub_145e58950;
    *(ptr_u *)&g_149e31598 = (void *)&g_149e31580;
    *(ptr_u *)&g_149e315a8 = (void *)&g_149e31590;
    *(ptr_u *)&g_149e31660 = (void *)sub_1459430c0;
    *(ptr_u *)&g_149e31750 = (void *)sub_145a1c160;
    *(ptr_u *)&g_149e315b8 = (void *)&g_149e315a0;
    *(ptr_u *)&g_149e315c8 = (void *)&g_149e315b0;
    *(ptr_u *)&g_149e31670 = (void *)sub_145943020;
    *(ptr_u *)&g_149e31760 = (void *)sub_14591d510;
    *(ptr_u *)&g_149e315d8 = (void *)&g_149e315c0;
    *(ptr_u *)&g_149e315f8 = (void *)&g_149e315d0;
    *(ptr_u *)&g_149e316a0 = (void *)sub_14598b8a0;
    *(ptr_u *)&g_149e31790 = (void *)sub_14586b630;
    *(ptr_u *)&g_149e31608 = (void *)&g_149e315f0;
    *(ptr_u *)&g_149e31618 = (void *)&g_149e31600;
    *(ptr_u *)&g_149e316b0 = (void *)sub_14598b7a0;
    *(ptr_u *)&g_149e317a8 = (void *)sub_1459d8030;
    *(ptr_u *)&g_149e31628 = (void *)&g_149e31610;
    *(ptr_u *)&g_149e31648 = (void *)&g_149e31620;
    *(ptr_u *)&g_149e316e8 = (void *)sub_145895020;
    *(ptr_u *)&g_149e317e8 = (void *)sub_1459ce9d0;
    *(ptr_u *)&g_149e31658 = (void *)&g_149e31640;
    *(ptr_u *)&g_149e31668 = (void *)&g_149e31650;
    *(ptr_u *)&g_149e316f8 = (void *)sub_145e58890;
    *(ptr_u *)&g_149e317f8 = (void *)sub_145e58a10;
    *(ptr_u *)&g_149e31678 = (void *)&g_149e31660;
    *(ptr_u *)&g_149e31688 = (void *)&g_149e31670;
    *(ptr_u *)&g_149e31728 = (void *)sub_145e589b0;
    *(ptr_u *)&g_149e31830 = (void *)sub_1459d80a0;
    *(ptr_u *)&g_149e31698 = (void *)&g_149e31680;
    *(ptr_u *)&g_149e316a8 = (void *)&g_149e31690;
    *(ptr_u *)&g_149e31740 = (void *)sub_14586b710;
    *(ptr_u *)&g_149e31840 = (void *)sub_1459e7e90;
    *(ptr_u *)&g_149e316b8 = (void *)&g_149e316a0;
    *(ptr_u *)&g_149e316d0 = (void *)&g_149e316b0;
    *(ptr_u *)&g_149e31770 = (void *)sub_14591d4a0;
    *(ptr_u *)&g_149e31878 = (void *)sub_1459d7ee0;
    *(ptr_u *)&g_149e316f0 = (void *)&g_149e316d8;
    *(ptr_u *)&g_149e316e0 = (void *)&g_149e316c8;
    *(ptr_u *)&g_149e31780 = (void *)sub_145a1c0c0;
    *(ptr_u *)&g_149e31888 = (void *)sub_145acb450;
    *(ptr_u *)&g_149e31700 = (void *)&g_149e316e8;
    *(ptr_u *)&g_149e31710 = (void *)&g_149e316f8;
    *(ptr_u *)&g_149e317c0 = (void *)sub_1459d7e70;
    *(ptr_u *)&g_149e31720 = (void *)&g_149e31708;
    *(ptr_u *)&g_149e318d8 = (void *)sub_1458ffe90;
    *(ptr_u *)&g_149e31730 = (void *)&g_149e31718;
    *(ptr_u *)&g_149e317d8 = (void *)sub_1459cea40;
    *(ptr_u *)&g_149e31748 = (void *)&g_149e31728;
    *(ptr_u *)&g_149e31758 = (void *)&g_149e31740;
    *(ptr_u *)&g_149e31810 = (void *)sub_1459d7fc0;
    *(ptr_u *)&g_149e31768 = (void *)&g_149e31750;
    *(ptr_u *)&g_149e31778 = (void *)&g_149e31760;
    *(ptr_u *)&g_149e31820 = (void *)sub_145e58a70;
    *(ptr_u *)&g_149e31788 = (void *)&g_149e31770;
    *(ptr_u *)&g_149e31798 = (void *)&g_149e31780;
    *(ptr_u *)&g_149e31850 = (void *)sub_1459e7e00;
    *(ptr_u *)&g_149e317b0 = (void *)&g_149e31790;
    *(ptr_u *)&g_149e317c8 = (void *)&g_149e317a8;
    *(ptr_u *)&g_149e31860 = (void *)sub_1459d7f50;
    *(ptr_u *)&g_149e317e0 = (void *)&g_149e317c0;
    *(ptr_u *)&g_149e317f0 = (void *)&g_149e317d8;
    *(ptr_u *)&g_149e31898 = (void *)sub_145acb3d0;
    *(ptr_u *)&g_149e31800 = (void *)&g_149e317e8;
    *(ptr_u *)&g_149e31818 = (void *)&g_149e317f8;
    *(ptr_u *)&g_149e318a8 = (void *)sub_1459e13c0;
    *(ptr_u *)&g_149e31828 = (void *)&g_149e31810;
    *(ptr_u *)&g_149e31838 = (void *)&g_149e31820;
    *(ptr_u *)&g_149e318e0 = (void *)&g_149e318a8;
    *(ptr_u *)&g_149e31848 = (void *)&g_149e31830;
    *(ptr_u *)&g_149e31858 = (void *)&g_149e31840;
    *(ptr_u *)&g_149e318f8 = (void *)sub_14594bb90;
    *(ptr_u *)&g_149e31900 = (void *)&g_149e318d8;
    *(ptr_u *)&g_149e31868 = (void *)&g_149e31850;
    *(ptr_u *)&g_149e31880 = (void *)&g_149e31860;
    *(ptr_u *)&g_149e32240 = (void *)&g_149e32170;
    *(ptr_u *)&g_149e31890 = (void *)&g_149e31878;
    *(ptr_u *)&g_149e31908 = (void *)sub_14594ba80;
    *(ptr_u *)&g_149e318a0 = (void *)&g_149e31888;
    *(ptr_u *)&g_149e32248 = (void *)sub_145e59810;
    *(ptr_u *)&g_149e32250 = (void *)&g_149e32238;
    *(ptr_u *)&g_149e318b0 = (void *)&g_149e31898;
    *(ptr_u *)&g_149e318c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e319a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e319b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32258 = (void *)sub_14594b9d0;
    *(ptr_u *)&g_149e32260 = (void *)&g_149e32248;
    *(ptr_u *)&g_149e31910 = (void *)&g_149e318f8;
    *(ptr_u *)&g_149e319c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32268 = (void *)sub_14594ba20;
    *(ptr_u *)&g_149e32270 = (void *)&g_149e32258;
    *(ptr_u *)&g_149e31920 = (void *)sub_145e58a80;
    *(ptr_u *)&g_149e31928 = (void *)&g_149e31908;
    *(ptr_u *)&g_149e319e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32278 = (void *)sub_14594b8f0;
    *(ptr_u *)&g_149e32280 = (void *)&g_149e32268;
    *(ptr_u *)&g_149e31938 = (void *)&g_149e31920;
    *(ptr_u *)&g_149e31930 = (void *)sub_145e58ae0;
    *(ptr_u *)&g_149e319e8 = (void *)sub_145e58ba0;
    *(ptr_u *)&g_149e32288 = (void *)sub_145e59850;
    *(ptr_u *)&g_149e32290 = (void *)&g_149e32278;
    *(ptr_u *)&g_149e31940 = (void *)sub_14594bb20;
    *(ptr_u *)&g_149e31948 = (void *)&g_149e31930;
    *(ptr_u *)&g_149e32298 = (void *)sub_1419ec1e0;
    *(ptr_u *)&g_149e322a0 = (void *)&g_149e32288;
    *(ptr_u *)&g_149e31958 = (void *)sub_145e58b40;
    *(ptr_u *)&g_149e31960 = (void *)&g_149e31940;
    *(ptr_u *)&g_149e322a8 = (void *)sub_145e59860;
    *(ptr_u *)&g_149e322b0 = (void *)&g_149e32298;
    *(ptr_u *)&g_149e31978 = (void *)sub_145ab0880;
    *(ptr_u *)&g_149e31980 = (void *)&g_149e31958;
    *(ptr_u *)&g_149e322b8 = (void *)sub_145e598c0;
    *(ptr_u *)&g_149e322c0 = (void *)&g_149e322a8;
    *(ptr_u *)&g_149e319f0 = (void *)&g_149e31978;
    *(ptr_u *)&g_149e321a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32710 = (void *)sub_140004380;
    *(ptr_u *)&g_149e322c8 = (void *)sub_145e59920;
    *(ptr_u *)&g_149e322d0 = (void *)&g_149e322b8;
    *(ptr_u *)&g_149e319f8 = (void *)sub_14582ef10;
    *(ptr_u *)&g_149e31a00 = (void *)&g_149e319e8;
    *(ptr_u *)&g_149e322d8 = (void *)sub_145e59980;
    *(ptr_u *)&g_149e322e0 = (void *)&g_149e322c8;
    *(ptr_u *)&g_149e31a08 = (void *)sub_1459ed1f0;
    *(ptr_u *)&g_149e31a10 = (void *)&g_149e319f8;
    *(ptr_u *)&g_149e322e8 = (void *)sub_145e599e0;
    *(ptr_u *)&g_149e322f0 = (void *)&g_149e322d8;
    *(ptr_u *)&g_149e31a18 = (void *)sub_14582ee70;
    *(ptr_u *)&g_149e31a20 = (void *)&g_149e31a08;
    *(ptr_u *)&g_149e322f8 = (void *)sub_145e59a40;
    *(ptr_u *)&g_149e32300 = (void *)&g_149e322e8;
    *(ptr_u *)&g_149e31a28 = (void *)sub_1459ed170;
    *(ptr_u *)&g_149e31a30 = (void *)&g_149e31a18;
    *(ptr_u *)&g_149e32308 = (void *)sub_145e59aa0;
    *(ptr_u *)&g_149e32310 = (void *)&g_149e322f8;
    *(ptr_u *)&g_149e31a38 = (void *)sub_1459ed100;
    *(ptr_u *)&g_149e31a40 = (void *)&g_149e31a28;
    *(ptr_u *)&g_149e32318 = (void *)sub_145e59b00;
    *(ptr_u *)&g_149e32320 = (void *)&g_149e32308;
    *(ptr_u *)&g_149e31a48 = (void *)sub_145e58bb0;
    *(ptr_u *)&g_149e31a50 = (void *)&g_149e31a38;
    *(ptr_u *)&g_149e32328 = (void *)sub_145e59b60;
    *(ptr_u *)&g_149e32330 = (void *)&g_149e32318;
    *(ptr_u *)&g_149e31a58 = (void *)sub_1445fe380;
    *(ptr_u *)&g_149e31a60 = (void *)&g_149e31a48;
    *(ptr_u *)&g_149e32338 = (void *)sub_145e59bc0;
    *(ptr_u *)&g_149e32340 = (void *)&g_149e32328;
    *(ptr_u *)&g_149e31a68 = (void *)sub_145e58c10;
    *(ptr_u *)&g_149e31a70 = (void *)&g_149e31a58;
    *(ptr_u *)&g_149e32348 = (void *)sub_145e59c20;
    *(ptr_u *)&g_149e32350 = (void *)&g_149e32338;
    *(ptr_u *)&g_149e31a78 = (void *)sub_145e58c70;
    *(ptr_u *)&g_149e31a80 = (void *)&g_149e31a68;
    *(ptr_u *)&g_149e32358 = (void *)sub_145e59c80;
    *(ptr_u *)&g_149e32360 = (void *)&g_149e32348;
    *(ptr_u *)&g_149e31a88 = (void *)sub_145e58ce0;
    *(ptr_u *)&g_149e31a90 = (void *)&g_149e31a78;
    *(ptr_u *)&g_149e32368 = (void *)sub_145e59ce0;
    *(ptr_u *)&g_149e32370 = (void *)&g_149e32358;
    *(ptr_u *)&g_149e31a98 = (void *)sub_145ad44f0;
    *(ptr_u *)&g_149e31aa0 = (void *)&g_149e31a88;
    *(ptr_u *)&g_149e32378 = (void *)sub_145e59d40;
    *(ptr_u *)&g_149e32380 = (void *)&g_149e32368;
    *(ptr_u *)&g_149e31aa8 = (void *)sub_145e58d60;
    *(ptr_u *)&g_149e31ab0 = (void *)&g_149e31a98;
    *(ptr_u *)&g_149e32388 = (void *)sub_145e59da0;
    *(ptr_u *)&g_149e32390 = (void *)&g_149e32378;
    *(ptr_u *)&g_149e31ab8 = (void *)sub_145ad4480;
    *(ptr_u *)&g_149e31ac0 = (void *)&g_149e31aa8;
    *(ptr_u *)&g_149e32398 = (void *)sub_145e59e00;
    *(ptr_u *)&g_149e323a0 = (void *)&g_149e32388;
    *(ptr_u *)&g_149e31ad0 = (void *)sub_145e58d70;
    *(ptr_u *)&g_149e31ad8 = (void *)&g_149e31ab8;
    *(ptr_u *)&g_149e323a8 = (void *)sub_145e59e60;
    *(ptr_u *)&g_149e323b0 = (void *)&g_149e32398;
    *(ptr_u *)&g_149e31ae0 = (void *)sub_145e58dd0;
    *(ptr_u *)&g_149e31ae8 = (void *)&g_149e31ad0;
    *(ptr_u *)&g_149e323b8 = (void *)sub_145e59ec0;
    *(ptr_u *)&g_149e323c0 = (void *)&g_149e323a8;
    *(ptr_u *)&g_149e31af0 = (void *)sub_145e58de0;
    *(ptr_u *)&g_149e31af8 = (void *)&g_149e31ae0;
    *(ptr_u *)&g_149e323c8 = (void *)sub_145e59f20;
    *(ptr_u *)&g_149e323d0 = (void *)&g_149e323b8;
    *(ptr_u *)&g_149e31b00 = (void *)sub_1458aa610;
    *(ptr_u *)&g_149e31b08 = (void *)&g_149e31af0;
    *(ptr_u *)&g_149e323d8 = (void *)sub_145e59f80;
    *(ptr_u *)&g_149e323e0 = (void *)&g_149e323c8;
    *(ptr_u *)&g_149e31b18 = (void *)sub_140004380;
    *(ptr_u *)&g_149e323e8 = (void *)sub_145e59fe0;
    *(ptr_u *)&g_149e323f0 = (void *)&g_149e323d8;
    *(ptr_u *)&g_149e31b28 = (void *)sub_145e58df0;
    *(ptr_u *)&g_149e31b30 = (void *)&g_149e31b00;
    *(ptr_u *)&g_149e323f8 = (void *)sub_1458781d0;
    *(ptr_u *)&g_149e32400 = (void *)&g_149e323e8;
    *(ptr_u *)&g_149e31b38 = (void *)sub_145e58e00;
    *(ptr_u *)&g_149e31b40 = (void *)&g_149e31b28;
    *(ptr_u *)&g_149e32408 = (void *)sub_145878150;
    *(ptr_u *)&g_149e32410 = (void *)&g_149e323f8;
    *(ptr_u *)&g_149e31b48 = (void *)sub_145e58e10;
    *(ptr_u *)&g_149e31b50 = (void *)&g_149e31b38;
    *(ptr_u *)&g_149e32418 = (void *)sub_145e59ff0;
    *(ptr_u *)&g_149e32420 = (void *)&g_149e32408;
    *(ptr_u *)&g_149e31b58 = (void *)sub_145e58e20;
    *(ptr_u *)&g_149e31b60 = (void *)&g_149e31b48;
    *(ptr_u *)&g_149e32428 = (void *)sub_145a79840;
    *(ptr_u *)&g_149e32430 = (void *)&g_149e32418;
    *(ptr_u *)&g_149e31b68 = (void *)sub_14599a8d0;
    *(ptr_u *)&g_149e31b70 = (void *)&g_149e31b58;
    *(ptr_u *)&g_149e32438 = (void *)sub_145e5a050;
    *(ptr_u *)&g_149e32440 = (void *)&g_149e32428;
    *(ptr_u *)&g_149e31b78 = (void *)sub_14599a890;
    *(ptr_u *)&g_149e31b80 = (void *)&g_149e31b68;
    *(ptr_u *)&g_149e32448 = (void *)sub_145e5a060;
    *(ptr_u *)&g_149e32450 = (void *)&g_149e32438;
    *(ptr_u *)&g_149e31b88 = (void *)sub_14599a800;
    *(ptr_u *)&g_149e31b90 = (void *)&g_149e31b78;
    *(ptr_u *)&g_149e32458 = (void *)sub_145a797d0;
    *(ptr_u *)&g_149e32460 = (void *)&g_149e32448;
    *(ptr_u *)&g_149e31b98 = (void *)sub_145e58e80;
    *(ptr_u *)&g_149e31ba0 = (void *)&g_149e31b88;
    *(ptr_u *)&g_149e32468 = (void *)sub_145a79760;
    *(ptr_u *)&g_149e32470 = (void *)&g_149e32458;
    *(ptr_u *)&g_149e31ba8 = (void *)sub_145e58ee0;
    *(ptr_u *)&g_149e31bb0 = (void *)&g_149e31b98;
    *(ptr_u *)&g_149e32478 = (void *)sub_145e5a0c0;
    *(ptr_u *)&g_149e32480 = (void *)&g_149e32468;
    *(ptr_u *)&g_149e31bc0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32488 = (void *)sub_1459ceb10;
    *(ptr_u *)&g_149e32490 = (void *)&g_149e32478;
    *(ptr_u *)&g_149e31bc8 = (void *)sub_1459a3d90;
    *(ptr_u *)&g_149e31bd0 = (void *)&g_149e31ba8;
    *(ptr_u *)&g_149e32498 = (void *)sub_1459ceaa0;
    *(ptr_u *)&g_149e324a0 = (void *)&g_149e32488;
    *(ptr_u *)&g_149e31bd8 = (void *)sub_1459a3d20;
    *(ptr_u *)&g_149e31be0 = (void *)&g_149e31bc8;
    *(ptr_u *)&g_149e324a8 = (void *)sub_145e5a120;
    *(ptr_u *)&g_149e324b0 = (void *)&g_149e32498;
    *(ptr_u *)&g_149e31be8 = (void *)sub_145e58ef0;
    *(ptr_u *)&g_149e31bf0 = (void *)&g_149e31bd8;
    *(ptr_u *)&g_149e324b8 = (void *)sub_145e5a180;
    *(ptr_u *)&g_149e324c0 = (void *)&g_149e324a8;
    *(ptr_u *)&g_149e31bf8 = (void *)sub_145e58f50;
    *(ptr_u *)&g_149e31c00 = (void *)&g_149e31be8;
    *(ptr_u *)&g_149e324c8 = (void *)sub_1459cebe0;
    *(ptr_u *)&g_149e324d0 = (void *)&g_149e324b8;
    *(ptr_u *)&g_149e31c08 = (void *)sub_14587b8c0;
    *(ptr_u *)&g_149e31c10 = (void *)&g_149e31bf8;
    *(ptr_u *)&g_149e324d8 = (void *)sub_145e5a1e0;
    *(ptr_u *)&g_149e324e0 = (void *)&g_149e324c8;
    *(ptr_u *)&g_149e31c18 = (void *)sub_145b5af40;
    *(ptr_u *)&g_149e31c20 = (void *)&g_149e31c08;
    *(ptr_u *)&g_149e324e8 = (void *)sub_1459ceb70;
    *(ptr_u *)&g_149e324f0 = (void *)&g_149e324d8;
    *(ptr_u *)&g_149e31c28 = (void *)sub_14587b970;
    *(ptr_u *)&g_149e31c30 = (void *)&g_149e31c18;
    *(ptr_u *)&g_149e324f8 = (void *)sub_145e5a240;
    *(ptr_u *)&g_149e32500 = (void *)&g_149e324e8;
    *(ptr_u *)&g_149e31c38 = (void *)sub_1459e1d50;
    *(ptr_u *)&g_149e31c40 = (void *)&g_149e31c28;
    *(ptr_u *)&g_149e32508 = (void *)sub_145e5a2a0;
    *(ptr_u *)&g_149e32510 = (void *)&g_149e324f8;
    *(ptr_u *)&g_149e31c48 = (void *)sub_1459e1cd0;
    *(ptr_u *)&g_149e31c50 = (void *)&g_149e31c38;
    *(ptr_u *)&g_149e32518 = (void *)sub_145e5a300;
    *(ptr_u *)&g_149e32520 = (void *)&g_149e32508;
    *(ptr_u *)&g_149e31c58 = (void *)sub_14581d550;
    *(ptr_u *)&g_149e31c60 = (void *)&g_149e31c48;
    *(ptr_u *)&g_149e32528 = (void *)sub_145e5a360;
    *(ptr_u *)&g_149e32530 = (void *)&g_149e32518;
    *(ptr_u *)&g_149e31c70 = (void *)sub_145e58f60;
    *(ptr_u *)&g_149e31c78 = (void *)&g_149e31c58;
    *(ptr_u *)&g_149e32538 = (void *)sub_145e5a3d0;
    *(ptr_u *)&g_149e32540 = (void *)&g_149e32528;
    *(ptr_u *)&g_149e31c80 = (void *)sub_145ad45c0;
    *(ptr_u *)&g_149e31c88 = (void *)&g_149e31c70;
    *(ptr_u *)&g_149e32548 = (void *)sub_145e5a430;
    *(ptr_u *)&g_149e32550 = (void *)&g_149e32538;
    *(ptr_u *)&g_149e31c90 = (void *)sub_145e58fc0;
    *(ptr_u *)&g_149e31c98 = (void *)&g_149e31c80;
    *(ptr_u *)&g_149e32570 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31ca0 = (void *)sub_145ad4690;
    *(ptr_u *)&g_149e31ca8 = (void *)&g_149e31c90;
    *(ptr_u *)&g_149e32588 = (void *)sub_145a0e210;
    *(ptr_u *)&g_149e32590 = (void *)&g_149e32548;
    *(ptr_u *)&g_149e31cb0 = (void *)sub_14591d5e0;
    *(ptr_u *)&g_149e31cb8 = (void *)&g_149e31ca0;
    *(ptr_u *)&g_149e32598 = (void *)sub_145a0e260;
    *(ptr_u *)&g_149e325a0 = (void *)&g_149e32588;
    *(ptr_u *)&g_149e31cc0 = (void *)sub_145e59020;
    *(ptr_u *)&g_149e31cc8 = (void *)&g_149e31cb0;
    *(ptr_u *)&g_149e325a8 = (void *)sub_145a0e2b0;
    *(ptr_u *)&g_149e325b0 = (void *)&g_149e32598;
    *(ptr_u *)&g_149e31cd0 = (void *)sub_1458ffa40;
    *(ptr_u *)&g_149e31cd8 = (void *)&g_149e31cc0;
    *(ptr_u *)&g_149e325b8 = (void *)sub_145a0e300;
    *(ptr_u *)&g_149e325c0 = (void *)&g_149e325a8;
    *(ptr_u *)&g_149e31ce0 = (void *)sub_14587e0e0;
    *(ptr_u *)&g_149e31ce8 = (void *)&g_149e31cd0;
    *(ptr_u *)&g_149e325c8 = (void *)sub_145a0e0e0;
    *(ptr_u *)&g_149e325d0 = (void *)&g_149e325b8;
    *(ptr_u *)&g_149e31cf0 = (void *)sub_145e59080;
    *(ptr_u *)&g_149e31cf8 = (void *)&g_149e31ce0;
    *(ptr_u *)&g_149e325e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31d00 = (void *)sub_145a116e0;
    *(ptr_u *)&g_149e31d08 = (void *)&g_149e31cf0;
    *(ptr_u *)&g_149e325e8 = (void *)sub_145acb520;
    *(ptr_u *)&g_149e325f0 = (void *)&g_149e325c8;
    *(ptr_u *)&g_149e31d20 = (void *)sub_140004380;
    *(ptr_u *)&g_149e325f8 = (void *)sub_145acb4a0;
    *(ptr_u *)&g_149e32600 = (void *)&g_149e325e8;
    *(ptr_u *)&g_149e31d48 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31d58 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32608 = (void *)sub_145e5a440;
    *(ptr_u *)&g_149e32610 = (void *)&g_149e325f8;
    *(ptr_u *)&g_149e31d60 = (void *)sub_1458ce660;
    *(ptr_u *)&g_149e31d68 = (void *)&g_149e31d00;
    *(ptr_u *)&g_149e32618 = (void *)sub_145e5a4a0;
    *(ptr_u *)&g_149e32620 = (void *)&g_149e32608;
    *(ptr_u *)&g_149e31d70 = (void *)sub_1458ce5f0;
    *(ptr_u *)&g_149e31d78 = (void *)&g_149e31d60;
    *(ptr_u *)&g_149e32628 = (void *)sub_145e5a500;
    *(ptr_u *)&g_149e32630 = (void *)&g_149e32618;
    *(ptr_u *)&g_149e31d80 = (void *)sub_145937f90;
    *(ptr_u *)&g_149e31d88 = (void *)&g_149e31d70;
    *(ptr_u *)&g_149e32638 = (void *)sub_145e5a560;
    *(ptr_u *)&g_149e32640 = (void *)&g_149e32628;
    *(ptr_u *)&g_149e31d90 = (void *)sub_145a43190;
    *(ptr_u *)&g_149e31d98 = (void *)&g_149e31d80;
    *(ptr_u *)&g_149e32650 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31da0 = (void *)sub_145832790;
    *(ptr_u *)&g_149e31da8 = (void *)&g_149e31d90;
    *(ptr_u *)&g_149e32660 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31db0 = (void *)sub_145832720;
    *(ptr_u *)&g_149e31db8 = (void *)&g_149e31da0;
    *(ptr_u *)&g_149e32670 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31dc0 = (void *)sub_145e590e0;
    *(ptr_u *)&g_149e31dc8 = (void *)&g_149e31db0;
    *(ptr_u *)&g_149e32678 = (void *)sub_145afdbd0;
    *(ptr_u *)&g_149e32680 = (void *)&g_149e32638;
    *(ptr_u *)&g_149e31dd0 = (void *)sub_145e59140;
    *(ptr_u *)&g_149e31dd8 = (void *)&g_149e31dc0;
    *(ptr_u *)&g_149e32688 = (void *)sub_145afdb50;
    *(ptr_u *)&g_149e32690 = (void *)&g_149e32678;
    *(ptr_u *)&g_149e31de0 = (void *)sub_145e591b0;
    *(ptr_u *)&g_149e31de8 = (void *)&g_149e31dd0;
    *(ptr_u *)&g_149e32698 = (void *)sub_145e5a5c0;
    *(ptr_u *)&g_149e326a0 = (void *)&g_149e32688;
    *(ptr_u *)&g_149e31df0 = (void *)sub_145e59210;
    *(ptr_u *)&g_149e31df8 = (void *)&g_149e31de0;
    *(ptr_u *)&g_149e326e8 = (void *)sub_145a8ffa0;
    *(ptr_u *)&g_149e326f0 = (void *)&g_149e32698;
    *(ptr_u *)&g_149e31e00 = (void *)sub_145e59220;
    *(ptr_u *)&g_149e31e08 = (void *)&g_149e31df0;
    *(ptr_u *)&g_149e326f8 = (void *)sub_145a8ff20;
    *(ptr_u *)&g_149e32700 = (void *)&g_149e326e8;
    *(ptr_u *)&g_149e31e10 = (void *)sub_145e59280;
    *(ptr_u *)&g_149e31e18 = (void *)&g_149e31e00;
    *(ptr_u *)&g_149e32730 = (void *)sub_140004380;
    *(ptr_u *)&g_149e31e20 = (void *)sub_141585370;
    *(ptr_u *)&g_149e31e28 = (void *)&g_149e31e10;
    *(ptr_u *)&g_149e32738 = (void *)sub_145a13b20;
    *(ptr_u *)&g_149e32740 = (void *)&g_149e326f8;
    *(ptr_u *)&g_149e31e30 = (void *)sub_1458ce560;
    *(ptr_u *)&g_149e31e38 = (void *)&g_149e31e20;
    *(ptr_u *)&g_149e32748 = (void *)sub_145a13b70;
    *(ptr_u *)&g_149e32750 = (void *)&g_149e32738;
    *(ptr_u *)&g_149e31e40 = (void *)sub_1458e8160;
    *(ptr_u *)&g_149e31e48 = (void *)&g_149e31e30;
    *(ptr_u *)&g_149e32758 = (void *)sub_145a13bc0;
    *(ptr_u *)&g_149e32760 = (void *)&g_149e32748;
    *(ptr_u *)&g_149e31e50 = (void *)sub_1458ce4f0;
    *(ptr_u *)&g_149e31e58 = (void *)&g_149e31e40;
    *(ptr_u *)&g_149e32768 = (void *)sub_145a13c10;
    *(ptr_u *)&g_149e32770 = (void *)&g_149e32758;
    *(ptr_u *)&g_149e31e60 = (void *)sub_1458e80f0;
    *(ptr_u *)&g_149e31e68 = (void *)&g_149e31e50;
    *(ptr_u *)&g_149e32778 = (void *)sub_145a13d20;
    *(ptr_u *)&g_149e32780 = (void *)&g_149e32768;
    *(ptr_u *)&g_149e31e70 = (void *)sub_145937ef0;
    *(ptr_u *)&g_149e31e78 = (void *)&g_149e31e60;
    *(ptr_u *)&g_149e32788 = (void *)sub_145a13cb0;
    *(ptr_u *)&g_149e32790 = (void *)&g_149e32778;
    *(ptr_u *)&g_149e31e80 = (void *)sub_145a430f0;
    *(ptr_u *)&g_149e31e88 = (void *)&g_149e31e70;
    *(ptr_u *)&g_149e32798 = (void *)sub_145a13c60;
    *(ptr_u *)&g_149e327a0 = (void *)&g_149e32788;
    *(ptr_u *)&g_149e31e90 = (void *)sub_145e592e0;
    *(ptr_u *)&g_149e31e98 = (void *)&g_149e31e80;
    *(ptr_u *)&g_149e327a8 = (void *)sub_145a13a10;
    *(ptr_u *)&g_149e327b0 = (void *)&g_149e32798;
    *(ptr_u *)&g_149e31ea0 = (void *)sub_145e59340;
    *(ptr_u *)&g_149e31ea8 = (void *)&g_149e31e90;
    *(ptr_u *)&g_149e328e8 = (void *)sub_145e5a630;
    *(ptr_u *)&g_149e328f0 = (void *)&g_149e327a8;
    *(ptr_u *)&g_149e31eb0 = (void *)sub_145e593a0;
    *(ptr_u *)&g_149e31eb8 = (void *)&g_149e31ea0;
    *(ptr_u *)&g_149e328f8 = (void *)sub_145e5a6a0;
    *(ptr_u *)&g_149e32900 = (void *)&g_149e328e8;
    *(ptr_u *)&g_149e31ec0 = (void *)sub_145e59400;
    *(ptr_u *)&g_149e31ec8 = (void *)&g_149e31eb0;
    *(ptr_u *)&g_149e32908 = (void *)sub_145e5a700;
    *(ptr_u *)&g_149e32910 = (void *)&g_149e328f8;
    *(ptr_u *)&g_149e31ed0 = (void *)sub_145e59470;
    *(ptr_u *)&g_149e31ed8 = (void *)&g_149e31ec0;
    *(ptr_u *)&g_149e32918 = (void *)sub_145e5a760;
    *(ptr_u *)&g_149e32920 = (void *)&g_149e32908;
    *(ptr_u *)&g_149e31ee0 = (void *)sub_145918db0;
    *(ptr_u *)&g_149e31ee8 = (void *)&g_149e31ed0;
    *(ptr_u *)&g_149e32928 = (void *)sub_145e5a7c0;
    *(ptr_u *)&g_149e32930 = (void *)&g_149e32918;
    *(ptr_u *)&g_149e31ef0 = (void *)sub_14591fbc0;
    *(ptr_u *)&g_149e31ef8 = (void *)&g_149e31ee0;
    *(ptr_u *)&g_149e32938 = (void *)sub_145e5a820;
    *(ptr_u *)&g_149e32940 = (void *)&g_149e32928;
    *(ptr_u *)&g_149e31f00 = (void *)sub_14591fb50;
    *(ptr_u *)&g_149e31f08 = (void *)&g_149e31ef0;
    *(ptr_u *)&g_149e32948 = (void *)sub_145e5a880;
    *(ptr_u *)&g_149e32950 = (void *)&g_149e32938;
    *(ptr_u *)&g_149e31f10 = (void *)sub_145e59480;
    *(ptr_u *)&g_149e31f18 = (void *)&g_149e31f00;
    *(ptr_u *)&g_149e32958 = (void *)sub_145e5a8e0;
    *(ptr_u *)&g_149e32960 = (void *)&g_149e32948;
    *(ptr_u *)&g_149e31f20 = (void *)sub_145e594f0;
    *(ptr_u *)&g_149e31f28 = (void *)&g_149e31f10;
    *(ptr_u *)&g_149e32968 = (void *)sub_145e5a940;
    *(ptr_u *)&g_149e32970 = (void *)&g_149e32958;
    *(ptr_u *)&g_149e31f30 = (void *)sub_145e59550;
    *(ptr_u *)&g_149e31f38 = (void *)&g_149e31f20;
    *(ptr_u *)&g_149e32978 = (void *)sub_145e5a9a0;
    *(ptr_u *)&g_149e32980 = (void *)&g_149e32968;
    *(ptr_u *)&g_149e31f40 = (void *)sub_145ad4550;
    *(ptr_u *)&g_149e31f48 = (void *)&g_149e31f30;
    *(ptr_u *)&g_149e32988 = (void *)sub_145e5aa00;
    *(ptr_u *)&g_149e32990 = (void *)&g_149e32978;
    *(ptr_u *)&g_149e31f50 = (void *)sub_145ad4620;
    *(ptr_u *)&g_149e31f58 = (void *)&g_149e31f40;
    *(ptr_u *)&g_149e32998 = (void *)sub_145e5aa60;
    *(ptr_u *)&g_149e329a0 = (void *)&g_149e32988;
    *(ptr_u *)&g_149e31f60 = (void *)sub_14591d570;
    *(ptr_u *)&g_149e31f68 = (void *)&g_149e31f50;
    *(ptr_u *)&g_149e329a8 = (void *)sub_145e5aac0;
    *(ptr_u *)&g_149e329b0 = (void *)&g_149e32998;
    *(ptr_u *)&g_149e31f70 = (void *)sub_1459ed340;
    *(ptr_u *)&g_149e31f78 = (void *)&g_149e31f60;
    *(ptr_u *)&g_149e329b8 = (void *)sub_145e5ab20;
    *(ptr_u *)&g_149e329c0 = (void *)&g_149e329a8;
    *(ptr_u *)&g_149e31f80 = (void *)sub_145e59560;
    *(ptr_u *)&g_149e31f88 = (void *)&g_149e31f70;
    *(ptr_u *)&g_149e329c8 = (void *)sub_145e5ab80;
    *(ptr_u *)&g_149e329d0 = (void *)&g_149e329b8;
    *(ptr_u *)&g_149e31f90 = (void *)sub_145a11660;
    *(ptr_u *)&g_149e31f98 = (void *)&g_149e31f80;
    *(ptr_u *)&g_149e329d8 = (void *)sub_145e5abe0;
    *(ptr_u *)&g_149e329e0 = (void *)&g_149e329c8;
    *(ptr_u *)&g_149e31fa0 = (void *)sub_145e595c0;
    *(ptr_u *)&g_149e31fa8 = (void *)&g_149e31f90;
    *(ptr_u *)&g_149e329e8 = (void *)sub_145e5ac40;
    *(ptr_u *)&g_149e329f0 = (void *)&g_149e329d8;
    *(ptr_u *)&g_149e31fb0 = (void *)sub_145a54a20;
    *(ptr_u *)&g_149e31fb8 = (void *)&g_149e31fa0;
    *(ptr_u *)&g_149e329f8 = (void *)sub_145e5aca0;
    *(ptr_u *)&g_149e32a00 = (void *)&g_149e329e8;
    *(ptr_u *)&g_149e31fc8 = (void *)sub_145949e10;
    *(ptr_u *)&g_149e31fd0 = (void *)&g_149e31fb0;
    *(ptr_u *)&g_149e32a08 = (void *)sub_145e5ad00;
    *(ptr_u *)&g_149e32a10 = (void *)&g_149e329f8;
    *(ptr_u *)&g_149e31fd8 = (void *)sub_145949d60;
    *(ptr_u *)&g_149e31fe0 = (void *)&g_149e31fc8;
    *(ptr_u *)&g_149e32a18 = (void *)sub_145e5ad60;
    *(ptr_u *)&g_149e32a20 = (void *)&g_149e32a08;
    *(ptr_u *)&g_149e31fe8 = (void *)sub_145949ce0;
    *(ptr_u *)&g_149e31ff0 = (void *)&g_149e31fd8;
    *(ptr_u *)&g_149e32a28 = (void *)sub_145e5adc0;
    *(ptr_u *)&g_149e32a30 = (void *)&g_149e32a18;
    *(ptr_u *)&g_149e31ff8 = (void *)sub_145e59670;
    *(ptr_u *)&g_149e32000 = (void *)&g_149e31fe8;
    *(ptr_u *)&g_149e32a38 = (void *)sub_145e5ae20;
    *(ptr_u *)&g_149e32a40 = (void *)&g_149e32a28;
    *(ptr_u *)&g_149e32008 = (void *)sub_145e596d0;
    *(ptr_u *)&g_149e32010 = (void *)&g_149e31ff8;
    *(ptr_u *)&g_149e32a48 = (void *)sub_145e5ae80;
    *(ptr_u *)&g_149e32a50 = (void *)&g_149e32a38;
    *(ptr_u *)&g_149e32018 = (void *)sub_145e59730;
    *(ptr_u *)&g_149e32020 = (void *)&g_149e32008;
    *(ptr_u *)&g_149e32a58 = (void *)sub_145e5aee0;
    *(ptr_u *)&g_149e32a60 = (void *)&g_149e32a48;
    *(ptr_u *)&g_149e32028 = (void *)sub_145a10670;
    *(ptr_u *)&g_149e32030 = (void *)&g_149e32018;
    *(ptr_u *)&g_149e32a68 = (void *)sub_145e5af40;
    *(ptr_u *)&g_149e32a70 = (void *)&g_149e32a58;
    *(ptr_u *)&g_149e32038 = (void *)sub_14598b840;
    *(ptr_u *)&g_149e32040 = (void *)&g_149e32028;
    *(ptr_u *)&g_149e32a78 = (void *)sub_145e5afa0;
    *(ptr_u *)&g_149e32a80 = (void *)&g_149e32a68;
    *(ptr_u *)&g_149e32050 = (void *)sub_1459c5fb0;
    *(ptr_u *)&g_149e32058 = (void *)&g_149e32038;
    *(ptr_u *)&g_149e32a88 = (void *)sub_145e5b000;
    *(ptr_u *)&g_149e32a90 = (void *)&g_149e32a78;
    *(ptr_u *)&g_149e32060 = (void *)sub_1459c5f40;
    *(ptr_u *)&g_149e32068 = (void *)&g_149e32050;
    *(ptr_u *)&g_149e32a98 = (void *)sub_145e5b060;
    *(ptr_u *)&g_149e32aa0 = (void *)&g_149e32a88;
    *(ptr_u *)&g_149e32070 = (void *)sub_1459c5ed0;
    *(ptr_u *)&g_149e32078 = (void *)&g_149e32060;
    *(ptr_u *)&g_149e32aa8 = (void *)sub_145e5b0c0;
    *(ptr_u *)&g_149e32ab0 = (void *)&g_149e32a98;
    *(ptr_u *)&g_149e32080 = (void *)sub_1459bd530;
    *(ptr_u *)&g_149e32088 = (void *)&g_149e32070;
    *(ptr_u *)&g_149e32ab8 = (void *)sub_145e5b120;
    *(ptr_u *)&g_149e32ac0 = (void *)&g_149e32aa8;
    *(ptr_u *)&g_149e32090 = (void *)sub_1459bd4c0;
    *(ptr_u *)&g_149e32098 = (void *)&g_149e32080;
    *(ptr_u *)&g_149e32ac8 = (void *)sub_145e5b180;
    *(ptr_u *)&g_149e32ad0 = (void *)&g_149e32ab8;
    *(ptr_u *)&g_149e320a0 = (void *)sub_1459bd440;
    *(ptr_u *)&g_149e320a8 = (void *)&g_149e32090;
    *(ptr_u *)&g_149e32ad8 = (void *)sub_145e5b1e0;
    *(ptr_u *)&g_149e32ae0 = (void *)&g_149e32ac8;
    *(ptr_u *)&g_149e320b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32ae8 = (void *)sub_145e5b240;
    *(ptr_u *)&g_149e32af0 = (void *)&g_149e32ad8;
    *(ptr_u *)&g_149e320c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32af8 = (void *)sub_145e5b2a0;
    *(ptr_u *)&g_149e32b00 = (void *)&g_149e32ae8;
    *(ptr_u *)&g_149e320d0 = (void *)sub_145e59790;
    *(ptr_u *)&g_149e320d8 = (void *)&g_149e320a0;
    *(ptr_u *)&g_149e32b08 = (void *)sub_145e5b300;
    *(ptr_u *)&g_149e32b10 = (void *)&g_149e32af8;
    *(ptr_u *)&g_149e320e0 = (void *)sub_145a47380;
    *(ptr_u *)&g_149e320e8 = (void *)&g_149e320d0;
    *(ptr_u *)&g_149e32b18 = (void *)sub_145e5b360;
    *(ptr_u *)&g_149e32b20 = (void *)&g_149e32b08;
    *(ptr_u *)&g_149e320f0 = (void *)sub_145a473d0;
    *(ptr_u *)&g_149e320f8 = (void *)&g_149e320e0;
    *(ptr_u *)&g_149e32b28 = (void *)sub_145e5b3c0;
    *(ptr_u *)&g_149e32b30 = (void *)&g_149e32b18;
    *(ptr_u *)&g_149e32100 = (void *)sub_145a472f0;
    *(ptr_u *)&g_149e32108 = (void *)&g_149e320f0;
    *(ptr_u *)&g_149e32b38 = (void *)sub_145e5b420;
    *(ptr_u *)&g_149e32b40 = (void *)&g_149e32b28;
    *(ptr_u *)&g_149e32110 = (void *)sub_145a47270;
    *(ptr_u *)&g_149e32118 = (void *)&g_149e32100;
    *(ptr_u *)&g_149e32b48 = (void *)sub_145e5b480;
    *(ptr_u *)&g_149e32b50 = (void *)&g_149e32b38;
    *(ptr_u *)&g_149e32128 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32b58 = (void *)sub_145e5b4e0;
    *(ptr_u *)&g_149e32b60 = (void *)&g_149e32b48;
    *(ptr_u *)&g_149e32138 = (void *)sub_140004380;
    *(ptr_u *)&g_149e32b68 = (void *)sub_145e5b540;
    *(ptr_u *)&g_149e32b70 = (void *)&g_149e32b58;
    *(ptr_u *)&g_149e32140 = (void *)sub_145abd1d0;
    *(ptr_u *)&g_149e32148 = (void *)&g_149e32110;
    *(ptr_u *)&g_149e32b78 = (void *)sub_145e5b5a0;
    *(ptr_u *)&g_149e32b80 = (void *)&g_149e32b68;
    *(ptr_u *)&g_149e32150 = (void *)sub_145abd150;
    *(ptr_u *)&g_149e32158 = (void *)&g_149e32140;
    *(ptr_u *)&g_149e32b88 = (void *)sub_145e5b600;
    *(ptr_u *)&g_149e32b90 = (void *)&g_149e32b78;
    *(ptr_u *)&g_149e32160 = (void *)sub_145e597a0;
    *(ptr_u *)&g_149e32168 = (void *)&g_149e32150;
    *(ptr_u *)&g_149e32b98 = (void *)sub_145e5b660;
    *(ptr_u *)&g_149e32ba0 = (void *)&g_149e32b88;
    *(ptr_u *)&g_149e32170 = (void *)sub_1457e1b40;
    *(ptr_u *)&g_149e32178 = (void *)&g_149e32160;
    *(ptr_u *)&g_149e32ba8 = (void *)sub_145e5b6c0;
    *(ptr_u *)&g_149e32bb0 = (void *)&g_149e32b98;
    *(ptr_u *)&g_149e32190 = (void *)sub_140004380;
    *(ptr_u *)&g_149e321c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e326c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e326e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e32bb8 = (void *)sub_145e5b720;
    *(ptr_u *)&g_149e32bc0 = (void *)&g_149e32ba8;
    *(ptr_u *)&g_149e321b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e326b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e326d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e32bc8 = (void *)sub_145e5b780;
    *(ptr_u *)&g_149e32bd0 = (void *)&g_149e32bb8;
    *(ptr_u *)&g_149e32bd8 = (void *)sub_145e5b7e0;
    *(ptr_u *)&g_149e32be0 = (void *)&g_149e32bc8;
    *(ptr_u *)&g_149e32be8 = (void *)sub_145e5b840;
    *(ptr_u *)&g_149e32bf0 = (void *)&g_149e32bd8;
    *(ptr_u *)&g_149e32bf8 = (void *)sub_145e5b8a0;
    *(ptr_u *)&g_149e32c00 = (void *)&g_149e32be8;
    *(ptr_u *)&g_149e32c08 = (void *)sub_145e5b900;
    *(ptr_u *)&g_149e32c10 = (void *)&g_149e32bf8;
    *(ptr_u *)&g_149e32c18 = (void *)sub_145e5b960;
    *(ptr_u *)&g_149e32c20 = (void *)&g_149e32c08;
    *(ptr_u *)&g_149e32c28 = (void *)sub_145e5b9c0;
    *(ptr_u *)&g_149e32c30 = (void *)&g_149e32c18;
    *(ptr_u *)&g_149e32c38 = (void *)sub_145e5ba20;
    *(ptr_u *)&g_149e32c40 = (void *)&g_149e32c28;
    *(ptr_u *)&g_149e32c48 = (void *)sub_145e5ba80;
    *(ptr_u *)&g_149e32c50 = (void *)&g_149e32c38;
    *(ptr_u *)&g_149e32c58 = (void *)sub_145e5bae0;
    *(ptr_u *)&g_149e32c60 = (void *)&g_149e32c48;
    *(ptr_u *)&g_149e32c68 = (void *)sub_145e5bb40;
    *(ptr_u *)&g_149e32c70 = (void *)&g_149e32c58;
    *(ptr_u *)&g_149e32c78 = (void *)sub_145e5bba0;
    *(ptr_u *)&g_149e32c80 = (void *)&g_149e32c68;
    *(ptr_u *)&g_149e32c88 = (void *)sub_145e5bc00;
    *(ptr_u *)&g_149e32c90 = (void *)&g_149e32c78;
    *(ptr_u *)&g_149e32c98 = (void *)sub_145e5bc60;
    *(ptr_u *)&g_149e32ca0 = (void *)&g_149e32c88;
    *(ptr_u *)&g_149e32ca8 = (void *)sub_145e5bcc0;
    *(ptr_u *)&g_149e32cb0 = (void *)&g_149e32c98;
    *(ptr_u *)&g_149e32cb8 = (void *)sub_145e5bd20;
    *(ptr_u *)&g_149e32cc0 = (void *)&g_149e32ca8;
    *(ptr_u *)&g_149e32cc8 = (void *)sub_145e5bd80;
    *(ptr_u *)&g_149e32cd0 = (void *)&g_149e32cb8;
    *(ptr_u *)&g_149e32cd8 = (void *)sub_145e5bde0;
    *(ptr_u *)&g_149e32ce0 = (void *)&g_149e32cc8;
    *(ptr_u *)&g_149e32ce8 = (void *)sub_145e5be40;
    *(ptr_u *)&g_149e32cf0 = (void *)&g_149e32cd8;
    *(ptr_u *)&g_149e32cf8 = (void *)sub_145e5bea0;
    *(ptr_u *)&g_149e32d00 = (void *)&g_149e32ce8;
    *(ptr_u *)&g_149e32d08 = (void *)sub_145e5bf00;
    *(ptr_u *)&g_149e32d10 = (void *)&g_149e32cf8;
    *(ptr_u *)&g_149e32d18 = (void *)sub_145e5bf60;
    *(ptr_u *)&g_149e32d20 = (void *)&g_149e32d08;
    *(ptr_u *)&g_149e32d28 = (void *)sub_145e5bfc0;
    *(ptr_u *)&g_149e32d30 = (void *)&g_149e32d18;
    *(ptr_u *)&g_149e32d38 = (void *)sub_145e5c020;
    *(ptr_u *)&g_149e32d40 = (void *)&g_149e32d28;
    *(ptr_u *)&g_149e32d48 = (void *)sub_145e5c080;
    *(ptr_u *)&g_149e32d50 = (void *)&g_149e32d38;
    *(ptr_u *)&g_149e32d58 = (void *)sub_145e5c0e0;
    *(ptr_u *)&g_149e32d60 = (void *)&g_149e32d48;
    *(ptr_u *)&g_149e32d68 = (void *)sub_145e5c140;
    *(ptr_u *)&g_149e32d70 = (void *)&g_149e32d58;
    *(ptr_u *)&g_149e32d78 = (void *)sub_145e5c1a0;
    *(ptr_u *)&g_149e32d80 = (void *)&g_149e32d68;
    *(ptr_u *)&g_149e32d88 = (void *)sub_145e5c200;
    *(ptr_u *)&g_149e32d90 = (void *)&g_149e32d78;
    *(ptr_u *)&g_149e32d98 = (void *)sub_145e5c260;
    *(ptr_u *)&g_149e32da0 = (void *)&g_149e32d88;
    *(ptr_u *)&g_149e32da8 = (void *)sub_145e5c2c0;
    *(ptr_u *)&g_149e32db0 = (void *)&g_149e32d98;
    *(ptr_u *)&g_149e32db8 = (void *)sub_145e5c320;
    *(ptr_u *)&g_149e32dc0 = (void *)&g_149e32da8;
    *(ptr_u *)&g_149e32dc8 = (void *)sub_145e5c380;
    *(ptr_u *)&g_149e32dd0 = (void *)&g_149e32db8;
    *(ptr_u *)&g_149e32dd8 = (void *)sub_145e5c3e0;
    *(ptr_u *)&g_149e32de0 = (void *)&g_149e32dc8;
    *(ptr_u *)&g_149e32de8 = (void *)sub_145e5c440;
    *(ptr_u *)&g_149e32df0 = (void *)&g_149e32dd8;
    *(ptr_u *)&g_149e32df8 = (void *)sub_145e5c4a0;
    *(ptr_u *)&g_149e32e00 = (void *)&g_149e32de8;
    *(ptr_u *)&g_149e32e08 = (void *)sub_145e5c500;
    *(ptr_u *)&g_149e32e10 = (void *)&g_149e32df8;
    *(ptr_u *)&g_149e32e18 = (void *)sub_145e5c560;
    *(ptr_u *)&g_149e32e20 = (void *)&g_149e32e08;
    *(ptr_u *)&g_149e32e28 = (void *)sub_145e5c5c0;
    *(ptr_u *)&g_149e32e30 = (void *)&g_149e32e18;
    *(ptr_u *)&g_149e32e38 = (void *)sub_145e5c620;
    *(ptr_u *)&g_149e32e40 = (void *)&g_149e32e28;
    *(ptr_u *)&g_149e32e48 = (void *)sub_145e5c680;
    *(ptr_u *)&g_149e32e50 = (void *)&g_149e32e38;
    *(ptr_u *)&g_149e32e58 = (void *)sub_145e5c6e0;
    *(ptr_u *)&g_149e32e60 = (void *)&g_149e32e48;
    *(ptr_u *)&g_149e32e68 = (void *)sub_145e5c740;
    *(ptr_u *)&g_149e32e70 = (void *)&g_149e32e58;
    *(ptr_u *)&g_149e32e78 = (void *)sub_145e5c7a0;
    *(ptr_u *)&g_149e32e80 = (void *)&g_149e32e68;
    *(ptr_u *)&g_149e32e88 = (void *)sub_145e5c800;
    *(ptr_u *)&g_149e32e90 = (void *)&g_149e32e78;
    *(ptr_u *)&g_149e32e98 = (void *)sub_145e5c860;
    *(ptr_u *)&g_149e32ea0 = (void *)&g_149e32e88;
    *(ptr_u *)&g_149e32ea8 = (void *)sub_145e5c8c0;
    *(ptr_u *)&g_149e32eb0 = (void *)&g_149e32e98;
    *(ptr_u *)&g_149e32eb8 = (void *)sub_145e5c920;
    *(ptr_u *)&g_149e32ec0 = (void *)&g_149e32ea8;
    *(ptr_u *)&g_149e32ec8 = (void *)sub_145e5c980;
    *(ptr_u *)&g_149e32ed0 = (void *)&g_149e32eb8;
    *(ptr_u *)&g_149e32ed8 = (void *)sub_145e5c9e0;
    *(ptr_u *)&g_149e32ee0 = (void *)&g_149e32ec8;
    *(ptr_u *)&g_149e32ee8 = (void *)sub_145e5ca40;
    *(ptr_u *)&g_149e32ef0 = (void *)&g_149e32ed8;
    *(ptr_u *)&g_149e32ef8 = (void *)sub_145e5caa0;
    *(ptr_u *)&g_149e32f00 = (void *)&g_149e32ee8;
    *(ptr_u *)&g_149e32f08 = (void *)sub_145e5cb00;
    *(ptr_u *)&g_149e32f10 = (void *)&g_149e32ef8;
    *(ptr_u *)&g_149e32f18 = (void *)sub_145e5cb60;
    *(ptr_u *)&g_149e32f20 = (void *)&g_149e32f08;
    *(ptr_u *)&g_149e32f28 = (void *)sub_145e5cbc0;
    *(ptr_u *)&g_149e32f30 = (void *)&g_149e32f18;
    *(ptr_u *)&g_149e32f38 = (void *)sub_145e5cc20;
    *(ptr_u *)&g_149e32f40 = (void *)&g_149e32f28;
    *(ptr_u *)&g_149e32f48 = (void *)sub_145e5cc80;
    *(ptr_u *)&g_149e32f50 = (void *)&g_149e32f38;
    *(ptr_u *)&g_149e32f58 = (void *)sub_145e5cce0;
    *(ptr_u *)&g_149e32f60 = (void *)&g_149e32f48;
    *(ptr_u *)&g_149e32f68 = (void *)sub_145e5cd40;
    *(ptr_u *)&g_149e32f70 = (void *)&g_149e32f58;
    *(ptr_u *)&g_149e32f78 = (void *)sub_145e5cda0;
    *(ptr_u *)&g_149e32f80 = (void *)&g_149e32f68;
    *(ptr_u *)&g_149e32f88 = (void *)sub_145e5ce00;
    *(ptr_u *)&g_149e32f90 = (void *)&g_149e32f78;
    *(ptr_u *)&g_149e32f98 = (void *)sub_145e5ce60;
    *(ptr_u *)&g_149e32fa0 = (void *)&g_149e32f88;
    *(ptr_u *)&g_149e32fa8 = (void *)sub_145e5cec0;
    *(ptr_u *)&g_149e32fb0 = (void *)&g_149e32f98;
    *(ptr_u *)&g_149e32fb8 = (void *)sub_145e5cf20;
    *(ptr_u *)&g_149e32fc0 = (void *)&g_149e32fa8;
    *(ptr_u *)&g_149e32fc8 = (void *)sub_145e5cf80;
    *(ptr_u *)&g_149e32fd0 = (void *)&g_149e32fb8;
    *(ptr_u *)&g_149e32fd8 = (void *)sub_145e5cfe0;
    *(ptr_u *)&g_149e32fe0 = (void *)&g_149e32fc8;
    *(ptr_u *)&g_149e32fe8 = (void *)sub_145e5d040;
    *(ptr_u *)&g_149e32ff0 = (void *)&g_149e32fd8;
    *(ptr_u *)&g_149e32ff8 = (void *)sub_145e5d0a0;
    *(ptr_u *)&g_149e33000 = (void *)&g_149e32fe8;
    *(ptr_u *)&g_149e33008 = (void *)sub_145e5d100;
    *(ptr_u *)&g_149e33010 = (void *)&g_149e32ff8;
    *(ptr_u *)&g_149e33018 = (void *)sub_145e5d160;
    *(ptr_u *)&g_149e33020 = (void *)&g_149e33008;
    *(ptr_u *)&g_149e33028 = (void *)sub_145e5d1c0;
    *(ptr_u *)&g_149e33030 = (void *)&g_149e33018;
    *(ptr_u *)&g_149e33038 = (void *)sub_145e5d220;
    *(ptr_u *)&g_149e33040 = (void *)&g_149e33028;
    *(ptr_u *)&g_149e33048 = (void *)sub_145e5d230;
    *(ptr_u *)&g_149e33050 = (void *)&g_149e33038;
    *(ptr_u *)&g_149e33058 = (void *)sub_145e5d290;
    *(ptr_u *)&g_149e33060 = (void *)&g_149e33048;
    *(ptr_u *)&g_149e33068 = (void *)sub_145e5d2f0;
    *(ptr_u *)&g_149e33070 = (void *)&g_149e33058;
    *(ptr_u *)&g_149e33078 = (void *)sub_145e5d350;
    *(ptr_u *)&g_149e33080 = (void *)&g_149e33068;
    *(ptr_u *)&g_149e33088 = (void *)sub_145e5d3b0;
    *(ptr_u *)&g_149e33090 = (void *)&g_149e33078;
    *(ptr_u *)&g_149e33098 = (void *)sub_145e5d410;
    *(ptr_u *)&g_149e330a0 = (void *)&g_149e33088;
    *(ptr_u *)&g_149e330a8 = (void *)sub_145e5d470;
    *(ptr_u *)&g_149e330b0 = (void *)&g_149e33098;
    *(ptr_u *)&g_149e330b8 = (void *)sub_145e5d4d0;
    *(ptr_u *)&g_149e330c0 = (void *)&g_149e330a8;
    *(ptr_u *)&g_149e330c8 = (void *)sub_145e5d530;
    *(ptr_u *)&g_149e330d0 = (void *)&g_149e330b8;
    *(ptr_u *)&g_149e330d8 = (void *)sub_145e5d590;
    *(ptr_u *)&g_149e330e0 = (void *)&g_149e330c8;
    *(ptr_u *)&g_149e330e8 = (void *)sub_145e5d5f0;
    *(ptr_u *)&g_149e330f0 = (void *)&g_149e330d8;
    *(ptr_u *)&g_149e330f8 = (void *)sub_145e5d650;
    *(ptr_u *)&g_149e33100 = (void *)&g_149e330e8;
    *(ptr_u *)&g_149e33108 = (void *)sub_145e5d6b0;
    *(ptr_u *)&g_149e33110 = (void *)&g_149e330f8;
    *(ptr_u *)&g_149e33118 = (void *)sub_145e5d710;
    *(ptr_u *)&g_149e33120 = (void *)&g_149e33108;
    *(ptr_u *)&g_149e33128 = (void *)sub_145e5d770;
    *(ptr_u *)&g_149e33130 = (void *)&g_149e33118;
    *(ptr_u *)&g_149e33138 = (void *)sub_145e5d7d0;
    *(ptr_u *)&g_149e33140 = (void *)&g_149e33128;
    *(ptr_u *)&g_149e33148 = (void *)sub_145e5d830;
    *(ptr_u *)&g_149e33150 = (void *)&g_149e33138;
    *(ptr_u *)&g_149e33158 = (void *)sub_145e5d890;
    *(ptr_u *)&g_149e33160 = (void *)&g_149e33148;
    *(ptr_u *)&g_149e33168 = (void *)sub_145e5d8f0;
    *(ptr_u *)&g_149e33170 = (void *)&g_149e33158;
    *(ptr_u *)&g_149e33178 = (void *)sub_145e5d950;
    *(ptr_u *)&g_149e33180 = (void *)&g_149e33168;
    *(ptr_u *)&g_149e33188 = (void *)sub_145e5d9b0;
    *(ptr_u *)&g_149e33190 = (void *)&g_149e33178;
    *(ptr_u *)&g_149e33198 = (void *)sub_145e5da10;
    *(ptr_u *)&g_149e331a0 = (void *)&g_149e33188;
    *(ptr_u *)&g_149e331a8 = (void *)sub_145e5da70;
    *(ptr_u *)&g_149e331b0 = (void *)&g_149e33198;
    *(ptr_u *)&g_149e331b8 = (void *)sub_145e5dad0;
    *(ptr_u *)&g_149e331c0 = (void *)&g_149e331a8;
    *(ptr_u *)&g_149e331c8 = (void *)sub_145e5db30;
    *(ptr_u *)&g_149e331d0 = (void *)&g_149e331b8;
    *(ptr_u *)&g_149e331d8 = (void *)sub_145e5db90;
    *(ptr_u *)&g_149e331e0 = (void *)&g_149e331c8;
    *(ptr_u *)&g_149e331e8 = (void *)sub_145e5dbf0;
    *(ptr_u *)&g_149e331f0 = (void *)&g_149e331d8;
    *(ptr_u *)&g_149e331f8 = (void *)sub_145e5dc50;
    *(ptr_u *)&g_149e33200 = (void *)&g_149e331e8;
    *(ptr_u *)&g_149e33208 = (void *)sub_145e5dcb0;
    *(ptr_u *)&g_149e33210 = (void *)&g_149e331f8;
    *(ptr_u *)&g_149e33218 = (void *)sub_145e5dd10;
    *(ptr_u *)&g_149e33220 = (void *)&g_149e33208;
    *(ptr_u *)&g_149e33228 = (void *)sub_145e5dd70;
    *(ptr_u *)&g_149e33230 = (void *)&g_149e33218;
    *(ptr_u *)&g_149e33238 = (void *)sub_145e5ddd0;
    *(ptr_u *)&g_149e33240 = (void *)&g_149e33228;
    *(ptr_u *)&g_149e33248 = (void *)sub_145e5de30;
    *(ptr_u *)&g_149e33250 = (void *)&g_149e33238;
    *(ptr_u *)&g_149e33258 = (void *)sub_145e5de90;
    *(ptr_u *)&g_149e33260 = (void *)&g_149e33248;
    *(ptr_u *)&g_149e33268 = (void *)sub_145e5def0;
    *(ptr_u *)&g_149e33270 = (void *)&g_149e33258;
    *(ptr_u *)&g_149e33278 = (void *)sub_145e5df50;
    *(ptr_u *)&g_149e33280 = (void *)&g_149e33268;
    *(ptr_u *)&g_149e33288 = (void *)sub_145e5dfb0;
    *(ptr_u *)&g_149e33290 = (void *)&g_149e33278;
    *(ptr_u *)&g_149e33298 = (void *)sub_145e5e010;
    *(ptr_u *)&g_149e332a0 = (void *)&g_149e33288;
    *(ptr_u *)&g_149e332a8 = (void *)sub_145acb570;
    *(ptr_u *)&g_149e332b0 = (void *)&g_149e33298;
    *(ptr_u *)&g_149e332c8 = (void *)sub_145e5e070;
    *(ptr_u *)&g_149e332d0 = (void *)&g_149e332a8;
    *(ptr_u *)&g_149e332d8 = (void *)sub_145e5e080;
    *(ptr_u *)&g_149e332e0 = (void *)&g_149e332c8;
    *(ptr_u *)&g_149e332e8 = (void *)sub_145e5e0e0;
    *(ptr_u *)&g_149e332f0 = (void *)&g_149e332d8;
    *(ptr_u *)&g_149e332f8 = (void *)sub_145e5e140;
    *(ptr_u *)&g_149e33300 = (void *)&g_149e332e8;
    *(ptr_u *)&g_149e33308 = (void *)sub_145e5e1a0;
    *(ptr_u *)&g_149e33310 = (void *)&g_149e332f8;
    *(ptr_u *)&g_149e33318 = (void *)sub_145e5e200;
    *(ptr_u *)&g_149e33320 = (void *)&g_149e33308;
    *(ptr_u *)&g_149e33328 = (void *)sub_145e5e260;
    *(ptr_u *)&g_149e33330 = (void *)&g_149e33318;
    *(ptr_u *)&g_149e33338 = (void *)sub_145e5e2c0;
    *(ptr_u *)&g_149e33340 = (void *)&g_149e33328;
    *(ptr_u *)&g_149e33348 = (void *)sub_145e5e320;
    *(ptr_u *)&g_149e33350 = (void *)&g_149e33338;
    *(ptr_u *)&g_149e33358 = (void *)sub_145e5e380;
    *(ptr_u *)&g_149e33360 = (void *)&g_149e33348;
    *(ptr_u *)&g_149e33368 = (void *)sub_145e5e3e0;
    *(ptr_u *)&g_149e33370 = (void *)&g_149e33358;
    *(ptr_u *)&g_149e33378 = (void *)sub_145e5e440;
    *(ptr_u *)&g_149e33380 = (void *)&g_149e33368;
    *(ptr_u *)&g_149e33388 = (void *)sub_145e5e4a0;
    *(ptr_u *)&g_149e33390 = (void *)&g_149e33378;
    *(ptr_u *)&g_149e33398 = (void *)sub_145e5e500;
    *(ptr_u *)&g_149e333a0 = (void *)&g_149e33388;
    *(ptr_u *)&g_149e333a8 = (void *)sub_145e5e560;
    *(ptr_u *)&g_149e333b0 = (void *)&g_149e33398;
    *(ptr_u *)&g_149e33460 = (void *)sub_145e5e5c0;
    *(ptr_u *)&g_149e33468 = (void *)&g_149e333a8;
    *(ptr_u *)&g_149e33470 = (void *)sub_145e5e620;
    *(ptr_u *)&g_149e33478 = (void *)&g_149e33460;
    *(ptr_u *)&g_149e33480 = (void *)sub_145e5e680;
    *(ptr_u *)&g_149e33488 = (void *)&g_149e33470;
    *(ptr_u *)&g_149e33490 = (void *)sub_145e5e6e0;
    *(ptr_u *)&g_149e33498 = (void *)&g_149e33480;
    *(ptr_u *)&g_149e334a0 = (void *)sub_145e5e740;
    *(ptr_u *)&g_149e334a8 = (void *)&g_149e33490;
    *(ptr_u *)&g_149e334b0 = (void *)sub_145e5e7a0;
    *(ptr_u *)&g_149e334b8 = (void *)&g_149e334a0;
    *(ptr_u *)&g_149e334c0 = (void *)sub_145e5e800;
    *(ptr_u *)&g_149e334c8 = (void *)&g_149e334b0;
    *(ptr_u *)&g_149e334d0 = (void *)sub_145e5e860;
    *(ptr_u *)&g_149e334d8 = (void *)&g_149e334c0;
    *(ptr_u *)&g_149e334e0 = (void *)sub_145e5e8c0;
    *(ptr_u *)&g_149e334e8 = (void *)&g_149e334d0;
    *(ptr_u *)&g_149e334f0 = (void *)sub_145e5e920;
    *(ptr_u *)&g_149e334f8 = (void *)&g_149e334e0;
    *(ptr_u *)&g_149e33500 = (void *)sub_145e5e980;
    *(ptr_u *)&g_149e33508 = (void *)&g_149e334f0;
    *(ptr_u *)&g_149e33510 = (void *)sub_145e5e9e0;
    *(ptr_u *)&g_149e33518 = (void *)&g_149e33500;
    *(ptr_u *)&g_149e33520 = (void *)sub_145e5ea40;
    *(ptr_u *)&g_149e33528 = (void *)&g_149e33510;
    *(ptr_u *)&g_149e33530 = (void *)sub_145e5eaa0;
    *(ptr_u *)&g_149e33538 = (void *)&g_149e33520;
    *(ptr_u *)&g_149e33540 = (void *)sub_145e5eb00;
    *(ptr_u *)&g_149e33548 = (void *)&g_149e33530;
    *(ptr_u *)&g_149e33550 = (void *)sub_145e5eb60;
    *(ptr_u *)&g_149e33558 = (void *)&g_149e33540;
    *(ptr_u *)&g_149e33560 = (void *)sub_145e5ebc0;
    *(ptr_u *)&g_149e33568 = (void *)&g_149e33550;
    *(ptr_u *)&g_149e33570 = (void *)sub_145e5ec20;
    *(ptr_u *)&g_149e33578 = (void *)&g_149e33560;
    *(ptr_u *)&g_149e33580 = (void *)sub_145e5ec80;
    *(ptr_u *)&g_149e33588 = (void *)&g_149e33570;
    *(ptr_u *)&g_149e33590 = (void *)sub_145e5ece0;
    *(ptr_u *)&g_149e33598 = (void *)&g_149e33580;
    *(ptr_u *)&g_149e335a0 = (void *)sub_145e5ed40;
    *(ptr_u *)&g_149e335a8 = (void *)&g_149e33590;
    *(ptr_u *)&g_149e335b0 = (void *)sub_145e5eda0;
    *(ptr_u *)&g_149e335b8 = (void *)&g_149e335a0;
    *(ptr_u *)&g_149e335c0 = (void *)sub_145e5ee00;
    *(ptr_u *)&g_149e335c8 = (void *)&g_149e335b0;
    *(ptr_u *)&g_149e335d0 = (void *)sub_145e5ee60;
    *(ptr_u *)&g_149e335d8 = (void *)&g_149e335c0;
    *(ptr_u *)&g_149e335e0 = (void *)sub_145e5eec0;
    *(ptr_u *)&g_149e335e8 = (void *)&g_149e335d0;
    *(ptr_u *)&g_149e335f0 = (void *)sub_145e5ef20;
    *(ptr_u *)&g_149e335f8 = (void *)&g_149e335e0;
    *(ptr_u *)&g_149e33600 = (void *)sub_145e5ef80;
    *(ptr_u *)&g_149e33608 = (void *)&g_149e335f0;
    *(ptr_u *)&g_149e33610 = (void *)sub_145e5efe0;
    *(ptr_u *)&g_149e33618 = (void *)&g_149e33600;
    *(ptr_u *)&g_149e33620 = (void *)sub_145e5f040;
    *(ptr_u *)&g_149e33628 = (void *)&g_149e33610;
    *(ptr_u *)&g_149e33630 = (void *)sub_145e5f0a0;
    *(ptr_u *)&g_149e33638 = (void *)&g_149e33620;
    *(ptr_u *)&g_149e33640 = (void *)sub_145e5f100;
    *(ptr_u *)&g_149e33648 = (void *)&g_149e33630;
    *(ptr_u *)&g_149e33650 = (void *)sub_145e5f160;
    *(ptr_u *)&g_149e33658 = (void *)&g_149e33640;
    *(ptr_u *)&g_149e33660 = (void *)sub_145e5f1c0;
    *(ptr_u *)&g_149e33668 = (void *)&g_149e33650;
    *(ptr_u *)&g_149e33670 = (void *)sub_145e5f220;
    *(ptr_u *)&g_149e33678 = (void *)&g_149e33660;
    *(ptr_u *)&g_149e33680 = (void *)sub_145e5f280;
    *(ptr_u *)&g_149e33688 = (void *)&g_149e33670;
    *(ptr_u *)&g_149e33690 = (void *)sub_145e5f2e0;
    *(ptr_u *)&g_149e33698 = (void *)&g_149e33680;
    *(ptr_u *)&g_149e336a0 = (void *)sub_145e5f340;
    *(ptr_u *)&g_149e336a8 = (void *)&g_149e33690;
    *(ptr_u *)&g_149e336b0 = (void *)sub_145e5f3a0;
    *(ptr_u *)&g_149e336b8 = (void *)&g_149e336a0;
    *(ptr_u *)&g_149e336c0 = (void *)sub_145e5f400;
    *(ptr_u *)&g_149e336c8 = (void *)&g_149e336b0;
    *(ptr_u *)&g_149e336d0 = (void *)sub_145e5f460;
    *(ptr_u *)&g_149e336d8 = (void *)&g_149e336c0;
    *(ptr_u *)&g_149e336e0 = (void *)sub_145e5f4c0;
    *(ptr_u *)&g_149e336e8 = (void *)&g_149e336d0;
    *(ptr_u *)&g_149e336f0 = (void *)sub_145e5f520;
    *(ptr_u *)&g_149e336f8 = (void *)&g_149e336e0;
    *(ptr_u *)&g_149e33700 = (void *)sub_145e5f580;
    *(ptr_u *)&g_149e33708 = (void *)&g_149e336f0;
    *(ptr_u *)&g_149e33710 = (void *)sub_145e5f5e0;
    *(ptr_u *)&g_149e33718 = (void *)&g_149e33700;
    *(ptr_u *)&g_149e33720 = (void *)sub_145e5f640;
    *(ptr_u *)&g_149e33728 = (void *)&g_149e33710;
    *(ptr_u *)&g_149e33730 = (void *)sub_145e5f6a0;
    *(ptr_u *)&g_149e33738 = (void *)&g_149e33720;
    *(ptr_u *)&g_149e33740 = (void *)sub_145e5f700;
    *(ptr_u *)&g_149e33748 = (void *)&g_149e33730;
    *(ptr_u *)&g_149e33750 = (void *)sub_145e5f760;
    *(ptr_u *)&g_149e33758 = (void *)&g_149e33740;
    *(ptr_u *)&g_149e33760 = (void *)sub_145e5f7c0;
    *(ptr_u *)&g_149e33768 = (void *)&g_149e33750;
    *(ptr_u *)&g_149e33770 = (void *)sub_145e5f820;
    *(ptr_u *)&g_149e33778 = (void *)&g_149e33760;
    *(ptr_u *)&g_149e33780 = (void *)sub_145e5f880;
    *(ptr_u *)&g_149e33788 = (void *)&g_149e33770;
    *(ptr_u *)&g_149e33790 = (void *)sub_145e5f8e0;
    *(ptr_u *)&g_149e33798 = (void *)&g_149e33780;
    *(ptr_u *)&g_149e337a0 = (void *)sub_145e5f940;
    *(ptr_u *)&g_149e337a8 = (void *)&g_149e33790;
    *(ptr_u *)&g_149e337b0 = (void *)sub_145e5f9a0;
    *(ptr_u *)&g_149e337b8 = (void *)&g_149e337a0;
    *(ptr_u *)&g_149e337c0 = (void *)sub_145e5fa00;
    *(ptr_u *)&g_149e337c8 = (void *)&g_149e337b0;
    *(ptr_u *)&g_149e337d0 = (void *)sub_145e5fa60;
    *(ptr_u *)&g_149e337d8 = (void *)&g_149e337c0;
    *(ptr_u *)&g_149e337e0 = (void *)sub_145e5fac0;
    *(ptr_u *)&g_149e337e8 = (void *)&g_149e337d0;
    *(ptr_u *)&g_149e337f0 = (void *)sub_145e5fb20;
    *(ptr_u *)&g_149e337f8 = (void *)&g_149e337e0;
    *(ptr_u *)&g_149e33800 = (void *)sub_145e5fb80;
    *(ptr_u *)&g_149e33808 = (void *)&g_149e337f0;
    *(ptr_u *)&g_149e33810 = (void *)sub_145e5fbe0;
    *(ptr_u *)&g_149e33818 = (void *)&g_149e33800;
    *(ptr_u *)&g_149e33820 = (void *)sub_145e5fc40;
    *(ptr_u *)&g_149e33828 = (void *)&g_149e33810;
    *(ptr_u *)&g_149e33830 = (void *)sub_145e5fca0;
    *(ptr_u *)&g_149e33838 = (void *)&g_149e33820;
    *(ptr_u *)&g_149e33840 = (void *)sub_145e5fd00;
    *(ptr_u *)&g_149e33848 = (void *)&g_149e33830;
    *(ptr_u *)&g_149e33850 = (void *)sub_145e5fd60;
    *(ptr_u *)&g_149e33858 = (void *)&g_149e33840;
    *(ptr_u *)&g_149e33860 = (void *)sub_145e5fdc0;
    *(ptr_u *)&g_149e33868 = (void *)&g_149e33850;
    *(ptr_u *)&g_149e33870 = (void *)sub_145e5fe20;
    *(ptr_u *)&g_149e33878 = (void *)&g_149e33860;
    *(ptr_u *)&g_149e33880 = (void *)sub_145e5fe80;
    *(ptr_u *)&g_149e33888 = (void *)&g_149e33870;
    *(ptr_u *)&g_149e33890 = (void *)sub_145e5fee0;
    *(ptr_u *)&g_149e33898 = (void *)&g_149e33880;
    *(ptr_u *)&g_149e338a0 = (void *)sub_145e5ff40;
    *(ptr_u *)&g_149e338a8 = (void *)&g_149e33890;
    *(ptr_u *)&g_149e338b0 = (void *)sub_145e5ffa0;
    *(ptr_u *)&g_149e338b8 = (void *)&g_149e338a0;
    *(ptr_u *)&g_149e338c0 = (void *)sub_145e60000;
    *(ptr_u *)&g_149e338c8 = (void *)&g_149e338b0;
    *(ptr_u *)&g_149e338d0 = (void *)sub_145e60060;
    *(ptr_u *)&g_149e338d8 = (void *)&g_149e338c0;
    *(ptr_u *)&g_149e338e0 = (void *)sub_145e600c0;
    *(ptr_u *)&g_149e338e8 = (void *)&g_149e338d0;
    *(ptr_u *)&g_149e338f0 = (void *)sub_145e60120;
    *(ptr_u *)&g_149e338f8 = (void *)&g_149e338e0;
    *(ptr_u *)&g_149e33900 = (void *)sub_145e60180;
    *(ptr_u *)&g_149e33908 = (void *)&g_149e338f0;
    *(ptr_u *)&g_149e33910 = (void *)sub_145e601e0;
    *(ptr_u *)&g_149e33918 = (void *)&g_149e33900;
    *(ptr_u *)&g_149e33920 = (void *)sub_145e60240;
    *(ptr_u *)&g_149e33928 = (void *)&g_149e33910;
    *(ptr_u *)&g_149e33930 = (void *)sub_145e602a0;
    *(ptr_u *)&g_149e33938 = (void *)&g_149e33920;
    *(ptr_u *)&g_149e33940 = (void *)sub_145e60300;
    *(ptr_u *)&g_149e33948 = (void *)&g_149e33930;
    *(ptr_u *)&g_149e33950 = (void *)sub_145e60360;
    *(ptr_u *)&g_149e33958 = (void *)&g_149e33940;
    *(ptr_u *)&g_149e33960 = (void *)sub_145e603c0;
    *(ptr_u *)&g_149e33968 = (void *)&g_149e33950;
    *(ptr_u *)&g_149e33970 = (void *)sub_145e60420;
    *(ptr_u *)&g_149e33978 = (void *)&g_149e33960;
    *(ptr_u *)&g_149e33980 = (void *)sub_145e60480;
    *(ptr_u *)&g_149e33988 = (void *)&g_149e33970;
    *(ptr_u *)&g_149e33990 = (void *)sub_145e604e0;
    *(ptr_u *)&g_149e33998 = (void *)&g_149e33980;
    *(ptr_u *)&g_149e339a0 = (void *)sub_145e60540;
    *(ptr_u *)&g_149e339a8 = (void *)&g_149e33990;
    *(ptr_u *)&g_149e339b0 = (void *)sub_145e605a0;
    *(ptr_u *)&g_149e339b8 = (void *)&g_149e339a0;
    *(ptr_u *)&g_149e339c0 = (void *)sub_1445fe3e0;
    *(ptr_u *)&g_149e339c8 = (void *)sub_1445fe3f0;
    *(ptr_u *)&g_149e339d0 = (void *)sub_1445fe400;
    *(ptr_u *)&g_149e339d8 = (void *)sub_1445fe410;
    *(ptr_u *)&g_149e339e0 = (void *)sub_140289380;
    *(ptr_u *)&g_149e339e8 = (void *)sub_1445fe420;
    *(ptr_u *)&g_149e339f0 = (void *)sub_1445fe430;
    *(ptr_u *)&g_149e339f8 = (void *)sub_1445fe440;
    *(ptr_u *)&g_149e33a00 = (void *)sub_1405d1570;
    *(ptr_u *)&g_149e33a08 = (void *)sub_1445fe450;
    *(ptr_u *)&g_149e33a10 = (void *)sub_1445fe460;
    *(ptr_u *)&g_149e33a20 = (void *)sub_1407c5f40;
    *(ptr_u *)&g_149e33a28 = (void *)sub_1445fe470;
    *(ptr_u *)&g_149e33a30 = (void *)sub_1445fe480;
    *(ptr_u *)&g_149e33a38 = (void *)sub_1445fe490;
    *(ptr_u *)&g_149e33a40 = (void *)sub_1445fe4a0;
    *(ptr_u *)&g_149e33a48 = (void *)sub_1445fe4b0;
    *(ptr_u *)&g_149e33a50 = (void *)sub_1445fe4c0;
    *(ptr_u *)&g_149e33a58 = (void *)sub_1445fe4d0;
    *(ptr_u *)&g_149e33a60 = (void *)sub_140004810;
    *(ptr_u *)&g_149e33a68 = (void *)sub_1445fe4e0;
    *(ptr_u *)&g_149e33a70 = (void *)sub_1445fe4f0;
    *(ptr_u *)&g_149e33aa0 = (void *)sub_145e60600;
    *(ptr_u *)&g_149e33aa8 = (void *)&g_149e339b0;
    *(ptr_u *)&g_149e33ab0 = (void *)sub_145e60660;
    *(ptr_u *)&g_149e33ab8 = (void *)&g_149e33aa0;
    *(ptr_u *)&g_149e33ac0 = (void *)sub_145e606c0;
    *(ptr_u *)&g_149e33ac8 = (void *)&g_149e33ab0;
    *(ptr_u *)&g_149e33ad0 = (void *)sub_145e60720;
    *(ptr_u *)&g_149e33ad8 = (void *)&g_149e33ac0;
    *(ptr_u *)&g_149e33ae0 = (void *)sub_145e60780;
    *(ptr_u *)&g_149e33ae8 = (void *)&g_149e33ad0;
    *(ptr_u *)&g_149e33af0 = (void *)sub_145e607e0;
    *(ptr_u *)&g_149e33af8 = (void *)&g_149e33ae0;
    *(ptr_u *)&g_149e33b00 = (void *)sub_145e60840;
    *(ptr_u *)&g_149e33b08 = (void *)&g_149e33af0;
    *(ptr_u *)&g_149e33b10 = (void *)sub_145e608a0;
    *(ptr_u *)&g_149e33b18 = (void *)&g_149e33b00;
    *(ptr_u *)&g_149e33b20 = (void *)sub_145e60900;
    *(ptr_u *)&g_149e33b28 = (void *)&g_149e33b10;
    *(ptr_u *)&g_149e33b30 = (void *)sub_145e60960;
    *(ptr_u *)&g_149e33b38 = (void *)&g_149e33b20;
    *(ptr_u *)&g_149e33b40 = (void *)sub_145e609c0;
    *(ptr_u *)&g_149e33b48 = (void *)&g_149e33b30;
    *(ptr_u *)&g_149e33b50 = (void *)sub_145e60a20;
    *(ptr_u *)&g_149e33b58 = (void *)&g_149e33b40;
    *(ptr_u *)&g_149e33b60 = (void *)sub_145e60a80;
    *(ptr_u *)&g_149e33b68 = (void *)&g_149e33b50;
    *(ptr_u *)&g_149e33b70 = (void *)sub_145e60ae0;
    *(ptr_u *)&g_149e33b78 = (void *)&g_149e33b60;
    *(ptr_u *)&g_149e33b80 = (void *)sub_145e60b40;
    *(ptr_u *)&g_149e33b88 = (void *)&g_149e33b70;
    *(ptr_u *)&g_149e33bd8 = (void *)sub_14583e530;
    *(ptr_u *)&g_149e33be0 = (void *)&g_149e33b80;
    *(ptr_u *)&g_149e33be8 = (void *)sub_14583e4c0;
    *(ptr_u *)&g_149e33bf0 = (void *)&g_149e33bd8;
    *(ptr_u *)&g_149e33bf8 = (void *)sub_145e60ba0;
    *(ptr_u *)&g_149e33c00 = (void *)&g_149e33be8;
    *(ptr_u *)&g_149e33c08 = (void *)sub_145e60c00;
    *(ptr_u *)&g_149e33c10 = (void *)&g_149e33bf8;
    *(ptr_u *)&g_149e33c18 = (void *)sub_145e60c60;
    *(ptr_u *)&g_149e33c20 = (void *)&g_149e33c08;
    *(ptr_u *)&g_149e33c28 = (void *)sub_145e60cc0;
    *(ptr_u *)&g_149e33c30 = (void *)&g_149e33c18;
    *(ptr_u *)&g_149e33c38 = (void *)sub_145e60d20;
    *(ptr_u *)&g_149e33c40 = (void *)&g_149e33c28;
    *(ptr_u *)&g_149e33c48 = (void *)sub_145e60d80;
    *(ptr_u *)&g_149e33c50 = (void *)&g_149e33c38;
    *(ptr_u *)&g_149e33c58 = (void *)sub_145e60de0;
    *(ptr_u *)&g_149e33c60 = (void *)&g_149e33c48;
    *(ptr_u *)&g_149e33c68 = (void *)sub_145e60e40;
    *(ptr_u *)&g_149e33c70 = (void *)&g_149e33c58;
    *(ptr_u *)&g_149e33c78 = (void *)sub_145e60ea0;
    *(ptr_u *)&g_149e33c80 = (void *)&g_149e33c68;
    *(ptr_u *)&g_149e33c88 = (void *)sub_145e60f00;
    *(ptr_u *)&g_149e33c90 = (void *)&g_149e33c78;
    *(ptr_u *)&g_149e33c98 = (void *)sub_145e60f60;
    *(ptr_u *)&g_149e33ca0 = (void *)&g_149e33c88;
    *(ptr_u *)&g_149e33ca8 = (void *)sub_145e60fc0;
    *(ptr_u *)&g_149e33cb0 = (void *)&g_149e33c98;
    *(ptr_u *)&g_149e33cb8 = (void *)sub_145e61020;
    *(ptr_u *)&g_149e33cc0 = (void *)&g_149e33ca8;
    *(ptr_u *)&g_149e33cc8 = (void *)sub_145e61080;
    *(ptr_u *)&g_149e33cd0 = (void *)&g_149e33cb8;
    *(ptr_u *)&g_149e33cd8 = (void *)sub_145e610e0;
    *(ptr_u *)&g_149e33ce0 = (void *)&g_149e33cc8;
    *(ptr_u *)&g_149e33ce8 = (void *)sub_145e61140;
    *(ptr_u *)&g_149e33cf0 = (void *)&g_149e33cd8;
    *(ptr_u *)&g_149e33cf8 = (void *)sub_145e611a0;
    *(ptr_u *)&g_149e33d00 = (void *)&g_149e33ce8;
    *(ptr_u *)&g_149e33d08 = (void *)sub_145e61200;
    *(ptr_u *)&g_149e33d10 = (void *)&g_149e33cf8;
    *(ptr_u *)&g_149e33d18 = (void *)sub_145e61260;
    *(ptr_u *)&g_149e33d20 = (void *)&g_149e33d08;
    *(ptr_u *)&g_149e33d28 = (void *)sub_145e612c0;
    *(ptr_u *)&g_149e33d30 = (void *)&g_149e33d18;
    *(ptr_u *)&g_149e33d38 = (void *)sub_145e61320;
    *(ptr_u *)&g_149e33d40 = (void *)&g_149e33d28;
    *(ptr_u *)&g_149e33d48 = (void *)sub_145e61380;
    *(ptr_u *)&g_149e33d50 = (void *)&g_149e33d38;
    *(ptr_u *)&g_149e33d58 = (void *)sub_145e613e0;
    *(ptr_u *)&g_149e33d60 = (void *)&g_149e33d48;
    *(ptr_u *)&g_149e33d68 = (void *)sub_145e61440;
    *(ptr_u *)&g_149e33d70 = (void *)&g_149e33d58;
    *(ptr_u *)&g_149e33d78 = (void *)sub_145e61450;
    *(ptr_u *)&g_149e33d80 = (void *)&g_149e33d68;
    *(ptr_u *)&g_149e33d88 = (void *)sub_145e614b0;
    *(ptr_u *)&g_149e33d90 = (void *)&g_149e33d78;
    *(ptr_u *)&g_149e33d98 = (void *)sub_145e61510;
    *(ptr_u *)&g_149e33da0 = (void *)&g_149e33d88;
    *(ptr_u *)&g_149e36078 = (void *)sub_145e61570;
    *(ptr_u *)&g_149e36080 = (void *)&g_149e33d98;
    *(ptr_u *)&g_149e36088 = (void *)sub_145e615d0;
    *(ptr_u *)&g_149e36090 = (void *)&g_149e36078;
    *(ptr_u *)&g_149e360a8 = (void *)sub_145e61630;
    *(ptr_u *)&g_149e360b0 = (void *)&g_149e36088;
    *(ptr_u *)&g_149e360b8 = (void *)sub_145e61690;
    *(ptr_u *)&g_149e360c0 = (void *)&g_149e360a8;
    *(ptr_u *)&g_149e360c8 = (void *)sub_145e616f0;
    *(ptr_u *)&g_149e360d0 = (void *)&g_149e360b8;
    *(ptr_u *)&g_149e360d8 = (void *)sub_145e61750;
    *(ptr_u *)&g_149e360e0 = (void *)&g_149e360c8;
    *(ptr_u *)&g_149e360e8 = (void *)sub_145e617b0;
    *(ptr_u *)&g_149e360f0 = (void *)&g_149e360d8;
    *(ptr_u *)&g_149e360f8 = (void *)sub_145e61810;
    *(ptr_u *)&g_149e36100 = (void *)&g_149e360e8;
    *(ptr_u *)&g_149e36108 = (void *)sub_145e61870;
    *(ptr_u *)&g_149e36110 = (void *)&g_149e360f8;
    *(ptr_u *)&g_149e36160 = (void *)sub_145e618d0;
    *(ptr_u *)&g_149e36168 = (void *)&g_149e36108;
    *(ptr_u *)&g_149e36170 = (void *)sub_145e61930;
    *(ptr_u *)&g_149e36178 = (void *)&g_149e36160;
    *(ptr_u *)&g_149e36180 = (void *)sub_145e61990;
    *(ptr_u *)&g_149e36188 = (void *)&g_149e36170;
    *(ptr_u *)&g_149e36190 = (void *)sub_145e619f0;
    *(ptr_u *)&g_149e36198 = (void *)&g_149e36180;
    *(ptr_u *)&g_149e361a0 = (void *)sub_145e61a50;
    *(ptr_u *)&g_149e361a8 = (void *)&g_149e36190;
    *(ptr_u *)&g_149e361b0 = (void *)sub_145e61ab0;
    *(ptr_u *)&g_149e361b8 = (void *)&g_149e361a0;
    *(ptr_u *)&g_149e361c0 = (void *)sub_145e61b10;
    *(ptr_u *)&g_149e361c8 = (void *)&g_149e361b0;
    *(ptr_u *)&g_149e361d0 = (void *)sub_145e61b70;
    *(ptr_u *)&g_149e361d8 = (void *)&g_149e361c0;
    *(ptr_u *)&g_149e361e0 = (void *)sub_145e61bd0;
    *(ptr_u *)&g_149e361e8 = (void *)&g_149e361d0;
    *(ptr_u *)&g_149e361f0 = (void *)sub_145e61c30;
    *(ptr_u *)&g_149e361f8 = (void *)&g_149e361e0;
    *(ptr_u *)&g_149e36200 = (void *)sub_145e61c90;
    *(ptr_u *)&g_149e36208 = (void *)&g_149e361f0;
    *(ptr_u *)&g_149e36210 = (void *)sub_145e61cf0;
    *(ptr_u *)&g_149e36218 = (void *)&g_149e36200;
    *(ptr_u *)&g_149e36220 = (void *)sub_145e61d50;
    *(ptr_u *)&g_149e36228 = (void *)&g_149e36210;
    *(ptr_u *)&g_149e36230 = (void *)sub_145e61db0;
    *(ptr_u *)&g_149e36238 = (void *)&g_149e36220;
    *(ptr_u *)&g_149e36240 = (void *)sub_145e61e10;
    *(ptr_u *)&g_149e36248 = (void *)&g_149e36230;
    *(ptr_u *)&g_149e36250 = (void *)sub_145e61e70;
    *(ptr_u *)&g_149e36258 = (void *)&g_149e36240;
    *(ptr_u *)&g_149e36260 = (void *)sub_145e61ed0;
    *(ptr_u *)&g_149e36268 = (void *)&g_149e36250;
    *(ptr_u *)&g_149e36270 = (void *)sub_145e61f30;
    *(ptr_u *)&g_149e36278 = (void *)&g_149e36260;
    *(ptr_u *)&g_149e36280 = (void *)sub_145e61f90;
    *(ptr_u *)&g_149e36288 = (void *)&g_149e36270;
    *(ptr_u *)&g_149e36290 = (void *)sub_145e61ff0;
    *(ptr_u *)&g_149e36298 = (void *)&g_149e36280;
    *(ptr_u *)&g_149e362a0 = (void *)sub_145e62050;
    *(ptr_u *)&g_149e362a8 = (void *)&g_149e36290;
    *(ptr_u *)&g_149e362b0 = (void *)sub_145e620b0;
    *(ptr_u *)&g_149e362b8 = (void *)&g_149e362a0;
    *(ptr_u *)&g_149e362c0 = (void *)sub_145e62110;
    *(ptr_u *)&g_149e362c8 = (void *)&g_149e362b0;
    *(ptr_u *)&g_149e362d0 = (void *)sub_145e62170;
    *(ptr_u *)&g_149e362d8 = (void *)&g_149e362c0;
    *(ptr_u *)&g_149e362e0 = (void *)sub_145e621d0;
    *(ptr_u *)&g_149e362e8 = (void *)&g_149e362d0;
    *(ptr_u *)&g_149e362f0 = (void *)sub_145e62230;
    *(ptr_u *)&g_149e362f8 = (void *)&g_149e362e0;
    *(ptr_u *)&g_149e36300 = (void *)sub_145e62290;
    *(ptr_u *)&g_149e36308 = (void *)&g_149e362f0;
    *(ptr_u *)&g_149e36328 = (void *)sub_145e622f0;
    *(ptr_u *)&g_149e36330 = (void *)&g_149e36300;
    *(ptr_u *)&g_149e36338 = (void *)sub_145e62350;
    *(ptr_u *)&g_149e36340 = (void *)&g_149e36328;
    *(ptr_u *)&g_149e36348 = (void *)sub_145e623b0;
    *(ptr_u *)&g_149e36350 = (void *)&g_149e36338;
    *(ptr_u *)&g_149e36358 = (void *)sub_145e62410;
    *(ptr_u *)&g_149e36360 = (void *)&g_149e36348;
    *(ptr_u *)&g_149e36368 = (void *)sub_145e62470;
    *(ptr_u *)&g_149e36370 = (void *)&g_149e36358;
    *(ptr_u *)&g_149e36378 = (void *)sub_145e624d0;
    *(ptr_u *)&g_149e36380 = (void *)&g_149e36368;
    *(ptr_u *)&g_149e36388 = (void *)sub_145e62530;
    *(ptr_u *)&g_149e36390 = (void *)&g_149e36378;
    *(ptr_u *)&g_149e36398 = (void *)sub_145e62590;
    *(ptr_u *)&g_149e363a0 = (void *)&g_149e36388;
    *(uint64_u *)&g_149e36a40 = 0;
    *(uint64_u *)&g_149e36a60 = 0;
    *(uint64_u *)&g_149e36b10 = 0;
    *(uint64_u *)&g_149e36cd0 = 0;
    *(uint64_u *)&g_149e36d90 = 0;
    *(uint64_u *)&g_149e36e18 = 0;
    *(uint64_u *)&g_149e36ef0 = 0;
    *(uint64_u *)&g_149e36f00 = 0;
    *(uint64_u *)&g_149e36f10 = 0;
    *(uint64_u *)&g_149e36f20 = 0;
    *(uint64_u *)&g_149e36f30 = 0;
    *(uint64_u *)&g_149e36a50 = 0;
    *(uint64_u *)&g_149e36ce0 = 0;
    *(uint64_u *)&g_149e37040 = 0;
    *(ptr_u *)&g_149e36a58 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37048 = (void *)sub_140004380;
    *(uint64_u *)&g_149e370f8 = 0;
    *(uint64_u *)&g_149e37108 = 0;
    *(uint64_u *)&g_149e37118 = 0;
    *(uint64_u *)&g_149e36a70 = 0;
    *(uint64_u *)&g_149e36a80 = 0;
    *(uint64_u *)&g_149e36a90 = 0;
    *(uint64_u *)&g_149e36aa0 = 0;
    *(uint64_u *)&g_149e36ab0 = 0;
    *(uint64_u *)&g_149e36ac0 = 0;
    *(uint64_u *)&g_149e36ad0 = 0;
    *(uint64_u *)&g_149e36ae0 = 0;
    *(uint64_u *)&g_149e36af0 = 0;
    *(uint64_u *)&g_149e36b00 = 0;
    *(uint64_u *)&g_149e36cb0 = 0;
    *(uint64_u *)&g_149e36cc0 = 0;
    *(uint64_u *)&g_149e36cf0 = 0;
    *(uint64_u *)&g_149e36d00 = 0;
    *(uint64_u *)&g_149e36d50 = 0;
    *(uint64_u *)&g_149e36d60 = 0;
    *(uint64_u *)&g_149e36da0 = 0;
    *(uint64_u *)&g_149e36db0 = 0;
    *(uint64_u *)&g_149e36dc0 = 0;
    *(uint64_u *)&g_149e36dd0 = 0;
    *(uint64_u *)&g_149e37020 = 0;
    *(uint64_u *)&g_149e37030 = 0;
    *(uint64_u *)&g_149e372a8 = 0;
    *(ptr_u *)&g_149e36a78 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36a98 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36ab8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36ad8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36af8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36cb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36cf8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36d58 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36da8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e36dc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e37028 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e372b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36a88 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36aa8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36ac8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36ae8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36b08 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36cc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36d08 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36d68 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36db8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e36dd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e37038 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e363a8 = (void *)sub_145e625f0;
    *(ptr_u *)&g_149e363b0 = (void *)&g_149e36398;
    *(ptr_u *)&g_149e37050 = (void *)sub_1458ce820;
    *(ptr_u *)&g_149e363b8 = (void *)sub_145e62650;
    *(ptr_u *)&g_149e363c0 = (void *)&g_149e363a8;
    *(ptr_u *)&g_149e363c8 = (void *)sub_145e626b0;
    *(ptr_u *)&g_149e363d0 = (void *)&g_149e363b8;
    *(ptr_u *)&g_149e363d8 = (void *)sub_145e62710;
    *(ptr_u *)&g_149e363e0 = (void *)&g_149e363c8;
    *(ptr_u *)&g_149e363e8 = (void *)sub_145e62770;
    *(ptr_u *)&g_149e363f0 = (void *)&g_149e363d8;
    *(ptr_u *)&g_149e363f8 = (void *)sub_145e627d0;
    *(ptr_u *)&g_149e36400 = (void *)&g_149e363e8;
    *(ptr_u *)&g_149e36408 = (void *)sub_145e62830;
    *(ptr_u *)&g_149e36410 = (void *)&g_149e363f8;
    *(ptr_u *)&g_149e36418 = (void *)sub_145e62890;
    *(ptr_u *)&g_149e36420 = (void *)&g_149e36408;
    *(ptr_u *)&g_149e36428 = (void *)sub_145e628f0;
    *(ptr_u *)&g_149e36430 = (void *)&g_149e36418;
    *(ptr_u *)&g_149e36438 = (void *)sub_145e62950;
    *(ptr_u *)&g_149e36440 = (void *)&g_149e36428;
    *(ptr_u *)&g_149e36448 = (void *)sub_145e629b0;
    *(ptr_u *)&g_149e36450 = (void *)&g_149e36438;
    *(ptr_u *)&g_149e36458 = (void *)sub_145e62a10;
    *(ptr_u *)&g_149e36460 = (void *)&g_149e36448;
    *(ptr_u *)&g_149e36468 = (void *)sub_145e62a70;
    *(ptr_u *)&g_149e36470 = (void *)&g_149e36458;
    *(ptr_u *)&g_149e36478 = (void *)sub_145e62ad0;
    *(ptr_u *)&g_149e36480 = (void *)&g_149e36468;
    *(ptr_u *)&g_149e36488 = (void *)sub_145e62b30;
    *(ptr_u *)&g_149e36490 = (void *)&g_149e36478;
    *(ptr_u *)&g_149e36498 = (void *)sub_145e62b90;
    *(ptr_u *)&g_149e364a0 = (void *)&g_149e36488;
    *(ptr_u *)&g_149e364a8 = (void *)sub_145e62bf0;
    *(ptr_u *)&g_149e364b0 = (void *)&g_149e36498;
    *(ptr_u *)&g_149e364b8 = (void *)sub_145e62c50;
    *(ptr_u *)&g_149e364c0 = (void *)&g_149e364a8;
    *(ptr_u *)&g_149e364c8 = (void *)sub_145e62cb0;
    *(ptr_u *)&g_149e364d0 = (void *)&g_149e364b8;
    *(ptr_u *)&g_149e364d8 = (void *)sub_145e62d10;
    *(ptr_u *)&g_149e364e0 = (void *)&g_149e364c8;
    *(ptr_u *)&g_149e364e8 = (void *)sub_145e62d70;
    *(ptr_u *)&g_149e364f0 = (void *)&g_149e364d8;
    *(ptr_u *)&g_149e364f8 = (void *)sub_145e62dd0;
    *(ptr_u *)&g_149e36500 = (void *)&g_149e364e8;
    *(ptr_u *)&g_149e36508 = (void *)sub_145e62e30;
    *(ptr_u *)&g_149e36510 = (void *)&g_149e364f8;
    *(ptr_u *)&g_149e36518 = (void *)sub_145e62e90;
    *(ptr_u *)&g_149e36520 = (void *)&g_149e36508;
    *(ptr_u *)&g_149e36528 = (void *)sub_145e62ef0;
    *(ptr_u *)&g_149e36530 = (void *)&g_149e36518;
    *(ptr_u *)&g_149e36538 = (void *)sub_145e62f50;
    *(ptr_u *)&g_149e36540 = (void *)&g_149e36528;
    *(ptr_u *)&g_149e36548 = (void *)sub_145e62fb0;
    *(ptr_u *)&g_149e36550 = (void *)&g_149e36538;
    *(ptr_u *)&g_149e36558 = (void *)sub_145e63010;
    *(ptr_u *)&g_149e36560 = (void *)&g_149e36548;
    *(ptr_u *)&g_149e36568 = (void *)sub_145e63070;
    *(ptr_u *)&g_149e36570 = (void *)&g_149e36558;
    *(ptr_u *)&g_149e36590 = (void *)sub_145e630d0;
    *(ptr_u *)&g_149e36598 = (void *)&g_149e36568;
    *(ptr_u *)&g_149e365a0 = (void *)sub_145e630e0;
    *(ptr_u *)&g_149e365a8 = (void *)&g_149e36590;
    *(ptr_u *)&g_149e365b0 = (void *)sub_145e630f0;
    *(ptr_u *)&g_149e365b8 = (void *)&g_149e365a0;
    *(ptr_u *)&g_149e365c0 = (void *)sub_145e63100;
    *(ptr_u *)&g_149e365c8 = (void *)&g_149e365b0;
    *(ptr_u *)&g_149e365d0 = (void *)sub_145e63160;
    *(ptr_u *)&g_149e365d8 = (void *)&g_149e365c0;
    *(ptr_u *)&g_149e365e0 = (void *)sub_145e631c0;
    *(ptr_u *)&g_149e365e8 = (void *)&g_149e365d0;
    *(ptr_u *)&g_149e365f0 = (void *)sub_145e63220;
    *(ptr_u *)&g_149e365f8 = (void *)&g_149e365e0;
    *(ptr_u *)&g_149e36600 = (void *)sub_145e63280;
    *(ptr_u *)&g_149e36608 = (void *)&g_149e365f0;
    *(ptr_u *)&g_149e36610 = (void *)sub_145e632e0;
    *(ptr_u *)&g_149e36618 = (void *)&g_149e36600;
    *(ptr_u *)&g_149e36620 = (void *)sub_145e63340;
    *(ptr_u *)&g_149e36628 = (void *)&g_149e36610;
    *(ptr_u *)&g_149e36630 = (void *)sub_145e633a0;
    *(ptr_u *)&g_149e36638 = (void *)&g_149e36620;
    *(ptr_u *)&g_149e36640 = (void *)sub_145e63400;
    *(ptr_u *)&g_149e36648 = (void *)&g_149e36630;
    *(ptr_u *)&g_149e36650 = (void *)sub_145e63460;
    *(ptr_u *)&g_149e36658 = (void *)&g_149e36640;
    *(ptr_u *)&g_149e36660 = (void *)sub_145e634c0;
    *(ptr_u *)&g_149e36668 = (void *)&g_149e36650;
    *(ptr_u *)&g_149e36688 = (void *)sub_145e63520;
    *(ptr_u *)&g_149e36690 = (void *)&g_149e36660;
    *(ptr_u *)&g_149e36698 = (void *)sub_145e63580;
    *(ptr_u *)&g_149e366a0 = (void *)&g_149e36688;
    *(ptr_u *)&g_149e366a8 = (void *)sub_145e635e0;
    *(ptr_u *)&g_149e366b0 = (void *)&g_149e36698;
    *(ptr_u *)&g_149e366b8 = (void *)sub_145e63640;
    *(ptr_u *)&g_149e366c0 = (void *)&g_149e366a8;
    *(ptr_u *)&g_149e366c8 = (void *)sub_145e636a0;
    *(ptr_u *)&g_149e366d0 = (void *)&g_149e366b8;
    *(ptr_u *)&g_149e366d8 = (void *)sub_145e63700;
    *(ptr_u *)&g_149e366e0 = (void *)&g_149e366c8;
    *(ptr_u *)&g_149e366e8 = (void *)sub_145e63760;
    *(ptr_u *)&g_149e366f0 = (void *)&g_149e366d8;
    *(ptr_u *)&g_149e366f8 = (void *)sub_145e637c0;
    *(ptr_u *)&g_149e36700 = (void *)&g_149e366e8;
    *(ptr_u *)&g_149e36768 = (void *)sub_145e63820;
    *(ptr_u *)&g_149e36770 = (void *)&g_149e366f8;
    *(ptr_u *)&g_149e36778 = (void *)sub_145e63880;
    *(ptr_u *)&g_149e36780 = (void *)&g_149e36768;
    *(ptr_u *)&g_149e36788 = (void *)sub_145e638e0;
    *(ptr_u *)&g_149e36790 = (void *)&g_149e36778;
    *(ptr_u *)&g_149e36798 = (void *)sub_145e63940;
    *(ptr_u *)&g_149e367a0 = (void *)&g_149e36788;
    *(ptr_u *)&g_149e367a8 = (void *)sub_145e639a0;
    *(ptr_u *)&g_149e367b0 = (void *)&g_149e36798;
    *(ptr_u *)&g_149e367b8 = (void *)sub_145e63a00;
    *(ptr_u *)&g_149e367c0 = (void *)&g_149e367a8;
    *(ptr_u *)&g_149e367c8 = (void *)sub_145e63a60;
    *(ptr_u *)&g_149e367d0 = (void *)&g_149e367b8;
    *(ptr_u *)&g_149e367d8 = (void *)sub_145e63ac0;
    *(ptr_u *)&g_149e367e0 = (void *)&g_149e367c8;
    *(ptr_u *)&g_149e367e8 = (void *)sub_145e63b20;
    *(ptr_u *)&g_149e367f0 = (void *)&g_149e367d8;
    *(ptr_u *)&g_149e367f8 = (void *)sub_145e63b80;
    *(ptr_u *)&g_149e36800 = (void *)&g_149e367e8;
    *(ptr_u *)&g_149e36808 = (void *)sub_145e63be0;
    *(ptr_u *)&g_149e36810 = (void *)&g_149e367f8;
    *(ptr_u *)&g_149e36818 = (void *)sub_145e63c40;
    *(ptr_u *)&g_149e36820 = (void *)&g_149e36808;
    *(ptr_u *)&g_149e36828 = (void *)sub_145e63ca0;
    *(ptr_u *)&g_149e36830 = (void *)&g_149e36818;
    *(ptr_u *)&g_149e36838 = (void *)sub_145e63d00;
    *(ptr_u *)&g_149e36840 = (void *)&g_149e36828;
    *(ptr_u *)&g_149e36848 = (void *)sub_145e63d60;
    *(ptr_u *)&g_149e36850 = (void *)&g_149e36838;
    *(ptr_u *)&g_149e36858 = (void *)sub_145e63dc0;
    *(ptr_u *)&g_149e36860 = (void *)&g_149e36848;
    *(ptr_u *)&g_149e36868 = (void *)sub_145e63e20;
    *(ptr_u *)&g_149e36870 = (void *)&g_149e36858;
    *(ptr_u *)&g_149e36878 = (void *)sub_145e63e80;
    *(ptr_u *)&g_149e36880 = (void *)&g_149e36868;
    *(ptr_u *)&g_149e36888 = (void *)sub_145e63ee0;
    *(ptr_u *)&g_149e36890 = (void *)&g_149e36878;
    *(ptr_u *)&g_149e36898 = (void *)sub_145e63f40;
    *(ptr_u *)&g_149e368a0 = (void *)&g_149e36888;
    *(ptr_u *)&g_149e368a8 = (void *)sub_145e63fa0;
    *(ptr_u *)&g_149e368b0 = (void *)&g_149e36898;
    *(ptr_u *)&g_149e368b8 = (void *)sub_145e64000;
    *(ptr_u *)&g_149e368c0 = (void *)&g_149e368a8;
    *(ptr_u *)&g_149e368c8 = (void *)sub_145e64060;
    *(ptr_u *)&g_149e368d0 = (void *)&g_149e368b8;
    *(ptr_u *)&g_149e368d8 = (void *)sub_145e640c0;
    *(ptr_u *)&g_149e368e0 = (void *)&g_149e368c8;
    *(ptr_u *)&g_149e368e8 = (void *)sub_145e64120;
    *(ptr_u *)&g_149e368f0 = (void *)&g_149e368d8;
    *(ptr_u *)&g_149e368f8 = (void *)sub_145e64180;
    *(ptr_u *)&g_149e36900 = (void *)&g_149e368e8;
    *(ptr_u *)&g_149e36908 = (void *)sub_145e641e0;
    *(ptr_u *)&g_149e36910 = (void *)&g_149e368f8;
    *(ptr_u *)&g_149e36918 = (void *)sub_145e64240;
    *(ptr_u *)&g_149e36920 = (void *)&g_149e36908;
    *(ptr_u *)&g_149e36928 = (void *)sub_145e642a0;
    *(ptr_u *)&g_149e36930 = (void *)&g_149e36918;
    *(ptr_u *)&g_149e36938 = (void *)sub_145e64300;
    *(ptr_u *)&g_149e36940 = (void *)&g_149e36928;
    *(ptr_u *)&g_149e36948 = (void *)sub_145e64360;
    *(ptr_u *)&g_149e36950 = (void *)&g_149e36938;
    *(ptr_u *)&g_149e36958 = (void *)sub_145e643c0;
    *(ptr_u *)&g_149e36960 = (void *)&g_149e36948;
    *(ptr_u *)&g_149e36968 = (void *)sub_145e64420;
    *(ptr_u *)&g_149e36970 = (void *)&g_149e36958;
    *(ptr_u *)&g_149e36978 = (void *)sub_145e64480;
    *(ptr_u *)&g_149e36980 = (void *)&g_149e36968;
    *(ptr_u *)&g_149e36988 = (void *)sub_145e644e0;
    *(ptr_u *)&g_149e36990 = (void *)&g_149e36978;
    *(ptr_u *)&g_149e36998 = (void *)sub_145e64540;
    *(ptr_u *)&g_149e369a0 = (void *)&g_149e36988;
    *(ptr_u *)&g_149e369a8 = (void *)sub_145e645a0;
    *(ptr_u *)&g_149e369b0 = (void *)&g_149e36998;
    *(ptr_u *)&g_149e369b8 = (void *)sub_145e64600;
    *(ptr_u *)&g_149e369c0 = (void *)&g_149e369a8;
    *(ptr_u *)&g_149e369c8 = (void *)sub_145e64660;
    *(ptr_u *)&g_149e369d0 = (void *)&g_149e369b8;
    *(ptr_u *)&g_149e369d8 = (void *)sub_145e646c0;
    *(ptr_u *)&g_149e369e0 = (void *)&g_149e369c8;
    *(ptr_u *)&g_149e369e8 = (void *)sub_145e64730;
    *(ptr_u *)&g_149e369f0 = (void *)&g_149e369d8;
    *(ptr_u *)&g_149e369f8 = (void *)sub_145e64740;
    *(ptr_u *)&g_149e36a00 = (void *)&g_149e369e8;
    *(ptr_u *)&g_149e36a10 = (void *)sub_145e647a0;
    *(ptr_u *)&g_149e36a18 = (void *)&g_149e369f8;
    *(ptr_u *)&g_149e36a20 = (void *)sub_145e647b0;
    *(ptr_u *)&g_149e36a28 = (void *)&g_149e36a10;
    *(ptr_u *)&g_149e36a30 = (void *)sub_145e64810;
    *(ptr_u *)&g_149e36a38 = (void *)&g_149e36a20;
    *(ptr_u *)&g_149e36a48 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36a68 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36b18 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36b20 = (void *)sub_145e64870;
    *(ptr_u *)&g_149e36b28 = (void *)&g_149e36a30;
    *(ptr_u *)&g_149e36b30 = (void *)sub_145e64880;
    *(ptr_u *)&g_149e36b38 = (void *)&g_149e36b20;
    *(ptr_u *)&g_149e36b40 = (void *)sub_145e64890;
    *(ptr_u *)&g_149e36b48 = (void *)&g_149e36b30;
    *(ptr_u *)&g_149e36b50 = (void *)sub_145e648a0;
    *(ptr_u *)&g_149e36b58 = (void *)&g_149e36b40;
    *(ptr_u *)&g_149e36b60 = (void *)sub_145e648b0;
    *(ptr_u *)&g_149e36b68 = (void *)&g_149e36b50;
    *(ptr_u *)&g_149e36b70 = (void *)sub_145e648c0;
    *(ptr_u *)&g_149e36b78 = (void *)&g_149e36b60;
    *(ptr_u *)&g_149e36b80 = (void *)sub_145e648d0;
    *(ptr_u *)&g_149e36b88 = (void *)&g_149e36b70;
    *(ptr_u *)&g_149e36b90 = (void *)sub_145e648e0;
    *(ptr_u *)&g_149e36b98 = (void *)&g_149e36b80;
    *(ptr_u *)&g_149e36ba0 = (void *)sub_145e648f0;
    *(ptr_u *)&g_149e36ba8 = (void *)&g_149e36b90;
    *(ptr_u *)&g_149e36bb0 = (void *)sub_145a180c0;
    *(ptr_u *)&g_149e36bb8 = (void *)&g_149e36ba0;
    *(ptr_u *)&g_149e36bc0 = (void *)sub_145a17f10;
    *(ptr_u *)&g_149e36bc8 = (void *)&g_149e36bb0;
    *(ptr_u *)&g_149e36bd0 = (void *)sub_145a18050;
    *(ptr_u *)&g_149e36bd8 = (void *)&g_149e36bc0;
    *(ptr_u *)&g_149e36be0 = (void *)sub_145a17f60;
    *(ptr_u *)&g_149e36be8 = (void *)&g_149e36bd0;
    *(ptr_u *)&g_149e36bf0 = (void *)sub_145a17fb0;
    *(ptr_u *)&g_149e36bf8 = (void *)&g_149e36be0;
    *(ptr_u *)&g_149e36c00 = (void *)sub_145a18110;
    *(ptr_u *)&g_149e36c08 = (void *)&g_149e36bf0;
    *(ptr_u *)&g_149e36c10 = (void *)sub_145a18000;
    *(ptr_u *)&g_149e36c18 = (void *)&g_149e36c00;
    *(ptr_u *)&g_149e36c20 = (void *)sub_145a18170;
    *(ptr_u *)&g_149e36c28 = (void *)&g_149e36c10;
    *(ptr_u *)&g_149e36c30 = (void *)sub_145a181d0;
    *(ptr_u *)&g_149e36c38 = (void *)&g_149e36c20;
    *(ptr_u *)&g_149e36c40 = (void *)sub_145a17db0;
    *(ptr_u *)&g_149e36c48 = (void *)&g_149e36c30;
    *(ptr_u *)&g_149e36c58 = (void *)sub_14186cec0;
    *(ptr_u *)&g_149e36c60 = (void *)&g_149e36c40;
    *(ptr_u *)&g_149e36c70 = (void *)sub_145e64900;
    *(ptr_u *)&g_149e36c78 = (void *)&g_149e36c58;
    *(ptr_u *)&g_149e36c80 = (void *)sub_145e64960;
    *(ptr_u *)&g_149e36c88 = (void *)&g_149e36c70;
    *(ptr_u *)&g_149e36c90 = (void *)sub_145e649c0;
    *(ptr_u *)&g_149e36c98 = (void *)&g_149e36c80;
    *(ptr_u *)&g_149e36ca0 = (void *)sub_145e64a20;
    *(ptr_u *)&g_149e36ca8 = (void *)&g_149e36c90;
    *(ptr_u *)&g_149e36cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36d10 = (void *)sub_145a67730;
    *(ptr_u *)&g_149e36d18 = (void *)&g_149e36ca0;
    *(ptr_u *)&g_149e36d20 = (void *)sub_145a67780;
    *(ptr_u *)&g_149e36d28 = (void *)&g_149e36d10;
    *(ptr_u *)&g_149e36d30 = (void *)sub_145a677d0;
    *(ptr_u *)&g_149e36d38 = (void *)&g_149e36d20;
    *(ptr_u *)&g_149e36d40 = (void *)sub_145a67650;
    *(ptr_u *)&g_149e36d48 = (void *)&g_149e36d30;
    *(ptr_u *)&g_149e36d70 = (void *)sub_145e64a90;
    *(ptr_u *)&g_149e36d78 = (void *)&g_149e36d40;
    *(ptr_u *)&g_149e36d80 = (void *)sub_145e64aa0;
    *(ptr_u *)&g_149e36d88 = (void *)&g_149e36d70;
    *(ptr_u *)&g_149e36d98 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36de0 = (void *)sub_1459e7f70;
    *(ptr_u *)&g_149e36de8 = (void *)&g_149e36d80;
    *(ptr_u *)&g_149e36df0 = (void *)sub_1459e7ee0;
    *(ptr_u *)&g_149e36df8 = (void *)&g_149e36de0;
    *(ptr_u *)&g_149e36e00 = (void *)sub_145e64b10;
    *(ptr_u *)&g_149e36e08 = (void *)&g_149e36df0;
    *(ptr_u *)&g_149e36e20 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36e30 = (void *)sub_14582dba0;
    *(ptr_u *)&g_149e36e38 = (void *)&g_149e36e00;
    *(ptr_u *)&g_149e36e40 = (void *)sub_14582db30;
    *(ptr_u *)&g_149e36e48 = (void *)&g_149e36e30;
    *(ptr_u *)&g_149e36e50 = (void *)sub_145e64bd0;
    *(ptr_u *)&g_149e36e58 = (void *)&g_149e36e40;
    *(ptr_u *)&g_149e36e60 = (void *)sub_145e64c30;
    *(ptr_u *)&g_149e36e68 = (void *)&g_149e36e50;
    *(ptr_u *)&g_149e36e70 = (void *)sub_145e64cb0;
    *(ptr_u *)&g_149e36e78 = (void *)&g_149e36e60;
    *(ptr_u *)&g_149e36e80 = (void *)sub_145e64d10;
    *(ptr_u *)&g_149e36e88 = (void *)&g_149e36e70;
    *(ptr_u *)&g_149e36e90 = (void *)sub_145e64d80;
    *(ptr_u *)&g_149e36e98 = (void *)&g_149e36e80;
    *(ptr_u *)&g_149e36ea0 = (void *)sub_145e64e00;
    *(ptr_u *)&g_149e36ea8 = (void *)&g_149e36e90;
    *(ptr_u *)&g_149e36eb0 = (void *)sub_145e64e60;
    *(ptr_u *)&g_149e36eb8 = (void *)&g_149e36ea0;
    *(ptr_u *)&g_149e36ec0 = (void *)sub_145e64ef0;
    *(ptr_u *)&g_149e36ec8 = (void *)&g_149e36eb0;
    *(ptr_u *)&g_149e36ed0 = (void *)sub_145b1a440;
    *(ptr_u *)&g_149e36ed8 = (void *)&g_149e36ec0;
    *(ptr_u *)&g_149e36ee0 = (void *)sub_145b1a3a0;
    *(ptr_u *)&g_149e36ee8 = (void *)&g_149e36ed0;
    *(ptr_u *)&g_149e36ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36f08 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36f18 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36f28 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36f38 = (void *)sub_140004380;
    *(ptr_u *)&g_149e36f40 = (void *)sub_145a8b520;
    *(ptr_u *)&g_149e36f48 = (void *)&g_149e36ee0;
    *(ptr_u *)&g_149e36f50 = (void *)sub_14588ee30;
    *(ptr_u *)&g_149e36f58 = (void *)&g_149e36f40;
    *(ptr_u *)&g_149e36f60 = (void *)sub_145e64f50;
    *(ptr_u *)&g_149e36f68 = (void *)&g_149e36f50;
    *(ptr_u *)&g_149e36f70 = (void *)sub_14589d460;
    *(ptr_u *)&g_149e36f78 = (void *)&g_149e36f60;
    *(ptr_u *)&g_149e36f80 = (void *)sub_14589d3e0;
    *(ptr_u *)&g_149e36f88 = (void *)&g_149e36f70;
    *(ptr_u *)&g_149e36f90 = (void *)sub_14588edb0;
    *(ptr_u *)&g_149e36f98 = (void *)&g_149e36f80;
    *(ptr_u *)&g_149e36fa0 = (void *)sub_14589d360;
    *(ptr_u *)&g_149e36fa8 = (void *)&g_149e36f90;
    *(ptr_u *)&g_149e36fb0 = (void *)sub_145e64f60;
    *(ptr_u *)&g_149e36fb8 = (void *)&g_149e36fa0;
    *(ptr_u *)&g_149e36fc0 = (void *)sub_1458facc0;
    *(ptr_u *)&g_149e36fc8 = (void *)&g_149e36fb0;
    *(ptr_u *)&g_149e36fd0 = (void *)sub_1458fac40;
    *(ptr_u *)&g_149e36fd8 = (void *)&g_149e36fc0;
    *(ptr_u *)&g_149e36fe0 = (void *)sub_145e64fd0;
    *(ptr_u *)&g_149e36fe8 = (void *)&g_149e36fd0;
    *(ptr_u *)&g_149e36ff0 = (void *)sub_145e65040;
    *(ptr_u *)&g_149e36ff8 = (void *)&g_149e36fe0;
    *(ptr_u *)&g_149e37000 = (void *)sub_145a8b570;
    *(ptr_u *)&g_149e37008 = (void *)&g_149e36ff0;
    *(ptr_u *)&g_149e37010 = (void *)sub_145a8b470;
    *(ptr_u *)&g_149e37018 = (void *)&g_149e37000;
    *(ptr_u *)&g_149e37060 = (void *)sub_1458ce870;
    *(ptr_u *)&g_149e37068 = (void *)&g_149e37050;
    *(ptr_u *)&g_149e37058 = (void *)&g_149e37010;
    *(ptr_u *)&g_149e37070 = (void *)sub_145e650b0;
    *(ptr_u *)&g_149e37078 = (void *)&g_149e37060;
    *(ptr_u *)&g_149e37080 = (void *)sub_1458ce750;
    *(ptr_u *)&g_149e37088 = (void *)&g_149e37070;
    *(ptr_u *)&g_149e37090 = (void *)sub_145e65100;
    *(ptr_u *)&g_149e37098 = (void *)&g_149e37080;
    *(ptr_u *)&g_149e370a0 = (void *)sub_145e65110;
    *(ptr_u *)&g_149e370a8 = (void *)&g_149e37090;
    *(ptr_u *)&g_149e370b0 = (void *)sub_145e65120;
    *(ptr_u *)&g_149e370b8 = (void *)&g_149e370a0;
    *(ptr_u *)&g_149e370c0 = (void *)sub_145e65130;
    *(ptr_u *)&g_149e370c8 = (void *)&g_149e370b0;
    *(ptr_u *)&g_149e370d0 = (void *)sub_145e65140;
    *(ptr_u *)&g_149e370d8 = (void *)&g_149e370c0;
    *(ptr_u *)&g_149e370e0 = (void *)sub_145e65200;
    *(ptr_u *)&g_149e370e8 = (void *)&g_149e370d0;
    *(ptr_u *)&g_149e37100 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37110 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37120 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37128 = (void *)sub_1458edcd0;
    *(ptr_u *)&g_149e37130 = (void *)&g_149e370e0;
    *(ptr_u *)&g_149e37138 = (void *)sub_1458edc60;
    *(ptr_u *)&g_149e37140 = (void *)&g_149e37128;
    *(ptr_u *)&g_149e37148 = (void *)sub_1458edd10;
    *(ptr_u *)&g_149e37150 = (void *)&g_149e37138;
    *(ptr_u *)&g_149e37158 = (void *)sub_1458edd70;
    *(ptr_u *)&g_149e37160 = (void *)&g_149e37148;
    *(ptr_u *)&g_149e37168 = (void *)sub_1458eddd0;
    *(ptr_u *)&g_149e37170 = (void *)&g_149e37158;
    *(ptr_u *)&g_149e37178 = (void *)sub_145e65310;
    *(ptr_u *)&g_149e37180 = (void *)&g_149e37168;
    *(ptr_u *)&g_149e37188 = (void *)sub_1458edf70;
    *(ptr_u *)&g_149e37190 = (void *)&g_149e37178;
    *(ptr_u *)&g_149e37198 = (void *)sub_1458edef0;
    *(ptr_u *)&g_149e371a0 = (void *)&g_149e37188;
    *(ptr_u *)&g_149e371a8 = (void *)sub_1458ede30;
    *(ptr_u *)&g_149e371b0 = (void *)&g_149e37198;
    *(ptr_u *)&g_149e371b8 = (void *)sub_1458edfc0;
    *(ptr_u *)&g_149e371c0 = (void *)&g_149e371a8;
    *(ptr_u *)&g_149e371c8 = (void *)sub_1458edc10;
    *(ptr_u *)&g_149e371d0 = (void *)&g_149e371b8;
    *(ptr_u *)&g_149e371d8 = (void *)sub_1458edb90;
    *(ptr_u *)&g_149e371e0 = (void *)&g_149e371c8;
    *(ptr_u *)&g_149e371e8 = (void *)sub_1458ede90;
    *(ptr_u *)&g_149e371f0 = (void *)&g_149e371d8;
    *(ptr_u *)&g_149e371f8 = (void *)sub_1458ed9e0;
    *(ptr_u *)&g_149e37200 = (void *)&g_149e371e8;
    *(ptr_u *)&g_149e37208 = (void *)sub_145e65320;
    *(ptr_u *)&g_149e37210 = (void *)&g_149e371f8;
    *(ptr_u *)&g_149e37218 = (void *)sub_145a07830;
    *(ptr_u *)&g_149e37220 = (void *)&g_149e37208;
    *(ptr_u *)&g_149e37228 = (void *)sub_145e65330;
    *(ptr_u *)&g_149e37230 = (void *)&g_149e37218;
    *(ptr_u *)&g_149e37238 = (void *)sub_145e65380;
    *(ptr_u *)&g_149e37240 = (void *)&g_149e37228;
    *(ptr_u *)&g_149e37248 = (void *)sub_141a3ee90;
    *(ptr_u *)&g_149e37250 = (void *)&g_149e37238;
    *(ptr_u *)&g_149e37258 = (void *)sub_145a10710;
    *(ptr_u *)&g_149e37260 = (void *)&g_149e37248;
    *(ptr_u *)&g_149e37268 = (void *)sub_145a0e460;
    *(ptr_u *)&g_149e37270 = (void *)&g_149e37258;
    *(ptr_u *)&g_149e37278 = (void *)sub_145a0e3f0;
    *(ptr_u *)&g_149e37280 = (void *)&g_149e37268;
    *(ptr_u *)&g_149e37288 = (void *)sub_145a0e350;
    *(ptr_u *)&g_149e37290 = (void *)&g_149e37278;
    *(ptr_u *)&g_149e372d0 = (void *)sub_145e653d0;
    *(ptr_u *)&g_149e372d8 = (void *)&g_149e37288;
    *(ptr_u *)&g_149e372e0 = (void *)sub_145e653e0;
    *(ptr_u *)&g_149e372e8 = (void *)&g_149e372d0;
    *(ptr_u *)&g_149e372f0 = (void *)sub_145a0e3a0;
    *(ptr_u *)&g_149e372f8 = (void *)&g_149e372e0;
    *(ptr_u *)&g_149e37300 = (void *)sub_145e653f0;
    *(ptr_u *)&g_149e37308 = (void *)&g_149e372f0;
    *(ptr_u *)&g_149e37310 = (void *)sub_145e65450;
    *(ptr_u *)&g_149e37318 = (void *)&g_149e37300;
    *(ptr_u *)&g_149e37320 = (void *)sub_145e654b0;
    *(ptr_u *)&g_149e37328 = (void *)&g_149e37310;
    *(ptr_u *)&g_149e37330 = (void *)sub_145e65510;
    *(ptr_u *)&g_149e37338 = (void *)&g_149e37320;
    *(ptr_u *)&g_149e37340 = (void *)sub_145e65570;
    *(ptr_u *)&g_149e37348 = (void *)&g_149e37330;
    *(ptr_u *)&g_149e37350 = (void *)sub_145e655d0;
    *(ptr_u *)&g_149e37358 = (void *)&g_149e37340;
    *(ptr_u *)&g_149e37360 = (void *)sub_145e65630;
    *(ptr_u *)&g_149e37368 = (void *)&g_149e37350;
    *(ptr_u *)&g_149e37370 = (void *)sub_145e65690;
    *(ptr_u *)&g_149e37378 = (void *)&g_149e37360;
    *(ptr_u *)&g_149e37380 = (void *)sub_145e656f0;
    *(ptr_u *)&g_149e37388 = (void *)&g_149e37370;
    *(ptr_u *)&g_149e37390 = (void *)sub_145e65750;
    *(ptr_u *)&g_149e37398 = (void *)&g_149e37380;
    *(ptr_u *)&g_149e373a0 = (void *)sub_145e657b0;
    *(ptr_u *)&g_149e373a8 = (void *)&g_149e37390;
    *(ptr_u *)&g_149e373b0 = (void *)sub_145e65810;
    *(ptr_u *)&g_149e373b8 = (void *)&g_149e373a0;
    *(ptr_u *)&g_149e373c0 = (void *)sub_145e65870;
    *(ptr_u *)&g_149e373c8 = (void *)&g_149e373b0;
    *(ptr_u *)&g_149e373d0 = (void *)sub_145e658d0;
    *(ptr_u *)&g_149e373d8 = (void *)&g_149e373c0;
    *(ptr_u *)&g_149e373e0 = (void *)sub_145e65930;
    *(ptr_u *)&g_149e373e8 = (void *)&g_149e373d0;
    *(ptr_u *)&g_149e373f0 = (void *)sub_145e65990;
    *(ptr_u *)&g_149e373f8 = (void *)&g_149e373e0;
    *(ptr_u *)&g_149e37400 = (void *)sub_145e659f0;
    *(ptr_u *)&g_149e37408 = (void *)&g_149e373f0;
    *(ptr_u *)&g_149e37410 = (void *)sub_145e65a50;
    *(ptr_u *)&g_149e37418 = (void *)&g_149e37400;
    *(ptr_u *)&g_149e37420 = (void *)sub_145e65ab0;
    *(ptr_u *)&g_149e37428 = (void *)&g_149e37410;
    *(uint64_u *)&g_149e374d8 = 0;
    *(ptr_u *)&g_149e374e0 = (void *)sub_140004380;
    *(uint64_u *)&g_149e374c8 = 0;
    *(uint64_u *)&g_149e37510 = 0;
    *(uint64_u *)&g_149e37520 = 0;
    *(uint64_u *)&g_149e37578 = 0;
    *(uint64_u *)&g_149e37680 = 0;
    *(uint64_u *)&g_149e37bc8 = 0;
    *(uint64_u *)&g_149e37618 = 0;
    *(uint64_u *)&g_149e37628 = 0;
    *(uint64_u *)&g_149e37e40 = 0;
    *(uint64_u *)&g_149e380f0 = 0;
    *(uint64_u *)&g_149e38100 = 0;
    *(uint64_u *)&g_149e37ff0 = 0;
    *(uint64_u *)&g_149e38000 = 0;
    *(ptr_u *)&g_149e37620 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e380f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149e37e48 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37630 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e38108 = (void *)sub_144083f30;
    *(ptr_u *)&g_149e37430 = (void *)sub_145e65b10;
    *(ptr_u *)&g_149e37438 = (void *)&g_149e37420;
    *(ptr_u *)&g_149e374e8 = (void *)sub_145888b80;
    *(ptr_u *)&g_149e38110 = (void *)sub_145a1c250;
    *(ptr_u *)&g_149e38120 = (void *)sub_145a1c1b0;
    *(ptr_u *)&g_149e37e50 = (void *)sub_145e67310;
    *(ptr_u *)&g_149e38418 = (void *)sub_145e682f0;
    *(ptr_u *)&g_149e37440 = (void *)sub_145e65b70;
    *(ptr_u *)&g_149e37448 = (void *)&g_149e37430;
    *(ptr_u *)&g_149e38128 = (void *)&g_149e38110;
    *(ptr_u *)&g_149e37450 = (void *)sub_145e65bd0;
    *(ptr_u *)&g_149e37458 = (void *)&g_149e37440;
    *(ptr_u *)&g_149e38130 = (void *)sub_145e67730;
    *(ptr_u *)&g_149e38138 = (void *)&g_149e38120;
    *(ptr_u *)&g_149e37460 = (void *)sub_145e65c30;
    *(ptr_u *)&g_149e37468 = (void *)&g_149e37450;
    *(ptr_u *)&g_149e38140 = (void *)sub_145e677a0;
    *(ptr_u *)&g_149e38148 = (void *)&g_149e38130;
    *(ptr_u *)&g_149e37470 = (void *)sub_145e65c90;
    *(ptr_u *)&g_149e37478 = (void *)&g_149e37460;
    *(ptr_u *)&g_149e38150 = (void *)sub_145e67810;
    *(ptr_u *)&g_149e38158 = (void *)&g_149e38140;
    *(ptr_u *)&g_149e37480 = (void *)sub_145e65cf0;
    *(ptr_u *)&g_149e37488 = (void *)&g_149e37470;
    *(ptr_u *)&g_149e38168 = (void *)sub_1459cec40;
    *(ptr_u *)&g_149e38170 = (void *)&g_149e38150;
    *(ptr_u *)&g_149e37490 = (void *)sub_145e65d50;
    *(ptr_u *)&g_149e37498 = (void *)&g_149e37480;
    *(ptr_u *)&g_149e38180 = (void *)sub_14592c000;
    *(ptr_u *)&g_149e38188 = (void *)&g_149e38168;
    *(ptr_u *)&g_149e374a8 = (void *)sub_145e65db0;
    *(ptr_u *)&g_149e374b0 = (void *)&g_149e37490;
    *(ptr_u *)&g_149e38190 = (void *)sub_145e67890;
    *(ptr_u *)&g_149e38198 = (void *)&g_149e38180;
    *(ptr_u *)&g_149e374b8 = (void *)sub_1458889b0;
    *(ptr_u *)&g_149e374c0 = (void *)&g_149e374a8;
    *(ptr_u *)&g_149e381a0 = (void *)sub_14592c0e0;
    *(ptr_u *)&g_149e381a8 = (void *)&g_149e38190;
    *(ptr_u *)&g_149e374f0 = (void *)&g_149e374b8;
    *(ptr_u *)&g_149e374d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37518 = (void *)sub_140004380;
    *(ptr_u *)&g_149e381b0 = (void *)sub_14592c070;
    *(ptr_u *)&g_149e381b8 = (void *)&g_149e381a0;
    *(ptr_u *)&g_149e374f8 = (void *)sub_145888a50;
    *(ptr_u *)&g_149e37500 = (void *)&g_149e374e8;
    *(ptr_u *)&g_149e37528 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37580 = (void *)sub_140004380;
    *(ptr_u *)&g_149e381c0 = (void *)sub_1459cecb0;
    *(ptr_u *)&g_149e381c8 = (void *)&g_149e381b0;
    *(ptr_u *)&g_149e37538 = (void *)sub_1459a11b0;
    *(ptr_u *)&g_149e37540 = (void *)&g_149e374f8;
    *(ptr_u *)&g_149e37588 = (void *)sub_145a8fde0;
    *(ptr_u *)&g_149e381d8 = (void *)sub_145e67900;
    *(ptr_u *)&g_149e381e0 = (void *)&g_149e381c0;
    *(ptr_u *)&g_149e37548 = (void *)sub_1459a1130;
    *(ptr_u *)&g_149e37550 = (void *)&g_149e37538;
    *(ptr_u *)&g_149e381f0 = (void *)sub_145e67960;
    *(ptr_u *)&g_149e381f8 = (void *)&g_149e381d8;
    *(ptr_u *)&g_149e37558 = (void *)sub_145a8fe60;
    *(ptr_u *)&g_149e37560 = (void *)&g_149e37548;
    *(ptr_u *)&g_149e38200 = (void *)sub_145e679c0;
    *(ptr_u *)&g_149e38208 = (void *)&g_149e381f0;
    *(ptr_u *)&g_149e37568 = (void *)sub_145e65dc0;
    *(ptr_u *)&g_149e38210 = (void *)sub_145e67a40;
    *(ptr_u *)&g_149e38218 = (void *)&g_149e38200;
    *(ptr_u *)&g_149e37570 = (void *)&g_149e37558;
    *(ptr_u *)&g_149e37590 = (void *)&g_149e37568;
    *(ptr_u *)&g_149e38220 = (void *)sub_145e67ab0;
    *(ptr_u *)&g_149e38228 = (void *)&g_149e38210;
    *(ptr_u *)&g_149e37e20 = (void *)sub_1459af660;
    *(ptr_u *)&g_149e37598 = (void *)sub_145e65e10;
    *(ptr_u *)&g_149e375a0 = (void *)&g_149e37588;
    *(ptr_u *)&g_149e38238 = (void *)sub_145e67b20;
    *(ptr_u *)&g_149e38240 = (void *)&g_149e38220;
    *(ptr_u *)&g_149e37e30 = (void *)sub_1459af520;
    *(ptr_u *)&g_149e375a8 = (void *)sub_145acb5f0;
    *(ptr_u *)&g_149e375b0 = (void *)&g_149e37598;
    *(ptr_u *)&g_149e38248 = (void *)sub_145e67b90;
    *(ptr_u *)&g_149e38250 = (void *)&g_149e38238;
    *(ptr_u *)&g_149e37e80 = (void *)sub_14599c100;
    *(ptr_u *)&g_149e375b8 = (void *)sub_145a3e4a0;
    *(ptr_u *)&g_149e375c0 = (void *)&g_149e375a8;
    *(ptr_u *)&g_149e38258 = (void *)sub_145e67c00;
    *(ptr_u *)&g_149e38260 = (void *)&g_149e38248;
    *(ptr_u *)&g_149e37e90 = (void *)sub_14599c060;
    *(ptr_u *)&g_149e375c8 = (void *)sub_145a3e590;
    *(ptr_u *)&g_149e375d0 = (void *)&g_149e375b8;
    *(ptr_u *)&g_149e38268 = (void *)sub_145e67c10;
    *(ptr_u *)&g_149e38270 = (void *)&g_149e38258;
    *(ptr_u *)&g_149e37ec0 = (void *)sub_145e673a0;
    *(ptr_u *)&g_149e375d8 = (void *)sub_145a3e4f0;
    *(ptr_u *)&g_149e375e0 = (void *)&g_149e375c8;
    *(ptr_u *)&g_149e38278 = (void *)sub_145e67c80;
    *(ptr_u *)&g_149e38280 = (void *)&g_149e38268;
    *(ptr_u *)&g_149e37ed0 = (void *)sub_145e67410;
    *(ptr_u *)&g_149e375e8 = (void *)sub_145a3e540;
    *(ptr_u *)&g_149e375f0 = (void *)&g_149e375d8;
    *(ptr_u *)&g_149e38288 = (void *)sub_145b161a0;
    *(ptr_u *)&g_149e38290 = (void *)&g_149e38278;
    *(ptr_u *)&g_149e37f00 = (void *)sub_145a826f0;
    *(ptr_u *)&g_149e375f8 = (void *)sub_145a3e3d0;
    *(ptr_u *)&g_149e37600 = (void *)&g_149e375e8;
    *(ptr_u *)&g_149e38298 = (void *)sub_145b16120;
    *(ptr_u *)&g_149e382a0 = (void *)&g_149e38288;
    *(ptr_u *)&g_149e37f10 = (void *)sub_145a82690;
    *(ptr_u *)&g_149e37608 = (void *)sub_145e65e70;
    *(ptr_u *)&g_149e37610 = (void *)&g_149e375f8;
    *(ptr_u *)&g_149e382a8 = (void *)sub_145e67cf0;
    *(ptr_u *)&g_149e382b0 = (void *)&g_149e38298;
    *(ptr_u *)&g_149e37f40 = (void *)sub_145a105f0;
    *(ptr_u *)&g_149e37638 = (void *)sub_1459ff400;
    *(ptr_u *)&g_149e37640 = (void *)&g_149e37608;
    *(ptr_u *)&g_149e382b8 = (void *)sub_145e67d50;
    *(ptr_u *)&g_149e382c0 = (void *)&g_149e382a8;
    *(ptr_u *)&g_149e37f50 = (void *)sub_145e674c0;
    *(ptr_u *)&g_149e37648 = (void *)sub_1459ff380;
    *(ptr_u *)&g_149e37650 = (void *)&g_149e37638;
    *(ptr_u *)&g_149e382c8 = (void *)sub_145e67db0;
    *(ptr_u *)&g_149e382d0 = (void *)&g_149e382b8;
    *(ptr_u *)&g_149e37f80 = (void *)sub_145a1ff80;
    *(ptr_u *)&g_149e37658 = (void *)sub_1459ff2f0;
    *(ptr_u *)&g_149e37660 = (void *)&g_149e37648;
    *(ptr_u *)&g_149e382d8 = (void *)sub_145e67e10;
    *(ptr_u *)&g_149e382e0 = (void *)&g_149e382c8;
    *(ptr_u *)&g_149e37f90 = (void *)sub_145e674e0;
    *(ptr_u *)&g_149e37670 = (void *)sub_145e65ee0;
    *(ptr_u *)&g_149e37678 = (void *)&g_149e37658;
    *(ptr_u *)&g_149e382e8 = (void *)sub_145e67e70;
    *(ptr_u *)&g_149e382f0 = (void *)&g_149e382d8;
    *(ptr_u *)&g_149e37fc0 = (void *)sub_1459e8050;
    *(ptr_u *)&g_149e37688 = (void *)sub_140004380;
    *(ptr_u *)&g_149e382f8 = (void *)sub_145e67ed0;
    *(ptr_u *)&g_149e38300 = (void *)&g_149e382e8;
    *(ptr_u *)&g_149e37fd0 = (void *)sub_1459e7fc0;
    *(ptr_u *)&g_149e37690 = (void *)sub_145e65f40;
    *(ptr_u *)&g_149e37698 = (void *)&g_149e37670;
    *(ptr_u *)&g_149e38308 = (void *)sub_145e67ee0;
    *(ptr_u *)&g_149e38310 = (void *)&g_149e382f8;
    *(ptr_u *)&g_149e38008 = (void *)sub_140004380;
    *(ptr_u *)&g_149e376a0 = (void *)sub_1459a3e50;
    *(ptr_u *)&g_149e376a8 = (void *)&g_149e37690;
    *(ptr_u *)&g_149e38318 = (void *)sub_145e67f50;
    *(ptr_u *)&g_149e38320 = (void *)&g_149e38308;
    *(ptr_u *)&g_149e38020 = (void *)sub_145e67680;
    *(ptr_u *)&g_149e376b0 = (void *)sub_1459a3de0;
    *(ptr_u *)&g_149e376b8 = (void *)&g_149e376a0;
    *(ptr_u *)&g_149e38328 = (void *)sub_145e67fc0;
    *(ptr_u *)&g_149e38330 = (void *)&g_149e38318;
    *(ptr_u *)&g_149e38030 = (void *)sub_145e67690;
    *(ptr_u *)&g_149e376c0 = (void *)sub_145e65f50;
    *(ptr_u *)&g_149e376c8 = (void *)&g_149e376b0;
    *(ptr_u *)&g_149e38338 = (void *)sub_145e67fd0;
    *(ptr_u *)&g_149e38340 = (void *)&g_149e38328;
    *(ptr_u *)&g_149e38060 = (void *)sub_14587e140;
    *(ptr_u *)&g_149e376d0 = (void *)sub_145e65fd0;
    *(ptr_u *)&g_149e376d8 = (void *)&g_149e376c0;
    *(ptr_u *)&g_149e38348 = (void *)sub_145afa060;
    *(ptr_u *)&g_149e38350 = (void *)&g_149e38338;
    *(ptr_u *)&g_149e38070 = (void *)sub_145b5aea0;
    *(ptr_u *)&g_149e376e0 = (void *)sub_145e65fe0;
    *(ptr_u *)&g_149e376e8 = (void *)&g_149e376d0;
    *(ptr_u *)&g_149e38358 = (void *)sub_145af9fd0;
    *(ptr_u *)&g_149e38360 = (void *)&g_149e38348;
    *(ptr_u *)&g_149e380a0 = (void *)sub_145e67710;
    *(ptr_u *)&g_149e376f0 = (void *)sub_145e65ff0;
    *(ptr_u *)&g_149e376f8 = (void *)&g_149e376e0;
    *(ptr_u *)&g_149e38368 = (void *)sub_145e68030;
    *(ptr_u *)&g_149e38370 = (void *)&g_149e38358;
    *(ptr_u *)&g_149e380b0 = (void *)sub_145e67720;
    *(ptr_u *)&g_149e37700 = (void *)sub_145e66070;
    *(ptr_u *)&g_149e37708 = (void *)&g_149e376f0;
    *(ptr_u *)&g_149e38378 = (void *)sub_145afa140;
    *(ptr_u *)&g_149e38380 = (void *)&g_149e38368;
    *(ptr_u *)&g_149e380e0 = (void *)sub_14598c9f0;
    *(ptr_u *)&g_149e37710 = (void *)sub_145e660e0;
    *(ptr_u *)&g_149e37718 = (void *)&g_149e37700;
    *(ptr_u *)&g_149e38388 = (void *)sub_145afa0b0;
    *(ptr_u *)&g_149e38390 = (void *)&g_149e38378;
    *(ptr_u *)&g_149e37720 = (void *)sub_14580e790;
    *(ptr_u *)&g_149e37728 = (void *)&g_149e37710;
    *(ptr_u *)&g_149e38398 = (void *)sub_145e680b0;
    *(ptr_u *)&g_149e383a0 = (void *)&g_149e38388;
    *(ptr_u *)&g_149e37730 = (void *)sub_145af9ea0;
    *(ptr_u *)&g_149e37738 = (void *)&g_149e37720;
    *(ptr_u *)&g_149e383a8 = (void *)sub_145e68120;
    *(ptr_u *)&g_149e383b0 = (void *)&g_149e38398;
    *(ptr_u *)&g_149e37740 = (void *)sub_145af9e10;
    *(ptr_u *)&g_149e37748 = (void *)&g_149e37730;
    *(ptr_u *)&g_149e383b8 = (void *)sub_145e681b0;
    *(ptr_u *)&g_149e383c0 = (void *)&g_149e383a8;
    *(ptr_u *)&g_149e37750 = (void *)sub_1459ed2c0;
    *(ptr_u *)&g_149e37758 = (void *)&g_149e37740;
    *(ptr_u *)&g_149e383c8 = (void *)sub_1459c25e0;
    *(ptr_u *)&g_149e383d0 = (void *)&g_149e383b8;
    *(ptr_u *)&g_149e37760 = (void *)sub_1459ed250;
    *(ptr_u *)&g_149e37768 = (void *)&g_149e37750;
    *(ptr_u *)&g_149e383d8 = (void *)sub_1459c2640;
    *(ptr_u *)&g_149e383e0 = (void *)&g_149e383c8;
    *(ptr_u *)&g_149e37770 = (void *)sub_145e660f0;
    *(ptr_u *)&g_149e37778 = (void *)&g_149e37760;
    *(ptr_u *)&g_149e383e8 = (void *)sub_1459c2510;
    *(ptr_u *)&g_149e383f0 = (void *)&g_149e383d8;
    *(ptr_u *)&g_149e37780 = (void *)sub_145e66150;
    *(ptr_u *)&g_149e37788 = (void *)&g_149e37770;
    *(ptr_u *)&g_149e383f8 = (void *)sub_1458ff9a0;
    *(ptr_u *)&g_149e38400 = (void *)&g_149e383e8;
    *(ptr_u *)&g_149e37790 = (void *)sub_145e66160;
    *(ptr_u *)&g_149e37798 = (void *)&g_149e37780;
    *(ptr_u *)&g_149e38408 = (void *)sub_145e68260;
    *(ptr_u *)&g_149e38410 = (void *)&g_149e383f8;
    *(ptr_u *)&g_149e377a0 = (void *)sub_145e661c0;
    *(ptr_u *)&g_149e377a8 = (void *)&g_149e37790;
    *(ptr_u *)&g_149e38420 = (void *)&g_149e38408;
    *(ptr_u *)&g_149e377b0 = (void *)sub_145e661d0;
    *(ptr_u *)&g_149e377b8 = (void *)&g_149e377a0;
    *(ptr_u *)&g_149e38428 = (void *)sub_145e68370;
    *(ptr_u *)&g_149e38430 = (void *)&g_149e38418;
    *(ptr_u *)&g_149e377c0 = (void *)sub_145e66250;
    *(ptr_u *)&g_149e377c8 = (void *)&g_149e377b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e38428;
    *(ptr_u *)&g_149e377d0 = (void *)sub_145e66260;
    *(ptr_u *)&g_149e377d8 = (void *)&g_149e377c0;
    *(ptr_u *)&g_149e377e0 = (void *)sub_145e66270;
    *(ptr_u *)&g_149e377e8 = (void *)&g_149e377d0;
    *(ptr_u *)&g_149e377f0 = (void *)sub_145b160b0;
    *(ptr_u *)&g_149e377f8 = (void *)&g_149e377e0;
    *(ptr_u *)&g_149e37800 = (void *)sub_145b16030;
    *(ptr_u *)&g_149e37808 = (void *)&g_149e377f0;
    *(ptr_u *)&g_149e37810 = (void *)sub_1459bf1d0;
    *(ptr_u *)&g_149e37818 = (void *)&g_149e37800;
    *(ptr_u *)&g_149e37820 = (void *)sub_145a07790;
    *(ptr_u *)&g_149e37828 = (void *)&g_149e37810;
    *(ptr_u *)&g_149e37830 = (void *)sub_14587e030;
    *(ptr_u *)&g_149e37838 = (void *)&g_149e37820;
    *(ptr_u *)&g_149e37840 = (void *)sub_145e662d0;
    *(ptr_u *)&g_149e37848 = (void *)&g_149e37830;
    *(ptr_u *)&g_149e37850 = (void *)sub_145b00680;
    *(ptr_u *)&g_149e37858 = (void *)&g_149e37840;
    *(ptr_u *)&g_149e37860 = (void *)sub_145b00600;
    *(ptr_u *)&g_149e37868 = (void *)&g_149e37850;
    *(ptr_u *)&g_149e37870 = (void *)sub_145e662e0;
    *(ptr_u *)&g_149e37878 = (void *)&g_149e37860;
    *(ptr_u *)&g_149e37880 = (void *)sub_145e66360;
    *(ptr_u *)&g_149e37888 = (void *)&g_149e37870;
    *(ptr_u *)&g_149e37890 = (void *)sub_145888e10;
    *(ptr_u *)&g_149e37898 = (void *)&g_149e37880;
    *(ptr_u *)&g_149e378a0 = (void *)sub_145888e60;
    *(ptr_u *)&g_149e378a8 = (void *)&g_149e37890;
    *(ptr_u *)&g_149e378b0 = (void *)sub_145888ff0;
    *(ptr_u *)&g_149e378b8 = (void *)&g_149e378a0;
    *(ptr_u *)&g_149e378c0 = (void *)sub_145888eb0;
    *(ptr_u *)&g_149e378c8 = (void *)&g_149e378b0;
    *(ptr_u *)&g_149e378d0 = (void *)sub_145889060;
    *(ptr_u *)&g_149e378d8 = (void *)&g_149e378c0;
    *(ptr_u *)&g_149e378e0 = (void *)sub_145888f00;
    *(ptr_u *)&g_149e378e8 = (void *)&g_149e378d0;
    *(ptr_u *)&g_149e378f0 = (void *)sub_145888f50;
    *(ptr_u *)&g_149e378f8 = (void *)&g_149e378e0;
    *(ptr_u *)&g_149e37900 = (void *)sub_145888fa0;
    *(ptr_u *)&g_149e37908 = (void *)&g_149e378f0;
    *(ptr_u *)&g_149e37910 = (void *)sub_145888cd0;
    *(ptr_u *)&g_149e37918 = (void *)&g_149e37900;
    *(ptr_u *)&g_149e37920 = (void *)sub_145888c80;
    *(ptr_u *)&g_149e37928 = (void *)&g_149e37910;
    *(ptr_u *)&g_149e37930 = (void *)sub_145888be0;
    *(ptr_u *)&g_149e37938 = (void *)&g_149e37920;
    *(ptr_u *)&g_149e37940 = (void *)sub_145e663e0;
    *(ptr_u *)&g_149e37948 = (void *)&g_149e37930;
    *(ptr_u *)&g_149e37950 = (void *)sub_145acb6c0;
    *(ptr_u *)&g_149e37958 = (void *)&g_149e37940;
    *(ptr_u *)&g_149e37960 = (void *)sub_145acb640;
    *(ptr_u *)&g_149e37968 = (void *)&g_149e37950;
    *(ptr_u *)&g_149e37970 = (void *)sub_145e663f0;
    *(ptr_u *)&g_149e37978 = (void *)&g_149e37960;
    *(ptr_u *)&g_149e37980 = (void *)sub_145e66460;
    *(ptr_u *)&g_149e37988 = (void *)&g_149e37970;
    *(ptr_u *)&g_149e37990 = (void *)sub_145e664d0;
    *(ptr_u *)&g_149e37998 = (void *)&g_149e37980;
    *(ptr_u *)&g_149e379a0 = (void *)sub_145e66540;
    *(ptr_u *)&g_149e379a8 = (void *)&g_149e37990;
    *(ptr_u *)&g_149e379b0 = (void *)sub_145e66550;
    *(ptr_u *)&g_149e379b8 = (void *)&g_149e379a0;
    *(ptr_u *)&g_149e379c0 = (void *)sub_145b17160;
    *(ptr_u *)&g_149e379c8 = (void *)&g_149e379b0;
    *(ptr_u *)&g_149e379d0 = (void *)sub_145b170c0;
    *(ptr_u *)&g_149e379d8 = (void *)&g_149e379c0;
    *(ptr_u *)&g_149e379e0 = (void *)sub_145e66600;
    *(ptr_u *)&g_149e379e8 = (void *)&g_149e379d0;
    *(ptr_u *)&g_149e379f0 = (void *)sub_145e66690;
    *(ptr_u *)&g_149e379f8 = (void *)&g_149e379e0;
    *(ptr_u *)&g_149e37a00 = (void *)sub_145e666a0;
    *(ptr_u *)&g_149e37a08 = (void *)&g_149e379f0;
    *(ptr_u *)&g_149e37a10 = (void *)sub_145e66710;
    *(ptr_u *)&g_149e37a18 = (void *)&g_149e37a00;
    *(ptr_u *)&g_149e37a20 = (void *)sub_145e66780;
    *(ptr_u *)&g_149e37a28 = (void *)&g_149e37a10;
    *(ptr_u *)&g_149e37a30 = (void *)sub_145e66810;
    *(ptr_u *)&g_149e37a38 = (void *)&g_149e37a20;
    *(ptr_u *)&g_149e37a40 = (void *)sub_145e66820;
    *(ptr_u *)&g_149e37a48 = (void *)&g_149e37a30;
    *(ptr_u *)&g_149e37a50 = (void *)sub_145e668b0;
    *(ptr_u *)&g_149e37a58 = (void *)&g_149e37a40;
    *(ptr_u *)&g_149e37a60 = (void *)sub_145e66920;
    *(ptr_u *)&g_149e37a68 = (void *)&g_149e37a50;
    *(ptr_u *)&g_149e37a70 = (void *)sub_145e669b0;
    *(ptr_u *)&g_149e37a78 = (void *)&g_149e37a60;
    *(ptr_u *)&g_149e37a80 = (void *)sub_145e66a20;
    *(ptr_u *)&g_149e37a88 = (void *)&g_149e37a70;
    *(ptr_u *)&g_149e37aa0 = (void *)sub_1458febb0;
    *(ptr_u *)&g_149e37aa8 = (void *)&g_149e37a80;
    *(ptr_u *)&g_149e37ab0 = (void *)sub_1458fec00;
    *(ptr_u *)&g_149e37ab8 = (void *)&g_149e37aa0;
    *(ptr_u *)&g_149e37ac0 = (void *)sub_1458feb20;
    *(ptr_u *)&g_149e37ac8 = (void *)&g_149e37ab0;
    *(ptr_u *)&g_149e37ad0 = (void *)sub_1458fea80;
    *(ptr_u *)&g_149e37ad8 = (void *)&g_149e37ac0;
    *(ptr_u *)&g_149e37ae0 = (void *)sub_1458fead0;
    *(ptr_u *)&g_149e37ae8 = (void *)&g_149e37ad0;
    *(ptr_u *)&g_149e37af0 = (void *)sub_1458fe9d0;
    *(ptr_u *)&g_149e37af8 = (void *)&g_149e37ae0;
    *(ptr_u *)&g_149e37b00 = (void *)sub_1458fe960;
    *(ptr_u *)&g_149e37b08 = (void *)&g_149e37af0;
    *(ptr_u *)&g_149e37b10 = (void *)sub_145ad4760;
    *(ptr_u *)&g_149e37b18 = (void *)&g_149e37b00;
    *(ptr_u *)&g_149e37b20 = (void *)sub_145e66a90;
    *(ptr_u *)&g_149e37b28 = (void *)&g_149e37b10;
    *(ptr_u *)&g_149e37b30 = (void *)sub_145e66af0;
    *(ptr_u *)&g_149e37b38 = (void *)&g_149e37b20;
    *(ptr_u *)&g_149e37b40 = (void *)sub_145ad46f0;
    *(ptr_u *)&g_149e37b48 = (void *)&g_149e37b30;
    *(ptr_u *)&g_149e37b50 = (void *)sub_145e66b50;
    *(ptr_u *)&g_149e37b58 = (void *)&g_149e37b40;
    *(ptr_u *)&g_149e37b60 = (void *)sub_145e66bc0;
    *(ptr_u *)&g_149e37b68 = (void *)&g_149e37b50;
    *(ptr_u *)&g_149e37b70 = (void *)sub_145a54950;
    *(ptr_u *)&g_149e37b78 = (void *)&g_149e37b60;
    *(ptr_u *)&g_149e37b80 = (void *)sub_145a549a0;
    *(ptr_u *)&g_149e37b88 = (void *)&g_149e37b70;
    *(ptr_u *)&g_149e37b90 = (void *)sub_145a548c0;
    *(ptr_u *)&g_149e37b98 = (void *)&g_149e37b80;
    *(ptr_u *)&g_149e37ba0 = (void *)sub_145e66c20;
    *(ptr_u *)&g_149e37ba8 = (void *)&g_149e37b90;
    *(ptr_u *)&g_149e37bd0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e37bd8 = (void *)sub_145e66c90;
    *(ptr_u *)&g_149e37be0 = (void *)&g_149e37ba0;
    *(ptr_u *)&g_149e37be8 = (void *)sub_14591fc50;
    *(ptr_u *)&g_149e37bf0 = (void *)&g_149e37bd8;
    *(ptr_u *)&g_149e37bf8 = (void *)sub_14591fbe0;
    *(ptr_u *)&g_149e37c00 = (void *)&g_149e37be8;
    *(ptr_u *)&g_149e37c08 = (void *)sub_14584a730;
    *(ptr_u *)&g_149e37c10 = (void *)&g_149e37bf8;
    *(ptr_u *)&g_149e37c18 = (void *)sub_14584a710;
    *(ptr_u *)&g_149e37c20 = (void *)&g_149e37c08;
    *(ptr_u *)&g_149e37c28 = (void *)sub_145e66ca0;
    *(ptr_u *)&g_149e37c30 = (void *)&g_149e37c18;
    *(ptr_u *)&g_149e37c38 = (void *)sub_145e66d00;
    *(ptr_u *)&g_149e37c40 = (void *)&g_149e37c28;
    *(ptr_u *)&g_149e37c48 = (void *)sub_145e66d60;
    *(ptr_u *)&g_149e37c50 = (void *)&g_149e37c38;
    *(ptr_u *)&g_149e37c58 = (void *)sub_145e66dc0;
    *(ptr_u *)&g_149e37c60 = (void *)&g_149e37c48;
    *(ptr_u *)&g_149e37c68 = (void *)sub_145e66e40;
    *(ptr_u *)&g_149e37c70 = (void *)&g_149e37c58;
    *(ptr_u *)&g_149e37c78 = (void *)sub_145e66eb0;
    *(ptr_u *)&g_149e37c80 = (void *)&g_149e37c68;
    *(ptr_u *)&g_149e37c88 = (void *)sub_1459a1260;
    *(ptr_u *)&g_149e37c90 = (void *)&g_149e37c78;
    *(ptr_u *)&g_149e37c98 = (void *)sub_1459a11f0;
    *(ptr_u *)&g_149e37ca0 = (void *)&g_149e37c88;
    *(ptr_u *)&g_149e37ca8 = (void *)sub_145e66f20;
    *(ptr_u *)&g_149e37cb0 = (void *)&g_149e37c98;
    *(ptr_u *)&g_149e37cb8 = (void *)sub_145e66f80;
    *(ptr_u *)&g_149e37cc0 = (void *)&g_149e37ca8;
    *(ptr_u *)&g_149e37cc8 = (void *)sub_14584a670;
    *(ptr_u *)&g_149e37cd0 = (void *)&g_149e37cb8;
    *(ptr_u *)&g_149e37cd8 = (void *)sub_14584a5f0;
    *(ptr_u *)&g_149e37ce0 = (void *)&g_149e37cc8;
    *(ptr_u *)&g_149e37ce8 = (void *)sub_145e66fe0;
    *(ptr_u *)&g_149e37cf0 = (void *)&g_149e37cd8;
    *(ptr_u *)&g_149e37cf8 = (void *)sub_145e67060;
    *(ptr_u *)&g_149e37d00 = (void *)&g_149e37ce8;
    *(ptr_u *)&g_149e37d08 = (void *)sub_145e670f0;
    *(ptr_u *)&g_149e37d10 = (void *)&g_149e37cf8;
    *(ptr_u *)&g_149e37d18 = (void *)sub_145e67170;
    *(ptr_u *)&g_149e37d20 = (void *)&g_149e37d08;
    *(ptr_u *)&g_149e37d28 = (void *)sub_145938000;
    *(ptr_u *)&g_149e37d30 = (void *)&g_149e37d18;
    *(ptr_u *)&g_149e37d38 = (void *)sub_1459380a0;
    *(ptr_u *)&g_149e37d40 = (void *)&g_149e37d28;
    *(ptr_u *)&g_149e37d48 = (void *)sub_145938050;
    *(ptr_u *)&g_149e37d50 = (void *)&g_149e37d38;
    *(ptr_u *)&g_149e37d58 = (void *)sub_1459381b0;
    *(ptr_u *)&g_149e37d60 = (void *)&g_149e37d48;
    *(ptr_u *)&g_149e37d68 = (void *)sub_145938120;
    *(ptr_u *)&g_149e37d70 = (void *)&g_149e37d58;
    *(ptr_u *)&g_149e37d78 = (void *)sub_145937da0;
    *(ptr_u *)&g_149e37d80 = (void *)&g_149e37d68;
    *(ptr_u *)&g_149e37d88 = (void *)sub_145e671f0;
    *(ptr_u *)&g_149e37d90 = (void *)&g_149e37d78;
    *(ptr_u *)&g_149e37d98 = (void *)sub_145e67280;
    *(ptr_u *)&g_149e37da0 = (void *)&g_149e37d88;
    *(ptr_u *)&g_149e37da8 = (void *)sub_145e67290;
    *(ptr_u *)&g_149e37db0 = (void *)&g_149e37d98;
    *(ptr_u *)&g_149e37db8 = (void *)sub_145af9f80;
    *(ptr_u *)&g_149e37dc0 = (void *)&g_149e37da8;
    *(ptr_u *)&g_149e37dc8 = (void *)sub_145af9ef0;
    *(ptr_u *)&g_149e37dd0 = (void *)&g_149e37db8;
    *(ptr_u *)&g_149e37de0 = (void *)sub_145e672f0;
    *(ptr_u *)&g_149e37de8 = (void *)&g_149e37dc8;
    *(ptr_u *)&g_149e37df0 = (void *)sub_145e67300;
    *(ptr_u *)&g_149e37df8 = (void *)&g_149e37de0;
    *(ptr_u *)&g_149e37e00 = (void *)sub_1459af640;
    *(ptr_u *)&g_149e37e08 = (void *)&g_149e37df0;
    *(ptr_u *)&g_149e37e10 = (void *)sub_1459af5d0;
    *(ptr_u *)&g_149e37e18 = (void *)&g_149e37e00;
    *(ptr_u *)&g_149e37e28 = (void *)&g_149e37e10;
    *(ptr_u *)&g_149e37e38 = (void *)&g_149e37e20;
    *(ptr_u *)&g_149e37e58 = (void *)&g_149e37e30;
    *(ptr_u *)&g_149e37e60 = (void *)sub_1459bf250;
    *(ptr_u *)&g_149e37e68 = (void *)&g_149e37e50;
    *(ptr_u *)&g_149e37e70 = (void *)sub_14599c0b0;
    *(ptr_u *)&g_149e37e78 = (void *)&g_149e37e60;
    *(ptr_u *)&g_149e37e88 = (void *)&g_149e37e70;
    *(ptr_u *)&g_149e37ea0 = (void *)sub_14599bf70;
    *(ptr_u *)&g_149e37e98 = (void *)&g_149e37e80;
    *(ptr_u *)&g_149e37ea8 = (void *)&g_149e37e90;
    *(ptr_u *)&g_149e37eb0 = (void *)sub_145e67320;
    *(ptr_u *)&g_149e37eb8 = (void *)&g_149e37ea0;
    *(ptr_u *)&g_149e37ec8 = (void *)&g_149e37eb0;
    *(ptr_u *)&g_149e37ee0 = (void *)sub_145e674a0;
    *(ptr_u *)&g_149e37ed8 = (void *)&g_149e37ec0;
    *(ptr_u *)&g_149e37ee8 = (void *)&g_149e37ed0;
    *(ptr_u *)&g_149e37ef0 = (void *)sub_145e674b0;
    *(ptr_u *)&g_149e37ef8 = (void *)&g_149e37ee0;
    *(ptr_u *)&g_149e37f08 = (void *)&g_149e37ef0;
    *(ptr_u *)&g_149e37f20 = (void *)sub_145a825e0;
    *(ptr_u *)&g_149e37f18 = (void *)&g_149e37f00;
    *(ptr_u *)&g_149e37f28 = (void *)&g_149e37f10;
    *(ptr_u *)&g_149e37f30 = (void *)sub_145a824e0;
    *(ptr_u *)&g_149e37f38 = (void *)&g_149e37f20;
    *(ptr_u *)&g_149e37f48 = (void *)&g_149e37f30;
    *(ptr_u *)&g_149e37f60 = (void *)sub_145e674d0;
    *(ptr_u *)&g_149e37f58 = (void *)&g_149e37f40;
    *(ptr_u *)&g_149e37f68 = (void *)&g_149e37f50;
    *(ptr_u *)&g_149e37f70 = (void *)sub_145a20020;
    *(ptr_u *)&g_149e37f78 = (void *)&g_149e37f60;
    *(ptr_u *)&g_149e37f88 = (void *)&g_149e37f70;
    *(ptr_u *)&g_149e37fa0 = (void *)sub_145918d20;
    *(ptr_u *)&g_149e37f98 = (void *)&g_149e37f80;
    *(ptr_u *)&g_149e37fa8 = (void *)&g_149e37f90;
    *(ptr_u *)&g_149e37fb0 = (void *)sub_145e67560;
    *(ptr_u *)&g_149e37fb8 = (void *)&g_149e37fa0;
    *(ptr_u *)&g_149e37fc8 = (void *)&g_149e37fb0;
    *(ptr_u *)&g_149e37fe0 = (void *)sub_145e675f0;
    *(ptr_u *)&g_149e37fd8 = (void *)&g_149e37fc0;
    *(ptr_u *)&g_149e37fe8 = (void *)&g_149e37fd0;
    *(ptr_u *)&g_149e37ff8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e38028 = (void *)&g_149e38010;
    *(ptr_u *)&g_149e38010 = (void *)sub_145e67670;
    *(ptr_u *)&g_149e38018 = (void *)&g_149e37fe0;
    *(ptr_u *)&g_149e38040 = (void *)sub_1417f71e0;
    *(ptr_u *)&g_149e38038 = (void *)&g_149e38020;
    *(ptr_u *)&g_149e38048 = (void *)&g_149e38030;
    *(ptr_u *)&g_149e38050 = (void *)sub_14587b840;
    *(ptr_u *)&g_149e38058 = (void *)&g_149e38040;
    *(ptr_u *)&g_149e38068 = (void *)&g_149e38050;
    *(ptr_u *)&g_149e38080 = (void *)sub_145827990;
    *(ptr_u *)&g_149e38078 = (void *)&g_149e38060;
    *(ptr_u *)&g_149e38088 = (void *)&g_149e38070;
    *(ptr_u *)&g_149e38090 = (void *)sub_145e676a0;
    *(ptr_u *)&g_149e38098 = (void *)&g_149e38080;
    *(ptr_u *)&g_149e380a8 = (void *)&g_149e38090;
    *(ptr_u *)&g_149e380c0 = (void *)sub_14598cab0;
    *(ptr_u *)&g_149e380b8 = (void *)&g_149e380a0;
    *(ptr_u *)&g_149e380c8 = (void *)&g_149e380b0;
    *(ptr_u *)&g_149e380d0 = (void *)sub_14598cb10;
    *(ptr_u *)&g_149e380d8 = (void *)&g_149e380c0;
    *(ptr_u *)&g_149e380e8 = (void *)&g_149e380d0;
    *(ptr_u *)&g_149e38118 = (void *)&g_149e380e0;
    return (uint64_t)&g_149e38418;
}
