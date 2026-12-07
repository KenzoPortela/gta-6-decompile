#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d66c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de60.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a60.h"
#include "americas/src/sub_story/game/peds/peds_141743390.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141a74ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/system/system_141e182a0.h"
#include "americas/src/sub_story/game/system/system_141e205b0.h"
#include "americas/src/sub_story/game/camera/camera_14362fb10.h"
#include "americas/src/sub_story/game/camera/camera_14362fb20.h"
#include "americas/src/sub_story/game/camera/camera_14362fc50.h"
#include "americas/src/sub_story/game/camera/camera_14362fca0.h"
#include "americas/src/sub_story/game/camera/camera_14362fcf0.h"
#include "americas/src/sub_story/game/camera/camera_14362fdf0.h"
#include "americas/src/sub_story/game/camera/camera_14362fef0.h"
#include "americas/src/sub_story/game/camera/camera_1436300f0.h"
#include "americas/src/sub_story/game/peds/peds_143644f10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfb60.h"
#include "americas/src/sub_story/game/audio/audio_145816740.h"
#include "americas/src/sub_story/game/audio/audio_1458167c0.h"
#include "americas/src/sub_story/game/audio/audio_145816880.h"
#include "americas/src/sub_story/game/audio/audio_14581cea0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"
#include "americas/src/sub_story/game/audio/audio_14581f710.h"
#include "americas/src/sub_story/game/audio/audio_14581f770.h"
#include "americas/src/sub_story/game/text/text_14582a460.h"
#include "americas/src/sub_story/game/text/text_14582a4d0.h"
#include "americas/src/sub_story/game/network/network_14583c0e0.h"
#include "americas/src/sub_story/game/network/network_14583c140.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e340.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a530.h"
#include "americas/src/sub_story/game/scene/scene_145856ae0.h"
#include "americas/src/sub_story/game/scene/scene_145856b40.h"
#include "americas/src/sub_story/game/scene/scene_145857190.h"
#include "americas/src/sub_story/game/scene/scene_145857200.h"
#include "americas/src/sub_story/game/network/network_145865870.h"
#include "americas/src/sub_story/game/network/network_145865900.h"
#include "americas/src/sub_story/game/streaming/streaming_1458748c0.h"
#include "americas/src/sub_story/game/network/network_14587d010.h"
#include "americas/src/sub_story/game/network/network_14587d390.h"
#include "americas/src/sub_story/game/camera/camera_145886810.h"
#include "americas/src/sub_story/game/camera/camera_145886870.h"
#include "americas/src/sub_story/game/camera/camera_1458868a0.h"
#include "americas/src/sub_story/game/camera/camera_145886900.h"
#include "americas/src/sub_story/game/camera/camera_145886930.h"
#include "americas/src/sub_story/game/camera/camera_145886990.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ecf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ed60.h"
#include "americas/src/sub_story/game/network/network_145895730.h"
#include "americas/src/sub_story/game/network/network_145895790.h"
#include "americas/src/sub_story/game/network/network_1458a3810.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a38e0.h"
#include "americas/src/sub_story/game/network/network_1458a8980.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a89e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aaa50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac740.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac820.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac880.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac8e0.h"
#include "americas/src/sub_story/game/audio/audio_1458bcaf0.h"
#include "americas/src/sub_story/game/audio/audio_1458bcb50.h"
#include "americas/src/sub_story/game/audio/audio_1458bee20.h"
#include "americas/src/sub_story/game/peds/peds_1458c2a20.h"
#include "americas/src/sub_story/game/text/text_1458d0ed0.h"
#include "americas/src/sub_story/game/text/text_1458d0f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d78e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d8db0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d8e20.h"
#include "americas/src/sub_story/game/network/network_1458dd700.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dd760.h"
#include "americas/src/sub_story/game/network/network_1458dd7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/network/network_145902cd0.h"
#include "americas/src/sub_story/game/network/network_1459067d0.h"
#include "americas/src/sub_story/game/task/ai_145924020.h"
#include "americas/src/sub_story/game/task/ai_145924160.h"
#include "americas/src/sub_story/game/task/ai_14592cf40.h"
#include "americas/src/sub_story/game/animation/animation_145942c80.h"
#include "americas/src/sub_story/game/animation/animation_145942d20.h"
#include "americas/src/sub_story/game/animation/animation_145942dc0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_145996f70.h"
#include "americas/src/sub_story/game/script/script_1459b25d0.h"
#include "americas/src/sub_story/game/script/script_1459b3c40.h"
#include "americas/src/sub_story/game/network/network_1459ba880.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb9d0.h"
#include "americas/src/sub_story/game/scene/scene_145a103a0.h"
#include "americas/src/sub_story/game/peds/peds_145a23880.h"
#include "americas/src/sub_story/game/scene/scene_145a36350.h"
#include "americas/src/sub_story/game/renderer/renderer_145a479b0.h"
#include "americas/src/sub_story/game/peds/peds_145a788c0.h"
#include "americas/src/sub_story/game/text/text_145a82220.h"
#include "americas/src/sub_story/game/text/text_145a83570.h"
#include "americas/src/sub_story/game/animation/animation_145a85860.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8fc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98fa0.h"
#include "americas/src/sub_story/game/network/network_145ac21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00520.h"
#include "americas/src/sub_story/game/physics/physics_145b14ee0.h"
#include "americas/src/sub_story/game/physics/physics_145b14fd0.h"
#include "americas/src/sub_story/game/physics/physics_145b150c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b151b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d210.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1df70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e070.h"
#include "americas/src/sub_story/game/system/system_145d6a0d0.h"
#include "americas/src/sub_story/game/system/system_145d6a130.h"
#include "americas/src/sub_story/game/system/system_145d6a190.h"
#include "americas/src/sub_story/game/system/system_145d6a1a0.h"
#include "americas/src/sub_story/game/system/system_145d6a1b0.h"
#include "americas/src/sub_story/game/system/system_145d6a210.h"
#include "americas/src/sub_story/game/system/system_145d6a270.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6a280.h"
#include "americas/src/sub_story/game/system/system_145d6a2e0.h"
#include "americas/src/sub_story/game/system/system_145d6a2f0.h"
#include "americas/src/sub_story/game/system/system_145d6a300.h"
#include "americas/src/sub_story/game/system/system_145d6a360.h"
#include "americas/src/sub_story/game/system/system_145d6a3c0.h"
#include "americas/src/sub_story/game/system/system_145d6a420.h"
#include "americas/src/sub_story/game/system/system_145d6a480.h"
#include "americas/src/sub_story/game/system/system_145d6a4e0.h"
#include "americas/src/sub_story/game/system/system_145d6a540.h"
#include "americas/src/sub_story/game/system/system_145d6a5a0.h"
#include "americas/src/sub_story/game/system/system_145d6a600.h"
#include "americas/src/sub_story/game/peds/peds_145d6a660.h"
#include "americas/src/sub_story/game/system/system_145d6a6d0.h"
#include "americas/src/sub_story/game/system/system_145d6a730.h"
#include "americas/src/sub_story/game/system/system_145d6a790.h"
#include "americas/src/sub_story/game/system/system_145d6a860.h"
#include "americas/src/sub_story/game/system/system_145d6a8d0.h"
#include "americas/src/sub_story/game/peds/peds_145d6a930.h"
#include "americas/src/sub_story/game/network/network_145d6a9b0.h"
#include "americas/src/sub_story/game/network/network_145d6aa30.h"
#include "americas/src/sub_story/game/network/network_145d6aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ad10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6add0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ae90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6af50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b010.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b070.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b130.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b190.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b250.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b310.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b370.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b430.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b490.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b550.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b680.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b740.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6b810.h"
#include "americas/src/sub_story/game/audio/audio_145d6b820.h"
#include "americas/src/sub_story/game/audio/audio_145d6b880.h"
#include "americas/src/sub_story/game/audio/audio_145d6b8f0.h"
#include "americas/src/sub_story/game/audio/audio_145d6b980.h"
#include "americas/src/sub_story/game/audio/audio_145d6b9e0.h"
#include "americas/src/sub_story/game/audio/audio_145d6ba30.h"
#include "americas/src/sub_story/game/audio/audio_145d6ba90.h"
#include "americas/src/sub_story/game/audio/audio_145d6baa0.h"
#include "americas/src/sub_story/game/audio/audio_145d6bb00.h"
#include "americas/src/sub_story/game/audio/audio_145d6bb70.h"
#include "americas/src/sub_story/game/audio/audio_145d6bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145d6bc30.h"
#include "americas/src/sub_story/game/audio/audio_145d6bc90.h"
#include "americas/src/sub_story/game/audio/audio_145d6bcf0.h"
#include "americas/src/sub_story/game/audio/audio_145d6bd50.h"
#include "americas/src/sub_story/game/audio/audio_145d6bdb0.h"
#include "americas/src/sub_story/game/audio/audio_145d6be10.h"
#include "americas/src/sub_story/game/audio/audio_145d6be70.h"
#include "americas/src/sub_story/game/audio/audio_145d6bed0.h"
#include "americas/src/sub_story/game/audio/audio_145d6bf30.h"
#include "americas/src/sub_story/game/audio/audio_145d6bf90.h"
#include "americas/src/sub_story/game/audio/audio_145d6bff0.h"
#include "americas/src/sub_story/game/audio/audio_145d6c050.h"
#include "americas/src/sub_story/game/audio/audio_145d6c0b0.h"
#include "americas/src/sub_story/game/audio/audio_145d6c110.h"
#include "americas/src/sub_story/game/audio/audio_145d6c170.h"
#include "americas/src/sub_story/game/audio/audio_145d6c1d0.h"
#include "americas/src/sub_story/game/audio/audio_145d6c240.h"
#include "americas/src/sub_story/game/audio/audio_145d6c2a0.h"
#include "americas/src/sub_story/game/audio/audio_145d6c300.h"
#include "americas/src/sub_story/game/audio/audio_145d6c370.h"
#include "americas/src/sub_story/game/audio/audio_145d6c3e0.h"
#include "americas/src/sub_story/game/audio/audio_145d6c460.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c560.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c640.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c650.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c710.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c780.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c790.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6c860.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6c870.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6c930.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6c990.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6c9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ca50.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cb10.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cb70.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cc40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cd40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cda0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6ce20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6ce80.h"
#include "americas/src/sub_story/game/camera/camera_145d6ce90.h"
#include "americas/src/sub_story/game/camera/camera_145d6cef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6cf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6cfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d6d380.h"
#include "americas/src/sub_story/game/audio/audio_145d6d3e0.h"
#include "americas/src/sub_story/game/audio/audio_145d6d440.h"
#include "americas/src/sub_story/game/audio/audio_145d6d4a0.h"
#include "americas/src/sub_story/game/audio/audio_145d6d500.h"
#include "americas/src/sub_story/game/audio/audio_145d6d560.h"
#include "americas/src/sub_story/game/audio/audio_145d6d5c0.h"
#include "americas/src/sub_story/game/audio/audio_145d6d620.h"
#include "americas/src/sub_story/game/scene/scene_145d6d680.h"
#include "americas/src/sub_story/game/scene/scene_145d6d6e0.h"
#include "americas/src/sub_story/game/scene/scene_145d6d740.h"
#include "americas/src/sub_story/game/scene/scene_145d6d7a0.h"
#include "americas/src/sub_story/game/scene/scene_145d6d800.h"
#include "americas/src/sub_story/game/camera/camera_145d6d860.h"
#include "americas/src/sub_story/game/camera/camera_145d6d8c0.h"
#include "americas/src/sub_story/game/audio/audio_145d6d920.h"
#include "americas/src/sub_story/game/camera/camera_145d6d980.h"
#include "americas/src/sub_story/game/camera/camera_145d6d9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6da40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6db50.h"
#include "americas/src/sub_story/game/streaming/streaming_145d6dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6de10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6de20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6de90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6def0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6df70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6dfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e030.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e090.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e210.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e270.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e330.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e410.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e470.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6e4e0.h"
#include "americas/src/sub_story/game/audio/audio_145d6e540.h"
#include "americas/src/sub_story/game/audio/audio_145d6e5a0.h"
#include "americas/src/sub_story/game/audio/audio_145d6e5b0.h"
#include "americas/src/sub_story/game/audio/audio_145d6e620.h"
#include "americas/src/sub_story/game/audio/audio_145d6e680.h"
#include "americas/src/sub_story/game/audio/audio_145d6e690.h"
#include "americas/src/sub_story/game/audio/audio_145d6e6f0.h"
#include "americas/src/sub_story/game/audio/audio_145d6e730.h"
#include "americas/src/sub_story/game/audio/audio_145d6e7c0.h"
#include "americas/src/sub_story/game/audio/audio_145d6e840.h"
#include "americas/src/sub_story/game/audio/audio_145d6e8d0.h"
#include "americas/src/sub_story/game/audio/audio_145d6e940.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6e9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6ea10.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6ea70.h"
#include "americas/src/sub_story/game/frontend/frontend_145d6ead0.h"

