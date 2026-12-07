#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/system/system_1406b9d40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceeca0.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_14127a480.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/network/network_141642260.h"
#include "americas/src/sub_story/game/network/network_1416ecbf0.h"
#include "americas/src/sub_story/game/task/ai_141731da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141781900.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae3a0.h"
#include "americas/src/sub_story/game/audio/audio_1418d23a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf230.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/network/network_141d3fee0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ff30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d941e0.h"
#include "americas/src/sub_story/game/scene/scene_141d983d0.h"
#include "americas/src/sub_story/game/scene/scene_141d98460.h"
#include "americas/src/sub_story/game/scene/scene_141d984f0.h"
#include "americas/src/sub_story/game/scene/scene_141d98580.h"
#include "americas/src/sub_story/game/scene/scene_141d98610.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a740.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a860.h"
#include "americas/src/sub_story/game/vfx/vfx_141da2e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2eb0.h"
#include "americas/src/sub_story/game/animation/animation_141da5f40.h"
#include "americas/src/sub_story/game/scene/scene_141da75b0.h"
#include "americas/src/sub_story/game/animation/animation_141db2980.h"
#include "americas/src/sub_story/game/animation/animation_141db3440.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1510.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc91b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe7220.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/streaming/streaming_142eee1d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de730.h"
#include "americas/src/sub_story/game/frontend/frontend_145802490.h"
#include "americas/src/sub_story/game/audio/audio_14580fb80.h"
#include "americas/src/sub_story/game/audio/audio_14580fc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813960.h"
#include "americas/src/sub_story/game/audio/audio_14581f680.h"
#include "americas/src/sub_story/game/audio/audio_14581f6e0.h"
#include "americas/src/sub_story/game/text/text_145829870.h"
#include "americas/src/sub_story/game/text/text_145829900.h"
#include "americas/src/sub_story/game/text/text_14582d1b0.h"
#include "americas/src/sub_story/game/text/text_14582d220.h"
#include "americas/src/sub_story/game/text/text_14582d250.h"
#include "americas/src/sub_story/game/text/text_14582d2c0.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584be00.h"
#include "americas/src/sub_story/game/scene/scene_145856370.h"
#include "americas/src/sub_story/game/audio/audio_1458563d0.h"
#include "americas/src/sub_story/game/control/control_145868de0.h"
#include "americas/src/sub_story/game/control/control_145868e40.h"
#include "americas/src/sub_story/game/text/text_145878a30.h"
#include "americas/src/sub_story/game/network/network_145892360.h"
#include "americas/src/sub_story/game/network/network_1458923c0.h"
#include "americas/src/sub_story/game/stats/stats_145899b20.h"
#include "americas/src/sub_story/game/stats/stats_145899b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458acf70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ad050.h"
#include "americas/src/sub_story/game/frontend/frontend_1458ad0c0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc940.h"
#include "americas/src/sub_story/game/audio/audio_1458bc9a0.h"
#include "americas/src/sub_story/game/audio/audio_1458bec90.h"
#include "americas/src/sub_story/game/task/ai_1458bed00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d4ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919ed0.h"
#include "americas/src/sub_story/game/task/ai_145926150.h"
#include "americas/src/sub_story/game/animation/animation_14592fc30.h"
#include "americas/src/sub_story/game/animation/animation_14592fca0.h"
#include "americas/src/sub_story/game/animation/animation_14592fd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d230.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f2a0.h"
#include "americas/src/sub_story/game/stats/stats_145967c80.h"
#include "americas/src/sub_story/game/stats/stats_145967e30.h"
#include "americas/src/sub_story/game/stats/stats_145967e90.h"
#include "americas/src/sub_story/game/peds/peds_145982fc0.h"
#include "americas/src/sub_story/game/peds/peds_145983070.h"
#include "americas/src/sub_story/game/peds/peds_145984370.h"
#include "americas/src/sub_story/game/peds/peds_14598ba80.h"
#include "americas/src/sub_story/game/network/network_1459a0970.h"
#include "americas/src/sub_story/game/network/network_1459ce240.h"
#include "americas/src/sub_story/game/peds/peds_1459e7700.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20f80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a28dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e340.h"
#include "americas/src/sub_story/game/peds/peds_145a38b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a425c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a485c0.h"
#include "americas/src/sub_story/game/peds/peds_145a54070.h"
#include "americas/src/sub_story/game/network/network_145a57190.h"
#include "americas/src/sub_story/game/network/network_145a572c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83d50.h"
#include "americas/src/sub_story/game/audio/audio_145a86cd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6610.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa66d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6790.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad36b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afcf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145afcff0.h"
#include "americas/src/sub_story/game/system/system_145b1ace0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1cff0.h"
#include "americas/src/sub_story/game/system/system_145b37340.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a3e0.h"
#include "americas/src/sub_story/game/peds/peds_145b72640.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a170.h"
#include "americas/src/sub_story/game/animation/animation_145baa010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d197a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d198a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d198b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d198c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d198d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d199d0.h"
#include "americas/src/sub_story/game/peds/peds_145d199e0.h"
#include "americas/src/sub_story/game/peds/peds_145d199f0.h"
#include "americas/src/sub_story/game/peds/peds_145d19a50.h"
#include "americas/src/sub_story/game/peds/peds_145d19ab0.h"
#include "americas/src/sub_story/game/peds/peds_145d19b10.h"
#include "americas/src/sub_story/game/peds/peds_145d19b70.h"
#include "americas/src/sub_story/game/peds/peds_145d19bd0.h"
#include "americas/src/sub_story/game/peds/peds_145d19c30.h"
#include "americas/src/sub_story/game/peds/peds_145d19c90.h"
#include "americas/src/sub_story/game/peds/peds_145d19cf0.h"
#include "americas/src/sub_story/game/peds/peds_145d19d50.h"
#include "americas/src/sub_story/game/peds/peds_145d19dd0.h"
#include "americas/src/sub_story/game/peds/peds_145d19e50.h"
#include "americas/src/sub_story/game/peds/peds_145d19fb0.h"
#include "americas/src/sub_story/game/peds/peds_145d1a020.h"
#include "americas/src/sub_story/game/peds/peds_145d1a030.h"
#include "americas/src/sub_story/game/peds/peds_145d1a060.h"
#include "americas/src/sub_story/game/peds/peds_145d1a0c0.h"
#include "americas/src/sub_story/game/peds/peds_145d1a120.h"
#include "americas/src/sub_story/game/peds/peds_145d1a1b0.h"
#include "americas/src/sub_story/game/peds/peds_145d1a220.h"
#include "americas/src/sub_story/game/peds/peds_145d1a280.h"
#include "americas/src/sub_story/game/peds/peds_145d1a290.h"
#include "americas/src/sub_story/game/peds/peds_145d1a310.h"
#include "americas/src/sub_story/game/task/ai_145d1a380.h"
#include "americas/src/sub_story/game/task/ai_145d1a3f0.h"
#include "americas/src/sub_story/game/task/ai_145d1a450.h"
#include "americas/src/sub_story/game/task/ai_145d1a4b0.h"
#include "americas/src/sub_story/game/task/ai_145d1a4c0.h"
#include "americas/src/sub_story/game/task/ai_145d1a520.h"
#include "americas/src/sub_story/game/task/ai_145d1a580.h"
#include "americas/src/sub_story/game/task/ai_145d1a5e0.h"
#include "americas/src/sub_story/game/task/ai_145d1a640.h"
#include "americas/src/sub_story/game/task/ai_145d1a6a0.h"
#include "americas/src/sub_story/game/task/ai_145d1a700.h"
#include "americas/src/sub_story/game/task/ai_145d1a770.h"
#include "americas/src/sub_story/game/task/ai_145d1a7d0.h"
#include "americas/src/sub_story/game/task/ai_145d1a830.h"
#include "americas/src/sub_story/game/task/ai_145d1a8a0.h"
#include "americas/src/sub_story/game/task/ai_145d1a8b0.h"
#include "americas/src/sub_story/game/task/ai_145d1a910.h"
#include "americas/src/sub_story/game/task/ai_145d1a970.h"
#include "americas/src/sub_story/game/task/ai_145d1a9d0.h"
#include "americas/src/sub_story/game/task/ai_145d1aa30.h"
#include "americas/src/sub_story/game/task/ai_145d1aa50.h"
#include "americas/src/sub_story/game/task/ai_145d1aab0.h"
#include "americas/src/sub_story/game/task/ai_145d1ab30.h"
#include "americas/src/sub_story/game/task/ai_145d1abb0.h"
#include "americas/src/sub_story/game/task/ai_145d1ac30.h"
#include "americas/src/sub_story/game/task/ai_145d1ac90.h"
#include "americas/src/sub_story/game/task/ai_145d1ad00.h"
#include "americas/src/sub_story/game/task/ai_145d1ad60.h"
#include "americas/src/sub_story/game/task/ai_145d1adc0.h"
#include "americas/src/sub_story/game/task/ai_145d1ae20.h"
#include "americas/src/sub_story/game/task/ai_145d1ae90.h"
#include "americas/src/sub_story/game/task/ai_145d1aef0.h"
#include "americas/src/sub_story/game/task/ai_145d1af60.h"
#include "americas/src/sub_story/game/task/ai_145d1afc0.h"
#include "americas/src/sub_story/game/task/ai_145d1b020.h"
#include "americas/src/sub_story/game/task/ai_145d1b090.h"
#include "americas/src/sub_story/game/task/ai_145d1b100.h"
#include "americas/src/sub_story/game/task/ai_145d1b160.h"
#include "americas/src/sub_story/game/task/ai_145d1b1c0.h"
#include "americas/src/sub_story/game/task/ai_145d1b1e0.h"
#include "americas/src/sub_story/game/task/ai_145d1b240.h"
#include "americas/src/sub_story/game/task/ai_145d1b2a0.h"
#include "americas/src/sub_story/game/task/ai_145d1b300.h"
#include "americas/src/sub_story/game/task/ai_145d1b360.h"
#include "americas/src/sub_story/game/task/ai_145d1b3d0.h"
#include "americas/src/sub_story/game/task/ai_145d1b430.h"
#include "americas/src/sub_story/game/task/ai_145d1b490.h"
#include "americas/src/sub_story/game/task/ai_145d1b4f0.h"
#include "americas/src/sub_story/game/task/ai_145d1b530.h"
#include "americas/src/sub_story/game/task/ai_145d1b590.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b650.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b710.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b770.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b830.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b890.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b950.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1b9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1ba10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d1bad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d1bb30.h"
#include "americas/src/sub_story/game/frontend/frontend_145d1bba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d1bc00.h"
#include "americas/src/sub_story/game/stats/stats_145d1bc60.h"
#include "americas/src/sub_story/game/streaming/streaming_145d1bcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d1bd20.h"
#include "americas/src/sub_story/game/task/ai_145d1bd80.h"
#include "americas/src/sub_story/game/task/ai_145d1bec0.h"
#include "americas/src/sub_story/game/task/ai_145d1bed0.h"
#include "americas/src/sub_story/game/task/ai_145d1bee0.h"
#include "americas/src/sub_story/game/task/ai_145d1bf40.h"
#include "americas/src/sub_story/game/task/ai_145d1bfa0.h"
#include "americas/src/sub_story/game/task/ai_145d1c000.h"
#include "americas/src/sub_story/game/task/ai_145d1c060.h"
#include "americas/src/sub_story/game/task/ai_145d1c0c0.h"
#include "americas/src/sub_story/game/task/ai_145d1c120.h"
#include "americas/src/sub_story/game/task/ai_145d1c180.h"
#include "americas/src/sub_story/game/task/ai_145d1c1e0.h"
#include "americas/src/sub_story/game/task/ai_145d1c240.h"
#include "americas/src/sub_story/game/task/ai_145d1c2a0.h"
#include "americas/src/sub_story/game/task/ai_145d1c300.h"
#include "americas/src/sub_story/game/task/ai_145d1c360.h"
#include "americas/src/sub_story/game/task/ai_145d1c3c0.h"
#include "americas/src/sub_story/game/task/ai_145d1c420.h"
#include "americas/src/sub_story/game/task/ai_145d1c480.h"
#include "americas/src/sub_story/game/task/ai_145d1c4e0.h"
#include "americas/src/sub_story/game/task/ai_145d1c540.h"
#include "americas/src/sub_story/game/task/ai_145d1c5a0.h"
#include "americas/src/sub_story/game/task/ai_145d1c600.h"
#include "americas/src/sub_story/game/task/ai_145d1c660.h"
#include "americas/src/sub_story/game/task/ai_145d1c6c0.h"
#include "americas/src/sub_story/game/task/ai_145d1c720.h"
#include "americas/src/sub_story/game/task/ai_145d1c780.h"
#include "americas/src/sub_story/game/task/ai_145d1c7e0.h"
#include "americas/src/sub_story/game/task/ai_145d1c840.h"
#include "americas/src/sub_story/game/task/ai_145d1c8a0.h"
#include "americas/src/sub_story/game/task/ai_145d1c900.h"
#include "americas/src/sub_story/game/task/ai_145d1c960.h"
#include "americas/src/sub_story/game/task/ai_145d1c9c0.h"
#include "americas/src/sub_story/game/task/ai_145d1ca20.h"
#include "americas/src/sub_story/game/task/ai_145d1ca80.h"
#include "americas/src/sub_story/game/task/ai_145d1cae0.h"
#include "americas/src/sub_story/game/task/ai_145d1cb40.h"
#include "americas/src/sub_story/game/task/ai_145d1cba0.h"
#include "americas/src/sub_story/game/audio/audio_145d1cc00.h"
#include "americas/src/sub_story/game/audio/audio_145d1cc60.h"
#include "americas/src/sub_story/game/audio/audio_145d1ccc0.h"
#include "americas/src/sub_story/game/audio/audio_145d1cd20.h"
#include "americas/src/sub_story/game/audio/audio_145d1cd80.h"
#include "americas/src/sub_story/game/audio/audio_145d1cde0.h"
#include "americas/src/sub_story/game/audio/audio_145d1ce40.h"
#include "americas/src/sub_story/game/audio/audio_145d1cea0.h"
#include "americas/src/sub_story/game/audio/audio_145d1cf00.h"
#include "americas/src/sub_story/game/audio/audio_145d1cf60.h"
#include "americas/src/sub_story/game/audio/audio_145d1cfc0.h"
#include "americas/src/sub_story/game/audio/audio_145d1d020.h"
#include "americas/src/sub_story/game/audio/audio_145d1d030.h"
#include "americas/src/sub_story/game/network/network_145d1d050.h"
#include "americas/src/sub_story/game/network/network_145d1d0b0.h"
#include "americas/src/sub_story/game/network/network_145d1d110.h"
#include "americas/src/sub_story/game/network/network_145d1d170.h"
#include "americas/src/sub_story/game/network/network_145d1d1d0.h"
#include "americas/src/sub_story/game/network/network_145d1d230.h"
#include "americas/src/sub_story/game/network/network_145d1d290.h"
#include "americas/src/sub_story/game/network/network_145d1d2f0.h"
#include "americas/src/sub_story/game/network/network_145d1d350.h"
#include "americas/src/sub_story/game/network/network_145d1d3b0.h"
#include "americas/src/sub_story/game/network/network_145d1d410.h"
#include "americas/src/sub_story/game/network/network_145d1d470.h"
#include "americas/src/sub_story/game/network/network_145d1d4d0.h"
#include "americas/src/sub_story/game/network/network_145d1d530.h"
#include "americas/src/sub_story/game/network/network_145d1d590.h"
#include "americas/src/sub_story/game/network/network_145d1d5f0.h"
#include "americas/src/sub_story/game/network/network_145d1d650.h"
#include "americas/src/sub_story/game/network/network_145d1d6b0.h"
#include "americas/src/sub_story/game/network/network_145d1d710.h"
#include "americas/src/sub_story/game/audio/audio_145d1d770.h"
#include "americas/src/sub_story/game/audio/audio_145d1d780.h"
#include "americas/src/sub_story/game/audio/audio_145d1d790.h"
#include "americas/src/sub_story/game/audio/audio_145d1d7f0.h"
#include "americas/src/sub_story/game/audio/audio_145d1d850.h"
#include "americas/src/sub_story/game/network/network_145d1d860.h"
#include "americas/src/sub_story/game/network/network_145d1d8c0.h"
#include "americas/src/sub_story/game/network/network_145d1d930.h"
#include "americas/src/sub_story/game/network/network_145d1d9a0.h"
#include "americas/src/sub_story/game/network/network_145d1da00.h"
#include "americas/src/sub_story/game/network/network_145d1da60.h"
#include "americas/src/sub_story/game/network/network_145d1dac0.h"
#include "americas/src/sub_story/game/network/network_145d1db20.h"
#include "americas/src/sub_story/game/network/network_145d1db80.h"
#include "americas/src/sub_story/game/network/network_145d1dbe0.h"
#include "americas/src/sub_story/game/network/network_145d1dc40.h"
#include "americas/src/sub_story/game/network/network_145d1dca0.h"
#include "americas/src/sub_story/game/network/network_145d1dd00.h"
#include "americas/src/sub_story/game/network/network_145d1dd60.h"
#include "americas/src/sub_story/game/network/network_145d1ddc0.h"
#include "americas/src/sub_story/game/network/network_145d1de20.h"
#include "americas/src/sub_story/game/network/network_145d1de80.h"
#include "americas/src/sub_story/game/network/network_145d1dee0.h"
#include "americas/src/sub_story/game/network/network_145d1df40.h"
#include "americas/src/sub_story/game/network/network_145d1dfa0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e000.h"
#include "americas/src/sub_story/game/audio/audio_145d1e060.h"
#include "americas/src/sub_story/game/audio/audio_145d1e0c0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e120.h"
#include "americas/src/sub_story/game/audio/audio_145d1e180.h"
#include "americas/src/sub_story/game/audio/audio_145d1e1e0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e240.h"
#include "americas/src/sub_story/game/audio/audio_145d1e2a0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e300.h"
#include "americas/src/sub_story/game/audio/audio_145d1e360.h"
#include "americas/src/sub_story/game/audio/audio_145d1e3c0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e420.h"
#include "americas/src/sub_story/game/audio/audio_145d1e470.h"
#include "americas/src/sub_story/game/audio/audio_145d1e4e0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e560.h"
#include "americas/src/sub_story/game/audio/audio_145d1e5d0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e630.h"
#include "americas/src/sub_story/game/audio/audio_145d1e690.h"
#include "americas/src/sub_story/game/audio/audio_145d1e6f0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e750.h"
#include "americas/src/sub_story/game/audio/audio_145d1e7a0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e800.h"
#include "americas/src/sub_story/game/audio/audio_145d1e860.h"
#include "americas/src/sub_story/game/audio/audio_145d1e8c0.h"
#include "americas/src/sub_story/game/audio/audio_145d1e920.h"
#include "americas/src/sub_story/game/audio/audio_145d1e980.h"
#include "americas/src/sub_story/game/audio/audio_145d1e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145d1ea40.h"
#include "americas/src/sub_story/game/audio/audio_145d1ea50.h"
#include "americas/src/sub_story/game/audio/audio_145d1eab0.h"
#include "americas/src/sub_story/game/audio/audio_145d1eb10.h"
#include "americas/src/sub_story/game/audio/audio_145d1eb70.h"
#include "americas/src/sub_story/game/audio/audio_145d1ebd0.h"
#include "americas/src/sub_story/game/audio/audio_145d1ec30.h"
#include "americas/src/sub_story/game/audio/audio_145d1ec90.h"
#include "americas/src/sub_story/game/audio/audio_145d1ecf0.h"
#include "americas/src/sub_story/game/audio/audio_145d1ed50.h"
#include "americas/src/sub_story/game/audio/audio_145d1edb0.h"
#include "americas/src/sub_story/game/audio/audio_145d1ee10.h"
#include "americas/src/sub_story/game/audio/audio_145d1ee70.h"
#include "americas/src/sub_story/game/audio/audio_145d1eef0.h"
#include "americas/src/sub_story/game/task/ai_145d1ef50.h"
#include "americas/src/sub_story/game/task/ai_145d1efb0.h"
#include "americas/src/sub_story/game/task/ai_145d1f010.h"
#include "americas/src/sub_story/game/task/ai_145d1f070.h"
#include "americas/src/sub_story/game/task/ai_145d1f0e0.h"
#include "americas/src/sub_story/game/task/ai_145d1f140.h"
#include "americas/src/sub_story/game/task/ai_145d1f1a0.h"
#include "americas/src/sub_story/game/task/ai_145d1f200.h"
#include "americas/src/sub_story/game/task/ai_145d1f260.h"
#include "americas/src/sub_story/game/task/ai_145d1f2c0.h"
#include "americas/src/sub_story/game/task/ai_145d1f320.h"
#include "americas/src/sub_story/game/task/ai_145d1f380.h"
#include "americas/src/sub_story/game/task/ai_145d1f3e0.h"
#include "americas/src/sub_story/game/task/ai_145d1f440.h"
#include "americas/src/sub_story/game/task/ai_145d1f4b0.h"
#include "americas/src/sub_story/game/task/ai_145d1f510.h"
#include "americas/src/sub_story/game/task/ai_145d1f520.h"
#include "americas/src/sub_story/game/task/ai_145d1f590.h"
#include "americas/src/sub_story/game/task/ai_145d1f5b0.h"
#include "americas/src/sub_story/game/task/ai_145d1f610.h"
#include "americas/src/sub_story/game/task/ai_145d1f660.h"
#include "americas/src/sub_story/game/task/ai_145d1f6c0.h"
#include "americas/src/sub_story/game/task/ai_145d1f720.h"
#include "americas/src/sub_story/game/task/ai_145d1f780.h"
#include "americas/src/sub_story/game/task/ai_145d1f7e0.h"
#include "americas/src/sub_story/game/task/ai_145d1f840.h"
#include "americas/src/sub_story/game/task/ai_145d1f860.h"
#include "americas/src/sub_story/game/text/text_145d1f8c0.h"
#include "americas/src/sub_story/game/text/text_145d1f920.h"
#include "americas/src/sub_story/game/text/text_145d1f980.h"
#include "americas/src/sub_story/game/text/text_145d1f9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d1fa40.h"
#include "americas/src/sub_story/game/task/ai_145d1fab0.h"
#include "americas/src/sub_story/game/task/ai_145d1fb20.h"
#include "americas/src/sub_story/game/task/ai_145d1fb80.h"
#include "americas/src/sub_story/game/task/ai_145d1fbe0.h"
#include "americas/src/sub_story/game/task/ai_145d1fc40.h"
#include "americas/src/sub_story/game/task/ai_145d1fca0.h"
#include "americas/src/sub_story/game/task/ai_145d1fcb0.h"
#include "americas/src/sub_story/game/task/ai_145d1fd10.h"
#include "americas/src/sub_story/game/task/ai_145d1fd70.h"
#include "americas/src/sub_story/game/task/ai_145d1fdd0.h"
#include "americas/src/sub_story/game/task/ai_145d1fe30.h"
#include "americas/src/sub_story/game/task/ai_145d1fe90.h"
#include "americas/src/sub_story/game/task/ai_145d1fef0.h"
#include "americas/src/sub_story/game/task/ai_145d1ff50.h"
#include "americas/src/sub_story/game/task/ai_145d1ffb0.h"
#include "americas/src/sub_story/game/task/ai_145d20010.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20070.h"
#include "americas/src/sub_story/game/task/ai_145d20090.h"
#include "americas/src/sub_story/game/task/ai_145d200f0.h"
#include "americas/src/sub_story/game/task/ai_145d20150.h"
#include "americas/src/sub_story/game/task/ai_145d201b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20210.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20230.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20260.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20270.h"
#include "americas/src/sub_story/game/scene/scene_145ecf1e0.h"
#include "americas/src/sub_story/game/scene/scene_145ecf230.h"
#include "americas/src/sub_story/game/scene/scene_145ecf260.h"
#include "americas/src/sub_story/game/scene/scene_145ecf320.h"
#include "americas/src/sub_story/game/scene/scene_145ecf390.h"
#include "americas/src/sub_story/game/scene/scene_145ecf410.h"
#include "americas/src/sub_story/game/scene/scene_145ecf4a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecf510.h"

