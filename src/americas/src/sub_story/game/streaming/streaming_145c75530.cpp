#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c75530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1600.h"
#include "americas/src/sub_story/game/camera/camera_141b6fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/frontend/frontend_142643350.h"
#include "americas/src/sub_story/game/frontend/frontend_142643360.h"
#include "americas/src/sub_story/game/frontend/frontend_142643370.h"
#include "americas/src/sub_story/game/frontend/frontend_142643380.h"
#include "americas/src/sub_story/game/frontend/frontend_1426433c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426433f0.h"
#include "americas/src/sub_story/game/task/ai_142647af0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145823110.h"
#include "americas/src/sub_story/game/system/system_145827290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582d390.h"
#include "americas/src/sub_story/game/network/network_14583c470.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c520.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e220.h"
#include "americas/src/sub_story/game/control/control_1458688b0.h"
#include "americas/src/sub_story/game/control/control_145868910.h"
#include "americas/src/sub_story/game/scene/scene_14586cf60.h"
#include "americas/src/sub_story/game/scene/scene_14586d030.h"
#include "americas/src/sub_story/game/frontend/frontend_145870fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145871180.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/network/network_145891cd0.h"
#include "americas/src/sub_story/game/network/network_1458a8410.h"
#include "americas/src/sub_story/game/peds/peds_1458c41a0.h"
#include "americas/src/sub_story/game/text/text_1458cd240.h"
#include "americas/src/sub_story/game/audio/audio_1458dc530.h"
#include "americas/src/sub_story/game/audio/audio_1458f3e80.h"
#include "americas/src/sub_story/game/audio/audio_1458fbad0.h"
#include "americas/src/sub_story/game/audio/audio_1458fbb30.h"
#include "americas/src/sub_story/game/audio/audio_1458fbb90.h"
#include "americas/src/sub_story/game/audio/audio_1458fbbf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459001c0.h"
#include "americas/src/sub_story/game/network/network_145912f60.h"
#include "americas/src/sub_story/game/network/network_145916b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a910.h"
#include "americas/src/sub_story/game/task/ai_145924ab0.h"
#include "americas/src/sub_story/game/peds/peds_14593a910.h"
#include "americas/src/sub_story/game/network/network_1459428a0.h"
#include "americas/src/sub_story/game/network/network_145942990.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1459655b0.h"
#include "americas/src/sub_story/game/stats/stats_145968440.h"
#include "americas/src/sub_story/game/network/network_145979fc0.h"
#include "americas/src/sub_story/game/audio/audio_14597a1b0.h"
#include "americas/src/sub_story/game/peds/peds_145985b10.h"
#include "americas/src/sub_story/game/peds/peds_145987590.h"
#include "americas/src/sub_story/game/peds/peds_14598bd90.h"
#include "americas/src/sub_story/game/text/text_1459971d0.h"
#include "americas/src/sub_story/game/network/network_1459b92d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459c1460.h"
#include "americas/src/sub_story/game/peds/peds_1459e2ac0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6f30.h"
#include "americas/src/sub_story/game/peds/peds_1459e7010.h"
#include "americas/src/sub_story/game/peds/peds_1459e70f0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff790.h"
#include "americas/src/sub_story/game/physics/physics_1459ffba0.h"
#include "americas/src/sub_story/game/physics/physics_145a003f0.h"
#include "americas/src/sub_story/game/camera/camera_145a07ad0.h"
#include "americas/src/sub_story/game/scene/scene_145a0add0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a144d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f730.h"
#include "americas/src/sub_story/game/frontend/frontend_145a265a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30330.h"
#include "americas/src/sub_story/game/scene/scene_145a39180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47fc0.h"
#include "americas/src/sub_story/game/network/network_145a553b0.h"
#include "americas/src/sub_story/game/task/ai_145a6b980.h"
#include "americas/src/sub_story/game/task/ai_145a6bac0.h"
#include "americas/src/sub_story/game/task/ai_145a6bc00.h"
#include "americas/src/sub_story/game/task/ai_145a6bd40.h"
#include "americas/src/sub_story/game/task/ai_145a6be80.h"
#include "americas/src/sub_story/game/task/ai_145a6ff60.h"
#include "americas/src/sub_story/game/task/ai_145a700a0.h"
#include "americas/src/sub_story/game/peds/peds_145a701e0.h"
#include "americas/src/sub_story/game/peds/peds_145a70320.h"
#include "americas/src/sub_story/game/peds/peds_145a70460.h"
#include "americas/src/sub_story/game/text/text_145a83ab0.h"
#include "americas/src/sub_story/game/text/text_145a83c00.h"
#include "americas/src/sub_story/game/task/ai_145a92380.h"
#include "americas/src/sub_story/game/renderer/renderer_145a988d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a999b0.h"
#include "americas/src/sub_story/game/network/network_145ac3010.h"
#include "americas/src/sub_story/game/network/network_145ac30e0.h"
#include "americas/src/sub_story/game/network/network_145ac31b0.h"
#include "americas/src/sub_story/game/network/network_145ac3280.h"
#include "americas/src/sub_story/game/network/network_145ac3350.h"
#include "americas/src/sub_story/game/network/network_145ac3420.h"
#include "americas/src/sub_story/game/network/network_145ac34f0.h"
#include "americas/src/sub_story/game/network/network_145ac35c0.h"
#include "americas/src/sub_story/game/network/network_145ac3690.h"
#include "americas/src/sub_story/game/network/network_145ac3760.h"
#include "americas/src/sub_story/game/network/network_145ac3830.h"
#include "americas/src/sub_story/game/network/network_145ac3900.h"
#include "americas/src/sub_story/game/network/network_145ac39d0.h"
#include "americas/src/sub_story/game/network/network_145ac3aa0.h"
#include "americas/src/sub_story/game/network/network_145ac3b70.h"
#include "americas/src/sub_story/game/network/network_145ac3c40.h"
#include "americas/src/sub_story/game/network/network_145ac3d10.h"
#include "americas/src/sub_story/game/network/network_145ac3de0.h"
#include "americas/src/sub_story/game/network/network_145ac3eb0.h"
#include "americas/src/sub_story/game/network/network_145ac3f80.h"
#include "americas/src/sub_story/game/network/network_145ac4050.h"
#include "americas/src/sub_story/game/network/network_145ac4120.h"
#include "americas/src/sub_story/game/network/network_145ac41f0.h"
#include "americas/src/sub_story/game/network/network_145ac42c0.h"
#include "americas/src/sub_story/game/network/network_145ac4390.h"
#include "americas/src/sub_story/game/network/network_145ac4460.h"
#include "americas/src/sub_story/game/network/network_145ac4530.h"
#include "americas/src/sub_story/game/network/network_145ac4600.h"
#include "americas/src/sub_story/game/network/network_145ac46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01900.h"
#include "americas/src/sub_story/game/physics/physics_145b14390.h"
#include "americas/src/sub_story/game/system/system_145b19fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29670.h"
#include "americas/src/sub_story/game/system/system_145b31be0.h"
#include "americas/src/sub_story/game/system/system_145b35820.h"
#include "americas/src/sub_story/game/system/system_145b35930.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b6a0.h"
#include "americas/src/sub_story/game/animation/animation_145b5a3d0.h"
#include "americas/src/sub_story/game/network/network_145b85370.h"
#include "americas/src/sub_story/game/peds/peds_145bb0360.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79390.h"
#include "americas/src/sub_story/game/camera/camera_145cb87e0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8840.h"
#include "americas/src/sub_story/game/camera/camera_145cb88a0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8910.h"
#include "americas/src/sub_story/game/camera/camera_145cb8970.h"
#include "americas/src/sub_story/game/camera/camera_145cb89d0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8a30.h"
#include "americas/src/sub_story/game/camera/camera_145cb8a90.h"
#include "americas/src/sub_story/game/camera/camera_145cb8b10.h"
#include "americas/src/sub_story/game/camera/camera_145cb8b70.h"
#include "americas/src/sub_story/game/camera/camera_145cb8bd0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8c30.h"
#include "americas/src/sub_story/game/camera/camera_145cb8c90.h"
#include "americas/src/sub_story/game/camera/camera_145cb8cf0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8d60.h"
#include "americas/src/sub_story/game/camera/camera_145cb8dc0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8e20.h"
#include "americas/src/sub_story/game/camera/camera_145cb8e90.h"
#include "americas/src/sub_story/game/camera/camera_145cb8ef0.h"
#include "americas/src/sub_story/game/camera/camera_145cb8f50.h"
#include "americas/src/sub_story/game/camera/camera_145cb8fb0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9010.h"
#include "americas/src/sub_story/game/camera/camera_145cb9070.h"
#include "americas/src/sub_story/game/camera/camera_145cb90d0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9130.h"
#include "americas/src/sub_story/game/camera/camera_145cb9140.h"
#include "americas/src/sub_story/game/camera/camera_145cb91a0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9200.h"
#include "americas/src/sub_story/game/camera/camera_145cb9270.h"
#include "americas/src/sub_story/game/camera/camera_145cb92d0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9330.h"
#include "americas/src/sub_story/game/camera/camera_145cb9390.h"
#include "americas/src/sub_story/game/camera/camera_145cb93f0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9450.h"
#include "americas/src/sub_story/game/camera/camera_145cb94b0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9510.h"
#include "americas/src/sub_story/game/camera/camera_145cb9570.h"
#include "americas/src/sub_story/game/camera/camera_145cb95d0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9630.h"
#include "americas/src/sub_story/game/camera/camera_145cb9700.h"
#include "americas/src/sub_story/game/camera/camera_145cb9760.h"
#include "americas/src/sub_story/game/camera/camera_145cb97c0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9820.h"
#include "americas/src/sub_story/game/camera/camera_145cb9880.h"
#include "americas/src/sub_story/game/camera/camera_145cb9970.h"
#include "americas/src/sub_story/game/camera/camera_145cb99d0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9a30.h"
#include "americas/src/sub_story/game/camera/camera_145cb9a90.h"
#include "americas/src/sub_story/game/camera/camera_145cb9aa0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9b10.h"
#include "americas/src/sub_story/game/camera/camera_145cb9b70.h"
#include "americas/src/sub_story/game/camera/camera_145cb9bd0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9c30.h"
#include "americas/src/sub_story/game/camera/camera_145cb9c90.h"
#include "americas/src/sub_story/game/camera/camera_145cb9cf0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9d50.h"
#include "americas/src/sub_story/game/camera/camera_145cb9db0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9e10.h"
#include "americas/src/sub_story/game/camera/camera_145cb9e70.h"
#include "americas/src/sub_story/game/camera/camera_145cb9ed0.h"
#include "americas/src/sub_story/game/camera/camera_145cb9f30.h"
#include "americas/src/sub_story/game/camera/camera_145cb9f90.h"
#include "americas/src/sub_story/game/camera/camera_145cb9ff0.h"
#include "americas/src/sub_story/game/camera/camera_145cba050.h"
#include "americas/src/sub_story/game/camera/camera_145cba0b0.h"
#include "americas/src/sub_story/game/camera/camera_145cba110.h"
#include "americas/src/sub_story/game/camera/camera_145cba170.h"
#include "americas/src/sub_story/game/camera/camera_145cba1d0.h"
#include "americas/src/sub_story/game/camera/camera_145cba230.h"
#include "americas/src/sub_story/game/camera/camera_145cba290.h"
#include "americas/src/sub_story/game/camera/camera_145cba2f0.h"
#include "americas/src/sub_story/game/camera/camera_145cba350.h"
#include "americas/src/sub_story/game/camera/camera_145cba3b0.h"
#include "americas/src/sub_story/game/camera/camera_145cba3c0.h"
#include "americas/src/sub_story/game/camera/camera_145cba420.h"
#include "americas/src/sub_story/game/camera/camera_145cba480.h"
#include "americas/src/sub_story/game/camera/camera_145cba4e0.h"
#include "americas/src/sub_story/game/camera/camera_145cba540.h"
#include "americas/src/sub_story/game/camera/camera_145cba5a0.h"
#include "americas/src/sub_story/game/camera/camera_145cba600.h"
#include "americas/src/sub_story/game/camera/camera_145cba660.h"
#include "americas/src/sub_story/game/camera/camera_145cba6c0.h"
#include "americas/src/sub_story/game/camera/camera_145cba720.h"
#include "americas/src/sub_story/game/camera/camera_145cba780.h"
#include "americas/src/sub_story/game/camera/camera_145cba7e0.h"
#include "americas/src/sub_story/game/camera/camera_145cba840.h"
#include "americas/src/sub_story/game/camera/camera_145cba8a0.h"
#include "americas/src/sub_story/game/camera/camera_145cba900.h"
#include "americas/src/sub_story/game/camera/camera_145cba960.h"
#include "americas/src/sub_story/game/camera/camera_145cba9c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbaa20.h"
#include "americas/src/sub_story/game/camera/camera_145cbaa80.h"
#include "americas/src/sub_story/game/camera/camera_145cbaae0.h"
#include "americas/src/sub_story/game/camera/camera_145cbab40.h"
#include "americas/src/sub_story/game/camera/camera_145cbaba0.h"
#include "americas/src/sub_story/game/camera/camera_145cbac00.h"
#include "americas/src/sub_story/game/camera/camera_145cbac60.h"
#include "americas/src/sub_story/game/camera/camera_145cbacc0.h"
#include "americas/src/sub_story/game/camera/camera_145cbad20.h"
#include "americas/src/sub_story/game/camera/camera_145cbad80.h"
#include "americas/src/sub_story/game/camera/camera_145cbade0.h"
#include "americas/src/sub_story/game/camera/camera_145cbae40.h"
#include "americas/src/sub_story/game/camera/camera_145cbaea0.h"
#include "americas/src/sub_story/game/camera/camera_145cbaf00.h"
#include "americas/src/sub_story/game/camera/camera_145cbaf10.h"
#include "americas/src/sub_story/game/camera/camera_145cbaf70.h"
#include "americas/src/sub_story/game/camera/camera_145cbaf80.h"
#include "americas/src/sub_story/game/audio/audio_145cbafe0.h"
#include "americas/src/sub_story/game/audio/audio_145cbb040.h"
#include "americas/src/sub_story/game/camera/camera_145cbb0a0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb100.h"
#include "americas/src/sub_story/game/camera/camera_145cbb160.h"
#include "americas/src/sub_story/game/camera/camera_145cbb1c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb220.h"
#include "americas/src/sub_story/game/camera/camera_145cbb280.h"
#include "americas/src/sub_story/game/camera/camera_145cbb2e0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb340.h"
#include "americas/src/sub_story/game/camera/camera_145cbb3a0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb400.h"
#include "americas/src/sub_story/game/camera/camera_145cbb460.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb520.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb580.h"
#include "americas/src/sub_story/game/camera/camera_145cbb5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb640.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb700.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbb760.h"
#include "americas/src/sub_story/game/camera/camera_145cbb7c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb7e0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb840.h"
#include "americas/src/sub_story/game/camera/camera_145cbb8a0.h"
#include "americas/src/sub_story/game/camera/camera_145cbb900.h"
#include "americas/src/sub_story/game/camera/camera_145cbb960.h"
#include "americas/src/sub_story/game/camera/camera_145cbb9c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbba20.h"
#include "americas/src/sub_story/game/camera/camera_145cbba80.h"
#include "americas/src/sub_story/game/camera/camera_145cbba90.h"
#include "americas/src/sub_story/game/camera/camera_145cbbaf0.h"
#include "americas/src/sub_story/game/camera/camera_145cbbb50.h"
#include "americas/src/sub_story/game/camera/camera_145cbbbb0.h"
#include "americas/src/sub_story/game/camera/camera_145cbbc10.h"
#include "americas/src/sub_story/game/camera/camera_145cbbc70.h"
#include "americas/src/sub_story/game/camera/camera_145cbbcd0.h"
#include "americas/src/sub_story/game/camera/camera_145cbbd30.h"
#include "americas/src/sub_story/game/camera/camera_145cbbd90.h"
#include "americas/src/sub_story/game/camera/camera_145cbbdf0.h"
#include "americas/src/sub_story/game/camera/camera_145cbbe50.h"
#include "americas/src/sub_story/game/camera/camera_145cbbeb0.h"
#include "americas/src/sub_story/game/camera/camera_145cbbf10.h"
#include "americas/src/sub_story/game/camera/camera_145cbbf20.h"
#include "americas/src/sub_story/game/camera/camera_145cbbf80.h"
#include "americas/src/sub_story/game/camera/camera_145cbbff0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc050.h"
#include "americas/src/sub_story/game/camera/camera_145cbc0b0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc110.h"
#include "americas/src/sub_story/game/camera/camera_145cbc170.h"
#include "americas/src/sub_story/game/camera/camera_145cbc1d0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc230.h"
#include "americas/src/sub_story/game/camera/camera_145cbc290.h"
#include "americas/src/sub_story/game/camera/camera_145cbc2f0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc350.h"
#include "americas/src/sub_story/game/camera/camera_145cbc360.h"
#include "americas/src/sub_story/game/camera/camera_145cbc3d0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc430.h"
#include "americas/src/sub_story/game/camera/camera_145cbc4c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc520.h"
#include "americas/src/sub_story/game/camera/camera_145cbc580.h"
#include "americas/src/sub_story/game/camera/camera_145cbc5e0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc640.h"
#include "americas/src/sub_story/game/camera/camera_145cbc6a0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc700.h"
#include "americas/src/sub_story/game/camera/camera_145cbc760.h"
#include "americas/src/sub_story/game/camera/camera_145cbc7c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc820.h"
#include "americas/src/sub_story/game/camera/camera_145cbc880.h"
#include "americas/src/sub_story/game/camera/camera_145cbc8f0.h"
#include "americas/src/sub_story/game/camera/camera_145cbc950.h"
#include "americas/src/sub_story/game/camera/camera_145cbc9b0.h"
#include "americas/src/sub_story/game/camera/camera_145cbca10.h"
#include "americas/src/sub_story/game/camera/camera_145cbca70.h"
#include "americas/src/sub_story/game/camera/camera_145cbcad0.h"
#include "americas/src/sub_story/game/camera/camera_145cbcb30.h"
#include "americas/src/sub_story/game/camera/camera_145cbcb90.h"
#include "americas/src/sub_story/game/camera/camera_145cbcbf0.h"
#include "americas/src/sub_story/game/camera/camera_145cbcc50.h"
#include "americas/src/sub_story/game/camera/camera_145cbccc0.h"
#include "americas/src/sub_story/game/camera/camera_145cbcd20.h"
#include "americas/src/sub_story/game/camera/camera_145cbcd80.h"
#include "americas/src/sub_story/game/camera/camera_145cbcde0.h"
#include "americas/src/sub_story/game/camera/camera_145cbce40.h"
#include "americas/src/sub_story/game/camera/camera_145cbcea0.h"
#include "americas/src/sub_story/game/camera/camera_145cbcf00.h"
#include "americas/src/sub_story/game/camera/camera_145cbcf60.h"
#include "americas/src/sub_story/game/camera/camera_145cbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd020.h"
#include "americas/src/sub_story/game/camera/camera_145cbd080.h"
#include "americas/src/sub_story/game/camera/camera_145cbd140.h"
#include "americas/src/sub_story/game/camera/camera_145cbd1a0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd200.h"
#include "americas/src/sub_story/game/camera/camera_145cbd260.h"
#include "americas/src/sub_story/game/camera/camera_145cbd2c0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd330.h"
#include "americas/src/sub_story/game/camera/camera_145cbd390.h"
#include "americas/src/sub_story/game/camera/camera_145cbd3f0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd450.h"
#include "americas/src/sub_story/game/camera/camera_145cbd4b0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd510.h"
#include "americas/src/sub_story/game/camera/camera_145cbd570.h"
#include "americas/src/sub_story/game/camera/camera_145cbd5d0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd630.h"
#include "americas/src/sub_story/game/camera/camera_145cbd690.h"
#include "americas/src/sub_story/game/camera/camera_145cbd6f0.h"
#include "americas/src/sub_story/game/camera/camera_145cbd750.h"
#include "americas/src/sub_story/game/camera/camera_145cbd7b0.h"
#include "americas/src/sub_story/game/network/network_145cbd810.h"
#include "americas/src/sub_story/game/network/network_145cbd870.h"
#include "americas/src/sub_story/game/network/network_145cbd8d0.h"
#include "americas/src/sub_story/game/network/network_145cbd930.h"
#include "americas/src/sub_story/game/network/network_145cbd990.h"
#include "americas/src/sub_story/game/network/network_145cbd9f0.h"
#include "americas/src/sub_story/game/network/network_145cbda50.h"
#include "americas/src/sub_story/game/network/network_145cbdab0.h"
#include "americas/src/sub_story/game/network/network_145cbdb10.h"
#include "americas/src/sub_story/game/network/network_145cbdb50.h"
#include "americas/src/sub_story/game/network/network_145cbdbb0.h"
#include "americas/src/sub_story/game/network/network_145cbdc10.h"
#include "americas/src/sub_story/game/network/network_145cbdc70.h"
#include "americas/src/sub_story/game/network/network_145cbdcd0.h"
#include "americas/src/sub_story/game/network/network_145cbdd30.h"
#include "americas/src/sub_story/game/network/network_145cbdd90.h"
#include "americas/src/sub_story/game/network/network_145cbddf0.h"
#include "americas/src/sub_story/game/network/network_145cbde50.h"
#include "americas/src/sub_story/game/network/network_145cbdeb0.h"
#include "americas/src/sub_story/game/network/network_145cbdf10.h"
#include "americas/src/sub_story/game/network/network_145cbdf70.h"
#include "americas/src/sub_story/game/network/network_145cbdfd0.h"
#include "americas/src/sub_story/game/network/network_145cbe030.h"
#include "americas/src/sub_story/game/network/network_145cbe090.h"
#include "americas/src/sub_story/game/network/network_145cbe0f0.h"
#include "americas/src/sub_story/game/network/network_145cbe150.h"
#include "americas/src/sub_story/game/network/network_145cbe1b0.h"
#include "americas/src/sub_story/game/network/network_145cbe210.h"
#include "americas/src/sub_story/game/network/network_145cbe270.h"
#include "americas/src/sub_story/game/network/network_145cbe2d0.h"
#include "americas/src/sub_story/game/network/network_145cbe330.h"
#include "americas/src/sub_story/game/network/network_145cbe390.h"
#include "americas/src/sub_story/game/network/network_145cbe3f0.h"
#include "americas/src/sub_story/game/network/network_145cbe450.h"
#include "americas/src/sub_story/game/network/network_145cbe4b0.h"
#include "americas/src/sub_story/game/network/network_145cbe510.h"
#include "americas/src/sub_story/game/network/network_145cbe570.h"
#include "americas/src/sub_story/game/network/network_145cbe5d0.h"
#include "americas/src/sub_story/game/network/network_145cbe630.h"

