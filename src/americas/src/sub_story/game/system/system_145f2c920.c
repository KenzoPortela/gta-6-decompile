#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f2c920.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1418fa480.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff60.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e80.h"
#include "americas/src/sub_story/game/audio/audio_145816a90.h"
#include "americas/src/sub_story/game/audio/audio_14581ed60.h"
#include "americas/src/sub_story/game/audio/audio_14581edf0.h"
#include "americas/src/sub_story/game/text/text_14582d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f190.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145831d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1458341b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d660.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c090.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ee60.h"
#include "americas/src/sub_story/game/streaming/streaming_145874a30.h"
#include "americas/src/sub_story/game/streaming/streaming_145874aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874b80.h"
#include "americas/src/sub_story/game/camera/camera_1458856d0.h"
#include "americas/src/sub_story/game/camera/camera_145886ae0.h"
#include "americas/src/sub_story/game/task/ai_145886b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145886b70.h"
#include "americas/src/sub_story/game/frontend/frontend_145886bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886c00.h"
#include "americas/src/sub_story/game/frontend/frontend_145886c60.h"
#include "americas/src/sub_story/game/audio/audio_145893630.h"
#include "americas/src/sub_story/game/network/network_1458936a0.h"
#include "americas/src/sub_story/game/stats/stats_14589b7c0.h"
#include "americas/src/sub_story/game/peds/peds_1458a4ba0.h"
#include "americas/src/sub_story/game/audio/audio_1458acbe0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7960.h"
#include "americas/src/sub_story/game/audio/audio_1458bb7c0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb820.h"
#include "americas/src/sub_story/game/audio/audio_1458bcf70.h"
#include "americas/src/sub_story/game/audio/audio_1458bcfd0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd000.h"
#include "americas/src/sub_story/game/audio/audio_1458bd060.h"
#include "americas/src/sub_story/game/audio/audio_1458bd090.h"
#include "americas/src/sub_story/game/audio/audio_1458bd0f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd120.h"
#include "americas/src/sub_story/game/audio/audio_1458bd180.h"
#include "americas/src/sub_story/game/audio/audio_1458bd1b0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd210.h"
#include "americas/src/sub_story/game/peds/peds_1458bf5d0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf640.h"
#include "americas/src/sub_story/game/peds/peds_1458bf6a0.h"
#include "americas/src/sub_story/game/peds/peds_1458c03c0.h"
#include "americas/src/sub_story/game/peds/peds_1458c0450.h"
#include "americas/src/sub_story/game/peds/peds_1458c51b0.h"
#include "americas/src/sub_story/game/peds/peds_1458c5280.h"
#include "americas/src/sub_story/game/text/text_1458c9020.h"
#include "americas/src/sub_story/game/text/text_1458c9080.h"
#include "americas/src/sub_story/game/text/text_1458ccd40.h"
#include "americas/src/sub_story/game/text/text_1458ccdb0.h"
#include "americas/src/sub_story/game/text/text_1458ccde0.h"
#include "americas/src/sub_story/game/text/text_1458cce80.h"
#include "americas/src/sub_story/game/text/text_1458ccef0.h"
#include "americas/src/sub_story/game/text/text_1458ccf20.h"
#include "americas/src/sub_story/game/text/text_1458ccf90.h"
#include "americas/src/sub_story/game/audio/audio_1458d5350.h"
#include "americas/src/sub_story/game/audio/audio_1458d54e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e49b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4a10.h"
#include "americas/src/sub_story/game/network/network_1458e7ed0.h"
#include "americas/src/sub_story/game/audio/audio_1458fad10.h"
#include "americas/src/sub_story/game/audio/audio_1458fad80.h"
#include "americas/src/sub_story/game/audio/audio_1458fade0.h"
#include "americas/src/sub_story/game/audio/audio_1458fae50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459182c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918320.h"
#include "americas/src/sub_story/game/scene/scene_14591fc70.h"
#include "americas/src/sub_story/game/scene/scene_14591fd00.h"
#include "americas/src/sub_story/game/task/ai_145925ff0.h"
#include "americas/src/sub_story/game/task/ai_1459260f0.h"
#include "americas/src/sub_story/game/audio/audio_145943110.h"
#include "americas/src/sub_story/game/system/system_14594b750.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145964090.h"
#include "americas/src/sub_story/game/peds/peds_145983790.h"
#include "americas/src/sub_story/game/text/text_145997720.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ad980.h"
#include "americas/src/sub_story/game/audio/audio_1459bf370.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ced10.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa370.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa450.h"
#include "americas/src/sub_story/game/physics/physics_145a025c0.h"
#include "americas/src/sub_story/game/stats/stats_145a11750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22140.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22240.h"
#include "americas/src/sub_story/game/text/text_145a26c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ff50.h"
#include "americas/src/sub_story/game/scene/scene_145a38f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a475c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4fc60.h"
#include "americas/src/sub_story/game/animation/animation_145a5e770.h"
#include "americas/src/sub_story/game/task/ai_145a6cec0.h"
#include "americas/src/sub_story/game/task/ai_145a6d000.h"
#include "americas/src/sub_story/game/peds/peds_145a73d40.h"
#include "americas/src/sub_story/game/peds/peds_145a73e80.h"
#include "americas/src/sub_story/game/peds/peds_145a73fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a844c0.h"
#include "americas/src/sub_story/game/animation/animation_145a85c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d940.h"
#include "americas/src/sub_story/game/task/ai_145a95310.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb980.h"
#include "americas/src/sub_story/game/renderer/renderer_145acba50.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad47c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4890.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4960.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4b00.h"
#include "americas/src/sub_story/game/text/text_145afa190.h"
#include "americas/src/sub_story/game/renderer/renderer_145afdca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afdd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b006e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b007c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b008a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00980.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b065d0.h"
#include "americas/src/sub_story/game/physics/physics_145b15740.h"
#include "americas/src/sub_story/game/audio/audio_145b16210.h"
#include "americas/src/sub_story/game/audio/audio_145b16300.h"
#include "americas/src/sub_story/game/audio/audio_145b163f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b400.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e3c0.h"
#include "americas/src/sub_story/game/network/network_145b2bb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5b550.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76460.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76480.h"
#include "americas/src/sub_story/game/vfx/vfx_145e764e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e764f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76560.h"
#include "americas/src/sub_story/game/vfx/vfx_145e765e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e765f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76660.h"
#include "americas/src/sub_story/game/vfx/vfx_145e766c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76720.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76780.h"
#include "americas/src/sub_story/game/vfx/vfx_145e767e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76840.h"
#include "americas/src/sub_story/game/vfx/vfx_145e768a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76900.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76960.h"
#include "americas/src/sub_story/game/vfx/vfx_145e769d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76a30.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76a90.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76b00.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76b60.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76bd0.h"
#include "americas/src/sub_story/game/audio/audio_145e76c30.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76d50.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76db0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76e10.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76e70.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76f40.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77020.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77080.h"
#include "americas/src/sub_story/game/vfx/vfx_145e770e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77140.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77180.h"
#include "americas/src/sub_story/game/vfx/vfx_145e771e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e771f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77250.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77260.h"
#include "americas/src/sub_story/game/vfx/vfx_145e772d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e772e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77350.h"
#include "americas/src/sub_story/game/vfx/vfx_145e773c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77420.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77480.h"
#include "americas/src/sub_story/game/vfx/vfx_145e774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77550.h"
#include "americas/src/sub_story/game/vfx/vfx_145e775b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77620.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77690.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77700.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77760.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77770.h"
#include "americas/src/sub_story/game/vfx/vfx_145e777e0.h"
#include "americas/src/sub_story/game/audio/audio_145e777f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77860.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77870.h"
#include "americas/src/sub_story/game/audio/audio_145e778d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77940.h"
#include "americas/src/sub_story/game/vfx/vfx_145e779a0.h"
#include "americas/src/sub_story/game/audio/audio_145e779c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77a30.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77a40.h"
#include "americas/src/sub_story/game/audio/audio_145e77aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e77b10.h"
#include "americas/src/sub_story/game/audio/audio_145e77b20.h"
#include "americas/src/sub_story/game/audio/audio_145e77b80.h"
#include "americas/src/sub_story/game/audio/audio_145e77be0.h"
#include "americas/src/sub_story/game/audio/audio_145e77c40.h"
#include "americas/src/sub_story/game/audio/audio_145e77cc0.h"
#include "americas/src/sub_story/game/audio/audio_145e77d20.h"
#include "americas/src/sub_story/game/audio/audio_145e77d30.h"
#include "americas/src/sub_story/game/audio/audio_145e77d90.h"
#include "americas/src/sub_story/game/audio/audio_145e77df0.h"
#include "americas/src/sub_story/game/audio/audio_145e77e00.h"
#include "americas/src/sub_story/game/audio/audio_145e77e60.h"
#include "americas/src/sub_story/game/audio/audio_145e77ec0.h"
#include "americas/src/sub_story/game/audio/audio_145e77f20.h"
#include "americas/src/sub_story/game/audio/audio_145e77f80.h"
#include "americas/src/sub_story/game/audio/audio_145e77fe0.h"
#include "americas/src/sub_story/game/audio/audio_145e78040.h"
#include "americas/src/sub_story/game/audio/audio_145e780a0.h"
#include "americas/src/sub_story/game/audio/audio_145e78100.h"
#include "americas/src/sub_story/game/audio/audio_145e78180.h"
#include "americas/src/sub_story/game/audio/audio_145e781f0.h"
#include "americas/src/sub_story/game/audio/audio_145e78250.h"
#include "americas/src/sub_story/game/audio/audio_145e782b0.h"
#include "americas/src/sub_story/game/audio/audio_145e78310.h"
#include "americas/src/sub_story/game/audio/audio_145e78380.h"
#include "americas/src/sub_story/game/audio/audio_145e783e0.h"
#include "americas/src/sub_story/game/audio/audio_145e783f0.h"
#include "americas/src/sub_story/game/audio/audio_145e78450.h"
#include "americas/src/sub_story/game/audio/audio_145e784c0.h"
#include "americas/src/sub_story/game/audio/audio_145e78520.h"
#include "americas/src/sub_story/game/audio/audio_145e78530.h"
#include "americas/src/sub_story/game/audio/audio_145e785a0.h"
#include "americas/src/sub_story/game/audio/audio_145e785b0.h"
#include "americas/src/sub_story/game/audio/audio_145e78610.h"
#include "americas/src/sub_story/game/audio/audio_145e78620.h"
#include "americas/src/sub_story/game/text/text_145e78680.h"
#include "americas/src/sub_story/game/text/text_145e786e0.h"
#include "americas/src/sub_story/game/text/text_145e78740.h"
#include "americas/src/sub_story/game/text/text_145e78750.h"
#include "americas/src/sub_story/game/text/text_145e787b0.h"
#include "americas/src/sub_story/game/text/text_145e78890.h"
#include "americas/src/sub_story/game/text/text_145e788f0.h"
#include "americas/src/sub_story/game/text/text_145e78900.h"
#include "americas/src/sub_story/game/text/text_145e78910.h"
#include "americas/src/sub_story/game/text/text_145e78980.h"
#include "americas/src/sub_story/game/text/text_145e789e0.h"
#include "americas/src/sub_story/game/text/text_145e789f0.h"
#include "americas/src/sub_story/game/text/text_145e78a00.h"
#include "americas/src/sub_story/game/text/text_145e78a60.h"
#include "americas/src/sub_story/game/text/text_145e78a70.h"
#include "americas/src/sub_story/game/text/text_145e78ad0.h"
#include "americas/src/sub_story/game/text/text_145e78b40.h"
#include "americas/src/sub_story/game/text/text_145e78ba0.h"
#include "americas/src/sub_story/game/text/text_145e78c00.h"
#include "americas/src/sub_story/game/text/text_145e78c60.h"
#include "americas/src/sub_story/game/text/text_145e78cd0.h"
#include "americas/src/sub_story/game/text/text_145e78d30.h"
#include "americas/src/sub_story/game/text/text_145e78dc0.h"
#include "americas/src/sub_story/game/text/text_145e78e30.h"
#include "americas/src/sub_story/game/text/text_145e78e90.h"
#include "americas/src/sub_story/game/text/text_145e78ef0.h"
#include "americas/src/sub_story/game/text/text_145e78f50.h"
#include "americas/src/sub_story/game/scene/scene_145e78fb0.h"
#include "americas/src/sub_story/game/scene/scene_145e79010.h"
#include "americas/src/sub_story/game/scene/scene_145e79070.h"
#include "americas/src/sub_story/game/scene/scene_145e790f0.h"
#include "americas/src/sub_story/game/scene/scene_145e79150.h"
#include "americas/src/sub_story/game/scene/scene_145e79160.h"
#include "americas/src/sub_story/game/scene/scene_145e791c0.h"
#include "americas/src/sub_story/game/scene/scene_145e79220.h"
#include "americas/src/sub_story/game/scene/scene_145e79280.h"
#include "americas/src/sub_story/game/scene/scene_145e79300.h"
#include "americas/src/sub_story/game/scene/scene_145e79370.h"
#include "americas/src/sub_story/game/scene/scene_145e793d0.h"
#include "americas/src/sub_story/game/scene/scene_145e79430.h"
#include "americas/src/sub_story/game/scene/scene_145e79440.h"
#include "americas/src/sub_story/game/scene/scene_145e794c0.h"
#include "americas/src/sub_story/game/scene/scene_145e794d0.h"
#include "americas/src/sub_story/game/scene/scene_145e79540.h"
#include "americas/src/sub_story/game/scene/scene_145e795a0.h"
#include "americas/src/sub_story/game/scene/scene_145e79600.h"
#include "americas/src/sub_story/game/task/ai_145e79660.h"
#include "americas/src/sub_story/game/task/ai_145e796c0.h"
#include "americas/src/sub_story/game/task/ai_145e79730.h"
#include "americas/src/sub_story/game/task/ai_145e797b0.h"
#include "americas/src/sub_story/game/task/ai_145e79810.h"
#include "americas/src/sub_story/game/task/ai_145e79880.h"
#include "americas/src/sub_story/game/task/ai_145e798e0.h"
#include "americas/src/sub_story/game/task/ai_145e79940.h"
#include "americas/src/sub_story/game/task/ai_145e799a0.h"
#include "americas/src/sub_story/game/task/ai_145e799b0.h"
#include "americas/src/sub_story/game/task/ai_145e79a30.h"
#include "americas/src/sub_story/game/task/ai_145e79a40.h"
#include "americas/src/sub_story/game/task/ai_145e79ac0.h"
#include "americas/src/sub_story/game/task/ai_145e79ad0.h"
#include "americas/src/sub_story/game/task/ai_145e79b40.h"
#include "americas/src/sub_story/game/task/ai_145e79bc0.h"
#include "americas/src/sub_story/game/task/ai_145e79c40.h"
#include "americas/src/sub_story/game/task/ai_145e79c50.h"
#include "americas/src/sub_story/game/task/ai_145e79cb0.h"
#include "americas/src/sub_story/game/task/ai_145e79d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e79fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7a000.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7a060.h"
#include "americas/src/sub_story/game/peds/peds_145e7a0e0.h"
#include "americas/src/sub_story/game/peds/peds_145e7a150.h"
#include "americas/src/sub_story/game/text/text_145e7a1c0.h"
#include "americas/src/sub_story/game/text/text_145e7a230.h"
#include "americas/src/sub_story/game/text/text_145e7a2b0.h"
#include "americas/src/sub_story/game/text/text_145e7a310.h"
#include "americas/src/sub_story/game/text/text_145e7a380.h"
#include "americas/src/sub_story/game/peds/peds_145e7a3a0.h"
#include "americas/src/sub_story/game/peds/peds_145e7a410.h"
#include "americas/src/sub_story/game/peds/peds_145e7a430.h"
#include "americas/src/sub_story/game/peds/peds_145e7a4a0.h"
#include "americas/src/sub_story/game/peds/peds_145e7a510.h"
#include "americas/src/sub_story/game/peds/peds_145e7a570.h"
#include "americas/src/sub_story/game/task/ai_145e7a5d0.h"
#include "americas/src/sub_story/game/task/ai_145e7a6c0.h"
#include "americas/src/sub_story/game/task/ai_145e7a730.h"
#include "americas/src/sub_story/game/task/ai_145e7a790.h"
#include "americas/src/sub_story/game/task/ai_145e7a7f0.h"
#include "americas/src/sub_story/game/task/ai_145e7a800.h"
#include "americas/src/sub_story/game/task/ai_145e7a820.h"
#include "americas/src/sub_story/game/task/ai_145e7a830.h"
#include "americas/src/sub_story/game/task/ai_145e7a8a0.h"
#include "americas/src/sub_story/game/task/ai_145e7a900.h"
#include "americas/src/sub_story/game/task/ai_145e7a960.h"
#include "americas/src/sub_story/game/task/ai_145e7a9c0.h"
#include "americas/src/sub_story/game/task/ai_145e7a9d0.h"
#include "americas/src/sub_story/game/task/ai_145e7aa30.h"
#include "americas/src/sub_story/game/task/ai_145e7aa90.h"
#include "americas/src/sub_story/game/task/ai_145e7ab00.h"
#include "americas/src/sub_story/game/task/ai_145e7ab60.h"
#include "americas/src/sub_story/game/task/ai_145e7abc0.h"
#include "americas/src/sub_story/game/task/ai_145e7ac40.h"
#include "americas/src/sub_story/game/task/ai_145e7aca0.h"
#include "americas/src/sub_story/game/task/ai_145e7acc0.h"
#include "americas/src/sub_story/game/task/ai_145e7ad40.h"
#include "americas/src/sub_story/game/task/ai_145e7ada0.h"
#include "americas/src/sub_story/game/task/ai_145e7ae00.h"
#include "americas/src/sub_story/game/task/ai_145e7ae10.h"
#include "americas/src/sub_story/game/task/ai_145e7ae80.h"
#include "americas/src/sub_story/game/task/ai_145e7ae90.h"
#include "americas/src/sub_story/game/task/ai_145e7aef0.h"
#include "americas/src/sub_story/game/task/ai_145e7af00.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7af70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7af90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7afa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7afb0.h"
#include "americas/src/sub_story/game/scene/scene_145e7b040.h"
#include "americas/src/sub_story/game/scene/scene_145e7b0b0.h"
#include "americas/src/sub_story/game/scene/scene_145e7b0c0.h"
#include "americas/src/sub_story/game/scene/scene_145e7b130.h"
#include "americas/src/sub_story/game/scene/scene_145e7b150.h"
#include "americas/src/sub_story/game/stats/stats_145e7b160.h"
#include "americas/src/sub_story/game/stats/stats_145e7b240.h"
#include "americas/src/sub_story/game/stats/stats_145e7b2b0.h"
#include "americas/src/sub_story/game/stats/stats_145e7b310.h"
#include "americas/src/sub_story/game/stats/stats_145e7b370.h"
#include "americas/src/sub_story/game/stats/stats_145e7b3f0.h"
#include "americas/src/sub_story/game/stats/stats_145e7b470.h"
#include "americas/src/sub_story/game/stats/stats_145e7b500.h"
#include "americas/src/sub_story/game/stats/stats_145e7b570.h"
#include "americas/src/sub_story/game/stats/stats_145e7b5e0.h"
#include "americas/src/sub_story/game/stats/stats_145e7b650.h"
#include "americas/src/sub_story/game/stats/stats_145e7b6c0.h"
#include "americas/src/sub_story/game/stats/stats_145e7b720.h"
#include "americas/src/sub_story/game/stats/stats_145e7b780.h"
#include "americas/src/sub_story/game/stats/stats_145e7b7f0.h"
#include "americas/src/sub_story/game/stats/stats_145e7b870.h"
#include "americas/src/sub_story/game/stats/stats_145e7b8d0.h"
#include "americas/src/sub_story/game/stats/stats_145e7b930.h"
#include "americas/src/sub_story/game/stats/stats_145e7b9a0.h"
#include "americas/src/sub_story/game/stats/stats_145e7ba00.h"
#include "americas/src/sub_story/game/stats/stats_145e7ba60.h"
#include "americas/src/sub_story/game/stats/stats_145e7bad0.h"
#include "americas/src/sub_story/game/stats/stats_145e7bb30.h"
#include "americas/src/sub_story/game/stats/stats_145e7bba0.h"
#include "americas/src/sub_story/game/stats/stats_145e7bc10.h"
#include "americas/src/sub_story/game/stats/stats_145e7bc80.h"
#include "americas/src/sub_story/game/task/ai_145e7bce0.h"
#include "americas/src/sub_story/game/task/ai_145e7bcf0.h"
#include "americas/src/sub_story/game/task/ai_145e7bd60.h"
#include "americas/src/sub_story/game/task/ai_145e7bdc0.h"
#include "americas/src/sub_story/game/task/ai_145e7be40.h"
#include "americas/src/sub_story/game/task/ai_145e7bea0.h"
#include "americas/src/sub_story/game/task/ai_145e7beb0.h"
#include "americas/src/sub_story/game/task/ai_145e7bf20.h"
#include "americas/src/sub_story/game/task/ai_145e7bf90.h"
#include "americas/src/sub_story/game/task/ai_145e7c000.h"
#include "americas/src/sub_story/game/task/ai_145e7c070.h"
#include "americas/src/sub_story/game/task/ai_145e7c0e0.h"
#include "americas/src/sub_story/game/task/ai_145e7c140.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c210.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c270.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c340.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c350.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c440.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c520.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c590.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c650.h"
#include "americas/src/sub_story/game/audio/audio_145e7c6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c830.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7c890.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c900.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7c960.h"
#include "americas/src/sub_story/game/audio/audio_145e7c9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7ca30.h"
#include "americas/src/sub_story/game/network/network_145e7ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7caf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7cb50.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7cbb0.h"
#include "americas/src/sub_story/game/audio/audio_145e7cc10.h"
#include "americas/src/sub_story/game/audio/audio_145e7cc70.h"
#include "americas/src/sub_story/game/task/ai_145e7cce0.h"
#include "americas/src/sub_story/game/task/ai_145e7cd40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e7cd50.h"
#include "americas/src/sub_story/game/task/ai_145e7cdc0.h"
#include "americas/src/sub_story/game/task/ai_145e7ce20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e7ce90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e7cef0.h"
#include "americas/src/sub_story/game/task/ai_145e7cf50.h"
#include "americas/src/sub_story/game/audio/audio_145e7cf60.h"
#include "americas/src/sub_story/game/audio/audio_145e7cfc0.h"
#include "americas/src/sub_story/game/task/ai_145e7d030.h"
#include "americas/src/sub_story/game/task/ai_145e7d090.h"
#include "americas/src/sub_story/game/task/ai_145e7d0f0.h"
#include "americas/src/sub_story/game/task/ai_145e7d100.h"
#include "americas/src/sub_story/game/task/ai_145e7d160.h"
#include "americas/src/sub_story/game/task/ai_145e7d170.h"
#include "americas/src/sub_story/game/task/ai_145e7d1d0.h"
#include "americas/src/sub_story/game/task/ai_145e7d240.h"
#include "americas/src/sub_story/game/task/ai_145e7d2a0.h"
#include "americas/src/sub_story/game/task/ai_145e7d2b0.h"
#include "americas/src/sub_story/game/task/ai_145e7d310.h"
#include "americas/src/sub_story/game/task/ai_145e7d330.h"
#include "americas/src/sub_story/game/task/ai_145e7d390.h"
#include "americas/src/sub_story/game/task/ai_145e7d3a0.h"
#include "americas/src/sub_story/game/task/ai_145e7d410.h"
#include "americas/src/sub_story/game/task/ai_145e7d420.h"
#include "americas/src/sub_story/game/task/ai_145e7d490.h"
#include "americas/src/sub_story/game/audio/audio_145e7d500.h"
#include "americas/src/sub_story/game/audio/audio_145e7d760.h"
#include "americas/src/sub_story/game/audio/audio_145e7d7c0.h"
#include "americas/src/sub_story/game/audio/audio_145e7d830.h"
#include "americas/src/sub_story/game/audio/audio_145e7d890.h"
#include "americas/src/sub_story/game/audio/audio_145e7d950.h"
#include "americas/src/sub_story/game/audio/audio_145e7d9b0.h"
#include "americas/src/sub_story/game/audio/audio_145e7da10.h"
#include "americas/src/sub_story/game/audio/audio_145e7da70.h"
#include "americas/src/sub_story/game/peds/peds_145e7daf0.h"