uint64_t sub_145d66c20(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint32_u *)&g_148efa140 = 0xfffffff;
    atexit(sub_14362fb10);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efa160 = (void *)sub_141647d40;
    *(ptr_u *)&g_148efa170 = (void *)sub_145d6a0d0;
    *(ptr_u *)&g_148efa180 = (void *)sub_14584a540;
    *(ptr_u *)&g_148efa178 = (void *)&g_148efa160;
    *(ptr_u *)&g_148efa190 = (void *)sub_145d6a130;
    *(ptr_u *)&g_148efa1a0 = (void *)sub_145d6a190;
    *(ptr_u *)&g_148efa198 = (void *)&g_148efa180;
    *(ptr_u *)&g_148efa1b0 = (void *)sub_145a788c0;
    *(ptr_u *)&g_148efa1c0 = (void *)sub_145d6a1a0;
    *(uint64_u *)&g_148efa168 = v1;
    *(ptr_u *)&g_148efa1b8 = (void *)&g_148efa1a0;
    *(ptr_u *)&g_148efa1d0 = (void *)sub_145d6a1b0;
    *(ptr_u *)&g_148efa1e0 = (void *)sub_145d6a210;
    *(ptr_u *)&g_148efa188 = (void *)&g_148efa170;
    *(ptr_u *)&g_148efa1d8 = (void *)&g_148efa1c0;
    *(ptr_u *)&g_148efa1f0 = (void *)sub_145d6a270;
    *(ptr_u *)&g_148efa200 = (void *)sub_145d6a280;
    *(ptr_u *)&g_148efa1a8 = (void *)&g_148efa190;
    *(ptr_u *)&g_148efa1f8 = (void *)&g_148efa1e0;
    *(ptr_u *)&g_148efa210 = (void *)sub_145a789b0;
    *(ptr_u *)&g_148efa220 = (void *)sub_145a78940;
    *(ptr_u *)&g_148efa1c8 = (void *)&g_148efa1b0;
    *(ptr_u *)&g_148efa218 = (void *)&g_148efa200;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efa220;
    *(ptr_u *)&g_148efa1e8 = (void *)&g_148efa1d0;
    *(ptr_u *)&g_148efa208 = (void *)&g_148efa1f0;
    *(ptr_u *)&g_148efa228 = (void *)&g_148efa210;
    *(uint64_u *)&g_148efa238 = 127;
    *(uint64_u *)&g_148efa230 = 0xffffffff00000000;
    *(ptr_u *)&g_148efa268 = (void *)sub_1459ba880;
    *(uint64_u *)&g_148efa378 = 0;
    *(ptr_u *)&g_148efa288 = (void *)sub_145d6a300;
    *(uint64_u *)&g_148efa4d8 = 0;
    *(uint64_u *)&g_148efa518 = 0;
    *(uint64_u *)&g_148efa4c8 = 0;
    *(ptr_u *)&g_148efa4e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa520 = (void *)sub_140004380;
    *(uint64_u *)&g_148efa4e8 = 0;
    *(uint64_u *)&g_148efa528 = 0;
    *(uint64_u *)&g_148efa368 = 0;
    *(uint64_u *)&g_148efa558 = 0;
    *(uint64_u *)&g_148efa7f8 = 0;
    *(uint64_u *)&g_148efa960 = 0;
    *(uint64_u *)&g_148efa9c0 = 0;
    *(uint64_u *)&g_148efa9d0 = 0;
    *(ptr_u *)&g_148efa810 = (void *)sub_1415c2fe0;
    *(uint64_u *)&g_148efaaf8 = 0;
    *(uint64_u *)&g_148efab08 = 0;
    *(uint64_u *)&g_148efac20 = 0;
    *(uint64_u *)&g_148efac40 = 0;
    *(uint64_u *)&g_148efac30 = 0;
    *(uint64_u *)&g_148efac60 = 0;
    *(uint64_u *)&g_148efac50 = 0;
    *(uint64_u *)&g_148efac80 = 0;
    *(uint64_u *)&g_148efad98 = 0;
    *(uint64_u *)&g_148efadf0 = 0;
    *(uint64_u *)&g_148efae00 = 0;
    *(uint64_u *)&g_148efae10 = 0;
    *(uint64_u *)&g_148efaed8 = 0;
    *(uint64_u *)&g_148efa950 = 0;
    *(uint64_u *)&g_148efaec8 = 0;
    *(uint64_u *)&g_148efaf80 = 0;
    *(uint64_u *)&g_148efaf90 = 0;
    *(uint64_u *)&g_148efb130 = 0;
    *(uint64_u *)&g_148efb148 = 0;
    *(uint64_u *)&g_148efb158 = 0;
    *(uint64_u *)&g_148efb1e0 = 0;
    *(uint64_u *)&g_148efb2e0 = 0;
    *(uint64_u *)&g_148efb378 = 0;
    *(uint64_u *)&g_148efa508 = 0;
    *(uint64_u *)&g_148efa548 = 0;
    *(uint64_u *)&g_148efa4f8 = 0;
    *(ptr_u *)&g_148efa510 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa550 = (void *)sub_140004380;
    *(uint64_u *)&g_148efa538 = 0;
    *(uint32_u *)&g_148efa240 = 0;
    *(uint64_u *)&g_148efa348 = 0;
    *(uint64_u *)&g_148efa358 = 0;
    *(uint64_u *)&g_148efa4b8 = 0;
    *(uint64_u *)&g_148efa7e8 = 0;
    *(uint64_u *)&g_148efa970 = 0;
    *(uint64_u *)&g_148efa980 = 0;
    *(uint64_u *)&g_148efa990 = 0;
    *(uint64_u *)&g_148efa9a0 = 0;
    *(uint64_u *)&g_148efa9b0 = 0;
    *(uint64_u *)&g_148efaac0 = 0;
    *(uint64_u *)&g_148efaad0 = 0;
    *(uint64_u *)&g_148efaae8 = 0;
    *(uint64_u *)&g_148efabe0 = 0;
    *(uint64_u *)&g_148efabf0 = 0;
    *(uint64_u *)&g_148efaeb8 = 0;
    *(uint64_u *)&g_148efaee8 = 0;
    *(uint64_u *)&g_148efafa0 = 0;
    *(uint64_u *)&g_148efb1f8 = 0;
    *(uint64_u *)&g_148efb208 = 0;
    *(uint64_u *)&g_148efb218 = 0;
    *(uint64_u *)&g_148efb228 = 0;
    *(uint64_u *)&g_148efb2a0 = 0;
    *(uint64_u *)&g_148efb2b0 = 0;
    *(uint64_u *)&g_148efb2c0 = 0;
    *(uint64_u *)&g_148efb2d0 = 0;
    *(uint64_u *)&g_148efb518 = 0;
    *(uint64_u *)&g_148efb528 = 0;
    *(uint32_u *)&g_148efa24c = 1000;
    *(ptr_u *)&g_148efa350 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa360 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa4c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa7f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa978 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa988 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa998 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa9a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa9b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaac8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaad8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaaf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efabe8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efabf8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efaec0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaef0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efafa8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb200 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efb210 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efb220 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efb230 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efb2a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efb2b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efb2c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efb2d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efb520 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efb530 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efa278 = (void *)sub_145d6a2f0;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efa258 = (void *)sub_145d6a2e0;
    *(ptr_u *)&g_148efa298 = (void *)sub_145d6a360;
    *(ptr_u *)&g_148efa570 = (void *)sub_1410c5070;
    *(ptr_u *)&g_148efa820 = (void *)sub_145a99010;
    *(ptr_u *)&g_148efa2a8 = (void *)sub_145d6a3c0;
    *(ptr_u *)&g_148efa270 = (void *)&g_148efa258;
    *(ptr_u *)&g_148efa2c8 = (void *)sub_145d6a480;
    *(ptr_u *)&g_148efa5a0 = (void *)sub_145b1dff0;
    *(ptr_u *)&g_148efa850 = (void *)sub_145d6b620;
    *(ptr_u *)&g_148efa2b8 = (void *)sub_145d6a420;
    *(ptr_u *)&g_148efa290 = (void *)&g_148efa278;
    *(ptr_u *)&g_148efa2d8 = (void *)sub_145d6a4e0;
    *(ptr_u *)&g_148efa5b0 = (void *)sub_145b1df70;
    *(ptr_u *)&g_148efa860 = (void *)sub_14583c0e0;
    *(ptr_u *)&g_148efa2e8 = (void *)sub_145d6a540;
    *(ptr_u *)&g_148efa2b0 = (void *)&g_148efa298;
    *(ptr_u *)&g_148efa308 = (void *)sub_145d6a600;
    *(ptr_u *)&g_148efa5e0 = (void *)sub_145d6a9b0;
    *(ptr_u *)&g_148efa8a0 = (void *)sub_145a36440;
    *(ptr_u *)&g_148efa2f8 = (void *)sub_145d6a5a0;
    *(uint64_u *)&g_148efa260 = v2;
    *(ptr_u *)&g_148efa2d0 = (void *)&g_148efa2b8;
    *(ptr_u *)&g_148efa318 = (void *)sub_145d6a660;
    *(ptr_u *)&g_148efa5f0 = (void *)sub_145d6aa30;
    *(ptr_u *)&g_148efa958 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa328 = (void *)sub_145d6a6d0;
    *(ptr_u *)&g_148efa280 = (void *)&g_148efa268;
    *(ptr_u *)&g_148efa2f0 = (void *)&g_148efa2d8;
    *(ptr_u *)&g_148efa370 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa620 = (void *)sub_1458ac740;
    *(ptr_u *)&g_148efaf08 = (void *)sub_1459ebac0;
    *(ptr_u *)&g_148efa338 = (void *)sub_145d6a730;
    *(ptr_u *)&g_148efa2a0 = (void *)&g_148efa288;
    *(ptr_u *)&g_148efa310 = (void *)&g_148efa2f8;
    *(ptr_u *)&g_148efa388 = (void *)sub_1411ffa90;
    *(ptr_u *)&g_148efa630 = (void *)sub_145d6ab30;
    *(ptr_u *)&g_148efaf38 = (void *)sub_1459eba60;
    *(ptr_u *)&g_148efa380 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa2c0 = (void *)&g_148efa2a8;
    *(ptr_u *)&g_148efa330 = (void *)&g_148efa318;
    *(ptr_u *)&g_148efa398 = (void *)sub_145a83670;
    *(ptr_u *)&g_148efa660 = (void *)sub_145d6ac50;
    *(ptr_u *)&g_148efaf48 = (void *)sub_1459eb9d0;
    *(ptr_u *)&g_148efa3a8 = (void *)sub_145a835f0;
    *(ptr_u *)&g_148efa2e0 = (void *)&g_148efa2c8;
    *(ptr_u *)&g_148efa390 = (void *)&g_148efa338;
    *(ptr_u *)&g_148efa3c8 = (void *)sub_145b14f60;
    *(ptr_u *)&g_148efa670 = (void *)sub_145d6acb0;
    *(ptr_u *)&g_148efa3b8 = (void *)sub_145a83570;
    *(ptr_u *)&g_148efa300 = (void *)&g_148efa2e8;
    *(ptr_u *)&g_148efa3b0 = (void *)&g_148efa398;
    *(ptr_u *)&g_148efa3d8 = (void *)sub_145b14ee0;
    *(ptr_u *)&g_148efa6a0 = (void *)sub_145d6add0;
    *(ptr_u *)&g_148efa3f8 = (void *)sub_1458ec640;
    *(ptr_u *)&g_148efa320 = (void *)&g_148efa308;
    *(ptr_u *)&g_148efa3d0 = (void *)&g_148efa3b8;
    *(ptr_u *)&g_148efa418 = (void *)sub_14582a4e0;
    *(ptr_u *)&g_148efa6b0 = (void *)sub_145d6ae30;
    *(ptr_u *)&g_148efa408 = (void *)sub_145d6a790;
    *(ptr_u *)&g_148efa340 = (void *)&g_148efa328;
    *(ptr_u *)&g_148efa400 = (void *)&g_148efa3d8;
    *(ptr_u *)&g_148efa428 = (void *)sub_145d6a7a0;
    *(ptr_u *)&g_148efa6e0 = (void *)sub_145d6af50;
    *(ptr_u *)&g_148efa438 = (void *)sub_1458ec690;
    *(ptr_u *)&g_148efa3a0 = (void *)&g_148efa388;
    *(ptr_u *)&g_148efa420 = (void *)&g_148efa408;
    *(ptr_u *)&g_148efa458 = (void *)sub_145d6a7c0;
    *(ptr_u *)&g_148efa6f0 = (void *)sub_145d6afb0;
    *(ptr_u *)&g_148efa448 = (void *)sub_145d6a7b0;
    *(ptr_u *)&g_148efa3c0 = (void *)&g_148efa3a8;
    *(ptr_u *)&g_148efa440 = (void *)&g_148efa428;
    *(ptr_u *)&g_148efa468 = (void *)sub_145d6a7d0;
    *(ptr_u *)&g_148efa720 = (void *)sub_145d6b0d0;
    *(ptr_u *)&g_148efa478 = (void *)sub_145d6a820;
    *(ptr_u *)&g_148efa3e0 = (void *)&g_148efa3c8;
    *(ptr_u *)&g_148efa460 = (void *)&g_148efa448;
    *(ptr_u *)&g_148efa498 = (void *)sub_145d6a840;
    *(ptr_u *)&g_148efa730 = (void *)sub_145d6b130;
    *(ptr_u *)&g_148efa488 = (void *)sub_145d6a830;
    *(ptr_u *)&g_148efa410 = (void *)&g_148efa3f8;
    *(ptr_u *)&g_148efa480 = (void *)&g_148efa468;
    *(ptr_u *)&g_148efa4a8 = (void *)sub_145d6a850;
    *(ptr_u *)&g_148efa760 = (void *)sub_145d6b250;
    *(ptr_u *)&g_148efa4d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa430 = (void *)&g_148efa418;
    *(ptr_u *)&g_148efa4a0 = (void *)&g_148efa488;
    *(ptr_u *)&g_148efa770 = (void *)sub_145d6b2b0;
    *(ptr_u *)&g_148efa500 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa540 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa4f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa530 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa450 = (void *)&g_148efa438;
    *(ptr_u *)&g_148efa578 = (void *)&g_148efa4a8;
    *(ptr_u *)&g_148efa7a0 = (void *)sub_145d6b3d0;
    *(ptr_u *)&g_148efa560 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa470 = (void *)&g_148efa458;
    *(ptr_u *)&g_148efa7b0 = (void *)sub_145d6b430;
    *(ptr_u *)&g_148efa580 = (void *)sub_145d6a860;
    *(ptr_u *)&g_148efa490 = (void *)&g_148efa478;
    *(ptr_u *)&g_148efa830 = (void *)sub_145d6b550;
    *(ptr_u *)&g_148efa590 = (void *)sub_145d6a8d0;
    *(ptr_u *)&g_148efa598 = (void *)&g_148efa580;
    *(ptr_u *)&g_148efa4b0 = (void *)&g_148efa498;
    *(ptr_u *)&g_148efa840 = (void *)sub_145d6b5b0;
    *(ptr_u *)&g_148efa5c0 = (void *)sub_14587d010;
    *(ptr_u *)&g_148efa5b8 = (void *)&g_148efa5a0;
    *(ptr_u *)&g_148efa588 = (void *)&g_148efa570;
    *(ptr_u *)&g_148efa870 = (void *)sub_145d6b680;
    *(ptr_u *)&g_148efa5d0 = (void *)sub_145d6a930;
    *(ptr_u *)&g_148efa5d8 = (void *)&g_148efa5c0;
    *(ptr_u *)&g_148efa5a8 = (void *)&g_148efa590;
    *(ptr_u *)&g_148efa888 = (void *)sub_14583c150;
    *(ptr_u *)&g_148efa600 = (void *)sub_145d6aab0;
    *(ptr_u *)&g_148efa5f8 = (void *)&g_148efa5e0;
    *(ptr_u *)&g_148efa5c8 = (void *)&g_148efa5b0;
    *(ptr_u *)&g_148efa9c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa610 = (void *)sub_1458ac7c0;
    *(ptr_u *)&g_148efa618 = (void *)&g_148efa600;
    *(ptr_u *)&g_148efa5e8 = (void *)&g_148efa5d0;
    *(ptr_u *)&g_148efa9e0 = (void *)sub_1458dd7d0;
    *(ptr_u *)&g_148efa640 = (void *)sub_145d6ab90;
    *(ptr_u *)&g_148efa638 = (void *)&g_148efa620;
    *(ptr_u *)&g_148efa608 = (void *)&g_148efa5f0;
    *(ptr_u *)&g_148efa9f0 = (void *)sub_1458ec430;
    *(ptr_u *)&g_148efa650 = (void *)sub_145d6abf0;
    *(ptr_u *)&g_148efa658 = (void *)&g_148efa640;
    *(ptr_u *)&g_148efa628 = (void *)&g_148efa610;
    *(ptr_u *)&g_148efaa30 = (void *)sub_1458a3880;
    *(ptr_u *)&g_148efa680 = (void *)sub_145d6ad10;
    *(ptr_u *)&g_148efa678 = (void *)&g_148efa660;
    *(ptr_u *)&g_148efa648 = (void *)&g_148efa630;
    *(ptr_u *)&g_148efaa40 = (void *)sub_14583e3b0;
    *(ptr_u *)&g_148efa690 = (void *)sub_145d6ad70;
    *(ptr_u *)&g_148efa698 = (void *)&g_148efa680;
    *(ptr_u *)&g_148efa668 = (void *)&g_148efa650;
    *(ptr_u *)&g_148efaa78 = (void *)sub_145d6b740;
    *(ptr_u *)&g_148efa6c0 = (void *)sub_145d6ae90;
    *(ptr_u *)&g_148efa6b8 = (void *)&g_148efa6a0;
    *(ptr_u *)&g_148efa688 = (void *)&g_148efa670;
    *(ptr_u *)&g_148efaa88 = (void *)sub_1458ac830;
    *(ptr_u *)&g_148efa6d0 = (void *)sub_145d6aef0;
    *(ptr_u *)&g_148efa6d8 = (void *)&g_148efa6c0;
    *(ptr_u *)&g_148efa6a8 = (void *)&g_148efa690;
    *(ptr_u *)&g_148efab00 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa700 = (void *)sub_145d6b010;
    *(ptr_u *)&g_148efa6f8 = (void *)&g_148efa6e0;
    *(ptr_u *)&g_148efa6c8 = (void *)&g_148efa6b0;
    *(ptr_u *)&g_148efab20 = (void *)sub_1458d0f60;
    *(ptr_u *)&g_148efa710 = (void *)sub_145d6b070;
    *(ptr_u *)&g_148efa718 = (void *)&g_148efa700;
    *(ptr_u *)&g_148efa6e8 = (void *)&g_148efa6d0;
    *(ptr_u *)&g_148efab30 = (void *)sub_145d6b810;
    *(ptr_u *)&g_148efa740 = (void *)sub_145d6b190;
    *(ptr_u *)&g_148efa738 = (void *)&g_148efa720;
    *(ptr_u *)&g_148efa708 = (void *)&g_148efa6f0;
    *(ptr_u *)&g_148efab60 = (void *)sub_1458d0ed0;
    *(ptr_u *)&g_148efa750 = (void *)sub_145d6b1f0;
    *(ptr_u *)&g_148efa758 = (void *)&g_148efa740;
    *(ptr_u *)&g_148efa728 = (void *)&g_148efa710;
    *(ptr_u *)&g_148efab70 = (void *)sub_145b1d2a0;
    *(ptr_u *)&g_148efa780 = (void *)sub_145d6b310;
    *(ptr_u *)&g_148efa778 = (void *)&g_148efa760;
    *(ptr_u *)&g_148efa748 = (void *)&g_148efa730;
    *(ptr_u *)&g_148efaba0 = (void *)sub_14582a460;
    *(ptr_u *)&g_148efa790 = (void *)sub_145d6b370;
    *(ptr_u *)&g_148efa798 = (void *)&g_148efa780;
    *(ptr_u *)&g_148efa768 = (void *)&g_148efa750;
    *(ptr_u *)&g_148efabb0 = (void *)sub_1458aab10;
    *(ptr_u *)&g_148efa7c0 = (void *)sub_145d6b490;
    *(ptr_u *)&g_148efa7b8 = (void *)&g_148efa7a0;
    *(ptr_u *)&g_148efa788 = (void *)&g_148efa770;
    *(ptr_u *)&g_148efac00 = (void *)sub_1458ec330;
    *(ptr_u *)&g_148efa7d0 = (void *)sub_145d6b4f0;
    *(ptr_u *)&g_148efa7d8 = (void *)&g_148efa7c0;
    *(ptr_u *)&g_148efa7a8 = (void *)&g_148efa790;
    *(ptr_u *)&g_148efac10 = (void *)sub_1458ec2c0;
    *(ptr_u *)&g_148efa800 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa968 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa828 = (void *)&g_148efa810;
    *(ptr_u *)&g_148efa7c8 = (void *)&g_148efa7b0;
    *(ptr_u *)&g_148efac38 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa9d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efa848 = (void *)&g_148efa830;
    *(ptr_u *)&g_148efa818 = (void *)&g_148efa7d0;
    *(ptr_u *)&g_148efac58 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaa08 = (void *)sub_1458a8aa0;
    *(ptr_u *)&g_148efa868 = (void *)&g_148efa850;
    *(ptr_u *)&g_148efa838 = (void *)&g_148efa820;
    *(ptr_u *)&g_148efac88 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaa18 = (void *)sub_1458a8a50;
    *(ptr_u *)&g_148efa890 = (void *)&g_148efa870;
    *(ptr_u *)&g_148efa858 = (void *)&g_148efa840;
    *(ptr_u *)&g_148efacb0 = (void *)sub_145816740;
    *(ptr_u *)&g_148efaa50 = (void *)sub_145d6b6e0;
    *(ptr_u *)&g_148efa9e8 = (void *)&g_148efa8a0;
    *(ptr_u *)&g_148efa878 = (void *)&g_148efa860;
    *(ptr_u *)&g_148efacc0 = (void *)sub_14587d480;
    *(ptr_u *)&g_148efaa68 = (void *)sub_1458a38f0;
    *(ptr_u *)&g_148efaa10 = (void *)&g_148efa9f0;
    *(ptr_u *)&g_148efa8a8 = (void *)&g_148efa888;
    *(ptr_u *)&g_148efacf0 = (void *)sub_1459067d0;
    *(ptr_u *)&g_148efaa98 = (void *)sub_145d6b7a0;
    *(ptr_u *)&g_148efaa38 = (void *)&g_148efaa18;
    *(ptr_u *)&g_148efa9f8 = (void *)&g_148efa9e0;
    *(ptr_u *)&g_148efad00 = (void *)sub_145d6b9e0;
    *(ptr_u *)&g_148efaaa8 = (void *)sub_1458aaa50;
    *(ptr_u *)&g_148efaa58 = (void *)&g_148efaa40;
    *(ptr_u *)&g_148efaa20 = (void *)&g_148efaa08;
    *(ptr_u *)&g_148efad30 = (void *)sub_1458a8980;
    *(ptr_u *)&g_148efab10 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaa80 = (void *)&g_148efaa68;
    *(ptr_u *)&g_148efaa48 = (void *)&g_148efaa30;
    *(ptr_u *)&g_148efad40 = (void *)sub_145d6ba30;
    *(ptr_u *)&g_148efab40 = (void *)sub_141ac56b0;
    *(ptr_u *)&g_148efaaa0 = (void *)&g_148efaa88;
    *(ptr_u *)&g_148efaa70 = (void *)&g_148efaa50;
    *(ptr_u *)&g_148efad70 = (void *)sub_145a23930;
    *(ptr_u *)&g_148efab50 = (void *)sub_145d6b820;
    *(ptr_u *)&g_148efab28 = (void *)&g_148efaaa8;
    *(ptr_u *)&g_148efaa90 = (void *)&g_148efaa78;
    *(ptr_u *)&g_148efad80 = (void *)sub_1458c2a30;
    *(ptr_u *)&g_148efab80 = (void *)sub_145b1d210;
    *(ptr_u *)&g_148efab48 = (void *)&g_148efab30;
    *(ptr_u *)&g_148efaab0 = (void *)&g_148efaa98;
    *(ptr_u *)&g_148efada8 = (void *)sub_14581cf30;
    *(ptr_u *)&g_148efab90 = (void *)sub_145d6b880;
    *(ptr_u *)&g_148efab68 = (void *)&g_148efab50;
    *(ptr_u *)&g_148efab38 = (void *)&g_148efab20;
    *(ptr_u *)&g_148efadd8 = (void *)sub_145b14fd0;
    *(ptr_u *)&g_148efabc0 = (void *)sub_145d6b8f0;
    *(ptr_u *)&g_148efab88 = (void *)&g_148efab70;
    *(ptr_u *)&g_148efab58 = (void *)&g_148efab40;
    *(ptr_u *)&g_148efadf8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efae08 = (void *)sub_140004380;
    *(ptr_u *)&g_148efae18 = (void *)sub_140004380;
    *(ptr_u *)&g_148efabd0 = (void *)sub_145d6b980;
    *(ptr_u *)&g_148efaba8 = (void *)&g_148efab90;
    *(ptr_u *)&g_148efab78 = (void *)&g_148efab60;
    *(ptr_u *)&g_148efae40 = (void *)sub_145942da0;
    *(ptr_u *)&g_148efac28 = (void *)sub_140004380;
    *(ptr_u *)&g_148efabc8 = (void *)&g_148efabb0;
    *(ptr_u *)&g_148efab98 = (void *)&g_148efab80;
    *(ptr_u *)&g_148efae50 = (void *)sub_14588ed70;
    *(ptr_u *)&g_148efac48 = (void *)sub_140004380;
    *(ptr_u *)&g_148efac08 = (void *)&g_148efabd0;
    *(ptr_u *)&g_148efabb8 = (void *)&g_148efaba0;
    *(ptr_u *)&g_148efae80 = (void *)sub_145d6bb00;
    *(ptr_u *)&g_148efac68 = (void *)sub_140004380;
    *(ptr_u *)&g_148efabd8 = (void *)&g_148efabc0;
    *(ptr_u *)&g_148efae90 = (void *)sub_145942d20;
    *(ptr_u *)&g_148efac90 = (void *)sub_145816800;
    *(ptr_u *)&g_148efac98 = (void *)&g_148efac10;
    *(ptr_u *)&g_148efac18 = (void *)&g_148efac00;
    *(ptr_u *)&g_148efaca0 = (void *)sub_141a74ac0;
    *(ptr_u *)&g_148efacb8 = (void *)&g_148efaca0;
    *(ptr_u *)&g_148efaca8 = (void *)&g_148efac90;
    *(ptr_u *)&g_148efacd0 = (void *)sub_14587d390;
    *(ptr_u *)&g_148efacd8 = (void *)&g_148efacc0;
    *(ptr_u *)&g_148efacc8 = (void *)&g_148efacb0;
    *(ptr_u *)&g_148eface0 = (void *)sub_1459068c0;
    *(ptr_u *)&g_148efacf8 = (void *)&g_148eface0;
    *(ptr_u *)&g_148eface8 = (void *)&g_148efacd0;
    *(ptr_u *)&g_148efad10 = (void *)sub_1416d8a70;
    *(ptr_u *)&g_148efad18 = (void *)&g_148efad00;
    *(ptr_u *)&g_148efad08 = (void *)&g_148efacf0;
    *(ptr_u *)&g_148efad20 = (void *)sub_1458a89f0;
    *(ptr_u *)&g_148efad38 = (void *)&g_148efad20;
    *(ptr_u *)&g_148efad28 = (void *)&g_148efad10;
    *(ptr_u *)&g_148efad50 = (void *)sub_145942d00;
    *(ptr_u *)&g_148efad58 = (void *)&g_148efad40;
    *(ptr_u *)&g_148efad48 = (void *)&g_148efad30;
    *(ptr_u *)&g_148efad60 = (void *)sub_145942c80;
    *(ptr_u *)&g_148efad78 = (void *)&g_148efad60;
    *(ptr_u *)&g_148efad68 = (void *)&g_148efad50;
    *(ptr_u *)&g_148efada0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efadb0 = (void *)&g_148efad80;
    *(ptr_u *)&g_148efad88 = (void *)&g_148efad70;
    *(ptr_u *)&g_148efadb8 = (void *)sub_14581cea0;
    *(ptr_u *)&g_148efadc0 = (void *)&g_148efada8;
    *(ptr_u *)&g_148efadc8 = (void *)sub_145b15050;
    *(ptr_u *)&g_148efadd0 = (void *)&g_148efadb8;
    *(ptr_u *)&g_148efade0 = (void *)&g_148efadc8;
    *(ptr_u *)&g_148efae20 = (void *)sub_145d6ba90;
    *(ptr_u *)&g_148efae28 = (void *)&g_148efadd8;
    *(ptr_u *)&g_148efae30 = (void *)sub_1458748d0;
    *(ptr_u *)&g_148efae48 = (void *)&g_148efae30;
    *(ptr_u *)&g_148efae38 = (void *)&g_148efae20;
    *(ptr_u *)&g_148efae60 = (void *)sub_145d6baa0;
    *(ptr_u *)&g_148efae68 = (void *)&g_148efae50;
    *(ptr_u *)&g_148efae58 = (void *)&g_148efae40;
    *(ptr_u *)&g_148efae70 = (void *)sub_14588ecf0;
    *(ptr_u *)&g_148efae88 = (void *)&g_148efae70;
    *(ptr_u *)&g_148efae78 = (void *)&g_148efae60;
    *(ptr_u *)&g_148efaea0 = (void *)sub_145a239d0;
    *(ptr_u *)&g_148efaea8 = (void *)&g_148efae90;
    *(ptr_u *)&g_148efae98 = (void *)&g_148efae80;
    *(ptr_u *)&g_148efaee0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaed0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaf88 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaef8 = (void *)sub_14587d420;
    *(ptr_u *)&g_148efaf00 = (void *)&g_148efaea0;
    *(ptr_u *)&g_148efaf98 = (void *)sub_140004380;
    *(ptr_u *)&g_148efaf18 = (void *)sub_145d6bb70;
    *(ptr_u *)&g_148efaf10 = (void *)&g_148efaef8;
    *(ptr_u *)&g_148efafb0 = (void *)sub_145906860;
    *(ptr_u *)&g_148efaf20 = (void *)&g_148efaf08;
    *(ptr_u *)&g_148efafb8 = (void *)&g_148efaf68;
    *(ptr_u *)&g_148efaf28 = (void *)sub_145d6bbd0;
    *(ptr_u *)&g_148efaf30 = (void *)&g_148efaf18;
    *(ptr_u *)&g_148efaf40 = (void *)&g_148efaf28;
    *(ptr_u *)&g_148efaf58 = (void *)sub_145d6bc30;
    *(ptr_u *)&g_148efaf50 = (void *)&g_148efaf38;
    *(ptr_u *)&g_148efaf60 = (void *)&g_148efaf48;
    *(ptr_u *)&g_148efaf68 = (void *)sub_145d6bc90;
    *(ptr_u *)&g_148efaf70 = (void *)&g_148efaf58;
    *(ptr_u *)&g_148efafd0 = (void *)sub_145d6bcf0;
    *(ptr_u *)&g_148efafc0 = (void *)sub_145a85950;
    *(ptr_u *)&g_148efafc8 = (void *)&g_148efafb0;
    *(ptr_u *)&g_148efafd8 = (void *)&g_148efafc0;
    *(ptr_u *)&g_148efafe0 = (void *)sub_145a858f0;
    *(ptr_u *)&g_148efaff0 = (void *)sub_145a85860;
    *(ptr_u *)&g_148efafe8 = (void *)&g_148efafd0;
    *(ptr_u *)&g_148efaff8 = (void *)&g_148efafe0;
    *(ptr_u *)&g_148efb018 = (void *)sub_1457c9ed0;
    *(ptr_u *)&g_148efb000 = (void *)sub_145d6bd50;
    *(ptr_u *)&g_148efb008 = (void *)&g_148efaff0;
    *(ptr_u *)&g_148efb020 = (void *)&g_148efb000;
    *(ptr_u *)&g_148efb028 = (void *)sub_145d6bdb0;
    *(ptr_u *)&g_148efb038 = (void *)sub_145d6be10;
    *(ptr_u *)&g_148efb030 = (void *)&g_148efb018;
    *(ptr_u *)&g_148efb040 = (void *)&g_148efb028;
    *(ptr_u *)&g_148efb058 = (void *)sub_145d6bed0;
    *(ptr_u *)&g_148efb048 = (void *)sub_145d6be70;
    *(ptr_u *)&g_148efb050 = (void *)&g_148efb038;
    *(ptr_u *)&g_148efb060 = (void *)&g_148efb048;
    *(ptr_u *)&g_148efb068 = (void *)sub_145d6bf30;
    *(ptr_u *)&g_148efb078 = (void *)sub_145d6bf90;
    *(ptr_u *)&g_148efb070 = (void *)&g_148efb058;
    *(ptr_u *)&g_148efb080 = (void *)&g_148efb068;
    *(ptr_u *)&g_148efb098 = (void *)sub_1458957a0;
    *(ptr_u *)&g_148efb088 = (void *)sub_145d6bff0;
    *(ptr_u *)&g_148efb090 = (void *)&g_148efb078;
    *(ptr_u *)&g_148efb0a0 = (void *)&g_148efb088;
    *(ptr_u *)&g_148efb0a8 = (void *)sub_145895730;
    *(ptr_u *)&g_148efb0b8 = (void *)sub_145d6c050;
    *(ptr_u *)&g_148efb0b0 = (void *)&g_148efb098;
    *(ptr_u *)&g_148efb0c0 = (void *)&g_148efb0a8;
    *(ptr_u *)&g_148efb0d8 = (void *)sub_145d6c110;
    *(ptr_u *)&g_148efb0c8 = (void *)sub_145d6c0b0;
    *(ptr_u *)&g_148efb0d0 = (void *)&g_148efb0b8;
    *(ptr_u *)&g_148efb0e0 = (void *)&g_148efb0c8;
    *(ptr_u *)&g_148efb0e8 = (void *)sub_145d6c170;
    *(ptr_u *)&g_148efb0f8 = (void *)sub_145d6c1d0;
    *(ptr_u *)&g_148efb0f0 = (void *)&g_148efb0d8;
    *(ptr_u *)&g_148efb100 = (void *)&g_148efb0e8;
    *(ptr_u *)&g_148efb118 = (void *)sub_145d6c2a0;
    *(ptr_u *)&g_148efb108 = (void *)sub_145d6c240;
    *(ptr_u *)&g_148efb110 = (void *)&g_148efb0f8;
    *(ptr_u *)&g_148efb120 = (void *)&g_148efb108;
    *(ptr_u *)&g_148efb138 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb150 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb160 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb168 = (void *)sub_1458c2bf0;
    *(ptr_u *)&g_148efb170 = (void *)&g_148efb118;
    *(ptr_u *)&g_148efb188 = (void *)sub_145b15140;
    *(ptr_u *)&g_148efb178 = (void *)sub_1457cb3b0;
    *(ptr_u *)&g_148efb190 = (void *)&g_148efb178;
    *(ptr_u *)&g_148efb180 = (void *)&g_148efb168;
    *(ptr_u *)&g_148efb198 = (void *)sub_145b150c0;
    *(ptr_u *)&g_148efb1a8 = (void *)sub_1458c2ba0;
    *(ptr_u *)&g_148efb1b0 = (void *)&g_148efb198;
    *(ptr_u *)&g_148efb1a0 = (void *)&g_148efb188;
    *(ptr_u *)&g_148efb1c8 = (void *)sub_1458c2ac0;
    *(ptr_u *)&g_148efb1b8 = (void *)sub_1458c2b80;
    *(ptr_u *)&g_148efb1d0 = (void *)&g_148efb1b8;
    *(ptr_u *)&g_148efb1c0 = (void *)&g_148efb1a8;
    *(ptr_u *)&g_148efb1e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb238 = (void *)sub_1417433a0;
    *(ptr_u *)&g_148efb240 = (void *)&g_148efb1c8;
    *(ptr_u *)&g_148efb258 = (void *)sub_1458167e0;
    *(ptr_u *)&g_148efb248 = (void *)sub_145d6c300;
    *(ptr_u *)&g_148efb250 = (void *)&g_148efb238;
    *(ptr_u *)&g_148efb260 = (void *)&g_148efb248;
    *(ptr_u *)&g_148efb268 = (void *)sub_145d6c370;
    *(ptr_u *)&g_148efb278 = (void *)sub_145d6c3e0;
    *(ptr_u *)&g_148efb270 = (void *)&g_148efb258;
    *(ptr_u *)&g_148efb280 = (void *)&g_148efb268;
    *(ptr_u *)&g_148efb2e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb288 = (void *)sub_145d6c460;
    *(ptr_u *)&g_148efb290 = (void *)&g_148efb278;
    *(ptr_u *)&g_148efb300 = (void *)sub_1458d8db0;
    *(ptr_u *)&g_148efb2f0 = (void *)sub_14167de70;
    *(ptr_u *)&g_148efb308 = (void *)&g_148efb2f0;
    *(ptr_u *)&g_148efb2f8 = (void *)&g_148efb288;
    *(ptr_u *)&g_148efb310 = (void *)sub_145b1e0f0;
    *(ptr_u *)&g_148efb320 = (void *)sub_145d6c4e0;
    *(ptr_u *)&g_148efb328 = (void *)&g_148efb310;
    *(ptr_u *)&g_148efb318 = (void *)&g_148efb300;
    *(ptr_u *)&g_148efb340 = (void *)sub_145b151b0;
    *(ptr_u *)&g_148efb330 = (void *)sub_145b15230;
    *(ptr_u *)&g_148efb348 = (void *)&g_148efb330;
    *(ptr_u *)&g_148efb338 = (void *)&g_148efb320;
    *(ptr_u *)&g_148efb350 = (void *)sub_145d6c560;
    *(ptr_u *)&g_148efb360 = (void *)sub_145d6c5e0;
    *(ptr_u *)&g_148efb368 = (void *)&g_148efb350;
    *(ptr_u *)&g_148efb358 = (void *)&g_148efb340;
    *(ptr_u *)&g_148efb388 = (void *)sub_145a47b60;
    *(ptr_u *)&g_148efb380 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb390 = (void *)&g_148efb360;
    *(ptr_u *)&g_148efb398 = (void *)sub_145d6c640;
    *(ptr_u *)&g_148efb3a8 = (void *)sub_1458d8ef0;
    *(ptr_u *)&g_148efb3a0 = (void *)&g_148efb388;
    *(ptr_u *)&g_148efb3b0 = (void *)&g_148efb398;
    *(ptr_u *)&g_148efb3c8 = (void *)sub_145a47be0;
    *(ptr_u *)&g_148efb3b8 = (void *)sub_1458d8f40;
    *(ptr_u *)&g_148efb3c0 = (void *)&g_148efb3a8;
    *(ptr_u *)&g_148efb3d0 = (void *)&g_148efb3b8;
    *(ptr_u *)&g_148efb3d8 = (void *)sub_1458d8f90;
    *(ptr_u *)&g_148efb3e8 = (void *)sub_145865920;
    *(ptr_u *)&g_148efb3e0 = (void *)&g_148efb3c8;
    *(ptr_u *)&g_148efb3f0 = (void *)&g_148efb3d8;
    *(ptr_u *)&g_148efb408 = (void *)sub_145d6c650;
    *(ptr_u *)&g_148efb3f8 = (void *)sub_145865940;
    *(ptr_u *)&g_148efb400 = (void *)&g_148efb3e8;
    *(ptr_u *)&g_148efb410 = (void *)&g_148efb3f8;
    *(ptr_u *)&g_148efb418 = (void *)sub_145d6c6b0;
    *(ptr_u *)&g_148efb428 = (void *)sub_145d6c710;
    *(ptr_u *)&g_148efb420 = (void *)&g_148efb408;
    *(ptr_u *)&g_148efb430 = (void *)&g_148efb418;
    *(ptr_u *)&g_148efb448 = (void *)sub_145865870;
    *(ptr_u *)&g_148efb438 = (void *)sub_145d6c780;
    *(ptr_u *)&g_148efb440 = (void *)&g_148efb428;
    *(ptr_u *)&g_148efb450 = (void *)&g_148efb438;
    *(ptr_u *)&g_148efb458 = (void *)sub_145d6c790;
    *(ptr_u *)&g_148efb468 = (void *)sub_145d6c7f0;
    *(ptr_u *)&g_148efb460 = (void *)&g_148efb448;
    *(ptr_u *)&g_148efb470 = (void *)&g_148efb458;
    *(ptr_u *)&g_148efb488 = (void *)sub_1458d8e30;
    *(ptr_u *)&g_148efb478 = (void *)sub_145a47ac0;
    *(ptr_u *)&g_148efb480 = (void *)&g_148efb468;
    *(ptr_u *)&g_148efb490 = (void *)&g_148efb478;
    *(ptr_u *)&g_148efb4a8 = (void *)sub_145d6c860;
    *(ptr_u *)&g_148efb4b8 = (void *)sub_145d6c870;
    *(ptr_u *)&g_148efb4b0 = (void *)&g_148efb488;
    *(ptr_u *)&g_148efb4c0 = (void *)&g_148efb4a8;
    *(ptr_u *)&g_148efb4d8 = (void *)sub_145d6c930;
    *(ptr_u *)&g_148efb4c8 = (void *)sub_145d6c8d0;
    *(ptr_u *)&g_148efb4d0 = (void *)&g_148efb4b8;
    *(ptr_u *)&g_148efb4e0 = (void *)&g_148efb4c8;
    *(ptr_u *)&g_148efb4e8 = (void *)sub_145d6c990;
    *(ptr_u *)&g_148efb4f8 = (void *)sub_145d6c9f0;
    *(ptr_u *)&g_148efb4f0 = (void *)&g_148efb4d8;
    *(ptr_u *)&g_148efb500 = (void *)&g_148efb4e8;
    *(ptr_u *)&g_148efb538 = (void *)sub_145d6cab0;
    *(ptr_u *)&g_148efb508 = (void *)sub_145d6ca50;
    *(ptr_u *)&g_148efb510 = (void *)&g_148efb4f8;
    *(ptr_u *)&g_148efb540 = (void *)&g_148efb508;
    *(ptr_u *)&g_148efb548 = (void *)sub_145d6cb10;
    *(ptr_u *)&g_148efb558 = (void *)sub_145a10430;
    *(ptr_u *)&g_148efb550 = (void *)&g_148efb538;
    *(ptr_u *)&g_148efb560 = (void *)&g_148efb548;
    *(ptr_u *)&g_148efb578 = (void *)sub_145d6cb70;
    *(ptr_u *)&g_148efb568 = (void *)sub_145a103a0;
    *(ptr_u *)&g_148efb570 = (void *)&g_148efb558;
    *(ptr_u *)&g_148efb580 = (void *)&g_148efb568;
    *(ptr_u *)&g_148efb588 = (void *)sub_145d6cbd0;
    *(ptr_u *)&g_148efb590 = (void *)&g_148efb578;
    *(ptr_u *)&g_148efb5a8 = (void *)sub_145d6cc40;
    *(ptr_u *)&g_148efb598 = (void *)sub_145d6cbe0;
    *(ptr_u *)&g_148efb5b0 = (void *)&g_148efb598;
    *(ptr_u *)&g_148efb5a0 = (void *)&g_148efb588;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efb5a8;
    sub_141e182a0(&g_148efb5c0, &g_148efb5b8, 0xee6c11db, 0, 0x22b6caa7, sub_14362fb20, 0, 0);
    *(uint32_u *)&g_148efb5f4 = 0;
    *(ptr_u *)&g_148efb5f8 = (void *)&g_148efb600;
    *(uint32_u *)&g_148efb5f0 = 4;
    atexit(sub_14362fc50);
    *(uint32_u *)&g_148efb644 = 0;
    *(ptr_u *)&g_148efb648 = (void *)&g_148efb650;
    *(uint32_u *)&g_148efb640 = 4;
    atexit(sub_14362fca0);
    *(uint64_u *)&g_148efb690 = 0;
    *(uint64_u *)((void *)&g_148efb690 + 8) = 0x3f80000000000000;
    *(uint128_t *)&g_148efb6a0 = 0;
    *(uint64_u *)&g_148efb6b0 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_148efb6b0 + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_148efb6c0 = 0;
    *(uint32_u *)&g_148efb6d0 = 0x1ffff;
    *(uint16_u *)&g_148efb6d4 = 0;
    *(uint16_u *)&g_148efb6d6 = 0;
    sub_145524260(&g_148efb6c0, 0);
    *(uint32_u *)&g_148efb6d8 = 0;
    *(uint8_t *)&g_148efb6dc = 255;
    *(uint8_t *)&g_148efb6dd = 0;
    *(uint8_t *)&g_148efb6de = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&g_148efb6e0 = 0;
        *(uint32_u *)&g_148efb6e8 = 0;
    }
    *(uint64_u *)&g_148efb738 = 0;
    *(ptr_u *)&g_148efb740 = (void *)sub_140004380;
    *(uint64_u *)&g_148efb768 = 0;
    *(uint64_u *)&g_148efb728 = 0;
    *(ptr_u *)&g_148efb730 = (void *)sub_140004380;
    *(uint64_u *)&g_148efb748 = 0;
    *(uint64_u *)&g_148efb758 = 0;
    *(uint64_u *)&g_148efb7c8 = 0;
    *(uint64_u *)&g_148efb718 = 0;
    *(ptr_u *)&g_148efb720 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb808 = (void *)sub_145d6cd40;
    *(uint64_u *)&g_148efb6f0 = 0;
    *(uint64_u *)&g_148efb700 = 0;
    *(uint64_u *)&g_148efb798 = 0;
    *(uint64_u *)&g_148efb7a8 = 0;
    *(ptr_u *)&g_148efb6f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb708 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb7a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb7b0 = (void *)sub_140004380;
    *(uint64_u *)&g_148efb778 = 0;
    *(uint64_u *)&g_148efb7b8 = 0;
    *(ptr_u *)&g_148efb7c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb770 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb750 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb760 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb818 = (void *)sub_1458d78e0;
    *(ptr_u *)&g_148efb780 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb7d8 = (void *)sub_145d6cca0;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efb7d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efb848 = (void *)sub_145d6cda0;
    *(ptr_u *)&g_148efb7e8 = (void *)sub_145d6cce0;
    *(ptr_u *)&g_148efb7f0 = (void *)&g_148efb7d8;
    *(ptr_u *)&g_148efb858 = (void *)sub_145a82320;
    *(ptr_u *)&g_148efb7f8 = (void *)sub_145ac2240;
    *(ptr_u *)&g_148efb810 = (void *)&g_148efb7f8;
    *(ptr_u *)&g_148efb888 = (void *)sub_145d6cdb0;
    *(ptr_u *)&g_148efb828 = (void *)sub_145942e40;
    *(ptr_u *)&g_148efb830 = (void *)&g_148efb818;
    *(ptr_u *)&g_148efb898 = (void *)sub_145d6ce20;
    *(uint64_u *)&g_148efb7e0 = v3;
    *(ptr_u *)&g_148efb838 = (void *)sub_145942dc0;
    *(ptr_u *)&g_148efb850 = (void *)&g_148efb838;
    *(ptr_u *)&g_148efb8c8 = (void *)sub_145a8fc40;
    *(ptr_u *)&g_148efb800 = (void *)&g_148efb7e8;
    *(ptr_u *)&g_148efb868 = (void *)sub_145a822a0;
    *(ptr_u *)&g_148efb870 = (void *)&g_148efb858;
    *(ptr_u *)&g_148efb8d8 = (void *)sub_145886880;
    *(ptr_u *)&g_148efb820 = (void *)&g_148efb808;
    *(ptr_u *)&g_148efb878 = (void *)sub_145a82220;
    *(ptr_u *)&g_148efb890 = (void *)&g_148efb878;
    *(ptr_u *)&g_148efb908 = (void *)sub_145d6cef0;
    *(ptr_u *)&g_148efb840 = (void *)&g_148efb828;
    *(ptr_u *)&g_148efb8a8 = (void *)sub_145d6ce80;
    *(ptr_u *)&g_148efb8b0 = (void *)&g_148efb898;
    *(ptr_u *)&g_148efb918 = (void *)sub_145b00590;
    *(ptr_u *)&g_148efb860 = (void *)&g_148efb848;
    *(ptr_u *)&g_148efb8b8 = (void *)sub_145a8fd20;
    *(ptr_u *)&g_148efb8d0 = (void *)&g_148efb8b8;
    *(ptr_u *)&g_148efb948 = (void *)sub_145ac9c40;
    *(ptr_u *)&g_148efb880 = (void *)&g_148efb868;
    *(ptr_u *)&g_148efb8e8 = (void *)sub_145886810;
    *(ptr_u *)&g_148efb8f0 = (void *)&g_148efb8d8;
    *(ptr_u *)&g_148efb8a0 = (void *)&g_148efb888;
    *(ptr_u *)&g_148efb8f8 = (void *)sub_145d6ce90;
    *(ptr_u *)&g_148efb910 = (void *)&g_148efb8f8;
    *(ptr_u *)&g_148efb8c0 = (void *)&g_148efb8a8;
    *(ptr_u *)&g_148efb928 = (void *)sub_145d6cf50;
    *(ptr_u *)&g_148efb930 = (void *)&g_148efb918;
    *(ptr_u *)&g_148efb8e0 = (void *)&g_148efb8c8;
    *(ptr_u *)&g_148efb938 = (void *)sub_145ac9cc0;
    *(ptr_u *)&g_148efb950 = (void *)&g_148efb938;
    *(ptr_u *)&g_148efb900 = (void *)&g_148efb8e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efb948;
    *(ptr_u *)&g_148efb920 = (void *)&g_148efb908;
    *(ptr_u *)&g_148efb940 = (void *)&g_148efb928;
    sub_141e182a0(&g_148efb960, &g_148efb958, 0x2039ea4, 0, 0x28c00f1, sub_14362fcf0, 0, 0);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efb9b0 = (void *)sub_1458d7a40;
    *(ptr_u *)&g_148efb9c0 = (void *)sub_1458d7a20;
    *(ptr_u *)&g_148efb9e0 = (void *)sub_1457dfb70;
    *(ptr_u *)&g_148efb9c8 = (void *)&g_148efb9b0;
    *(ptr_u *)&g_148efb9d0 = (void *)sub_1458d7960;
    *(ptr_u *)&g_148efb9f0 = (void *)sub_145d6cfc0;
    *(ptr_u *)&g_148efb9e8 = (void *)&g_148efb9d0;
    *(ptr_u *)&g_148efba00 = (void *)sub_145d6d020;
    *(ptr_u *)&g_148efba20 = (void *)sub_145d6d0e0;
    *(uint64_u *)&g_148efb9b8 = v4;
    *(ptr_u *)&g_148efba08 = (void *)&g_148efb9f0;
    *(ptr_u *)&g_148efba10 = (void *)sub_145d6d080;
    *(ptr_u *)&g_148efba30 = (void *)sub_145d6d140;
    *(ptr_u *)&g_148efb9d8 = (void *)&g_148efb9c0;
    *(ptr_u *)&g_148efba28 = (void *)&g_148efba10;
    *(ptr_u *)&g_148efba40 = (void *)sub_145d6d1a0;
    *(ptr_u *)&g_148efba60 = (void *)sub_145d6d260;
    *(ptr_u *)&g_148efb9f8 = (void *)&g_148efb9e0;
    *(ptr_u *)&g_148efba48 = (void *)&g_148efba30;
    *(ptr_u *)&g_148efba50 = (void *)sub_145d6d200;
    *(ptr_u *)&g_148efba70 = (void *)sub_145d6d2c0;
    *(ptr_u *)&g_148efba18 = (void *)&g_148efba00;
    *(ptr_u *)&g_148efba68 = (void *)&g_148efba50;
    *(ptr_u *)&g_148efba80 = (void *)sub_145d6d320;
    *(ptr_u *)&g_148efbaa0 = (void *)sub_14581f780;
    *(ptr_u *)&g_148efba38 = (void *)&g_148efba20;
    *(ptr_u *)&g_148efba88 = (void *)&g_148efba70;
    *(ptr_u *)&g_148efba90 = (void *)sub_145d6d380;
    *(ptr_u *)&g_148efbab0 = (void *)sub_14581f710;
    *(ptr_u *)&g_148efba58 = (void *)&g_148efba40;
    *(ptr_u *)&g_148efbaa8 = (void *)&g_148efba90;
    *(ptr_u *)&g_148efbac0 = (void *)sub_145d6d3e0;
    *(ptr_u *)&g_148efbae0 = (void *)sub_145d6d4a0;
    *(ptr_u *)&g_148efba78 = (void *)&g_148efba60;
    *(ptr_u *)&g_148efbac8 = (void *)&g_148efbab0;
    *(ptr_u *)&g_148efbad0 = (void *)sub_145d6d440;
    *(ptr_u *)&g_148efbaf0 = (void *)sub_145d6d500;
    *(ptr_u *)&g_148efba98 = (void *)&g_148efba80;
    *(ptr_u *)&g_148efbae8 = (void *)&g_148efbad0;
    *(ptr_u *)&g_148efbb00 = (void *)sub_145d6d560;
    *(ptr_u *)&g_148efbb20 = (void *)sub_145d6d620;
    *(ptr_u *)&g_148efbab8 = (void *)&g_148efbaa0;
    *(ptr_u *)&g_148efbb08 = (void *)&g_148efbaf0;
    *(ptr_u *)&g_148efbb10 = (void *)sub_145d6d5c0;
    *(ptr_u *)&g_148efbb30 = (void *)sub_145856b50;
    *(ptr_u *)&g_148efbad8 = (void *)&g_148efbac0;
    *(ptr_u *)&g_148efbb28 = (void *)&g_148efbb10;
    *(ptr_u *)&g_148efbb40 = (void *)sub_145856ae0;
    *(ptr_u *)&g_148efbb60 = (void *)sub_145d6d6e0;
    *(ptr_u *)&g_148efbaf8 = (void *)&g_148efbae0;
    *(ptr_u *)&g_148efbb48 = (void *)&g_148efbb30;
    *(ptr_u *)&g_148efbb50 = (void *)sub_145d6d680;
    *(ptr_u *)&g_148efbb70 = (void *)sub_145d6d740;
    *(ptr_u *)&g_148efbb18 = (void *)&g_148efbb00;
    *(ptr_u *)&g_148efbb68 = (void *)&g_148efbb50;
    *(ptr_u *)&g_148efbb80 = (void *)sub_145d6d7a0;
    *(ptr_u *)&g_148efbba0 = (void *)sub_145886910;
    *(ptr_u *)&g_148efbb38 = (void *)&g_148efbb20;
    *(ptr_u *)&g_148efbb88 = (void *)&g_148efbb70;
    *(ptr_u *)&g_148efbb90 = (void *)sub_145d6d800;
    *(ptr_u *)&g_148efbbb0 = (void *)sub_1458868a0;
    *(ptr_u *)&g_148efbb58 = (void *)&g_148efbb40;
    *(ptr_u *)&g_148efbba8 = (void *)&g_148efbb90;
    *(ptr_u *)&g_148efbbc0 = (void *)sub_145d6d860;
    *(ptr_u *)&g_148efbbe0 = (void *)sub_1458bcb60;
    *(ptr_u *)&g_148efbb78 = (void *)&g_148efbb60;
    *(ptr_u *)&g_148efbbc8 = (void *)&g_148efbbb0;
    *(ptr_u *)&g_148efbbd0 = (void *)sub_145d6d8c0;
    *(ptr_u *)&g_148efbbf0 = (void *)sub_1458bcaf0;
    *(ptr_u *)&g_148efbb98 = (void *)&g_148efbb80;
    *(ptr_u *)&g_148efbbe8 = (void *)&g_148efbbd0;
    *(ptr_u *)&g_148efbc00 = (void *)sub_145d6d920;
    *(ptr_u *)&g_148efbc20 = (void *)sub_145886930;
    *(ptr_u *)&g_148efbbb8 = (void *)&g_148efbba0;
    *(ptr_u *)&g_148efbc08 = (void *)&g_148efbbf0;
    *(ptr_u *)&g_148efbc10 = (void *)sub_1458869a0;
    *(ptr_u *)&g_148efbc30 = (void *)sub_145d6d980;
    *(ptr_u *)&g_148efbbd8 = (void *)&g_148efbbc0;
    *(ptr_u *)&g_148efbc28 = (void *)&g_148efbc10;
    *(ptr_u *)&g_148efbc40 = (void *)sub_145d6d9e0;
    *(ptr_u *)&g_148efbc60 = (void *)sub_145d6dad0;
    *(ptr_u *)&g_148efbbf8 = (void *)&g_148efbbe0;
    *(ptr_u *)&g_148efbc48 = (void *)&g_148efbc30;
    *(ptr_u *)&g_148efbc50 = (void *)sub_145d6da40;
    *(ptr_u *)&g_148efbc70 = (void *)sub_145d6db50;
    *(ptr_u *)&g_148efbc18 = (void *)&g_148efbc00;
    *(ptr_u *)&g_148efbc68 = (void *)&g_148efbc50;
    *(ptr_u *)&g_148efbc80 = (void *)sub_145d6dbd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efbc80;
    *(ptr_u *)&g_148efbc38 = (void *)&g_148efbc20;
    *(ptr_u *)&g_148efbc88 = (void *)&g_148efbc70;
    *(ptr_u *)&g_148efbc58 = (void *)&g_148efbc40;
    *(ptr_u *)&g_148efbc78 = (void *)&g_148efbc60;
    sub_141e182a0(&g_148efbc98, &g_148efbc90, 0xc7eba415, 0, 0x28c00f1, sub_14362fdf0, 0, 0);
    sub_141e182a0(&g_148efbcd0, &g_148efbcc8, 0xc1483321, 0x96725ec7, 0x549919e3, sub_14362fef0, sub_145955790, 0);
    sub_141e182a0(&g_148efbd08, &g_148efbd00, 0xc8702ada, 0x9dd38dd, 0x549919e3, sub_1436300f0, sub_1459b25d0, 0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148efbd38 = 0;
    *(uint64_u *)&g_148efbe38 = 0;
    *(uint64_u *)&g_148efc248 = 0;
    *(uint64_u *)&g_148efc260 = 0;
    *(uint64_u *)&g_148efc270 = 0;
    *(uint64_u *)&g_148efc280 = 0;
    *(uint64_u *)&g_148efc290 = 0;
    *(uint64_u *)&g_148efc2b0 = 0;
    *(uint64_u *)&g_148efc160 = 0;
    *(uint64_u *)&g_148efc190 = 0;
    *(uint64_u *)&g_148efc1b0 = 0;
    *(uint64_u *)&g_148efc2a0 = 0;
    *(uint64_u *)&g_148efc398 = 0;
    *(uint64_u *)&g_148efc388 = 0;
    *(uint64_u *)&g_148efc430 = 0;
    *(uint64_u *)&g_148efbe28 = 0;
    *(uint64_u *)&g_148efbe50 = 0;
    *(uint64_u *)&g_148efbe68 = 0;
    *(uint64_u *)&g_148efbe78 = 0;
    *(uint64_u *)&g_148efc118 = 0;
    *(uint64_u *)&g_148efc130 = 0;
    *(uint64_u *)&g_148efc140 = 0;
    *(uint64_u *)&g_148efc150 = 0;
    *(uint64_u *)&g_148efc170 = 0;
    *(uint64_u *)&g_148efc180 = 0;
    *(uint64_u *)&g_148efc1a0 = 0;
    *(uint64_u *)&g_148efc378 = 0;
    *(uint64_u *)&g_148efc3b0 = 0;
    *(uint64_u *)&g_148efc3c0 = 0;
    *(uint64_u *)&g_148efc3d0 = 0;
    *(uint64_u *)&g_148efc3e0 = 0;
    *(uint64_u *)&g_148efc3f0 = 0;
    *(uint64_u *)&g_148efc400 = 0;
    *(uint64_u *)&g_148efc410 = 0;
    *(uint64_u *)&g_148efc420 = 0;
    *(ptr_u *)&g_148efbe30 = (void *)sub_140004380;
    *(ptr_u *)&g_148efbe58 = (void *)sub_140004380;
    *(ptr_u *)&g_148efbe70 = (void *)sub_140004380;
    *(ptr_u *)&g_148efbe80 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc120 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc138 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc148 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc158 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc178 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc188 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc3b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc3c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc3d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc3e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc3f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc408 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc418 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc428 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efbd60 = (void *)sub_145d6dc30;
    *(ptr_u *)&g_148efbd70 = (void *)sub_145d6dc90;
    *(ptr_u *)&g_148efbd40 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc1a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc380 = (void *)sub_140004380;
    *(ptr_u *)&g_148efbd90 = (void *)sub_145d6dd50;
    *(ptr_u *)&g_148efbd80 = (void *)sub_145d6dcf0;
    *(ptr_u *)&g_148efbd50 = (void *)sub_145a36350;
    *(ptr_u *)&g_148efbda0 = (void *)sub_145d6ddb0;
    *(ptr_u *)&g_148efbdb0 = (void *)sub_145d6de10;
    *(ptr_u *)&g_148efbd68 = (void *)&g_148efbd50;
    *(ptr_u *)&g_148efbdd0 = (void *)sub_145d6de90;
    *(ptr_u *)&g_148efbdc0 = (void *)sub_145d6de20;
    *(uint64_u *)&g_148efbd58 = v5;
    *(ptr_u *)&g_148efbd88 = (void *)&g_148efbd70;
    *(ptr_u *)&g_148efbde0 = (void *)sub_145d6def0;
    *(ptr_u *)&g_148efbdf0 = (void *)sub_145d6df70;
    *(ptr_u *)&g_148efbd78 = (void *)&g_148efbd60;
    *(ptr_u *)&g_148efbda8 = (void *)&g_148efbd90;
    *(ptr_u *)&g_148efbe10 = (void *)sub_145d6e030;
    *(ptr_u *)&g_148efbe00 = (void *)sub_145d6dfd0;
    *(ptr_u *)&g_148efbd98 = (void *)&g_148efbd80;
    *(ptr_u *)&g_148efbdc8 = (void *)&g_148efbdb0;
    *(ptr_u *)&g_148efbe40 = (void *)sub_140004380;
    *(ptr_u *)&g_148efbe88 = (void *)sub_145a98fa0;
    *(ptr_u *)&g_148efbdb8 = (void *)&g_148efbda0;
    *(ptr_u *)&g_148efbde8 = (void *)&g_148efbdd0;
    *(ptr_u *)&g_148efbea8 = (void *)sub_145d6e0f0;
    *(ptr_u *)&g_148efbe98 = (void *)sub_145d6e090;
    *(ptr_u *)&g_148efbdd8 = (void *)&g_148efbdc0;
    *(ptr_u *)&g_148efbe08 = (void *)&g_148efbdf0;
    *(ptr_u *)&g_148efbeb8 = (void *)sub_145d6e150;
    *(ptr_u *)&g_148efbec8 = (void *)sub_145857210;
    *(ptr_u *)&g_148efbdf8 = (void *)&g_148efbde0;
    *(ptr_u *)&g_148efbe90 = (void *)&g_148efbe10;
    *(ptr_u *)&g_148efbee8 = (void *)sub_145857190;
    *(ptr_u *)&g_148efbed8 = (void *)sub_145d6e1b0;
    *(ptr_u *)&g_148efbe18 = (void *)&g_148efbe00;
    *(ptr_u *)&g_148efbeb0 = (void *)&g_148efbe98;
    *(ptr_u *)&g_148efbef8 = (void *)sub_1458ac8f0;
    *(ptr_u *)&g_148efbf08 = (void *)sub_1458ac880;
    *(ptr_u *)&g_148efbea0 = (void *)&g_148efbe88;
    *(ptr_u *)&g_148efbed0 = (void *)&g_148efbeb8;
    *(ptr_u *)&g_148efbf28 = (void *)sub_145d6e270;
    *(ptr_u *)&g_148efbf18 = (void *)sub_145d6e210;
    *(ptr_u *)&g_148efbec0 = (void *)&g_148efbea8;
    *(ptr_u *)&g_148efbef0 = (void *)&g_148efbed8;
    *(ptr_u *)&g_148efbf38 = (void *)sub_145d6e2d0;
    *(ptr_u *)&g_148efbf48 = (void *)sub_145d6e330;
    *(ptr_u *)&g_148efbee0 = (void *)&g_148efbec8;
    *(ptr_u *)&g_148efbf10 = (void *)&g_148efbef8;
    *(ptr_u *)&g_148efbf68 = (void *)sub_145d6e410;
    *(ptr_u *)&g_148efbf58 = (void *)sub_145d6e3b0;
    *(ptr_u *)&g_148efbf00 = (void *)&g_148efbee8;
    *(ptr_u *)&g_148efbf30 = (void *)&g_148efbf18;
    *(ptr_u *)&g_148efbf78 = (void *)sub_145d6e470;
    *(ptr_u *)&g_148efbf88 = (void *)sub_145d6e4e0;
    *(ptr_u *)&g_148efbf20 = (void *)&g_148efbf08;
    *(ptr_u *)&g_148efbf50 = (void *)&g_148efbf38;
    *(ptr_u *)&g_148efbfb8 = (void *)sub_145a47a40;
    *(ptr_u *)&g_148efbfa8 = (void *)sub_145816890;
    *(ptr_u *)&g_148efbf40 = (void *)&g_148efbf28;
    *(ptr_u *)&g_148efbf70 = (void *)&g_148efbf58;
    *(ptr_u *)&g_148efbfc8 = (void *)sub_145a479b0;
    *(ptr_u *)&g_148efbfd8 = (void *)sub_1459b3d90;
    *(ptr_u *)&g_148efbf60 = (void *)&g_148efbf48;
    *(ptr_u *)&g_148efbf90 = (void *)&g_148efbf78;
    *(ptr_u *)&g_148efbff8 = (void *)sub_1459b3ce0;
    *(ptr_u *)&g_148efbfe8 = (void *)sub_1459b3d20;
    *(ptr_u *)&g_148efbf80 = (void *)&g_148efbf68;
    *(ptr_u *)&g_148efbfc0 = (void *)&g_148efbfa8;
    *(ptr_u *)&g_148efc008 = (void *)sub_1459b3c40;
    *(ptr_u *)&g_148efc018 = (void *)sub_145d6e540;
    *(ptr_u *)&g_148efbfb0 = (void *)&g_148efbf88;
    *(ptr_u *)&g_148efbfe0 = (void *)&g_148efbfc8;
    *(ptr_u *)&g_148efc038 = (void *)sub_145d6e5b0;
    *(ptr_u *)&g_148efc028 = (void *)sub_145d6e5a0;
    *(ptr_u *)&g_148efbfd0 = (void *)&g_148efbfb8;
    *(ptr_u *)&g_148efc000 = (void *)&g_148efbfe8;
    *(ptr_u *)&g_148efc050 = (void *)sub_145902dd0;
    *(ptr_u *)&g_148efc060 = (void *)sub_145902d60;
    *(ptr_u *)&g_148efbff0 = (void *)&g_148efbfd8;
    *(ptr_u *)&g_148efc020 = (void *)&g_148efc008;
    *(ptr_u *)&g_148efc080 = (void *)sub_145902cd0;
    *(ptr_u *)&g_148efc070 = (void *)sub_145902e10;
    *(ptr_u *)&g_148efc010 = (void *)&g_148efbff8;
    *(ptr_u *)&g_148efc040 = (void *)&g_148efc028;
    *(ptr_u *)&g_148efc090 = (void *)sub_145d6e620;
    *(ptr_u *)&g_148efc0a0 = (void *)sub_145d6e680;
    *(ptr_u *)&g_148efc030 = (void *)&g_148efc018;
    *(ptr_u *)&g_148efc068 = (void *)&g_148efc050;
    *(ptr_u *)&g_148efc0c8 = (void *)sub_145d6e6f0;
    *(ptr_u *)&g_148efc0b0 = (void *)sub_145d6e690;
    *(ptr_u *)&g_148efc058 = (void *)&g_148efc038;
    *(ptr_u *)&g_148efc088 = (void *)&g_148efc070;
    *(ptr_u *)&g_148efc0d8 = (void *)sub_145d6e700;
    *(ptr_u *)&g_148efc0e8 = (void *)sub_145d6e710;
    *(ptr_u *)&g_148efc078 = (void *)&g_148efc060;
    *(ptr_u *)&g_148efc0a8 = (void *)&g_148efc090;
    *(ptr_u *)&g_148efc108 = (void *)sub_145a363d0;
    *(ptr_u *)&g_148efc0f8 = (void *)sub_145d6e720;
    *(ptr_u *)&g_148efc098 = (void *)&g_148efc080;
    *(ptr_u *)&g_148efc0d0 = (void *)&g_148efc0b0;
    *(ptr_u *)&g_148efc1c0 = (void *)sub_1458dd770;
    *(ptr_u *)&g_148efc1c8 = (void *)&g_148efc108;
    *(ptr_u *)&g_148efc1d0 = (void *)sub_1458dd700;
    *(ptr_u *)&g_148efc0b8 = (void *)&g_148efc0a0;
    *(ptr_u *)&g_148efc0f0 = (void *)&g_148efc0d8;
    *(ptr_u *)&g_148efc1e0 = (void *)sub_145d6e730;
    *(ptr_u *)&g_148efc200 = (void *)sub_1458ec550;
    *(ptr_u *)&g_148efc1d8 = (void *)&g_148efc1c0;
    *(ptr_u *)&g_148efc0e0 = (void *)&g_148efc0c8;
    *(ptr_u *)&g_148efc110 = (void *)&g_148efc0f8;
    *(ptr_u *)&g_148efc1f0 = (void *)sub_1458ec730;
    *(ptr_u *)&g_148efc210 = (void *)sub_145d6e7c0;
    *(ptr_u *)&g_148efc1f8 = (void *)&g_148efc1e0;
    *(ptr_u *)&g_148efc100 = (void *)&g_148efc0e8;
    *(ptr_u *)&g_148efc168 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc220 = (void *)sub_1458bee20;
    *(ptr_u *)&g_148efc250 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc218 = (void *)&g_148efc200;
    *(ptr_u *)&g_148efc1e8 = (void *)&g_148efc1d0;
    *(ptr_u *)&g_148efc198 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc230 = (void *)sub_145d6e840;
    *(ptr_u *)&g_148efc278 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc288 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc298 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc238 = (void *)&g_148efc220;
    *(ptr_u *)&g_148efc208 = (void *)&g_148efc1f0;
    *(ptr_u *)&g_148efc1b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc2a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc3a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc268 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc2c0 = (void *)sub_1458ec620;
    *(ptr_u *)&g_148efc228 = (void *)&g_148efc210;
    *(ptr_u *)&g_148efc438 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc2b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc2d0 = (void *)sub_145aff950;
    *(ptr_u *)&g_148efc2d8 = (void *)&g_148efc2c0;
    *(ptr_u *)&g_148efc2c8 = (void *)&g_148efc230;
    *(ptr_u *)&g_148efc440 = (void *)sub_145924170;
    *(ptr_u *)&g_148efc2e0 = (void *)sub_145aff8e0;
    *(ptr_u *)&g_148efc300 = (void *)sub_145d6e8d0;
    *(ptr_u *)&g_148efc2e8 = (void *)&g_148efc2d0;
    *(ptr_u *)&g_148efc2f0 = (void *)sub_145997180;
    *(ptr_u *)&g_148efc2f8 = (void *)&g_148efc2e0;
    *(ptr_u *)&g_148efc310 = (void *)sub_1459970d0;
    *(ptr_u *)&g_148efc308 = (void *)&g_148efc2f0;
    *(ptr_u *)&g_148efc320 = (void *)sub_145997070;
    *(ptr_u *)&g_148efc318 = (void *)&g_148efc300;
    *(ptr_u *)&g_148efc340 = (void *)sub_145d6e940;
    *(ptr_u *)&g_148efc328 = (void *)&g_148efc310;
    *(ptr_u *)&g_148efc330 = (void *)sub_145996f70;
    *(ptr_u *)&g_148efc338 = (void *)&g_148efc320;
    *(ptr_u *)&g_148efc350 = (void *)sub_14583e340;
    *(ptr_u *)&g_148efc348 = (void *)&g_148efc330;
    *(ptr_u *)&g_148efc358 = (void *)&g_148efc340;
    *(ptr_u *)&g_148efc448 = (void *)&g_148efc360;
    *(ptr_u *)&g_148efc360 = (void *)sub_145d6e9b0;
    *(ptr_u *)&g_148efc368 = (void *)&g_148efc350;
    *(ptr_u *)&g_148efc390 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc450 = (void *)sub_145924090;
    *(ptr_u *)&g_148efc458 = (void *)&g_148efc440;
    *(ptr_u *)&g_148efc460 = (void *)sub_14588b270;
    *(ptr_u *)&g_148efc468 = (void *)&g_148efc450;
    *(ptr_u *)&g_148efc480 = (void *)sub_145d6ea70;
    *(ptr_u *)&g_148efc470 = (void *)sub_145d6ea10;
    *(ptr_u *)&g_148efc478 = (void *)&g_148efc460;
    *(ptr_u *)&g_148efc488 = (void *)&g_148efc470;
    *(ptr_u *)&g_148efc490 = (void *)sub_145d6ead0;
    *(ptr_u *)&g_148efc4a0 = (void *)sub_14592cfd0;
    *(ptr_u *)&g_148efc498 = (void *)&g_148efc480;
    *(ptr_u *)&g_148efc4a8 = (void *)&g_148efc490;
    *(ptr_u *)&g_148efc4c0 = (void *)sub_145924020;
    *(ptr_u *)&g_148efc4b0 = (void *)sub_14592cf40;
    *(ptr_u *)&g_148efc4b8 = (void *)&g_148efc4a0;
    *(ptr_u *)&g_148efc4c8 = (void *)&g_148efc4b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efc4c0;
    return (uint64_t)&g_148efc4a0;
}