uint64_t sub_145c75530(void)
{
    uint64_t v1;

    ((struct class_1462053a0 *)((struct class_1462053a0 *)&g_1476d1fb8))->ctor();
    atexit(sub_142643350);
    ((struct class_1462053c0 *)((struct class_1462053c0 *)&g_1476d1fd8))->ctor();
    atexit(sub_142643360);
    ((struct class_146205440 *)((struct class_146205440 *)&g_1476d2058))->ctor();
    atexit(sub_142643370);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476d2330 = (void *)sub_145cb8dc0;
    *(ptr_u *)&g_1476d2350 = (void *)sub_145cb8e90;
    *(ptr_u *)&g_1476d2080 = (void *)sub_1459c16a0;
    *(ptr_u *)&g_1476d2320 = (void *)sub_145cb8d60;
    *(ptr_u *)&g_1476d2328 = (void *)&g_1476d22b8;
    *(ptr_u *)&g_1476d2340 = (void *)sub_145cb8e20;
    *(ptr_u *)&g_1476d2360 = (void *)sub_145cb8ef0;
    *(ptr_u *)&g_1476d2338 = (void *)&g_1476d2320;
    *(ptr_u *)&g_1476d2348 = (void *)&g_1476d2330;
    *(ptr_u *)&g_1476d2370 = (void *)sub_145cb8f50;
    *(ptr_u *)&g_1476d2390 = (void *)sub_145cb9010;
    *(ptr_u *)&g_1476d2358 = (void *)&g_1476d2340;
    *(ptr_u *)&g_1476d2368 = (void *)&g_1476d2350;
    *(ptr_u *)&g_1476d2380 = (void *)sub_145cb8fb0;
    *(ptr_u *)&g_1476d23a0 = (void *)sub_145ac3090;
    *(uint64_u *)&g_1476d2088 = v1;
    *(ptr_u *)&g_1476d2378 = (void *)&g_1476d2360;
    *(ptr_u *)&g_1476d2388 = (void *)&g_1476d2370;
    *(ptr_u *)&g_1476d23b0 = (void *)sub_145ac3010;
    *(ptr_u *)&g_1476d23d0 = (void *)sub_145cb90d0;
    *(ptr_u *)&g_1476d2090 = (void *)sub_1459c1a20;
    *(ptr_u *)&g_1476d2098 = (void *)&g_1476d2080;
    *(ptr_u *)&g_1476d2398 = (void *)&g_1476d2380;
    *(ptr_u *)&g_1476d23a8 = (void *)&g_1476d2390;
    *(ptr_u *)&g_1476d23c0 = (void *)sub_145cb9070;
    *(ptr_u *)&g_1476d23e0 = (void *)sub_145cb9130;
    *(ptr_u *)&g_1476d20a0 = (void *)sub_1459c1990;
    *(ptr_u *)&g_1476d20a8 = (void *)&g_1476d2090;
    *(ptr_u *)&g_1476d23b8 = (void *)&g_1476d23a0;
    *(ptr_u *)&g_1476d23c8 = (void *)&g_1476d23b0;
    *(ptr_u *)&g_1476d23f0 = (void *)sub_145886350;
    *(ptr_u *)&g_1476d2410 = (void *)sub_145ac30e0;
    *(ptr_u *)&g_1476d20b0 = (void *)sub_1459c1890;
    *(ptr_u *)&g_1476d20b8 = (void *)&g_1476d20a0;
    *(ptr_u *)&g_1476d23d8 = (void *)&g_1476d23c0;
    *(ptr_u *)&g_1476d23e8 = (void *)&g_1476d23d0;
    *(ptr_u *)&g_1476d2400 = (void *)sub_14583c990;
    *(ptr_u *)&g_1476d2420 = (void *)sub_1458dc530;
    *(ptr_u *)&g_1476d20c0 = (void *)sub_1459c1b80;
    *(ptr_u *)&g_1476d20c8 = (void *)&g_1476d20b0;
    *(ptr_u *)&g_1476d23f8 = (void *)&g_1476d23e0;
    *(ptr_u *)&g_1476d2408 = (void *)&g_1476d23f0;
    *(ptr_u *)&g_1476d2430 = (void *)sub_145cb9140;
    *(ptr_u *)&g_1476d2450 = (void *)sub_145a6bbb0;
    *(ptr_u *)&g_1476d20d0 = (void *)sub_1459c1910;
    *(ptr_u *)&g_1476d20d8 = (void *)&g_1476d20c0;
    *(ptr_u *)&g_1476d2418 = (void *)&g_1476d2400;
    *(ptr_u *)&g_1476d2428 = (void *)&g_1476d2410;
    *(ptr_u *)&g_1476d2440 = (void *)sub_145a6bb60;
    *(ptr_u *)&g_1476d2460 = (void *)sub_145a6bac0;
    *(ptr_u *)&g_1476d20e0 = (void *)sub_1459c1a70;
    *(ptr_u *)&g_1476d20e8 = (void *)&g_1476d20d0;
    *(ptr_u *)&g_1476d2438 = (void *)&g_1476d2420;
    *(ptr_u *)&g_1476d2448 = (void *)&g_1476d2430;
    *(ptr_u *)&g_1476d2470 = (void *)sub_1459ffd90;
    *(ptr_u *)&g_1476d2490 = (void *)sub_1459ffe30;
    *(ptr_u *)&g_1476d20f0 = (void *)sub_1459c1820;
    *(ptr_u *)&g_1476d20f8 = (void *)&g_1476d20e0;
    *(ptr_u *)&g_1476d2458 = (void *)&g_1476d2440;
    *(ptr_u *)&g_1476d2468 = (void *)&g_1476d2450;
    *(ptr_u *)&g_1476d2480 = (void *)sub_1459ffde0;
    *(ptr_u *)&g_1476d24a0 = (void *)sub_1459ffe80;
    *(ptr_u *)&g_1476d2100 = (void *)sub_1459c1af0;
    *(ptr_u *)&g_1476d2108 = (void *)&g_1476d20f0;
    *(ptr_u *)&g_1476d2478 = (void *)&g_1476d2460;
    *(ptr_u *)&g_1476d2488 = (void *)&g_1476d2470;
    *(ptr_u *)&g_1476d24b0 = (void *)sub_1459ffed0;
    *(ptr_u *)&g_1476d24d0 = (void *)sub_1459fff70;
    *(ptr_u *)&g_1476d2110 = (void *)sub_1459c15d0;
    *(ptr_u *)&g_1476d2118 = (void *)&g_1476d2100;
    *(ptr_u *)&g_1476d2498 = (void *)&g_1476d2480;
    *(ptr_u *)&g_1476d24a8 = (void *)&g_1476d2490;
    *(ptr_u *)&g_1476d24c0 = (void *)sub_1459fff20;
    *(ptr_u *)&g_1476d24e0 = (void *)sub_145a001a0;
    *(ptr_u *)&g_1476d2120 = (void *)sub_1459c1630;
    *(ptr_u *)&g_1476d2128 = (void *)&g_1476d2110;
    *(ptr_u *)&g_1476d24b8 = (void *)&g_1476d24a0;
    *(ptr_u *)&g_1476d24c8 = (void *)&g_1476d24b0;
    *(ptr_u *)&g_1476d24f0 = (void *)sub_1459fffc0;
    *(ptr_u *)&g_1476d2510 = (void *)sub_145a00060;
    *(ptr_u *)&g_1476d2130 = (void *)sub_1459c1760;
    *(ptr_u *)&g_1476d2138 = (void *)&g_1476d2120;
    *(ptr_u *)&g_1476d24d8 = (void *)&g_1476d24c0;
    *(ptr_u *)&g_1476d24e8 = (void *)&g_1476d24d0;
    *(ptr_u *)&g_1476d2500 = (void *)sub_145a00010;
    *(ptr_u *)&g_1476d2520 = (void *)sub_145a000b0;
    *(ptr_u *)&g_1476d2140 = (void *)sub_1459c17c0;
    *(ptr_u *)&g_1476d2148 = (void *)&g_1476d2130;
    *(ptr_u *)&g_1476d24f8 = (void *)&g_1476d24e0;
    *(ptr_u *)&g_1476d2508 = (void *)&g_1476d24f0;
    *(ptr_u *)&g_1476d2530 = (void *)sub_145a00100;
    *(ptr_u *)&g_1476d2550 = (void *)sub_145ac3230;
    *(ptr_u *)&g_1476d2150 = (void *)sub_1459c1460;
    *(ptr_u *)&g_1476d2158 = (void *)&g_1476d2140;
    *(ptr_u *)&g_1476d2518 = (void *)&g_1476d2500;
    *(ptr_u *)&g_1476d2528 = (void *)&g_1476d2510;
    *(ptr_u *)&g_1476d2540 = (void *)sub_1459ffba0;
    *(ptr_u *)&g_1476d2560 = (void *)sub_145ac31b0;
    *(uint64_u *)&g_1476d29b0 = 0;
    *(uint64_u *)&g_1476d29c0 = 0;
    *(uint64_u *)&g_1476d2a70 = 0;
    *(uint64_u *)&g_1476d2ea0 = 0;
    *(uint64_u *)&g_1476d2eb8 = 0;
    *(uint64_u *)&g_1476d2ee8 = 0;
    *(uint64_u *)&g_1476d2ef8 = 0;
    *(uint64_u *)&g_1476d32f8 = 0;
    *(uint64_u *)&g_1476d2160 = 0;
    *(ptr_u *)&g_1476d2168 = (void *)sub_140004380;
    *(uint64_u *)&g_1476d2170 = 0;
    *(uint64_u *)&g_1476d2180 = 0;
    *(ptr_u *)&g_1476d2538 = (void *)&g_1476d2520;
    *(ptr_u *)&g_1476d2548 = (void *)&g_1476d2530;
    *(uint64_u *)&g_1476d22c8 = 0;
    *(uint64_u *)&g_1476d22e0 = 0;
    *(uint64_u *)&g_1476d22f0 = 0;
    *(uint64_u *)&g_1476d2300 = 0;
    *(uint64_u *)&g_1476d2310 = 0;
    *(uint64_u *)&g_1476d2ec8 = 0;
    *(uint64_u *)&g_1476d2ed8 = 0;
    *(uint64_u *)&g_1476d3308 = 0;
    *(uint64_u *)&g_1476d3318 = 0;
    *(uint64_u *)&g_1476d3328 = 0;
    *(uint64_u *)&g_1476d3338 = 0;
    *(uint64_u *)&g_1476d3350 = 0;
    *(uint64_u *)&g_1476d3360 = 0;
    *(ptr_u *)&g_1476d2570 = (void *)sub_145cb91a0;
    *(ptr_u *)&g_1476d2590 = (void *)sub_145a0af20;
    *(ptr_u *)&g_1476d2178 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2558 = (void *)&g_1476d2540;
    *(ptr_u *)&g_1476d2568 = (void *)&g_1476d2550;
    *(ptr_u *)&g_1476d2580 = (void *)sub_145a6ff60;
    *(ptr_u *)&g_1476d25a0 = (void *)sub_145a0af70;
    *(ptr_u *)&g_1476d2188 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2578 = (void *)&g_1476d2560;
    *(ptr_u *)&g_1476d2588 = (void *)&g_1476d2570;
    *(ptr_u *)&g_1476d25b0 = (void *)sub_145a0afc0;
    *(ptr_u *)&g_1476d25d0 = (void *)sub_145a0b060;
    *(ptr_u *)&g_1476d2198 = (void *)sub_145cb87e0;
    *(ptr_u *)&g_1476d21a0 = (void *)&g_1476d2150;
    *(ptr_u *)&g_1476d2598 = (void *)&g_1476d2580;
    *(ptr_u *)&g_1476d25a8 = (void *)&g_1476d2590;
    *(ptr_u *)&g_1476d25c0 = (void *)sub_145a0b010;
    *(ptr_u *)&g_1476d25e0 = (void *)sub_145a0b0b0;
    *(ptr_u *)&g_1476d21a8 = (void *)sub_145cb8840;
    *(ptr_u *)&g_1476d21b0 = (void *)&g_1476d2198;
    *(ptr_u *)&g_1476d25b8 = (void *)&g_1476d25a0;
    *(ptr_u *)&g_1476d25c8 = (void *)&g_1476d25b0;
    *(ptr_u *)&g_1476d25f0 = (void *)sub_145a0b100;
    *(ptr_u *)&g_1476d2610 = (void *)sub_145a0add0;
    *(ptr_u *)&g_1476d21b8 = (void *)sub_145cb88a0;
    *(ptr_u *)&g_1476d21c0 = (void *)&g_1476d21a8;
    *(ptr_u *)&g_1476d25d8 = (void *)&g_1476d25c0;
    *(ptr_u *)&g_1476d25e8 = (void *)&g_1476d25d0;
    *(ptr_u *)&g_1476d2600 = (void *)sub_145a0b150;
    *(ptr_u *)&g_1476d2620 = (void *)sub_145cb9200;
    *(ptr_u *)&g_1476d21c8 = (void *)sub_145cb8910;
    *(ptr_u *)&g_1476d21d0 = (void *)&g_1476d21b8;
    *(ptr_u *)&g_1476d25f8 = (void *)&g_1476d25e0;
    *(ptr_u *)&g_1476d2608 = (void *)&g_1476d25f0;
    *(ptr_u *)&g_1476d2630 = (void *)sub_145cb9270;
    *(ptr_u *)&g_1476d2650 = (void *)sub_145ac3280;
    *(ptr_u *)&g_1476d21d8 = (void *)sub_145cb8970;
    *(ptr_u *)&g_1476d21e0 = (void *)&g_1476d21c8;
    *(ptr_u *)&g_1476d2618 = (void *)&g_1476d2600;
    *(ptr_u *)&g_1476d2628 = (void *)&g_1476d2610;
    *(ptr_u *)&g_1476d2640 = (void *)sub_145ac3300;
    *(ptr_u *)&g_1476d2660 = (void *)sub_145cb92d0;
    *(ptr_u *)&g_1476d21e8 = (void *)sub_145a6ba20;
    *(ptr_u *)&g_1476d21f0 = (void *)&g_1476d21d8;
    *(ptr_u *)&g_1476d2638 = (void *)&g_1476d2620;
    *(ptr_u *)&g_1476d2648 = (void *)&g_1476d2630;
    *(ptr_u *)&g_1476d2670 = (void *)sub_145cb9330;
    *(ptr_u *)&g_1476d2690 = (void *)sub_145cb93f0;
    *(ptr_u *)&g_1476d21f8 = (void *)sub_145a6ba70;
    *(ptr_u *)&g_1476d2200 = (void *)&g_1476d21e8;
    *(ptr_u *)&g_1476d2658 = (void *)&g_1476d2640;
    *(ptr_u *)&g_1476d2668 = (void *)&g_1476d2650;
    *(ptr_u *)&g_1476d2680 = (void *)sub_145cb9390;
    *(ptr_u *)&g_1476d26a0 = (void *)sub_145cb9450;
    *(ptr_u *)&g_1476d2208 = (void *)sub_145a6b980;
    *(ptr_u *)&g_1476d2210 = (void *)&g_1476d21f8;
    *(ptr_u *)&g_1476d2678 = (void *)&g_1476d2660;
    *(ptr_u *)&g_1476d2688 = (void *)&g_1476d2670;
    *(ptr_u *)&g_1476d26b0 = (void *)sub_145cb94b0;
    *(ptr_u *)&g_1476d26d0 = (void *)sub_145cb9570;
    *(ptr_u *)&g_1476d2218 = (void *)sub_145cb89d0;
    *(ptr_u *)&g_1476d2220 = (void *)&g_1476d2208;
    *(ptr_u *)&g_1476d2698 = (void *)&g_1476d2680;
    *(ptr_u *)&g_1476d26a8 = (void *)&g_1476d2690;
    *(ptr_u *)&g_1476d26c0 = (void *)sub_145cb9510;
    *(ptr_u *)&g_1476d26e0 = (void *)sub_145cb95d0;
    *(ptr_u *)&g_1476d2228 = (void *)sub_145afc320;
    *(ptr_u *)&g_1476d2230 = (void *)&g_1476d2218;
    *(ptr_u *)&g_1476d26b8 = (void *)&g_1476d26a0;
    *(ptr_u *)&g_1476d26c8 = (void *)&g_1476d26b0;
    *(ptr_u *)&g_1476d26f0 = (void *)sub_145cb9630;
    *(ptr_u *)&g_1476d2710 = (void *)sub_145cb9700;
    *(ptr_u *)&g_1476d2238 = (void *)sub_145afc2a0;
    *(ptr_u *)&g_1476d2240 = (void *)&g_1476d2228;
    *(ptr_u *)&g_1476d26d8 = (void *)&g_1476d26c0;
    *(ptr_u *)&g_1476d26e8 = (void *)&g_1476d26d0;
    *(ptr_u *)&g_1476d2700 = (void *)sub_145cb96f0;
    *(ptr_u *)&g_1476d2720 = (void *)sub_145cb9760;
    *(ptr_u *)&g_1476d2248 = (void *)sub_145cb8a30;
    *(ptr_u *)&g_1476d2250 = (void *)&g_1476d2238;
    *(ptr_u *)&g_1476d26f8 = (void *)&g_1476d26e0;
    *(ptr_u *)&g_1476d2708 = (void *)&g_1476d26f0;
    *(ptr_u *)&g_1476d2730 = (void *)sub_145cb97c0;
    *(ptr_u *)&g_1476d2750 = (void *)sub_145cb9880;
    *(ptr_u *)&g_1476d2258 = (void *)sub_145cb8a90;
    *(ptr_u *)&g_1476d2260 = (void *)&g_1476d2248;
    *(ptr_u *)&g_1476d2718 = (void *)&g_1476d2700;
    *(ptr_u *)&g_1476d2728 = (void *)&g_1476d2710;
    *(ptr_u *)&g_1476d2740 = (void *)sub_145cb9820;
    *(ptr_u *)&g_1476d2760 = (void *)sub_145cb9970;
    *(ptr_u *)&g_1476d2268 = (void *)sub_145cb8b10;
    *(ptr_u *)&g_1476d2270 = (void *)&g_1476d2258;
    *(ptr_u *)&g_1476d2738 = (void *)&g_1476d2720;
    *(ptr_u *)&g_1476d2748 = (void *)&g_1476d2730;
    *(ptr_u *)&g_1476d2770 = (void *)sub_145cb99d0;
    *(ptr_u *)&g_1476d2790 = (void *)sub_145cb9a90;
    *(ptr_u *)&g_1476d2278 = (void *)sub_145cb8b70;
    *(ptr_u *)&g_1476d2280 = (void *)&g_1476d2268;
    *(ptr_u *)&g_1476d2758 = (void *)&g_1476d2740;
    *(ptr_u *)&g_1476d2768 = (void *)&g_1476d2750;
    *(ptr_u *)&g_1476d2780 = (void *)sub_145cb9a30;
    *(ptr_u *)&g_1476d27a0 = (void *)sub_145a70190;
    *(ptr_u *)&g_1476d2288 = (void *)sub_145cb8bd0;
    *(ptr_u *)&g_1476d2290 = (void *)&g_1476d2278;
    *(ptr_u *)&g_1476d2778 = (void *)&g_1476d2760;
    *(ptr_u *)&g_1476d2788 = (void *)&g_1476d2770;
    *(ptr_u *)&g_1476d27b0 = (void *)sub_145a70120;
    *(ptr_u *)&g_1476d27d0 = (void *)sub_1459e6fc0;
    *(ptr_u *)&g_1476d2298 = (void *)sub_145cb8c30;
    *(ptr_u *)&g_1476d22a0 = (void *)&g_1476d2288;
    *(ptr_u *)&g_1476d2798 = (void *)&g_1476d2780;
    *(ptr_u *)&g_1476d27a8 = (void *)&g_1476d2790;
    *(ptr_u *)&g_1476d27c0 = (void *)sub_145a700a0;
    *(ptr_u *)&g_1476d27e0 = (void *)sub_1459e6f30;
    *(ptr_u *)&g_1476d22a8 = (void *)sub_145cb8c90;
    *(ptr_u *)&g_1476d22b0 = (void *)&g_1476d2298;
    *(ptr_u *)&g_1476d27b8 = (void *)&g_1476d27a0;
    *(ptr_u *)&g_1476d27c8 = (void *)&g_1476d27b0;
    *(ptr_u *)&g_1476d27f0 = (void *)sub_145cb9aa0;
    *(ptr_u *)&g_1476d2810 = (void *)sub_145cb9b70;
    *(ptr_u *)&g_1476d22b8 = (void *)sub_145cb8cf0;
    *(ptr_u *)&g_1476d22c0 = (void *)&g_1476d22a8;
    *(ptr_u *)&g_1476d27d8 = (void *)&g_1476d27c0;
    *(ptr_u *)&g_1476d27e8 = (void *)&g_1476d27d0;
    *(ptr_u *)&g_1476d2800 = (void *)sub_145cb9b10;
    *(ptr_u *)&g_1476d2820 = (void *)sub_145cb9bd0;
    *(ptr_u *)&g_1476d22d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d22f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476d2318 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476d2ee0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476d27f8 = (void *)&g_1476d27e0;
    *(ptr_u *)&g_1476d2808 = (void *)&g_1476d27f0;
    *(ptr_u *)&g_1476d2830 = (void *)sub_145cb9c30;
    *(ptr_u *)&g_1476d2850 = (void *)sub_145cb9cf0;
    *(ptr_u *)&g_1476d22e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476d2308 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476d2ed0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476d2818 = (void *)&g_1476d2800;
    *(ptr_u *)&g_1476d2828 = (void *)&g_1476d2810;
    *(ptr_u *)&g_1476d2840 = (void *)sub_145cb9c90;
    *(ptr_u *)&g_1476d2860 = (void *)sub_145cb9d50;
    *(ptr_u *)&g_1476d2838 = (void *)&g_1476d2820;
    *(ptr_u *)&g_1476d2848 = (void *)&g_1476d2830;
    *(ptr_u *)&g_1476d2870 = (void *)sub_145cb9db0;
    *(ptr_u *)&g_1476d2890 = (void *)sub_145cb9e70;
    *(ptr_u *)&g_1476d2858 = (void *)&g_1476d2840;
    *(ptr_u *)&g_1476d2868 = (void *)&g_1476d2850;
    *(ptr_u *)&g_1476d2880 = (void *)sub_145cb9e10;
    *(ptr_u *)&g_1476d28a0 = (void *)sub_145cb9ed0;
    *(ptr_u *)&g_1476d2878 = (void *)&g_1476d2860;
    *(ptr_u *)&g_1476d2888 = (void *)&g_1476d2870;
    *(ptr_u *)&g_1476d28b0 = (void *)sub_145cb9f30;
    *(ptr_u *)&g_1476d28d0 = (void *)sub_145cb9ff0;
    *(ptr_u *)&g_1476d2898 = (void *)&g_1476d2880;
    *(ptr_u *)&g_1476d28a8 = (void *)&g_1476d2890;
    *(ptr_u *)&g_1476d28c0 = (void *)sub_145cb9f90;
    *(ptr_u *)&g_1476d28e0 = (void *)sub_145cba050;
    *(ptr_u *)&g_1476d28b8 = (void *)&g_1476d28a0;
    *(ptr_u *)&g_1476d28c8 = (void *)&g_1476d28b0;
    *(ptr_u *)&g_1476d28f0 = (void *)sub_145cba0b0;
    *(ptr_u *)&g_1476d2910 = (void *)sub_145cba170;
    *(ptr_u *)&g_1476d28d8 = (void *)&g_1476d28c0;
    *(ptr_u *)&g_1476d28e8 = (void *)&g_1476d28d0;
    *(ptr_u *)&g_1476d2900 = (void *)sub_145cba110;
    *(ptr_u *)&g_1476d2920 = (void *)sub_145a6bca0;
    *(ptr_u *)&g_1476d28f8 = (void *)&g_1476d28e0;
    *(ptr_u *)&g_1476d2908 = (void *)&g_1476d28f0;
    *(ptr_u *)&g_1476d2930 = (void *)sub_145a6bcf0;
    *(ptr_u *)&g_1476d2950 = (void *)sub_145827290;
    *(ptr_u *)&g_1476d2918 = (void *)&g_1476d2900;
    *(ptr_u *)&g_1476d2928 = (void *)&g_1476d2910;
    *(ptr_u *)&g_1476d2940 = (void *)sub_145a6bc00;
    *(ptr_u *)&g_1476d2960 = (void *)sub_145cba1d0;
    *(ptr_u *)&g_1476d2938 = (void *)&g_1476d2920;
    *(ptr_u *)&g_1476d2948 = (void *)&g_1476d2930;
    *(ptr_u *)&g_1476d2970 = (void *)sub_145cba230;
    *(ptr_u *)&g_1476d2990 = (void *)sub_145cba2f0;
    *(ptr_u *)&g_1476d2958 = (void *)&g_1476d2940;
    *(ptr_u *)&g_1476d2968 = (void *)&g_1476d2950;
    *(ptr_u *)&g_1476d2980 = (void *)sub_145cba290;
    *(ptr_u *)&g_1476d29a0 = (void *)sub_145cba350;
    *(ptr_u *)&g_1476d2978 = (void *)&g_1476d2960;
    *(ptr_u *)&g_1476d2988 = (void *)&g_1476d2970;
    *(ptr_u *)&g_1476d29b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d29c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2998 = (void *)&g_1476d2980;
    *(ptr_u *)&g_1476d29a8 = (void *)&g_1476d2990;
    *(ptr_u *)&g_1476d29d0 = (void *)sub_145cba3b0;
    *(ptr_u *)&g_1476d29f0 = (void *)sub_145a6be30;
    *(ptr_u *)&g_1476d29d8 = (void *)&g_1476d29a0;
    *(ptr_u *)&g_1476d29e0 = (void *)sub_145a6bde0;
    *(ptr_u *)&g_1476d2a00 = (void *)sub_145a6bd40;
    *(ptr_u *)&g_1476d29f8 = (void *)&g_1476d29e0;
    *(ptr_u *)&g_1476d29e8 = (void *)&g_1476d29d0;
    *(ptr_u *)&g_1476d2a10 = (void *)sub_145cba3c0;
    *(ptr_u *)&g_1476d2a30 = (void *)sub_145cba480;
    *(ptr_u *)&g_1476d2a18 = (void *)&g_1476d2a00;
    *(ptr_u *)&g_1476d2a08 = (void *)&g_1476d29f0;
    *(ptr_u *)&g_1476d2a20 = (void *)sub_145cba420;
    *(ptr_u *)&g_1476d2a40 = (void *)sub_145cba4e0;
    *(ptr_u *)&g_1476d2a38 = (void *)&g_1476d2a20;
    *(ptr_u *)&g_1476d2a28 = (void *)&g_1476d2a10;
    *(ptr_u *)&g_1476d2a50 = (void *)sub_145cba540;
    *(ptr_u *)&g_1476d2a78 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2a58 = (void *)&g_1476d2a40;
    *(ptr_u *)&g_1476d2a48 = (void *)&g_1476d2a30;
    *(ptr_u *)&g_1476d2a60 = (void *)sub_145cba5a0;
    *(ptr_u *)&g_1476d2a90 = (void *)sub_145a2abd0;
    *(ptr_u *)&g_1476d2a68 = (void *)&g_1476d2a50;
    *(ptr_u *)&g_1476d2a80 = (void *)sub_145cba600;
    *(ptr_u *)&g_1476d2aa0 = (void *)sub_145a2ac20;
    *(ptr_u *)&g_1476d2a88 = (void *)&g_1476d2a60;
    *(ptr_u *)&g_1476d2a98 = (void *)&g_1476d2a80;
    *(ptr_u *)&g_1476d2ab0 = (void *)sub_145a2ac70;
    *(ptr_u *)&g_1476d2ad0 = (void *)sub_145a2acc0;
    *(ptr_u *)&g_1476d2aa8 = (void *)&g_1476d2a90;
    *(ptr_u *)&g_1476d2ab8 = (void *)&g_1476d2aa0;
    *(ptr_u *)&g_1476d2ac0 = (void *)sub_145a2ae90;
    *(ptr_u *)&g_1476d2ae0 = (void *)sub_145a2ad80;
    *(ptr_u *)&g_1476d2ac8 = (void *)&g_1476d2ab0;
    *(ptr_u *)&g_1476d2ad8 = (void *)&g_1476d2ac0;
    *(ptr_u *)&g_1476d2af0 = (void *)sub_145a2ad10;
    *(ptr_u *)&g_1476d2b10 = (void *)sub_145a2add0;
    *(ptr_u *)&g_1476d2ae8 = (void *)&g_1476d2ad0;
    *(ptr_u *)&g_1476d2af8 = (void *)&g_1476d2ae0;
    *(ptr_u *)&g_1476d2b00 = (void *)sub_145a2ae40;
    *(ptr_u *)&g_1476d2b20 = (void *)sub_145a2afb0;
    *(ptr_u *)&g_1476d2b08 = (void *)&g_1476d2af0;
    *(ptr_u *)&g_1476d2b18 = (void *)&g_1476d2b00;
    *(ptr_u *)&g_1476d2b30 = (void *)sub_145a2af00;
    *(ptr_u *)&g_1476d2b50 = (void *)sub_145cba660;
    *(ptr_u *)&g_1476d2b28 = (void *)&g_1476d2b10;
    *(ptr_u *)&g_1476d2b38 = (void *)&g_1476d2b20;
    *(ptr_u *)&g_1476d2b40 = (void *)sub_145a2aa50;
    *(ptr_u *)&g_1476d2b60 = (void *)sub_145b1e8a0;
    *(ptr_u *)&g_1476d2b48 = (void *)&g_1476d2b30;
    *(ptr_u *)&g_1476d2b58 = (void *)&g_1476d2b40;
    *(ptr_u *)&g_1476d2b70 = (void *)sub_145b1e7f0;
    *(ptr_u *)&g_1476d2b90 = (void *)sub_145cba720;
    *(ptr_u *)&g_1476d2b68 = (void *)&g_1476d2b50;
    *(ptr_u *)&g_1476d2b78 = (void *)&g_1476d2b60;
    *(ptr_u *)&g_1476d2b80 = (void *)sub_145cba6c0;
    *(ptr_u *)&g_1476d2ba0 = (void *)sub_145cba780;
    *(ptr_u *)&g_1476d2b88 = (void *)&g_1476d2b70;
    *(ptr_u *)&g_1476d2b98 = (void *)&g_1476d2b80;
    *(ptr_u *)&g_1476d2bb0 = (void *)sub_145cba7e0;
    *(ptr_u *)&g_1476d2bd0 = (void *)sub_145cba8a0;
    *(ptr_u *)&g_1476d2ba8 = (void *)&g_1476d2b90;
    *(ptr_u *)&g_1476d2bb8 = (void *)&g_1476d2ba0;
    *(ptr_u *)&g_1476d2bc0 = (void *)sub_145cba840;
    *(ptr_u *)&g_1476d2be0 = (void *)sub_145cba900;
    *(ptr_u *)&g_1476d2bc8 = (void *)&g_1476d2bb0;
    *(ptr_u *)&g_1476d2bd8 = (void *)&g_1476d2bc0;
    *(ptr_u *)&g_1476d2c00 = (void *)sub_14586cf60;
    *(ptr_u *)&g_1476d2c20 = (void *)sub_145cba960;
    *(ptr_u *)&g_1476d2be8 = (void *)&g_1476d2bd0;
    *(ptr_u *)&g_1476d2c08 = (void *)&g_1476d2be0;
    *(ptr_u *)&g_1476d2c10 = (void *)sub_14586d040;
    *(ptr_u *)&g_1476d2c30 = (void *)sub_145cba9c0;
    *(ptr_u *)&g_1476d2c18 = (void *)&g_1476d2c00;
    *(ptr_u *)&g_1476d2c28 = (void *)&g_1476d2c10;
    *(ptr_u *)&g_1476d2c40 = (void *)sub_145cbaa20;
    *(ptr_u *)&g_1476d2c60 = (void *)sub_145cbaae0;
    *(ptr_u *)&g_1476d2c38 = (void *)&g_1476d2c20;
    *(ptr_u *)&g_1476d2c48 = (void *)&g_1476d2c30;
    *(ptr_u *)&g_1476d2c50 = (void *)sub_145cbaa80;
    *(ptr_u *)&g_1476d2c70 = (void *)sub_145cbab40;
    *(ptr_u *)&g_1476d2c58 = (void *)&g_1476d2c40;
    *(ptr_u *)&g_1476d2c68 = (void *)&g_1476d2c50;
    *(ptr_u *)&g_1476d2c80 = (void *)sub_145cbaba0;
    *(ptr_u *)&g_1476d2ca0 = (void *)sub_1458cd2f0;
    *(ptr_u *)&g_1476d2c78 = (void *)&g_1476d2c60;
    *(ptr_u *)&g_1476d2c88 = (void *)&g_1476d2c70;
    *(ptr_u *)&g_1476d2c90 = (void *)sub_1458cd240;
    *(ptr_u *)&g_1476d2cb0 = (void *)sub_145cbac00;
    *(ptr_u *)&g_1476d2c98 = (void *)&g_1476d2c80;
    *(ptr_u *)&g_1476d2ca8 = (void *)&g_1476d2c90;
    *(ptr_u *)&g_1476d2cc0 = (void *)sub_145cbac60;
    *(ptr_u *)&g_1476d2ce0 = (void *)sub_145ac3350;
    *(ptr_u *)&g_1476d2cb8 = (void *)&g_1476d2ca0;
    *(ptr_u *)&g_1476d2cc8 = (void *)&g_1476d2cb0;
    *(ptr_u *)&g_1476d2cd0 = (void *)sub_145cbacc0;
    *(ptr_u *)&g_1476d2cf0 = (void *)sub_145942940;
    *(ptr_u *)&g_1476d2cd8 = (void *)&g_1476d2cc0;
    *(ptr_u *)&g_1476d2ce8 = (void *)&g_1476d2cd0;
    *(ptr_u *)&g_1476d2d00 = (void *)sub_1459428a0;
    *(ptr_u *)&g_1476d2d30 = (void *)sub_145868920;
    *(ptr_u *)&g_1476d2cf8 = (void *)&g_1476d2ce0;
    *(ptr_u *)&g_1476d2d08 = (void *)&g_1476d2cf0;
    *(ptr_u *)&g_1476d2d20 = (void *)sub_145cbad20;
    *(ptr_u *)&g_1476d2d40 = (void *)sub_1458688b0;
    *(ptr_u *)&g_1476d2d28 = (void *)&g_1476d2d00;
    *(ptr_u *)&g_1476d2d38 = (void *)&g_1476d2d20;
    *(ptr_u *)&g_1476d2d50 = (void *)sub_145cbad80;
    *(ptr_u *)&g_1476d2d70 = (void *)sub_145cbae40;
    *(ptr_u *)&g_1476d2d48 = (void *)&g_1476d2d30;
    *(ptr_u *)&g_1476d2d58 = (void *)&g_1476d2d40;
    *(ptr_u *)&g_1476d2d60 = (void *)sub_145cbade0;
    *(ptr_u *)&g_1476d2d80 = (void *)sub_145cbaea0;
    *(ptr_u *)&g_1476d2d68 = (void *)&g_1476d2d50;
    *(ptr_u *)&g_1476d2d78 = (void *)&g_1476d2d60;
    *(ptr_u *)&g_1476d2d90 = (void *)sub_145cbaf00;
    *(ptr_u *)&g_1476d2db0 = (void *)sub_145979fc0;
    *(ptr_u *)&g_1476d2d88 = (void *)&g_1476d2d70;
    *(ptr_u *)&g_1476d2d98 = (void *)&g_1476d2d80;
    *(ptr_u *)&g_1476d2da0 = (void *)sub_14597a1c0;
    *(ptr_u *)&g_1476d2dc0 = (void *)sub_145823110;
    *(ptr_u *)&g_1476d2da8 = (void *)&g_1476d2d90;
    *(ptr_u *)&g_1476d2db8 = (void *)&g_1476d2da0;
    *(ptr_u *)&g_1476d2dd0 = (void *)sub_145b35820;
    *(ptr_u *)&g_1476d2df0 = (void *)sub_145b3b6a0;
    *(ptr_u *)&g_1476d2dc8 = (void *)&g_1476d2db0;
    *(ptr_u *)&g_1476d2dd8 = (void *)&g_1476d2dc0;
    *(ptr_u *)&g_1476d2de0 = (void *)sub_145ac3420;
    *(ptr_u *)&g_1476d2e00 = (void *)sub_145b29670;
    *(ptr_u *)&g_1476d2de8 = (void *)&g_1476d2dd0;
    *(ptr_u *)&g_1476d2df8 = (void *)&g_1476d2de0;
    *(ptr_u *)&g_1476d2e10 = (void *)sub_145b14390;
    *(ptr_u *)&g_1476d2e30 = (void *)sub_1459001c0;
    *(ptr_u *)&g_1476d2e08 = (void *)&g_1476d2df0;
    *(ptr_u *)&g_1476d2e18 = (void *)&g_1476d2e00;
    *(ptr_u *)&g_1476d2e20 = (void *)sub_145cbaf10;
    *(ptr_u *)&g_1476d2e40 = (void *)sub_145ac34f0;
    *(ptr_u *)&g_1476d2e28 = (void *)&g_1476d2e10;
    *(ptr_u *)&g_1476d2e38 = (void *)&g_1476d2e20;
    *(ptr_u *)&g_1476d2e50 = (void *)sub_145ac35c0;
    *(ptr_u *)&g_1476d2e70 = (void *)sub_14598bd90;
    *(ptr_u *)&g_1476d2e48 = (void *)&g_1476d2e30;
    *(ptr_u *)&g_1476d2e58 = (void *)&g_1476d2e40;
    *(ptr_u *)&g_1476d2e60 = (void *)sub_145cbaf70;
    *(ptr_u *)&g_1476d2e80 = (void *)sub_145cbaf80;
    *(ptr_u *)&g_1476d2e68 = (void *)&g_1476d2e50;
    *(ptr_u *)&g_1476d2e78 = (void *)&g_1476d2e60;
    *(ptr_u *)&g_1476d2e90 = (void *)sub_145a92380;
    *(ptr_u *)&g_1476d2ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2e88 = (void *)&g_1476d2e70;
    *(ptr_u *)&g_1476d2e98 = (void *)&g_1476d2e80;
    *(ptr_u *)&g_1476d2ea8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2f00 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d2f38 = (void *)sub_145a1f9d0;
    *(ptr_u *)&g_1476d2f40 = (void *)&g_1476d2f28;
    *(ptr_u *)&g_1476d2f28 = (void *)sub_145965810;
    *(ptr_u *)&g_1476d2f48 = (void *)sub_145a1f820;
    *(ptr_u *)&g_1476d2f30 = (void *)&g_1476d2e90;
    *(ptr_u *)&g_1476d2f58 = (void *)sub_145a1f870;
    *(ptr_u *)&g_1476d2f78 = (void *)sub_145a1f8c0;
    *(ptr_u *)&g_1476d2f50 = (void *)&g_1476d2f38;
    *(ptr_u *)&g_1476d2f60 = (void *)&g_1476d2f48;
    *(ptr_u *)&g_1476d2f68 = (void *)sub_145a1f980;
    *(ptr_u *)&g_1476d2f88 = (void *)sub_145a1f910;
    *(ptr_u *)&g_1476d2f70 = (void *)&g_1476d2f58;
    *(ptr_u *)&g_1476d2f80 = (void *)&g_1476d2f68;
    *(ptr_u *)&g_1476d2f98 = (void *)sub_145a1f730;
    *(ptr_u *)&g_1476d2fb8 = (void *)sub_1458fbad0;
    *(ptr_u *)&g_1476d2f90 = (void *)&g_1476d2f78;
    *(ptr_u *)&g_1476d2fa0 = (void *)&g_1476d2f88;
    *(ptr_u *)&g_1476d2fa8 = (void *)sub_1458fbb40;
    *(ptr_u *)&g_1476d2fc8 = (void *)sub_145cbafe0;
    *(ptr_u *)&g_1476d2fb0 = (void *)&g_1476d2f98;
    *(ptr_u *)&g_1476d2fc0 = (void *)&g_1476d2fa8;
    *(ptr_u *)&g_1476d2fd8 = (void *)sub_1458fbc00;
    *(ptr_u *)&g_1476d2ff8 = (void *)sub_145cbb040;
    *(ptr_u *)&g_1476d2fd0 = (void *)&g_1476d2fb8;
    *(ptr_u *)&g_1476d2fe0 = (void *)&g_1476d2fc8;
    *(ptr_u *)&g_1476d2fe8 = (void *)sub_1458fbb90;
    *(ptr_u *)&g_1476d3008 = (void *)sub_145a99ab0;
    *(ptr_u *)&g_1476d2ff0 = (void *)&g_1476d2fd8;
    *(ptr_u *)&g_1476d3000 = (void *)&g_1476d2fe8;
    *(ptr_u *)&g_1476d3018 = (void *)sub_145a99a30;
    *(ptr_u *)&g_1476d3038 = (void *)sub_1459e70a0;
    *(ptr_u *)&g_1476d3010 = (void *)&g_1476d2ff8;
    *(ptr_u *)&g_1476d3020 = (void *)&g_1476d3008;
    *(ptr_u *)&g_1476d3028 = (void *)sub_145a999b0;
    *(ptr_u *)&g_1476d3048 = (void *)sub_1459e7010;
    *(ptr_u *)&g_1476d3030 = (void *)&g_1476d3018;
    *(ptr_u *)&g_1476d3040 = (void *)&g_1476d3028;
    *(ptr_u *)&g_1476d3058 = (void *)sub_145a55520;
    *(ptr_u *)&g_1476d3078 = (void *)sub_145a55450;
    *(ptr_u *)&g_1476d3050 = (void *)&g_1476d3038;
    *(ptr_u *)&g_1476d3060 = (void *)&g_1476d3048;
    *(ptr_u *)&g_1476d3068 = (void *)sub_145a554a0;
    *(ptr_u *)&g_1476d3088 = (void *)sub_145a553b0;
    *(ptr_u *)&g_1476d3070 = (void *)&g_1476d3058;
    *(ptr_u *)&g_1476d3080 = (void *)&g_1476d3068;
    *(ptr_u *)&g_1476d3098 = (void *)sub_145965690;
    *(ptr_u *)&g_1476d30b8 = (void *)sub_145965730;
    *(ptr_u *)&g_1476d3090 = (void *)&g_1476d3078;
    *(ptr_u *)&g_1476d30a0 = (void *)&g_1476d3088;
    *(ptr_u *)&g_1476d30a8 = (void *)sub_1459657a0;
    *(ptr_u *)&g_1476d30c8 = (void *)sub_1459656e0;
    *(ptr_u *)&g_1476d30b0 = (void *)&g_1476d3098;
    *(ptr_u *)&g_1476d30c0 = (void *)&g_1476d30a8;
    *(ptr_u *)&g_1476d30d8 = (void *)sub_1459655b0;
    *(ptr_u *)&g_1476d30f8 = (void *)sub_145cbb100;
    *(ptr_u *)&g_1476d30d0 = (void *)&g_1476d30b8;
    *(ptr_u *)&g_1476d30e0 = (void *)&g_1476d30c8;
    *(ptr_u *)&g_1476d30e8 = (void *)sub_145cbb0a0;
    *(ptr_u *)&g_1476d3108 = (void *)sub_145cbb160;
    *(ptr_u *)&g_1476d30f0 = (void *)&g_1476d30d8;
    *(ptr_u *)&g_1476d3100 = (void *)&g_1476d30e8;
    *(ptr_u *)&g_1476d3118 = (void *)sub_145cbb1c0;
    *(ptr_u *)&g_1476d3138 = (void *)sub_145cbb280;
    *(ptr_u *)&g_1476d3110 = (void *)&g_1476d30f8;
    *(ptr_u *)&g_1476d3120 = (void *)&g_1476d3108;
    *(ptr_u *)&g_1476d3128 = (void *)sub_145cbb220;
    *(ptr_u *)&g_1476d3148 = (void *)sub_145a702d0;
    *(ptr_u *)&g_1476d3130 = (void *)&g_1476d3118;
    *(ptr_u *)&g_1476d3140 = (void *)&g_1476d3128;
    *(ptr_u *)&g_1476d3158 = (void *)sub_145a70260;
    *(ptr_u *)&g_1476d3178 = (void *)sub_145a47fc0;
    *(ptr_u *)&g_1476d3150 = (void *)&g_1476d3138;
    *(ptr_u *)&g_1476d3160 = (void *)&g_1476d3148;
    *(ptr_u *)&g_1476d3168 = (void *)sub_145a701e0;
    *(ptr_u *)&g_1476d3188 = (void *)sub_14583c5b0;
    *(ptr_u *)&g_1476d3170 = (void *)&g_1476d3158;
    *(ptr_u *)&g_1476d3180 = (void *)&g_1476d3168;
    *(ptr_u *)&g_1476d3198 = (void *)sub_14583c530;
    *(ptr_u *)&g_1476d31b8 = (void *)sub_145a98940;
    *(ptr_u *)&g_1476d3190 = (void *)&g_1476d3178;
    *(ptr_u *)&g_1476d31a0 = (void *)&g_1476d3188;
    *(ptr_u *)&g_1476d31a8 = (void *)sub_14583c4e0;
    *(ptr_u *)&g_1476d31c8 = (void *)sub_14583e230;
    *(ptr_u *)&g_1476d31b0 = (void *)&g_1476d3198;
    *(ptr_u *)&g_1476d31c0 = (void *)&g_1476d31a8;
    *(ptr_u *)&g_1476d31d8 = (void *)sub_14583c470;
    *(ptr_u *)&g_1476d31f8 = (void *)sub_145a988d0;
    *(ptr_u *)&g_1476d31d0 = (void *)&g_1476d31b8;
    *(ptr_u *)&g_1476d31e0 = (void *)&g_1476d31c8;
    *(ptr_u *)&g_1476d31e8 = (void *)sub_145cbb2e0;
    *(ptr_u *)&g_1476d3208 = (void *)sub_145cbb340;
    *(ptr_u *)&g_1476d31f0 = (void *)&g_1476d31d8;
    *(ptr_u *)&g_1476d3200 = (void *)&g_1476d31e8;
    *(ptr_u *)&g_1476d3218 = (void *)sub_145cbb3a0;
    *(ptr_u *)&g_1476d3238 = (void *)sub_145cbb400;
    *(ptr_u *)&g_1476d3210 = (void *)&g_1476d31f8;
    *(ptr_u *)&g_1476d3220 = (void *)&g_1476d3208;
    *(ptr_u *)&g_1476d3228 = (void *)sub_14583e1c0;
    *(ptr_u *)&g_1476d3248 = (void *)sub_145cbb460;
    *(ptr_u *)&g_1476d3230 = (void *)&g_1476d3218;
    *(ptr_u *)&g_1476d3240 = (void *)&g_1476d3228;
    *(ptr_u *)&g_1476d3258 = (void *)sub_145cbb4c0;
    *(ptr_u *)&g_1476d3278 = (void *)sub_145cbb580;
    *(ptr_u *)&g_1476d3250 = (void *)&g_1476d3238;
    *(ptr_u *)&g_1476d3260 = (void *)&g_1476d3248;
    *(ptr_u *)&g_1476d3268 = (void *)sub_145cbb520;
    *(ptr_u *)&g_1476d3288 = (void *)sub_145ad2d60;
    *(ptr_u *)&g_1476d3270 = (void *)&g_1476d3258;
    *(ptr_u *)&g_1476d3280 = (void *)&g_1476d3268;
    *(ptr_u *)&g_1476d3298 = (void *)sub_145ad2cf0;
    *(ptr_u *)&g_1476d32b8 = (void *)sub_145cbb640;
    *(ptr_u *)&g_1476d3290 = (void *)&g_1476d3278;
    *(ptr_u *)&g_1476d32a0 = (void *)&g_1476d3288;
    *(ptr_u *)&g_1476d32a8 = (void *)sub_145cbb5e0;
    *(ptr_u *)&g_1476d32c8 = (void *)sub_145cbb6a0;
    *(ptr_u *)&g_1476d32b0 = (void *)&g_1476d3298;
    *(ptr_u *)&g_1476d32c0 = (void *)&g_1476d32a8;
    *(ptr_u *)&g_1476d32d8 = (void *)sub_145cbb700;
    *(ptr_u *)&g_1476d3300 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d32d0 = (void *)&g_1476d32b8;
    *(ptr_u *)&g_1476d32e0 = (void *)&g_1476d32c8;
    *(ptr_u *)&g_1476d32e8 = (void *)sub_145cbb760;
    *(ptr_u *)&g_1476d3370 = (void *)sub_145cbb7c0;
    *(ptr_u *)&g_1476d32f0 = (void *)&g_1476d32d8;
    *(ptr_u *)&g_1476d3320 = (void *)sub_144084030;
    *(ptr_u *)&g_1476d3340 = (void *)sub_144084030;
    *(ptr_u *)&g_1476d3368 = (void *)sub_144084030;
    *(ptr_u *)&g_1476d3378 = (void *)&g_1476d32e8;
    *(ptr_u *)&g_1476d3310 = (void *)sub_144084070;
    *(ptr_u *)&g_1476d3330 = (void *)sub_144084070;
    *(ptr_u *)&g_1476d3358 = (void *)sub_144084070;
    *(ptr_u *)&g_1476d3380 = (void *)sub_145cbb7d0;
    *(ptr_u *)&g_1476d3388 = (void *)&g_1476d3370;
    *(ptr_u *)&g_1476d3390 = (void *)sub_145cbb7e0;
    *(ptr_u *)&g_1476d3398 = (void *)&g_1476d3380;
    *(ptr_u *)&g_1476d33a0 = (void *)sub_14593a910;
    *(ptr_u *)&g_1476d33a8 = (void *)&g_1476d3390;
    *(ptr_u *)&g_1476d33b0 = (void *)sub_145968630;
    *(ptr_u *)&g_1476d33b8 = (void *)&g_1476d33a0;
    *(ptr_u *)&g_1476d33c0 = (void *)sub_145968680;
    *(ptr_u *)&g_1476d33c8 = (void *)&g_1476d33b0;
    *(ptr_u *)&g_1476d33d0 = (void *)sub_1459686d0;
    *(ptr_u *)&g_1476d33d8 = (void *)&g_1476d33c0;
    *(ptr_u *)&g_1476d33e0 = (void *)sub_145968720;
    *(ptr_u *)&g_1476d33e8 = (void *)&g_1476d33d0;
    *(ptr_u *)&g_1476d33f0 = (void *)sub_145968770;
    *(ptr_u *)&g_1476d33f8 = (void *)&g_1476d33e0;
    *(ptr_u *)&g_1476d3400 = (void *)sub_1459687c0;
    *(ptr_u *)&g_1476d3408 = (void *)&g_1476d33f0;
    *(ptr_u *)&g_1476d3410 = (void *)sub_145968810;
    *(ptr_u *)&g_1476d3418 = (void *)&g_1476d3400;
    *(ptr_u *)&g_1476d3420 = (void *)sub_145968a60;
    *(ptr_u *)&g_1476d3428 = (void *)&g_1476d3410;
    *(ptr_u *)&g_1476d3430 = (void *)sub_145968b10;
    *(ptr_u *)&g_1476d3438 = (void *)&g_1476d3420;
    *(ptr_u *)&g_1476d3440 = (void *)sub_145968b60;
    *(ptr_u *)&g_1476d3448 = (void *)&g_1476d3430;
    *(ptr_u *)&g_1476d3450 = (void *)sub_145968bb0;
    *(ptr_u *)&g_1476d3458 = (void *)&g_1476d3440;
    *(ptr_u *)&g_1476d3460 = (void *)sub_145968d20;
    *(ptr_u *)&g_1476d3468 = (void *)&g_1476d3450;
    *(ptr_u *)&g_1476d3470 = (void *)sub_145968c90;
    *(ptr_u *)&g_1476d3478 = (void *)&g_1476d3460;
    *(ptr_u *)&g_1476d3480 = (void *)sub_145968c00;
    *(ptr_u *)&g_1476d3488 = (void *)&g_1476d3470;
    *(ptr_u *)&g_1476d3490 = (void *)sub_145968860;
    *(ptr_u *)&g_1476d3498 = (void *)&g_1476d3480;
    *(ptr_u *)&g_1476d34a0 = (void *)sub_1459688b0;
    *(ptr_u *)&g_1476d34a8 = (void *)&g_1476d3490;
    *(ptr_u *)&g_1476d34b0 = (void *)sub_145968900;
    *(ptr_u *)&g_1476d34b8 = (void *)&g_1476d34a0;
    *(ptr_u *)&g_1476d34c0 = (void *)sub_145968950;
    *(ptr_u *)&g_1476d34c8 = (void *)&g_1476d34b0;
    *(ptr_u *)&g_1476d34d0 = (void *)sub_145968a10;
    *(ptr_u *)&g_1476d34d8 = (void *)&g_1476d34c0;
    *(ptr_u *)&g_1476d34e0 = (void *)sub_1459689a0;
    *(ptr_u *)&g_1476d34e8 = (void *)&g_1476d34d0;
    *(ptr_u *)&g_1476d34f0 = (void *)sub_145968440;
    *(ptr_u *)&g_1476d34f8 = (void *)&g_1476d34e0;
    *(ptr_u *)&g_1476d3500 = (void *)sub_145ac3710;
    *(ptr_u *)&g_1476d3508 = (void *)&g_1476d34f0;
    *(ptr_u *)&g_1476d3510 = (void *)sub_145ac3690;
    *(ptr_u *)&g_1476d3518 = (void *)&g_1476d3500;
    *(ptr_u *)&g_1476d3520 = (void *)sub_145cbb840;
    *(ptr_u *)&g_1476d3528 = (void *)&g_1476d3510;
    *(ptr_u *)&g_1476d3530 = (void *)sub_145cbb8a0;
    *(ptr_u *)&g_1476d3538 = (void *)&g_1476d3520;
    *(ptr_u *)&g_1476d3540 = (void *)sub_145924b40;
    *(ptr_u *)&g_1476d3548 = (void *)&g_1476d3530;
    *(ptr_u *)&g_1476d3550 = (void *)sub_145924ab0;
    *(ptr_u *)&g_1476d3558 = (void *)&g_1476d3540;
    *(ptr_u *)&g_1476d3560 = (void *)sub_145cbb900;
    *(ptr_u *)&g_1476d3568 = (void *)&g_1476d3550;
    *(ptr_u *)&g_1476d3570 = (void *)sub_145cbb960;
    *(ptr_u *)&g_1476d3578 = (void *)&g_1476d3560;
    *(ptr_u *)&g_1476d3580 = (void *)sub_145cbb9c0;
    *(ptr_u *)&g_1476d3588 = (void *)&g_1476d3570;
    *(ptr_u *)&g_1476d3590 = (void *)sub_145cbba20;
    *(ptr_u *)&g_1476d3598 = (void *)&g_1476d3580;
    *(ptr_u *)&g_1476d35a0 = (void *)sub_145cbba80;
    *(ptr_u *)&g_1476d35a8 = (void *)&g_1476d3590;
    *(ptr_u *)&g_1476d35b0 = (void *)sub_1459ff790;
    *(ptr_u *)&g_1476d35b8 = (void *)&g_1476d35a0;
    *(uint64_u *)&g_1476d3a58 = 0;
    *(ptr_u *)&g_1476d3a60 = (void *)sub_144083f70;
    *(uint64_u *)&g_1476d3a68 = 0;
    *(ptr_u *)&g_1476d3a70 = (void *)sub_144083f30;
    *(uint64_u *)&g_1476d3d48 = 0;
    *(uint64_u *)&g_1476d3d68 = 0;
    *(uint64_u *)&g_1476d3960 = 0;
    *(uint64_u *)&g_1476d3970 = 0;
    *(uint64_u *)&g_1476d3988 = 0;
    *(uint64_u *)&g_1476d3998 = 0;
    *(uint64_u *)&g_1476d39a8 = 0;
    *(uint64_u *)&g_1476d39b8 = 0;
    *(uint64_u *)&g_1476d39e8 = 0;
    *(uint64_u *)&g_1476d39c8 = 0;
    *(uint64_u *)&g_1476d39d8 = 0;
    *(uint64_u *)&g_1476d39f8 = 0;
    *(uint64_u *)&g_1476d3a18 = 0;
    *(uint64_u *)&g_1476d3a08 = 0;
    *(uint64_u *)&g_1476d3a28 = 0;
    *(uint64_u *)&g_1476d3a38 = 0;
    *(uint64_u *)&g_1476d3a48 = 0;
    *(uint64_u *)&g_1476d3d58 = 0;
    *(uint64_u *)&g_1476d3d78 = 0;
    *(uint64_u *)&g_1476d3e68 = 0;
    *(uint64_u *)&g_1476d3e78 = 0;
    *(uint64_u *)&g_1476d3e88 = 0;
    *(ptr_u *)&g_1476d3968 = (void *)sub_144084070;
    *(ptr_u *)&g_1476d3990 = (void *)sub_144084070;
    *(ptr_u *)&g_1476d3978 = (void *)sub_144084030;
    *(ptr_u *)&g_1476d39a0 = (void *)sub_144084030;
    *(ptr_u *)&g_1476d3a78 = (void *)sub_145cbc3d0;
    *(ptr_u *)&g_1476d3a88 = (void *)sub_145cbc430;
    *(ptr_u *)&g_1476d3e98 = (void *)sub_145cbcf60;
    *(ptr_u *)&g_1476d35c0 = (void *)sub_145cbba90;
    *(ptr_u *)&g_1476d35c8 = (void *)&g_1476d35b0;
    *(ptr_u *)&g_1476d39b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3a90 = (void *)&g_1476d3a78;
    *(ptr_u *)&g_1476d35d0 = (void *)sub_145cbbaf0;
    *(ptr_u *)&g_1476d35d8 = (void *)&g_1476d35c0;
    *(ptr_u *)&g_1476d39d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3a98 = (void *)sub_145cbc4c0;
    *(ptr_u *)&g_1476d3aa0 = (void *)&g_1476d3a88;
    *(ptr_u *)&g_1476d35e0 = (void *)sub_145cbbb50;
    *(ptr_u *)&g_1476d35e8 = (void *)&g_1476d35d0;
    *(ptr_u *)&g_1476d39f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3aa8 = (void *)sub_145cbc520;
    *(ptr_u *)&g_1476d3ab0 = (void *)&g_1476d3a98;
    *(ptr_u *)&g_1476d35f0 = (void *)sub_145cbbbb0;
    *(ptr_u *)&g_1476d35f8 = (void *)&g_1476d35e0;
    *(ptr_u *)&g_1476d3a20 = (void *)sub_14256b8d0;
    *(ptr_u *)&g_1476d3ab8 = (void *)sub_145cbc580;
    *(ptr_u *)&g_1476d3ac0 = (void *)&g_1476d3aa8;
    *(ptr_u *)&g_1476d3600 = (void *)sub_145cbbc10;
    *(ptr_u *)&g_1476d3608 = (void *)&g_1476d35f0;
    *(ptr_u *)&g_1476d3a40 = (void *)sub_1426433c0;
    *(ptr_u *)&g_1476d3ac8 = (void *)sub_145cbc5e0;
    *(ptr_u *)&g_1476d3ad0 = (void *)&g_1476d3ab8;
    *(ptr_u *)&g_1476d3610 = (void *)sub_145912f60;
    *(ptr_u *)&g_1476d3618 = (void *)&g_1476d3600;
    *(ptr_u *)&g_1476d3d60 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1476d3d80 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1476d3ad8 = (void *)sub_145cbc640;
    *(ptr_u *)&g_1476d3ae0 = (void *)&g_1476d3ac8;
    *(ptr_u *)&g_1476d3620 = (void *)sub_145cbbc70;
    *(ptr_u *)&g_1476d3628 = (void *)&g_1476d3610;
    *(ptr_u *)&g_1476d3ae8 = (void *)sub_145ac3d90;
    *(ptr_u *)&g_1476d3af0 = (void *)&g_1476d3ad8;
    *(ptr_u *)&g_1476d3630 = (void *)sub_145cbbcd0;
    *(ptr_u *)&g_1476d3638 = (void *)&g_1476d3620;
    *(ptr_u *)&g_1476d3af8 = (void *)sub_145ac3d10;
    *(ptr_u *)&g_1476d3b00 = (void *)&g_1476d3ae8;
    *(ptr_u *)&g_1476d3640 = (void *)sub_145cbbd30;
    *(ptr_u *)&g_1476d3648 = (void *)&g_1476d3630;
    *(ptr_u *)&g_1476d3b08 = (void *)sub_14595eff0;
    *(ptr_u *)&g_1476d3b10 = (void *)&g_1476d3af8;
    *(ptr_u *)&g_1476d3650 = (void *)sub_145cbbd90;
    *(ptr_u *)&g_1476d3658 = (void *)&g_1476d3640;
    *(ptr_u *)&g_1476d3b18 = (void *)sub_14595ef80;
    *(ptr_u *)&g_1476d3b20 = (void *)&g_1476d3b08;
    *(ptr_u *)&g_1476d3660 = (void *)sub_145ac37e0;
    *(ptr_u *)&g_1476d3668 = (void *)&g_1476d3650;
    *(ptr_u *)&g_1476d3b28 = (void *)sub_145a145a0;
    *(ptr_u *)&g_1476d3b30 = (void *)&g_1476d3b18;
    *(ptr_u *)&g_1476d3670 = (void *)sub_145891cd0;
    *(ptr_u *)&g_1476d3678 = (void *)&g_1476d3660;
    *(ptr_u *)&g_1476d3b38 = (void *)sub_145cbc6a0;
    *(ptr_u *)&g_1476d3b40 = (void *)&g_1476d3b28;
    *(ptr_u *)&g_1476d3680 = (void *)sub_145891e40;
    *(ptr_u *)&g_1476d3688 = (void *)&g_1476d3670;
    *(ptr_u *)&g_1476d3b48 = (void *)sub_145a145f0;
    *(ptr_u *)&g_1476d3b50 = (void *)&g_1476d3b38;
    *(ptr_u *)&g_1476d3690 = (void *)sub_145891ec0;
    *(ptr_u *)&g_1476d3698 = (void *)&g_1476d3680;
    *(ptr_u *)&g_1476d3b58 = (void *)sub_145a144d0;
    *(ptr_u *)&g_1476d3b60 = (void *)&g_1476d3b48;
    *(ptr_u *)&g_1476d36a0 = (void *)sub_145891df0;
    *(ptr_u *)&g_1476d36a8 = (void *)&g_1476d3690;
    *(ptr_u *)&g_1476d3b68 = (void *)sub_145cbc700;
    *(ptr_u *)&g_1476d3b70 = (void *)&g_1476d3b58;
    *(ptr_u *)&g_1476d36b0 = (void *)sub_145cbbdf0;
    *(ptr_u *)&g_1476d36b8 = (void *)&g_1476d36a0;
    *(ptr_u *)&g_1476d3b78 = (void *)sub_145cbc760;
    *(ptr_u *)&g_1476d3b80 = (void *)&g_1476d3b68;
    *(ptr_u *)&g_1476d36c0 = (void *)sub_145ac3760;
    *(ptr_u *)&g_1476d36c8 = (void *)&g_1476d36b0;
    *(ptr_u *)&g_1476d3b88 = (void *)sub_145cbc7c0;
    *(ptr_u *)&g_1476d3b90 = (void *)&g_1476d3b78;
    *(ptr_u *)&g_1476d36d0 = (void *)sub_145a70410;
    *(ptr_u *)&g_1476d36d8 = (void *)&g_1476d36c0;
    *(ptr_u *)&g_1476d3b98 = (void *)sub_145cbc820;
    *(ptr_u *)&g_1476d3ba0 = (void *)&g_1476d3b88;
    *(ptr_u *)&g_1476d36e0 = (void *)sub_145a703a0;
    *(ptr_u *)&g_1476d36e8 = (void *)&g_1476d36d0;
    *(ptr_u *)&g_1476d3ba8 = (void *)sub_145b01990;
    *(ptr_u *)&g_1476d3bb0 = (void *)&g_1476d3b98;
    *(ptr_u *)&g_1476d36f0 = (void *)sub_145a70320;
    *(ptr_u *)&g_1476d36f8 = (void *)&g_1476d36e0;
    *(ptr_u *)&g_1476d3bb8 = (void *)sub_145b01900;
    *(ptr_u *)&g_1476d3bc0 = (void *)&g_1476d3ba8;
    *(ptr_u *)&g_1476d3700 = (void *)sub_145a70460;
    *(ptr_u *)&g_1476d3708 = (void *)&g_1476d36f0;
    *(ptr_u *)&g_1476d3bc8 = (void *)sub_145cbc880;
    *(ptr_u *)&g_1476d3bd0 = (void *)&g_1476d3bb8;
    *(ptr_u *)&g_1476d3710 = (void *)sub_145a30330;
    *(ptr_u *)&g_1476d3718 = (void *)&g_1476d3700;
    *(ptr_u *)&g_1476d3bd8 = (void *)sub_145cbc8f0;
    *(ptr_u *)&g_1476d3be0 = (void *)&g_1476d3bc8;
    *(ptr_u *)&g_1476d3720 = (void *)sub_145cbbe50;
    *(ptr_u *)&g_1476d3728 = (void *)&g_1476d3710;
    *(ptr_u *)&g_1476d3be8 = (void *)sub_145cbc950;
    *(ptr_u *)&g_1476d3bf0 = (void *)&g_1476d3bd8;
    *(ptr_u *)&g_1476d3730 = (void *)sub_145cbbeb0;
    *(ptr_u *)&g_1476d3738 = (void *)&g_1476d3720;
    *(ptr_u *)&g_1476d3bf8 = (void *)sub_145cbc9b0;
    *(ptr_u *)&g_1476d3c00 = (void *)&g_1476d3be8;
    *(ptr_u *)&g_1476d3740 = (void *)sub_145cbbf10;
    *(ptr_u *)&g_1476d3748 = (void *)&g_1476d3730;
    *(ptr_u *)&g_1476d3c08 = (void *)sub_145cbca10;
    *(ptr_u *)&g_1476d3c10 = (void *)&g_1476d3bf8;
    *(ptr_u *)&g_1476d3750 = (void *)sub_141ad1610;
    *(ptr_u *)&g_1476d3758 = (void *)&g_1476d3740;
    *(ptr_u *)&g_1476d3c18 = (void *)sub_145cbca70;
    *(ptr_u *)&g_1476d3c20 = (void *)&g_1476d3c08;
    *(ptr_u *)&g_1476d3760 = (void *)sub_14582d630;
    *(ptr_u *)&g_1476d3768 = (void *)&g_1476d3750;
    *(ptr_u *)&g_1476d3c28 = (void *)sub_145cbcad0;
    *(ptr_u *)&g_1476d3c30 = (void *)&g_1476d3c18;
    *(ptr_u *)&g_1476d3770 = (void *)sub_14582d390;
    *(ptr_u *)&g_1476d3778 = (void *)&g_1476d3760;
    *(ptr_u *)&g_1476d3c38 = (void *)sub_145cbcb30;
    *(ptr_u *)&g_1476d3c40 = (void *)&g_1476d3c28;
    *(ptr_u *)&g_1476d3780 = (void *)sub_145cbbf20;
    *(ptr_u *)&g_1476d3788 = (void *)&g_1476d3770;
    *(ptr_u *)&g_1476d3c48 = (void *)sub_145cbcb90;
    *(ptr_u *)&g_1476d3c50 = (void *)&g_1476d3c38;
    *(ptr_u *)&g_1476d3790 = (void *)sub_1458f3e80;
    *(ptr_u *)&g_1476d3798 = (void *)&g_1476d3780;
    *(ptr_u *)&g_1476d3c58 = (void *)sub_145cbcbf0;
    *(ptr_u *)&g_1476d3c60 = (void *)&g_1476d3c48;
    *(ptr_u *)&g_1476d37a0 = (void *)sub_145cbbf80;
    *(ptr_u *)&g_1476d37a8 = (void *)&g_1476d3790;
    *(ptr_u *)&g_1476d3c68 = (void *)sub_145871190;
    *(ptr_u *)&g_1476d3c70 = (void *)&g_1476d3c58;
    *(ptr_u *)&g_1476d37b0 = (void *)sub_1458a84f0;
    *(ptr_u *)&g_1476d37b8 = (void *)&g_1476d37a0;
    *(ptr_u *)&g_1476d3c78 = (void *)sub_141b6fc40;
    *(ptr_u *)&g_1476d3c80 = (void *)&g_1476d3c68;
    *(ptr_u *)&g_1476d37c0 = (void *)sub_1458a8410;
    *(ptr_u *)&g_1476d37c8 = (void *)&g_1476d37b0;
    *(ptr_u *)&g_1476d3c88 = (void *)sub_145871030;
    *(ptr_u *)&g_1476d3c90 = (void *)&g_1476d3c78;
    *(ptr_u *)&g_1476d37d0 = (void *)sub_145cbbff0;
    *(ptr_u *)&g_1476d37d8 = (void *)&g_1476d37c0;
    *(ptr_u *)&g_1476d3c98 = (void *)sub_145985ca0;
    *(ptr_u *)&g_1476d3ca0 = (void *)&g_1476d3c88;
    *(ptr_u *)&g_1476d37e0 = (void *)sub_145cbc050;
    *(ptr_u *)&g_1476d37e8 = (void *)&g_1476d37d0;
    *(ptr_u *)&g_1476d3ca8 = (void *)sub_145985c30;
    *(ptr_u *)&g_1476d3cb0 = (void *)&g_1476d3c98;
    *(ptr_u *)&g_1476d37f0 = (void *)sub_145cbc0b0;
    *(ptr_u *)&g_1476d37f8 = (void *)&g_1476d37e0;
    *(ptr_u *)&g_1476d3cb8 = (void *)sub_145985bc0;
    *(ptr_u *)&g_1476d3cc0 = (void *)&g_1476d3ca8;
    *(ptr_u *)&g_1476d3800 = (void *)sub_145cbc110;
    *(ptr_u *)&g_1476d3808 = (void *)&g_1476d37f0;
    *(ptr_u *)&g_1476d3cc8 = (void *)sub_145985d60;
    *(ptr_u *)&g_1476d3cd0 = (void *)&g_1476d3cb8;
    *(ptr_u *)&g_1476d3810 = (void *)sub_145cbc170;
    *(ptr_u *)&g_1476d3818 = (void *)&g_1476d3800;
    *(ptr_u *)&g_1476d3cd8 = (void *)sub_145985cf0;
    *(ptr_u *)&g_1476d3ce0 = (void *)&g_1476d3cc8;
    *(ptr_u *)&g_1476d3820 = (void *)sub_145cbc1d0;
    *(ptr_u *)&g_1476d3828 = (void *)&g_1476d3810;
    *(ptr_u *)&g_1476d3ce8 = (void *)sub_145985f30;
    *(ptr_u *)&g_1476d3cf0 = (void *)&g_1476d3cd8;
    *(ptr_u *)&g_1476d3830 = (void *)sub_145cbc230;
    *(ptr_u *)&g_1476d3838 = (void *)&g_1476d3820;
    *(ptr_u *)&g_1476d3cf8 = (void *)sub_145985eb0;
    *(ptr_u *)&g_1476d3d00 = (void *)&g_1476d3ce8;
    *(ptr_u *)&g_1476d3840 = (void *)sub_145916b90;
    *(ptr_u *)&g_1476d3848 = (void *)&g_1476d3830;
    *(ptr_u *)&g_1476d3d08 = (void *)sub_145985e20;
    *(ptr_u *)&g_1476d3d10 = (void *)&g_1476d3cf8;
    *(ptr_u *)&g_1476d3850 = (void *)sub_145ac3830;
    *(ptr_u *)&g_1476d3858 = (void *)&g_1476d3840;
    *(ptr_u *)&g_1476d3d18 = (void *)sub_145985db0;
    *(ptr_u *)&g_1476d3d20 = (void *)&g_1476d3d08;
    *(ptr_u *)&g_1476d3860 = (void *)sub_145ac3900;
    *(ptr_u *)&g_1476d3868 = (void *)&g_1476d3850;
    *(ptr_u *)&g_1476d3d28 = (void *)sub_145985b10;
    *(ptr_u *)&g_1476d3d30 = (void *)&g_1476d3d18;
    *(ptr_u *)&g_1476d3870 = (void *)sub_145ac39d0;
    *(ptr_u *)&g_1476d3878 = (void *)&g_1476d3860;
    *(ptr_u *)&g_1476d3d38 = (void *)sub_145870fc0;
    *(ptr_u *)&g_1476d3d40 = (void *)&g_1476d3d28;
    *(ptr_u *)&g_1476d3880 = (void *)sub_14591a910;
    *(ptr_u *)&g_1476d3888 = (void *)&g_1476d3870;
    *(ptr_u *)&g_1476d3d50 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1476d3d70 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1476d3890 = (void *)sub_145ac3aa0;
    *(ptr_u *)&g_1476d3898 = (void *)&g_1476d3880;
    *(ptr_u *)&g_1476d3d90 = (void *)sub_145cbcc50;
    *(ptr_u *)&g_1476d3d98 = (void *)&g_1476d3d38;
    *(ptr_u *)&g_1476d38a0 = (void *)sub_1459971d0;
    *(ptr_u *)&g_1476d38a8 = (void *)&g_1476d3890;
    *(ptr_u *)&g_1476d3da0 = (void *)sub_145a83b60;
    *(ptr_u *)&g_1476d3da8 = (void *)&g_1476d3d90;
    *(ptr_u *)&g_1476d38b0 = (void *)sub_145ac3b70;
    *(ptr_u *)&g_1476d38b8 = (void *)&g_1476d38a0;
    *(ptr_u *)&g_1476d3db0 = (void *)sub_145a83bb0;
    *(ptr_u *)&g_1476d3db8 = (void *)&g_1476d3da0;
    *(ptr_u *)&g_1476d38c0 = (void *)sub_1459b92d0;
    *(ptr_u *)&g_1476d38c8 = (void *)&g_1476d38b0;
    *(ptr_u *)&g_1476d3dc0 = (void *)sub_145a83ab0;
    *(ptr_u *)&g_1476d3dc8 = (void *)&g_1476d3db0;
    *(ptr_u *)&g_1476d38d0 = (void *)sub_145cbc290;
    *(ptr_u *)&g_1476d38d8 = (void *)&g_1476d38c0;
    *(ptr_u *)&g_1476d3dd0 = (void *)sub_145ac3e60;
    *(ptr_u *)&g_1476d3dd8 = (void *)&g_1476d3dc0;
    *(ptr_u *)&g_1476d38e0 = (void *)sub_145cbc2f0;
    *(ptr_u *)&g_1476d38e8 = (void *)&g_1476d38d0;
    *(ptr_u *)&g_1476d3de0 = (void *)sub_145ac3de0;
    *(ptr_u *)&g_1476d3de8 = (void *)&g_1476d3dd0;
    *(ptr_u *)&g_1476d38f0 = (void *)sub_145cbc350;
    *(ptr_u *)&g_1476d38f8 = (void *)&g_1476d38e0;
    *(ptr_u *)&g_1476d3df0 = (void *)sub_145cbccc0;
    *(ptr_u *)&g_1476d3df8 = (void *)&g_1476d3de0;
    *(ptr_u *)&g_1476d3900 = (void *)sub_145a07ad0;
    *(ptr_u *)&g_1476d3908 = (void *)&g_1476d38f0;
    *(ptr_u *)&g_1476d3e00 = (void *)sub_145cbcd20;
    *(ptr_u *)&g_1476d3e08 = (void *)&g_1476d3df0;
    *(ptr_u *)&g_1476d3910 = (void *)sub_1459e2ac0;
    *(ptr_u *)&g_1476d3918 = (void *)&g_1476d3900;
    *(ptr_u *)&g_1476d3e10 = (void *)sub_145cbcd80;
    *(ptr_u *)&g_1476d3e18 = (void *)&g_1476d3e00;
    *(ptr_u *)&g_1476d3920 = (void *)sub_145b85370;
    *(ptr_u *)&g_1476d3928 = (void *)&g_1476d3910;
    *(ptr_u *)&g_1476d3e20 = (void *)sub_145cbcde0;
    *(ptr_u *)&g_1476d3e28 = (void *)&g_1476d3e10;
    *(ptr_u *)&g_1476d3930 = (void *)sub_145a44b80;
    *(ptr_u *)&g_1476d3938 = (void *)&g_1476d3920;
    *(ptr_u *)&g_1476d3e30 = (void *)sub_145cbce40;
    *(ptr_u *)&g_1476d3e38 = (void *)&g_1476d3e20;
    *(ptr_u *)&g_1476d3940 = (void *)sub_145ac3c40;
    *(ptr_u *)&g_1476d3948 = (void *)&g_1476d3930;
    *(ptr_u *)&g_1476d3e40 = (void *)sub_145cbcea0;
    *(ptr_u *)&g_1476d3e48 = (void *)&g_1476d3e30;
    *(ptr_u *)&g_1476d39c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3950 = (void *)sub_145cbc360;
    *(ptr_u *)&g_1476d3958 = (void *)&g_1476d3940;
    *(ptr_u *)&g_1476d3e50 = (void *)sub_145cbcf00;
    *(ptr_u *)&g_1476d3e58 = (void *)&g_1476d3e40;
    *(ptr_u *)&g_1476d39e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3a80 = (void *)&g_1476d3950;
    *(ptr_u *)&g_1476d3e70 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3ea0 = (void *)&g_1476d3e50;
    *(ptr_u *)&g_1476d3a00 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3a10 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3e80 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d3e90 = (void *)sub_140004380;
    *(ptr_u *)&g_1476d4550 = (void *)sub_1459e7180;
    *(ptr_u *)&g_1476d3a30 = (void *)sub_142643380;
    *(ptr_u *)&g_1476d3ea8 = (void *)sub_145ac3f30;
    *(ptr_u *)&g_1476d3eb0 = (void *)&g_1476d3e98;
    *(ptr_u *)&g_1476d3a50 = (void *)sub_1426433f0;
    *(ptr_u *)&g_1476d3eb8 = (void *)sub_145ac3eb0;
    *(ptr_u *)&g_1476d3ec0 = (void *)&g_1476d3ea8;
    *(ptr_u *)&g_1476d3ec8 = (void *)sub_145cbcfc0;
    *(ptr_u *)&g_1476d3ed0 = (void *)&g_1476d3eb8;
    *(ptr_u *)&g_1476d3ed8 = (void *)sub_145cbd020;
    *(ptr_u *)&g_1476d3ee0 = (void *)&g_1476d3ec8;
    *(ptr_u *)&g_1476d3ee8 = (void *)sub_145a83cb0;
    *(ptr_u *)&g_1476d3ef0 = (void *)&g_1476d3ed8;
    *(ptr_u *)&g_1476d3ef8 = (void *)sub_145a83d00;
    *(ptr_u *)&g_1476d3f00 = (void *)&g_1476d3ee8;
    *(ptr_u *)&g_1476d3f08 = (void *)sub_145a83c00;
    *(ptr_u *)&g_1476d3f10 = (void *)&g_1476d3ef8;
    *(ptr_u *)&g_1476d3f18 = (void *)sub_145cbd080;
    *(ptr_u *)&g_1476d3f20 = (void *)&g_1476d3f08;
    *(ptr_u *)&g_1476d3f28 = (void *)sub_145cbd140;
    *(ptr_u *)&g_1476d3f30 = (void *)&g_1476d3f18;
    *(ptr_u *)&g_1476d3f38 = (void *)sub_145cbd1a0;
    *(ptr_u *)&g_1476d3f40 = (void *)&g_1476d3f28;
    *(ptr_u *)&g_1476d3f48 = (void *)sub_145cbd200;
    *(ptr_u *)&g_1476d3f50 = (void *)&g_1476d3f38;
    *(ptr_u *)&g_1476d3f58 = (void *)sub_145b5a4b0;
    *(ptr_u *)&g_1476d3f60 = (void *)&g_1476d3f48;
    *(ptr_u *)&g_1476d3f68 = (void *)sub_145b5a3d0;
    *(ptr_u *)&g_1476d3f70 = (void *)&g_1476d3f58;
    *(ptr_u *)&g_1476d3f78 = (void *)sub_145cbd260;
    *(ptr_u *)&g_1476d3f80 = (void *)&g_1476d3f68;
    *(ptr_u *)&g_1476d3f88 = (void *)sub_145cbd2c0;
    *(ptr_u *)&g_1476d3f90 = (void *)&g_1476d3f78;
    *(ptr_u *)&g_1476d3f98 = (void *)sub_145cbd330;
    *(ptr_u *)&g_1476d3fa0 = (void *)&g_1476d3f88;
    *(ptr_u *)&g_1476d3fa8 = (void *)sub_145b19fe0;
    *(ptr_u *)&g_1476d3fb0 = (void *)&g_1476d3f98;
    *(ptr_u *)&g_1476d3fb8 = (void *)sub_145ac3f80;
    *(ptr_u *)&g_1476d3fc0 = (void *)&g_1476d3fa8;
    *(ptr_u *)&g_1476d3fc8 = (void *)sub_145ac4050;
    *(ptr_u *)&g_1476d3fd0 = (void *)&g_1476d3fb8;
    *(ptr_u *)&g_1476d3fd8 = (void *)sub_145ac4120;
    *(ptr_u *)&g_1476d3fe0 = (void *)&g_1476d3fc8;
    *(ptr_u *)&g_1476d3fe8 = (void *)sub_145b35930;
    *(ptr_u *)&g_1476d3ff0 = (void *)&g_1476d3fd8;
    *(ptr_u *)&g_1476d3ff8 = (void *)sub_145ac41f0;
    *(ptr_u *)&g_1476d4000 = (void *)&g_1476d3fe8;
    *(ptr_u *)&g_1476d4008 = (void *)sub_145ac42c0;
    *(ptr_u *)&g_1476d4010 = (void *)&g_1476d3ff8;
    *(ptr_u *)&g_1476d4018 = (void *)sub_145ac4390;
    *(ptr_u *)&g_1476d4020 = (void *)&g_1476d4008;
    *(ptr_u *)&g_1476d4028 = (void *)sub_145cbd390;
    *(ptr_u *)&g_1476d4030 = (void *)&g_1476d4018;
    *(ptr_u *)&g_1476d4038 = (void *)sub_145cbd3f0;
    *(ptr_u *)&g_1476d4040 = (void *)&g_1476d4028;
    *(ptr_u *)&g_1476d4048 = (void *)sub_145cbd450;
    *(ptr_u *)&g_1476d4050 = (void *)&g_1476d4038;
    *(ptr_u *)&g_1476d4058 = (void *)sub_145cbd4b0;
    *(ptr_u *)&g_1476d4060 = (void *)&g_1476d4048;
    *(ptr_u *)&g_1476d4068 = (void *)sub_145cbd510;
    *(ptr_u *)&g_1476d4070 = (void *)&g_1476d4058;
    *(ptr_u *)&g_1476d4078 = (void *)sub_145cbd570;
    *(ptr_u *)&g_1476d4080 = (void *)&g_1476d4068;
    *(ptr_u *)&g_1476d4088 = (void *)sub_145cbd5d0;
    *(ptr_u *)&g_1476d4090 = (void *)&g_1476d4078;
    *(ptr_u *)&g_1476d4098 = (void *)sub_145cbd630;
    *(ptr_u *)&g_1476d40a0 = (void *)&g_1476d4088;
    *(ptr_u *)&g_1476d40a8 = (void *)sub_145cbd690;
    *(ptr_u *)&g_1476d40b0 = (void *)&g_1476d4098;
    *(ptr_u *)&g_1476d40b8 = (void *)sub_145cbd6f0;
    *(ptr_u *)&g_1476d40c0 = (void *)&g_1476d40a8;
    *(ptr_u *)&g_1476d40c8 = (void *)sub_145cbd750;
    *(ptr_u *)&g_1476d40d0 = (void *)&g_1476d40b8;
    *(ptr_u *)&g_1476d40d8 = (void *)sub_145cbd7b0;
    *(ptr_u *)&g_1476d40e0 = (void *)&g_1476d40c8;
    *(ptr_u *)&g_1476d40e8 = (void *)sub_145a265a0;
    *(ptr_u *)&g_1476d40f0 = (void *)&g_1476d40d8;
    *(ptr_u *)&g_1476d40f8 = (void *)sub_145cbd810;
    *(ptr_u *)&g_1476d4100 = (void *)&g_1476d40e8;
    *(ptr_u *)&g_1476d4108 = (void *)sub_145cbd870;
    *(ptr_u *)&g_1476d4110 = (void *)&g_1476d40f8;
    *(ptr_u *)&g_1476d4118 = (void *)sub_145cbd8d0;
    *(ptr_u *)&g_1476d4120 = (void *)&g_1476d4108;
    *(ptr_u *)&g_1476d4128 = (void *)sub_145cbd930;
    *(ptr_u *)&g_1476d4130 = (void *)&g_1476d4118;
    *(ptr_u *)&g_1476d4138 = (void *)sub_145a44e40;
    *(ptr_u *)&g_1476d4140 = (void *)&g_1476d4128;
    *(ptr_u *)&g_1476d4148 = (void *)sub_145a44e90;
    *(ptr_u *)&g_1476d4150 = (void *)&g_1476d4138;
    *(ptr_u *)&g_1476d4158 = (void *)sub_145a44db0;
    *(ptr_u *)&g_1476d4160 = (void *)&g_1476d4148;
    *(ptr_u *)&g_1476d4168 = (void *)sub_145a44d30;
    *(ptr_u *)&g_1476d4170 = (void *)&g_1476d4158;
    *(ptr_u *)&g_1476d4178 = (void *)sub_145ac4460;
    *(ptr_u *)&g_1476d4180 = (void *)&g_1476d4168;
    *(ptr_u *)&g_1476d4188 = (void *)sub_145ac4530;
    *(ptr_u *)&g_1476d4190 = (void *)&g_1476d4178;
    *(ptr_u *)&g_1476d4198 = (void *)sub_145ac4600;
    *(ptr_u *)&g_1476d41a0 = (void *)&g_1476d4188;
    *(ptr_u *)&g_1476d41a8 = (void *)sub_145cbd990;
    *(ptr_u *)&g_1476d41b0 = (void *)&g_1476d4198;
    *(ptr_u *)&g_1476d41b8 = (void *)sub_145ac46d0;
    *(ptr_u *)&g_1476d41c0 = (void *)&g_1476d41a8;
    *(ptr_u *)&g_1476d41c8 = (void *)sub_145cbd9f0;
    *(ptr_u *)&g_1476d41d0 = (void *)&g_1476d41b8;
    *(ptr_u *)&g_1476d41d8 = (void *)sub_145cbda50;
    *(ptr_u *)&g_1476d41e0 = (void *)&g_1476d41c8;
    *(ptr_u *)&g_1476d41e8 = (void *)sub_145cbdab0;
    *(ptr_u *)&g_1476d41f0 = (void *)&g_1476d41d8;
    *(ptr_u *)&g_1476d41f8 = (void *)sub_145a39180;
    *(ptr_u *)&g_1476d4200 = (void *)&g_1476d41e8;
    *(ptr_u *)&g_1476d4208 = (void *)sub_145a003f0;
    *(ptr_u *)&g_1476d4210 = (void *)&g_1476d41f8;
    *(ptr_u *)&g_1476d4220 = (void *)sub_145cbdb10;
    *(ptr_u *)&g_1476d4228 = (void *)&g_1476d4208;
    *(ptr_u *)&g_1476d4230 = (void *)sub_145cbdb20;
    *(ptr_u *)&g_1476d4238 = (void *)&g_1476d4220;
    *(ptr_u *)&g_1476d4240 = (void *)sub_145cbdb30;
    *(ptr_u *)&g_1476d4248 = (void *)&g_1476d4230;
    *(ptr_u *)&g_1476d4250 = (void *)sub_145cbdb40;
    *(ptr_u *)&g_1476d4258 = (void *)&g_1476d4240;
    *(ptr_u *)&g_1476d4260 = (void *)sub_145cbdb50;
    *(ptr_u *)&g_1476d4268 = (void *)&g_1476d4250;
    *(ptr_u *)&g_1476d4270 = (void *)sub_145cbdbb0;
    *(ptr_u *)&g_1476d4278 = (void *)&g_1476d4260;
    *(ptr_u *)&g_1476d4280 = (void *)sub_145cbdc10;
    *(ptr_u *)&g_1476d4288 = (void *)&g_1476d4270;
    *(ptr_u *)&g_1476d4290 = (void *)sub_145cbdc70;
    *(ptr_u *)&g_1476d4298 = (void *)&g_1476d4280;
    *(ptr_u *)&g_1476d42a0 = (void *)sub_145a45040;
    *(ptr_u *)&g_1476d42a8 = (void *)&g_1476d4290;
    *(ptr_u *)&g_1476d42b0 = (void *)sub_145a44fd0;
    *(ptr_u *)&g_1476d42b8 = (void *)&g_1476d42a0;
    *(ptr_u *)&g_1476d42c0 = (void *)sub_145a44f80;
    *(ptr_u *)&g_1476d42c8 = (void *)&g_1476d42b0;
    *(ptr_u *)&g_1476d42d0 = (void *)sub_145a44ee0;
    *(ptr_u *)&g_1476d42d8 = (void *)&g_1476d42c0;
    *(ptr_u *)&g_1476d42e0 = (void *)sub_145cbdcd0;
    *(ptr_u *)&g_1476d42e8 = (void *)&g_1476d42d0;
    *(ptr_u *)&g_1476d42f0 = (void *)sub_145cbdd30;
    *(ptr_u *)&g_1476d42f8 = (void *)&g_1476d42e0;
    *(ptr_u *)&g_1476d4300 = (void *)sub_145cbdd90;
    *(ptr_u *)&g_1476d4308 = (void *)&g_1476d42f0;
    *(ptr_u *)&g_1476d4310 = (void *)sub_145cbddf0;
    *(ptr_u *)&g_1476d4318 = (void *)&g_1476d4300;
    *(ptr_u *)&g_1476d4320 = (void *)sub_145cbde50;
    *(ptr_u *)&g_1476d4328 = (void *)&g_1476d4310;
    *(ptr_u *)&g_1476d4330 = (void *)sub_145cbdeb0;
    *(ptr_u *)&g_1476d4338 = (void *)&g_1476d4320;
    *(ptr_u *)&g_1476d4340 = (void *)sub_145cbdf10;
    *(ptr_u *)&g_1476d4348 = (void *)&g_1476d4330;
    *(ptr_u *)&g_1476d4350 = (void *)sub_145cbdf70;
    *(ptr_u *)&g_1476d4358 = (void *)&g_1476d4340;
    *(ptr_u *)&g_1476d4360 = (void *)sub_145cbdfd0;
    *(ptr_u *)&g_1476d4368 = (void *)&g_1476d4350;
    *(ptr_u *)&g_1476d4370 = (void *)sub_145cbe030;
    *(ptr_u *)&g_1476d4378 = (void *)&g_1476d4360;
    *(ptr_u *)&g_1476d4380 = (void *)sub_145cbe090;
    *(ptr_u *)&g_1476d4388 = (void *)&g_1476d4370;
    *(ptr_u *)&g_1476d4390 = (void *)sub_145cbe0f0;
    *(ptr_u *)&g_1476d4398 = (void *)&g_1476d4380;
    *(ptr_u *)&g_1476d43a0 = (void *)sub_145cbe150;
    *(ptr_u *)&g_1476d43a8 = (void *)&g_1476d4390;
    *(ptr_u *)&g_1476d43b0 = (void *)sub_145cbe1b0;
    *(ptr_u *)&g_1476d43b8 = (void *)&g_1476d43a0;
    *(ptr_u *)&g_1476d43c0 = (void *)sub_145cbe210;
    *(ptr_u *)&g_1476d43c8 = (void *)&g_1476d43b0;
    *(ptr_u *)&g_1476d43d0 = (void *)sub_145cbe270;
    *(ptr_u *)&g_1476d43d8 = (void *)&g_1476d43c0;
    *(ptr_u *)&g_1476d43e0 = (void *)sub_1458c41a0;
    *(ptr_u *)&g_1476d43e8 = (void *)&g_1476d43d0;
    *(ptr_u *)&g_1476d43f0 = (void *)sub_145987590;
    *(ptr_u *)&g_1476d43f8 = (void *)&g_1476d43e0;
    *(ptr_u *)&g_1476d4400 = (void *)sub_145cbe2d0;
    *(ptr_u *)&g_1476d4408 = (void *)&g_1476d43f0;
    *(ptr_u *)&g_1476d4410 = (void *)sub_145cbe330;
    *(ptr_u *)&g_1476d4418 = (void *)&g_1476d4400;
    *(ptr_u *)&g_1476d4420 = (void *)sub_145cbe390;
    *(ptr_u *)&g_1476d4428 = (void *)&g_1476d4410;
    *(ptr_u *)&g_1476d4430 = (void *)sub_145cbe3f0;
    *(ptr_u *)&g_1476d4438 = (void *)&g_1476d4420;
    *(ptr_u *)&g_1476d4440 = (void *)sub_145cbe450;
    *(ptr_u *)&g_1476d4448 = (void *)&g_1476d4430;
    *(ptr_u *)&g_1476d4450 = (void *)sub_145cbe4b0;
    *(ptr_u *)&g_1476d4458 = (void *)&g_1476d4440;
    *(ptr_u *)&g_1476d4460 = (void *)sub_145bb0360;
    *(ptr_u *)&g_1476d4468 = (void *)&g_1476d4450;
    *(ptr_u *)&g_1476d4470 = (void *)sub_145b31be0;
    *(ptr_u *)&g_1476d4478 = (void *)&g_1476d4460;
    *(ptr_u *)&g_1476d4480 = (void *)sub_145a41d80;
    *(ptr_u *)&g_1476d4488 = (void *)&g_1476d4470;
    *(ptr_u *)&g_1476d4490 = (void *)sub_145a41dd0;
    *(ptr_u *)&g_1476d4498 = (void *)&g_1476d4480;
    *(ptr_u *)&g_1476d44a0 = (void *)sub_145a41e20;
    *(ptr_u *)&g_1476d44a8 = (void *)&g_1476d4490;
    *(ptr_u *)&g_1476d44b0 = (void *)sub_145a41cc0;
    *(ptr_u *)&g_1476d44b8 = (void *)&g_1476d44a0;
    *(ptr_u *)&g_1476d44c0 = (void *)sub_145cbe510;
    *(ptr_u *)&g_1476d44c8 = (void *)&g_1476d44b0;
    *(ptr_u *)&g_1476d44d0 = (void *)sub_145cbe570;
    *(ptr_u *)&g_1476d44d8 = (void *)&g_1476d44c0;
    *(ptr_u *)&g_1476d44e0 = (void *)sub_145cbe5d0;
    *(ptr_u *)&g_1476d44e8 = (void *)&g_1476d44d0;
    *(ptr_u *)&g_1476d44f0 = (void *)sub_145942a30;
    *(ptr_u *)&g_1476d44f8 = (void *)&g_1476d44e0;
    *(ptr_u *)&g_1476d4500 = (void *)sub_145942990;
    *(ptr_u *)&g_1476d4508 = (void *)&g_1476d44f0;
    *(ptr_u *)&g_1476d4510 = (void *)sub_145a6bf20;
    *(ptr_u *)&g_1476d4518 = (void *)&g_1476d4500;
    *(ptr_u *)&g_1476d4520 = (void *)sub_145a6bf70;
    *(ptr_u *)&g_1476d4528 = (void *)&g_1476d4510;
    *(ptr_u *)&g_1476d4530 = (void *)sub_145cbe630;
    *(ptr_u *)&g_1476d4538 = (void *)&g_1476d4520;
    *(ptr_u *)&g_1476d4540 = (void *)sub_145a6be80;
    *(ptr_u *)&g_1476d4548 = (void *)&g_1476d4530;
    *(ptr_u *)&g_1476d4558 = (void *)&g_1476d4540;
    *(ptr_u *)&g_1476d4560 = (void *)sub_1459e70f0;
    *(ptr_u *)&g_1476d4568 = (void *)&g_1476d4550;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476d4560;
    return (uint64_t)&g_1476d4560;
}