uint64_t sub_145f2c920(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149fe6588 = (void *)sub_145e764e0;
    *(ptr_u *)&g_149fe6680 = (void *)sub_145b06640;
    *(ptr_u *)&g_149fe6548 = (void *)sub_145e76460;
    *(ptr_u *)&g_149fe6558 = (void *)sub_145e76470;
    *(ptr_u *)&g_149fe6960 = (void *)sub_145e76ce0;
    *(ptr_u *)&g_149fe65b8 = (void *)sub_145e765e0;
    *(ptr_u *)&g_149fe6690 = (void *)sub_145b065d0;
    *(ptr_u *)&g_149fe6560 = (void *)&g_149fe6548;
    *(ptr_u *)&g_149fe6990 = (void *)sub_145e76cf0;
    *(ptr_u *)&g_149fe6590 = (void *)&g_149fe6568;
    *(ptr_u *)&g_149fe65c8 = (void *)sub_145e765f0;
    *(ptr_u *)&g_149fe66c0 = (void *)sub_145e76780;
    *(ptr_u *)&g_149fe6568 = (void *)sub_145e76480;
    *(ptr_u *)&g_149fe69a0 = (void *)sub_145e76d50;
    *(ptr_u *)&g_149fe6600 = (void *)sub_1458b7960;
    *(ptr_u *)&g_149fe66d0 = (void *)sub_145e767e0;
    *(uint64_u *)&g_149fe67b0 = 0;
    *(uint64_u *)&g_149fe67d0 = 0;
    *(uint64_u *)&g_149fe67c0 = 0;
    *(uint64_u *)&g_149fe67e0 = 0;
    *(uint64_u *)&g_149fe68f0 = 0;
    *(uint64_u *)&g_149fe6940 = 0;
    *(ptr_u *)&g_149fe69d8 = (void *)sub_145ad47c0;
    *(uint64_u *)&g_149fe69f8 = 0;
    *(uint64_u *)&g_149fe69e8 = 0;
    *(uint64_u *)&g_149fe6c48 = 0;
    *(uint64_u *)&g_149fe6f70 = 0;
    *(uint64_u *)&g_149fe6f90 = 0;
    *(uint64_u *)&g_149fe6fa0 = 0;
    *(uint64_u *)&g_149fe6fb0 = 0;
    *(uint64_u *)&g_149fe7198 = 0;
    *(uint64_u *)&g_149fe71a8 = 0;
    *(uint64_u *)&g_149fe7260 = 0;
    *(uint64_u *)&g_149fe7468 = 0;
    *(uint64_u *)&g_149fe75c8 = 0;
    *(uint64_u *)&g_149fe6578 = 0;
    *(ptr_u *)&g_149fe6580 = (void *)sub_140004380;
    *(uint64_u *)&g_149fe7958 = 0;
    *(uint64_u *)&g_149fe7af8 = 0;
    *(uint64_u *)&g_149fe7b78 = 0;
    *(uint64_u *)&g_149fe7bc8 = 0;
    *(uint64_u *)&g_149fe7de0 = 0;
    *(uint64_u *)&g_149fe7fb8 = 0;
    *(uint64_u *)&g_149fe7fc8 = 0;
    *(uint64_u *)&g_149fe7fd8 = 0;
    *(uint64_u *)&g_149fe7fe8 = 0;
    *(uint64_u *)&g_149fe7ff8 = 0;
    *(uint64_u *)&g_149fe6550 = v1;
    *(uint64_u *)&g_149fe6648 = 0;
    *(uint64_u *)&g_149fe6658 = 0;
    *(uint64_u *)&g_149fe6930 = 0;
    *(uint64_u *)&g_149fe6f80 = 0;
    *(uint64_u *)&g_149fe7a18 = 0;
    *(uint64_u *)&g_149fe73a8 = 0;
    *(uint64_u *)&g_149fe74b8 = 0;
    *(uint64_u *)&g_149fe75a8 = 0;
    *(ptr_u *)&g_149fe6610 = (void *)sub_145943190;
    *(ptr_u *)&g_149fe6700 = (void *)sub_145e76900;
    *(ptr_u *)&g_149fe69f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6598 = (void *)sub_145e764f0;
    *(ptr_u *)&g_149fe6570 = (void *)&g_149fe6558;
    *(ptr_u *)&g_149fe6670 = (void *)sub_1457cff40;
    *(ptr_u *)&g_149fe6710 = (void *)sub_145e76960;
    *(ptr_u *)&g_149fe6a08 = (void *)sub_145a6cf60;
    *(ptr_u *)&g_149fe65a8 = (void *)sub_145e76560;
    *(ptr_u *)&g_149fe65b0 = (void *)&g_149fe6598;
    *(ptr_u *)&g_149fe65a0 = (void *)&g_149fe6588;
    *(ptr_u *)&g_149fe66a0 = (void *)sub_145e766c0;
    *(ptr_u *)&g_149fe6748 = (void *)sub_145e76a90;
    *(ptr_u *)&g_149fe6a38 = (void *)sub_145ad4830;
    *(ptr_u *)&g_149fe65e0 = (void *)sub_145e76660;
    *(ptr_u *)&g_149fe65d0 = (void *)&g_149fe65b8;
    *(ptr_u *)&g_149fe65c0 = (void *)&g_149fe65a8;
    *(ptr_u *)&g_149fe66b0 = (void *)sub_145e76720;
    *(ptr_u *)&g_149fe6758 = (void *)sub_1458bb830;
    *(ptr_u *)&g_149fe6a48 = (void *)sub_145e76e70;
    *(ptr_u *)&g_149fe65f0 = (void *)sub_1458b7d10;
    *(ptr_u *)&g_149fe65f8 = (void *)&g_149fe65e0;
    *(ptr_u *)&g_149fe65e8 = (void *)&g_149fe65c8;
    *(ptr_u *)&g_149fe66e0 = (void *)sub_145e76840;
    *(ptr_u *)&g_149fe6788 = (void *)sub_145e76b00;
    *(ptr_u *)&g_149fe6a78 = (void *)sub_145e76ef0;
    *(ptr_u *)&g_149fe6620 = (void *)sub_145943110;
    *(ptr_u *)&g_149fe6618 = (void *)&g_149fe6600;
    *(ptr_u *)&g_149fe6608 = (void *)&g_149fe65f0;
    *(ptr_u *)&g_149fe66f0 = (void *)sub_145e768a0;
    *(ptr_u *)&g_149fe6798 = (void *)sub_145e76b60;
    *(ptr_u *)&g_149fe6a88 = (void *)sub_145e76f00;
    *(ptr_u *)&g_149fe6630 = (void *)sub_145831d30;
    *(ptr_u *)&g_149fe6638 = (void *)&g_149fe6620;
    *(ptr_u *)&g_149fe6628 = (void *)&g_149fe6610;
    *(ptr_u *)&g_149fe6720 = (void *)sub_145e769d0;
    *(ptr_u *)&g_149fe67c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6ab8 = (void *)sub_145e76f30;
    *(ptr_u *)&g_149fe6678 = (void *)&g_149fe6630;
    *(ptr_u *)&g_149fe6688 = (void *)&g_149fe6670;
    *(ptr_u *)&g_149fe6650 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6660 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6f88 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe73b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe74c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe75b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6730 = (void *)sub_145e76a30;
    *(ptr_u *)&g_149fe67e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6ac8 = (void *)sub_1458b79f0;
    *(ptr_u *)&g_149fe6698 = (void *)&g_149fe6680;
    *(ptr_u *)&g_149fe66a8 = (void *)&g_149fe6690;
    *(ptr_u *)&g_149fe6768 = (void *)sub_1458bb7c0;
    *(ptr_u *)&g_149fe6810 = (void *)sub_1458d5430;
    *(ptr_u *)&g_149fe6b00 = (void *)sub_145a4fdb0;
    *(ptr_u *)&g_149fe66b8 = (void *)&g_149fe66a0;
    *(ptr_u *)&g_149fe66c8 = (void *)&g_149fe66b0;
    *(ptr_u *)&g_149fe6778 = (void *)sub_145e76aa0;
    *(ptr_u *)&g_149fe6820 = (void *)sub_1458d53e0;
    *(ptr_u *)&g_149fe6b10 = (void *)sub_145b00ae0;
    *(ptr_u *)&g_149fe66d8 = (void *)&g_149fe66c0;
    *(ptr_u *)&g_149fe66e8 = (void *)&g_149fe66d0;
    *(ptr_u *)&g_149fe67b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6850 = (void *)sub_145b007c0;
    *(ptr_u *)&g_149fe6b40 = (void *)sub_145b00a60;
    *(ptr_u *)&g_149fe66f8 = (void *)&g_149fe66e0;
    *(ptr_u *)&g_149fe6708 = (void *)&g_149fe66f0;
    *(ptr_u *)&g_149fe67d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6860 = (void *)sub_145e76bd0;
    *(ptr_u *)&g_149fe6b50 = (void *)sub_145e76f40;
    *(ptr_u *)&g_149fe6718 = (void *)&g_149fe6700;
    *(ptr_u *)&g_149fe6728 = (void *)&g_149fe6710;
    *(ptr_u *)&g_149fe67f0 = (void *)sub_1458fad90;
    *(ptr_u *)&g_149fe6890 = (void *)sub_145e76c30;
    *(ptr_u *)&g_149fe6b80 = (void *)sub_1458c9020;
    *(ptr_u *)&g_149fe6738 = (void *)&g_149fe6720;
    *(ptr_u *)&g_149fe6750 = (void *)&g_149fe6730;
    *(ptr_u *)&g_149fe6800 = (void *)sub_1458fad10;
    *(ptr_u *)&g_149fe68a0 = (void *)sub_145b008a0;
    *(ptr_u *)&g_149fe6b90 = (void *)sub_145e76fc0;
    *(ptr_u *)&g_149fe6760 = (void *)&g_149fe6748;
    *(ptr_u *)&g_149fe6770 = (void *)&g_149fe6758;
    *(ptr_u *)&g_149fe6830 = (void *)sub_1458d5350;
    *(ptr_u *)&g_149fe68d0 = (void *)sub_145b009f0;
    *(ptr_u *)&g_149fe6bc0 = (void *)sub_145e770e0;
    *(ptr_u *)&g_149fe6780 = (void *)&g_149fe6768;
    *(ptr_u *)&g_149fe6790 = (void *)&g_149fe6778;
    *(ptr_u *)&g_149fe6840 = (void *)sub_145b006e0;
    *(ptr_u *)&g_149fe68e0 = (void *)sub_145b00980;
    *(ptr_u *)&g_149fe6bd0 = (void *)sub_145e77140;
    *(ptr_u *)&g_149fe67a0 = (void *)&g_149fe6788;
    *(ptr_u *)&g_149fe67f8 = (void *)&g_149fe6798;
    *(ptr_u *)&g_149fe6870 = (void *)sub_1458e7fb0;
    *(ptr_u *)&g_149fe6900 = (void *)sub_145e76cc0;
    *(ptr_u *)&g_149fe6c00 = (void *)sub_145e77170;
    *(ptr_u *)&g_149fe6808 = (void *)&g_149fe67f0;
    *(ptr_u *)&g_149fe6818 = (void *)&g_149fe6800;
    *(ptr_u *)&g_149fe6880 = (void *)sub_1458e7ed0;
    *(ptr_u *)&g_149fe6c10 = (void *)sub_145e77180;
    *(ptr_u *)&g_149fe6828 = (void *)&g_149fe6810;
    *(ptr_u *)&g_149fe6838 = (void *)&g_149fe6820;
    *(ptr_u *)&g_149fe68b0 = (void *)sub_145e76ca0;
    *(ptr_u *)&g_149fe6c50 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6848 = (void *)&g_149fe6830;
    *(ptr_u *)&g_149fe6858 = (void *)&g_149fe6840;
    *(ptr_u *)&g_149fe68c0 = (void *)sub_145e76cb0;
    *(ptr_u *)&g_149fe6c68 = (void *)sub_145acb8b0;
    *(ptr_u *)&g_149fe6868 = (void *)&g_149fe6850;
    *(ptr_u *)&g_149fe6878 = (void *)&g_149fe6860;
    *(ptr_u *)&g_149fe68f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6c88 = (void *)sub_1418fa480;
    *(ptr_u *)&g_149fe6888 = (void *)&g_149fe6870;
    *(ptr_u *)&g_149fe6898 = (void *)&g_149fe6880;
    *(ptr_u *)&g_149fe6910 = (void *)sub_145afdd20;
    *(ptr_u *)&g_149fe6cb8 = (void *)sub_145e77250;
    *(ptr_u *)&g_149fe68a8 = (void *)&g_149fe6890;
    *(ptr_u *)&g_149fe68b8 = (void *)&g_149fe68a0;
    *(ptr_u *)&g_149fe6920 = (void *)sub_145afdca0;
    *(ptr_u *)&g_149fe6cc8 = (void *)sub_145e77260;
    *(ptr_u *)&g_149fe68c8 = (void *)&g_149fe68b0;
    *(ptr_u *)&g_149fe68d8 = (void *)&g_149fe68c0;
    *(ptr_u *)&g_149fe6948 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6cf8 = (void *)sub_145e772d0;
    *(ptr_u *)&g_149fe68e8 = (void *)&g_149fe68d0;
    *(ptr_u *)&g_149fe6908 = (void *)&g_149fe68e0;
    *(ptr_u *)&g_149fe6950 = (void *)sub_145e76cd0;
    *(ptr_u *)&g_149fe6958 = (void *)&g_149fe6920;
    *(ptr_u *)&g_149fe6d08 = (void *)sub_145e772e0;
    *(ptr_u *)&g_149fe6918 = (void *)&g_149fe6900;
    *(ptr_u *)&g_149fe6928 = (void *)&g_149fe6910;
    *(ptr_u *)&g_149fe6970 = (void *)sub_145afde00;
    *(ptr_u *)&g_149fe6968 = (void *)&g_149fe6950;
    *(ptr_u *)&g_149fe6d38 = (void *)sub_145e773c0;
    *(ptr_u *)&g_149fe6978 = (void *)&g_149fe6960;
    *(ptr_u *)&g_149fe6938 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7a20 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6980 = (void *)sub_145afdd80;
    *(ptr_u *)&g_149fe6988 = (void *)&g_149fe6970;
    *(ptr_u *)&g_149fe6d48 = (void *)sub_145e77420;
    *(ptr_u *)&g_149fe6998 = (void *)&g_149fe6980;
    *(ptr_u *)&g_149fe69b0 = (void *)sub_145e76db0;
    *(ptr_u *)&g_149fe69a8 = (void *)&g_149fe6990;
    *(ptr_u *)&g_149fe6d78 = (void *)sub_145a8d940;
    *(ptr_u *)&g_149fe69b8 = (void *)&g_149fe69a0;
    *(ptr_u *)&g_149fe69c0 = (void *)sub_145e76e10;
    *(ptr_u *)&g_149fe69c8 = (void *)&g_149fe69b0;
    *(ptr_u *)&g_149fe6d88 = (void *)sub_145e77480;
    *(ptr_u *)&g_149fe69e0 = (void *)&g_149fe69c0;
    *(ptr_u *)&g_149fe6a00 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6a10 = (void *)&g_149fe69d8;
    *(ptr_u *)&g_149fe6db8 = (void *)sub_145b1e340;
    *(ptr_u *)&g_149fe6a18 = (void *)sub_145a6cfb0;
    *(ptr_u *)&g_149fe6dc8 = (void *)sub_145b1e2c0;
    *(ptr_u *)&g_149fe6a20 = (void *)&g_149fe6a08;
    *(ptr_u *)&g_149fe6a28 = (void *)sub_145a6cec0;
    *(ptr_u *)&g_149fe6a30 = (void *)&g_149fe6a18;
    *(ptr_u *)&g_149fe6df8 = (void *)sub_145886ae0;
    *(ptr_u *)&g_149fe6a40 = (void *)&g_149fe6a28;
    *(ptr_u *)&g_149fe6a58 = (void *)sub_145e76ee0;
    *(ptr_u *)&g_149fe6a50 = (void *)&g_149fe6a38;
    *(ptr_u *)&g_149fe6e08 = (void *)sub_145a95310;
    *(ptr_u *)&g_149fe6a60 = (void *)&g_149fe6a48;
    *(ptr_u *)&g_149fe6a68 = (void *)sub_14594bfd0;
    *(ptr_u *)&g_149fe6a70 = (void *)&g_149fe6a58;
    *(ptr_u *)&g_149fe6e38 = (void *)sub_145e77700;
    *(ptr_u *)&g_149fe6a80 = (void *)&g_149fe6a68;
    *(ptr_u *)&g_149fe6a98 = (void *)sub_145e76f10;
    *(ptr_u *)&g_149fe6a90 = (void *)&g_149fe6a78;
    *(ptr_u *)&g_149fe6e48 = (void *)sub_145e77760;
    *(ptr_u *)&g_149fe6aa0 = (void *)&g_149fe6a88;
    *(ptr_u *)&g_149fe6aa8 = (void *)sub_145e76f20;
    *(ptr_u *)&g_149fe6ab0 = (void *)&g_149fe6a98;
    *(ptr_u *)&g_149fe6e78 = (void *)sub_145e777f0;
    *(ptr_u *)&g_149fe6ac0 = (void *)&g_149fe6aa8;
    *(ptr_u *)&g_149fe6ae0 = (void *)sub_1458936b0;
    *(ptr_u *)&g_149fe6ad0 = (void *)&g_149fe6ab8;
    *(ptr_u *)&g_149fe6e88 = (void *)sub_145e77860;
    *(ptr_u *)&g_149fe6ae8 = (void *)&g_149fe6ac8;
    *(ptr_u *)&g_149fe6af0 = (void *)sub_145893630;
    *(ptr_u *)&g_149fe6af8 = (void *)&g_149fe6ae0;
    *(ptr_u *)&g_149fe6eb8 = (void *)sub_145e778d0;
    *(ptr_u *)&g_149fe6b08 = (void *)&g_149fe6af0;
    *(ptr_u *)&g_149fe6b20 = (void *)sub_145a4fcf0;
    *(ptr_u *)&g_149fe6b18 = (void *)&g_149fe6b00;
    *(ptr_u *)&g_149fe6ec8 = (void *)sub_145e77940;
    *(ptr_u *)&g_149fe6b28 = (void *)&g_149fe6b10;
    *(ptr_u *)&g_149fe6b30 = (void *)sub_145a4fc60;
    *(ptr_u *)&g_149fe6b38 = (void *)&g_149fe6b20;
    *(ptr_u *)&g_149fe6ef8 = (void *)sub_145e779c0;
    *(ptr_u *)&g_149fe6b48 = (void *)&g_149fe6b30;
    *(ptr_u *)&g_149fe6b60 = (void *)sub_1458c9100;
    *(ptr_u *)&g_149fe6b58 = (void *)&g_149fe6b40;
    *(ptr_u *)&g_149fe6f08 = (void *)sub_145e77a30;
    *(ptr_u *)&g_149fe6b68 = (void *)&g_149fe6b50;
    *(ptr_u *)&g_149fe6b70 = (void *)sub_1458c9090;
    *(ptr_u *)&g_149fe6b78 = (void *)&g_149fe6b60;
    *(ptr_u *)&g_149fe6f38 = (void *)sub_145a6d000;
    *(ptr_u *)&g_149fe6b88 = (void *)&g_149fe6b70;
    *(ptr_u *)&g_149fe6ba0 = (void *)sub_145e77020;
    *(ptr_u *)&g_149fe6b98 = (void *)&g_149fe6b80;
    *(ptr_u *)&g_149fe6f48 = (void *)sub_145e77a40;
    *(ptr_u *)&g_149fe6ba8 = (void *)&g_149fe6b90;
    *(ptr_u *)&g_149fe6bb0 = (void *)sub_145e77080;
    *(ptr_u *)&g_149fe6bb8 = (void *)&g_149fe6ba0;
    *(ptr_u *)&g_149fe6f98 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6fb8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6bc8 = (void *)&g_149fe6bb0;
    *(ptr_u *)&g_149fe6be0 = (void *)sub_145e77150;
    *(ptr_u *)&g_149fe6bd8 = (void *)&g_149fe6bc0;
    *(ptr_u *)&g_149fe6fd0 = (void *)sub_14581ee00;
    *(ptr_u *)&g_149fe6be8 = (void *)&g_149fe6bd0;
    *(ptr_u *)&g_149fe6bf0 = (void *)sub_145e77160;
    *(ptr_u *)&g_149fe6bf8 = (void *)&g_149fe6be0;
    *(ptr_u *)&g_149fe6fe0 = (void *)sub_1458bf650;
    *(ptr_u *)&g_149fe6c08 = (void *)&g_149fe6bf0;
    *(ptr_u *)&g_149fe6c20 = (void *)sub_145e771e0;
    *(ptr_u *)&g_149fe6c18 = (void *)&g_149fe6c00;
    *(ptr_u *)&g_149fe7010 = (void *)sub_145e77be0;
    *(ptr_u *)&g_149fe6c28 = (void *)&g_149fe6c10;
    *(ptr_u *)&g_149fe6c38 = (void *)sub_145e771f0;
    *(ptr_u *)&g_149fe6c40 = (void *)&g_149fe6c20;
    *(ptr_u *)&g_149fe7020 = (void *)sub_1458bf5d0;
    *(ptr_u *)&g_149fe6c58 = (void *)sub_145acb930;
    *(ptr_u *)&g_149fe6c70 = (void *)&g_149fe6c58;
    *(ptr_u *)&g_149fe7050 = (void *)sub_145e77cc0;
    *(ptr_u *)&g_149fe6c60 = (void *)&g_149fe6c38;
    *(ptr_u *)&g_149fe6c98 = (void *)sub_145a844c0;
    *(ptr_u *)&g_149fe6ca0 = (void *)&g_149fe6c88;
    *(ptr_u *)&g_149fe7060 = (void *)sub_145e77d20;
    *(ptr_u *)&g_149fe6c90 = (void *)&g_149fe6c68;
    *(ptr_u *)&g_149fe6ca8 = (void *)sub_145964090;
    *(ptr_u *)&g_149fe6cc0 = (void *)&g_149fe6ca8;
    *(ptr_u *)&g_149fe7090 = (void *)sub_145e77df0;
    *(ptr_u *)&g_149fe6cb0 = (void *)&g_149fe6c98;
    *(ptr_u *)&g_149fe6cd8 = (void *)sub_145b16210;
    *(ptr_u *)&g_149fe6ce0 = (void *)&g_149fe6cc8;
    *(ptr_u *)&g_149fe70a0 = (void *)sub_145e77e00;
    *(ptr_u *)&g_149fe6cd0 = (void *)&g_149fe6cb8;
    *(ptr_u *)&g_149fe6ce8 = (void *)sub_145b16300;
    *(ptr_u *)&g_149fe6d00 = (void *)&g_149fe6ce8;
    *(ptr_u *)&g_149fe70d0 = (void *)sub_145e77f20;
    *(ptr_u *)&g_149fe6cf0 = (void *)&g_149fe6cd8;
    *(ptr_u *)&g_149fe6d18 = (void *)sub_145b163f0;
    *(ptr_u *)&g_149fe6d20 = (void *)&g_149fe6d08;
    *(ptr_u *)&g_149fe70e0 = (void *)sub_145e77f80;
    *(ptr_u *)&g_149fe6d10 = (void *)&g_149fe6cf8;
    *(ptr_u *)&g_149fe6d28 = (void *)sub_145e77350;
    *(ptr_u *)&g_149fe6d40 = (void *)&g_149fe6d28;
    *(ptr_u *)&g_149fe7110 = (void *)sub_145e77fe0;
    *(ptr_u *)&g_149fe6d30 = (void *)&g_149fe6d18;
    *(ptr_u *)&g_149fe6d58 = (void *)sub_145b00b40;
    *(ptr_u *)&g_149fe6d60 = (void *)&g_149fe6d48;
    *(ptr_u *)&g_149fe7120 = (void *)sub_14581ed60;
    *(ptr_u *)&g_149fe6d50 = (void *)&g_149fe6d38;
    *(ptr_u *)&g_149fe6d68 = (void *)sub_145a8d9e0;
    *(ptr_u *)&g_149fe6d80 = (void *)&g_149fe6d68;
    *(ptr_u *)&g_149fe7150 = (void *)sub_145e780a0;
    *(ptr_u *)&g_149fe6d70 = (void *)&g_149fe6d58;
    *(ptr_u *)&g_149fe6d98 = (void *)sub_145e774e0;
    *(ptr_u *)&g_149fe6da0 = (void *)&g_149fe6d88;
    *(ptr_u *)&g_149fe7160 = (void *)sub_145e78100;
    *(ptr_u *)&g_149fe6d90 = (void *)&g_149fe6d78;
    *(ptr_u *)&g_149fe6da8 = (void *)sub_145e77550;
    *(ptr_u *)&g_149fe6dc0 = (void *)&g_149fe6da8;
    *(ptr_u *)&g_149fe71a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6db0 = (void *)&g_149fe6d98;
    *(ptr_u *)&g_149fe6dd8 = (void *)sub_145e775b0;
    *(ptr_u *)&g_149fe6de0 = (void *)&g_149fe6dc8;
    *(ptr_u *)&g_149fe71c0 = (void *)sub_1458d5570;
    *(ptr_u *)&g_149fe6dd0 = (void *)&g_149fe6db8;
    *(ptr_u *)&g_149fe6de8 = (void *)sub_145886b50;
    *(ptr_u *)&g_149fe6e00 = (void *)&g_149fe6de8;
    *(ptr_u *)&g_149fe71d0 = (void *)sub_1458d54e0;
    *(ptr_u *)&g_149fe6df0 = (void *)&g_149fe6dd8;
    *(ptr_u *)&g_149fe6e18 = (void *)sub_145e77620;
    *(ptr_u *)&g_149fe6e20 = (void *)&g_149fe6e08;
    *(ptr_u *)&g_149fe7200 = (void *)sub_145e781f0;
    *(ptr_u *)&g_149fe6e10 = (void *)&g_149fe6df8;
    *(ptr_u *)&g_149fe6e28 = (void *)sub_145e77690;
    *(ptr_u *)&g_149fe6e40 = (void *)&g_149fe6e28;
    *(ptr_u *)&g_149fe7210 = (void *)sub_1458fae60;
    *(ptr_u *)&g_149fe6e30 = (void *)&g_149fe6e18;
    *(ptr_u *)&g_149fe6e58 = (void *)sub_145e77770;
    *(ptr_u *)&g_149fe6e60 = (void *)&g_149fe6e48;
    *(ptr_u *)&g_149fe7240 = (void *)sub_145e78310;
    *(ptr_u *)&g_149fe6e50 = (void *)&g_149fe6e38;
    *(ptr_u *)&g_149fe6e68 = (void *)sub_145e777e0;
    *(ptr_u *)&g_149fe6e80 = (void *)&g_149fe6e68;
    *(ptr_u *)&g_149fe7250 = (void *)sub_145e78380;
    *(ptr_u *)&g_149fe6e70 = (void *)&g_149fe6e58;
    *(ptr_u *)&g_149fe6e98 = (void *)sub_145ad4890;
    *(ptr_u *)&g_149fe6ea0 = (void *)&g_149fe6e88;
    *(ptr_u *)&g_149fe7270 = (void *)sub_145e783e0;
    *(ptr_u *)&g_149fe6e90 = (void *)&g_149fe6e78;
    *(ptr_u *)&g_149fe6ea8 = (void *)sub_145e77870;
    *(ptr_u *)&g_149fe6ec0 = (void *)&g_149fe6ea8;
    *(ptr_u *)&g_149fe72a8 = (void *)sub_1458bcf70;
    *(ptr_u *)&g_149fe6eb0 = (void *)&g_149fe6e98;
    *(ptr_u *)&g_149fe6ed8 = (void *)sub_145e779a0;
    *(ptr_u *)&g_149fe6ee0 = (void *)&g_149fe6ec8;
    *(ptr_u *)&g_149fe72b8 = (void *)sub_145e783f0;
    *(ptr_u *)&g_149fe6ed0 = (void *)&g_149fe6eb8;
    *(ptr_u *)&g_149fe6ee8 = (void *)sub_145e779b0;
    *(ptr_u *)&g_149fe6f00 = (void *)&g_149fe6ee8;
    *(ptr_u *)&g_149fe72e8 = (void *)sub_145a73dc0;
    *(ptr_u *)&g_149fe6ef0 = (void *)&g_149fe6ed8;
    *(ptr_u *)&g_149fe6f18 = (void *)sub_145a6d0a0;
    *(ptr_u *)&g_149fe6f20 = (void *)&g_149fe6f08;
    *(ptr_u *)&g_149fe72f8 = (void *)sub_145a73d40;
    *(ptr_u *)&g_149fe6f10 = (void *)&g_149fe6ef8;
    *(ptr_u *)&g_149fe6f28 = (void *)sub_145a6d0f0;
    *(ptr_u *)&g_149fe6f40 = (void *)&g_149fe6f28;
    *(ptr_u *)&g_149fe7328 = (void *)sub_145e78530;
    *(ptr_u *)&g_149fe6f30 = (void *)&g_149fe6f18;
    *(ptr_u *)&g_149fe6f58 = (void *)sub_145e77aa0;
    *(ptr_u *)&g_149fe6f60 = (void *)&g_149fe6f48;
    *(ptr_u *)&g_149fe7338 = (void *)sub_145e785a0;
    *(ptr_u *)&g_149fe6f50 = (void *)&g_149fe6f38;
    *(ptr_u *)&g_149fe6f78 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe6fd8 = (void *)&g_149fe6fc0;
    *(ptr_u *)&g_149fe7370 = (void *)sub_1459ced10;
    *(ptr_u *)&g_149fe6fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7380 = (void *)sub_145e78610;
    *(ptr_u *)&g_149fe6fc0 = (void *)sub_145e77b10;
    *(ptr_u *)&g_149fe73d0 = (void *)sub_145886b70;
    *(ptr_u *)&g_149fe6fc8 = (void *)&g_149fe6f58;
    *(ptr_u *)&g_149fe6ff0 = (void *)sub_145e77b20;
    *(ptr_u *)&g_149fe6ff8 = (void *)&g_149fe6fe0;
    *(ptr_u *)&g_149fe73e0 = (void *)sub_145e78680;
    *(ptr_u *)&g_149fe6fe8 = (void *)&g_149fe6fd0;
    *(ptr_u *)&g_149fe7000 = (void *)sub_145e77b80;
    *(ptr_u *)&g_149fe7018 = (void *)&g_149fe7000;
    *(ptr_u *)&g_149fe7410 = (void *)sub_1458e4a20;
    *(ptr_u *)&g_149fe7008 = (void *)&g_149fe6ff0;
    *(ptr_u *)&g_149fe7030 = (void *)sub_145e77c40;
    *(ptr_u *)&g_149fe7038 = (void *)&g_149fe7020;
    *(ptr_u *)&g_149fe7420 = (void *)sub_1458e49b0;
    *(ptr_u *)&g_149fe7028 = (void *)&g_149fe7010;
    *(ptr_u *)&g_149fe7040 = (void *)sub_145e77cb0;
    *(ptr_u *)&g_149fe7058 = (void *)&g_149fe7040;
    *(ptr_u *)&g_149fe7458 = (void *)sub_145e78820;
    *(ptr_u *)&g_149fe7048 = (void *)&g_149fe7030;
    *(ptr_u *)&g_149fe7070 = (void *)sub_145e77d30;
    *(ptr_u *)&g_149fe7078 = (void *)&g_149fe7060;
    *(ptr_u *)&g_149fe7470 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7068 = (void *)&g_149fe7050;
    *(ptr_u *)&g_149fe7080 = (void *)sub_145e77d90;
    *(ptr_u *)&g_149fe7098 = (void *)&g_149fe7080;
    *(ptr_u *)&g_149fe7498 = (void *)sub_145b1e3c0;
    *(ptr_u *)&g_149fe7088 = (void *)&g_149fe7070;
    *(ptr_u *)&g_149fe70b0 = (void *)sub_145e77e60;
    *(ptr_u *)&g_149fe70b8 = (void *)&g_149fe70a0;
    *(ptr_u *)&g_149fe74a8 = (void *)sub_145e78890;
    *(ptr_u *)&g_149fe70a8 = (void *)&g_149fe7090;
    *(ptr_u *)&g_149fe70c0 = (void *)sub_145e77ec0;
    *(ptr_u *)&g_149fe70d8 = (void *)&g_149fe70c0;
    *(ptr_u *)&g_149fe74f0 = (void *)sub_1458ccdc0;
    *(ptr_u *)&g_149fe70c8 = (void *)&g_149fe70b0;
    *(ptr_u *)&g_149fe70f0 = (void *)sub_145acba00;
    *(ptr_u *)&g_149fe70f8 = (void *)&g_149fe70e0;
    *(ptr_u *)&g_149fe7500 = (void *)sub_14594b840;
    *(ptr_u *)&g_149fe70e8 = (void *)&g_149fe70d0;
    *(ptr_u *)&g_149fe7100 = (void *)sub_145acb980;
    *(ptr_u *)&g_149fe7118 = (void *)&g_149fe7100;
    *(ptr_u *)&g_149fe7530 = (void *)sub_145e78910;
    *(ptr_u *)&g_149fe7108 = (void *)&g_149fe70f0;
    *(ptr_u *)&g_149fe7130 = (void *)sub_145e78040;
    *(ptr_u *)&g_149fe7138 = (void *)&g_149fe7120;
    *(ptr_u *)&g_149fe7540 = (void *)sub_14594b750;
    *(ptr_u *)&g_149fe7128 = (void *)&g_149fe7110;
    *(ptr_u *)&g_149fe7140 = (void *)sub_145ad4960;
    *(ptr_u *)&g_149fe7158 = (void *)&g_149fe7140;
    *(ptr_u *)&g_149fe7570 = (void *)sub_14594b8a0;
    *(ptr_u *)&g_149fe7148 = (void *)&g_149fe7130;
    *(ptr_u *)&g_149fe7170 = (void *)sub_145e78170;
    *(ptr_u *)&g_149fe7178 = (void *)&g_149fe7160;
    *(ptr_u *)&g_149fe7580 = (void *)sub_145e789f0;
    *(ptr_u *)&g_149fe7168 = (void *)&g_149fe7150;
    *(ptr_u *)&g_149fe7180 = (void *)sub_145e78180;
    *(ptr_u *)&g_149fe71c8 = (void *)&g_149fe7180;
    *(ptr_u *)&g_149fe75e8 = (void *)sub_145e78a60;
    *(ptr_u *)&g_149fe7188 = (void *)&g_149fe7170;
    *(ptr_u *)&g_149fe71b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe75f8 = (void *)sub_145e78a70;
    *(ptr_u *)&g_149fe71d8 = (void *)&g_149fe71c0;
    *(ptr_u *)&g_149fe71e0 = (void *)sub_1458fade0;
    *(ptr_u *)&g_149fe71e8 = (void *)&g_149fe71d0;
    *(ptr_u *)&g_149fe7628 = (void *)sub_145e78ba0;
    *(ptr_u *)&g_149fe71f0 = (void *)sub_1458d55c0;
    *(ptr_u *)&g_149fe7208 = (void *)&g_149fe71f0;
    *(ptr_u *)&g_149fe7638 = (void *)sub_145e78c00;
    *(ptr_u *)&g_149fe71f8 = (void *)&g_149fe71e0;
    *(ptr_u *)&g_149fe7220 = (void *)sub_145e78250;
    *(ptr_u *)&g_149fe7228 = (void *)&g_149fe7210;
    *(ptr_u *)&g_149fe7668 = (void *)sub_145e78c60;
    *(ptr_u *)&g_149fe7218 = (void *)&g_149fe7200;
    *(ptr_u *)&g_149fe7230 = (void *)sub_145e782b0;
    *(ptr_u *)&g_149fe7248 = (void *)&g_149fe7230;
    *(ptr_u *)&g_149fe7678 = (void *)sub_145e78cd0;
    *(ptr_u *)&g_149fe7238 = (void *)&g_149fe7220;
    *(ptr_u *)&g_149fe7268 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7278 = (void *)&g_149fe7250;
    *(ptr_u *)&g_149fe76a8 = (void *)sub_1458bd070;
    *(ptr_u *)&g_149fe7258 = (void *)&g_149fe7240;
    *(ptr_u *)&g_149fe7280 = (void *)sub_1458ffc40;
    *(ptr_u *)&g_149fe76b8 = (void *)sub_1458bd000;
    *(ptr_u *)&g_149fe7288 = (void *)&g_149fe7270;
    *(ptr_u *)&g_149fe7298 = (void *)sub_1458bcfe0;
    *(ptr_u *)&g_149fe72a0 = (void *)&g_149fe7280;
    *(ptr_u *)&g_149fe76e8 = (void *)sub_145e78e30;
    *(ptr_u *)&g_149fe72b0 = (void *)&g_149fe7298;
    *(ptr_u *)&g_149fe72c8 = (void *)sub_145e78450;
    *(ptr_u *)&g_149fe72c0 = (void *)&g_149fe72a8;
    *(ptr_u *)&g_149fe76f8 = (void *)sub_145ad4900;
    *(ptr_u *)&g_149fe72d0 = (void *)&g_149fe72b8;
    *(ptr_u *)&g_149fe72d8 = (void *)sub_145a73e30;
    *(ptr_u *)&g_149fe72e0 = (void *)&g_149fe72c8;
    *(ptr_u *)&g_149fe7728 = (void *)sub_145e78f50;
    *(ptr_u *)&g_149fe72f0 = (void *)&g_149fe72d8;
    *(ptr_u *)&g_149fe7308 = (void *)sub_145e784c0;
    *(ptr_u *)&g_149fe7300 = (void *)&g_149fe72e8;
    *(ptr_u *)&g_149fe7738 = (void *)sub_145e78fb0;
    *(ptr_u *)&g_149fe7310 = (void *)&g_149fe72f8;
    *(ptr_u *)&g_149fe7318 = (void *)sub_145e78520;
    *(ptr_u *)&g_149fe7320 = (void *)&g_149fe7308;
    *(ptr_u *)&g_149fe7768 = (void *)sub_145ad4aa0;
    *(ptr_u *)&g_149fe7330 = (void *)&g_149fe7318;
    *(ptr_u *)&g_149fe7348 = (void *)sub_145e785b0;
    *(ptr_u *)&g_149fe7340 = (void *)&g_149fe7328;
    *(ptr_u *)&g_149fe7778 = (void *)sub_145ad4a30;
    *(ptr_u *)&g_149fe7350 = (void *)&g_149fe7338;
    *(ptr_u *)&g_149fe7360 = (void *)sub_1459ced80;
    *(ptr_u *)&g_149fe7368 = (void *)&g_149fe7348;
    *(ptr_u *)&g_149fe77a8 = (void *)sub_145e79070;
    *(ptr_u *)&g_149fe7378 = (void *)&g_149fe7360;
    *(ptr_u *)&g_149fe7390 = (void *)sub_145e78620;
    *(ptr_u *)&g_149fe7388 = (void *)&g_149fe7370;
    *(ptr_u *)&g_149fe77b8 = (void *)sub_145e790e0;
    *(ptr_u *)&g_149fe7398 = (void *)&g_149fe7380;
    *(ptr_u *)&g_149fe73c0 = (void *)sub_145886be0;
    *(ptr_u *)&g_149fe73c8 = (void *)&g_149fe7390;
    *(ptr_u *)&g_149fe77e8 = (void *)sub_145e79160;
    *(ptr_u *)&g_149fe73d8 = (void *)&g_149fe73c0;
    *(ptr_u *)&g_149fe73f0 = (void *)sub_145e786e0;
    *(ptr_u *)&g_149fe73e8 = (void *)&g_149fe73d0;
    *(ptr_u *)&g_149fe77f8 = (void *)sub_145e791c0;
    *(ptr_u *)&g_149fe73f8 = (void *)&g_149fe73e0;
    *(ptr_u *)&g_149fe7400 = (void *)sub_145e78740;
    *(ptr_u *)&g_149fe7408 = (void *)&g_149fe73f0;
    *(ptr_u *)&g_149fe7828 = (void *)sub_145a73fc0;
    *(ptr_u *)&g_149fe7418 = (void *)&g_149fe7400;
    *(ptr_u *)&g_149fe7430 = (void *)sub_145e78750;
    *(ptr_u *)&g_149fe7428 = (void *)&g_149fe7410;
    *(ptr_u *)&g_149fe7838 = (void *)sub_145e79220;
    *(ptr_u *)&g_149fe7438 = (void *)&g_149fe7420;
    *(ptr_u *)&g_149fe7440 = (void *)sub_145e787b0;
    *(ptr_u *)&g_149fe7448 = (void *)&g_149fe7430;
    *(ptr_u *)&g_149fe7868 = (void *)sub_145e79280;
    *(ptr_u *)&g_149fe7460 = (void *)&g_149fe7440;
    *(ptr_u *)&g_149fe7478 = (void *)sub_145e78880;
    *(ptr_u *)&g_149fe7480 = (void *)&g_149fe7458;
    *(ptr_u *)&g_149fe7878 = (void *)sub_145e792f0;
    *(ptr_u *)&g_149fe7488 = (void *)sub_145b1e440;
    *(ptr_u *)&g_149fe74a0 = (void *)&g_149fe7488;
    *(ptr_u *)&g_149fe78b0 = (void *)sub_1458856d0;
    *(ptr_u *)&g_149fe7490 = (void *)&g_149fe7478;
    *(ptr_u *)&g_149fe74d0 = (void *)sub_145e788f0;
    *(ptr_u *)&g_149fe74d8 = (void *)&g_149fe74a8;
    *(ptr_u *)&g_149fe78c8 = (void *)sub_145e79370;
    *(ptr_u *)&g_149fe74b0 = (void *)&g_149fe7498;
    *(ptr_u *)&g_149fe74e0 = (void *)sub_1458ccd40;
    *(ptr_u *)&g_149fe74f8 = (void *)&g_149fe74e0;
    *(ptr_u *)&g_149fe7900 = (void *)sub_14591fce0;
    *(ptr_u *)&g_149fe74e8 = (void *)&g_149fe74d0;
    *(ptr_u *)&g_149fe7510 = (void *)sub_145e78900;
    *(ptr_u *)&g_149fe7518 = (void *)&g_149fe7500;
    *(ptr_u *)&g_149fe7910 = (void *)sub_14591fc70;
    *(ptr_u *)&g_149fe7508 = (void *)&g_149fe74f0;
    *(ptr_u *)&g_149fe7520 = (void *)sub_14594b7d0;
    *(ptr_u *)&g_149fe7538 = (void *)&g_149fe7520;
    *(ptr_u *)&g_149fe7940 = (void *)sub_145e794d0;
    *(ptr_u *)&g_149fe7528 = (void *)&g_149fe7510;
    *(ptr_u *)&g_149fe7550 = (void *)sub_145e78980;
    *(ptr_u *)&g_149fe7558 = (void *)&g_149fe7540;
    *(ptr_u *)&g_149fe7960 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7548 = (void *)&g_149fe7530;
    *(ptr_u *)&g_149fe7560 = (void *)sub_145e789e0;
    *(ptr_u *)&g_149fe7578 = (void *)&g_149fe7560;
    *(ptr_u *)&g_149fe7988 = (void *)sub_145e79540;
    *(ptr_u *)&g_149fe7568 = (void *)&g_149fe7550;
    *(ptr_u *)&g_149fe7590 = (void *)sub_145e78a00;
    *(ptr_u *)&g_149fe7598 = (void *)&g_149fe7580;
    *(ptr_u *)&g_149fe7998 = (void *)sub_145e795a0;
    *(ptr_u *)&g_149fe7588 = (void *)&g_149fe7570;
    *(ptr_u *)&g_149fe75d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7600 = (void *)&g_149fe75e8;
    *(ptr_u *)&g_149fe79c8 = (void *)sub_145e796c0;
    *(ptr_u *)&g_149fe75f0 = (void *)&g_149fe7590;
    *(ptr_u *)&g_149fe7608 = (void *)sub_145e78ad0;
    *(ptr_u *)&g_149fe79d8 = (void *)sub_145e79730;
    *(ptr_u *)&g_149fe7610 = (void *)&g_149fe75f8;
    *(ptr_u *)&g_149fe7618 = (void *)sub_145e78b40;
    *(ptr_u *)&g_149fe7620 = (void *)&g_149fe7608;
    *(ptr_u *)&g_149fe7a08 = (void *)sub_145e79810;
    *(ptr_u *)&g_149fe7630 = (void *)&g_149fe7618;
    *(ptr_u *)&g_149fe7648 = (void *)sub_145886c70;
    *(ptr_u *)&g_149fe7640 = (void *)&g_149fe7628;
    *(ptr_u *)&g_149fe7a28 = (void *)sub_145e79880;
    *(ptr_u *)&g_149fe7650 = (void *)&g_149fe7638;
    *(ptr_u *)&g_149fe7658 = (void *)sub_145886c00;
    *(ptr_u *)&g_149fe7660 = (void *)&g_149fe7648;
    *(ptr_u *)&g_149fe7a68 = (void *)sub_145ad4b00;
    *(ptr_u *)&g_149fe7670 = (void *)&g_149fe7658;
    *(ptr_u *)&g_149fe7688 = (void *)sub_1459fa3f0;
    *(ptr_u *)&g_149fe7680 = (void *)&g_149fe7668;
    *(ptr_u *)&g_149fe7a80 = (void *)sub_145e79940;
    *(ptr_u *)&g_149fe7690 = (void *)&g_149fe7678;
    *(ptr_u *)&g_149fe7698 = (void *)sub_1459fa370;
    *(ptr_u *)&g_149fe76a0 = (void *)&g_149fe7688;
    *(ptr_u *)&g_149fe7ab0 = (void *)sub_145e79a30;
    *(ptr_u *)&g_149fe76b0 = (void *)&g_149fe7698;
    *(ptr_u *)&g_149fe76c8 = (void *)sub_145e78d30;
    *(ptr_u *)&g_149fe76c0 = (void *)&g_149fe76a8;
    *(ptr_u *)&g_149fe7ac0 = (void *)sub_145e79a40;
    *(ptr_u *)&g_149fe76d0 = (void *)&g_149fe76b8;
    *(ptr_u *)&g_149fe76d8 = (void *)sub_145e78dc0;
    *(ptr_u *)&g_149fe76e0 = (void *)&g_149fe76c8;
    *(ptr_u *)&g_149fe7b00 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe76f0 = (void *)&g_149fe76d8;
    *(ptr_u *)&g_149fe7708 = (void *)sub_145e78e90;
    *(ptr_u *)&g_149fe7700 = (void *)&g_149fe76e8;
    *(ptr_u *)&g_149fe7b18 = (void *)sub_145a11750;
    *(ptr_u *)&g_149fe7710 = (void *)&g_149fe76f8;
    *(ptr_u *)&g_149fe7718 = (void *)sub_145e78ef0;
    *(ptr_u *)&g_149fe7720 = (void *)&g_149fe7708;
    *(ptr_u *)&g_149fe7b28 = (void *)sub_1458bd100;
    *(ptr_u *)&g_149fe7730 = (void *)&g_149fe7718;
    *(ptr_u *)&g_149fe7748 = (void *)sub_145e79010;
    *(ptr_u *)&g_149fe7740 = (void *)&g_149fe7728;
    *(ptr_u *)&g_149fe7b58 = (void *)sub_145e79bb0;
    *(ptr_u *)&g_149fe7750 = (void *)&g_149fe7738;
    *(ptr_u *)&g_149fe7758 = (void *)sub_1458bf6a0;
    *(ptr_u *)&g_149fe7760 = (void *)&g_149fe7748;
    *(ptr_u *)&g_149fe7b68 = (void *)sub_145e79bc0;
    *(ptr_u *)&g_149fe7770 = (void *)&g_149fe7758;
    *(ptr_u *)&g_149fe7788 = (void *)sub_145acbad0;
    *(ptr_u *)&g_149fe7780 = (void *)&g_149fe7768;
    *(ptr_u *)&g_149fe7b88 = (void *)sub_145e79c40;
    *(ptr_u *)&g_149fe7790 = (void *)&g_149fe7778;
    *(ptr_u *)&g_149fe7798 = (void *)sub_145acba50;
    *(ptr_u *)&g_149fe77a0 = (void *)&g_149fe7788;
    *(ptr_u *)&g_149fe7bd0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe77b0 = (void *)&g_149fe7798;
    *(ptr_u *)&g_149fe77c8 = (void *)sub_145e790f0;
    *(ptr_u *)&g_149fe77c0 = (void *)&g_149fe77a8;
    *(ptr_u *)&g_149fe7be8 = (void *)sub_1458acbe0;
    *(ptr_u *)&g_149fe77d0 = (void *)&g_149fe77b8;
    *(ptr_u *)&g_149fe77d8 = (void *)sub_145e79150;
    *(ptr_u *)&g_149fe77e0 = (void *)&g_149fe77c8;
    *(ptr_u *)&g_149fe7bf8 = (void *)sub_145e79cb0;
    *(ptr_u *)&g_149fe77f0 = (void *)&g_149fe77d8;
    *(ptr_u *)&g_149fe7808 = (void *)sub_1458ccde0;
    *(ptr_u *)&g_149fe7800 = (void *)&g_149fe77e8;
    *(ptr_u *)&g_149fe7c30 = (void *)sub_145874ab0;
    *(ptr_u *)&g_149fe7810 = (void *)&g_149fe77f8;
    *(ptr_u *)&g_149fe7818 = (void *)sub_145a73e80;
    *(ptr_u *)&g_149fe7820 = (void *)&g_149fe7808;
    *(ptr_u *)&g_149fe7c40 = (void *)sub_145874a30;
    *(ptr_u *)&g_149fe7830 = (void *)&g_149fe7818;
    *(ptr_u *)&g_149fe7848 = (void *)sub_145983800;
    *(ptr_u *)&g_149fe7840 = (void *)&g_149fe7828;
    *(ptr_u *)&g_149fe7c70 = (void *)sub_145e79e70;
    *(ptr_u *)&g_149fe7850 = (void *)&g_149fe7838;
    *(ptr_u *)&g_149fe7858 = (void *)sub_145983790;
    *(ptr_u *)&g_149fe7860 = (void *)&g_149fe7848;
    *(ptr_u *)&g_149fe7c80 = (void *)sub_145e79ed0;
    *(ptr_u *)&g_149fe7870 = (void *)&g_149fe7858;
    *(ptr_u *)&g_149fe7888 = (void *)sub_145e79300;
    *(ptr_u *)&g_149fe7880 = (void *)&g_149fe7868;
    *(ptr_u *)&g_149fe7cc0 = (void *)sub_145e7a000;
    *(ptr_u *)&g_149fe7890 = (void *)&g_149fe7878;
    *(ptr_u *)&g_149fe78a0 = (void *)sub_145885750;
    *(ptr_u *)&g_149fe78a8 = (void *)&g_149fe7888;
    *(ptr_u *)&g_149fe7cd0 = (void *)sub_145e7a060;
    *(ptr_u *)&g_149fe78b8 = (void *)&g_149fe78a0;
    *(ptr_u *)&g_149fe78d8 = (void *)sub_145e793d0;
    *(ptr_u *)&g_149fe78d0 = (void *)&g_149fe78b0;
    *(ptr_u *)&g_149fe7d00 = (void *)sub_1458c0460;
    *(ptr_u *)&g_149fe78e0 = (void *)&g_149fe78c8;
    *(ptr_u *)&g_149fe78f0 = (void *)sub_145e79430;
    *(ptr_u *)&g_149fe78f8 = (void *)&g_149fe78d8;
    *(ptr_u *)&g_149fe7d10 = (void *)sub_1458c03c0;
    *(ptr_u *)&g_149fe7908 = (void *)&g_149fe78f0;
    *(ptr_u *)&g_149fe7920 = (void *)sub_145e79440;
    *(ptr_u *)&g_149fe7918 = (void *)&g_149fe7900;
    *(ptr_u *)&g_149fe7d40 = (void *)sub_145816b10;
    *(ptr_u *)&g_149fe7928 = (void *)&g_149fe7910;
    *(ptr_u *)&g_149fe7930 = (void *)sub_145e794c0;
    *(ptr_u *)&g_149fe7938 = (void *)&g_149fe7920;
    *(ptr_u *)&g_149fe7d50 = (void *)sub_145b2bb80;
    *(ptr_u *)&g_149fe7948 = (void *)&g_149fe7930;
    *(ptr_u *)&g_149fe7968 = (void *)sub_14584c100;
    *(ptr_u *)&g_149fe7970 = (void *)&g_149fe7940;
    *(ptr_u *)&g_149fe7d80 = (void *)sub_14586edf0;
    *(ptr_u *)&g_149fe7978 = (void *)sub_14584c090;
    *(ptr_u *)&g_149fe7990 = (void *)&g_149fe7978;
    *(ptr_u *)&g_149fe7d90 = (void *)sub_145816a90;
    *(ptr_u *)&g_149fe7980 = (void *)&g_149fe7968;
    *(ptr_u *)&g_149fe79a8 = (void *)sub_145e79600;
    *(ptr_u *)&g_149fe79b0 = (void *)&g_149fe7998;
    *(ptr_u *)&g_149fe7dc0 = (void *)sub_145e7a150;
    *(ptr_u *)&g_149fe79a0 = (void *)&g_149fe7988;
    *(ptr_u *)&g_149fe79b8 = (void *)sub_145e79660;
    *(ptr_u *)&g_149fe79d0 = (void *)&g_149fe79b8;
    *(ptr_u *)&g_149fe7dd0 = (void *)sub_145e7a1c0;
    *(ptr_u *)&g_149fe79c0 = (void *)&g_149fe79a8;
    *(ptr_u *)&g_149fe79e8 = (void *)sub_145e797a0;
    *(ptr_u *)&g_149fe79f0 = (void *)&g_149fe79d8;
    *(ptr_u *)&g_149fe7df0 = (void *)sub_145acbb20;
    *(ptr_u *)&g_149fe79e0 = (void *)&g_149fe79c8;
    *(ptr_u *)&g_149fe79f8 = (void *)sub_145e797b0;
    *(ptr_u *)&g_149fe7a10 = (void *)&g_149fe79f8;
    *(ptr_u *)&g_149fe7e20 = (void *)sub_145e7a310;
    *(ptr_u *)&g_149fe7a00 = (void *)&g_149fe79e8;
    *(ptr_u *)&g_149fe7a40 = (void *)sub_145e798e0;
    *(ptr_u *)&g_149fe7a48 = (void *)&g_149fe7a28;
    *(ptr_u *)&g_149fe7e30 = (void *)sub_145a47720;
    *(ptr_u *)&g_149fe7a30 = (void *)&g_149fe7a08;
    *(ptr_u *)&g_149fe7a58 = (void *)sub_145ad4b70;
    *(ptr_u *)&g_149fe7a70 = (void *)&g_149fe7a58;
    *(ptr_u *)&g_149fe7e60 = (void *)sub_145a475c0;
    *(ptr_u *)&g_149fe7a60 = (void *)&g_149fe7a40;
    *(ptr_u *)&g_149fe7a90 = (void *)sub_145e799a0;
    *(ptr_u *)&g_149fe7a98 = (void *)&g_149fe7a80;
    *(ptr_u *)&g_149fe7e70 = (void *)sub_145e7a380;
    *(ptr_u *)&g_149fe7a88 = (void *)&g_149fe7a68;
    *(ptr_u *)&g_149fe7aa0 = (void *)sub_145e799b0;
    *(ptr_u *)&g_149fe7ab8 = (void *)&g_149fe7aa0;
    *(ptr_u *)&g_149fe7ea0 = (void *)sub_145e7a410;
    *(ptr_u *)&g_149fe7aa8 = (void *)&g_149fe7a90;
    *(ptr_u *)&g_149fe7ad0 = (void *)sub_145e79ac0;
    *(ptr_u *)&g_149fe7ad8 = (void *)&g_149fe7ac0;
    *(ptr_u *)&g_149fe7eb0 = (void *)sub_145e7a420;
    *(ptr_u *)&g_149fe7ac8 = (void *)&g_149fe7ab0;
    *(ptr_u *)&g_149fe7ae0 = (void *)sub_145e79ad0;
    *(ptr_u *)&g_149fe7ef0 = (void *)sub_1458c5220;
    *(ptr_u *)&g_149fe7ae8 = (void *)&g_149fe7ad0;
    *(ptr_u *)&g_149fe7b08 = (void *)sub_145a117c0;
    *(ptr_u *)&g_149fe7b10 = (void *)&g_149fe7ae0;
    *(ptr_u *)&g_149fe7f00 = (void *)sub_145e7a4a0;
    *(ptr_u *)&g_149fe7b20 = (void *)&g_149fe7b08;
    *(ptr_u *)&g_149fe7b38 = (void *)sub_1458bd090;
    *(ptr_u *)&g_149fe7b30 = (void *)&g_149fe7b18;
    *(ptr_u *)&g_149fe7f30 = (void *)sub_1458a4ba0;
    *(ptr_u *)&g_149fe7b40 = (void *)&g_149fe7b28;
    *(ptr_u *)&g_149fe7b48 = (void *)sub_145e79b40;
    *(ptr_u *)&g_149fe7b50 = (void *)&g_149fe7b38;
    *(ptr_u *)&g_149fe7f40 = (void *)sub_145e7a570;
    *(ptr_u *)&g_149fe7b60 = (void *)&g_149fe7b48;
    *(ptr_u *)&g_149fe7b80 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7b70 = (void *)&g_149fe7b58;
    *(ptr_u *)&g_149fe7f78 = (void *)sub_145e7a650;
    *(ptr_u *)&g_149fe7b90 = (void *)&g_149fe7b68;
    *(ptr_u *)&g_149fe7b98 = (void *)sub_14594bd40;
    *(ptr_u *)&g_149fe7ba0 = (void *)&g_149fe7b88;
    *(ptr_u *)&g_149fe7f88 = (void *)sub_145e7a6b0;
    *(ptr_u *)&g_149fe7bb0 = (void *)sub_145e79c50;
    *(ptr_u *)&g_149fe7fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8000 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7bb8 = (void *)&g_149fe7b98;
    *(ptr_u *)&g_149fe7bd8 = (void *)sub_1458acda0;
    *(ptr_u *)&g_149fe7be0 = (void *)&g_149fe7bb0;
    *(ptr_u *)&g_149fe8018 = (void *)sub_145e7a790;
    *(ptr_u *)&g_149fe7bf0 = (void *)&g_149fe7bd8;
    *(ptr_u *)&g_149fe7c08 = (void *)sub_145e79d20;
    *(ptr_u *)&g_149fe7c00 = (void *)&g_149fe7be8;
    *(ptr_u *)&g_149fe8028 = (void *)sub_145a26ce0;
    *(ptr_u *)&g_149fe7c10 = (void *)&g_149fe7bf8;
    *(ptr_u *)&g_149fe7c18 = (void *)sub_145e79d30;
    *(ptr_u *)&g_149fe7c20 = (void *)&g_149fe7c08;
    *(ptr_u *)&g_149fe8058 = (void *)sub_14594c150;
    *(ptr_u *)&g_149fe7c38 = (void *)&g_149fe7c18;
    *(ptr_u *)&g_149fe7c50 = (void *)sub_145e79da0;
    *(ptr_u *)&g_149fe7c48 = (void *)&g_149fe7c30;
    *(ptr_u *)&g_149fe8068 = (void *)sub_14594be10;
    *(ptr_u *)&g_149fe7c58 = (void *)&g_149fe7c40;
    *(ptr_u *)&g_149fe7c60 = (void *)sub_145e79e10;
    *(ptr_u *)&g_149fe7c68 = (void *)&g_149fe7c50;
    *(ptr_u *)&g_149fe8098 = (void *)sub_145a85d70;
    *(ptr_u *)&g_149fe7c78 = (void *)&g_149fe7c60;
    *(ptr_u *)&g_149fe7ca0 = (void *)sub_145e79f40;
    *(ptr_u *)&g_149fe7c88 = (void *)&g_149fe7c70;
    *(ptr_u *)&g_149fe80a8 = (void *)sub_145e7a820;
    *(ptr_u *)&g_149fe7ca8 = (void *)&g_149fe7c80;
    *(ptr_u *)&g_149fe7cb0 = (void *)sub_145e79fa0;
    *(ptr_u *)&g_149fe7cb8 = (void *)&g_149fe7ca0;
    *(ptr_u *)&g_149fe80d8 = (void *)sub_145e7a830;
    *(ptr_u *)&g_149fe7cc8 = (void *)&g_149fe7cb0;
    *(ptr_u *)&g_149fe7ce0 = (void *)sub_145e7a0d0;
    *(ptr_u *)&g_149fe7cd8 = (void *)&g_149fe7cc0;
    *(ptr_u *)&g_149fe80e8 = (void *)sub_145e7a8a0;
    *(ptr_u *)&g_149fe7ce8 = (void *)&g_149fe7cd0;
    *(ptr_u *)&g_149fe7cf0 = (void *)sub_1458341b0;
    *(ptr_u *)&g_149fe7cf8 = (void *)&g_149fe7ce0;
    *(ptr_u *)&g_149fe7d08 = (void *)&g_149fe7cf0;
    *(ptr_u *)&g_149fe7d20 = (void *)sub_145e7a0e0;
    *(ptr_u *)&g_149fe7d18 = (void *)&g_149fe7d00;
    *(ptr_u *)&g_149fe7d28 = (void *)&g_149fe7d10;
    *(ptr_u *)&g_149fe7d30 = (void *)sub_145816b80;
    *(ptr_u *)&g_149fe7d38 = (void *)&g_149fe7d20;
    *(ptr_u *)&g_149fe7d48 = (void *)&g_149fe7d30;
    *(ptr_u *)&g_149fe7d60 = (void *)sub_14586ee80;
    *(ptr_u *)&g_149fe7d58 = (void *)&g_149fe7d40;
    *(ptr_u *)&g_149fe7d68 = (void *)&g_149fe7d50;
    *(ptr_u *)&g_149fe7d70 = (void *)sub_1458ccf00;
    *(ptr_u *)&g_149fe7d78 = (void *)&g_149fe7d60;
    *(ptr_u *)&g_149fe7d88 = (void *)&g_149fe7d70;
    *(ptr_u *)&g_149fe7da0 = (void *)sub_1458cce80;
    *(ptr_u *)&g_149fe7d98 = (void *)&g_149fe7d80;
    *(ptr_u *)&g_149fe7da8 = (void *)&g_149fe7d90;
    *(ptr_u *)&g_149fe7db0 = (void *)sub_145b2bb00;
    *(ptr_u *)&g_149fe7db8 = (void *)&g_149fe7da0;
    *(ptr_u *)&g_149fe7dc8 = (void *)&g_149fe7db0;
    *(ptr_u *)&g_149fe7de8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe7dd8 = (void *)&g_149fe7dc0;
    *(ptr_u *)&g_149fe7df8 = (void *)&g_149fe7dd0;
    *(ptr_u *)&g_149fe7e00 = (void *)sub_145e7a230;
    *(ptr_u *)&g_149fe7e08 = (void *)&g_149fe7df0;
    *(ptr_u *)&g_149fe7e10 = (void *)sub_145e7a2b0;
    *(ptr_u *)&g_149fe7e28 = (void *)&g_149fe7e10;
    *(ptr_u *)&g_149fe7e18 = (void *)&g_149fe7e00;
    *(ptr_u *)&g_149fe7e40 = (void *)sub_145a476b0;
    *(ptr_u *)&g_149fe7e48 = (void *)&g_149fe7e30;
    *(ptr_u *)&g_149fe7e38 = (void *)&g_149fe7e20;
    *(ptr_u *)&g_149fe7e50 = (void *)sub_145a47660;
    *(ptr_u *)&g_149fe7e68 = (void *)&g_149fe7e50;
    *(ptr_u *)&g_149fe7e58 = (void *)&g_149fe7e40;
    *(ptr_u *)&g_149fe7e80 = (void *)sub_145e7a390;
    *(ptr_u *)&g_149fe7e88 = (void *)&g_149fe7e70;
    *(ptr_u *)&g_149fe7e78 = (void *)&g_149fe7e60;
    *(ptr_u *)&g_149fe7e90 = (void *)sub_145e7a3a0;
    *(ptr_u *)&g_149fe7ea8 = (void *)&g_149fe7e90;
    *(ptr_u *)&g_149fe7e98 = (void *)&g_149fe7e80;
    *(ptr_u *)&g_149fe7ec0 = (void *)sub_145e7a430;
    *(ptr_u *)&g_149fe7ec8 = (void *)&g_149fe7eb0;
    *(ptr_u *)&g_149fe7eb8 = (void *)&g_149fe7ea0;
    *(ptr_u *)&g_149fe7ee0 = (void *)sub_1458c5290;
    *(ptr_u *)&g_149fe7ef8 = (void *)&g_149fe7ee0;
    *(ptr_u *)&g_149fe7ee8 = (void *)&g_149fe7ec0;
    *(ptr_u *)&g_149fe7f10 = (void *)sub_1458c51b0;
    *(ptr_u *)&g_149fe7f18 = (void *)&g_149fe7f00;
    *(ptr_u *)&g_149fe7f08 = (void *)&g_149fe7ef0;
    *(ptr_u *)&g_149fe7f20 = (void *)sub_145e7a510;
    *(ptr_u *)&g_149fe7f38 = (void *)&g_149fe7f20;
    *(ptr_u *)&g_149fe7f28 = (void *)&g_149fe7f10;
    *(ptr_u *)&g_149fe7f50 = (void *)sub_145e7a5d0;
    *(ptr_u *)&g_149fe7f58 = (void *)&g_149fe7f40;
    *(ptr_u *)&g_149fe7f48 = (void *)&g_149fe7f30;
    *(ptr_u *)&g_149fe7f68 = (void *)sub_145e7a640;
    *(ptr_u *)&g_149fe7f80 = (void *)&g_149fe7f68;
    *(ptr_u *)&g_149fe7f70 = (void *)&g_149fe7f50;
    *(ptr_u *)&g_149fe7f98 = (void *)sub_145e7a6c0;
    *(ptr_u *)&g_149fe7fa0 = (void *)&g_149fe7f88;
    *(ptr_u *)&g_149fe7f90 = (void *)&g_149fe7f78;
    *(ptr_u *)&g_149fe7fa8 = (void *)sub_145ad49d0;
    *(ptr_u *)&g_149fe7fb0 = (void *)&g_149fe7f98;
    *(ptr_u *)&g_149fe8008 = (void *)sub_145e7a730;
    *(ptr_u *)&g_149fe8010 = (void *)&g_149fe7fa8;
    *(ptr_u *)&g_149fe8020 = (void *)&g_149fe8008;
    *(ptr_u *)&g_149fe8038 = (void *)sub_145a26c40;
    *(ptr_u *)&g_149fe8030 = (void *)&g_149fe8018;
    *(ptr_u *)&g_149fe8040 = (void *)&g_149fe8028;
    *(ptr_u *)&g_149fe8048 = (void *)sub_145e7a7f0;
    *(ptr_u *)&g_149fe8050 = (void *)&g_149fe8038;
    *(ptr_u *)&g_149fe8060 = (void *)&g_149fe8048;
    *(ptr_u *)&g_149fe8078 = (void *)sub_145e7a800;
    *(ptr_u *)&g_149fe8070 = (void *)&g_149fe8058;
    *(ptr_u *)&g_149fe8080 = (void *)&g_149fe8068;
    *(ptr_u *)&g_149fe8088 = (void *)sub_145e7a810;
    *(ptr_u *)&g_149fe8090 = (void *)&g_149fe8078;
    *(ptr_u *)&g_149fe80a0 = (void *)&g_149fe8088;
    *(ptr_u *)&g_149fe80b8 = (void *)sub_145a85d10;
    *(ptr_u *)&g_149fe80b0 = (void *)&g_149fe8098;
    *(ptr_u *)&g_149fe80c0 = (void *)&g_149fe80a8;
    *(ptr_u *)&g_149fe80c8 = (void *)sub_145a85c80;
    *(ptr_u *)&g_149fe80d0 = (void *)&g_149fe80b8;
    *(ptr_u *)&g_149fe80e0 = (void *)&g_149fe80c8;
    *(ptr_u *)&g_149fe80f8 = (void *)sub_145e7a900;
    *(ptr_u *)&g_149fe80f0 = (void *)&g_149fe80d8;
    *(ptr_u *)&g_149fe8100 = (void *)&g_149fe80e8;
    *(ptr_u *)&g_149fe8108 = (void *)sub_145e7a960;
    *(ptr_u *)&g_149fe8110 = (void *)&g_149fe80f8;
    *(ptr_u *)&g_149fe8118 = (void *)sub_145e7a9c0;
    *(uint64_u *)&g_149fe8258 = 0;
    *(uint64_u *)&g_149fe8268 = 0;
    *(uint64_u *)&g_149fe8278 = 0;
    *(uint64_u *)&g_149fe8288 = 0;
    *(uint64_u *)&g_149fe8298 = 0;
    *(uint64_u *)&g_149fe82a8 = 0;
    *(uint64_u *)&g_149fe82b8 = 0;
    *(uint64_u *)&g_149fe82c8 = 0;
    *(uint64_u *)&g_149fe8420 = 0;
    *(uint64_u *)&g_149fe85c8 = 0;
    *(uint64_u *)&g_149fe8860 = 0;
    *(ptr_u *)&g_149fe8120 = (void *)&g_149fe8108;
    *(uint64_u *)&g_149fe8c50 = 0;
    *(uint64_u *)&g_149fe8c60 = 0;
    *(uint64_u *)&g_149fe84d0 = 0;
    *(uint64_u *)&g_149fe89a0 = 0;
    *(uint64_u *)&g_149fe8b68 = 0;
    *(uint64_u *)&g_149fe8b88 = 0;
    *(uint64_u *)&g_149fe8ce0 = 0;
    *(uint64_u *)&g_149fe8cc0 = 0;
    *(uint64_u *)&g_149fe84c0 = 0;
    *(uint64_u *)&g_149fe8990 = 0;
    *(uint64_u *)&g_149fe8b58 = 0;
    *(uint64_u *)&g_149fe8b78 = 0;
    *(uint64_u *)&g_149fe8cd0 = 0;
    *(uint64_u *)&g_149fe8e98 = 0;
    *(uint64_u *)&g_149fe8c40 = 0;
    *(uint64_u *)&g_149fe9088 = 0;
    *(ptr_u *)&g_149fe8c48 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe9090 = (void *)sub_140004380;
    *(uint64_u *)&g_149fe8e88 = 0;
    *(uint64_u *)&g_149fe9108 = 0;
    *(ptr_u *)&g_149fe8e90 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe9110 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8128 = (void *)sub_145e7a9d0;
    *(ptr_u *)&g_149fe8138 = (void *)sub_145e7aa30;
    *(ptr_u *)&g_149fe8130 = (void *)&g_149fe8118;
    *(ptr_u *)&g_149fe8140 = (void *)&g_149fe8128;
    *(ptr_u *)&g_149fe9098 = (void *)sub_145e7dae0;
    *(ptr_u *)&g_149fe9118 = (void *)sub_145e7daf0;
    *(ptr_u *)&g_149fe8148 = (void *)sub_145e7aa90;
    *(ptr_u *)&g_149fe8158 = (void *)sub_145e7ab00;
    *(ptr_u *)&g_149fe8150 = (void *)&g_149fe8138;
    *(ptr_u *)&g_149fe8160 = (void *)&g_149fe8148;
    *(ptr_u *)&g_14abce390 = (void *)&g_149fe9118;
    *(ptr_u *)&g_149fe8168 = (void *)sub_145e7ab60;
    *(ptr_u *)&g_149fe8178 = (void *)sub_145e7abc0;
    *(ptr_u *)&g_149fe8170 = (void *)&g_149fe8158;
    *(ptr_u *)&g_149fe8180 = (void *)&g_149fe8168;
    *(ptr_u *)&g_149fe8188 = (void *)sub_145e7ac40;
    *(ptr_u *)&g_149fe8198 = (void *)sub_145e7aca0;
    *(ptr_u *)&g_149fe8190 = (void *)&g_149fe8178;
    *(ptr_u *)&g_149fe81a0 = (void *)&g_149fe8188;
    *(ptr_u *)&g_149fe81a8 = (void *)sub_145e7acb0;
    *(ptr_u *)&g_149fe81b8 = (void *)sub_145e7acc0;
    *(ptr_u *)&g_149fe81b0 = (void *)&g_149fe8198;
    *(ptr_u *)&g_149fe81c0 = (void *)&g_149fe81a8;
    *(ptr_u *)&g_149fe81c8 = (void *)sub_145e7ad40;
    *(ptr_u *)&g_149fe81d8 = (void *)sub_1459ad980;
    *(ptr_u *)&g_149fe81d0 = (void *)&g_149fe81b8;
    *(ptr_u *)&g_149fe81e0 = (void *)&g_149fe81c8;
    *(ptr_u *)&g_149fe81e8 = (void *)sub_145e7ada0;
    *(ptr_u *)&g_149fe81f8 = (void *)sub_145e7ae00;
    *(ptr_u *)&g_149fe81f0 = (void *)&g_149fe81d8;
    *(ptr_u *)&g_149fe8200 = (void *)&g_149fe81e8;
    *(ptr_u *)&g_149fe8208 = (void *)sub_145e7ae10;
    *(ptr_u *)&g_149fe8218 = (void *)sub_145e7ae80;
    *(ptr_u *)&g_149fe8210 = (void *)&g_149fe81f8;
    *(ptr_u *)&g_149fe8220 = (void *)&g_149fe8208;
    *(ptr_u *)&g_149fe8228 = (void *)sub_145e7ae90;
    *(ptr_u *)&g_149fe8238 = (void *)sub_145e7aef0;
    *(ptr_u *)&g_149fe8230 = (void *)&g_149fe8218;
    *(ptr_u *)&g_149fe8240 = (void *)&g_149fe8228;
    *(ptr_u *)&g_149fe8248 = (void *)sub_145e7af00;
    *(ptr_u *)&g_149fe8260 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8250 = (void *)&g_149fe8238;
    *(ptr_u *)&g_149fe8270 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8280 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8290 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe82a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe82b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe82c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe82d8 = (void *)sub_145e7af70;
    *(ptr_u *)&g_149fe82d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe82e0 = (void *)&g_149fe8248;
    *(ptr_u *)&g_149fe82e8 = (void *)sub_145e7af80;
    *(ptr_u *)&g_149fe82f8 = (void *)sub_1459adc60;
    *(ptr_u *)&g_149fe82f0 = (void *)&g_149fe82d8;
    *(ptr_u *)&g_149fe8300 = (void *)&g_149fe82e8;
    *(ptr_u *)&g_149fe8308 = (void *)sub_1459adbf0;
    *(ptr_u *)&g_149fe8318 = (void *)sub_1459adcb0;
    *(ptr_u *)&g_149fe8310 = (void *)&g_149fe82f8;
    *(ptr_u *)&g_149fe8320 = (void *)&g_149fe8308;
    *(ptr_u *)&g_149fe8328 = (void *)sub_1459add10;
    *(ptr_u *)&g_149fe8338 = (void *)sub_1459add70;
    *(ptr_u *)&g_149fe8330 = (void *)&g_149fe8318;
    *(ptr_u *)&g_149fe8340 = (void *)&g_149fe8328;
    *(ptr_u *)&g_149fe8348 = (void *)sub_1459ade30;
    *(ptr_u *)&g_149fe8358 = (void *)sub_145e7af90;
    *(ptr_u *)&g_149fe8350 = (void *)&g_149fe8338;
    *(ptr_u *)&g_149fe8360 = (void *)&g_149fe8348;
    *(ptr_u *)&g_149fe8368 = (void *)sub_1459adf30;
    *(ptr_u *)&g_149fe8378 = (void *)sub_1459adea0;
    *(ptr_u *)&g_149fe8370 = (void *)&g_149fe8358;
    *(ptr_u *)&g_149fe8380 = (void *)&g_149fe8368;
    *(ptr_u *)&g_149fe8388 = (void *)sub_145b1b4a0;
    *(ptr_u *)&g_149fe8398 = (void *)sub_1459adb50;
    *(ptr_u *)&g_149fe8390 = (void *)&g_149fe8378;
    *(ptr_u *)&g_149fe83a0 = (void *)&g_149fe8388;
    *(ptr_u *)&g_149fe83a8 = (void *)sub_1459adba0;
    *(ptr_u *)&g_149fe83b8 = (void *)sub_1459addd0;
    *(ptr_u *)&g_149fe83b0 = (void *)&g_149fe8398;
    *(ptr_u *)&g_149fe83c0 = (void *)&g_149fe83a8;
    *(ptr_u *)&g_149fe83c8 = (void *)sub_1459ad9f0;
    *(ptr_u *)&g_149fe83d8 = (void *)sub_145e7afa0;
    *(ptr_u *)&g_149fe83d0 = (void *)&g_149fe83b8;
    *(ptr_u *)&g_149fe83e0 = (void *)&g_149fe83c8;
    *(ptr_u *)&g_149fe83e8 = (void *)sub_1459fa4c0;
    *(ptr_u *)&g_149fe83f8 = (void *)sub_1459fa450;
    *(ptr_u *)&g_149fe83f0 = (void *)&g_149fe83d8;
    *(ptr_u *)&g_149fe8400 = (void *)&g_149fe83e8;
    *(ptr_u *)&g_149fe8408 = (void *)sub_145e7afb0;
    *(ptr_u *)&g_149fe8428 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8410 = (void *)&g_149fe83f8;
    *(ptr_u *)&g_149fe8430 = (void *)sub_145e7b020;
    *(ptr_u *)&g_149fe8440 = (void *)sub_1459a3f10;
    *(ptr_u *)&g_149fe8448 = (void *)&g_149fe8430;
    *(ptr_u *)&g_149fe8438 = (void *)&g_149fe8408;
    *(ptr_u *)&g_149fe8450 = (void *)sub_1459a3ea0;
    *(ptr_u *)&g_149fe8460 = (void *)sub_145e7b030;
    *(ptr_u *)&g_149fe8468 = (void *)&g_149fe8450;
    *(ptr_u *)&g_149fe8458 = (void *)&g_149fe8440;
    *(ptr_u *)&g_149fe8470 = (void *)sub_145b1b400;
    *(ptr_u *)&g_149fe8488 = (void *)sub_14591fd70;
    *(ptr_u *)&g_149fe8490 = (void *)&g_149fe8470;
    *(ptr_u *)&g_149fe8478 = (void *)&g_149fe8460;
    *(ptr_u *)&g_149fe8498 = (void *)sub_14591fd00;
    *(ptr_u *)&g_149fe84a8 = (void *)sub_145e7b040;
    *(ptr_u *)&g_149fe84b0 = (void *)&g_149fe8498;
    *(ptr_u *)&g_149fe84a0 = (void *)&g_149fe8488;
    *(ptr_u *)&g_149fe84e0 = (void *)sub_145926100;
    *(ptr_u *)&g_149fe84e8 = (void *)&g_149fe84a8;
    *(ptr_u *)&g_149fe84d8 = (void *)sub_144084030;
    *(ptr_u *)&g_149fe89a8 = (void *)sub_144084030;
    *(ptr_u *)&g_149fe8b70 = (void *)sub_144084030;
    *(ptr_u *)&g_149fe8b90 = (void *)sub_144084030;
    *(ptr_u *)&g_149fe8ce8 = (void *)sub_144084030;
    *(ptr_u *)&g_149fe84c8 = (void *)sub_144084070;
    *(ptr_u *)&g_149fe8998 = (void *)sub_144084070;
    *(ptr_u *)&g_149fe8b60 = (void *)sub_144084070;
    *(ptr_u *)&g_149fe8b80 = (void *)sub_144084070;
    *(ptr_u *)&g_149fe8cd8 = (void *)sub_144084070;
    *(ptr_u *)&g_149fe84f0 = (void *)sub_145e7b0b0;
    *(ptr_u *)&g_149fe84f8 = (void *)&g_149fe84e0;
    *(ptr_u *)&g_149fe8cf8 = (void *)sub_145a39030;
    *(ptr_u *)&g_149fe8500 = (void *)sub_145926060;
    *(ptr_u *)&g_149fe8508 = (void *)&g_149fe84f0;
    *(ptr_u *)&g_149fe8d08 = (void *)sub_145a39080;
    *(ptr_u *)&g_149fe8510 = (void *)sub_145e7b0c0;
    *(ptr_u *)&g_149fe8518 = (void *)&g_149fe8500;
    *(ptr_u *)&g_149fe8520 = (void *)sub_145925ff0;
    *(ptr_u *)&g_149fe8528 = (void *)&g_149fe8510;
    *(ptr_u *)&g_149fe8530 = (void *)sub_145b5b5f0;
    *(ptr_u *)&g_149fe8538 = (void *)&g_149fe8520;
    *(ptr_u *)&g_149fe8540 = (void *)sub_145e7b130;
    *(ptr_u *)&g_149fe8548 = (void *)&g_149fe8530;
    *(ptr_u *)&g_149fe8550 = (void *)sub_145e7b140;
    *(ptr_u *)&g_149fe8558 = (void *)&g_149fe8540;
    *(ptr_u *)&g_149fe8560 = (void *)sub_145b5b550;
    *(ptr_u *)&g_149fe8568 = (void *)&g_149fe8550;
    *(ptr_u *)&g_149fe8570 = (void *)sub_145e7b150;
    *(ptr_u *)&g_149fe8578 = (void *)&g_149fe8560;
    *(ptr_u *)&g_149fe8580 = (void *)sub_145e7b160;
    *(ptr_u *)&g_149fe8588 = (void *)&g_149fe8570;
    *(ptr_u *)&g_149fe8598 = (void *)sub_145e7b1d0;
    *(ptr_u *)&g_149fe85a0 = (void *)&g_149fe8580;
    *(ptr_u *)&g_149fe85a8 = (void *)sub_145e7b230;
    *(ptr_u *)&g_149fe85b0 = (void *)&g_149fe8598;
    *(ptr_u *)&g_149fe85b8 = (void *)sub_145e7b240;
    *(ptr_u *)&g_149fe85c0 = (void *)&g_149fe85a8;
    *(ptr_u *)&g_149fe85d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe85e0 = (void *)sub_145b157d0;
    *(ptr_u *)&g_149fe85e8 = (void *)&g_149fe85b8;
    *(ptr_u *)&g_149fe85f0 = (void *)sub_145b15740;
    *(ptr_u *)&g_149fe85f8 = (void *)&g_149fe85e0;
    *(ptr_u *)&g_149fe8600 = (void *)sub_145e7b2b0;
    *(ptr_u *)&g_149fe8608 = (void *)&g_149fe85f0;
    *(ptr_u *)&g_149fe8610 = (void *)sub_145e7b310;
    *(ptr_u *)&g_149fe8618 = (void *)&g_149fe8600;
    *(ptr_u *)&g_149fe8628 = (void *)sub_1457d2e90;
    *(ptr_u *)&g_149fe8630 = (void *)&g_149fe8610;
    *(ptr_u *)&g_149fe8638 = (void *)sub_145e7b370;
    *(ptr_u *)&g_149fe8640 = (void *)&g_149fe8628;
    *(ptr_u *)&g_149fe8648 = (void *)sub_145e7b3f0;
    *(ptr_u *)&g_149fe8650 = (void *)&g_149fe8638;
    *(ptr_u *)&g_149fe8658 = (void *)sub_145e7b470;
    *(ptr_u *)&g_149fe8660 = (void *)&g_149fe8648;
    *(ptr_u *)&g_149fe8668 = (void *)sub_145e7b500;
    *(ptr_u *)&g_149fe8670 = (void *)&g_149fe8658;
    *(ptr_u *)&g_149fe8678 = (void *)sub_145e7b570;
    *(ptr_u *)&g_149fe8680 = (void *)&g_149fe8668;
    *(ptr_u *)&g_149fe8688 = (void *)sub_145e7b5e0;
    *(ptr_u *)&g_149fe8690 = (void *)&g_149fe8678;
    *(ptr_u *)&g_149fe8698 = (void *)sub_145e7b650;
    *(ptr_u *)&g_149fe86a0 = (void *)&g_149fe8688;
    *(ptr_u *)&g_149fe86a8 = (void *)sub_145e7b6c0;
    *(ptr_u *)&g_149fe86b0 = (void *)&g_149fe8698;
    *(ptr_u *)&g_149fe86b8 = (void *)sub_145e7b720;
    *(ptr_u *)&g_149fe86c0 = (void *)&g_149fe86a8;
    *(ptr_u *)&g_149fe86c8 = (void *)sub_1459182d0;
    *(ptr_u *)&g_149fe86d0 = (void *)&g_149fe86b8;
    *(ptr_u *)&g_149fe86d8 = (void *)sub_145918250;
    *(ptr_u *)&g_149fe86e0 = (void *)&g_149fe86c8;
    *(ptr_u *)&g_149fe86e8 = (void *)sub_145e7b780;
    *(ptr_u *)&g_149fe86f0 = (void *)&g_149fe86d8;
    *(ptr_u *)&g_149fe86f8 = (void *)sub_145e7b7f0;
    *(ptr_u *)&g_149fe8700 = (void *)&g_149fe86e8;
    *(ptr_u *)&g_149fe8708 = (void *)sub_145e7b870;
    *(ptr_u *)&g_149fe8710 = (void *)&g_149fe86f8;
    *(ptr_u *)&g_149fe8718 = (void *)sub_145e7b8d0;
    *(ptr_u *)&g_149fe8720 = (void *)&g_149fe8708;
    *(ptr_u *)&g_149fe8728 = (void *)sub_145e7b930;
    *(ptr_u *)&g_149fe8730 = (void *)&g_149fe8718;
    *(ptr_u *)&g_149fe8740 = (void *)sub_1457cff70;
    *(ptr_u *)&g_149fe8748 = (void *)&g_149fe8728;
    *(ptr_u *)&g_149fe8750 = (void *)sub_14583d660;
    *(ptr_u *)&g_149fe8758 = (void *)&g_149fe8740;
    *(ptr_u *)&g_149fe8760 = (void *)sub_145a1c2a0;
    *(ptr_u *)&g_149fe8768 = (void *)&g_149fe8750;
    *(ptr_u *)&g_149fe8770 = (void *)sub_145e7b9a0;
    *(ptr_u *)&g_149fe8778 = (void *)&g_149fe8760;
    *(ptr_u *)&g_149fe8780 = (void *)sub_145e7ba00;
    *(ptr_u *)&g_149fe8788 = (void *)&g_149fe8770;
    *(ptr_u *)&g_149fe8790 = (void *)sub_145e7ba60;
    *(ptr_u *)&g_149fe8798 = (void *)&g_149fe8780;
    *(ptr_u *)&g_149fe87a0 = (void *)sub_145e7bad0;
    *(ptr_u *)&g_149fe87a8 = (void *)&g_149fe8790;
    *(ptr_u *)&g_149fe87b0 = (void *)sub_145e7bb30;
    *(ptr_u *)&g_149fe87b8 = (void *)&g_149fe87a0;
    *(ptr_u *)&g_149fe87c0 = (void *)sub_145a22140;
    *(ptr_u *)&g_149fe87c8 = (void *)&g_149fe87b0;
    *(ptr_u *)&g_149fe87d0 = (void *)sub_14582d2f0;
    *(ptr_u *)&g_149fe87d8 = (void *)&g_149fe87c0;
    *(ptr_u *)&g_149fe87e0 = (void *)sub_145e7bba0;
    *(ptr_u *)&g_149fe87e8 = (void *)&g_149fe87d0;
    *(ptr_u *)&g_149fe87f0 = (void *)sub_145e7bc10;
    *(ptr_u *)&g_149fe87f8 = (void *)&g_149fe87e0;
    *(ptr_u *)&g_149fe8800 = (void *)sub_145e7bc80;
    *(ptr_u *)&g_149fe8808 = (void *)&g_149fe87f0;
    *(ptr_u *)&g_149fe8810 = (void *)sub_145e7bce0;
    *(ptr_u *)&g_149fe8818 = (void *)&g_149fe8800;
    *(ptr_u *)&g_149fe8820 = (void *)sub_145e7bcf0;
    *(ptr_u *)&g_149fe8828 = (void *)&g_149fe8810;
    *(ptr_u *)&g_149fe8838 = (void *)sub_145e7bd60;
    *(ptr_u *)&g_149fe8840 = (void *)&g_149fe8820;
    *(ptr_u *)&g_149fe8848 = (void *)sub_145e7bdc0;
    *(ptr_u *)&g_149fe8850 = (void *)&g_149fe8838;
    *(ptr_u *)&g_149fe8868 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8870 = (void *)sub_14582f200;
    *(ptr_u *)&g_149fe8878 = (void *)&g_149fe8848;
    *(ptr_u *)&g_149fe8880 = (void *)sub_14582f190;
    *(ptr_u *)&g_149fe8888 = (void *)&g_149fe8870;
    *(ptr_u *)&g_149fe8890 = (void *)sub_145e7be40;
    *(ptr_u *)&g_149fe8898 = (void *)&g_149fe8880;
    *(ptr_u *)&g_149fe88a0 = (void *)sub_145e7bea0;
    *(ptr_u *)&g_149fe88a8 = (void *)&g_149fe8890;
    *(ptr_u *)&g_149fe88b0 = (void *)sub_145e7beb0;
    *(ptr_u *)&g_149fe88b8 = (void *)&g_149fe88a0;
    *(ptr_u *)&g_149fe88c0 = (void *)sub_145e7bf20;
    *(ptr_u *)&g_149fe88c8 = (void *)&g_149fe88b0;
    *(ptr_u *)&g_149fe88d0 = (void *)sub_145e7bf90;
    *(ptr_u *)&g_149fe88d8 = (void *)&g_149fe88c0;
    *(ptr_u *)&g_149fe88e0 = (void *)sub_145e7c000;
    *(ptr_u *)&g_149fe88e8 = (void *)&g_149fe88d0;
    *(ptr_u *)&g_149fe88f0 = (void *)sub_145e7c070;
    *(ptr_u *)&g_149fe88f8 = (void *)&g_149fe88e0;
    *(ptr_u *)&g_149fe8900 = (void *)sub_145e7c0e0;
    *(ptr_u *)&g_149fe8908 = (void *)&g_149fe88f0;
    *(ptr_u *)&g_149fe8910 = (void *)sub_145e7c140;
    *(ptr_u *)&g_149fe8918 = (void *)&g_149fe8900;
    *(ptr_u *)&g_149fe8928 = (void *)sub_145e7c1b0;
    *(ptr_u *)&g_149fe8930 = (void *)&g_149fe8910;
    *(ptr_u *)&g_149fe8938 = (void *)sub_145e7c210;
    *(ptr_u *)&g_149fe8940 = (void *)&g_149fe8928;
    *(ptr_u *)&g_149fe8948 = (void *)sub_145e7c270;
    *(ptr_u *)&g_149fe8950 = (void *)&g_149fe8938;
    *(ptr_u *)&g_149fe8958 = (void *)sub_145e7c2e0;
    *(ptr_u *)&g_149fe8960 = (void *)&g_149fe8948;
    *(ptr_u *)&g_149fe8968 = (void *)sub_145e7c340;
    *(ptr_u *)&g_149fe8970 = (void *)&g_149fe8958;
    *(ptr_u *)&g_149fe8978 = (void *)sub_145e7c350;
    *(ptr_u *)&g_149fe8980 = (void *)&g_149fe8968;
    *(ptr_u *)&g_149fe89b0 = (void *)sub_1458ccfa0;
    *(ptr_u *)&g_149fe89b8 = (void *)&g_149fe8978;
    *(ptr_u *)&g_149fe89c0 = (void *)sub_1458ccf20;
    *(ptr_u *)&g_149fe89c8 = (void *)&g_149fe89b0;
    *(ptr_u *)&g_149fe89d0 = (void *)sub_145a025c0;
    *(ptr_u *)&g_149fe89d8 = (void *)&g_149fe89c0;
    *(ptr_u *)&g_149fe89e0 = (void *)sub_145afa220;
    *(ptr_u *)&g_149fe89e8 = (void *)&g_149fe89d0;
    *(ptr_u *)&g_149fe89f0 = (void *)sub_145e7c3c0;
    *(ptr_u *)&g_149fe89f8 = (void *)&g_149fe89e0;
    *(ptr_u *)&g_149fe8a00 = (void *)sub_145afa190;
    *(ptr_u *)&g_149fe8a08 = (void *)&g_149fe89f0;
    *(ptr_u *)&g_149fe8a10 = (void *)sub_145918320;
    *(ptr_u *)&g_149fe8a18 = (void *)&g_149fe8a00;
    *(ptr_u *)&g_149fe8a20 = (void *)sub_145e7c3d0;
    *(ptr_u *)&g_149fe8a28 = (void *)&g_149fe8a10;
    *(ptr_u *)&g_149fe8a30 = (void *)sub_145e7c440;
    *(ptr_u *)&g_149fe8a38 = (void *)&g_149fe8a20;
    *(ptr_u *)&g_149fe8a40 = (void *)sub_145e7c4b0;
    *(ptr_u *)&g_149fe8a48 = (void *)&g_149fe8a30;
    *(ptr_u *)&g_149fe8a50 = (void *)sub_145e7c4c0;
    *(ptr_u *)&g_149fe8a58 = (void *)&g_149fe8a40;
    *(ptr_u *)&g_149fe8a60 = (void *)sub_145e7c520;
    *(ptr_u *)&g_149fe8a68 = (void *)&g_149fe8a50;
    *(ptr_u *)&g_149fe8a78 = (void *)sub_145e7c590;
    *(ptr_u *)&g_149fe8a80 = (void *)&g_149fe8a60;
    *(ptr_u *)&g_149fe8a90 = (void *)sub_145e7c5f0;
    *(ptr_u *)&g_149fe8a98 = (void *)&g_149fe8a78;
    *(ptr_u *)&g_149fe8aa0 = (void *)sub_145e7c650;
    *(ptr_u *)&g_149fe8aa8 = (void *)&g_149fe8a90;
    *(ptr_u *)&g_149fe8ab0 = (void *)sub_145e7c6e0;
    *(ptr_u *)&g_149fe8ab8 = (void *)&g_149fe8aa0;
    *(ptr_u *)&g_149fe8ac8 = (void *)sub_145e7c750;
    *(ptr_u *)&g_149fe8ad0 = (void *)&g_149fe8ab0;
    *(ptr_u *)&g_149fe8ad8 = (void *)sub_145e7c7b0;
    *(ptr_u *)&g_149fe8ae0 = (void *)&g_149fe8ac8;
    *(ptr_u *)&g_149fe8ae8 = (void *)sub_145e7c7c0;
    *(ptr_u *)&g_149fe8af0 = (void *)&g_149fe8ad8;
    *(ptr_u *)&g_149fe8af8 = (void *)sub_145e7c7d0;
    *(ptr_u *)&g_149fe8b00 = (void *)&g_149fe8ae8;
    *(ptr_u *)&g_149fe8b08 = (void *)sub_145e7c830;
    *(ptr_u *)&g_149fe8b10 = (void *)&g_149fe8af8;
    *(ptr_u *)&g_149fe8b18 = (void *)sub_145e7c890;
    *(ptr_u *)&g_149fe8b20 = (void *)&g_149fe8b08;
    *(ptr_u *)&g_149fe8b28 = (void *)sub_145e7c900;
    *(ptr_u *)&g_149fe8b30 = (void *)&g_149fe8b18;
    *(ptr_u *)&g_149fe8b38 = (void *)sub_145e7c960;
    *(ptr_u *)&g_149fe8b40 = (void *)&g_149fe8b28;
    *(ptr_u *)&g_149fe8b48 = (void *)sub_145e7c9c0;
    *(ptr_u *)&g_149fe8b50 = (void *)&g_149fe8b38;
    *(ptr_u *)&g_149fe8b98 = (void *)sub_145e7ca30;
    *(ptr_u *)&g_149fe8ba0 = (void *)&g_149fe8b48;
    *(ptr_u *)&g_149fe8ba8 = (void *)sub_145e7ca90;
    *(ptr_u *)&g_149fe8bb0 = (void *)&g_149fe8b98;
    *(ptr_u *)&g_149fe8bb8 = (void *)sub_145e7caf0;
    *(ptr_u *)&g_149fe8bc0 = (void *)&g_149fe8ba8;
    *(ptr_u *)&g_149fe8bc8 = (void *)sub_145e7cb50;
    *(ptr_u *)&g_149fe8bd0 = (void *)&g_149fe8bb8;
    *(ptr_u *)&g_149fe8bd8 = (void *)sub_145e7cbb0;
    *(ptr_u *)&g_149fe8be0 = (void *)&g_149fe8bc8;
    *(ptr_u *)&g_149fe8bf0 = (void *)sub_1458bd190;
    *(ptr_u *)&g_149fe8bf8 = (void *)&g_149fe8bd8;
    *(ptr_u *)&g_149fe8c00 = (void *)sub_1458bd120;
    *(ptr_u *)&g_149fe8c08 = (void *)&g_149fe8bf0;
    *(ptr_u *)&g_149fe8c10 = (void *)sub_145e7cc10;
    *(ptr_u *)&g_149fe8c18 = (void *)&g_149fe8c00;
    *(ptr_u *)&g_149fe8c20 = (void *)sub_145e7cc70;
    *(ptr_u *)&g_149fe8c28 = (void *)&g_149fe8c10;
    *(ptr_u *)&g_149fe8c30 = (void *)sub_145e7cce0;
    *(ptr_u *)&g_149fe8c38 = (void *)&g_149fe8c20;
    *(ptr_u *)&g_149fe8c58 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8c68 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8c70 = (void *)sub_145a5e850;
    *(ptr_u *)&g_149fe8c78 = (void *)&g_149fe8c30;
    *(ptr_u *)&g_149fe8c80 = (void *)sub_145a5e7e0;
    *(ptr_u *)&g_149fe8c88 = (void *)&g_149fe8c70;
    *(ptr_u *)&g_149fe8c90 = (void *)sub_145a5e770;
    *(ptr_u *)&g_149fe8c98 = (void *)&g_149fe8c80;
    *(ptr_u *)&g_149fe8ca0 = (void *)sub_145e7cd40;
    *(ptr_u *)&g_149fe8ca8 = (void *)&g_149fe8c90;
    *(ptr_u *)&g_149fe8cb0 = (void *)sub_145e7cd50;
    *(ptr_u *)&g_149fe8cb8 = (void *)&g_149fe8ca0;
    *(ptr_u *)&g_149fe8cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8d00 = (void *)&g_149fe8cb0;
    *(ptr_u *)&g_149fe8d10 = (void *)&g_149fe8cf8;
    *(ptr_u *)&g_149fe8d18 = (void *)sub_145a390d0;
    *(ptr_u *)&g_149fe8d20 = (void *)&g_149fe8d08;
    *(ptr_u *)&g_149fe8d28 = (void *)sub_145a39120;
    *(ptr_u *)&g_149fe8d48 = (void *)sub_145e7cdc0;
    *(ptr_u *)&g_149fe8d30 = (void *)&g_149fe8d18;
    *(ptr_u *)&g_149fe8d38 = (void *)sub_145a38f60;
    *(ptr_u *)&g_149fe8d40 = (void *)&g_149fe8d28;
    *(ptr_u *)&g_149fe8d58 = (void *)sub_1459bf3f0;
    *(ptr_u *)&g_149fe8d50 = (void *)&g_149fe8d38;
    *(ptr_u *)&g_149fe8d68 = (void *)sub_1459bf370;
    *(ptr_u *)&g_149fe8d60 = (void *)&g_149fe8d48;
    *(ptr_u *)&g_149fe8d88 = (void *)sub_145e7ce20;
    *(ptr_u *)&g_149fe8d70 = (void *)&g_149fe8d58;
    *(ptr_u *)&g_149fe8d78 = (void *)sub_145874b90;
    *(ptr_u *)&g_149fe8d80 = (void *)&g_149fe8d68;
    *(ptr_u *)&g_149fe8d98 = (void *)sub_145e7ce90;
    *(ptr_u *)&g_149fe8d90 = (void *)&g_149fe8d78;
    *(ptr_u *)&g_149fe8da8 = (void *)sub_145e7cef0;
    *(ptr_u *)&g_149fe8da0 = (void *)&g_149fe8d88;
    *(ptr_u *)&g_149fe8dc8 = (void *)sub_145e7cf50;
    *(ptr_u *)&g_149fe8db0 = (void *)&g_149fe8d98;
    *(ptr_u *)&g_149fe8db8 = (void *)sub_145874ad0;
    *(ptr_u *)&g_149fe8dc0 = (void *)&g_149fe8da8;
    *(ptr_u *)&g_149fe8dd8 = (void *)sub_1458bd220;
    *(ptr_u *)&g_149fe8dd0 = (void *)&g_149fe8db8;
    *(ptr_u *)&g_149fe8de8 = (void *)sub_1458bd1b0;
    *(ptr_u *)&g_149fe8de0 = (void *)&g_149fe8dc8;
    *(ptr_u *)&g_149fe8e08 = (void *)sub_145e7cfc0;
    *(ptr_u *)&g_149fe8df0 = (void *)&g_149fe8dd8;
    *(ptr_u *)&g_149fe8df8 = (void *)sub_145e7cf60;
    *(ptr_u *)&g_149fe8e00 = (void *)&g_149fe8de8;
    *(ptr_u *)&g_149fe8e18 = (void *)sub_145e7d030;
    *(ptr_u *)&g_149fe8e10 = (void *)&g_149fe8df8;
    *(ptr_u *)&g_149fe8e28 = (void *)sub_145e7d090;
    *(ptr_u *)&g_149fe8e20 = (void *)&g_149fe8e08;
    *(ptr_u *)&g_149fe8e48 = (void *)sub_145e7d100;
    *(ptr_u *)&g_149fe8e30 = (void *)&g_149fe8e18;
    *(ptr_u *)&g_149fe8e38 = (void *)sub_145e7d0f0;
    *(ptr_u *)&g_149fe8e40 = (void *)&g_149fe8e28;
    *(ptr_u *)&g_149fe8e58 = (void *)sub_145e7d160;
    *(ptr_u *)&g_149fe8e50 = (void *)&g_149fe8e38;
    *(ptr_u *)&g_149fe8e68 = (void *)sub_145e7d170;
    *(ptr_u *)&g_149fe8e60 = (void *)&g_149fe8e48;
    *(ptr_u *)&g_149fe8ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fe8e70 = (void *)&g_149fe8e58;
    *(ptr_u *)&g_149fe8e78 = (void *)sub_145e7d1d0;
    *(ptr_u *)&g_149fe8e80 = (void *)&g_149fe8e68;
    *(ptr_u *)&g_149fe8eb8 = (void *)sub_145e7d2a0;
    *(ptr_u *)&g_149fe8ea8 = (void *)sub_145e7d240;
    *(ptr_u *)&g_149fe8ec0 = (void *)&g_149fe8ea8;
    *(ptr_u *)&g_149fe8eb0 = (void *)&g_149fe8e78;
    *(ptr_u *)&g_149fe8ec8 = (void *)sub_145e7d2b0;
    *(ptr_u *)&g_149fe8ed8 = (void *)sub_145acbc70;
    *(ptr_u *)&g_149fe8ee0 = (void *)&g_149fe8ec8;
    *(ptr_u *)&g_149fe8ef8 = (void *)sub_145e7d310;
    *(ptr_u *)&g_149fe8ed0 = (void *)&g_149fe8eb8;
    *(ptr_u *)&g_149fe8ee8 = (void *)sub_145acbbf0;
    *(ptr_u *)&g_149fe8f00 = (void *)&g_149fe8ee8;
    *(ptr_u *)&g_149fe8ef0 = (void *)&g_149fe8ed8;
    *(ptr_u *)&g_149fe8f08 = (void *)sub_145e7d320;
    *(ptr_u *)&g_149fe8f18 = (void *)sub_145e7d330;
    *(ptr_u *)&g_149fe8f20 = (void *)&g_149fe8f08;
    *(ptr_u *)&g_149fe8f38 = (void *)sub_145e7d3a0;
    *(ptr_u *)&g_149fe8f10 = (void *)&g_149fe8ef8;
    *(ptr_u *)&g_149fe8f28 = (void *)sub_145e7d390;
    *(ptr_u *)&g_149fe8f40 = (void *)&g_149fe8f28;
    *(ptr_u *)&g_149fe8f30 = (void *)&g_149fe8f18;
    *(ptr_u *)&g_149fe8f48 = (void *)sub_145e7d410;
    *(ptr_u *)&g_149fe8f58 = (void *)sub_145e7d420;
    *(ptr_u *)&g_149fe8f60 = (void *)&g_149fe8f48;
    *(ptr_u *)&g_149fe8f78 = (void *)sub_145a222e0;
    *(ptr_u *)&g_149fe8f50 = (void *)&g_149fe8f38;
    *(ptr_u *)&g_149fe8f68 = (void *)sub_145e7d490;
    *(ptr_u *)&g_149fe8f80 = (void *)&g_149fe8f68;
    *(ptr_u *)&g_149fe8f70 = (void *)&g_149fe8f58;
    *(ptr_u *)&g_149fe8f88 = (void *)sub_145a22240;
    *(ptr_u *)&g_149fe8f98 = (void *)sub_145e7d500;
    *(ptr_u *)&g_149fe8fa0 = (void *)&g_149fe8f88;
    *(ptr_u *)&g_149fe8fb8 = (void *)sub_145b00ca0;
    *(ptr_u *)&g_149fe8f90 = (void *)&g_149fe8f78;
    *(ptr_u *)&g_149fe8fa8 = (void *)sub_145e7d760;
    *(ptr_u *)&g_149fe8fc0 = (void *)&g_149fe8fa8;
    *(ptr_u *)&g_149fe8fb0 = (void *)&g_149fe8f98;
    *(ptr_u *)&g_149fe8fc8 = (void *)sub_145b00c20;
    *(ptr_u *)&g_149fe8fd8 = (void *)sub_145e7d7c0;
    *(ptr_u *)&g_149fe8fe0 = (void *)&g_149fe8fc8;
    *(ptr_u *)&g_149fe8ff8 = (void *)sub_145e7d830;
    *(ptr_u *)&g_149fe8fd0 = (void *)&g_149fe8fb8;
    *(ptr_u *)&g_149fe8fe8 = (void *)sub_14589b7c0;
    *(ptr_u *)&g_149fe9000 = (void *)&g_149fe8fe8;
    *(ptr_u *)&g_149fe8ff0 = (void *)&g_149fe8fd8;
    *(ptr_u *)&g_149fe9008 = (void *)sub_145e7d890;
    *(ptr_u *)&g_149fe9018 = (void *)sub_145e7d940;
    *(ptr_u *)&g_149fe9020 = (void *)&g_149fe9008;
    *(ptr_u *)&g_149fe9038 = (void *)sub_145e7d9b0;
    *(ptr_u *)&g_149fe9010 = (void *)&g_149fe8ff8;
    *(ptr_u *)&g_149fe9028 = (void *)sub_145e7d950;
    *(ptr_u *)&g_149fe9040 = (void *)&g_149fe9028;
    *(ptr_u *)&g_149fe9030 = (void *)&g_149fe9018;
    *(ptr_u *)&g_149fe9048 = (void *)sub_145e7da10;
    *(ptr_u *)&g_149fe9058 = (void *)sub_1459977a0;
    *(ptr_u *)&g_149fe9060 = (void *)&g_149fe9048;
    *(ptr_u *)&g_149fe9050 = (void *)&g_149fe9038;
    *(ptr_u *)&g_149fe9078 = (void *)sub_145e7da70;
    *(ptr_u *)&g_149fe9068 = (void *)sub_145997720;
    *(ptr_u *)&g_149fe9080 = (void *)&g_149fe9068;
    *(ptr_u *)&g_149fe9070 = (void *)&g_149fe9058;
    *(ptr_u *)&g_149fe90a8 = (void *)sub_145a30150;
    *(ptr_u *)&g_149fe90a0 = (void *)&g_149fe9078;
    *(ptr_u *)&g_149fe90b0 = (void *)&g_149fe9098;
    *(ptr_u *)&g_149fe90b8 = (void *)sub_145a301b0;
    *(ptr_u *)&g_149fe90c0 = (void *)&g_149fe90a8;
    *(ptr_u *)&g_149fe90d8 = (void *)sub_145a30100;
    *(ptr_u *)&g_149fe90c8 = (void *)sub_145a300b0;
    *(ptr_u *)&g_149fe90d0 = (void *)&g_149fe90b8;
    *(ptr_u *)&g_149fe90e0 = (void *)&g_149fe90c8;
    *(ptr_u *)&g_149fe90e8 = (void *)sub_145a30210;
    *(ptr_u *)&g_149fe90f8 = (void *)sub_145a2ff50;
    *(ptr_u *)&g_149fe90f0 = (void *)&g_149fe90d8;
    *(ptr_u *)&g_149fe9100 = (void *)&g_149fe90e8;
    *(ptr_u *)&g_149fe9120 = (void *)&g_149fe90f8;
    return (uint64_t)&g_149fe9118;
}