uint64_t sub_142ee7970(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16;
    uint32_t v10, v11;

    *(v256_u *)&g_147ed56e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147ed5708 = 0;
    *(ptr_u *)&g_147ed56f0 = (void *)sub_142eed590;
    atexit(sub_142eed650);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147ed5710 = 0;
    *(uint64_u *)&g_147ed5720 = 0;
    *(uint64_u *)&g_147ed5730 = 0;
    *(uint64_u *)&g_147ed5740 = 0;
    *(uint64_u *)&g_147ed5750 = 0;
    *(uint64_u *)&g_147ed5790 = 0;
    *(uint64_u *)&g_147ed57a0 = 0;
    *(uint64_u *)&g_147ed57b0 = 0;
    *(uint64_u *)&g_147ed57c0 = 0;
    *(uint64_u *)&g_147ed57d0 = 0;
    *(uint64_u *)&g_147ed57e0 = 0;
    *(ptr_u *)&g_147ed5718 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5770 = (void *)sub_145aa6680;
    *(ptr_u *)&g_147ed57f0 = (void *)sub_145aa6740;
    *(ptr_u *)&g_147ed5728 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5738 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5748 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5758 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5798 = (void *)sub_144084070;
    *(ptr_u *)&g_147ed57a8 = (void *)sub_144084030;
    *(ptr_u *)&g_147ed57b8 = (void *)sub_144084070;
    *(ptr_u *)&g_147ed57c8 = (void *)sub_144084030;
    *(ptr_u *)&g_147ed57d8 = (void *)sub_144084070;
    *(ptr_u *)&g_147ed57e8 = (void *)sub_144084030;
    *(uint128_u *)&g_147ed5810 = 0;
    *(ptr_u *)&g_147ed5760 = (void *)sub_145d19790;
    *(ptr_u *)&g_147ed5780 = (void *)sub_145aa6610;
    *(ptr_u *)&g_147ed5800 = (void *)sub_145aa66d0;
    *(ptr_u *)&g_147ed5778 = (void *)&g_147ed5760;
    *(uint64_u *)&g_147ed5768 = v1;
    *(ptr_u *)&g_147ed57f8 = (void *)&g_147ed5780;
    *(ptr_u *)&g_147ed5788 = (void *)&g_147ed5770;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed5800;
    *(ptr_u *)&g_147ed5808 = (void *)&g_147ed57f0;
    atexit(sub_142eed740);
    *(uint128_u *)&g_147ed5820 = 0;
    atexit(sub_142eed780);
    *(uint128_u *)&g_147ed5830 = 0;
    atexit(sub_142eed7c0);
    *(uint64_u *)&g_147ed5880 = 0;
    *(uint64_u *)&g_147ed58c0 = 0;
    *(uint64_u *)&g_147ed58f0 = 0;
    *(uint64_u *)&g_147ed5900 = 0;
    *(uint64_u *)&g_147ed5920 = 0;
    *(uint64_u *)&g_147ed5930 = 0;
    *(uint64_u *)&g_147ed5940 = 0;
    *(uint64_u *)&g_147ed5890 = 0;
    *(uint64_u *)&g_147ed58a0 = 0;
    *(uint64_u *)&g_147ed58b0 = 0;
    *(uint64_u *)&g_147ed59e0 = 0;
    *(uint64_u *)&g_147ed58d0 = 0;
    *(uint64_u *)&g_147ed58e0 = 0;
    *(uint64_u *)&g_147ed5910 = 0;
    *(uint64_u *)&g_147ed5a10 = 0;
    *(uint64_u *)&g_147ed5aa0 = 0;
    *(uint64_u *)&g_147ed5840 = 0;
    *(uint64_u *)&g_147ed5850 = 0;
    *(uint64_u *)&g_147ed5860 = 0;
    *(uint64_u *)&g_147ed5870 = 0;
    *(uint64_u *)&g_147ed5db0 = 0;
    *(uint64_u *)&g_147ed5dc0 = 0;
    *(uint64_u *)&g_147ed5dd0 = 0;
    *(uint64_u *)&g_147ed5de0 = 0;
    *(uint64_u *)&g_147ed5df0 = 0;
    *(uint64_u *)&g_147ed5e00 = 0;
    *(uint128_u *)&g_149e40a68 = 0;
    *(uint32_u *)&g_149e40ae0 = 0;
    *(uint64_u *)&g_147ed5950 = 0;
    *(uint64_u *)&g_147ed5960 = 0;
    *(uint64_u *)&g_147ed5970 = 0;
    *(uint64_u *)&g_147ed5980 = 0;
    *(uint64_u *)&g_147ed5990 = 0;
    *(uint64_u *)&g_147ed59a0 = 0;
    *(uint64_u *)&g_147ed59b0 = 0;
    *(uint64_u *)&g_147ed59c0 = 0;
    *(uint64_u *)&g_147ed59d0 = 0;
    *(uint64_u *)&g_147ed59f0 = 0;
    *(uint64_u *)&g_147ed5a00 = 0;
    *(uint64_u *)&g_147ed5a20 = 0;
    *(uint64_u *)&g_147ed5a30 = 0;
    *(uint64_u *)&g_147ed5a40 = 0;
    *(uint64_u *)&g_147ed5a50 = 0;
    *(uint64_u *)&g_147ed5a60 = 0;
    *(uint64_u *)&g_147ed5a70 = 0;
    *(uint64_u *)&g_147ed5a80 = 0;
    *(uint64_u *)&g_147ed5a90 = 0;
    *(uint64_u *)&g_147ed5ab0 = 0;
    *(uint32_u *)&g_149e40ae3 = 0;
    *(ptr_u *)&g_147ed5968 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5978 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5988 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5998 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed59a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed59b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed59c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed59d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed59f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5a08 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5a28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5a38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5a48 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5a58 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5a68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5a78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5a88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147ed5a98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147ed5888 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5898 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed58a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed58b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5918 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5a18 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5848 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5858 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5868 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5878 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5958 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed58c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed58d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed58e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5ae0 = (void *)sub_145984790;
    *(ptr_u *)&g_147ed58f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5af0 = (void *)sub_145984f60;
    *(ptr_u *)&g_147ed5908 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5928 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5ad0 = (void *)sub_145984800;
    *(ptr_u *)&g_147ed5b20 = (void *)sub_1459845c0;
    *(ptr_u *)&g_147ed5ad8 = (void *)&g_147ed5ac0;
    *(ptr_u *)&g_147ed5938 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5b00 = (void *)sub_145984e70;
    *(ptr_u *)&g_147ed5b30 = (void *)sub_145984860;
    *(ptr_u *)&g_147ed5af8 = (void *)&g_147ed5ae0;
    *(ptr_u *)&g_147ed5948 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5b10 = (void *)sub_1459846f0;
    *(ptr_u *)&g_147ed5b60 = (void *)sub_1459848c0;
    *(ptr_u *)&g_147ed5b18 = (void *)&g_147ed5b00;
    *(ptr_u *)&g_147ed59e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5b40 = (void *)sub_1459849b0;
    *(ptr_u *)&g_147ed5b70 = (void *)sub_145984610;
    *(ptr_u *)&g_147ed5b38 = (void *)&g_147ed5b20;
    *(ptr_u *)&g_147ed5ac0 = (void *)sub_145984a00;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed5b50 = (void *)sub_145984940;
    *(ptr_u *)&g_147ed5ba0 = (void *)sub_14593d410;
    *(ptr_u *)&g_147ed5b58 = (void *)&g_147ed5b40;
    *(ptr_u *)&g_147ed5b80 = (void *)sub_145984540;
    *(ptr_u *)&g_147ed5bb0 = (void *)sub_14593d3a0;
    *(ptr_u *)&g_147ed5b78 = (void *)&g_147ed5b60;
    *(ptr_u *)&g_147ed5b90 = (void *)sub_14593d310;
    *(ptr_u *)&g_147ed5be0 = (void *)sub_145ad35e0;
    *(ptr_u *)&g_147ed5b98 = (void *)&g_147ed5b80;
    *(ptr_u *)&g_147ed5bc0 = (void *)sub_14593d230;
    *(ptr_u *)&g_147ed5bf0 = (void *)sub_145b7a0b0;
    *(ptr_u *)&g_147ed5bb8 = (void *)&g_147ed5ba0;
    *(uint64_u *)&g_147ed5ac8 = v2;
    *(ptr_u *)&g_147ed5bd0 = (void *)sub_145ad3650;
    *(ptr_u *)&g_147ed5c20 = (void *)sub_145d197a0;
    *(ptr_u *)&g_147ed5bd8 = (void *)&g_147ed5bc0;
    *(ptr_u *)&g_147ed5ae8 = (void *)&g_147ed5ad0;
    *(ptr_u *)&g_147ed5c00 = (void *)sub_145984c00;
    *(ptr_u *)&g_147ed5c30 = (void *)sub_145984d40;
    *(ptr_u *)&g_147ed5bf8 = (void *)&g_147ed5be0;
    *(ptr_u *)&g_147ed5b08 = (void *)&g_147ed5af0;
    *(ptr_u *)&g_147ed5c10 = (void *)sub_145984b90;
    *(ptr_u *)&g_147ed5c60 = (void *)sub_145984da0;
    *(ptr_u *)&g_147ed5c18 = (void *)&g_147ed5c00;
    *(ptr_u *)&g_147ed5b28 = (void *)&g_147ed5b10;
    *(ptr_u *)&g_147ed5c40 = (void *)sub_145984740;
    *(ptr_u *)&g_147ed5c70 = (void *)sub_145984c60;
    *(ptr_u *)&g_147ed5c38 = (void *)&g_147ed5c20;
    *(ptr_u *)&g_147ed5b48 = (void *)&g_147ed5b30;
    *(ptr_u *)&g_147ed5c50 = (void *)sub_145984e20;
    *(ptr_u *)&g_147ed5ca0 = (void *)sub_145d19800;
    *(ptr_u *)&g_147ed5c58 = (void *)&g_147ed5c40;
    *(ptr_u *)&g_147ed5b68 = (void *)&g_147ed5b50;
    *(ptr_u *)&g_147ed5c80 = (void *)sub_145984aa0;
    *(ptr_u *)&g_147ed5cb0 = (void *)sub_145d19810;
    *(ptr_u *)&g_147ed5c78 = (void *)&g_147ed5c60;
    *(ptr_u *)&g_147ed5b88 = (void *)&g_147ed5b70;
    *(ptr_u *)&g_147ed5c90 = (void *)sub_145984370;
    *(ptr_u *)&g_147ed5ce0 = (void *)sub_145d19840;
    *(ptr_u *)&g_147ed5c98 = (void *)&g_147ed5c80;
    *(ptr_u *)&g_147ed5ba8 = (void *)&g_147ed5b90;
    *(ptr_u *)&g_147ed5cc0 = (void *)sub_145d19820;
    *(ptr_u *)&g_147ed5cf0 = (void *)sub_145d19850;
    *(ptr_u *)&g_147ed5cb8 = (void *)&g_147ed5ca0;
    *(ptr_u *)&g_147ed5bc8 = (void *)&g_147ed5bb0;
    *(ptr_u *)&g_147ed5cd0 = (void *)sub_145d19830;
    *(ptr_u *)&g_147ed5d20 = (void *)sub_145d19880;
    *(ptr_u *)&g_147ed5cd8 = (void *)&g_147ed5cc0;
    *(ptr_u *)&g_147ed5be8 = (void *)&g_147ed5bd0;
    *(ptr_u *)&g_147ed5d00 = (void *)sub_145d19860;
    *(ptr_u *)&g_147ed5d30 = (void *)sub_145d19890;
    *(ptr_u *)&g_147ed5cf8 = (void *)&g_147ed5ce0;
    *(ptr_u *)&g_147ed5c08 = (void *)&g_147ed5bf0;
    *(ptr_u *)&g_147ed5d10 = (void *)sub_145d19870;
    *(ptr_u *)&g_147ed5d60 = (void *)sub_145d198c0;
    *(ptr_u *)&g_147ed5d18 = (void *)&g_147ed5d00;
    *(ptr_u *)&g_147ed5c28 = (void *)&g_147ed5c10;
    *(ptr_u *)&g_147ed5d40 = (void *)sub_145d198a0;
    *(ptr_u *)&g_147ed5d70 = (void *)sub_145d198d0;
    *(ptr_u *)&g_147ed5d38 = (void *)&g_147ed5d20;
    *(ptr_u *)&g_147ed5c48 = (void *)&g_147ed5c30;
    *(ptr_u *)&g_147ed5d50 = (void *)sub_145d198b0;
    *(ptr_u *)&g_147ed5da0 = (void *)sub_145d19900;
    *(ptr_u *)&g_147ed5d58 = (void *)&g_147ed5d40;
    *(ptr_u *)&g_147ed5c68 = (void *)&g_147ed5c50;
    *(ptr_u *)&g_147ed5d80 = (void *)sub_145d198e0;
    *(ptr_u *)&g_147ed5db8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5d78 = (void *)&g_147ed5d60;
    *(ptr_u *)&g_147ed5c88 = (void *)&g_147ed5c70;
    *(ptr_u *)&g_147ed5d90 = (void *)sub_145d198f0;
    *(ptr_u *)&g_147ed5dd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5d98 = (void *)&g_147ed5d80;
    *(ptr_u *)&g_147ed5ca8 = (void *)&g_147ed5c90;
    *(ptr_u *)&g_147ed5dc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5df8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5cc8 = (void *)&g_147ed5cb0;
    *(ptr_u *)&g_147ed5de8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5e10 = (void *)sub_145d19910;
    *(ptr_u *)&g_147ed5e18 = (void *)&g_147ed5da0;
    *(ptr_u *)&g_147ed5ce8 = (void *)&g_147ed5cd0;
    *(ptr_u *)&g_147ed5e08 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5e40 = (void *)sub_145926400;
    *(ptr_u *)&g_147ed5d08 = (void *)&g_147ed5cf0;
    *(ptr_u *)&g_147ed5e20 = (void *)sub_145d19970;
    *(ptr_u *)&g_147ed5e50 = (void *)sub_145926380;
    *(ptr_u *)&g_147ed5d28 = (void *)&g_147ed5d10;
    *(ptr_u *)&g_147ed5e30 = (void *)sub_145926220;
    *(ptr_u *)&g_147ed5e38 = (void *)&g_147ed5e20;
    *(ptr_u *)&g_147ed5e80 = (void *)sub_145926450;
    *(ptr_u *)&g_147ed5d48 = (void *)&g_147ed5d30;
    *(ptr_u *)&g_147ed5e60 = (void *)sub_145926300;
    *(ptr_u *)&g_147ed5e58 = (void *)&g_147ed5e40;
    *(ptr_u *)&g_147ed5e90 = (void *)sub_145926270;
    *(ptr_u *)&g_147ed5d68 = (void *)&g_147ed5d50;
    *(ptr_u *)&g_147ed5e70 = (void *)sub_1459264d0;
    *(ptr_u *)&g_147ed5e78 = (void *)&g_147ed5e60;
    *(ptr_u *)&g_147ed5ec0 = (void *)sub_145926620;
    *(ptr_u *)&g_147ed5d88 = (void *)&g_147ed5d70;
    *(ptr_u *)&g_147ed5ea0 = (void *)sub_145d199d0;
    *(ptr_u *)&g_147ed5e98 = (void *)&g_147ed5e80;
    *(ptr_u *)&g_147ed5ed0 = (void *)sub_145926530;
    *(ptr_u *)&g_147ed5da8 = (void *)&g_147ed5d90;
    *(ptr_u *)&g_147ed5eb0 = (void *)sub_1459265c0;
    *(ptr_u *)&g_147ed5eb8 = (void *)&g_147ed5ea0;
    *(ptr_u *)&g_147ed5f00 = (void *)sub_145d199e0;
    *(ptr_u *)&g_147ed5e28 = (void *)&g_147ed5e10;
    *(ptr_u *)&g_147ed5ee0 = (void *)sub_145926680;
    *(ptr_u *)&g_147ed5ed8 = (void *)&g_147ed5ec0;
    *(ptr_u *)&g_147ed5f10 = (void *)sub_145d199f0;
    *(ptr_u *)&g_147ed5e48 = (void *)&g_147ed5e30;
    *(ptr_u *)&g_147ed5ef0 = (void *)sub_145926150;
    *(ptr_u *)&g_147ed5ef8 = (void *)&g_147ed5ee0;
    *(ptr_u *)&g_147ed5f40 = (void *)sub_145d19b10;
    *(ptr_u *)&g_147ed5e68 = (void *)&g_147ed5e50;
    *(ptr_u *)&g_147ed5f20 = (void *)sub_145d19a50;
    *(ptr_u *)&g_147ed5f18 = (void *)&g_147ed5f00;
    *(ptr_u *)&g_147ed5e88 = (void *)&g_147ed5e70;
    *(ptr_u *)&g_147ed5f30 = (void *)sub_145d19ab0;
    *(ptr_u *)&g_147ed5f38 = (void *)&g_147ed5f20;
    *(ptr_u *)&g_147ed5ea8 = (void *)&g_147ed5e90;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed5f40;
    *(ptr_u *)&g_147ed5ec8 = (void *)&g_147ed5eb0;
    *(ptr_u *)&g_147ed5ee8 = (void *)&g_147ed5ed0;
    *(ptr_u *)&g_147ed5f08 = (void *)&g_147ed5ef0;
    *(ptr_u *)&g_147ed5f28 = (void *)&g_147ed5f10;
    *(ptr_u *)&g_147ed5f48 = (void *)&g_147ed5f30;
    ((struct class_1463984a0 *)((struct class_1463984a0 *)&g_149e44600))->ctor();
    atexit(sub_142eed800);
    ((struct class_1463984c0 *)((struct class_1463984c0 *)&g_149e445e8))->ctor();
    atexit(sub_142eed810);
    ((struct class_1463984e0 *)((struct class_1463984e0 *)&g_149e407e8))->ctor();
    atexit(sub_142eed820);
    ((struct class_146398500 *)((struct class_146398500 *)&g_147ed5f50))->ctor();
    atexit(sub_142eed830);
    ((struct class_146398520 *)((struct class_146398520 *)&g_149e44c40))->ctor();
    atexit(sub_142eed840);
    ((struct class_146398540 *)((struct class_146398540 *)&g_149e44698))->ctor();
    atexit(sub_142eed850);
    sub_145ecf1e0();
    atexit(sub_142eed860);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed5f78 = (void *)sub_145d19b70;
    *(ptr_u *)&g_147ed5f88 = (void *)sub_145d19bd0;
    *(ptr_u *)&g_147ed5fa8 = (void *)sub_145d19c90;
    *(ptr_u *)&g_147ed5f90 = (void *)&g_147ed5f78;
    *(ptr_u *)&g_147ed5f98 = (void *)sub_145d19c30;
    *(ptr_u *)&g_147ed5fb0 = (void *)&g_147ed5f98;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed5fa8;
    *(uint64_u *)&g_147ed5f80 = v3;
    *(ptr_u *)&g_147ed5fa0 = (void *)&g_147ed5f88;
    ((struct class_146398590 *)((struct class_146398590 *)&g_147ed5fb8))->ctor();
    atexit(sub_142eed870);
    ((struct class_1463987f0 *)((struct class_1463987f0 *)&g_147ed5fd8))->ctor();
    atexit(sub_142eed880);
    ((struct class_146398b10 *)((struct class_146398b10 *)&g_147ed5ff0))->ctor();
    atexit(sub_142eed890);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed6008 = (void *)sub_145a42680;
    *(ptr_u *)&g_147ed6018 = (void *)sub_145a426d0;
    *(ptr_u *)&g_147ed6038 = (void *)sub_145a425c0;
    *(ptr_u *)&g_147ed6020 = (void *)&g_147ed6008;
    *(ptr_u *)&g_147ed6028 = (void *)sub_145a42720;
    *(ptr_u *)&g_147ed6040 = (void *)&g_147ed6028;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed6038;
    *(uint64_u *)&g_147ed6010 = v4;
    *(ptr_u *)&g_147ed6030 = (void *)&g_147ed6018;
    sub_145baa010();
    atexit(sub_142eed8a0);
    ((struct class_146398cc0 *)((struct class_146398cc0 *)&g_147ed6050))->ctor();
    atexit(sub_142eed8b0);
    sub_1457de730();
    atexit(sub_142eed8c0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147efbd20 = 0;
    *(ptr_u *)&g_147efbd28 = (void *)sub_140004380;
    *(ptr_u *)&g_147efbd40 = (void *)sub_145a83e50;
    *(ptr_u *)&g_147efbd50 = (void *)sub_145a83d50;
    *(ptr_u *)&g_147efbd30 = (void *)sub_145a83e00;
    *(ptr_u *)&g_147efbd60 = (void *)sub_145a38c80;
    *(ptr_u *)&g_147efbd70 = (void *)sub_145a38cd0;
    *(ptr_u *)&g_147efbd48 = (void *)&g_147efbd30;
    *(ptr_u *)&g_147efbd80 = (void *)sub_145a38d20;
    *(ptr_u *)&g_147efbd90 = (void *)sub_145a38d70;
    *(uint64_u *)&g_147efbd38 = v5;
    *(ptr_u *)&g_147efbd68 = (void *)&g_147efbd50;
    *(ptr_u *)&g_147efbda0 = (void *)sub_145a38dc0;
    *(ptr_u *)&g_147efbdb0 = (void *)sub_145a38e10;
    *(ptr_u *)&g_147efbd58 = (void *)&g_147efbd40;
    *(ptr_u *)&g_147efbd88 = (void *)&g_147efbd70;
    *(ptr_u *)&g_147efbdc0 = (void *)sub_145a38b30;
    *(ptr_u *)&g_147efbdd0 = (void *)sub_145d19cf0;
    *(ptr_u *)&g_147efbd78 = (void *)&g_147efbd60;
    *(ptr_u *)&g_147efbda8 = (void *)&g_147efbd90;
    *(ptr_u *)&g_147efbde0 = (void *)sub_145d19d50;
    *(ptr_u *)&g_147efbdf0 = (void *)sub_145d19dd0;
    *(ptr_u *)&g_147efbd98 = (void *)&g_147efbd80;
    *(ptr_u *)&g_147efbdc8 = (void *)&g_147efbdb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efbdf0;
    *(ptr_u *)&g_147efbdb8 = (void *)&g_147efbda0;
    *(ptr_u *)&g_147efbde8 = (void *)&g_147efbdd0;
    *(ptr_u *)&g_147efbdd8 = (void *)&g_147efbdc0;
    *(ptr_u *)&g_147efbdf8 = (void *)&g_147efbde0;
    ((struct class_146398d40 *)((struct class_146398d40 *)&g_147efbe08))->ctor();
    atexit(sub_142eed910);
    ((struct class_146399020 *)((struct class_146399020 *)&g_149e43fe8))->ctor();
    atexit(sub_142eed920);
    ((struct class_1463992f0 *)((struct class_1463992f0 *)&g_149e44818))->ctor();
    atexit(sub_142eed930);
    ((struct class_1463995c0 *)((struct class_1463995c0 *)&g_147efbef0))->ctor();
    atexit(sub_142eed970);
    ((struct class_1463995e0 *)((struct class_1463995e0 *)&g_149e44328))->ctor();
    atexit(sub_142eed980);
    sub_145d19e50();
    atexit(sub_142eed990);
    sub_145ecf230();
    ((struct class_146399a30 *)((struct class_146399a30 *)&g_149090080))->ctor();
    atexit(sub_142eed9a0);
    *(uint64_u *)&g_147efbf10 = 127;
    *(uint64_u *)&g_147efbf08 = 0xffffffff00000000;
    *(uint32_u *)&g_147efbf18 = 0;
    *(uint64_u *)&g_147efbfd0 = 0;
    *(uint64_u *)&g_147efbfe0 = 0;
    *(uint64_u *)&g_147efbff0 = 0;
    *(uint64_u *)&g_147efc000 = 0;
    *(uint64_u *)&g_147efc010 = 0;
    *(uint64_u *)&g_147efc020 = 0;
    *(uint64_u *)&g_147efc030 = 0;
    *(uint64_u *)&g_147efc040 = 0;
    *(uint64_u *)&g_147efc050 = 0;
    *(uint64_u *)&g_147efc060 = 0;
    *(uint64_u *)&g_147efc070 = 0;
    *(uint64_u *)&g_147efc080 = 0;
    *(uint64_u *)&g_147f035f8 = 0;
    *(uint16_u *)&g_147f03600 = 0;
    *(uint16_u *)&g_147f03602 = 0;
    *(uint32_u *)&g_147efbf24 = 1000;
    *(ptr_u *)&g_147efbfd8 = (void *)sub_144084070;
    *(ptr_u *)&g_147efbfe8 = (void *)sub_144084030;
    *(ptr_u *)&g_147efbff8 = (void *)sub_144084070;
    *(ptr_u *)&g_147efc008 = (void *)sub_144084030;
    *(ptr_u *)&g_147efc018 = (void *)sub_144084070;
    *(ptr_u *)&g_147efc028 = (void *)sub_144084030;
    *(ptr_u *)&g_147efc038 = (void *)sub_144084070;
    *(ptr_u *)&g_147efc048 = (void *)sub_144084030;
    *(ptr_u *)&g_147efc058 = (void *)sub_144084070;
    *(ptr_u *)&g_147efc068 = (void *)sub_144084030;
    *(ptr_u *)&g_147efc078 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc088 = (void *)sub_140004380;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147efc090 = (void *)sub_145d19fb0;
    *(ptr_u *)&g_147efc0a0 = (void *)sub_145d19fc0;
    *(ptr_u *)&g_147efc0b0 = (void *)sub_145d19fd0;
    *(v256_u *)&g_147f035d4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147f035b8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147efc0a8 = (void *)&g_147efc090;
    *(ptr_u *)&g_147efc0c0 = (void *)sub_145d19fe0;
    *(ptr_u *)&g_147efc0d0 = (void *)sub_145d19ff0;
    *(ptr_u *)&g_147efc0c8 = (void *)&g_147efc0b0;
    *(ptr_u *)&g_147efc0e0 = (void *)sub_145d1a000;
    *(ptr_u *)&g_147efc0f0 = (void *)sub_145d1a010;
    *(ptr_u *)&g_147efc0e8 = (void *)&g_147efc0d0;
    *(ptr_u *)&g_147efc100 = (void *)sub_145a54160;
    *(ptr_u *)&g_147efc110 = (void *)sub_145a541b0;
    *(uint64_u *)&g_147efc098 = v6;
    *(ptr_u *)&g_147efc108 = (void *)&g_147efc0f0;
    *(ptr_u *)&g_147efc120 = (void *)sub_145d1a020;
    *(ptr_u *)&g_147efc130 = (void *)sub_145a54270;
    *(ptr_u *)&g_147efc0b8 = (void *)&g_147efc0a0;
    *(ptr_u *)&g_147efc128 = (void *)&g_147efc110;
    *(ptr_u *)&g_147efc140 = (void *)sub_145a54200;
    *(ptr_u *)&g_147efc150 = (void *)sub_145a54070;
    *(ptr_u *)&g_147efc0d8 = (void *)&g_147efc0c0;
    *(ptr_u *)&g_147efc148 = (void *)&g_147efc130;
    *(ptr_u *)&g_147efc160 = (void *)sub_145d1a030;
    *(ptr_u *)&g_147efc170 = (void *)sub_145d1a040;
    *(ptr_u *)&g_147efc0f8 = (void *)&g_147efc0e0;
    *(ptr_u *)&g_147efc168 = (void *)&g_147efc150;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efc170;
    *(ptr_u *)&g_147efc118 = (void *)&g_147efc100;
    *(ptr_u *)&g_147f03608 = (void *)&g_1463a6970;
    *(uint128_u *)&g_147f03610 = 0;
    *(ptr_u *)&g_147efc138 = (void *)&g_147efc120;
    *(ptr_u *)&g_147efc158 = (void *)&g_147efc140;
    *(ptr_u *)&g_147efc178 = (void *)&g_147efc160;
    atexit(sub_142eed9b0);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147efc1b0 = 0;
    *(uint64_u *)&g_147efc188 = 0;
    *(uint64_u *)&g_147efc198 = 0;
    *(ptr_u *)&g_147efc1a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc1b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc1d0 = (void *)sub_145d1a060;
    *(ptr_u *)&g_147efc1f0 = (void *)sub_14592fc30;
    *(ptr_u *)&g_147efc190 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc1c0 = (void *)sub_145d1a050;
    *(ptr_u *)&g_147efc1e0 = (void *)sub_14592fcb0;
    *(ptr_u *)&g_147efc200 = (void *)sub_145d1a0c0;
    *(ptr_u *)&g_147efc1d8 = (void *)&g_147efc1c0;
    *(ptr_u *)&g_147efc210 = (void *)sub_145d1a120;
    *(ptr_u *)&g_147efc230 = (void *)sub_1458bc9b0;
    *(uint64_u *)&g_147efc1c8 = v7;
    *(ptr_u *)&g_147efc1f8 = (void *)&g_147efc1e0;
    *(ptr_u *)&g_147efc220 = (void *)sub_145d1a1b0;
    *(ptr_u *)&g_147efc240 = (void *)sub_1458bc940;
    *(ptr_u *)&g_147efc1e8 = (void *)&g_147efc1d0;
    *(ptr_u *)&g_147efc218 = (void *)&g_147efc200;
    *(ptr_u *)&g_147efc250 = (void *)sub_145d1a220;
    *(ptr_u *)&g_147efc270 = (void *)sub_145b1cff0;
    *(ptr_u *)&g_147efc208 = (void *)&g_147efc1f0;
    *(ptr_u *)&g_147efc238 = (void *)&g_147efc220;
    *(ptr_u *)&g_147efc260 = (void *)sub_145b1d070;
    *(ptr_u *)&g_147efc228 = (void *)&g_147efc210;
    *(ptr_u *)&g_147efc258 = (void *)&g_147efc240;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efc270;
    *(ptr_u *)&g_147efc248 = (void *)&g_147efc230;
    *(ptr_u *)&g_147efc278 = (void *)&g_147efc260;
    *(ptr_u *)&g_147efc268 = (void *)&g_147efc250;
    ((struct class_14639a6c0 *)((struct class_14639a6c0 *)&g_147efc280))->ctor();
    atexit(sub_142eed9c0);
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147efc2b0 = (void *)sub_145ac7b00;
    *(ptr_u *)&g_147efc2c0 = (void *)sub_145a2e340;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efc2c0;
    *(ptr_u *)&g_147efc2c8 = (void *)&g_147efc2b0;
    *(uint64_u *)&g_147efc2b8 = v8;
    ((struct class_14639a6e0 *)((struct class_14639a6e0 *)&g_147efc2d0))->ctor();
    atexit(sub_142eed9d0);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147efc3f8 = 0;
    *(uint64_u *)&g_147efc440 = 0;
    *(uint64_u *)&g_147efc490 = 0;
    *(uint64_u *)&g_147efc540 = 0;
    *(uint64_u *)&g_147efc4f8 = 0;
    *(uint64_u *)&g_147efc578 = 0;
    *(uint64_u *)&g_147efc588 = 0;
    *(uint64_u *)&g_147efc428 = 0;
    *(uint64_u *)&g_147efc460 = 0;
    *(uint64_u *)&g_147efc478 = 0;
    *(uint64_u *)&g_147efc4d8 = 0;
    *(uint64_u *)&g_147efc4e8 = 0;
    *(uint64_u *)&g_147efc518 = 0;
    *(uint64_u *)&g_147efc528 = 0;
    *(uint64_u *)&g_147efc418 = 0;
    *(uint64_u *)&g_147efc4a0 = 0;
    *(uint64_u *)&g_147efc4b0 = 0;
    *(uint64_u *)&g_147efc558 = 0;
    *(uint64_u *)&g_147efc568 = 0;
    *(ptr_u *)&g_147efc420 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc4a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc560 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc570 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc3a0 = (void *)sub_145ac7b80;
    *(ptr_u *)&g_147efc390 = (void *)sub_145d1a280;
    *(ptr_u *)&g_147efc3c0 = (void *)sub_145a2e4c0;
    *(ptr_u *)&g_147efc448 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc498 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc548 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc4b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc3b0 = (void *)sub_145a2e470;
    *(ptr_u *)&g_147efc3a8 = (void *)&g_147efc390;
    *(ptr_u *)&g_147efc3d0 = (void *)sub_145a2e510;
    *(ptr_u *)&g_147efc590 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc400 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc3c8 = (void *)&g_147efc3b0;
    *(ptr_u *)&g_147efc5a8 = (void *)sub_145d1a290;
    *(uint64_u *)&g_147efc398 = v9;
    *(ptr_u *)&g_147efc500 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc3e0 = (void *)sub_145a2e3c0;
    *(ptr_u *)&g_147efc5b8 = (void *)sub_145d1a310;
    *(ptr_u *)&g_147efc3e8 = (void *)&g_147efc3d0;
    *(ptr_u *)&g_147efc3b8 = (void *)&g_147efc3a0;
    *(ptr_u *)&g_147efc580 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc5e8 = (void *)sub_145a86d40;
    *(ptr_u *)&g_147efc430 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc3d8 = (void *)&g_147efc3c0;
    *(ptr_u *)&g_147efc598 = (void *)sub_145829910;
    *(ptr_u *)&g_147efc5a0 = (void *)&g_147efc3e0;
    *(ptr_u *)&g_147efc5f8 = (void *)sub_145a86cd0;
    *(ptr_u *)&g_147efc468 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc480 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc5b0 = (void *)&g_147efc598;
    *(ptr_u *)&g_147efc5c8 = (void *)sub_145d1a380;
    *(ptr_u *)&g_147efc5c0 = (void *)&g_147efc5a8;
    *(ptr_u *)&g_147efc628 = (void *)sub_1457cfee0;
    *(ptr_u *)&g_147efc4e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc5d0 = (void *)&g_147efc5b8;
    *(ptr_u *)&g_147efc5d8 = (void *)sub_145a86db0;
    *(ptr_u *)&g_147efc5e0 = (void *)&g_147efc5c8;
    *(ptr_u *)&g_147efc638 = (void *)sub_14581f680;
    *(ptr_u *)&g_147efc4f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc520 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc5f0 = (void *)&g_147efc5d8;
    *(ptr_u *)&g_147efc608 = (void *)sub_145829870;
    *(ptr_u *)&g_147efc600 = (void *)&g_147efc5e8;
    *(ptr_u *)&g_147efc668 = (void *)sub_145d1a4b0;
    *(ptr_u *)&g_147efc530 = (void *)sub_140004380;
    *(ptr_u *)&g_147efc610 = (void *)&g_147efc5f8;
    *(ptr_u *)&g_147efc618 = (void *)sub_14581f6f0;
    *(ptr_u *)&g_147efc620 = (void *)&g_147efc608;
    *(ptr_u *)&g_147efc678 = (void *)sub_145d1a4c0;
    *(ptr_u *)&g_147efc630 = (void *)&g_147efc618;
    *(ptr_u *)&g_147efc648 = (void *)sub_145d1a3f0;
    *(ptr_u *)&g_147efc640 = (void *)&g_147efc628;
    *(ptr_u *)&g_147efc6a8 = (void *)sub_145d1a5e0;
    *(ptr_u *)&g_147efc650 = (void *)&g_147efc638;
    *(ptr_u *)&g_147efc658 = (void *)sub_145d1a450;
    *(ptr_u *)&g_147efc660 = (void *)&g_147efc648;
    *(ptr_u *)&g_147efc6b8 = (void *)sub_145d1a640;
    *(ptr_u *)&g_147efc670 = (void *)&g_147efc658;
    *(ptr_u *)&g_147efc688 = (void *)sub_145d1a520;
    *(ptr_u *)&g_147efc680 = (void *)&g_147efc668;
    *(ptr_u *)&g_147efc6e8 = (void *)sub_145d1a770;
    *(ptr_u *)&g_147efc690 = (void *)&g_147efc678;
    *(ptr_u *)&g_147efc698 = (void *)sub_145d1a580;
    *(ptr_u *)&g_147efc6a0 = (void *)&g_147efc688;
    *(ptr_u *)&g_147efc6f8 = (void *)sub_145d1a7d0;
    *(ptr_u *)&g_147efc6b0 = (void *)&g_147efc698;
    *(ptr_u *)&g_147efc6c8 = (void *)sub_145d1a6a0;
    *(ptr_u *)&g_147efc6c0 = (void *)&g_147efc6a8;
    *(ptr_u *)&g_147efc728 = (void *)sub_145d1a8a0;
    *(ptr_u *)&g_147efc6d0 = (void *)&g_147efc6b8;
    *(ptr_u *)&g_147efc6d8 = (void *)sub_145d1a700;
    *(ptr_u *)&g_147efc6e0 = (void *)&g_147efc6c8;
    *(ptr_u *)&g_147efc738 = (void *)sub_145983030;
    *(ptr_u *)&g_147efc6f0 = (void *)&g_147efc6d8;
    *(ptr_u *)&g_147efc708 = (void *)sub_145d1a830;
    *(ptr_u *)&g_147efc700 = (void *)&g_147efc6e8;
    *(ptr_u *)&g_147efc768 = (void *)sub_145d1a910;
    *(ptr_u *)&g_147efc710 = (void *)&g_147efc6f8;
    *(ptr_u *)&g_147efc718 = (void *)sub_142eed9e0;
    *(ptr_u *)&g_147efc720 = (void *)&g_147efc708;
    *(ptr_u *)&g_147efc778 = (void *)sub_145d1a970;
    *(ptr_u *)&g_147efc730 = (void *)&g_147efc718;
    *(ptr_u *)&g_147efc748 = (void *)sub_145982fc0;
    *(ptr_u *)&g_147efc740 = (void *)&g_147efc728;
    *(ptr_u *)&g_147efc7a8 = (void *)sub_145d1aa40;
    *(ptr_u *)&g_147efc750 = (void *)&g_147efc738;
    *(ptr_u *)&g_147efc758 = (void *)sub_145d1a8b0;
    *(ptr_u *)&g_147efc760 = (void *)&g_147efc748;
    *(ptr_u *)&g_147efc7b8 = (void *)sub_1419ec1c0;
    *(ptr_u *)&g_147efc770 = (void *)&g_147efc758;
    *(ptr_u *)&g_147efc788 = (void *)sub_145d1a9d0;
    *(ptr_u *)&g_147efc780 = (void *)&g_147efc768;
    *(ptr_u *)&g_147efc7e8 = (void *)sub_14592fd10;
    *(ptr_u *)&g_147efc790 = (void *)&g_147efc778;
    *(ptr_u *)&g_147efc798 = (void *)sub_145d1aa30;
    *(ptr_u *)&g_147efc7a0 = (void *)&g_147efc788;
    *(ptr_u *)&g_147efc7f8 = (void *)sub_145d1aa50;
    *(ptr_u *)&g_147efc7b0 = (void *)&g_147efc798;
    *(ptr_u *)&g_147efc7c8 = (void *)sub_14592fe00;
    *(ptr_u *)&g_147efc7c0 = (void *)&g_147efc7a8;
    *(ptr_u *)&g_147efc828 = (void *)sub_1458d4f30;
    *(ptr_u *)&g_147efc7d0 = (void *)&g_147efc7b8;
    *(ptr_u *)&g_147efc7d8 = (void *)sub_14592fd80;
    *(ptr_u *)&g_147efc7e0 = (void *)&g_147efc7c8;
    *(ptr_u *)&g_147efc838 = (void *)sub_145d1aab0;
    *(ptr_u *)&g_147efc7f0 = (void *)&g_147efc7d8;
    *(ptr_u *)&g_147efc808 = (void *)sub_1458d5000;
    *(ptr_u *)&g_147efc800 = (void *)&g_147efc7e8;
    *(ptr_u *)&g_147efc868 = (void *)sub_145d1ab30;
    *(ptr_u *)&g_147efc810 = (void *)&g_147efc7f8;
    *(ptr_u *)&g_147efc818 = (void *)sub_1458d4fb0;
    *(ptr_u *)&g_147efc820 = (void *)&g_147efc808;
    *(ptr_u *)&g_147efc878 = (void *)sub_145d1abb0;
    *(ptr_u *)&g_147efc830 = (void *)&g_147efc818;
    *(ptr_u *)&g_147efc848 = (void *)sub_1459a09f0;
    *(ptr_u *)&g_147efc840 = (void *)&g_147efc828;
    *(ptr_u *)&g_147efc8a8 = (void *)sub_145d1ac30;
    *(ptr_u *)&g_147efc850 = (void *)&g_147efc838;
    *(ptr_u *)&g_147efc858 = (void *)sub_1459a0970;
    *(ptr_u *)&g_147efc860 = (void *)&g_147efc848;
    *(ptr_u *)&g_147efc8b8 = (void *)sub_145d1ac90;
    *(ptr_u *)&g_147efc870 = (void *)&g_147efc858;
    *(ptr_u *)&g_147efc888 = (void *)sub_145813960;
    *(ptr_u *)&g_147efc880 = (void *)&g_147efc868;
    *(ptr_u *)&g_147efc8e8 = (void *)sub_145d1ad60;
    *(ptr_u *)&g_147efc890 = (void *)&g_147efc878;
    *(ptr_u *)&g_147efc898 = (void *)sub_1458bed10;
    *(ptr_u *)&g_147efc8a0 = (void *)&g_147efc888;
    *(ptr_u *)&g_147efc8f8 = (void *)sub_145d1adc0;
    *(ptr_u *)&g_147efc8b0 = (void *)&g_147efc898;
    *(ptr_u *)&g_147efc8c8 = (void *)sub_145d1ad00;
    *(ptr_u *)&g_147efc8c0 = (void *)&g_147efc8a8;
    *(ptr_u *)&g_147efc928 = (void *)sub_145d1aef0;
    *(ptr_u *)&g_147efc8d0 = (void *)&g_147efc8b8;
    *(ptr_u *)&g_147efc8d8 = (void *)sub_1458bec90;
    *(ptr_u *)&g_147efc8e0 = (void *)&g_147efc8c8;
    *(ptr_u *)&g_147efc938 = (void *)sub_145802490;
    *(ptr_u *)&g_147efc8f0 = (void *)&g_147efc8d8;
    *(ptr_u *)&g_147efc908 = (void *)sub_145d1ae20;
    *(ptr_u *)&g_147efc900 = (void *)&g_147efc8e8;
    *(ptr_u *)&g_147efc968 = (void *)sub_145d1b020;
    *(ptr_u *)&g_147efc910 = (void *)&g_147efc8f8;
    *(ptr_u *)&g_147efc918 = (void *)sub_145d1ae90;
    *(ptr_u *)&g_147efc920 = (void *)&g_147efc908;
    *(ptr_u *)&g_147efc978 = (void *)sub_145d1b090;
    *(ptr_u *)&g_147efc930 = (void *)&g_147efc918;
    *(ptr_u *)&g_147efc948 = (void *)sub_145d1af60;
    *(ptr_u *)&g_147efc940 = (void *)&g_147efc928;
    *(ptr_u *)&g_147efc9a8 = (void *)sub_145d1b1c0;
    *(ptr_u *)&g_147efc950 = (void *)&g_147efc938;
    *(ptr_u *)&g_147efc958 = (void *)sub_145d1afc0;
    *(ptr_u *)&g_147efc960 = (void *)&g_147efc948;
    *(ptr_u *)&g_147efc9b8 = (void *)sub_145d1b1d0;
    *(ptr_u *)&g_147efc970 = (void *)&g_147efc958;
    *(ptr_u *)&g_147efc988 = (void *)sub_145d1b100;
    *(ptr_u *)&g_147efc980 = (void *)&g_147efc968;
    *(ptr_u *)&g_147efc9e8 = (void *)sub_14584bda0;
    *(ptr_u *)&g_147efc990 = (void *)&g_147efc978;
    *(ptr_u *)&g_147efc998 = (void *)sub_145d1b160;
    *(ptr_u *)&g_147efc9a0 = (void *)&g_147efc988;
    *(ptr_u *)&g_147efc9f8 = (void *)sub_1459ce2b0;
    *(ptr_u *)&g_147efc9b0 = (void *)&g_147efc998;
    *(ptr_u *)&g_147efc9c8 = (void *)sub_145ac7c50;
    *(ptr_u *)&g_147efc9c0 = (void *)&g_147efc9a8;
    *(ptr_u *)&g_147efca28 = (void *)sub_145d1b240;
    *(ptr_u *)&g_147efc9d0 = (void *)&g_147efc9b8;
    *(ptr_u *)&g_147efc9d8 = (void *)sub_14584be10;
    *(ptr_u *)&g_147efc9e0 = (void *)&g_147efc9c8;
    *(ptr_u *)&g_147efca38 = (void *)sub_145d1b2a0;
    *(ptr_u *)&g_147efc9f0 = (void *)&g_147efc9d8;
    *(ptr_u *)&g_147efca08 = (void *)sub_1459ce240;
    *(ptr_u *)&g_147efca00 = (void *)&g_147efc9e8;
    *(ptr_u *)&g_147efca68 = (void *)sub_145d1b360;
    *(ptr_u *)&g_147efca10 = (void *)&g_147efc9f8;
    *(ptr_u *)&g_147efca18 = (void *)sub_145d1b1e0;
    *(ptr_u *)&g_147efca20 = (void *)&g_147efca08;
    *(ptr_u *)&g_147efca78 = (void *)sub_14595f5b0;
    *(ptr_u *)&g_147efca30 = (void *)&g_147efca18;
    *(ptr_u *)&g_147efca48 = (void *)sub_145d1b300;
    *(ptr_u *)&g_147efca40 = (void *)&g_147efca28;
    *(ptr_u *)&g_147efcaa8 = (void *)sub_145d1b3d0;
    *(ptr_u *)&g_147efca50 = (void *)&g_147efca38;
    *(ptr_u *)&g_147efca58 = (void *)sub_145b1ad60;
    *(ptr_u *)&g_147efca60 = (void *)&g_147efca48;
    *(ptr_u *)&g_147efcab8 = (void *)sub_145ac7bd0;
    *(ptr_u *)&g_147efca70 = (void *)&g_147efca58;
    *(ptr_u *)&g_147efca88 = (void *)sub_1458923d0;
    *(ptr_u *)&g_147efca80 = (void *)&g_147efca68;
    *(ptr_u *)&g_147efcae8 = (void *)sub_14595f770;
    *(ptr_u *)&g_147efca90 = (void *)&g_147efca78;
    *(ptr_u *)&g_147efca98 = (void *)sub_145892360;
    *(ptr_u *)&g_147efcaa0 = (void *)&g_147efca88;
    *(ptr_u *)&g_147efcaf8 = (void *)sub_14595f700;
    *(ptr_u *)&g_147efcab0 = (void *)&g_147efca98;
    *(ptr_u *)&g_147efcac8 = (void *)sub_14595f450;
    *(ptr_u *)&g_147efcac0 = (void *)&g_147efcaa8;
    *(ptr_u *)&g_147efcb28 = (void *)sub_14595f650;
    *(ptr_u *)&g_147efcad0 = (void *)&g_147efcab8;
    *(ptr_u *)&g_147efcad8 = (void *)sub_14595f7e0;
    *(ptr_u *)&g_147efcae0 = (void *)&g_147efcac8;
    *(ptr_u *)&g_147efcb38 = (void *)sub_14595f600;
    *(ptr_u *)&g_147efcaf0 = (void *)&g_147efcad8;
    *(ptr_u *)&g_147efcb08 = (void *)sub_14595f830;
    *(ptr_u *)&g_147efcb00 = (void *)&g_147efcae8;
    *(ptr_u *)&g_147efcb68 = (void *)sub_14595f3a0;
    *(ptr_u *)&g_147efcb10 = (void *)&g_147efcaf8;
    *(ptr_u *)&g_147efcb18 = (void *)sub_14595f890;
    *(ptr_u *)&g_147efcb20 = (void *)&g_147efcb08;
    *(ptr_u *)&g_147efcb78 = (void *)sub_14595f340;
    *(ptr_u *)&g_147efcb30 = (void *)&g_147efcb18;
    *(ptr_u *)&g_147efcb48 = (void *)sub_14595f510;
    *(ptr_u *)&g_147efcb40 = (void *)&g_147efcb28;
    *(ptr_u *)&g_147efcba8 = (void *)sub_145899c60;
    *(ptr_u *)&g_147efcb50 = (void *)&g_147efcb38;
    *(ptr_u *)&g_147efcb58 = (void *)sub_14595f4a0;
    *(ptr_u *)&g_147efcb60 = (void *)&g_147efcb48;
    *(ptr_u *)&g_147efcbb8 = (void *)sub_145899b90;
    *(ptr_u *)&g_147efcb70 = (void *)&g_147efcb58;
    *(ptr_u *)&g_147efcb88 = (void *)sub_14595f2a0;
    *(ptr_u *)&g_147efcb80 = (void *)&g_147efcb68;
    *(ptr_u *)&g_147efcbe8 = (void *)sub_145d1b490;
    *(ptr_u *)&g_147efcb90 = (void *)&g_147efcb78;
    *(ptr_u *)&g_147efcb98 = (void *)sub_145899c20;
    *(ptr_u *)&g_147efcba0 = (void *)&g_147efcb88;
    *(ptr_u *)&g_147efcbf8 = (void *)sub_145d1b4f0;
    *(ptr_u *)&g_147efcbb0 = (void *)&g_147efcb98;
    *(ptr_u *)&g_147efcbc8 = (void *)sub_145899b20;
    *(ptr_u *)&g_147efcbc0 = (void *)&g_147efcba8;
    *(ptr_u *)&g_147efcc28 = (void *)sub_145ac7ca0;
    *(ptr_u *)&g_147efcbd0 = (void *)&g_147efcbb8;
    *(ptr_u *)&g_147efcbd8 = (void *)sub_145d1b430;
    *(ptr_u *)&g_147efcbe0 = (void *)&g_147efcbc8;
    *(ptr_u *)&g_147efcc38 = (void *)sub_145a28e80;
    *(ptr_u *)&g_147efcbf0 = (void *)&g_147efcbd8;
    *(ptr_u *)&g_147efcc08 = (void *)sub_145d1b530;
    *(ptr_u *)&g_147efcc00 = (void *)&g_147efcbe8;
    *(ptr_u *)&g_147efcc68 = (void *)sub_145b1ace0;
    *(ptr_u *)&g_147efcc10 = (void *)&g_147efcbf8;
    *(ptr_u *)&g_147efcc18 = (void *)sub_145ac7d20;
    *(ptr_u *)&g_147efcc20 = (void *)&g_147efcc08;
    *(ptr_u *)&g_147efcc30 = (void *)&g_147efcc18;
    *(ptr_u *)&g_147efcc48 = (void *)sub_145a28e30;
    *(ptr_u *)&g_147efcc40 = (void *)&g_147efcc28;
    *(ptr_u *)&g_147efcc50 = (void *)&g_147efcc38;
    *(ptr_u *)&g_147efcc58 = (void *)sub_145a28dc0;
    *(ptr_u *)&g_147efcc60 = (void *)&g_147efcc48;
    *(ptr_u *)&g_147efcc70 = (void *)&g_147efcc58;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efcc68;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efcc78))->ctor(0xb5b74916);
    *(ptr_u *)&g_147efcc78 = (void *)&g_146719cd0;
    *(uint8_t *)&g_147efcca8 = 1;
    *(uint8_t *)&g_147efcca9 = 0;
    v10 = *(uint32_u *)&g_147efcc84;
    if ((*(uint64_u *)&g_147efcc98 | *(uint64_u *)&g_147efcc88) == 0) {
        v11 = *(uint32_u *)&g_147efcc80;
    } else {
        v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147efcca0))(&g_147efcc88);
    }
    *(uint8_t *)&g_147efcca8 = (uint8_t)sub_1409d3e70(v11 + v10, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_142eeda50);
    *(uint128_u *)&g_147efccb0 = 0;
    atexit(sub_142eeda60);
    *(uint64_u *)&g_147efccc0 = 0;
    *(uint16_u *)&g_147efccc8 = 0;
    *(uint16_u *)&g_147efccd0 = 0;
    atexit(sub_142eedb40);
    *(uint64_u *)&g_147efcd10 = 0;
    *(uint64_u *)&g_147efcd48 = 0;
    *(uint64_u *)&g_147efcd88 = 0;
    *(uint64_u *)&g_147efcd98 = 0;
    *(uint64_u *)&g_147efce00 = 0;
    *(uint64_u *)&g_147efcd38 = 0;
    *(uint64_u *)&g_147efcdf0 = 0;
    *(uint64_u *)&g_147efce10 = 0;
    *(uint64_u *)&g_147efcd58 = 0;
    *(uint64_u *)&g_147efcdb8 = 0;
    *(uint64_u *)&g_147efcce0 = 0;
    *(uint64_u *)&g_147efd1e0 = 0;
    *(uint64_u *)&g_147efd308 = 0;
    *(uint64_u *)&g_147efd408 = 0;
    *(uint64_u *)&g_147efd4a8 = 0;
    *(uint64_u *)&g_147efd1d0 = 0;
    *(uint64_u *)&g_147efd2c8 = 0;
    *(uint64_u *)&g_147efd3f8 = 0;
    *(uint64_u *)&g_147efd488 = 0;
    *(uint64_u *)&g_147efd678 = 0;
    *(uint64_u *)&g_147efccf0 = 0;
    *(ptr_u *)&g_147efccf8 = (void *)sub_140004380;
    *(uint64_u *)&g_147efcd00 = 0;
    *(ptr_u *)&g_147efcd08 = (void *)sub_140004380;
    *(uint64_u *)&g_147efcd20 = 0;
    *(uint64_u *)&g_147efcd68 = 0;
    *(uint64_u *)&g_147efcdc8 = 0;
    *(uint64_u *)&g_147efcdd8 = 0;
    *(uint64_u *)&g_147efd200 = 0;
    *(uint64_u *)&g_147efd218 = 0;
    *(uint64_u *)&g_147efd238 = 0;
    *(uint64_u *)&g_147efd248 = 0;
    *(uint64_u *)&g_147efd258 = 0;
    *(uint64_u *)&g_147efd268 = 0;
    *(uint64_u *)&g_147efd278 = 0;
    *(uint64_u *)&g_147efd288 = 0;
    *(uint64_u *)&g_147efd298 = 0;
    *(uint64_u *)&g_147efd2a8 = 0;
    *(uint64_u *)&g_147efd2b8 = 0;
    *(uint64_u *)&g_147efd2d8 = 0;
    *(uint64_u *)&g_147efd2e8 = 0;
    *(uint64_u *)&g_147efd2f8 = 0;
    *(uint64_u *)&g_147efd318 = 0;
    *(uint64_u *)&g_147efd328 = 0;
    *(uint64_u *)&g_147efd338 = 0;
    *(uint64_u *)&g_147efd348 = 0;
    *(uint64_u *)&g_147efd358 = 0;
    *(uint64_u *)&g_147efd368 = 0;
    *(uint64_u *)&g_147efd378 = 0;
    *(uint64_u *)&g_147efd388 = 0;
    *(uint64_u *)&g_147efd398 = 0;
    *(uint64_u *)&g_147efd3a8 = 0;
    *(uint64_u *)&g_147efd3b8 = 0;
    *(uint64_u *)&g_147efd3c8 = 0;
    *(uint64_u *)&g_147efd3d8 = 0;
    *(uint64_u *)&g_147efd3e8 = 0;
    *(uint64_u *)&g_147efd418 = 0;
    *(uint64_u *)&g_147efd428 = 0;
    *(uint64_u *)&g_147efd438 = 0;
    *(uint64_u *)&g_147efd448 = 0;
    *(uint64_u *)&g_147efd458 = 0;
    *(uint64_u *)&g_147efd468 = 0;
    *(uint64_u *)&g_147efd478 = 0;
    *(uint64_u *)&g_147efd498 = 0;
    *(uint64_u *)&g_147efd4b8 = 0;
    *(uint64_u *)&g_147efd4c8 = 0;
    *(uint64_u *)&g_147efd4d8 = 0;
    *(uint64_u *)&g_147efd4e8 = 0;
    *(uint64_u *)&g_147efd4f8 = 0;
    *(uint64_u *)&g_147efd508 = 0;
    *(uint64_u *)&g_147efd518 = 0;
    *(uint64_u *)&g_147efd528 = 0;
    *(uint64_u *)&g_147efd538 = 0;
    *(uint64_u *)&g_147efd548 = 0;
    *(uint64_u *)&g_147efd558 = 0;
    *(uint64_u *)&g_147efd568 = 0;
    *(uint64_u *)&g_147efd578 = 0;
    *(uint64_u *)&g_147efd588 = 0;
    *(uint64_u *)&g_147efd598 = 0;
    *(uint64_u *)&g_147efd5a8 = 0;
    *(uint64_u *)&g_147efd5b8 = 0;
    *(uint64_u *)&g_147efd5c8 = 0;
    *(uint64_u *)&g_147efd5d8 = 0;
    *(uint64_u *)&g_147efd5e8 = 0;
    *(uint64_u *)&g_147efd5f8 = 0;
    *(uint64_u *)&g_147efd608 = 0;
    *(uint64_u *)&g_147efd618 = 0;
    *(uint64_u *)&g_147efd628 = 0;
    *(uint64_u *)&g_147efd638 = 0;
    *(uint64_u *)&g_147efd648 = 0;
    *(uint64_u *)&g_147efd658 = 0;
    *(uint64_u *)&g_147efd668 = 0;
    *(uint64_u *)&g_147efd688 = 0;
    *(uint64_u *)&g_147efd698 = 0;
    *(uint64_u *)&g_147efd6a8 = 0;
    *(uint64_u *)&g_147efd6b8 = 0;
    *(uint64_u *)&g_147efd6c8 = 0;
    *(uint64_u *)&g_147efd6d8 = 0;
    *(uint64_u *)&g_147efd6e8 = 0;
    *(ptr_u *)&g_147efd2e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd2f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd3e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd3f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd430 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd440 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd450 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd460 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd470 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd480 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd4f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd500 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd510 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd520 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd530 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd540 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd550 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd560 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd570 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd580 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd590 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd5a0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd5b0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd5c0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd5d0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd5e0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd5f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd600 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd610 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd620 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd640 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd650 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd660 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd670 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd690 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd6a0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd6c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd6d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efd6e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147efd6f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147efcd18 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcd40 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcd60 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcdc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcd28 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcd70 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcdd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcde0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd208 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd220 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd240 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd250 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd260 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd270 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd280 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efd290 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efd2a0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efd2b0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efd2c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd300 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd320 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd330 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd340 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd350 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd360 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd370 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd380 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd390 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd3a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd3b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd3c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd3d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd420 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd4a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd4c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd4d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd4e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd630 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd6b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcd50 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcdf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efce50 = (void *)sub_145d1b650;
    *(ptr_u *)&g_147efcd90 = (void *)sub_140004380;
    *(ptr_u *)&g_147efcda0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efce18 = (void *)sub_140004380;
    *(ptr_u *)&g_147efce60 = (void *)sub_145d1b6b0;
    *(ptr_u *)&g_147efce08 = (void *)sub_140004380;
    *(ptr_u *)&g_147efce30 = (void *)sub_145d1b590;
    *(ptr_u *)&g_147efce90 = (void *)sub_145d1b7d0;
    *(ptr_u *)&g_147efce38 = (void *)&g_147efce20;
    *(ptr_u *)&g_147efce20 = (void *)sub_141781910;
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147efce40 = (void *)sub_145d1b5f0;
    *(ptr_u *)&g_147efcea0 = (void *)sub_145d1b830;
    *(ptr_u *)&g_147efce58 = (void *)&g_147efce40;
    *(ptr_u *)&g_147efce70 = (void *)sub_145d1b710;
    *(ptr_u *)&g_147efced0 = (void *)sub_145d1b950;
    *(ptr_u *)&g_147efce78 = (void *)&g_147efce60;
    *(ptr_u *)&g_147efce80 = (void *)sub_145d1b770;
    *(ptr_u *)&g_147efcee0 = (void *)sub_145d1b9b0;
    *(ptr_u *)&g_147efce98 = (void *)&g_147efce80;
    *(ptr_u *)&g_147efceb0 = (void *)sub_145d1b890;
    *(ptr_u *)&g_147efcf10 = (void *)sub_145ad36b0;
    *(ptr_u *)&g_147efceb8 = (void *)&g_147efcea0;
    *(uint64_u *)&g_147efce28 = v12;
    *(ptr_u *)&g_147efcec0 = (void *)sub_145d1b8f0;
    *(ptr_u *)&g_147efcf20 = (void *)sub_145d1ba70;
    *(ptr_u *)&g_147efced8 = (void *)&g_147efcec0;
    *(ptr_u *)&g_147efce48 = (void *)&g_147efce30;
    *(ptr_u *)&g_147efcef0 = (void *)sub_145d1ba10;
    *(ptr_u *)&g_147efcf50 = (void *)sub_1458ad060;
    *(ptr_u *)&g_147efcef8 = (void *)&g_147efcee0;
    *(ptr_u *)&g_147efce68 = (void *)&g_147efce50;
    *(ptr_u *)&g_147efcf00 = (void *)sub_145ad3720;
    *(ptr_u *)&g_147efcf60 = (void *)sub_145d1bb30;
    *(ptr_u *)&g_147efcf18 = (void *)&g_147efcf00;
    *(ptr_u *)&g_147efce88 = (void *)&g_147efce70;
    *(ptr_u *)&g_147efcf30 = (void *)sub_145d1bad0;
    *(ptr_u *)&g_147efcf90 = (void *)sub_145d1bc00;
    *(ptr_u *)&g_147efcf38 = (void *)&g_147efcf20;
    *(ptr_u *)&g_147efcea8 = (void *)&g_147efce90;
    *(ptr_u *)&g_147efcf40 = (void *)sub_1458ad0d0;
    *(ptr_u *)&g_147efcfa0 = (void *)sub_145967de0;
    *(ptr_u *)&g_147efcf58 = (void *)&g_147efcf40;
    *(ptr_u *)&g_147efcec8 = (void *)&g_147efceb0;
    *(ptr_u *)&g_147efcf70 = (void *)sub_1458acff0;
    *(ptr_u *)&g_147efcfd0 = (void *)sub_145967cf0;
    *(ptr_u *)&g_147efcf78 = (void *)&g_147efcf60;
    *(ptr_u *)&g_147efcee8 = (void *)&g_147efced0;
    *(ptr_u *)&g_147efcf80 = (void *)sub_145d1bba0;
    *(ptr_u *)&g_147efcfe0 = (void *)sub_145967c80;
    *(ptr_u *)&g_147efcf98 = (void *)&g_147efcf80;
    *(ptr_u *)&g_147efcf08 = (void *)&g_147efcef0;
    *(ptr_u *)&g_147efcfb0 = (void *)sub_145967d60;
    *(ptr_u *)&g_147efd010 = (void *)sub_145d1bd20;
    *(ptr_u *)&g_147efcfb8 = (void *)&g_147efcfa0;
    *(ptr_u *)&g_147efcf28 = (void *)&g_147efcf10;
    *(ptr_u *)&g_147efcfc0 = (void *)sub_1458acf70;
    *(ptr_u *)&g_147efd020 = (void *)sub_145967f90;
    *(ptr_u *)&g_147efcfd8 = (void *)&g_147efcfc0;
    *(ptr_u *)&g_147efcf48 = (void *)&g_147efcf30;
    *(ptr_u *)&g_147efcff0 = (void *)sub_145d1bc60;
    *(ptr_u *)&g_147efd050 = (void *)sub_145967ea0;
    *(ptr_u *)&g_147efcff8 = (void *)&g_147efcfe0;
    *(ptr_u *)&g_147efcf68 = (void *)&g_147efcf50;
    *(ptr_u *)&g_147efd000 = (void *)sub_145d1bcc0;
    *(ptr_u *)&g_147efd060 = (void *)sub_145aeb840;
    *(ptr_u *)&g_147efd018 = (void *)&g_147efd000;
    *(ptr_u *)&g_147efcf88 = (void *)&g_147efcf70;
    *(ptr_u *)&g_147efd030 = (void *)sub_145967f20;
    *(ptr_u *)&g_147efd090 = (void *)sub_145aeb7b0;
    *(ptr_u *)&g_147efd038 = (void *)&g_147efd020;
    *(ptr_u *)&g_147efcfa8 = (void *)&g_147efcf90;
    *(ptr_u *)&g_147efd040 = (void *)sub_145ac7df0;
    *(ptr_u *)&g_147efd0a0 = (void *)sub_145d1bd80;
    *(ptr_u *)&g_147efd058 = (void *)&g_147efd040;
    *(ptr_u *)&g_147efcfc8 = (void *)&g_147efcfb0;
    *(ptr_u *)&g_147efd070 = (void *)sub_145967e30;
    *(ptr_u *)&g_147efd0d0 = (void *)sub_145d1bdb0;
    *(ptr_u *)&g_147efd078 = (void *)&g_147efd060;
    *(ptr_u *)&g_147efcfe8 = (void *)&g_147efcfd0;
    *(ptr_u *)&g_147efd080 = (void *)sub_145ac7d70;
    *(ptr_u *)&g_147efd0e0 = (void *)sub_145d1bdc0;
    *(ptr_u *)&g_147efd098 = (void *)&g_147efd080;
    *(ptr_u *)&g_147efd008 = (void *)&g_147efcff0;
    *(ptr_u *)&g_147efd0b0 = (void *)sub_145d1bd90;
    *(ptr_u *)&g_147efd110 = (void *)sub_145d1bdf0;
    *(ptr_u *)&g_147efd0b8 = (void *)&g_147efd0a0;
    *(ptr_u *)&g_147efd028 = (void *)&g_147efd010;
    *(ptr_u *)&g_147efd0c0 = (void *)sub_145d1bda0;
    *(ptr_u *)&g_147efd120 = (void *)sub_145d1be00;
    *(ptr_u *)&g_147efd0d8 = (void *)&g_147efd0c0;
    *(ptr_u *)&g_147efd048 = (void *)&g_147efd030;
    *(ptr_u *)&g_147efd0f0 = (void *)sub_145d1bdd0;
    *(ptr_u *)&g_147efd150 = (void *)sub_145d1be30;
    *(ptr_u *)&g_147efd0f8 = (void *)&g_147efd0e0;
    *(ptr_u *)&g_147efd068 = (void *)&g_147efd050;
    *(ptr_u *)&g_147efd100 = (void *)sub_145d1bde0;
    *(ptr_u *)&g_147efd160 = (void *)sub_145d1be40;
    *(ptr_u *)&g_147efd118 = (void *)&g_147efd100;
    *(ptr_u *)&g_147efd088 = (void *)&g_147efd070;
    *(ptr_u *)&g_147efd130 = (void *)sub_145d1be10;
    *(ptr_u *)&g_147efd190 = (void *)sub_145d1be70;
    *(ptr_u *)&g_147efd138 = (void *)&g_147efd120;
    *(ptr_u *)&g_147efd0a8 = (void *)&g_147efd090;
    *(ptr_u *)&g_147efd140 = (void *)sub_145d1be20;
    *(ptr_u *)&g_147efd1a0 = (void *)sub_145d1be80;
    *(ptr_u *)&g_147efd158 = (void *)&g_147efd140;
    *(ptr_u *)&g_147efd0c8 = (void *)&g_147efd0b0;
    *(ptr_u *)&g_147efd170 = (void *)sub_145d1be50;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efd1c0;
    *(ptr_u *)&g_147efd178 = (void *)&g_147efd160;
    *(ptr_u *)&g_147efd0e8 = (void *)&g_147efd0d0;
    *(ptr_u *)&g_147efd180 = (void *)sub_145d1be60;
    *(ptr_u *)&g_147efd708 = (void *)sub_14598bcf0;
    *(ptr_u *)&g_147efd198 = (void *)&g_147efd180;
    *(ptr_u *)&g_147efd108 = (void *)&g_147efd0f0;
    *(ptr_u *)&g_147efd1b0 = (void *)sub_145d1be90;
    *(ptr_u *)&g_147efd718 = (void *)sub_145d1bec0;
    *(ptr_u *)&g_147efd1b8 = (void *)&g_147efd1a0;
    *(ptr_u *)&g_147efd128 = (void *)&g_147efd110;
    *(ptr_u *)&g_147efd1c0 = (void *)sub_145d1bea0;
    *(ptr_u *)&g_147efd748 = (void *)sub_14598bc60;
    *(ptr_u *)&g_147efd710 = (void *)&g_147efd6f8;
    *(ptr_u *)&g_147efd148 = (void *)&g_147efd130;
    *(ptr_u *)&g_147efd1d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd758 = (void *)sub_145d1bee0;
    *(ptr_u *)&g_147efd168 = (void *)&g_147efd150;
    *(ptr_u *)&g_147efd2d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd788 = (void *)sub_145d1c000;
    *(ptr_u *)&g_147efd188 = (void *)&g_147efd170;
    *(ptr_u *)&g_147efd400 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd798 = (void *)sub_145d1c060;
    *(ptr_u *)&g_147efd1a8 = (void *)&g_147efd190;
    *(ptr_u *)&g_147efd490 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd7c8 = (void *)sub_145d1c180;
    *(ptr_u *)&g_147efd1c8 = (void *)&g_147efd1b0;
    *(ptr_u *)&g_147efd680 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd7d8 = (void *)sub_145d1c1e0;
    *(ptr_u *)&g_147efd1e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd728 = (void *)sub_14598bd40;
    *(ptr_u *)&g_147efd730 = (void *)&g_147efd718;
    *(ptr_u *)&g_147efd808 = (void *)sub_145d1c300;
    *(ptr_u *)&g_147efd310 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd738 = (void *)sub_145d1bed0;
    *(ptr_u *)&g_147efd750 = (void *)&g_147efd738;
    *(ptr_u *)&g_147efd818 = (void *)sub_145d1c360;
    *(ptr_u *)&g_147efd410 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd768 = (void *)sub_145d1bf40;
    *(ptr_u *)&g_147efd770 = (void *)&g_147efd758;
    *(ptr_u *)&g_147efd848 = (void *)sub_145d1c480;
    *(ptr_u *)&g_147efd4b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efd778 = (void *)sub_145d1bfa0;
    *(ptr_u *)&g_147efd790 = (void *)&g_147efd778;
    *(ptr_u *)&g_147efd858 = (void *)sub_145d1c4e0;
    *(ptr_u *)&g_147efd6f8 = (void *)sub_145d1beb0;
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147efd7a8 = (void *)sub_145d1c0c0;
    *(ptr_u *)&g_147efd7b0 = (void *)&g_147efd798;
    *(ptr_u *)&g_147efd888 = (void *)sub_145d1c600;
    *(ptr_u *)&g_147efd7b8 = (void *)sub_145d1c120;
    *(ptr_u *)&g_147efd7d0 = (void *)&g_147efd7b8;
    *(ptr_u *)&g_147efd898 = (void *)sub_145d1c660;
    *(ptr_u *)&g_147efd7e8 = (void *)sub_145d1c240;
    *(ptr_u *)&g_147efd7f0 = (void *)&g_147efd7d8;
    *(ptr_u *)&g_147efd8c8 = (void *)sub_145d1c780;
    *(ptr_u *)&g_147efd7f8 = (void *)sub_145d1c2a0;
    *(ptr_u *)&g_147efd810 = (void *)&g_147efd7f8;
    *(ptr_u *)&g_147efd8d8 = (void *)sub_145d1c7e0;
    *(uint64_u *)&g_147efd700 = v13;
    *(ptr_u *)&g_147efd828 = (void *)sub_145d1c3c0;
    *(ptr_u *)&g_147efd830 = (void *)&g_147efd818;
    *(ptr_u *)&g_147efd908 = (void *)sub_145d1c900;
    *(ptr_u *)&g_147efd720 = (void *)&g_147efd708;
    *(ptr_u *)&g_147efd838 = (void *)sub_145d1c420;
    *(ptr_u *)&g_147efd850 = (void *)&g_147efd838;
    *(ptr_u *)&g_147efd918 = (void *)sub_145d1c960;
    *(ptr_u *)&g_147efd740 = (void *)&g_147efd728;
    *(ptr_u *)&g_147efd868 = (void *)sub_145d1c540;
    *(ptr_u *)&g_147efd870 = (void *)&g_147efd858;
    *(ptr_u *)&g_147efd948 = (void *)sub_145d1ca80;
    *(ptr_u *)&g_147efd760 = (void *)&g_147efd748;
    *(ptr_u *)&g_147efd878 = (void *)sub_145d1c5a0;
    *(ptr_u *)&g_147efd890 = (void *)&g_147efd878;
    *(ptr_u *)&g_147efd958 = (void *)sub_145d1cae0;
    *(ptr_u *)&g_147efd780 = (void *)&g_147efd768;
    *(ptr_u *)&g_147efd8a8 = (void *)sub_145d1c6c0;
    *(ptr_u *)&g_147efd8b0 = (void *)&g_147efd898;
    *(ptr_u *)&g_147efd988 = (void *)sub_145d1cc00;
    *(ptr_u *)&g_147efd7a0 = (void *)&g_147efd788;
    *(ptr_u *)&g_147efd8b8 = (void *)sub_145d1c720;
    *(ptr_u *)&g_147efd8d0 = (void *)&g_147efd8b8;
    *(ptr_u *)&g_147efd998 = (void *)sub_145d1cc60;
    *(ptr_u *)&g_147efd7c0 = (void *)&g_147efd7a8;
    *(ptr_u *)&g_147efd8e8 = (void *)sub_145d1c840;
    *(ptr_u *)&g_147efd8f0 = (void *)&g_147efd8d8;
    *(ptr_u *)&g_147efd9c8 = (void *)sub_145d1cd80;
    *(ptr_u *)&g_147efd7e0 = (void *)&g_147efd7c8;
    *(ptr_u *)&g_147efd8f8 = (void *)sub_145d1c8a0;
    *(ptr_u *)&g_147efd910 = (void *)&g_147efd8f8;
    *(ptr_u *)&g_147efd9d8 = (void *)sub_145d1cde0;
    *(ptr_u *)&g_147efd800 = (void *)&g_147efd7e8;
    *(ptr_u *)&g_147efd928 = (void *)sub_145d1c9c0;
    *(ptr_u *)&g_147efd930 = (void *)&g_147efd918;
    *(ptr_u *)&g_147efda08 = (void *)sub_145d1cf00;
    *(ptr_u *)&g_147efd820 = (void *)&g_147efd808;
    *(ptr_u *)&g_147efd938 = (void *)sub_145d1ca20;
    *(ptr_u *)&g_147efd950 = (void *)&g_147efd938;
    *(ptr_u *)&g_147efda18 = (void *)sub_145d1cf60;
    *(ptr_u *)&g_147efd840 = (void *)&g_147efd828;
    *(ptr_u *)&g_147efd968 = (void *)sub_145d1cb40;
    *(ptr_u *)&g_147efd970 = (void *)&g_147efd958;
    *(ptr_u *)&g_147efda48 = (void *)sub_14598bc10;
    *(ptr_u *)&g_147efd860 = (void *)&g_147efd848;
    *(ptr_u *)&g_147efd978 = (void *)sub_145d1cba0;
    *(ptr_u *)&g_147efd990 = (void *)&g_147efd978;
    *(ptr_u *)&g_147efda58 = (void *)sub_14598bb10;
    *(ptr_u *)&g_147efd880 = (void *)&g_147efd868;
    *(ptr_u *)&g_147efd9a8 = (void *)sub_145d1ccc0;
    *(ptr_u *)&g_147efd9b0 = (void *)&g_147efd998;
    *(ptr_u *)&g_147efda88 = (void *)sub_145a486b0;
    *(ptr_u *)&g_147efd8a0 = (void *)&g_147efd888;
    *(ptr_u *)&g_147efd9b8 = (void *)sub_145d1cd20;
    *(ptr_u *)&g_147efd9d0 = (void *)&g_147efd9b8;
    *(ptr_u *)&g_147efda98 = (void *)sub_145d1d030;
    *(ptr_u *)&g_147efd8c0 = (void *)&g_147efd8a8;
    *(ptr_u *)&g_147efd9e8 = (void *)sub_145d1ce40;
    *(ptr_u *)&g_147efd9f0 = (void *)&g_147efd9d8;
    *(ptr_u *)&g_147efdac8 = (void *)sub_145868de0;
    *(ptr_u *)&g_147efd8e0 = (void *)&g_147efd8c8;
    *(ptr_u *)&g_147efd9f8 = (void *)sub_145d1cea0;
    *(ptr_u *)&g_147efda10 = (void *)&g_147efd9f8;
    *(ptr_u *)&g_147efdad8 = (void *)sub_145b373f0;
    *(ptr_u *)&g_147efd900 = (void *)&g_147efd8e8;
    *(ptr_u *)&g_147efda28 = (void *)sub_145d1cfc0;
    *(ptr_u *)&g_147efda30 = (void *)&g_147efda18;
    *(ptr_u *)&g_147efdb08 = (void *)sub_145878a30;
    *(ptr_u *)&g_147efd920 = (void *)&g_147efd908;
    *(ptr_u *)&g_147efda38 = (void *)sub_14598bbc0;
    *(ptr_u *)&g_147efda50 = (void *)&g_147efda38;
    *(ptr_u *)&g_147efdb18 = (void *)sub_145b37340;
    *(ptr_u *)&g_147efd940 = (void *)&g_147efd928;
    *(ptr_u *)&g_147efda68 = (void *)sub_145d1d020;
    *(ptr_u *)&g_147efda70 = (void *)&g_147efda58;
    *(ptr_u *)&g_147efdb48 = (void *)sub_145d1d050;
    *(ptr_u *)&g_147efd960 = (void *)&g_147efd948;
    *(ptr_u *)&g_147efda78 = (void *)sub_14598ba80;
    *(ptr_u *)&g_147efda90 = (void *)&g_147efda78;
    *(ptr_u *)&g_147efdb58 = (void *)sub_145afcf90;
    *(ptr_u *)&g_147efd980 = (void *)&g_147efd968;
    *(ptr_u *)&g_147efdaa8 = (void *)sub_145d1d040;
    *(ptr_u *)&g_147efdab0 = (void *)&g_147efda98;
    *(ptr_u *)&g_147efdb88 = (void *)sub_145ac7e40;
    *(ptr_u *)&g_147efd9a0 = (void *)&g_147efd988;
    *(ptr_u *)&g_147efdab8 = (void *)sub_145868e50;
    *(ptr_u *)&g_147efdad0 = (void *)&g_147efdab8;
    *(ptr_u *)&g_147efdb98 = (void *)sub_145d1d0b0;
    *(ptr_u *)&g_147efd9c0 = (void *)&g_147efd9a8;
    *(ptr_u *)&g_147efdae8 = (void *)sub_145878b50;
    *(ptr_u *)&g_147efdaf0 = (void *)&g_147efdad8;
    *(ptr_u *)&g_147efdbc8 = (void *)sub_145d1d1d0;
    *(ptr_u *)&g_147efd9e0 = (void *)&g_147efd9c8;
    *(ptr_u *)&g_147efdaf8 = (void *)sub_145878af0;
    *(ptr_u *)&g_147efdb10 = (void *)&g_147efdaf8;
    *(ptr_u *)&g_147efdbd8 = (void *)sub_145d1d230;
    *(ptr_u *)&g_147efda00 = (void *)&g_147efd9e8;
    *(ptr_u *)&g_147efdb28 = (void *)sub_145a487a0;
    *(ptr_u *)&g_147efdb30 = (void *)&g_147efdb18;
    *(ptr_u *)&g_147efdc08 = (void *)sub_145d1d350;
    *(ptr_u *)&g_147efda20 = (void *)&g_147efda08;
    *(ptr_u *)&g_147efdb38 = (void *)sub_1416ecc00;
    *(ptr_u *)&g_147efdb50 = (void *)&g_147efdb38;
    *(ptr_u *)&g_147efdc18 = (void *)sub_145d1d3b0;
    *(ptr_u *)&g_147efda40 = (void *)&g_147efda28;
    *(ptr_u *)&g_147efdb68 = (void *)sub_145afcf10;
    *(ptr_u *)&g_147efdb70 = (void *)&g_147efdb58;
    *(ptr_u *)&g_147efdc48 = (void *)sub_145ac7f10;
    *(ptr_u *)&g_147efda60 = (void *)&g_147efda48;
    *(ptr_u *)&g_147efdb78 = (void *)sub_145ac7ec0;
    *(ptr_u *)&g_147efdb90 = (void *)&g_147efdb78;
    *(ptr_u *)&g_147efdc58 = (void *)sub_145d1d470;
    *(ptr_u *)&g_147efda80 = (void *)&g_147efda68;
    *(ptr_u *)&g_147efdba8 = (void *)sub_145d1d110;
    *(ptr_u *)&g_147efdbb0 = (void *)&g_147efdb98;
    *(ptr_u *)&g_147efdc88 = (void *)sub_145ac7fe0;
    *(ptr_u *)&g_147efdaa0 = (void *)&g_147efda88;
    *(ptr_u *)&g_147efdbb8 = (void *)sub_145d1d170;
    *(ptr_u *)&g_147efdbd0 = (void *)&g_147efdbb8;
    *(ptr_u *)&g_147efdc98 = (void *)sub_145d1d530;
    *(ptr_u *)&g_147efdac0 = (void *)&g_147efdaa8;
    *(ptr_u *)&g_147efdbe8 = (void *)sub_145d1d290;
    *(ptr_u *)&g_147efdbf0 = (void *)&g_147efdbd8;
    *(ptr_u *)&g_147efdcc8 = (void *)sub_145d1d650;
    *(ptr_u *)&g_147efdae0 = (void *)&g_147efdac8;
    *(ptr_u *)&g_147efdbf8 = (void *)sub_145d1d2f0;
    *(ptr_u *)&g_147efdc10 = (void *)&g_147efdbf8;
    *(ptr_u *)&g_147efdcd8 = (void *)sub_145d1d6b0;
    *(ptr_u *)&g_147efdb00 = (void *)&g_147efdae8;
    *(ptr_u *)&g_147efdc28 = (void *)sub_145d1d410;
    *(ptr_u *)&g_147efdc30 = (void *)&g_147efdc18;
    *(ptr_u *)&g_147efdd08 = (void *)sub_145d1d770;
    *(ptr_u *)&g_147efdb20 = (void *)&g_147efdb08;
    *(ptr_u *)&g_147efdc38 = (void *)sub_145ac7f90;
    *(ptr_u *)&g_147efdc50 = (void *)&g_147efdc38;
    *(ptr_u *)&g_147efdd18 = (void *)sub_145a48750;
    *(ptr_u *)&g_147efdb40 = (void *)&g_147efdb28;
    *(ptr_u *)&g_147efdc68 = (void *)sub_145d1d4d0;
    *(ptr_u *)&g_147efdc70 = (void *)&g_147efdc58;
    *(ptr_u *)&g_147efdd48 = (void *)sub_145d1d790;
    *(ptr_u *)&g_147efdb60 = (void *)&g_147efdb48;
    *(ptr_u *)&g_147efdc78 = (void *)sub_145ac8060;
    *(ptr_u *)&g_147efdc90 = (void *)&g_147efdc78;
    *(ptr_u *)&g_147efdd58 = (void *)sub_145d1d7f0;
    *(ptr_u *)&g_147efdb80 = (void *)&g_147efdb68;
    *(ptr_u *)&g_147efdca8 = (void *)sub_145d1d590;
    *(ptr_u *)&g_147efdcb0 = (void *)&g_147efdc98;
    *(ptr_u *)&g_147efdba0 = (void *)&g_147efdb88;
    *(ptr_u *)&g_147efdcb8 = (void *)sub_145d1d5f0;
    *(ptr_u *)&g_147efdcd0 = (void *)&g_147efdcb8;
    *(ptr_u *)&g_147efdbc0 = (void *)&g_147efdba8;
    *(ptr_u *)&g_147efdce8 = (void *)sub_145d1d710;
    *(ptr_u *)&g_147efdcf0 = (void *)&g_147efdcd8;
    *(ptr_u *)&g_147efdbe0 = (void *)&g_147efdbc8;
    *(ptr_u *)&g_147efdcf8 = (void *)sub_145a48700;
    *(ptr_u *)&g_147efdd10 = (void *)&g_147efdcf8;
    *(ptr_u *)&g_147efdc00 = (void *)&g_147efdbe8;
    *(ptr_u *)&g_147efdd28 = (void *)sub_145a485c0;
    *(ptr_u *)&g_147efdd30 = (void *)&g_147efdd18;
    *(ptr_u *)&g_147efdc20 = (void *)&g_147efdc08;
    *(ptr_u *)&g_147efdd38 = (void *)sub_145d1d780;
    *(ptr_u *)&g_147efdc40 = (void *)&g_147efdc28;
    *(ptr_u *)&g_147efdd50 = (void *)&g_147efdd38;
    *(ptr_u *)&g_147efdc60 = (void *)&g_147efdc48;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efdd58;
    *(ptr_u *)&g_147efdc80 = (void *)&g_147efdc68;
    *(ptr_u *)&g_147efdca0 = (void *)&g_147efdc88;
    *(ptr_u *)&g_147efdcc0 = (void *)&g_147efdca8;
    *(ptr_u *)&g_147efdce0 = (void *)&g_147efdcc8;
    *(ptr_u *)&g_147efdd00 = (void *)&g_147efdce8;
    *(ptr_u *)&g_147efdd20 = (void *)&g_147efdd08;
    *(ptr_u *)&g_147efdd40 = (void *)&g_147efdd28;
    *(ptr_u *)&g_147efdd60 = (void *)&g_147efdd48;
    sub_141cdcb50(56, 28, 1, 0);
    sub_141cdcb50(57, 29, 1, 4);
    sub_145b8a170();
    atexit(sub_142eedb60);
    sub_145b6a3e0();
    atexit(sub_142eedb70);
    *(uint64_u *)&g_147efdde8 = 0;
    *(uint64_u *)&g_147efde28 = 0;
    *(uint64_u *)&g_147efde38 = 0;
    *(uint64_u *)&g_147efde48 = 0;
    *(uint64_u *)&g_147efdfe0 = 0;
    v14 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147efde58 = 0;
    *(uint64_u *)&g_147efde78 = 0;
    *(uint64_u *)&g_147efe1f0 = 0;
    *(uint64_u *)&g_147efde90 = 0;
    *(uint64_u *)&g_147efdea0 = 0;
    *(uint64_u *)&g_147efe200 = 0;
    *(uint64_u *)&g_147efdeb0 = 0;
    *(uint64_u *)&g_147efdec0 = 0;
    *(uint64_u *)&g_147efe230 = 0;
    *(uint64_u *)&g_147efe0b0 = 0;
    *(uint64_u *)&g_147efddf8 = 0;
    *(uint64_u *)&g_147efde08 = 0;
    *(uint64_u *)&g_147efde18 = 0;
    *(uint64_u *)&g_147efded0 = 0;
    *(uint64_u *)&g_147efdee0 = 0;
    *(uint64_u *)&g_147efdef0 = 0;
    *(uint64_u *)&g_147efdf00 = 0;
    *(uint64_u *)&g_147efdf10 = 0;
    *(uint64_u *)&g_147efdf20 = 0;
    *(uint64_u *)&g_147efdf30 = 0;
    *(uint64_u *)&g_147efdf40 = 0;
    *(uint64_u *)&g_147efdf50 = 0;
    *(uint64_u *)&g_147efdf60 = 0;
    *(uint64_u *)&g_147efdf70 = 0;
    *(uint64_u *)&g_147efdf80 = 0;
    *(uint64_u *)&g_147efdf90 = 0;
    *(uint64_u *)&g_147efdfa0 = 0;
    *(uint64_u *)&g_147efdfb0 = 0;
    *(uint64_u *)&g_147efdfc0 = 0;
    *(uint64_u *)&g_147efdfd0 = 0;
    *(uint64_u *)&g_147efdff0 = 0;
    *(uint64_u *)&g_147efe000 = 0;
    *(uint64_u *)&g_147efe010 = 0;
    *(uint64_u *)&g_147efe020 = 0;
    *(uint64_u *)&g_147efe030 = 0;
    *(uint64_u *)&g_147efe040 = 0;
    *(uint64_u *)&g_147efe050 = 0;
    *(uint64_u *)&g_147efe060 = 0;
    *(uint64_u *)&g_147efe070 = 0;
    *(uint64_u *)&g_147efe080 = 0;
    *(uint64_u *)&g_147efe090 = 0;
    *(uint64_u *)&g_147efe0a0 = 0;
    *(uint64_u *)&g_147efe0c0 = 0;
    *(uint64_u *)&g_147efe0d0 = 0;
    *(uint64_u *)&g_147efe0e0 = 0;
    *(uint64_u *)&g_147efe0f0 = 0;
    *(uint64_u *)&g_147efe100 = 0;
    *(uint64_u *)&g_147efe110 = 0;
    *(uint64_u *)&g_147efe120 = 0;
    *(uint64_u *)&g_147efe130 = 0;
    *(uint64_u *)&g_147efe140 = 0;
    *(uint64_u *)&g_147efe150 = 0;
    *(uint64_u *)&g_147efe160 = 0;
    *(uint64_u *)&g_147efe170 = 0;
    *(uint64_u *)&g_147efe180 = 0;
    *(uint64_u *)&g_147efe190 = 0;
    *(uint64_u *)&g_147efe1a0 = 0;
    *(uint64_u *)&g_147efe1b0 = 0;
    *(uint64_u *)&g_147efe1c0 = 0;
    *(uint64_u *)&g_147efe1d0 = 0;
    *(uint64_u *)&g_147efe1e0 = 0;
    *(uint64_u *)&g_147efe210 = 0;
    *(uint64_u *)&g_147efe220 = 0;
    *(ptr_u *)&g_147efde00 = (void *)sub_144084070;
    *(ptr_u *)&g_147efde10 = (void *)sub_144084030;
    *(ptr_u *)&g_147efde20 = (void *)sub_140004380;
    *(ptr_u *)&g_147efded8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdee8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdef8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdf08 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdf18 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdf28 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdf38 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdf48 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdf58 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdf68 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdf78 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdf88 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdf98 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdfa8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efdfb8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efdfc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdfd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdff8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe008 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe018 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe028 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe038 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe048 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe058 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe068 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe078 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe088 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe098 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe0a8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe0c8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe0d8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe0e8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe0f8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe108 = (void *)sub_140004380;
    *(ptr_u *)&g_147efe118 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe128 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe138 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe148 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe158 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe168 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe178 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe188 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe198 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe1a8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe1b8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe1c8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe1d8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe1e8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efe218 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147efe228 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147efddf0 = (void *)sub_140004380;
    *(ptr_u *)&g_147efde30 = (void *)sub_140004380;
    *(ptr_u *)&g_147efde40 = (void *)sub_140004380;
    *(v256_u *)&g_147efe970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efe950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efe930 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147efde50 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdfe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efde60 = (void *)sub_140004380;
    *(ptr_u *)&g_147efde80 = (void *)sub_140004380;
    *(ptr_u *)&g_147efe1f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efde98 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdea8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efe208 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdeb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efdec8 = (void *)sub_140004380;
    *(ptr_u *)&g_147efe238 = (void *)sub_140004380;
    *(ptr_u *)&g_147efe250 = (void *)sub_141642270;
    *(ptr_u *)&g_147efe240 = (void *)sub_145d1d850;
    *(ptr_u *)&g_147efe0b8 = (void *)sub_140004380;
    *(uint64_u *)&g_147efe248 = v14;
    *(ptr_u *)&g_147efe280 = (void *)sub_145d1d930;
    *(ptr_u *)&g_147efe260 = (void *)sub_145d1d860;
    *(ptr_u *)&g_147efe258 = (void *)&g_147efe240;
    *(ptr_u *)&g_147efe268 = (void *)&g_147efe250;
    *(ptr_u *)&g_147efe290 = (void *)sub_145d1d9a0;
    *(ptr_u *)&g_147efe270 = (void *)sub_145d1d8c0;
    *(ptr_u *)&g_147efe278 = (void *)&g_147efe260;
    *(ptr_u *)&g_147efe288 = (void *)&g_147efe270;
    *(ptr_u *)&g_147efe2c0 = (void *)sub_145d1dac0;
    *(ptr_u *)&g_147efe2a0 = (void *)sub_145d1da00;
    *(ptr_u *)&g_147efe298 = (void *)&g_147efe280;
    *(ptr_u *)&g_147efe2a8 = (void *)&g_147efe290;
    *(ptr_u *)&g_147efe2d0 = (void *)sub_145d1db20;
    *(ptr_u *)&g_147efe2b0 = (void *)sub_145d1da60;
    *(ptr_u *)&g_147efe2b8 = (void *)&g_147efe2a0;
    *(ptr_u *)&g_147efe2c8 = (void *)&g_147efe2b0;
    *(ptr_u *)&g_147efe300 = (void *)sub_145d1dc40;
    *(ptr_u *)&g_147efe2e0 = (void *)sub_145d1db80;
    *(ptr_u *)&g_147efe2d8 = (void *)&g_147efe2c0;
    *(ptr_u *)&g_147efe2e8 = (void *)&g_147efe2d0;
    *(ptr_u *)&g_147efe310 = (void *)sub_145d1dca0;
    *(ptr_u *)&g_147efe2f0 = (void *)sub_145d1dbe0;
    *(ptr_u *)&g_147efe2f8 = (void *)&g_147efe2e0;
    *(ptr_u *)&g_147efe308 = (void *)&g_147efe2f0;
    *(ptr_u *)&g_147efe340 = (void *)sub_145d1ddc0;
    *(ptr_u *)&g_147efe320 = (void *)sub_145d1dd00;
    *(ptr_u *)&g_147efe318 = (void *)&g_147efe300;
    *(ptr_u *)&g_147efe328 = (void *)&g_147efe310;
    *(ptr_u *)&g_147efe350 = (void *)sub_145d1de20;
    *(ptr_u *)&g_147efe330 = (void *)sub_145d1dd60;
    *(ptr_u *)&g_147efe338 = (void *)&g_147efe320;
    *(ptr_u *)&g_147efe348 = (void *)&g_147efe330;
    *(ptr_u *)&g_147efe380 = (void *)sub_145d1df40;
    *(ptr_u *)&g_147efe360 = (void *)sub_145d1de80;
    *(ptr_u *)&g_147efe358 = (void *)&g_147efe340;
    *(ptr_u *)&g_147efe368 = (void *)&g_147efe350;
    *(ptr_u *)&g_147efe390 = (void *)sub_145d1dfa0;
    *(ptr_u *)&g_147efe370 = (void *)sub_145d1dee0;
    *(ptr_u *)&g_147efe378 = (void *)&g_147efe360;
    *(ptr_u *)&g_147efe388 = (void *)&g_147efe370;
    *(ptr_u *)&g_147efe3c0 = (void *)sub_145d1e0c0;
    *(ptr_u *)&g_147efe3a0 = (void *)sub_145d1e000;
    *(ptr_u *)&g_147efe398 = (void *)&g_147efe380;
    *(ptr_u *)&g_147efe3a8 = (void *)&g_147efe390;
    *(ptr_u *)&g_147efe3d0 = (void *)sub_145d1e120;
    *(ptr_u *)&g_147efe3b0 = (void *)sub_145d1e060;
    *(ptr_u *)&g_147efe3b8 = (void *)&g_147efe3a0;
    *(ptr_u *)&g_147efe3c8 = (void *)&g_147efe3b0;
    *(ptr_u *)&g_147efe400 = (void *)sub_1458325e0;
    *(ptr_u *)&g_147efe3e0 = (void *)sub_145d1e180;
    *(ptr_u *)&g_147efe3d8 = (void *)&g_147efe3c0;
    *(ptr_u *)&g_147efe3e8 = (void *)&g_147efe3d0;
    *(ptr_u *)&g_147efe410 = (void *)sub_145832570;
    *(ptr_u *)&g_147efe3f0 = (void *)sub_145d1e1e0;
    *(ptr_u *)&g_147efe3f8 = (void *)&g_147efe3e0;
    *(ptr_u *)&g_147efe408 = (void *)&g_147efe3f0;
    *(ptr_u *)&g_147efe440 = (void *)sub_145d1e300;
    *(ptr_u *)&g_147efe420 = (void *)sub_145d1e240;
    *(ptr_u *)&g_147efe418 = (void *)&g_147efe400;
    *(ptr_u *)&g_147efe428 = (void *)&g_147efe410;
    *(ptr_u *)&g_147efe450 = (void *)sub_145d1e360;
    *(ptr_u *)&g_147efe430 = (void *)sub_145d1e2a0;
    *(ptr_u *)&g_147efe438 = (void *)&g_147efe420;
    *(ptr_u *)&g_147efe448 = (void *)&g_147efe430;
    *(ptr_u *)&g_147efe480 = (void *)sub_1459fd260;
    *(ptr_u *)&g_147efe460 = (void *)sub_145d1e3c0;
    *(ptr_u *)&g_147efe458 = (void *)&g_147efe440;
    *(ptr_u *)&g_147efe468 = (void *)&g_147efe450;
    *(ptr_u *)&g_147efe490 = (void *)sub_1459fd1e0;
    *(ptr_u *)&g_147efe470 = (void *)sub_1459fd2d0;
    *(ptr_u *)&g_147efe478 = (void *)&g_147efe460;
    *(ptr_u *)&g_147efe488 = (void *)&g_147efe470;
    *(ptr_u *)&g_147efe4c0 = (void *)sub_145d1e420;
    *(ptr_u *)&g_147efe4a0 = (void *)sub_1459fd170;
    *(ptr_u *)&g_147efe498 = (void *)&g_147efe480;
    *(ptr_u *)&g_147efe4a8 = (void *)&g_147efe490;
    *(ptr_u *)&g_147efe4d0 = (void *)sub_1459fd430;
    *(ptr_u *)&g_147efe4b0 = (void *)sub_1459fd120;
    *(ptr_u *)&g_147efe4b8 = (void *)&g_147efe4a0;
    *(ptr_u *)&g_147efe4c8 = (void *)&g_147efe4b0;
    *(ptr_u *)&g_147efe500 = (void *)sub_1459fd480;
    *(ptr_u *)&g_147efe4e0 = (void *)sub_1459fd3c0;
    *(ptr_u *)&g_147efe4d8 = (void *)&g_147efe4c0;
    *(ptr_u *)&g_147efe4e8 = (void *)&g_147efe4d0;
    *(ptr_u *)&g_147efe510 = (void *)sub_14580fc20;
    *(ptr_u *)&g_147efe4f0 = (void *)sub_1459fd4f0;
    *(ptr_u *)&g_147efe4f8 = (void *)&g_147efe4e0;
    *(ptr_u *)&g_147efe508 = (void *)&g_147efe4f0;
    *(ptr_u *)&g_147efe540 = (void *)sub_1458563e0;
    *(ptr_u *)&g_147efe520 = (void *)sub_145d1e470;
    *(ptr_u *)&g_147efe518 = (void *)&g_147efe500;
    *(ptr_u *)&g_147efe528 = (void *)&g_147efe510;
    *(ptr_u *)&g_147efe550 = (void *)sub_14580fb80;
    *(ptr_u *)&g_147efe530 = (void *)sub_1418d23b0;
    *(ptr_u *)&g_147efe538 = (void *)&g_147efe520;
    *(ptr_u *)&g_147efe548 = (void *)&g_147efe530;
    *(ptr_u *)&g_147efe580 = (void *)sub_145d1e5d0;
    *(ptr_u *)&g_147efe560 = (void *)sub_145d1e4e0;
    *(ptr_u *)&g_147efe558 = (void *)&g_147efe540;
    *(ptr_u *)&g_147efe568 = (void *)&g_147efe550;
    *(ptr_u *)&g_147efe590 = (void *)sub_145d1e630;
    *(ptr_u *)&g_147efe570 = (void *)sub_145d1e560;
    *(ptr_u *)&g_147efe578 = (void *)&g_147efe560;
    *(ptr_u *)&g_147efe588 = (void *)&g_147efe570;
    *(ptr_u *)&g_147efe5c0 = (void *)sub_145d1e750;
    *(ptr_u *)&g_147efe5a0 = (void *)sub_145d1e690;
    *(ptr_u *)&g_147efe598 = (void *)&g_147efe580;
    *(ptr_u *)&g_147efe5a8 = (void *)&g_147efe590;
    *(ptr_u *)&g_147efe5d0 = (void *)sub_1459830e0;
    *(ptr_u *)&g_147efe5b0 = (void *)sub_145d1e6f0;
    *(ptr_u *)&g_147efe5b8 = (void *)&g_147efe5a0;
    *(ptr_u *)&g_147efe5c8 = (void *)&g_147efe5b0;
    *(ptr_u *)&g_147efe600 = (void *)sub_145d1e800;
    *(ptr_u *)&g_147efe5e0 = (void *)sub_145983070;
    *(ptr_u *)&g_147efe5d8 = (void *)&g_147efe5c0;
    *(ptr_u *)&g_147efe5e8 = (void *)&g_147efe5d0;
    *(ptr_u *)&g_147efe610 = (void *)sub_145d1e860;
    *(ptr_u *)&g_147efe5f0 = (void *)sub_145d1e7a0;
    *(ptr_u *)&g_147efe5f8 = (void *)&g_147efe5e0;
    *(ptr_u *)&g_147efe608 = (void *)&g_147efe5f0;
    *(ptr_u *)&g_147efe640 = (void *)sub_145d1e980;
    *(ptr_u *)&g_147efe620 = (void *)sub_145d1e8c0;
    *(ptr_u *)&g_147efe618 = (void *)&g_147efe600;
    *(ptr_u *)&g_147efe628 = (void *)&g_147efe610;
    *(ptr_u *)&g_147efe650 = (void *)sub_145d1e9e0;
    *(ptr_u *)&g_147efe630 = (void *)sub_145d1e920;
    *(ptr_u *)&g_147efe638 = (void *)&g_147efe620;
    *(ptr_u *)&g_147efe648 = (void *)&g_147efe630;
    *(ptr_u *)&g_147efe680 = (void *)sub_145d1eab0;
    *(ptr_u *)&g_147efe660 = (void *)sub_145d1ea40;
    *(ptr_u *)&g_147efe658 = (void *)&g_147efe640;
    *(ptr_u *)&g_147efe668 = (void *)&g_147efe650;
    *(ptr_u *)&g_147efe690 = (void *)sub_145d1eb10;
    *(ptr_u *)&g_147efe670 = (void *)sub_145d1ea50;
    *(ptr_u *)&g_147efe678 = (void *)&g_147efe660;
    *(ptr_u *)&g_147efe688 = (void *)&g_147efe670;
    *(ptr_u *)&g_147efe6c0 = (void *)sub_145d1ec30;
    *(ptr_u *)&g_147efe6a0 = (void *)sub_145d1eb70;
    *(ptr_u *)&g_147efe698 = (void *)&g_147efe680;
    *(ptr_u *)&g_147efe6a8 = (void *)&g_147efe690;
    *(ptr_u *)&g_147efe6d0 = (void *)sub_1459e7790;
    *(ptr_u *)&g_147efe6b0 = (void *)sub_145d1ebd0;
    *(ptr_u *)&g_147efe6b8 = (void *)&g_147efe6a0;
    *(ptr_u *)&g_147efe6c8 = (void *)&g_147efe6b0;
    *(ptr_u *)&g_147efe700 = (void *)sub_145856370;
    *(ptr_u *)&g_147efe6e0 = (void *)sub_1459e7700;
    *(ptr_u *)&g_147efe6d8 = (void *)&g_147efe6c0;
    *(ptr_u *)&g_147efe6e8 = (void *)&g_147efe6d0;
    *(ptr_u *)&g_147efe710 = (void *)sub_145d1ecf0;
    *(ptr_u *)&g_147efe6f0 = (void *)sub_145d1ec90;
    *(ptr_u *)&g_147efe6f8 = (void *)&g_147efe6e0;
    *(ptr_u *)&g_147efe708 = (void *)&g_147efe6f0;
    *(ptr_u *)&g_147efe740 = (void *)sub_145d1ee10;
    *(ptr_u *)&g_147efe720 = (void *)sub_145d1ed50;
    *(ptr_u *)&g_147efe718 = (void *)&g_147efe700;
    *(ptr_u *)&g_147efe728 = (void *)&g_147efe710;
    *(ptr_u *)&g_147efe750 = (void *)sub_142eedb80;
    *(ptr_u *)&g_147efe730 = (void *)sub_145d1edb0;
    *(ptr_u *)&g_147efe738 = (void *)&g_147efe720;
    *(ptr_u *)&g_147efe748 = (void *)&g_147efe730;
    *(ptr_u *)&g_147efe780 = (void *)sub_145d1ef50;
    *(ptr_u *)&g_147efe760 = (void *)sub_145d1ee70;
    *(ptr_u *)&g_147efe758 = (void *)&g_147efe740;
    *(ptr_u *)&g_147efe768 = (void *)&g_147efe750;
    *(ptr_u *)&g_147efe790 = (void *)sub_145d1efb0;
    *(ptr_u *)&g_147efe770 = (void *)sub_145d1eef0;
    *(ptr_u *)&g_147efe778 = (void *)&g_147efe760;
    *(ptr_u *)&g_147efe788 = (void *)&g_147efe770;
    *(ptr_u *)&g_147efe7c0 = (void *)sub_145d1f0e0;
    *(ptr_u *)&g_147efe7a0 = (void *)sub_145d1f010;
    *(ptr_u *)&g_147efe798 = (void *)&g_147efe780;
    *(ptr_u *)&g_147efe7a8 = (void *)&g_147efe790;
    *(ptr_u *)&g_147efe7d0 = (void *)sub_145d1f140;
    *(ptr_u *)&g_147efe7b0 = (void *)sub_145d1f070;
    *(ptr_u *)&g_147efe7b8 = (void *)&g_147efe7a0;
    *(ptr_u *)&g_147efe7c8 = (void *)&g_147efe7b0;
    *(ptr_u *)&g_147efe800 = (void *)sub_145d1f260;
    *(ptr_u *)&g_147efe7e0 = (void *)sub_145d1f1a0;
    *(ptr_u *)&g_147efe7d8 = (void *)&g_147efe7c0;
    *(ptr_u *)&g_147efe7e8 = (void *)&g_147efe7d0;
    *(ptr_u *)&g_147efe810 = (void *)sub_145d1f2c0;
    *(ptr_u *)&g_147efe7f0 = (void *)sub_145d1f200;
    *(ptr_u *)&g_147efe7f8 = (void *)&g_147efe7e0;
    *(ptr_u *)&g_147efe808 = (void *)&g_147efe7f0;
    *(ptr_u *)&g_147efe840 = (void *)sub_145d1f3e0;
    *(ptr_u *)&g_147efe820 = (void *)sub_145d1f320;
    *(ptr_u *)&g_147efe818 = (void *)&g_147efe800;
    *(ptr_u *)&g_147efe828 = (void *)&g_147efe810;
    *(ptr_u *)&g_147efe850 = (void *)sub_145d1f440;
    *(ptr_u *)&g_147efe830 = (void *)sub_145d1f380;
    *(ptr_u *)&g_147efe838 = (void *)&g_147efe820;
    *(ptr_u *)&g_147efe848 = (void *)&g_147efe830;
    *(ptr_u *)&g_147efe880 = (void *)sub_145d1f520;
    *(ptr_u *)&g_147efe860 = (void *)sub_145d1f4b0;
    *(ptr_u *)&g_147efe858 = (void *)&g_147efe840;
    *(ptr_u *)&g_147efe868 = (void *)&g_147efe850;
    *(ptr_u *)&g_147efe890 = (void *)sub_1459fd730;
    *(ptr_u *)&g_147efe870 = (void *)sub_145d1f510;
    *(ptr_u *)&g_147efe878 = (void *)&g_147efe860;
    *(ptr_u *)&g_147efe888 = (void *)&g_147efe870;
    *(ptr_u *)&g_147efe8c0 = (void *)sub_1459fd660;
    *(ptr_u *)&g_147efe8a0 = (void *)sub_1459fd6b0;
    *(ptr_u *)&g_147efe898 = (void *)&g_147efe880;
    *(ptr_u *)&g_147efe8a8 = (void *)&g_147efe890;
    *(ptr_u *)&g_147efe8d0 = (void *)sub_1459fd540;
    *(ptr_u *)&g_147efe8b0 = (void *)sub_1459fd610;
    *(ptr_u *)&g_147efe8b8 = (void *)&g_147efe8a0;
    *(ptr_u *)&g_147efe8c8 = (void *)&g_147efe8b0;
    *(ptr_u *)&g_147efe900 = (void *)sub_1459fcfe0;
    *(ptr_u *)&g_147efe8e0 = (void *)sub_1459fd320;
    *(ptr_u *)&g_147efe8d8 = (void *)&g_147efe8c0;
    *(ptr_u *)&g_147efe8e8 = (void *)&g_147efe8d0;
    *(ptr_u *)&g_147efe910 = (void *)sub_145d1f590;
    *(ptr_u *)&g_147efe8f0 = (void *)sub_1459fd070;
    *(ptr_u *)&g_147efe8f8 = (void *)&g_147efe8e0;
    *(ptr_u *)&g_147efe908 = (void *)&g_147efe8f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147efe920;
    *(ptr_u *)&g_147efe920 = (void *)sub_145d1f5a0;
    *(ptr_u *)&g_147efe918 = (void *)&g_147efe900;
    *(ptr_u *)&g_147efe928 = (void *)&g_147efe910;
    sub_145ecf260();
    *(uint64_u *)&g_147efeab0 = 0;
    *(uint128_u *)&g_147efeaa0 = 0;
    *(uint32_u *)&g_147efeab0 = 255;
    *(uint32_u *)&g_147efeeb8 = 0;
    *(uint32_u *)&g_147efeeb4 = 30;
    *(uint32_u *)&g_147eff0a0 = 0;
    *(uint32_u *)&g_147eff09c = 60;
    *(uint64_u *)&g_147eff130 = 127;
    *(uint64_u *)&g_147eff128 = 0xffffffff00000000;
    *(uint32_u *)&g_147eff138 = 0;
    *(uint32_u *)&g_147eff144 = 1000;
    *(uint128_u *)&g_147eff148 = 0;
    *(uint16_u *)&g_147eff158 = 0;
    atexit(sub_142eedbf0);
    *(uint8_t *)&g_147eff1e8 = 0;
    *(uint64_u *)&g_147eff1f8 = 0;
    *(uint16_u *)&g_147eff200 = 0;
    *(uint16_u *)&g_147eff202 = 0;
    *(uint128_u *)&g_147eff160 = 0;
    *(uint64_u *)&g_147eff170 = 0;
    *(uint32_u *)&g_147eff1e0 = 0;
    *(uint32_u *)&g_147eff1e3 = 0;
    *(uint8_t *)&g_147eff1f0 = 1;
    *(uint64_u *)&g_147eff210 = 0;
    *(uint16_u *)&g_147eff218 = 0;
    *(uint16_u *)&g_147eff21a = 0;
    *(uint8_t *)&g_147eff208 = 1;
    *(uint8_t *)&g_147eff220 = 0;
    atexit(sub_142eedef0);
    v15 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147eff228 = 0;
    *(ptr_u *)&g_147eff238 = (void *)sub_145d1f5b0;
    *(v256_u *)&g_147eff248 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147eff230 = (void *)sub_140004380;
    *(v256_u *)&g_147eff258 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14abce390 = (void *)&g_147eff238;
    *(uint64_u *)&g_147eff240 = v15;
    atexit(sub_142eedfe0);
    *(ptr_u *)&g_147eff278 = (void *)&g_1463a9328;
    *(uint64_u *)&g_147eff2a0 = 0;
    *(uint128_u *)&g_147eff280 = 0;
    *(uint128_u *)&g_147eff28c = 0;
    atexit(sub_142eee070);
    *(uint128_u *)&g_147eff2a8 = 0;
    atexit(sub_142eee0e0);
    *(uint32_u *)&g_147eff2cc = 0;
    *(uint32_u *)&g_147eff2c8 = 100;
    *(uint32_u *)&g_147eff464 = 0;
    *(uint32_u *)&g_147eff460 = 5;
    atexit(sub_142eee120);
    *(uint32_u *)&g_147eff494 = 0;
    *(ptr_u *)&g_147eff4a0 = (void *)sub_142eee140;
    *(ptr_u *)&g_147eff4a8 = (void *)sub_142eee150;
    *(ptr_u *)&g_147eff4b0 = (void *)sub_142eee160;
    *(ptr_u *)&g_147eff4b8 = (void *)sub_142eee170;
    *(ptr_u *)&g_147eff4c0 = (void *)sub_140004870;
    *(ptr_u *)&g_147eff4c8 = (void *)sub_142eee180;
    ((struct class_1463a38a0 *)((struct class_1463a38a0 *)&g_147eff4d0))->ctor();
    atexit(sub_142eee190);
    *(uint64_u *)&g_147eff4f8 = 0;
    *(uint64_u *)&g_147eff508 = 0;
    *(uint64_u *)&g_147eff538 = 0;
    v16 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147eff6d8 = 0;
    *(uint64_u *)&g_147eff6f0 = 0;
    *(uint64_u *)&g_147effa90 = 0;
    *(uint64_u *)&g_147effc00 = 0;
    *(uint64_u *)&g_147effc30 = 0;
    *(uint64_u *)&g_147eff518 = 0;
    *(uint64_u *)&g_147eff528 = 0;
    *(uint64_u *)&g_147eff548 = 0;
    *(uint64_u *)&g_147eff558 = 0;
    *(uint64_u *)&g_147eff568 = 0;
    *(uint64_u *)&g_147eff578 = 0;
    *(uint64_u *)&g_147eff6b0 = 0;
    *(uint64_u *)&g_147eff6c0 = 0;
    *(uint64_u *)&g_147eff700 = 0;
    *(uint64_u *)&g_147eff710 = 0;
    *(uint64_u *)&g_147eff720 = 0;
    *(uint64_u *)&g_147eff960 = 0;
    *(uint64_u *)&g_147eff970 = 0;
    *(uint64_u *)&g_147eff980 = 0;
    *(uint64_u *)&g_147eff990 = 0;
    *(uint64_u *)&g_147eff9a0 = 0;
    *(uint64_u *)&g_147eff9b0 = 0;
    *(uint64_u *)&g_147eff9c0 = 0;
    *(uint64_u *)&g_147eff9d0 = 0;
    *(uint64_u *)&g_147eff9e0 = 0;
    *(uint64_u *)&g_147eff9f0 = 0;
    *(uint64_u *)&g_147effa00 = 0;
    *(uint64_u *)&g_147effa10 = 0;
    *(uint64_u *)&g_147effa20 = 0;
    *(uint64_u *)&g_147effa30 = 0;
    *(uint64_u *)&g_147effa40 = 0;
    *(uint64_u *)&g_147effa50 = 0;
    *(uint64_u *)&g_147effa60 = 0;
    *(uint64_u *)&g_147effa70 = 0;
    *(uint64_u *)&g_147effa80 = 0;
    *(uint64_u *)&g_147effaa0 = 0;
    *(uint64_u *)&g_147effab0 = 0;
    *(uint64_u *)&g_147effac0 = 0;
    *(uint64_u *)&g_147effad0 = 0;
    *(uint64_u *)&g_147effb30 = 0;
    *(uint64_u *)&g_147effb40 = 0;
    *(uint64_u *)&g_147effb50 = 0;
    *(uint64_u *)&g_147effb60 = 0;
    *(uint64_u *)&g_147effb70 = 0;
    *(uint64_u *)&g_147effb80 = 0;
    *(uint64_u *)&g_147effb90 = 0;
    *(uint64_u *)&g_147effba0 = 0;
    *(uint64_u *)&g_147effbb0 = 0;
    *(uint64_u *)&g_147effbc0 = 0;
    *(uint64_u *)&g_147effbd0 = 0;
    *(uint64_u *)&g_147effbe0 = 0;
    *(uint64_u *)&g_147effbf0 = 0;
    *(uint64_u *)&g_147effc10 = 0;
    *(uint64_u *)&g_147effc20 = 0;
    *(uint64_u *)&g_147effc40 = 0;
    *(uint64_u *)&g_147effc50 = 0;
    *(uint64_u *)&g_147effc60 = 0;
    *(uint64_u *)&g_147effc70 = 0;
    *(uint64_u *)&g_147effc80 = 0;
    *(uint64_u *)&g_147effc90 = 0;
    *(uint64_u *)&g_147effd20 = 0;
    *(uint64_u *)&g_147effd30 = 0;
    *(uint64_u *)&g_147effd40 = 0;
    *(uint64_u *)&g_147effd50 = 0;
    *(uint64_u *)&g_147effda0 = 0;
    *(uint64_u *)&g_147effdb0 = 0;
    *(uint64_u *)&g_147effdc0 = 0;
    *(uint64_u *)&g_147effdd0 = 0;
    *(uint64_u *)&g_147effde0 = 0;
    *(uint64_u *)&g_147effdf0 = 0;
    *(ptr_u *)&g_147eff520 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff530 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff550 = (void *)sub_144083f70;
    *(ptr_u *)&g_147eff560 = (void *)sub_144083f30;
    *(ptr_u *)&g_147eff570 = (void *)sub_144083f70;
    *(ptr_u *)&g_147eff580 = (void *)sub_144083f30;
    *(ptr_u *)&g_147eff6b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147eff6c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147eff708 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff718 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff728 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff968 = (void *)sub_144083f70;
    *(ptr_u *)&g_147eff978 = (void *)sub_144083f30;
    *(ptr_u *)&g_147eff988 = (void *)sub_144084070;
    *(ptr_u *)&g_147eff998 = (void *)sub_144084030;
    *(ptr_u *)&g_147eff9a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff9b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147eff9c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147eff9d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff9e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147eff9f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effa08 = (void *)sub_140004380;
    *(ptr_u *)&g_147effa18 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effa28 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effa38 = (void *)sub_140004380;
    *(ptr_u *)&g_147effa48 = (void *)sub_144084070;
    *(ptr_u *)&g_147effa58 = (void *)sub_144084030;
    *(ptr_u *)&g_147effa68 = (void *)sub_140004380;
    *(ptr_u *)&g_147effa78 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effa88 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effaa8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effab8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effac8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effad8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effb38 = (void *)sub_140004380;
    *(ptr_u *)&g_147effb48 = (void *)sub_140004380;
    *(ptr_u *)&g_147effb58 = (void *)sub_140004380;
    *(ptr_u *)&g_147effb68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effb78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effb88 = (void *)sub_144084070;
    *(ptr_u *)&g_147effb98 = (void *)sub_144084030;
    *(ptr_u *)&g_147effba8 = (void *)sub_140004380;
    *(ptr_u *)&g_147effbb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effbc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effbd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147effbe8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effbf8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effc18 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effc28 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effc48 = (void *)sub_140004380;
    *(ptr_u *)&g_147effc58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effc68 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effc78 = (void *)sub_140004380;
    *(ptr_u *)&g_147effc88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effc98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effd28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147effd38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147effd48 = (void *)sub_144084070;
    *(ptr_u *)&g_147effd58 = (void *)sub_144084030;
    *(ptr_u *)&g_147effda8 = (void *)sub_144084070;
    *(ptr_u *)&g_147effdb8 = (void *)sub_144084030;
    *(ptr_u *)&g_147effdc8 = (void *)sub_144084070;
    *(ptr_u *)&g_147effdd8 = (void *)sub_144084030;
    *(ptr_u *)&g_147effde8 = (void *)sub_144084070;
    *(ptr_u *)&g_147effdf8 = (void *)sub_144084030;
    *(ptr_u *)&g_147eff500 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff598 = (void *)sub_145d1f620;
    *(ptr_u *)&g_147eff5b8 = (void *)sub_145d1f640;
    *(ptr_u *)&g_147eff510 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff5a8 = (void *)sub_145d1f630;
    *(ptr_u *)&g_147eff5c8 = (void *)sub_145d1f650;
    *(ptr_u *)&g_147eff540 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff5d8 = (void *)sub_14582d230;
    *(ptr_u *)&g_147eff5f8 = (void *)sub_145d1f6c0;
    *(ptr_u *)&g_147eff588 = (void *)sub_145d1f610;
    *(ptr_u *)&g_147eff5e8 = (void *)sub_145d1f660;
    *(uint64_u *)&g_147eff590 = v16;
    *(ptr_u *)&g_147eff608 = (void *)sub_145d1f720;
    *(ptr_u *)&g_147eff5a0 = (void *)&g_147eff588;
    *(ptr_u *)&g_147eff618 = (void *)sub_145d1f780;
    *(ptr_u *)&g_147eff5b0 = (void *)&g_147eff598;
    *(ptr_u *)&g_147eff638 = (void *)sub_14582d1b0;
    *(ptr_u *)&g_147eff5c0 = (void *)&g_147eff5a8;
    *(ptr_u *)&g_147eff628 = (void *)sub_145d1f7e0;
    *(ptr_u *)&g_147eff5d0 = (void *)&g_147eff5b8;
    *(ptr_u *)&g_147eff648 = (void *)sub_145d1f840;
    *(ptr_u *)&g_147eff5e0 = (void *)&g_147eff5c8;
    *(ptr_u *)&g_147eff658 = (void *)sub_145d1f850;
    *(ptr_u *)&g_147eff5f0 = (void *)&g_147eff5d8;
    *(ptr_u *)&g_147eff678 = (void *)sub_14591a080;
    *(ptr_u *)&g_147eff600 = (void *)&g_147eff5e8;
    *(ptr_u *)&g_147eff668 = (void *)sub_145919f60;
    *(ptr_u *)&g_147eff610 = (void *)&g_147eff5f8;
    *(ptr_u *)&g_147eff688 = (void *)sub_14591a010;
    *(ptr_u *)&g_147eff620 = (void *)&g_147eff608;
    *(ptr_u *)&g_147eff698 = (void *)sub_145919ed0;
    *(ptr_u *)&g_147eff630 = (void *)&g_147eff618;
    *(ptr_u *)&g_147eff730 = (void *)sub_14582d2d0;
    *(ptr_u *)&g_147eff640 = (void *)&g_147eff628;
    *(ptr_u *)&g_147eff6e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff6f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff650 = (void *)&g_147eff638;
    *(ptr_u *)&g_147eff740 = (void *)sub_145d1f860;
    *(ptr_u *)&g_147eff660 = (void *)&g_147eff648;
    *(ptr_u *)&g_147eff750 = (void *)sub_145d1f8c0;
    *(ptr_u *)&g_147eff670 = (void *)&g_147eff658;
    *(ptr_u *)&g_147eff770 = (void *)sub_145d1f980;
    *(ptr_u *)&g_147eff680 = (void *)&g_147eff668;
    *(ptr_u *)&g_147eff760 = (void *)sub_145d1f920;
    *(ptr_u *)&g_147eff690 = (void *)&g_147eff678;
    *(ptr_u *)&g_147eff780 = (void *)sub_14582d250;
    *(ptr_u *)&g_147eff6a0 = (void *)&g_147eff688;
    *(ptr_u *)&g_147eff790 = (void *)sub_145d1f9e0;
    *(ptr_u *)&g_147eff738 = (void *)&g_147eff698;
    *(ptr_u *)&g_147eff7b0 = (void *)sub_145d1fa40;
    *(ptr_u *)&g_147eff748 = (void *)&g_147eff730;
    *(ptr_u *)&g_147eff7a0 = (void *)sub_145919fd0;
    *(ptr_u *)&g_147eff758 = (void *)&g_147eff740;
    *(ptr_u *)&g_147eff7c0 = (void *)sub_145d1fab0;
    *(ptr_u *)&g_147eff768 = (void *)&g_147eff750;
    *(ptr_u *)&g_147eff7d0 = (void *)sub_141731db0;
    *(ptr_u *)&g_147eff778 = (void *)&g_147eff760;
    *(ptr_u *)&g_147eff7f0 = (void *)sub_145afcff0;
    *(ptr_u *)&g_147eff788 = (void *)&g_147eff770;
    *(ptr_u *)&g_147eff7e0 = (void *)sub_145afd070;
    *(ptr_u *)&g_147eff798 = (void *)&g_147eff780;
    *(ptr_u *)&g_147eff800 = (void *)sub_145d1fb20;
    *(ptr_u *)&g_147eff7a8 = (void *)&g_147eff790;
    *(ptr_u *)&g_147eff810 = (void *)sub_145d1fb80;
    *(ptr_u *)&g_147eff7b8 = (void *)&g_147eff7a0;
    *(ptr_u *)&g_147eff830 = (void *)sub_145d1fc40;
    *(ptr_u *)&g_147eff7c8 = (void *)&g_147eff7b0;
    *(ptr_u *)&g_147eff820 = (void *)sub_145d1fbe0;
    *(ptr_u *)&g_147eff7d8 = (void *)&g_147eff7c0;
    *(ptr_u *)&g_147eff840 = (void *)sub_145d1fca0;
    *(ptr_u *)&g_147eff7e8 = (void *)&g_147eff7d0;
    *(ptr_u *)&g_147eff850 = (void *)sub_145b86c40;
    *(ptr_u *)&g_147eff7f8 = (void *)&g_147eff7e0;
    *(ptr_u *)&g_147eff870 = (void *)sub_145d1fd10;
    *(ptr_u *)&g_147eff808 = (void *)&g_147eff7f0;
    *(ptr_u *)&g_147eff860 = (void *)sub_145d1fcb0;
    *(ptr_u *)&g_147eff818 = (void *)&g_147eff800;
    *(ptr_u *)&g_147eff880 = (void *)sub_145d1fd70;
    *(ptr_u *)&g_147eff828 = (void *)&g_147eff810;
    *(ptr_u *)&g_147eff890 = (void *)sub_145d1fdd0;
    *(ptr_u *)&g_147eff838 = (void *)&g_147eff820;
    *(ptr_u *)&g_147eff8b0 = (void *)sub_145d1fe90;
    *(ptr_u *)&g_147eff848 = (void *)&g_147eff830;
    *(ptr_u *)&g_147eff8a0 = (void *)sub_145d1fe30;
    *(ptr_u *)&g_147eff858 = (void *)&g_147eff840;
    *(ptr_u *)&g_147eff8c0 = (void *)sub_145d1fef0;
    *(ptr_u *)&g_147eff868 = (void *)&g_147eff850;
    *(ptr_u *)&g_147eff8d0 = (void *)sub_145d1ff50;
    *(ptr_u *)&g_147eff878 = (void *)&g_147eff860;
    *(ptr_u *)&g_147eff8f0 = (void *)sub_145d20010;
    *(ptr_u *)&g_147eff888 = (void *)&g_147eff870;
    *(ptr_u *)&g_147eff8e0 = (void *)sub_145d1ffb0;
    *(ptr_u *)&g_147eff898 = (void *)&g_147eff880;
    *(ptr_u *)&g_147eff900 = (void *)sub_145d20070;
    *(ptr_u *)&g_147eff8a8 = (void *)&g_147eff890;
    *(ptr_u *)&g_147eff910 = (void *)sub_145d20080;
    *(ptr_u *)&g_147eff8b8 = (void *)&g_147eff8a0;
    *(ptr_u *)&g_147eff930 = (void *)sub_145d200f0;
    *(ptr_u *)&g_147eff8c8 = (void *)&g_147eff8b0;
    *(ptr_u *)&g_147eff920 = (void *)sub_145d20090;
    *(ptr_u *)&g_147eff8d8 = (void *)&g_147eff8c0;
    *(ptr_u *)&g_147eff940 = (void *)sub_145d20150;
    *(ptr_u *)&g_147eff8e8 = (void *)&g_147eff8d0;
    *(ptr_u *)&g_147eff950 = (void *)sub_145d201b0;
    *(ptr_u *)&g_147eff8f8 = (void *)&g_147eff8e0;
    *(ptr_u *)&g_147effae0 = (void *)sub_145d20210;
    *(ptr_u *)&g_147eff908 = (void *)&g_147eff8f0;
    *(ptr_u *)&g_147effa98 = (void *)sub_140004380;
    *(ptr_u *)&g_147eff918 = (void *)&g_147eff900;
    *(ptr_u *)&g_147effaf0 = (void *)sub_145d20220;
    *(ptr_u *)&g_147eff928 = (void *)&g_147eff910;
    *(ptr_u *)&g_147effb00 = (void *)sub_145a57220;
    *(ptr_u *)&g_147eff938 = (void *)&g_147eff920;
    *(ptr_u *)&g_147eff948 = (void *)&g_147eff930;
    *(ptr_u *)&g_147eff958 = (void *)&g_147eff940;
    *(ptr_u *)&g_147effb10 = (void *)sub_145a57270;
    *(ptr_u *)&g_147effae8 = (void *)&g_147eff950;
    *(ptr_u *)&g_147effaf8 = (void *)&g_147effae0;
    *(ptr_u *)&g_147effc38 = (void *)sub_140004380;
    *(ptr_u *)&g_147effb08 = (void *)&g_147effaf0;
    *(ptr_u *)&g_147effb18 = (void *)&g_147effb00;
    *(ptr_u *)&g_147effcc0 = (void *)sub_145d20250;
    *(ptr_u *)&g_147effb20 = (void *)sub_145a57190;
    *(ptr_u *)&g_147effb28 = (void *)&g_147effb10;
    *(ptr_u *)&g_147effcd0 = (void *)sub_145a21040;
    *(ptr_u *)&g_147effc08 = (void *)sub_140004380;
    *(ptr_u *)&g_147effd00 = (void *)sub_145a21130;
    *(ptr_u *)&g_147effca0 = (void *)sub_145d20230;
    *(ptr_u *)&g_147effca8 = (void *)&g_147effb20;
    *(ptr_u *)&g_147effd10 = (void *)sub_145a20f80;
    *(ptr_u *)&g_147effcb0 = (void *)sub_145d20240;
    *(ptr_u *)&g_147effcb8 = (void *)&g_147effca0;
    *(ptr_u *)&g_147effcc8 = (void *)&g_147effcb0;
    *(ptr_u *)&g_147effd80 = (void *)sub_145a573a0;
    *(ptr_u *)&g_147effce0 = (void *)sub_145a21090;
    *(ptr_u *)&g_147effcd8 = (void *)&g_147effcc0;
    *(ptr_u *)&g_147effce8 = (void *)&g_147effcd0;
    *(ptr_u *)&g_147effd90 = (void *)sub_145a572c0;
    *(ptr_u *)&g_147effcf0 = (void *)sub_145a210e0;
    *(ptr_u *)&g_147effcf8 = (void *)&g_147effce0;
    *(ptr_u *)&g_147effd08 = (void *)&g_147effcf0;
    *(ptr_u *)&g_147effe20 = (void *)sub_145aa6790;
    *(ptr_u *)&g_147effd60 = (void *)sub_145a57350;
    *(ptr_u *)&g_147effd18 = (void *)&g_147effd00;
    *(ptr_u *)&g_147effd68 = (void *)&g_147effd10;
    *(ptr_u *)&g_147effd70 = (void *)sub_145d20260;
    *(ptr_u *)&g_147effd78 = (void *)&g_147effd60;
    *(ptr_u *)&g_147effd88 = (void *)&g_147effd70;
    *(ptr_u *)&g_147effe00 = (void *)sub_145d20270;
    *(ptr_u *)&g_147effd98 = (void *)&g_147effd80;
    *(ptr_u *)&g_147effe08 = (void *)&g_147effd90;
    *(ptr_u *)&g_147effe10 = (void *)sub_145aa6800;
    *(ptr_u *)&g_147effe18 = (void *)&g_147effe00;
    *(ptr_u *)&g_147effe28 = (void *)&g_147effe10;
    *(ptr_u *)&g_14abce390 = (void *)&g_147effe20;
    sub_145b72640();
    atexit(sub_142eee1d0);
    sub_145ecf320(((struct s_140152900_33 *)(&g_1492dfe48)));
    *(uint64_u *)&g_1492dfe88 = 0;
    *(v256_u *)&g_1492dfe68 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1492dfe90 = 0;
    }
    sub_145ecf390(((struct s_145ecf390_0 *)(&g_1492dfe98)));
    sub_145ecf410(((struct s_145ecf410_0 *)(&g_1492dfed0)));
    sub_145ecf4a0(((struct s_1404da860_0 *)(&g_1492dff38)));
    return ((uint64_t)(sub_145ecf510(((struct s_140057c80_38 *)(&g_1492dff60)))));
}
