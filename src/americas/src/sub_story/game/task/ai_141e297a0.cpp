#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/stats/stats_1404cf840.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_140c40f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/network/network_140ec2630.h"
#include "americas/src/sub_story/game/task/ai_140ecab70.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/task/ai_1412a9930.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/scene/scene_14132b840.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508c10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788480.h"
#include "americas/src/sub_story/game/network/network_1417c8cc0.h"
#include "americas/src/sub_story/game/text/text_141894130.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/scene/scene_1418f2d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/task/ai_141d31d40.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/scene/scene_141dad670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd6450.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/network/network_142097a60.h"
#include "americas/src/sub_story/game/network/network_142097a80.h"
#include "americas/src/sub_story/game/network/network_142097aa0.h"
#include "americas/src/sub_story/game/peds/peds_142cb0890.h"
#include "americas/src/sub_story/game/peds/peds_142cb0910.h"
#include "americas/src/sub_story/game/task/ai_142cb0e80.h"
#include "americas/src/sub_story/game/animation/animation_142cb0e90.h"
#include "americas/src/sub_story/game/task/ai_142cb0f60.h"
#include "americas/src/sub_story/game/task/ai_142cb11c0.h"
#include "americas/src/sub_story/game/task/ai_142cb1210.h"
#include "americas/src/sub_story/game/task/ai_142cb1220.h"
#include "americas/src/sub_story/game/task/ai_142cb1230.h"
#include "americas/src/sub_story/game/task/ai_142cb1240.h"
#include "americas/src/sub_story/game/task/ai_142cb1250.h"
#include "americas/src/sub_story/game/task/ai_142cb1260.h"
#include "americas/src/sub_story/game/task/ai_142cb1270.h"
#include "americas/src/sub_story/game/task/ai_142cb1280.h"
#include "americas/src/sub_story/game/task/ai_142cb1290.h"
#include "americas/src/sub_story/game/task/ai_142cb12a0.h"
#include "americas/src/sub_story/game/task/ai_142cb12b0.h"
#include "americas/src/sub_story/game/task/ai_142cb12c0.h"
#include "americas/src/sub_story/game/task/ai_142cb12d0.h"
#include "americas/src/sub_story/game/task/ai_142cb1330.h"
#include "americas/src/sub_story/game/task/ai_142cb1370.h"
#include "americas/src/sub_story/game/task/ai_142cb1380.h"
#include "americas/src/sub_story/game/task/ai_142cb13c0.h"
#include "americas/src/sub_story/game/task/ai_142cb13d0.h"
#include "americas/src/sub_story/game/task/ai_142cb13e0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/network/network_143ec3d90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"
#include "americas/src/sub_story/game/animation/animation_145553500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_145823cd0.h"
#include "americas/src/sub_story/game/task/ai_145887770.h"
#include "americas/src/sub_story/game/network/network_145895800.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac380.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac3e0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb240.h"
#include "americas/src/sub_story/game/peds/peds_1458c25f0.h"
#include "americas/src/sub_story/game/peds/peds_1458c26c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d3d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7390.h"
#include "americas/src/sub_story/game/network/network_1458ead70.h"
#include "americas/src/sub_story/game/network/network_1458eadd0.h"
#include "americas/src/sub_story/game/network/network_145906460.h"
#include "americas/src/sub_story/game/network/network_145906740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a220.h"
#include "americas/src/sub_story/game/scene/scene_14591d080.h"
#include "americas/src/sub_story/game/scene/scene_14591d0e0.h"
#include "americas/src/sub_story/game/animation/animation_14592fb00.h"
#include "americas/src/sub_story/game/peds/peds_14592fb70.h"
#include "americas/src/sub_story/game/network/network_14593f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145962b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14597a210.h"
#include "americas/src/sub_story/game/audio/audio_145981bf0.h"
#include "americas/src/sub_story/game/peds/peds_145982e60.h"
#include "americas/src/sub_story/game/peds/peds_145982f10.h"
#include "americas/src/sub_story/game/peds/peds_14598c6b0.h"
#include "americas/src/sub_story/game/peds/peds_14598c7a0.h"
#include "americas/src/sub_story/game/task/ai_1459b3eb0.h"
#include "americas/src/sub_story/game/audio/audio_1459be690.h"
#include "americas/src/sub_story/game/network/network_1459cb030.h"
#include "americas/src/sub_story/game/network/network_1459cde30.h"
#include "americas/src/sub_story/game/network/network_1459cdf00.h"
#include "americas/src/sub_story/game/task/ai_145a236c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3c170.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47e10.h"
#include "americas/src/sub_story/game/peds/peds_145a74a20.h"
#include "americas/src/sub_story/game/peds/peds_145a78630.h"
#include "americas/src/sub_story/game/text/text_145a7fda0.h"
#include "americas/src/sub_story/game/text/text_145a81de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84a90.h"
#include "americas/src/sub_story/game/audio/audio_145a87c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9a7b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6310.h"
#include "americas/src/sub_story/game/network/network_145ab4960.h"
#include "americas/src/sub_story/game/network/network_145ac0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7620.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acef30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3030.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3100.h"
#include "americas/src/sub_story/game/renderer/renderer_145afed80.h"
#include "americas/src/sub_story/game/renderer/renderer_145afee60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1dc80.h"
#include "americas/src/sub_story/game/task/ai_145b25290.h"
#include "americas/src/sub_story/game/task/ai_145b25310.h"
#include "americas/src/sub_story/game/peds/peds_145b37230.h"
#include "americas/src/sub_story/game/system/system_145b512d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6ecf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3d410.h"
#include "americas/src/sub_story/game/peds/peds_145cf8210.h"
#include "americas/src/sub_story/game/peds/peds_145cf8230.h"
#include "americas/src/sub_story/game/peds/peds_145cf8240.h"
#include "americas/src/sub_story/game/peds/peds_145cf8250.h"
#include "americas/src/sub_story/game/peds/peds_145cf8260.h"
#include "americas/src/sub_story/game/peds/peds_145cf8280.h"
#include "americas/src/sub_story/game/peds/peds_145cf8290.h"
#include "americas/src/sub_story/game/peds/peds_145cf82a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf82b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf82c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf82d0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8300.h"
#include "americas/src/sub_story/game/peds/peds_145cf8360.h"
#include "americas/src/sub_story/game/peds/peds_145cf83c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8420.h"
#include "americas/src/sub_story/game/peds/peds_145cf8480.h"
#include "americas/src/sub_story/game/peds/peds_145cf84e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8540.h"
#include "americas/src/sub_story/game/peds/peds_145cf85a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8600.h"
#include "americas/src/sub_story/game/peds/peds_145cf8660.h"
#include "americas/src/sub_story/game/peds/peds_145cf86c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8720.h"
#include "americas/src/sub_story/game/peds/peds_145cf8780.h"
#include "americas/src/sub_story/game/peds/peds_145cf87e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8840.h"
#include "americas/src/sub_story/game/peds/peds_145cf88a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8900.h"
#include "americas/src/sub_story/game/peds/peds_145cf8970.h"
#include "americas/src/sub_story/game/peds/peds_145cf89e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8a50.h"
#include "americas/src/sub_story/game/peds/peds_145cf8ac0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8b30.h"
#include "americas/src/sub_story/game/peds/peds_145cf8b90.h"
#include "americas/src/sub_story/game/peds/peds_145cf8bf0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8c50.h"
#include "americas/src/sub_story/game/peds/peds_145cf8cc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8d20.h"
#include "americas/src/sub_story/game/peds/peds_145cf8d80.h"
#include "americas/src/sub_story/game/peds/peds_145cf8de0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8e40.h"
#include "americas/src/sub_story/game/peds/peds_145cf8ea0.h"
#include "americas/src/sub_story/game/peds/peds_145cf8f00.h"
#include "americas/src/sub_story/game/peds/peds_145cf8f60.h"
#include "americas/src/sub_story/game/peds/peds_145cf8fc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9020.h"
#include "americas/src/sub_story/game/peds/peds_145cf9080.h"
#include "americas/src/sub_story/game/peds/peds_145cf90e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9140.h"
#include "americas/src/sub_story/game/peds/peds_145cf91a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9200.h"
#include "americas/src/sub_story/game/peds/peds_145cf9260.h"
#include "americas/src/sub_story/game/peds/peds_145cf92c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9320.h"
#include "americas/src/sub_story/game/peds/peds_145cf9380.h"
#include "americas/src/sub_story/game/peds/peds_145cf93e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9440.h"
#include "americas/src/sub_story/game/peds/peds_145cf94a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9500.h"
#include "americas/src/sub_story/game/peds/peds_145cf9560.h"
#include "americas/src/sub_story/game/peds/peds_145cf95c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9620.h"
#include "americas/src/sub_story/game/peds/peds_145cf9680.h"
#include "americas/src/sub_story/game/peds/peds_145cf96e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9740.h"
#include "americas/src/sub_story/game/peds/peds_145cf97a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9800.h"
#include "americas/src/sub_story/game/peds/peds_145cf9860.h"
#include "americas/src/sub_story/game/peds/peds_145cf98c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9920.h"
#include "americas/src/sub_story/game/peds/peds_145cf9980.h"
#include "americas/src/sub_story/game/peds/peds_145cf99e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9a40.h"
#include "americas/src/sub_story/game/peds/peds_145cf9aa0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9b00.h"
#include "americas/src/sub_story/game/peds/peds_145cf9b60.h"
#include "americas/src/sub_story/game/peds/peds_145cf9bc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9c20.h"
#include "americas/src/sub_story/game/peds/peds_145cf9c90.h"
#include "americas/src/sub_story/game/peds/peds_145cf9d00.h"
#include "americas/src/sub_story/game/peds/peds_145cf9d60.h"
#include "americas/src/sub_story/game/peds/peds_145cf9dc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9e20.h"
#include "americas/src/sub_story/game/peds/peds_145cf9e80.h"
#include "americas/src/sub_story/game/peds/peds_145cf9ee0.h"
#include "americas/src/sub_story/game/peds/peds_145cf9f40.h"
#include "americas/src/sub_story/game/peds/peds_145cf9fa0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa000.h"
#include "americas/src/sub_story/game/peds/peds_145cfa060.h"
#include "americas/src/sub_story/game/peds/peds_145cfa0c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa120.h"
#include "americas/src/sub_story/game/peds/peds_145cfa180.h"
#include "americas/src/sub_story/game/peds/peds_145cfa1e0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa240.h"
#include "americas/src/sub_story/game/peds/peds_145cfa2a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa300.h"
#include "americas/src/sub_story/game/peds/peds_145cfa360.h"
#include "americas/src/sub_story/game/peds/peds_145cfa3c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa420.h"
#include "americas/src/sub_story/game/peds/peds_145cfa480.h"
#include "americas/src/sub_story/game/peds/peds_145cfa4e0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa540.h"
#include "americas/src/sub_story/game/peds/peds_145cfa5a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa600.h"
#include "americas/src/sub_story/game/peds/peds_145cfa660.h"
#include "americas/src/sub_story/game/peds/peds_145cfa6c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa720.h"
#include "americas/src/sub_story/game/peds/peds_145cfa780.h"
#include "americas/src/sub_story/game/peds/peds_145cfa7e0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa840.h"
#include "americas/src/sub_story/game/peds/peds_145cfa8a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfa900.h"
#include "americas/src/sub_story/game/peds/peds_145cfa960.h"
#include "americas/src/sub_story/game/peds/peds_145cfa9c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfaa20.h"
#include "americas/src/sub_story/game/peds/peds_145cfaa80.h"
#include "americas/src/sub_story/game/peds/peds_145cfaae0.h"
#include "americas/src/sub_story/game/peds/peds_145cfab40.h"
#include "americas/src/sub_story/game/peds/peds_145cfaba0.h"
#include "americas/src/sub_story/game/peds/peds_145cfac00.h"
#include "americas/src/sub_story/game/peds/peds_145cfac60.h"
#include "americas/src/sub_story/game/peds/peds_145cfacc0.h"
#include "americas/src/sub_story/game/peds/peds_145cfad20.h"
#include "americas/src/sub_story/game/peds/peds_145cfad80.h"
#include "americas/src/sub_story/game/peds/peds_145cfade0.h"
#include "americas/src/sub_story/game/peds/peds_145cfae40.h"
#include "americas/src/sub_story/game/peds/peds_145cfaea0.h"
#include "americas/src/sub_story/game/peds/peds_145cfaf00.h"
#include "americas/src/sub_story/game/peds/peds_145cfaf60.h"
#include "americas/src/sub_story/game/peds/peds_145cfafc0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb020.h"
#include "americas/src/sub_story/game/peds/peds_145cfb030.h"
#include "americas/src/sub_story/game/peds/peds_145cfb040.h"
#include "americas/src/sub_story/game/peds/peds_145cfb0a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb100.h"
#include "americas/src/sub_story/game/peds/peds_145cfb160.h"
#include "americas/src/sub_story/game/peds/peds_145cfb1c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb220.h"
#include "americas/src/sub_story/game/peds/peds_145cfb280.h"
#include "americas/src/sub_story/game/peds/peds_145cfb2e0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb340.h"
#include "americas/src/sub_story/game/peds/peds_145cfb3a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb400.h"
#include "americas/src/sub_story/game/peds/peds_145cfb460.h"
#include "americas/src/sub_story/game/peds/peds_145cfb4c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb520.h"
#include "americas/src/sub_story/game/peds/peds_145cfb580.h"
#include "americas/src/sub_story/game/peds/peds_145cfb5e0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb640.h"
#include "americas/src/sub_story/game/peds/peds_145cfb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb700.h"
#include "americas/src/sub_story/game/peds/peds_145cfb760.h"
#include "americas/src/sub_story/game/peds/peds_145cfb7c0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb820.h"
#include "americas/src/sub_story/game/peds/peds_145cfb880.h"
#include "americas/src/sub_story/game/peds/peds_145cfb8e0.h"
#include "americas/src/sub_story/game/peds/peds_145cfb940.h"
#include "americas/src/sub_story/game/peds/peds_145cfb9a0.h"
#include "americas/src/sub_story/game/peds/peds_145cfba00.h"
#include "americas/src/sub_story/game/peds/peds_145cfba60.h"
#include "americas/src/sub_story/game/peds/peds_145cfbac0.h"
#include "americas/src/sub_story/game/peds/peds_145cfbb20.h"
#include "americas/src/sub_story/game/peds/peds_145cfbb80.h"
#include "americas/src/sub_story/game/peds/peds_145cfbbe0.h"
#include "americas/src/sub_story/game/peds/peds_145cfbc40.h"
#include "americas/src/sub_story/game/peds/peds_145cfbca0.h"
#include "americas/src/sub_story/game/peds/peds_145cfbd00.h"
#include "americas/src/sub_story/game/peds/peds_145cfbd60.h"
#include "americas/src/sub_story/game/peds/peds_145cfbdc0.h"
#include "americas/src/sub_story/game/peds/peds_145cfbe20.h"
#include "americas/src/sub_story/game/peds/peds_145cfbe80.h"
#include "americas/src/sub_story/game/peds/peds_145cfbee0.h"
#include "americas/src/sub_story/game/peds/peds_145cfbf40.h"
#include "americas/src/sub_story/game/peds/peds_145cfbfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc000.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc060.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc120.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc180.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc240.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc300.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc360.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc420.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc480.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc540.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc600.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc660.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc720.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc780.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc840.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc900.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc960.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfc9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfca20.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfca80.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcb40.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcc00.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcc60.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfccc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcd20.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcd80.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcde0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfce40.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcea0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcf00.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcf60.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfcfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd020.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd080.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd140.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd220.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd300.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd410.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd470.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd530.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd590.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd650.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd700.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd760.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd820.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd880.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd940.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfd9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfda00.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfda60.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdb20.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdb80.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdc40.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdd00.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdd60.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfddc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfde20.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfde80.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdf40.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfdfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe000.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe060.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe120.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe180.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe240.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe2a0.h"
#include "americas/src/sub_story/game/audio/audio_145cfe300.h"
#include "americas/src/sub_story/game/audio/audio_145cfe370.h"
#include "americas/src/sub_story/game/audio/audio_145cfe3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe440.h"
#include "americas/src/sub_story/game/audio/audio_145cfe4a0.h"
#include "americas/src/sub_story/game/audio/audio_145cfe500.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe560.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe620.h"
#include "americas/src/sub_story/game/audio/audio_145cfe680.h"
#include "americas/src/sub_story/game/audio/audio_145cfe6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe750.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe810.h"
#include "americas/src/sub_story/game/audio/audio_145cfe870.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe940.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfe9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfea00.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfea60.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfeb20.h"
#include "americas/src/sub_story/game/audio/audio_145cfeb80.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfebe0.h"
#include "americas/src/sub_story/game/audio/audio_145cfec40.h"
#include "americas/src/sub_story/game/audio/audio_145cfeca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfed00.h"
#include "americas/src/sub_story/game/audio/audio_145cfed10.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfed70.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfed80.h"
#include "americas/src/sub_story/game/audio/audio_145cfede0.h"
#include "americas/src/sub_story/game/audio/audio_145cfee40.h"
#include "americas/src/sub_story/game/audio/audio_145cfeea0.h"
#include "americas/src/sub_story/game/audio/audio_145cfef00.h"
#include "americas/src/sub_story/game/audio/audio_145cfef60.h"
#include "americas/src/sub_story/game/frontend/frontend_145cfefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff030.h"
#include "americas/src/sub_story/game/network/network_145cff090.h"
#include "americas/src/sub_story/game/network/network_145cff0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff150.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff1b0.h"
#include "americas/src/sub_story/game/audio/audio_145cff210.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff280.h"
#include "americas/src/sub_story/game/audio/audio_145cff2e0.h"
#include "americas/src/sub_story/game/audio/audio_145cff340.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff3a0.h"
#include "americas/src/sub_story/game/text/text_145cff400.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff470.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff4d0.h"
#include "americas/src/sub_story/game/text/text_145cff530.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cff600.h"
#include "americas/src/sub_story/game/streaming/streaming_145cff660.h"
#include "americas/src/sub_story/game/streaming/streaming_145cff6c0.h"
#include "americas/src/sub_story/game/audio/audio_145cff720.h"
#include "americas/src/sub_story/game/audio/audio_145cff780.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff840.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cff910.h"
#include "americas/src/sub_story/game/text/text_145cff970.h"
#include "americas/src/sub_story/game/text/text_145cff9d0.h"
#include "americas/src/sub_story/game/text/text_145cffa30.h"
#include "americas/src/sub_story/game/text/text_145cffa90.h"
#include "americas/src/sub_story/game/text/text_145cffaf0.h"
#include "americas/src/sub_story/game/text/text_145cffb50.h"
#include "americas/src/sub_story/game/text/text_145cffbb0.h"
#include "americas/src/sub_story/game/text/text_145cffc10.h"
#include "americas/src/sub_story/game/text/text_145cffc70.h"
#include "americas/src/sub_story/game/text/text_145cffcd0.h"
#include "americas/src/sub_story/game/text/text_145cffd30.h"
#include "americas/src/sub_story/game/text/text_145cffd90.h"
#include "americas/src/sub_story/game/text/text_145cffdf0.h"
#include "americas/src/sub_story/game/text/text_145cffe50.h"
#include "americas/src/sub_story/game/text/text_145cffeb0.h"
#include "americas/src/sub_story/game/text/text_145cfff10.h"
#include "americas/src/sub_story/game/text/text_145cfff70.h"
#include "americas/src/sub_story/game/audio/audio_145cfffd0.h"
#include "americas/src/sub_story/game/text/text_145d00030.h"
#include "americas/src/sub_story/game/text/text_145d00090.h"
#include "americas/src/sub_story/game/text/text_145d000f0.h"
#include "americas/src/sub_story/game/text/text_145d00150.h"
#include "americas/src/sub_story/game/audio/audio_145d001b0.h"
#include "americas/src/sub_story/game/audio/audio_145d00210.h"
#include "americas/src/sub_story/game/text/text_145d00270.h"
#include "americas/src/sub_story/game/text/text_145d002d0.h"
#include "americas/src/sub_story/game/text/text_145d00330.h"
#include "americas/src/sub_story/game/text/text_145d003a0.h"
#include "americas/src/sub_story/game/text/text_145d00400.h"
#include "americas/src/sub_story/game/text/text_145d00460.h"
#include "americas/src/sub_story/game/text/text_145d00470.h"
#include "americas/src/sub_story/game/text/text_145d004d0.h"
#include "americas/src/sub_story/game/text/text_145d00530.h"
#include "americas/src/sub_story/game/text/text_145d00590.h"
#include "americas/src/sub_story/game/text/text_145d005f0.h"
#include "americas/src/sub_story/game/text/text_145d00650.h"
#include "americas/src/sub_story/game/text/text_145d006b0.h"
#include "americas/src/sub_story/game/text/text_145d00710.h"
#include "americas/src/sub_story/game/text/text_145d00770.h"
#include "americas/src/sub_story/game/text/text_145d007d0.h"
#include "americas/src/sub_story/game/text/text_145d00830.h"
#include "americas/src/sub_story/game/text/text_145d00890.h"
#include "americas/src/sub_story/game/text/text_145d008f0.h"
#include "americas/src/sub_story/game/text/text_145d00950.h"
#include "americas/src/sub_story/game/text/text_145d009b0.h"
#include "americas/src/sub_story/game/text/text_145d00a10.h"
#include "americas/src/sub_story/game/text/text_145d00a70.h"
#include "americas/src/sub_story/game/text/text_145d00ae0.h"
#include "americas/src/sub_story/game/text/text_145d00b40.h"
#include "americas/src/sub_story/game/text/text_145d00ba0.h"
#include "americas/src/sub_story/game/text/text_145d00c00.h"
#include "americas/src/sub_story/game/text/text_145d00c60.h"
#include "americas/src/sub_story/game/text/text_145d00cc0.h"
#include "americas/src/sub_story/game/text/text_145d00d20.h"
#include "americas/src/sub_story/game/text/text_145d00d80.h"
#include "americas/src/sub_story/game/text/text_145d00de0.h"
#include "americas/src/sub_story/game/text/text_145d00e40.h"
#include "americas/src/sub_story/game/text/text_145d00ea0.h"
#include "americas/src/sub_story/game/text/text_145d00f00.h"
#include "americas/src/sub_story/game/text/text_145d00f60.h"
#include "americas/src/sub_story/game/text/text_145d00fc0.h"
#include "americas/src/sub_story/game/text/text_145d01020.h"
#include "americas/src/sub_story/game/text/text_145d01080.h"
#include "americas/src/sub_story/game/text/text_145d010e0.h"
#include "americas/src/sub_story/game/text/text_145d01140.h"
#include "americas/src/sub_story/game/peds/peds_145d011a0.h"
#include "americas/src/sub_story/game/text/text_145d01210.h"
#include "americas/src/sub_story/game/peds/peds_145d01270.h"
#include "americas/src/sub_story/game/text/text_145d012d0.h"
#include "americas/src/sub_story/game/text/text_145d01330.h"
#include "americas/src/sub_story/game/text/text_145d01390.h"
#include "americas/src/sub_story/game/text/text_145d013f0.h"
#include "americas/src/sub_story/game/text/text_145d01450.h"
#include "americas/src/sub_story/game/text/text_145d014b0.h"
#include "americas/src/sub_story/game/text/text_145d01510.h"
#include "americas/src/sub_story/game/text/text_145d01570.h"
#include "americas/src/sub_story/game/text/text_145d015d0.h"
#include "americas/src/sub_story/game/text/text_145d01630.h"
#include "americas/src/sub_story/game/text/text_145d01690.h"
#include "americas/src/sub_story/game/text/text_145d016f0.h"
#include "americas/src/sub_story/game/text/text_145d01750.h"
#include "americas/src/sub_story/game/text/text_145d017b0.h"
#include "americas/src/sub_story/game/text/text_145d01810.h"
#include "americas/src/sub_story/game/text/text_145d01870.h"
#include "americas/src/sub_story/game/text/text_145d018d0.h"
#include "americas/src/sub_story/game/text/text_145d01930.h"
#include "americas/src/sub_story/game/text/text_145d01990.h"
#include "americas/src/sub_story/game/text/text_145d019f0.h"
#include "americas/src/sub_story/game/text/text_145d01a50.h"
#include "americas/src/sub_story/game/text/text_145d01ab0.h"
#include "americas/src/sub_story/game/text/text_145d01b10.h"
#include "americas/src/sub_story/game/text/text_145d01b80.h"
#include "americas/src/sub_story/game/text/text_145d01be0.h"
#include "americas/src/sub_story/game/text/text_145d01c40.h"
#include "americas/src/sub_story/game/text/text_145d01ca0.h"
#include "americas/src/sub_story/game/text/text_145d01d00.h"
#include "americas/src/sub_story/game/text/text_145d01db0.h"
#include "americas/src/sub_story/game/text/text_145d01e60.h"
#include "americas/src/sub_story/game/text/text_145d01ec0.h"
#include "americas/src/sub_story/game/text/text_145d01f20.h"
#include "americas/src/sub_story/game/text/text_145d01f80.h"
#include "americas/src/sub_story/game/text/text_145d01fe0.h"
#include "americas/src/sub_story/game/text/text_145d02040.h"
#include "americas/src/sub_story/game/text/text_145d020a0.h"
#include "americas/src/sub_story/game/text/text_145d02100.h"
#include "americas/src/sub_story/game/text/text_145d021b0.h"
#include "americas/src/sub_story/game/peds/peds_145d02210.h"
#include "americas/src/sub_story/game/peds/peds_145d02270.h"
#include "americas/src/sub_story/game/peds/peds_145d022d0.h"
#include "americas/src/sub_story/game/peds/peds_145d02330.h"
#include "americas/src/sub_story/game/peds/peds_145d02390.h"
#include "americas/src/sub_story/game/peds/peds_145d023f0.h"
#include "americas/src/sub_story/game/peds/peds_145d02450.h"
#include "americas/src/sub_story/game/peds/peds_145d024b0.h"
#include "americas/src/sub_story/game/peds/peds_145d02510.h"
#include "americas/src/sub_story/game/peds/peds_145d02570.h"
#include "americas/src/sub_story/game/peds/peds_145d025d0.h"
#include "americas/src/sub_story/game/peds/peds_145d02630.h"
#include "americas/src/sub_story/game/peds/peds_145d02690.h"
#include "americas/src/sub_story/game/peds/peds_145d026f0.h"
#include "americas/src/sub_story/game/peds/peds_145d02750.h"
#include "americas/src/sub_story/game/peds/peds_145d027b0.h"
#include "americas/src/sub_story/game/peds/peds_145d02810.h"
#include "americas/src/sub_story/game/peds/peds_145d02880.h"
#include "americas/src/sub_story/game/renderer/renderer_145d028e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02940.h"
#include "americas/src/sub_story/game/renderer/renderer_145d029a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d02fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03000.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d030c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03120.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03180.h"
#include "americas/src/sub_story/game/renderer/renderer_145d031e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03240.h"
#include "americas/src/sub_story/game/renderer/renderer_145d032a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03300.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03360.h"
#include "americas/src/sub_story/game/renderer/renderer_145d033c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03480.h"
#include "americas/src/sub_story/game/renderer/renderer_145d034e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d03540.h"
#include "americas/src/sub_story/game/scene/scene_145d035a0.h"
#include "americas/src/sub_story/game/scene/scene_145d03600.h"
#include "americas/src/sub_story/game/scene/scene_145d03660.h"
#include "americas/src/sub_story/game/scene/scene_145d036c0.h"
#include "americas/src/sub_story/game/scene/scene_145d03720.h"
#include "americas/src/sub_story/game/scene/scene_145d03780.h"
#include "americas/src/sub_story/game/scene/scene_145d037e0.h"
#include "americas/src/sub_story/game/scene/scene_145d03840.h"
#include "americas/src/sub_story/game/scene/scene_145d038a0.h"
#include "americas/src/sub_story/game/scene/scene_145d03900.h"
#include "americas/src/sub_story/game/scene/scene_145d03960.h"
#include "americas/src/sub_story/game/scene/scene_145d039c0.h"
#include "americas/src/sub_story/game/scene/scene_145d03a20.h"
#include "americas/src/sub_story/game/scene/scene_145d03a80.h"
#include "americas/src/sub_story/game/scene/scene_145d03ae0.h"
#include "americas/src/sub_story/game/scene/scene_145d03b40.h"
#include "americas/src/sub_story/game/scene/scene_145d03ba0.h"
#include "americas/src/sub_story/game/scene/scene_145d03c00.h"
#include "americas/src/sub_story/game/scene/scene_145d03c60.h"
#include "americas/src/sub_story/game/scene/scene_145d03cc0.h"
#include "americas/src/sub_story/game/scene/scene_145d03d20.h"
#include "americas/src/sub_story/game/scene/scene_145d03d80.h"
#include "americas/src/sub_story/game/scene/scene_145d03de0.h"
#include "americas/src/sub_story/game/scene/scene_145d03e40.h"
#include "americas/src/sub_story/game/scene/scene_145d03ea0.h"
#include "americas/src/sub_story/game/scene/scene_145d03f00.h"
#include "americas/src/sub_story/game/scene/scene_145d03f60.h"
#include "americas/src/sub_story/game/scene/scene_145d03fc0.h"
#include "americas/src/sub_story/game/scene/scene_145d04020.h"
#include "americas/src/sub_story/game/scene/scene_145d04080.h"
#include "americas/src/sub_story/game/scene/scene_145d040e0.h"
#include "americas/src/sub_story/game/scene/scene_145d04140.h"
#include "americas/src/sub_story/game/scene/scene_145d041a0.h"
#include "americas/src/sub_story/game/scene/scene_145d04200.h"
#include "americas/src/sub_story/game/scene/scene_145d04260.h"
#include "americas/src/sub_story/game/scene/scene_145d042c0.h"
#include "americas/src/sub_story/game/scene/scene_145d04320.h"
#include "americas/src/sub_story/game/scene/scene_145d04380.h"
#include "americas/src/sub_story/game/scene/scene_145d043e0.h"
#include "americas/src/sub_story/game/scene/scene_145d04440.h"
#include "americas/src/sub_story/game/scene/scene_145d044a0.h"
#include "americas/src/sub_story/game/scene/scene_145d04500.h"
#include "americas/src/sub_story/game/scene/scene_145d04560.h"
#include "americas/src/sub_story/game/audio/audio_145d045c0.h"
#include "americas/src/sub_story/game/scene/scene_145d04620.h"
#include "americas/src/sub_story/game/scene/scene_145d04680.h"
#include "americas/src/sub_story/game/audio/audio_145d046e0.h"
#include "americas/src/sub_story/game/scene/scene_145d04740.h"
#include "americas/src/sub_story/game/scene/scene_145d047a0.h"
#include "americas/src/sub_story/game/scene/scene_145d04800.h"
#include "americas/src/sub_story/game/scene/scene_145d04860.h"
#include "americas/src/sub_story/game/scene/scene_145d048c0.h"
#include "americas/src/sub_story/game/audio/audio_145d04920.h"
#include "americas/src/sub_story/game/audio/audio_145d04980.h"
#include "americas/src/sub_story/game/audio/audio_145d049e0.h"
#include "americas/src/sub_story/game/scene/scene_145d04a40.h"
#include "americas/src/sub_story/game/scene/scene_145d04aa0.h"
#include "americas/src/sub_story/game/scene/scene_145d04b00.h"
#include "americas/src/sub_story/game/scene/scene_145d04b60.h"
#include "americas/src/sub_story/game/scene/scene_145d04bc0.h"
#include "americas/src/sub_story/game/scene/scene_145d04c20.h"
#include "americas/src/sub_story/game/scene/scene_145d04c80.h"
#include "americas/src/sub_story/game/scene/scene_145d04ce0.h"
#include "americas/src/sub_story/game/scene/scene_145d04d40.h"
#include "americas/src/sub_story/game/scene/scene_145d04da0.h"
#include "americas/src/sub_story/game/scene/scene_145d04e00.h"
#include "americas/src/sub_story/game/scene/scene_145d04e60.h"
#include "americas/src/sub_story/game/peds/peds_145d04ec0.h"
#include "americas/src/sub_story/game/peds/peds_145d04f20.h"
#include "americas/src/sub_story/game/peds/peds_145d04f80.h"
#include "americas/src/sub_story/game/peds/peds_145d04fe0.h"
#include "americas/src/sub_story/game/peds/peds_145d05040.h"
#include "americas/src/sub_story/game/peds/peds_145d050a0.h"
#include "americas/src/sub_story/game/audio/audio_145d05100.h"
#include "americas/src/sub_story/game/peds/peds_145d05160.h"
#include "americas/src/sub_story/game/peds/peds_145d051c0.h"
#include "americas/src/sub_story/game/peds/peds_145d05220.h"
#include "americas/src/sub_story/game/audio/audio_145d05280.h"
#include "americas/src/sub_story/game/audio/audio_145d052e0.h"
#include "americas/src/sub_story/game/peds/peds_145d05340.h"
#include "americas/src/sub_story/game/peds/peds_145d053a0.h"
#include "americas/src/sub_story/game/peds/peds_145d05400.h"
#include "americas/src/sub_story/game/peds/peds_145d05460.h"
#include "americas/src/sub_story/game/peds/peds_145d054c0.h"
#include "americas/src/sub_story/game/peds/peds_145d05520.h"
#include "americas/src/sub_story/game/peds/peds_145d05580.h"
#include "americas/src/sub_story/game/peds/peds_145d055e0.h"
#include "americas/src/sub_story/game/peds/peds_145d05640.h"
#include "americas/src/sub_story/game/peds/peds_145d056a0.h"
#include "americas/src/sub_story/game/audio/audio_145d05700.h"
#include "americas/src/sub_story/game/peds/peds_145d05760.h"
#include "americas/src/sub_story/game/peds/peds_145d057c0.h"
#include "americas/src/sub_story/game/peds/peds_145d05820.h"
#include "americas/src/sub_story/game/peds/peds_145d05880.h"
#include "americas/src/sub_story/game/audio/audio_145d058e0.h"
#include "americas/src/sub_story/game/peds/peds_145d05940.h"
#include "americas/src/sub_story/game/peds/peds_145d059a0.h"
#include "americas/src/sub_story/game/peds/peds_145d05a00.h"
#include "americas/src/sub_story/game/peds/peds_145d05a60.h"
#include "americas/src/sub_story/game/peds/peds_145d05ac0.h"
#include "americas/src/sub_story/game/peds/peds_145d05b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145d05b80.h"
#include "americas/src/sub_story/game/peds/peds_145d05c40.h"
#include "americas/src/sub_story/game/peds/peds_145d05ca0.h"
#include "americas/src/sub_story/game/peds/peds_145d05d00.h"
#include "americas/src/sub_story/game/peds/peds_145d05d60.h"
#include "americas/src/sub_story/game/peds/peds_145d05dc0.h"
#include "americas/src/sub_story/game/peds/peds_145d05e20.h"
#include "americas/src/sub_story/game/peds/peds_145d05e80.h"
#include "americas/src/sub_story/game/peds/peds_145d05ee0.h"
#include "americas/src/sub_story/game/peds/peds_145d05f40.h"
#include "americas/src/sub_story/game/peds/peds_145d05fa0.h"
#include "americas/src/sub_story/game/peds/peds_145d06000.h"
#include "americas/src/sub_story/game/peds/peds_145d06060.h"
#include "americas/src/sub_story/game/peds/peds_145d060c0.h"
#include "americas/src/sub_story/game/peds/peds_145d06120.h"
#include "americas/src/sub_story/game/peds/peds_145d06180.h"
#include "americas/src/sub_story/game/peds/peds_145d061e0.h"
#include "americas/src/sub_story/game/peds/peds_145d06250.h"
#include "americas/src/sub_story/game/peds/peds_145d062b0.h"
#include "americas/src/sub_story/game/peds/peds_145d06310.h"
#include "americas/src/sub_story/game/peds/peds_145d06370.h"
#include "americas/src/sub_story/game/peds/peds_145d063d0.h"
#include "americas/src/sub_story/game/peds/peds_145d06430.h"
#include "americas/src/sub_story/game/peds/peds_145d06490.h"
#include "americas/src/sub_story/game/peds/peds_145d064f0.h"
#include "americas/src/sub_story/game/peds/peds_145d06550.h"
#include "americas/src/sub_story/game/peds/peds_145d065b0.h"
#include "americas/src/sub_story/game/peds/peds_145d065c0.h"
#include "americas/src/sub_story/game/peds/peds_145d06620.h"
#include "americas/src/sub_story/game/peds/peds_145d06680.h"
#include "americas/src/sub_story/game/peds/peds_145d066e0.h"
#include "americas/src/sub_story/game/peds/peds_145d06740.h"
#include "americas/src/sub_story/game/peds/peds_145d067a0.h"
#include "americas/src/sub_story/game/peds/peds_145d067b0.h"
#include "americas/src/sub_story/game/peds/peds_145d06820.h"
#include "americas/src/sub_story/game/peds/peds_145d06830.h"
#include "americas/src/sub_story/game/peds/peds_145d06840.h"
#include "americas/src/sub_story/game/peds/peds_145d06850.h"
#include "americas/src/sub_story/game/peds/peds_145d068b0.h"
#include "americas/src/sub_story/game/peds/peds_145d06910.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06970.h"
#include "americas/src/sub_story/game/frontend/frontend_145d069d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d069e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06a10.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06a20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06a80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06b50.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06bb0.h"
#include "americas/src/sub_story/game/task/ai_145d06c10.h"
#include "americas/src/sub_story/game/task/ai_145d06c20.h"
#include "americas/src/sub_story/game/task/ai_145d06c30.h"
#include "americas/src/sub_story/game/task/ai_145d06c90.h"
#include "americas/src/sub_story/game/task/ai_145d06cf0.h"
#include "americas/src/sub_story/game/task/ai_145d06d50.h"
#include "americas/src/sub_story/game/task/ai_145d06db0.h"
#include "americas/src/sub_story/game/task/ai_145d06e10.h"
#include "americas/src/sub_story/game/task/ai_145d06e70.h"
#include "americas/src/sub_story/game/task/ai_145d06ed0.h"
#include "americas/src/sub_story/game/task/ai_145d06f30.h"
#include "americas/src/sub_story/game/task/ai_145d06f90.h"
#include "americas/src/sub_story/game/task/ai_145d06ff0.h"
#include "americas/src/sub_story/game/task/ai_145d07050.h"
#include "americas/src/sub_story/game/task/ai_145d07060.h"
#include "americas/src/sub_story/game/task/ai_145d07090.h"
#include "americas/src/sub_story/game/task/ai_145d070b0.h"
#include "americas/src/sub_story/game/task/ai_145d070c0.h"
#include "americas/src/sub_story/game/task/ai_145d070d0.h"
#include "americas/src/sub_story/game/task/ai_145d070e0.h"
#include "americas/src/sub_story/game/task/ai_145d070f0.h"
#include "americas/src/sub_story/game/task/ai_145d07110.h"
#include "americas/src/sub_story/game/task/ai_145d07160.h"
#include "americas/src/sub_story/game/task/ai_145d071d0.h"
#include "americas/src/sub_story/game/task/ai_145d071e0.h"
#include "americas/src/sub_story/game/task/ai_145d071f0.h"
#include "americas/src/sub_story/game/task/ai_145d07200.h"
#include "americas/src/sub_story/game/task/ai_145d07250.h"
#include "americas/src/sub_story/game/task/ai_145d07270.h"
#include "americas/src/sub_story/game/network/network_145dc3f90.h"
#include "americas/src/sub_story/game/animation/animation_145f06290.h"

void sub_141e297a0(void)
{
    struct s_141e297a0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v14, v21, v22, v24, v26;
    int32_t v6, v7, v18, v19;
    uint64_t v9, v10, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58,
        v60, v62, v64, v66, v68, v69;
    void *v11, *v13, *v16, *v17;
    uint16_t v12, v15, v20, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51,
        v53, v55, v57, v59, v61, v63, v65, v67;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    *(uint16_u *)&g_147c2a7dc = 20;
    *(uint16_u *)&g_147c2a7e4 = 20;
    *(uint16_u *)&g_147c2a7ec = 30;
    *(uint16_u *)&g_147c2a7b4 = *(uint16_u *)&g_147c2a7b0;
    *(uint16_u *)&g_147c2a7a4 = *(uint32_u *)&g_147c2a7a0 << 1;
    *(uint16_u *)&g_147c2a79c = 8;
    v2 = v1->f0xc_32;
    v3 = *(uint32_u *)(*(uint64_u *)&g_1499ab0a0 + 12);
    v4 = *(uint32_u *)(*(uint64_u *)&g_1499ab140 + 12);
    v5 = v4 > v2 ? v4 : v2;
    v6 = v5 <= v3 ? v3 : v5;
    v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14554c5b0)((uint8_t)v4);
    v8 = v6 >= v7 ? v7 : v6;
    v9 = (int64_t)(int32_t)v8 << 3;
    local_48 = v9;
    local_4c = (uint16_t)v8;
    v10 = 0;
    do {
        v11 = ((char *)((void *)g_147c2a552)) + v10;
        v12 = *(uint16_u *)v11;
        v13 = ((char *)((void *)g_147c2a548)) + v10;
        if (v8 <= v12) {
            v14 = v12;
        } else {
            v15 = *(uint16_u *)(g_147c2a550 + v10);
            v16 = *(ptr_u *)v13;
            v17 = (void *)sub_144d9c140(8, v9);
            memcpy(v17, v16, (uint32_t)v15 << 3);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint16_u *)v11 = v8;
            *(ptr_u *)v13 = v17;
            v14 = (uint16_t)v8;
        }
        if (v8 > v14) {
            sub_1456e7c60(((struct s_140123730_33 *)(v13)), v8, *(uint16_u *)(g_147c2a550 + v10));
        }
        *(uint16_u *)(g_147c2a550 + v10) = v8;
        v10 = v10 + 16;
    } while (v10 != 304);
    v18 = *(uint32_u *)(*(uint64_u *)&g_14a4b9c48 + 12);
    v19 = (uint32_t)sub_145553500();
    v20 = *(uint16_u *)&g_147c2a682;
    v21 = v18 < v19 ? v18 : v19;
    if (v21 <= v20) {
        v22 = v20;
    } else {
        sub_1456e7c60(((struct s_140123730_33 *)(&g_147c2a678)), v21, *(uint16_u *)&g_147c2a680);
        v22 = *(uint16_u *)&g_147c2a682;
    }
    if (v21 > v22) {
        sub_1456e7c60(((struct s_140123730_33 *)(&g_147c2a678)), v21, *(uint16_u *)&g_147c2a680);
    }
    *(uint16_u *)&g_147c2a680 = v21;
    v23 = *(uint16_u *)&g_147c2a692;
    if (v21 <= v23) {
        v24 = v23;
    } else {
        sub_1456e7c60(((struct s_140123730_33 *)(&g_147c2a688)), v21, *(uint16_u *)&g_147c2a690);
        v24 = *(uint16_u *)&g_147c2a692;
    }
    if (v21 > v24) {
        sub_1456e7c60(((struct s_140123730_33 *)(&g_147c2a688)), v21, *(uint16_u *)&g_147c2a690);
    }
    *(uint16_u *)&g_147c2a690 = v21;
    v25 = *(uint16_u *)&g_147c2a6a2;
    if (v21 <= v25) {
        v26 = v25;
    } else {
        sub_1456e7c60(((struct s_140123730_33 *)(&g_147c2a698)), v21, *(uint16_u *)&g_147c2a6a0);
        v26 = *(uint16_u *)&g_147c2a6a2;
    }
    if (v21 > v26) {
        sub_1456e7c60(((struct s_140123730_33 *)(&g_147c2a698)), v21, *(uint16_u *)&g_147c2a6a0);
    }
    *(uint16_u *)&g_147c2a6a0 = v21;
    v27 = *(uint16_u *)g_147c2a550;
    if (v27 != 0) {
        v28 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)g_147c2a548 + (v28 << 3)) = 0;
            v28 = v28 + 1;
        } while (v27 != v28);
    }
    v29 = *(uint16_u *)&g_147c2a560;
    if (v29 != 0) {
        v30 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a558 + (v30 << 3)) = 0;
            v30 = v30 + 1;
        } while (v29 != v30);
    }
    v31 = *(uint16_u *)&g_147c2a570;
    if (v31 != 0) {
        v32 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a568 + (v32 << 3)) = 0;
            v32 = v32 + 1;
        } while (v31 != v32);
    }
    v33 = *(uint16_u *)&g_147c2a580;
    if (v33 != 0) {
        v34 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a578 + (v34 << 3)) = 0;
            v34 = v34 + 1;
        } while (v33 != v34);
    }
    v35 = *(uint16_u *)&g_147c2a590;
    if (v35 != 0) {
        v36 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a588 + (v36 << 3)) = 0;
            v36 = v36 + 1;
        } while (v35 != v36);
    }
    v37 = *(uint16_u *)&g_147c2a5a0;
    if (v37 != 0) {
        v38 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a598 + (v38 << 3)) = 0;
            v38 = v38 + 1;
        } while (v37 != v38);
    }
    v39 = *(uint16_u *)&g_147c2a5b0;
    if (v39 != 0) {
        v40 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a5a8 + (v40 << 3)) = 0;
            v40 = v40 + 1;
        } while (v39 != v40);
    }
    v41 = *(uint16_u *)&g_147c2a5c0;
    if (v41 != 0) {
        v42 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a5b8 + (v42 << 3)) = 0;
            v42 = v42 + 1;
        } while (v41 != v42);
    }
    v43 = *(uint16_u *)&g_147c2a5d0;
    if (v43 != 0) {
        v44 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a5c8 + (v44 << 3)) = 0;
            v44 = v44 + 1;
        } while (v43 != v44);
    }
    v45 = *(uint16_u *)&g_147c2a5e0;
    if (v45 != 0) {
        v46 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a5d8 + (v46 << 3)) = 0;
            v46 = v46 + 1;
        } while (v45 != v46);
    }
    v47 = *(uint16_u *)&g_147c2a5f0;
    if (v47 != 0) {
        v48 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a5e8 + (v48 << 3)) = 0;
            v48 = v48 + 1;
        } while (v47 != v48);
    }
    v49 = *(uint16_u *)&g_147c2a600;
    if (v49 != 0) {
        v50 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a5f8 + (v50 << 3)) = 0;
            v50 = v50 + 1;
        } while (v49 != v50);
    }
    v51 = *(uint16_u *)&g_147c2a610;
    if (v51 != 0) {
        v52 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a608 + (v52 << 3)) = 0;
            v52 = v52 + 1;
        } while (v51 != v52);
    }
    v53 = *(uint16_u *)&g_147c2a620;
    if (v53 != 0) {
        v54 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a618 + (v54 << 3)) = 0;
            v54 = v54 + 1;
        } while (v53 != v54);
    }
    v55 = *(uint16_u *)&g_147c2a630;
    if (v55 != 0) {
        v56 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a628 + (v56 << 3)) = 0;
            v56 = v56 + 1;
        } while (v55 != v56);
    }
    v57 = *(uint16_u *)&g_147c2a640;
    if (v57 != 0) {
        v58 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a638 + (v58 << 3)) = 0;
            v58 = v58 + 1;
        } while (v57 != v58);
    }
    v59 = *(uint16_u *)&g_147c2a650;
    if (v59 != 0) {
        v60 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a648 + (v60 << 3)) = 0;
            v60 = v60 + 1;
        } while (v59 != v60);
    }
    v61 = *(uint16_u *)&g_147c2a660;
    if (v61 != 0) {
        v62 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a658 + (v62 << 3)) = 0;
            v62 = v62 + 1;
        } while (v61 != v62);
    }
    v63 = *(uint16_u *)&g_147c2a670;
    if (v63 != 0) {
        v64 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a668 + (v64 << 3)) = 0;
            v64 = v64 + 1;
        } while (v63 != v64);
    }
    v65 = *(uint16_u *)&g_147c2a680;
    if (v65 != 0) {
        v66 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a678 + (v66 << 3)) = 0;
            v66 = v66 + 1;
        } while (v65 != v66);
    }
    v67 = *(uint16_u *)&g_147c2a690;
    if (v67 != 0) {
        v68 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a688 + (v68 << 3)) = 0;
            v68 = v68 + 1;
        } while (v67 != v68);
    }
    if ((uint16_t)v21 != 0) {
        v69 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c2a698 + (v69 << 3)) = 0;
            v69 = v69 + 1;
        } while ((uint16_t)v21 != v69);
    }
    *(v256_u *)&g_147c2a6b4 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147c2a6e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c2a6a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c2a6ec = v256(0, 0, 0, 0);
    return;
}

struct class_1465294b0 *class_1465294b0::ctor()
{
    struct class_1465294b0 *self = this;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v14;
    void *v3, *v10;
    uint16_t v4, v11;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xdcba70db, &g_149265394, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_1465294b0_vtbl *)((void *)&g_1465294b0));
    self->f0x480_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1160) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1256) = 0;
    self->f0x4f8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1360) = 0;
    self->f0x560_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1464) = 0;
    self->f0x5c8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1568) = 0;
    self->f0x630_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1672) = 0;
    self->f0x698_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1776) = v256(0, 0, 0, 0);
    self->f0x710_64 = (uint64_t)self + 1816;
    self->f0x708_32 = 8;
    self->f0x738_64 = 0;
    self->f0x740_32 = 0;
    self->f0x748_16 = 0;
    self->f0x74a_16 = 0;
    self->f0x74c_16 = 0;
    self->f0x74e_16 = 64;
    v1 = sub_144d9c140(8, 0x2a00);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x2a90);
    v4 = self->f0x742_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x738_64 = v1;
    self->f0x740_32 = 0x400040;
    memset(((char *)((void *)self)) + 1872, 0, 276);
    self->f0x868_16 = 0;
    self->f0x86a_16 = 0;
    self->f0x86c_16 = 0;
    self->f0x86e_16 = 64;
    v8 = sub_144d9c140(8, 0x2a00);
    v9 = 144;
    do {
        if (v8 != 0) {
            v10 = (void *)(v8 + v9);
            *(uint128_u *)v10 = 0;
            *(uint64_u *)(((char *)(v10)) + 16) = 0;
        }
        v9 = v9 + 168;
    } while (v9 != 0x2a90);
    v11 = self->f0x862_16;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 168;
        v13 = 0;
        for (;;) {
            v14 = *(uint64_u *)(v13 + 160);
            if (v14 != 0) {
                ((fn_t)v14)((v13 + 15) & 0xfffffffffffffff0);
            }
            v13 = v13 + 168;
            if (v12 == v13) break;
        }
    }
    self->f0x858_64 = v8;
    self->f0x860_32 = 0x400040;
    memset(((char *)((void *)self)) + 2160, 0, 264);
    self->f0x770_64 = (uint64_t)&self->f0x738_64;
    self->f0x780_64 = (uint64_t)&self->f0x738_64;
    self->f0x890_64 = (uint64_t)&self->f0x858_64;
    self->f0x8a0_64 = (uint64_t)&self->f0x858_64;
    sub_145a88fd0(self);
    return self;
}

int32_t sub_141e29ff0(void *a1)
{
    uint64_t v1, v7, v10, v11, v12, v18, v19, v23, v24, v26, v33, v37;
    struct s_141e29ff0_32 *v2;
    int32_t v3, v9, v17;
    void *v4, *v13, *v16, *v22, *v25, *v30;
    int64_t v5, v29, v31;
    uint32_t v6, v8, v15, v32, v34;
    struct s_141e29ff0_34 *v14;
    struct s_141e29ff0_35 *v20, *v21;
    struct s_141e29ff0_36 *v27;
    v256_t v28;
    struct s_141e29ff0_33 *v35, *v36;
    uint8_t local_79;
    uint8_t local_78[24];
    uint8_t local_58[24];

    sub_145b25370(((struct s_140107cf0_0 *)(local_58)));
    *(uint8_t *)&local_78[23] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    v1 = sub_145b25310(a1, ((uint64_t)(local_78)));
    v2 = (struct s_141e29ff0_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 != 0) {
        local_79 = v1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147be0230)));
        v3 = *(uint32_u *)&local_78[8];
        if (v3 >= 1) {
            v4 = *(ptr_u *)local_78;
            v5 = 0;
            do {
                v2 = ((struct s_141e29ff0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v2 == NULL) goto continue_141e2a05e;
                for (;;) {
                    v6 = *(uint32_u *)&g_147be0258;
                    if (v6 != 0) {
                        v7 = v6;
                        v8 = v6;
                    } else {
                        v9 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_147be0258 = v9;
                        *(uint64_u *)&g_147be0250 = sub_144f97130(v9 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v9 << 3);
                        if (v9 != 0) {
                            v10 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_147be0250 + (v10 << 3)) = 0;
                                v10 = v10 + 1;
                            } while ((uint32_t)v9 != v10);
                        }
                        *(uint8_t *)&g_147be0267 = 1;
                        v7 = (uint32_t)v9;
                        v8 = v9;
                    }
                    v11 = v2->f0x0_64;
                    v12 = v11 % v7;
                    v13 = *(ptr_u *)&g_147be0250;
                    v14 = ((struct s_141e29ff0_34 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3))));
                    for (;;) {
                        if (v14 == NULL) {
                            v15 = *(uint32_u *)&g_147be0260 + 1;
                            *(uint32_u *)&g_147be0260 = v15;
                            if (v15 != v8 || *(uint8_t *)&g_147be0267 == 0) {
                                v16 = v13;
                            } else {
                                v17 = (uint32_t)sub_1400f6200(v8);
                                v18 = (uint64_t)(uint32_t)v17 << 3;
                                v16 = (void *)sub_144f97130(v17 < 0 ? 0xffffffffffffffff : v18);
                                memset(v16, 0, v18);
                                if (v8 != 0) {
                                    v19 = 0;
                                    do {
                                        v20 = ((struct s_141e29ff0_35 *)(*(ptr_u *)(((char *)(v13)) + (v19 << 3))));
                                        while (v20 != NULL) {
                                            v21 = (struct s_141e29ff0_35 *)v20->f0x40_64;
                                            v22 = ((char *)(v16)) + ((v20->f0x0_64 % (uint32_t)v17) << 3);
                                            v20->f0x40_64 = *(uint64_u *)v22;
                                            *(ptr_u *)v22 = v20;
                                            v20 = v21;
                                        }
                                        v19 = v19 + 1;
                                    } while (v19 != v8);
                                }
                                *(uint32_u *)&g_147be0258 = v17;
                                if (v13 == NULL) {
                                    v23 = (uint32_t)v17;
                                } else {
                                    sub_144d9c130(((uint64_t)(v13)));
                                    v23 = *(uint32_u *)&g_147be0258;
                                }
                                *(ptr_u *)&g_147be0250 = v16;
                                v12 = v2->f0x0_64 % v23;
                            }
                            v24 = (uint64_t)(uint32_t)v12 << 3;
                            v25 = ((char *)(v16)) + v24;
                            v26 = *(uint64_u *)v25;
                            v27 = (struct s_141e29ff0_36 *)sub_144f97130(80);
                            if (v27 != NULL) {
                                v27->f0x0_64 = v2->f0x0_64;
                                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)((void *)v27)) + 32) = v256(0, 0, 0, 0);
                                v27->f0x40_64 = v26;
                            }
                            *(ptr_u *)v25 = v27;
                            v14 = ((struct s_141e29ff0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147be0250 + v24)));
                            break;
                        }
                        if (v11 == v14->f0x0_64) break;
                        v14 = (struct s_141e29ff0_34 *)v14->f0x40_64;
                    }
                    v28 = *(v256_u *)(((char *)((void *)v2)) + 16);
                    *(v256_u *)(((char *)((void *)v14)) + 32) = *(v256_u *)(((char *)((void *)v2)) + 32);
                    *(v256_u *)(((char *)((void *)v14)) + 16) = v28;
                    v2 = (struct s_141e29ff0_32 *)v2->f0x40_64;
                    if (v2 != NULL) continue;
                    v29 = *(int32_u *)&local_78[8];
                    v30 = *(ptr_u *)local_78;
                    v31 = (int32_t)v5;
                    for (;;) {
                        v5 = v31 + 1;
                        if (v5 >= v29) goto break_b5;
                        v2 = ((struct s_141e29ff0_32 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3) + 8)));
                        if (v2 != NULL) break;
                        v31 = v5;
                    }
                }
            continue_141e2a05e:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    break_b5:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be0230)));
        v2 = (struct s_141e29ff0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_79);
    }
    v32 = *(uint32_u *)&local_78[8];
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = ((struct s_141e29ff0_33 *)(*(ptr_u *)(*(uint64_u *)local_78 + (v33 << 3))));
            if (v35 == NULL) goto continue_b11;
            do {
                v36 = (struct s_141e29ff0_33 *)v35->f0x40_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 80);
                v35 = v36;
            } while (v35 != NULL);
            v34 = *(uint32_u *)&local_78[8];
        continue_b11:
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    v37 = *(uint64_u *)local_78;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return (uint64_t)v2;
}

void sub_141e2a2c0(void *a1, struct s_141e2a2c0_1 *a2, void *a3, void *a4)
{
    struct s_141e2a2c0_32 *v1, *v8;
    uint32_t v2, v9, v11, v13, v15;
    uint64_t v3, v4, v5, v6, v7, v10, v12;
    bool v14;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = (struct s_141e2a2c0_32 *)sub_141898770(0, 328);
    if (v1 != NULL) {
        ((struct class_14655d430 *)((struct class_14655d430 *)v1))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (a2 == NULL || a2->f0x0_32 != 1) {
            if ((uint8_t)sub_143ec4240(((struct s_143ec4240_0 *)(v1)), *(uint32_u *)a3, *(uint64_u *)a4) == 0) {
                v2 = v1->f0x110_32;
                v3 = VCALL(v1, 7)(v1);
                VCALL(v1, 8)(v1,   &v4);
                local_40 = v2;
                local_48 = v3;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v1, a2) != 0) {
                    local_38 = 0;
                    sub_141897a40(0);
                    local_38 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_38, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = v1;
                        v1 = NULL;
                        *(ptr_u *)a1 = v1;
                        sub_141897a40(((struct s_140201750_32 *)(v8))); return;
                    }
                    v8 = NULL;
                    *(ptr_u *)a1 = v1;
                    sub_141897a40(((struct s_140201750_32 *)(v8))); return;
                }
                v9 = v1->f0x110_32;
                v10 = VCALL(v1, 7)(v1);
                VCALL(v1, 8)(v1,   &v4);
                local_40 = v9;
                local_48 = v10;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
            if (a2 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = VCALL(v1, 7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (a2->f0x0_32 != 2) {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a2, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = v1;
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        sub_141897a40(((struct s_140201750_32 *)(v8))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v1 = NULL;
    v8 = NULL;
    *(ptr_u *)a1 = v1;
    sub_141897a40(((struct s_140201750_32 *)(v8))); return;
}

void sub_141e2a560(void)
{
    uint128_t v1, v2, v3, v4, v12;
    uint64_t v5;
    v256_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16;
    struct s_141e2a560_32 *v17;
    uint8_t local_480[37];
    uint8_t local_458[1024];

    *(uint16_u *)&g_1491653e0 = (uint16_t)sub_1408e8930(0xd06d7ea1, 0);
    *(uint16_u *)&g_1491653e2 = (uint16_t)sub_1408e8930(0x19a77395, 0);
    *(uint16_u *)&g_1491653e4 = (uint16_t)sub_1408e8930(0x7123facc, 0);
    *(uint16_u *)&g_1491653e6 = (uint16_t)sub_1408e8930(0x6d1225c7, 0);
    *(uint16_u *)&g_1491653e8 = (uint16_t)sub_1408e8930(0xeeb941a2, 0);
    *(uint16_u *)&g_1491653ea = (uint16_t)sub_1408e8930(0x4cbf883f, 0);
    *(uint16_u *)&g_1491653ec = (uint16_t)sub_1408e8930(0x4bd321c1, 0);
    *(uint16_u *)&g_1491653ee = (uint16_t)sub_1408e8930(0x91def240, 0);
    *(uint16_u *)&g_1491653f0 = (uint16_t)sub_1408e8930(0x8ea209f6, 0);
    *(uint16_u *)&g_1491653f2 = (uint16_t)sub_1408e8930(0x142f7f87, 3);
    memset(local_458, 0, 1024);
    *(ptr_u *)local_480 = local_458;
    *(uint64_u *)&local_480[8] = 1024;
    *(uint128_u *)&local_480[16] = 0;
    *(uint64_u *)&local_480[29] = 0;
    *(uint64_u *)&g_149165418 = ((uint64_u)(sub_140ad0ad0(256, 4, 0, ((struct s_14006dc20_1 *)(local_480)), 8, 0, 39, 0, 0)));
    v1 = u128(0x1, 0x0);
    v2 = u128(0x3, 0x2);
    v3 = u128(0x5, 0x4);
    v4 = u128(0x7, 0x6);
    v5 = 0;
    do {
        v6 = concat256_128(v2, v1);
        v7 = concat256_128(v4, v3);
        v8 = v_add64x4(v_shl64x4(v6, 16), v6);
        v9 = v_add64x4(v6, v256(0x8, 0x8, 0x8, 0x8));
        v10 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff))), v_truncsats32to16x8(v_slt64x4(xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff))));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
        v13 = v_add64x4(v_shl64x4(v7, 16), v7);
        v14 = v_add64x4(v7, v256(0x8, 0x8, 0x8, 0x8));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
        v16 = v_add32x8(v_shuffle32x8(concat256_128(trunc128_256(v13), trunc128_256(v8)), v_shuffle128x2(v8, v13, 1, 3), 0, 2, 8, 10, 4, 6, 12, 14), v256(0x1000000010000, 0x1000000010000, 0x1000000010000, 0x1000000010000));
        __unknown("unlifted vpmaskmovd mem=rw",   &g_149165420,   v5,   trunc128_256(v15),   trunc128_256(v16),   extract128_256(v15, 128),   extract128_256(v16, 128));
        v1 = trunc128_256(v9);
        v2 = extract128_256(v9, 128);
        v3 = trunc128_256(v14);
        v4 = extract128_256(v14, 128);
        v5 = v5 + 32;
    } while (v5 != 1024);
    v17 = ((struct s_141e2a560_32 *)(*(ptr_u *)&g_14a92da38));
    *(uint32_u *)&g_14916581c = 0xffffffff;
    *(uint32_u *)&g_149165324 = 0;
    *(uint32_u *)&g_149165334 = 0;
    *(uint32_u *)&g_149165344 = 0;
    sub_14025f930(((struct s_140005030_32 *)(&g_149165350)), *(uint64_u *)(v17->f0x28_64 + 24), 0);
    sub_14025f930(((struct s_140005030_32 *)(&g_149165358)), *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24), 0);
    sub_14025f930(((struct s_140005030_32 *)(&g_149165360)), *(uint64_u *)(v17->f0x28_64 + 24), 0);
    sub_14025f930(((struct s_140005030_32 *)(&g_149165368)), *(uint64_u *)(v17->f0x28_64 + 24), 0);
    sub_14025f930(((struct s_140005030_32 *)(&g_149165370)), *(uint64_u *)(v17->f0x28_64 + 24), 0);
    return;
}

int32_t sub_141e2a840(void)
{
    uint64_t v1, v4, v7, v8, v9, v12, v15, v21, v22;
    uint128_t v2, v3;
    v256_t v5, v6;
    uint32_t v10, v11, v13, v14, v16, v17, v18, v19, v23, v24;
    bool v20;

    v1 = 0;
    do {
        *(uint64_u *)(g_147a14240 + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 0x100000);
    *(uint64_u *)&g_147b14244 = 0;
    memset(g_147b14260, 0, 0x40000);
    *(uint32_u *)&g_147b14240 = 0x10000;
    *(ptr_u *)&g_147b14250 = (void *)g_147b14260;
    *(ptr_u *)&g_147b14258 = (void *)&g_147b54260;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 0;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(g_147b14260 + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 0x10000);
    *(uint32_u *)&g_147b14244 = 0;
    *(uint32_u *)&g_147b14248 = 0;
    v7 = 0x100000000;
    v8 = 0;
    do {
        v7 = (v7 & 0xfffffff00000000) | v8;
        v9 = v8 << 4;
        *(uint64_u *)(g_147a14240 + v9) = v7;
        *(uint64_u *)(g_147a14248 + v9) = 0;
        v10 = *(uint32_u *)&g_147b14248 - *(uint32_u *)&g_147b14244;
        v11 = *(uint32_u *)&g_147b14240;
        if (v10 >= v11) {
            v12 = v10;
            goto continue_b10;
        }
        v13 = v11;
        do {
            v14 = v13 - 1;
            v15 = *(uint32_u *)&g_147b14248;
            for (;;) {
                v16 = *(uint32_u *)(*(uint64_u *)&g_147b14250 + ((uint64_t)((uint32_t)v15 & v14) << 2));
                if (v16 != (uint32_t)v15) {
                    v17 = *(uint32_u *)&g_147b14248;
                    if (v16 < (uint32_t)v15) break;
                    v15 = v17;
                } else {
                    v18 = v15 + 1;
                    v19 = atomic_cas32((uint64_t)&g_147b14248, (uint32_t)v15, v18);
                    v20 = (uint32_t)v15 == v19;
                    v21 = v20 ? v15 : (uint64_t)v19;
                    if ((uint32_t)v15 == v19) {
                        v12 = (uint32_t)v21 & v14;
                        v22 = v12 << 2;
                        *(uint32_u *)(*(uint64_u *)&g_147b14258 + v22) = v8;
                        *(uint32_u *)(*(uint64_u *)&g_147b14250 + v22) = v18;
                        goto continue_b10;
                    }
                    v15 = v21;
                }
            }
            v23 = v17 - *(uint32_u *)&g_147b14244;
            v24 = *(uint32_u *)&g_147b14240;
            v13 = v24;
        } while (v23 < v13);
        v12 = v23;
    continue_b10:
        v8 = v8 + 1;
    } while (v8 != 0x10000);
    return v12;
}

int32_t sub_141e2a9c0(void *a1)
{
    uint64_t v1, v10, v12, v19, v20, v26, v27, v30, v31, v32;
    struct s_141e2a9c0_32 *v2, *v6;
    int32_t v3, v9;
    void *v4, *v13, *v17, *v23, *v29, *v34;
    int64_t v5, v33, v35;
    uint32_t v7, v8, v11, v16, v18, v24, v28;
    struct s_141e2a9c0_33 *v14, *v15;
    struct s_141e2a9c0_34 *v21, *v22;
    struct s_141e2a9c0_35 *v25;
    uint8_t local_79;
    uint8_t local_78[20];
    uint8_t local_58[24];

    sub_145b252f0(((struct s_140107cf0_0 *)(local_58)));
    ((struct class_1465c32e0 *)((struct class_1465c32e0 *)local_78))->ctor();
    v1 = sub_145b25290(a1, ((struct class_1465c32e0 *)(local_78)));
    v2 = (struct s_141e2a9c0_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 == 0) {
        ((struct class_1465c32e0 *)((struct class_1465c32e0 *)local_78))->dtor();
        return (uint64_t)v2;
    }
    local_79 = v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147be01c8)));
    v3 = *(uint32_u *)&local_78[16];
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be01c8)));
        v2 = (struct s_141e2a9c0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_79);
    } else {
        v4 = *(ptr_u *)&local_78[8];
        v5 = 0;
        for (;;) {
            v6 = ((struct s_141e2a9c0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if (v3 == v5) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be01c8)));
                v2 = (struct s_141e2a9c0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | local_79);
                ((struct class_1465c32e0 *)((struct class_1465c32e0 *)local_78))->dtor();
                return (uint64_t)v2;
            }
        }
        for (;;) {
            v7 = *(uint32_u *)&g_147be01f8;
            if (v7 != 0) {
                v8 = v7;
            } else {
                v9 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_147be01f8 = v9;
                *(uint64_u *)&g_147be01f0 = sub_144f97130(v9 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v9 << 3);
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_147be01f0 + (v10 << 3)) = 0;
                        v10 = v10 + 1;
                    } while ((uint32_t)v9 != v10);
                }
                *(uint8_t *)&g_147be0207 = 1;
                v8 = v9;
            }
            v11 = v6->f0x0_32;
            v12 = v11 % v8;
            v13 = *(ptr_u *)&g_147be01f0;
            v14 = ((struct s_141e2a9c0_33 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3))));
            v15 = v14;
            while (v15 != NULL) {
                if (v11 == v15->f0x0_32) goto L_b30;
                v15 = (struct s_141e2a9c0_33 *)v15->f0x30_64;
            }
            v16 = *(uint32_u *)&g_147be0200 + 1;
            *(uint32_u *)&g_147be0200 = v16;
            if (v16 != v8 || *(uint8_t *)&g_147be0207 == 0) {
                v17 = v13;
            } else {
                v18 = (uint32_t)sub_1400f6200(v8);
                v19 = (uint64_t)v18 << 3;
                v17 = (void *)sub_144f97130((int32_t)v18 < 0 ? 0xffffffffffffffff : v19);
                memset(v17, 0, v19);
                v20 = 0;
                do {
                    v21 = ((struct s_141e2a9c0_34 *)(*(ptr_u *)(((char *)(v13)) + (v20 << 3))));
                    while (v21 != NULL) {
                        v22 = (struct s_141e2a9c0_34 *)v21->f0x30_64;
                        v23 = ((char *)(v17)) + ((uint64_t)(v21->f0x0_32 % v18) << 3);
                        v21->f0x30_64 = *(uint64_u *)v23;
                        *(ptr_u *)v23 = v21;
                        v21 = v22;
                    }
                    v20 = v20 + 1;
                } while (v20 != v8);
                *(uint32_u *)&g_147be01f8 = v18;
                if (v13 == NULL) {
                    v24 = v18;
                } else {
                    sub_144d9c130(((uint64_t)(v13)));
                    v24 = *(uint32_u *)&g_147be01f8;
                }
                *(ptr_u *)&g_147be01f0 = v17;
                v12 = v6->f0x0_32 % v24;
                v14 = ((struct s_141e2a9c0_33 *)(*(ptr_u *)(((char *)(v17)) + (v12 << 3))));
            }
            v25 = (struct s_141e2a9c0_35 *)sub_144f97130(56);
            if (v25 == NULL) {
                v26 = v12 << 3;
                *(ptr_u *)(((char *)(v17)) + v26) = v25;
                v15 = ((struct s_141e2a9c0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147be01f0 + v26)));
            } else {
                v25->f0x0_32 = v6->f0x0_32;
                ((struct class_1465c32d0 *)((struct class_1465c32d0 *)((uint64_t)v25 + 8)))->ctor();
                v25->f0x30_64 = (uint64_t)v14;
                v27 = v12 << 3;
                *(ptr_u *)(((char *)(v17)) + v27) = v25;
                v15 = ((struct s_141e2a9c0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147be01f0 + v27)));
            }
        L_b30:
            v15->f0x10_32 = v6->f0x10_32;
            if ((void *)v6 != v15) {
                v15->f0x1c_32 = 0;
                v28 = v6->f0x1c_32;
                if (v28 != 0) {
                    v29 = (void *)v6->f0x20_64;
                    v30 = (uint64_t)v28 << 2;
                    if (v15->f0x18_32 < v28) {
                        v31 = v15->f0x20_64;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                        v15->f0x20_64 = 0;
                        v15->f0x18_32 = 0;
                        v32 = sub_144d9c140(4, v30);
                        v15->f0x20_64 = v32;
                        if (v32 == 0) {
                            __trap("bp");
                        }
                        v15->f0x18_32 = v28;
                    }
                    memcpy(((void *)(v15->f0x20_64)), v29, v30);
                    v15->f0x1c_32 = v28;
                }
            }
            v15->f0x28_32 = v6->f0x28_32;
            v6 = (struct s_141e2a9c0_32 *)v6->f0x30_64;
            if (v6 != NULL) continue;
            v33 = *(int32_u *)&local_78[16];
            v34 = *(ptr_u *)&local_78[8];
            v35 = (int32_t)v5;
            do {
                v5 = v35 + 1;
                if (v5 >= v33) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be01c8)));
                    v2 = (struct s_141e2a9c0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | local_79);
                    ((struct class_1465c32e0 *)((struct class_1465c32e0 *)local_78))->dtor();
                    return (uint64_t)v2;
                }
                v6 = ((struct s_141e2a9c0_32 *)(*(ptr_u *)(((char *)(v34)) + (v35 << 3) + 8)));
                v35 = v5;
            } while (v6 == NULL);
        }
    }
    ((struct class_1465c32e0 *)((struct class_1465c32e0 *)local_78))->dtor();
    return (uint64_t)v2;
}

void sub_141e2aca0(struct s_141e2aca0_0 *a1, struct s_141e2aca0_1 *a2, uint8_t a3)
{
    uint8_t v1, v2;

    a1->f0x1c_32 = a1->f0x1c_32 & rol32(0xfffffffe, a3 & 0x1f);
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v1 != 0) {
            a2->f0x18_32 = a1->f0x18_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x28_32 = a1->f0x28_32;
    return;
}

uint64_t sub_141e2ad70(struct s_141e2ad70_0 *a1, struct s_141e2ad70_1 *a2)
{
    uint8_t v1, v2;
    uint64_t v3;

    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v1 != 0) {
            a2->f0x18_32 = a1->f0x18_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    v3 = a1->f0x20_64;
    a2->f0x20_64 = v3;
    a2->f0x28_32 = 0xffffffff;
    return v3;
}

struct class_146546c60 *class_146546c60::ctor()
{
    struct class_146546c60 *self = this;
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint16_t v4;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xf7972277, &g_1493f3630, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_146546c60_vtbl *)((void *)&g_146546c60));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 128;
    v1 = sub_144d9c140(8, 0x5400);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x5490);
    v4 = self->f0x592_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x588_64 = v1;
    self->f0x590_32 = 0x800080;
    *(uint128_u *)(((char *)((void *)self)) + 1520) = 0;
    self->f0x600_64 = 0;
    self->f0x608_32 = 0;
    self->f0x610_64 = sub_1419ecd00();
    *(uint128_u *)(((char *)((void *)self)) + 1560) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1656) = 0;
    self->f0x688_64 = 0;
    self->f0x690_32 = 0;
    self->f0x698_64 = sub_1419ecd00();
    *(uint128_u *)(((char *)((void *)self)) + 1696) = 0;
    self->f0x6c0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1712) = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    *(uint128_u *)(((char *)((void *)self)) + 1736) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1752)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1944)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2136)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2328)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2520)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2712)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2904)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3096)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3288)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3480)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3672)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3864)));
    self->f0x4a0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4f8_64 = (uint64_t)&self->f0x588_64;
    self->f0xfd8_64 = (uint64_t)sub_142097a60;
    self->f0xfe4_16 = 4096;
    self->f0xfe0_32 = 0;
    self->f0xfe4_8 = 5;
    self->f0xfe0_16 = 1;
    self->f0x1048_64 = (uint64_t)sub_142097a80;
    self->f0x1054_16 = 4096;
    self->f0x1050_32 = 0;
    self->f0x1054_8 = 5;
    self->f0x1050_16 = 1;
    self->f0x10b8_64 = (uint64_t)sub_142097aa0;
    self->f0x10c0_32 = 0;
    self->f0x10c4_16 = 4101;
    self->f0x10c0_16 = 1;
    return self;
}

int32_t sub_141e2b0f0(void)
{
    uint64_t v1, v2, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v3, *v6;
    uint32_t v4, v7;
    struct s_141e2b0f0_36 *v9;

    sub_145c3cdb0(((struct s_145c3cdb0_0 *)(&g_147c265a0)));
    *(uint64_u *)&g_147c26bc8 = 127;
    *(uint64_u *)&g_147c26bc0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c26bd0 = 0;
    *(uint32_u *)&g_147c26bdc = 1000;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    do {
        v3 = ((char *)((void *)g_147c26be0)) + v2;
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v3))->ctor_5();
        *(ptr_u *)v3 = (void *)&g_146354590;
        *(uint64_u *)(g_147c26c00 + v2) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v1 != 0) {
            v4 = *(uint32_u *)(g_147c26c08 + v2) | 1;
        } else {
            v4 = 1;
        }
        *(uint32_u *)(g_147c26c08 + v2) = v4;
        v2 = v2 + 48;
    } while (v2 != 1920);
    atexit(sub_142cb0890);
    v5 = 0;
    do {
        v6 = ((char *)((void *)g_147c27360)) + v5;
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v6))->ctor_5();
        *(ptr_u *)v6 = (void *)&g_1463545c0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v1 != 0) {
            v7 = *(uint32_u *)(g_147c273a0 + v5) | 0xd7;
        } else {
            v7 = 215;
        }
        *(uint8_t *)(g_147c273a4 + v5) = 0;
        *(uint32_u *)(g_147c273a0 + v5) = v7;
        v5 = v5 + 80;
    } while (v5 != 3200);
    atexit(sub_142cb0910);
    *(uint64_u *)&g_1492e32e4 = 0x100000001;
    *(uint32_u *)&g_1492e32ec = 0x1c9dd6fe;
    atexit(sub_142cb0e80);
    *(uint32_u *)&g_14983c390 = 0;
    *(uint64_u *)&g_14983c388 = 0;
    *(uint64_u *)&g_147c28020 = 127;
    *(uint64_u *)&g_147c28018 = 0xffffffff00000000;
    *(uint32_u *)&g_147c28028 = 0;
    *(uint32_u *)&g_147c28034 = 1000;
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c28040)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c28290)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c284e0)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c28730)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c28980)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c28bd0)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c28e20)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c29070)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c292c0)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c29510)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c29760)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c299b0)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c29c00)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c29e50)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c2a0a0)), 1024);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_147c2a2f0)), 1024);
    atexit(sub_142cb0e90);
    *(uint64_u *)&g_147c2a548 = 0;
    *(uint32_u *)&g_147c2a550 = 0;
    *(uint64_u *)&g_147c2a558 = 0;
    *(uint32_u *)&g_147c2a560 = 0;
    *(uint64_u *)&g_147c2a568 = 0;
    *(uint32_u *)&g_147c2a570 = 0;
    *(uint64_u *)&g_147c2a578 = 0;
    *(uint32_u *)&g_147c2a580 = 0;
    *(uint64_u *)&g_147c2a588 = 0;
    *(uint32_u *)&g_147c2a590 = 0;
    *(uint64_u *)&g_147c2a598 = 0;
    *(uint32_u *)&g_147c2a5a0 = 0;
    *(uint64_u *)&g_147c2a5a8 = 0;
    *(uint32_u *)&g_147c2a5b0 = 0;
    *(uint64_u *)&g_147c2a5b8 = 0;
    *(uint32_u *)&g_147c2a5c0 = 0;
    *(uint64_u *)&g_147c2a5c8 = 0;
    *(uint32_u *)&g_147c2a5d0 = 0;
    *(uint64_u *)&g_147c2a5d8 = 0;
    *(uint32_u *)&g_147c2a5e0 = 0;
    *(uint64_u *)&g_147c2a5e8 = 0;
    *(uint32_u *)&g_147c2a5f0 = 0;
    *(uint64_u *)&g_147c2a5f8 = 0;
    *(uint32_u *)&g_147c2a600 = 0;
    *(uint64_u *)&g_147c2a608 = 0;
    *(uint32_u *)&g_147c2a610 = 0;
    *(uint64_u *)&g_147c2a618 = 0;
    *(uint32_u *)&g_147c2a620 = 0;
    *(uint64_u *)&g_147c2a628 = 0;
    *(uint32_u *)&g_147c2a630 = 0;
    *(uint64_u *)&g_147c2a638 = 0;
    *(uint32_u *)&g_147c2a640 = 0;
    *(uint64_u *)&g_147c2a648 = 0;
    *(uint32_u *)&g_147c2a650 = 0;
    *(uint64_u *)&g_147c2a658 = 0;
    *(uint32_u *)&g_147c2a660 = 0;
    *(uint64_u *)&g_147c2a668 = 0;
    *(uint32_u *)&g_147c2a670 = 0;
    *(uint64_u *)&g_147c2a678 = 0;
    *(uint32_u *)&g_147c2a680 = 0;
    *(uint64_u *)&g_147c2a688 = 0;
    *(uint32_u *)&g_147c2a690 = 0;
    *(uint64_u *)&g_147c2a698 = 0;
    *(uint32_u *)&g_147c2a6a0 = 0;
    atexit(sub_142cb0f60);
    *(uint64_u *)&g_147c2a718 = 127;
    *(uint64_u *)&g_147c2a710 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2a720 = 0;
    *(uint32_u *)&g_147c2a72c = 1000;
    *(uint32_u *)&g_147c2a7f0 = 0;
    *(uint32_u *)&g_147c2a740 = 0xf000f;
    *(uint16_u *)&g_147c2a744 = 0;
    *(uint8_t *)&g_147c2a746 = 255;
    *(uint32_u *)&g_147c2a748 = 0xf000f;
    *(uint16_u *)&g_147c2a74c = 0;
    *(uint8_t *)&g_147c2a74e = 255;
    *(uint32_u *)&g_147c2a750 = 0x80008;
    *(uint16_u *)&g_147c2a754 = 0;
    *(uint8_t *)&g_147c2a756 = 255;
    *(uint32_u *)&g_147c2a758 = 0x1e001e;
    *(uint16_u *)&g_147c2a75c = 0;
    *(uint8_t *)&g_147c2a75e = 255;
    *(uint32_u *)&g_147c2a760 = 0xa000a;
    *(uint16_u *)&g_147c2a764 = 0;
    *(uint8_t *)&g_147c2a766 = 255;
    *(uint32_u *)&g_147c2a768 = 0xf000f;
    *(uint16_u *)&g_147c2a76c = 0;
    *(uint8_t *)&g_147c2a76e = 255;
    *(uint32_u *)&g_147c2a770 = 0xf000f;
    *(uint16_u *)&g_147c2a774 = 0;
    *(uint8_t *)&g_147c2a776 = 255;
    *(uint32_u *)&g_147c2a778 = 0x30003;
    *(uint16_u *)&g_147c2a77c = 0;
    *(uint8_t *)&g_147c2a77e = 255;
    *(uint32_u *)&g_147c2a780 = 0xf000f;
    *(uint16_u *)&g_147c2a784 = 0;
    *(uint8_t *)&g_147c2a786 = 255;
    *(uint32_u *)&g_147c2a788 = 0xf000f;
    *(uint16_u *)&g_147c2a78c = 0;
    *(uint8_t *)&g_147c2a78e = 255;
    *(uint32_u *)&g_147c2a790 = 0x60006;
    *(uint16_u *)&g_147c2a794 = 0;
    *(uint8_t *)&g_147c2a796 = 10;
    *(uint32_u *)&g_147c2a798 = 0x30003;
    *(uint16_u *)&g_147c2a79c = 0;
    *(uint8_t *)&g_147c2a79e = 3;
    *(uint32_u *)&g_147c2a7a0 = 0x3c003c;
    *(uint16_u *)&g_147c2a7a4 = 0;
    *(uint8_t *)&g_147c2a7a6 = 1;
    *(uint32_u *)&g_147c2a7a8 = 0x20002;
    *(uint16_u *)&g_147c2a7ac = 0;
    *(uint8_t *)&g_147c2a7ae = 4;
    *(uint32_u *)&g_147c2a7b0 = 0x10001;
    *(uint16_u *)&g_147c2a7b4 = 0;
    *(uint8_t *)&g_147c2a7b6 = 60;
    *(uint32_u *)&g_147c2a7b8 = 0xa000a;
    *(uint16_u *)&g_147c2a7bc = 0;
    *(uint8_t *)&g_147c2a7be = 10;
    *(uint32_u *)&g_147c2a7c0 = 0xf000f;
    *(uint16_u *)&g_147c2a7c4 = 0;
    *(uint8_t *)&g_147c2a7c6 = 2;
    *(uint32_u *)&g_147c2a7c8 = 0xf000f;
    *(uint16_u *)&g_147c2a7cc = 0;
    *(uint8_t *)&g_147c2a7ce = 2;
    *(uint32_u *)&g_147c2a7d0 = 0x10001;
    *(uint16_u *)&g_147c2a7d4 = 0;
    *(uint8_t *)&g_147c2a7d6 = 15;
    *(uint32_u *)&g_147c2a7d8 = 0xa000a;
    *(uint16_u *)&g_147c2a7dc = 0;
    *(uint8_t *)&g_147c2a7de = 255;
    *(uint32_u *)&g_147c2a7e0 = 0xa000a;
    *(uint16_u *)&g_147c2a7e4 = 0;
    *(uint8_t *)&g_147c2a7e6 = 255;
    *(uint32_u *)&g_147c2a7e8 = 0xa000a;
    *(uint16_u *)&g_147c2a7ec = 0;
    *(uint8_t *)&g_147c2a7ee = 255;
    *(uint64_u *)&g_147c2a7f8 = 0x1f47f;
    *(uint64_u *)&g_147c2a800 = 0x1f47f;
    *(uint64_u *)&g_147c2a898 = 127;
    *(uint64_u *)&g_147c2a890 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2a8a0 = 0;
    *(uint32_u *)&g_147c2a8ac = 1000;
    *(uint64_u *)&g_147c2a8b8 = 127;
    *(uint64_u *)&g_147c2a8b0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2a8c0 = 0;
    *(uint32_u *)&g_147c2a8cc = 1000;
    *(uint64_u *)&g_147c2a8d8 = 127;
    *(uint64_u *)&g_147c2a8d0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2a8e0 = 0;
    *(uint128_u *)&g_147c2a8f0 = 0;
    *(uint32_u *)&g_147c2a8ec = 1000;
    *(uint128_u *)&g_147c2a8fc = 0;
    atexit(sub_142cb11c0);
    ((struct class_14634d530 *)((struct class_14634d530 *)&g_149dc54b0))->ctor();
    atexit(sub_142cb1210);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a910))->ctor(0xcd7c9e4d);
    atexit(sub_142cb1220);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a928))->ctor(0xb3593ae3);
    atexit(sub_142cb1230);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a940))->ctor(0x2f2f6076);
    atexit(sub_142cb1240);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a958))->ctor(0x19cbf7c8);
    atexit(sub_142cb1250);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a970))->ctor(0xfb36f7bc);
    atexit(sub_142cb1260);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a988))->ctor(0xc3aa6ef3);
    atexit(sub_142cb1270);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a9a0))->ctor(0x9f9a0cf6);
    atexit(sub_142cb1280);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a9b8))->ctor(0xfec3245f);
    atexit(sub_142cb1290);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a9d0))->ctor(0xb78d3f8e);
    atexit(sub_142cb12a0);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2a9e8))->ctor(0xcd039330);
    atexit(sub_142cb12b0);
    ((struct class_14634d970 *)((struct class_14634d970 *)&g_147c2aa00))->ctor(0x57ad5db2);
    atexit(sub_142cb12c0);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c2aa58 = 0;
    *(uint64_u *)&g_147c2ba38 = 0;
    *(uint64_u *)&g_147c2ba48 = 0;
    *(uint64_u *)&g_147c2bc00 = 0;
    *(uint64_u *)&g_147c2bbf0 = 0;
    *(uint64_u *)&g_147c2aa78 = 0;
    *(uint64_u *)&g_147c2abc8 = 0;
    *(uint64_u *)&g_147c2abd8 = 0;
    *(uint64_u *)&g_147c2abe8 = 0;
    *(uint64_u *)&g_147c2ac10 = 0;
    *(uint64_u *)&g_147c2ac50 = 0;
    *(uint64_u *)&g_147c2aa68 = 0;
    *(uint64_u *)&g_147c2ac20 = 0;
    *(uint64_u *)&g_147c2ac30 = 0;
    *(uint64_u *)&g_147c2ac98 = 0;
    *(uint64_u *)&g_147c2bad0 = 0;
    *(uint64_u *)&g_147c2bbe0 = 0;
    *(uint64_u *)&g_147c2bc10 = 0;
    *(uint64_u *)&g_147c2baa0 = 0;
    *(uint64_u *)&g_147c2bab8 = 0;
    *(uint64_u *)&g_147c2bb98 = 0;
    *(uint64_u *)&g_147c2bba8 = 0;
    *(ptr_u *)&g_147c2aa48 = (void *)sub_145cf8220;
    *(ptr_u *)&g_147c2aa88 = (void *)sub_145a7fe80;
    *(ptr_u *)&g_147c2aa18 = (void *)sub_141ab1da0;
    *(ptr_u *)&g_147c2aa28 = (void *)sub_145823cd0;
    *(ptr_u *)&g_147c2acc0 = (void *)sub_145cf8360;
    *(ptr_u *)&g_147c2aa80 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2abd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2abe0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2abf0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ac18 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ac58 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2bad8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2bbe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2bc18 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2aa60 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2aa98 = (void *)sub_145a7fe10;
    *(ptr_u *)&g_147c2aa38 = (void *)sub_145cf8210;
    *(ptr_u *)&g_147c2acd0 = (void *)sub_145cf83c0;
    *(ptr_u *)&g_147c2aa30 = (void *)&g_147c2aa18;
    *(ptr_u *)&g_147c2aaa8 = (void *)sub_145a7fda0;
    *(ptr_u *)&g_147c2aac8 = (void *)sub_145cf8240;
    *(ptr_u *)&g_147c2ad00 = (void *)sub_145cf84e0;
    *(ptr_u *)&g_147c2aa50 = (void *)&g_147c2aa38;
    *(ptr_u *)&g_147c2aa70 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2aab8 = (void *)sub_145cf8230;
    *(uint64_u *)&g_147c2aa20 = v8;
    *(ptr_u *)&g_147c2aad8 = (void *)sub_145cf8250;
    *(ptr_u *)&g_147c2ad10 = (void *)sub_145cf8540;
    *(ptr_u *)&g_147c2aaa0 = (void *)&g_147c2aa88;
    *(ptr_u *)&g_147c2aae8 = (void *)sub_145cf8260;
    *(ptr_u *)&g_147c2aa40 = (void *)&g_147c2aa28;
    *(ptr_u *)&g_147c2ab08 = (void *)sub_145cf8280;
    *(ptr_u *)&g_147c2ad40 = (void *)sub_145cf8660;
    *(ptr_u *)&g_147c2aac0 = (void *)&g_147c2aaa8;
    *(ptr_u *)&g_147c2aaf8 = (void *)sub_145cf8270;
    *(ptr_u *)&g_147c2aa90 = (void *)&g_147c2aa48;
    *(ptr_u *)&g_147c2ab18 = (void *)sub_145cf8290;
    *(ptr_u *)&g_147c2ad50 = (void *)sub_145cf86c0;
    *(ptr_u *)&g_147c2aae0 = (void *)&g_147c2aac8;
    *(ptr_u *)&g_147c2ab28 = (void *)sub_145cf82a0;
    *(ptr_u *)&g_147c2aab0 = (void *)&g_147c2aa98;
    *(ptr_u *)&g_147c2ab48 = (void *)sub_145cf82c0;
    *(ptr_u *)&g_147c2ad80 = (void *)sub_1459cdf70;
    *(ptr_u *)&g_147c2ab00 = (void *)&g_147c2aae8;
    *(ptr_u *)&g_147c2ab38 = (void *)sub_145cf82b0;
    *(ptr_u *)&g_147c2aad0 = (void *)&g_147c2aab8;
    *(ptr_u *)&g_147c2ab58 = (void *)sub_145cf82d0;
    *(ptr_u *)&g_147c2ad90 = (void *)sub_1459cde30;
    *(ptr_u *)&g_147c2ab20 = (void *)&g_147c2ab08;
    *(ptr_u *)&g_147c2ab68 = (void *)sub_145cf82e0;
    *(ptr_u *)&g_147c2aaf0 = (void *)&g_147c2aad8;
    *(ptr_u *)&g_147c2adc0 = (void *)sub_145cf87e0;
    *(ptr_u *)&g_147c2ab40 = (void *)&g_147c2ab28;
    *(ptr_u *)&g_147c2ab78 = (void *)sub_145cf82f0;
    *(ptr_u *)&g_147c2ab10 = (void *)&g_147c2aaf8;
    *(ptr_u *)&g_147c2add0 = (void *)sub_145cf8840;
    *(ptr_u *)&g_147c2ab60 = (void *)&g_147c2ab48;
    *(ptr_u *)&g_147c2acb0 = (void *)sub_145cf8300;
    *(ptr_u *)&g_147c2acb8 = (void *)&g_147c2ab78;
    *(ptr_u *)&g_147c2ab30 = (void *)&g_147c2ab18;
    *(ptr_u *)&g_147c2ae00 = (void *)sub_145cf8970;
    *(ptr_u *)&g_147c2ab80 = (void *)&g_147c2ab68;
    *(ptr_u *)&g_147c2ace0 = (void *)sub_145cf8420;
    *(ptr_u *)&g_147c2ab50 = (void *)&g_147c2ab38;
    *(ptr_u *)&g_147c2acc8 = (void *)&g_147c2acb0;
    *(ptr_u *)&g_147c2ae10 = (void *)sub_145cf89e0;
    *(ptr_u *)&g_147c2ac28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ac38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2aca0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2baa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2bac0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2bba0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2bbb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2acf0 = (void *)sub_145cf8480;
    *(ptr_u *)&g_147c2ab70 = (void *)&g_147c2ab58;
    *(ptr_u *)&g_147c2ace8 = (void *)&g_147c2acd0;
    *(ptr_u *)&g_147c2ae40 = (void *)sub_145cf8b30;
    *(ptr_u *)&g_147c2ad20 = (void *)sub_145cf85a0;
    *(ptr_u *)&g_147c2acd8 = (void *)&g_147c2acc0;
    *(ptr_u *)&g_147c2ad08 = (void *)&g_147c2acf0;
    *(ptr_u *)&g_147c2ae50 = (void *)sub_145cf8b90;
    *(ptr_u *)&g_147c2ad30 = (void *)sub_145cf8600;
    *(ptr_u *)&g_147c2acf8 = (void *)&g_147c2ace0;
    *(ptr_u *)&g_147c2ad28 = (void *)&g_147c2ad10;
    *(ptr_u *)&g_147c2ae80 = (void *)sub_145cf8cc0;
    *(ptr_u *)&g_147c2ad60 = (void *)sub_145cf8720;
    *(ptr_u *)&g_147c2ad18 = (void *)&g_147c2ad00;
    *(ptr_u *)&g_147c2ad48 = (void *)&g_147c2ad30;
    *(ptr_u *)&g_147c2ae90 = (void *)sub_14592fb00;
    *(ptr_u *)&g_147c2ad70 = (void *)sub_1459cdea0;
    *(ptr_u *)&g_147c2ad38 = (void *)&g_147c2ad20;
    *(ptr_u *)&g_147c2ad68 = (void *)&g_147c2ad50;
    *(ptr_u *)&g_147c2aec0 = (void *)sub_145cf8de0;
    *(ptr_u *)&g_147c2ada0 = (void *)sub_1459cdf00;
    *(ptr_u *)&g_147c2ad58 = (void *)&g_147c2ad40;
    *(ptr_u *)&g_147c2ad88 = (void *)&g_147c2ad70;
    *(ptr_u *)&g_147c2aed0 = (void *)sub_145cf8e40;
    *(ptr_u *)&g_147c2adb0 = (void *)sub_145cf8780;
    *(ptr_u *)&g_147c2ad78 = (void *)&g_147c2ad60;
    *(ptr_u *)&g_147c2ada8 = (void *)&g_147c2ad90;
    *(ptr_u *)&g_147c2af00 = (void *)sub_145cf8f60;
    *(ptr_u *)&g_147c2ade0 = (void *)sub_145cf88a0;
    *(ptr_u *)&g_147c2ad98 = (void *)&g_147c2ad80;
    *(ptr_u *)&g_147c2adc8 = (void *)&g_147c2adb0;
    *(ptr_u *)&g_147c2af10 = (void *)sub_145cf8fc0;
    *(ptr_u *)&g_147c2adf0 = (void *)sub_145cf8900;
    *(ptr_u *)&g_147c2adb8 = (void *)&g_147c2ada0;
    *(ptr_u *)&g_147c2ade8 = (void *)&g_147c2add0;
    *(ptr_u *)&g_147c2af40 = (void *)sub_145cf90e0;
    *(ptr_u *)&g_147c2ae20 = (void *)sub_145cf8a50;
    *(ptr_u *)&g_147c2add8 = (void *)&g_147c2adc0;
    *(ptr_u *)&g_147c2ae08 = (void *)&g_147c2adf0;
    *(ptr_u *)&g_147c2af50 = (void *)sub_145cf9140;
    *(ptr_u *)&g_147c2ae30 = (void *)sub_145cf8ac0;
    *(ptr_u *)&g_147c2adf8 = (void *)&g_147c2ade0;
    *(ptr_u *)&g_147c2ae28 = (void *)&g_147c2ae10;
    *(ptr_u *)&g_147c2af80 = (void *)sub_145cf9260;
    *(ptr_u *)&g_147c2ae60 = (void *)sub_145cf8bf0;
    *(ptr_u *)&g_147c2ae18 = (void *)&g_147c2ae00;
    *(ptr_u *)&g_147c2ae48 = (void *)&g_147c2ae30;
    *(ptr_u *)&g_147c2af90 = (void *)sub_145cf92c0;
    *(ptr_u *)&g_147c2ae70 = (void *)sub_145cf8c50;
    *(ptr_u *)&g_147c2ae38 = (void *)&g_147c2ae20;
    *(ptr_u *)&g_147c2ae68 = (void *)&g_147c2ae50;
    *(ptr_u *)&g_147c2afc0 = (void *)sub_145cf93e0;
    *(ptr_u *)&g_147c2aea0 = (void *)sub_145cf8d20;
    *(ptr_u *)&g_147c2ae58 = (void *)&g_147c2ae40;
    *(ptr_u *)&g_147c2ae88 = (void *)&g_147c2ae70;
    *(ptr_u *)&g_147c2afd0 = (void *)sub_145cf9440;
    *(ptr_u *)&g_147c2aeb0 = (void *)sub_145cf8d80;
    *(ptr_u *)&g_147c2ae78 = (void *)&g_147c2ae60;
    *(ptr_u *)&g_147c2aea8 = (void *)&g_147c2ae90;
    *(ptr_u *)&g_147c2b000 = (void *)sub_145cf9560;
    *(ptr_u *)&g_147c2aee0 = (void *)sub_145cf8ea0;
    *(ptr_u *)&g_147c2ae98 = (void *)&g_147c2ae80;
    *(ptr_u *)&g_147c2aec8 = (void *)&g_147c2aeb0;
    *(ptr_u *)&g_147c2b010 = (void *)sub_145cf95c0;
    *(ptr_u *)&g_147c2aef0 = (void *)sub_145cf8f00;
    *(ptr_u *)&g_147c2aeb8 = (void *)&g_147c2aea0;
    *(ptr_u *)&g_147c2aee8 = (void *)&g_147c2aed0;
    *(ptr_u *)&g_147c2b040 = (void *)sub_145cf96e0;
    *(ptr_u *)&g_147c2af20 = (void *)sub_145cf9020;
    *(ptr_u *)&g_147c2aed8 = (void *)&g_147c2aec0;
    *(ptr_u *)&g_147c2af08 = (void *)&g_147c2aef0;
    *(ptr_u *)&g_147c2b050 = (void *)sub_145cf9740;
    *(ptr_u *)&g_147c2af30 = (void *)sub_145cf9080;
    *(ptr_u *)&g_147c2aef8 = (void *)&g_147c2aee0;
    *(ptr_u *)&g_147c2af28 = (void *)&g_147c2af10;
    *(ptr_u *)&g_147c2b080 = (void *)sub_145cf9860;
    *(ptr_u *)&g_147c2af60 = (void *)sub_145cf91a0;
    *(ptr_u *)&g_147c2af18 = (void *)&g_147c2af00;
    *(ptr_u *)&g_147c2af48 = (void *)&g_147c2af30;
    *(ptr_u *)&g_147c2b090 = (void *)sub_145cf98c0;
    *(ptr_u *)&g_147c2af70 = (void *)sub_145cf9200;
    *(ptr_u *)&g_147c2af38 = (void *)&g_147c2af20;
    *(ptr_u *)&g_147c2af68 = (void *)&g_147c2af50;
    *(ptr_u *)&g_147c2b0c0 = (void *)sub_145cf99e0;
    *(ptr_u *)&g_147c2afa0 = (void *)sub_145cf9320;
    *(ptr_u *)&g_147c2af58 = (void *)&g_147c2af40;
    *(ptr_u *)&g_147c2af88 = (void *)&g_147c2af70;
    *(ptr_u *)&g_147c2b0d0 = (void *)sub_145cf9a40;
    *(ptr_u *)&g_147c2afb0 = (void *)sub_145cf9380;
    *(ptr_u *)&g_147c2af78 = (void *)&g_147c2af60;
    *(ptr_u *)&g_147c2afa8 = (void *)&g_147c2af90;
    *(ptr_u *)&g_147c2b100 = (void *)sub_145cf9b60;
    *(ptr_u *)&g_147c2afe0 = (void *)sub_145cf94a0;
    *(ptr_u *)&g_147c2af98 = (void *)&g_147c2af80;
    *(ptr_u *)&g_147c2afc8 = (void *)&g_147c2afb0;
    *(ptr_u *)&g_147c2b110 = (void *)sub_145cf9bc0;
    *(ptr_u *)&g_147c2aff0 = (void *)sub_145cf9500;
    *(ptr_u *)&g_147c2afb8 = (void *)&g_147c2afa0;
    *(ptr_u *)&g_147c2afe8 = (void *)&g_147c2afd0;
    *(ptr_u *)&g_147c2b140 = (void *)sub_145cf9d00;
    *(ptr_u *)&g_147c2b020 = (void *)sub_145cf9620;
    *(ptr_u *)&g_147c2afd8 = (void *)&g_147c2afc0;
    *(ptr_u *)&g_147c2b008 = (void *)&g_147c2aff0;
    *(ptr_u *)&g_147c2b150 = (void *)sub_145cf9d60;
    *(ptr_u *)&g_147c2b030 = (void *)sub_145cf9680;
    *(ptr_u *)&g_147c2aff8 = (void *)&g_147c2afe0;
    *(ptr_u *)&g_147c2b028 = (void *)&g_147c2b010;
    *(ptr_u *)&g_147c2b180 = (void *)sub_145cf9e80;
    *(ptr_u *)&g_147c2b060 = (void *)sub_145cf97a0;
    *(ptr_u *)&g_147c2b018 = (void *)&g_147c2b000;
    *(ptr_u *)&g_147c2b048 = (void *)&g_147c2b030;
    *(ptr_u *)&g_147c2b190 = (void *)sub_145cf9ee0;
    *(ptr_u *)&g_147c2b070 = (void *)sub_145cf9800;
    *(ptr_u *)&g_147c2b038 = (void *)&g_147c2b020;
    *(ptr_u *)&g_147c2b068 = (void *)&g_147c2b050;
    *(ptr_u *)&g_147c2b1c0 = (void *)sub_145cfa000;
    *(ptr_u *)&g_147c2b0a0 = (void *)sub_145cf9920;
    *(ptr_u *)&g_147c2b058 = (void *)&g_147c2b040;
    *(ptr_u *)&g_147c2b088 = (void *)&g_147c2b070;
    *(ptr_u *)&g_147c2b1d0 = (void *)sub_145cfa060;
    *(ptr_u *)&g_147c2b0b0 = (void *)sub_145cf9980;
    *(ptr_u *)&g_147c2b078 = (void *)&g_147c2b060;
    *(ptr_u *)&g_147c2b0a8 = (void *)&g_147c2b090;
    *(ptr_u *)&g_147c2b200 = (void *)sub_145cfa180;
    *(ptr_u *)&g_147c2b0e0 = (void *)sub_145cf9aa0;
    *(ptr_u *)&g_147c2b098 = (void *)&g_147c2b080;
    *(ptr_u *)&g_147c2b0c8 = (void *)&g_147c2b0b0;
    *(ptr_u *)&g_147c2b210 = (void *)sub_145b79ff0;
    *(ptr_u *)&g_147c2b0f0 = (void *)sub_145cf9b00;
    *(ptr_u *)&g_147c2b0b8 = (void *)&g_147c2b0a0;
    *(ptr_u *)&g_147c2b0e8 = (void *)&g_147c2b0d0;
    *(ptr_u *)&g_147c2b240 = (void *)sub_145cfa2a0;
    *(ptr_u *)&g_147c2b120 = (void *)sub_145cf9c20;
    *(ptr_u *)&g_147c2b0d8 = (void *)&g_147c2b0c0;
    *(ptr_u *)&g_147c2b108 = (void *)&g_147c2b0f0;
    *(ptr_u *)&g_147c2b250 = (void *)sub_145cfa300;
    *(ptr_u *)&g_147c2b130 = (void *)sub_145cf9c90;
    *(ptr_u *)&g_147c2b0f8 = (void *)&g_147c2b0e0;
    *(ptr_u *)&g_147c2b128 = (void *)&g_147c2b110;
    *(ptr_u *)&g_147c2b280 = (void *)sub_145cfa420;
    *(ptr_u *)&g_147c2b160 = (void *)sub_145cf9dc0;
    *(ptr_u *)&g_147c2b118 = (void *)&g_147c2b100;
    *(ptr_u *)&g_147c2b148 = (void *)&g_147c2b130;
    *(ptr_u *)&g_147c2b290 = (void *)sub_145cfa480;
    *(ptr_u *)&g_147c2b170 = (void *)sub_145cf9e20;
    *(ptr_u *)&g_147c2b138 = (void *)&g_147c2b120;
    *(ptr_u *)&g_147c2b168 = (void *)&g_147c2b150;
    *(ptr_u *)&g_147c2b2c0 = (void *)sub_145cfa5a0;
    *(ptr_u *)&g_147c2b1a0 = (void *)sub_145cf9f40;
    *(ptr_u *)&g_147c2b158 = (void *)&g_147c2b140;
    *(ptr_u *)&g_147c2b188 = (void *)&g_147c2b170;
    *(ptr_u *)&g_147c2b2d0 = (void *)sub_145cfa600;
    *(ptr_u *)&g_147c2b1b0 = (void *)sub_145cf9fa0;
    *(ptr_u *)&g_147c2b178 = (void *)&g_147c2b160;
    *(ptr_u *)&g_147c2b1a8 = (void *)&g_147c2b190;
    *(ptr_u *)&g_147c2b300 = (void *)sub_145cfa720;
    *(ptr_u *)&g_147c2b1e0 = (void *)sub_145cfa0c0;
    *(ptr_u *)&g_147c2b198 = (void *)&g_147c2b180;
    *(ptr_u *)&g_147c2b1c8 = (void *)&g_147c2b1b0;
    *(ptr_u *)&g_147c2b310 = (void *)sub_145cfa780;
    *(ptr_u *)&g_147c2b1f0 = (void *)sub_145cfa120;
    *(ptr_u *)&g_147c2b1b8 = (void *)&g_147c2b1a0;
    *(ptr_u *)&g_147c2b1e8 = (void *)&g_147c2b1d0;
    *(ptr_u *)&g_147c2b340 = (void *)sub_145cfa8a0;
    *(ptr_u *)&g_147c2b220 = (void *)sub_145cfa1e0;
    *(ptr_u *)&g_147c2b1d8 = (void *)&g_147c2b1c0;
    *(ptr_u *)&g_147c2b208 = (void *)&g_147c2b1f0;
    *(ptr_u *)&g_147c2b350 = (void *)sub_145cfa900;
    *(ptr_u *)&g_147c2b230 = (void *)sub_145cfa240;
    *(ptr_u *)&g_147c2b1f8 = (void *)&g_147c2b1e0;
    *(ptr_u *)&g_147c2b228 = (void *)&g_147c2b210;
    *(ptr_u *)&g_147c2b380 = (void *)sub_145cfaa20;
    *(ptr_u *)&g_147c2b260 = (void *)sub_145cfa360;
    *(ptr_u *)&g_147c2b218 = (void *)&g_147c2b200;
    *(ptr_u *)&g_147c2b248 = (void *)&g_147c2b230;
    *(ptr_u *)&g_147c2b390 = (void *)sub_145cfaa80;
    *(ptr_u *)&g_147c2b270 = (void *)sub_145cfa3c0;
    *(ptr_u *)&g_147c2b238 = (void *)&g_147c2b220;
    *(ptr_u *)&g_147c2b268 = (void *)&g_147c2b250;
    *(ptr_u *)&g_147c2b3c0 = (void *)sub_145cfaba0;
    *(ptr_u *)&g_147c2b2a0 = (void *)sub_145cfa4e0;
    *(ptr_u *)&g_147c2b258 = (void *)&g_147c2b240;
    *(ptr_u *)&g_147c2b288 = (void *)&g_147c2b270;
    *(ptr_u *)&g_147c2b3d0 = (void *)sub_145cfac00;
    *(ptr_u *)&g_147c2b2b0 = (void *)sub_145cfa540;
    *(ptr_u *)&g_147c2b278 = (void *)&g_147c2b260;
    *(ptr_u *)&g_147c2b2a8 = (void *)&g_147c2b290;
    *(ptr_u *)&g_147c2b400 = (void *)sub_145cfad20;
    *(ptr_u *)&g_147c2b2e0 = (void *)sub_145cfa660;
    *(ptr_u *)&g_147c2b298 = (void *)&g_147c2b280;
    *(ptr_u *)&g_147c2b2c8 = (void *)&g_147c2b2b0;
    *(ptr_u *)&g_147c2b410 = (void *)sub_145cfad80;
    *(ptr_u *)&g_147c2b2f0 = (void *)sub_145cfa6c0;
    *(ptr_u *)&g_147c2b2b8 = (void *)&g_147c2b2a0;
    *(ptr_u *)&g_147c2b2e8 = (void *)&g_147c2b2d0;
    *(ptr_u *)&g_147c2b440 = (void *)sub_145cfaea0;
    *(ptr_u *)&g_147c2b320 = (void *)sub_145cfa7e0;
    *(ptr_u *)&g_147c2b2d8 = (void *)&g_147c2b2c0;
    *(ptr_u *)&g_147c2b308 = (void *)&g_147c2b2f0;
    *(ptr_u *)&g_147c2b450 = (void *)sub_145cfaf00;
    *(ptr_u *)&g_147c2b330 = (void *)sub_145cfa840;
    *(ptr_u *)&g_147c2b2f8 = (void *)&g_147c2b2e0;
    *(ptr_u *)&g_147c2b328 = (void *)&g_147c2b310;
    *(ptr_u *)&g_147c2b480 = (void *)sub_145cfb020;
    *(ptr_u *)&g_147c2b360 = (void *)sub_145cfa960;
    *(ptr_u *)&g_147c2b318 = (void *)&g_147c2b300;
    *(ptr_u *)&g_147c2b348 = (void *)&g_147c2b330;
    *(ptr_u *)&g_147c2b490 = (void *)sub_145cfb030;
    *(ptr_u *)&g_147c2b370 = (void *)sub_145cfa9c0;
    *(ptr_u *)&g_147c2b338 = (void *)&g_147c2b320;
    *(ptr_u *)&g_147c2b368 = (void *)&g_147c2b350;
    *(ptr_u *)&g_147c2b4c0 = (void *)sub_145cfb100;
    *(ptr_u *)&g_147c2b3a0 = (void *)sub_145cfaae0;
    *(ptr_u *)&g_147c2b358 = (void *)&g_147c2b340;
    *(ptr_u *)&g_147c2b388 = (void *)&g_147c2b370;
    *(ptr_u *)&g_147c2b4d0 = (void *)sub_145cfb160;
    *(ptr_u *)&g_147c2b3b0 = (void *)sub_145cfab40;
    *(ptr_u *)&g_147c2b378 = (void *)&g_147c2b360;
    *(ptr_u *)&g_147c2b3a8 = (void *)&g_147c2b390;
    *(ptr_u *)&g_147c2b500 = (void *)sub_145cfb280;
    *(ptr_u *)&g_147c2b3e0 = (void *)sub_145cfac60;
    *(ptr_u *)&g_147c2b398 = (void *)&g_147c2b380;
    *(ptr_u *)&g_147c2b3c8 = (void *)&g_147c2b3b0;
    *(ptr_u *)&g_147c2b510 = (void *)sub_145cfb2e0;
    *(ptr_u *)&g_147c2b3f0 = (void *)sub_145cfacc0;
    *(ptr_u *)&g_147c2b3b8 = (void *)&g_147c2b3a0;
    *(ptr_u *)&g_147c2b3e8 = (void *)&g_147c2b3d0;
    *(ptr_u *)&g_147c2b540 = (void *)sub_145cfb400;
    *(ptr_u *)&g_147c2b420 = (void *)sub_145cfade0;
    *(ptr_u *)&g_147c2b3d8 = (void *)&g_147c2b3c0;
    *(ptr_u *)&g_147c2b408 = (void *)&g_147c2b3f0;
    *(ptr_u *)&g_147c2b550 = (void *)sub_145cfb460;
    *(ptr_u *)&g_147c2b430 = (void *)sub_145cfae40;
    *(ptr_u *)&g_147c2b3f8 = (void *)&g_147c2b3e0;
    *(ptr_u *)&g_147c2b428 = (void *)&g_147c2b410;
    *(ptr_u *)&g_147c2b580 = (void *)sub_145cfb580;
    *(ptr_u *)&g_147c2b460 = (void *)sub_145cfaf60;
    *(ptr_u *)&g_147c2b418 = (void *)&g_147c2b400;
    *(ptr_u *)&g_147c2b448 = (void *)&g_147c2b430;
    *(ptr_u *)&g_147c2b590 = (void *)sub_145cfb5e0;
    *(ptr_u *)&g_147c2b470 = (void *)sub_145cfafc0;
    *(ptr_u *)&g_147c2b438 = (void *)&g_147c2b420;
    *(ptr_u *)&g_147c2b468 = (void *)&g_147c2b450;
    *(ptr_u *)&g_147c2b5c0 = (void *)sub_145cfb700;
    *(ptr_u *)&g_147c2b4a0 = (void *)sub_145cfb040;
    *(ptr_u *)&g_147c2b458 = (void *)&g_147c2b440;
    *(ptr_u *)&g_147c2b488 = (void *)&g_147c2b470;
    *(ptr_u *)&g_147c2b5d0 = (void *)sub_145cfb760;
    *(ptr_u *)&g_147c2b4b0 = (void *)sub_145cfb0a0;
    *(ptr_u *)&g_147c2b478 = (void *)&g_147c2b460;
    *(ptr_u *)&g_147c2b4a8 = (void *)&g_147c2b490;
    *(ptr_u *)&g_147c2b600 = (void *)sub_145cfb880;
    *(ptr_u *)&g_147c2b4e0 = (void *)sub_145cfb1c0;
    *(ptr_u *)&g_147c2b498 = (void *)&g_147c2b480;
    *(ptr_u *)&g_147c2b4c8 = (void *)&g_147c2b4b0;
    *(ptr_u *)&g_147c2b610 = (void *)sub_145cfb8e0;
    *(ptr_u *)&g_147c2b4f0 = (void *)sub_145cfb220;
    *(ptr_u *)&g_147c2b4b8 = (void *)&g_147c2b4a0;
    *(ptr_u *)&g_147c2b4e8 = (void *)&g_147c2b4d0;
    *(ptr_u *)&g_147c2b640 = (void *)sub_145cfba00;
    *(ptr_u *)&g_147c2b520 = (void *)sub_145cfb340;
    *(ptr_u *)&g_147c2b4d8 = (void *)&g_147c2b4c0;
    *(ptr_u *)&g_147c2b508 = (void *)&g_147c2b4f0;
    *(ptr_u *)&g_147c2b650 = (void *)sub_145cfba60;
    *(ptr_u *)&g_147c2b530 = (void *)sub_145cfb3a0;
    *(ptr_u *)&g_147c2b4f8 = (void *)&g_147c2b4e0;
    *(ptr_u *)&g_147c2b528 = (void *)&g_147c2b510;
    *(ptr_u *)&g_147c2b680 = (void *)sub_145cfbb80;
    *(ptr_u *)&g_147c2b560 = (void *)sub_145cfb4c0;
    *(ptr_u *)&g_147c2b518 = (void *)&g_147c2b500;
    *(ptr_u *)&g_147c2b548 = (void *)&g_147c2b530;
    *(ptr_u *)&g_147c2b690 = (void *)sub_145cfbbe0;
    *(ptr_u *)&g_147c2b570 = (void *)sub_145cfb520;
    *(ptr_u *)&g_147c2b538 = (void *)&g_147c2b520;
    *(ptr_u *)&g_147c2b568 = (void *)&g_147c2b550;
    *(ptr_u *)&g_147c2b6c0 = (void *)sub_145cfbd00;
    *(ptr_u *)&g_147c2b5a0 = (void *)sub_145cfb640;
    *(ptr_u *)&g_147c2b558 = (void *)&g_147c2b540;
    *(ptr_u *)&g_147c2b588 = (void *)&g_147c2b570;
    *(ptr_u *)&g_147c2b6d0 = (void *)sub_145cfbd60;
    *(ptr_u *)&g_147c2b5b0 = (void *)sub_145cfb6a0;
    *(ptr_u *)&g_147c2b578 = (void *)&g_147c2b560;
    *(ptr_u *)&g_147c2b5a8 = (void *)&g_147c2b590;
    *(ptr_u *)&g_147c2b700 = (void *)sub_145cfbe80;
    *(ptr_u *)&g_147c2b5e0 = (void *)sub_145cfb7c0;
    *(ptr_u *)&g_147c2b598 = (void *)&g_147c2b580;
    *(ptr_u *)&g_147c2b5c8 = (void *)&g_147c2b5b0;
    *(ptr_u *)&g_147c2b710 = (void *)sub_145cfbee0;
    *(ptr_u *)&g_147c2b5f0 = (void *)sub_145cfb820;
    *(ptr_u *)&g_147c2b5b8 = (void *)&g_147c2b5a0;
    *(ptr_u *)&g_147c2b5e8 = (void *)&g_147c2b5d0;
    *(ptr_u *)&g_147c2b740 = (void *)sub_145cfc000;
    *(ptr_u *)&g_147c2b620 = (void *)sub_145cfb940;
    *(ptr_u *)&g_147c2b5d8 = (void *)&g_147c2b5c0;
    *(ptr_u *)&g_147c2b608 = (void *)&g_147c2b5f0;
    *(ptr_u *)&g_147c2b750 = (void *)sub_145cfc060;
    *(ptr_u *)&g_147c2b630 = (void *)sub_145cfb9a0;
    *(ptr_u *)&g_147c2b5f8 = (void *)&g_147c2b5e0;
    *(ptr_u *)&g_147c2b628 = (void *)&g_147c2b610;
    *(ptr_u *)&g_147c2b780 = (void *)sub_145cfc180;
    *(ptr_u *)&g_147c2b660 = (void *)sub_145cfbac0;
    *(ptr_u *)&g_147c2b618 = (void *)&g_147c2b600;
    *(ptr_u *)&g_147c2b648 = (void *)&g_147c2b630;
    *(ptr_u *)&g_147c2b790 = (void *)sub_145cfc1e0;
    *(ptr_u *)&g_147c2b670 = (void *)sub_145cfbb20;
    *(ptr_u *)&g_147c2b638 = (void *)&g_147c2b620;
    *(ptr_u *)&g_147c2b668 = (void *)&g_147c2b650;
    *(ptr_u *)&g_147c2b7c0 = (void *)sub_145cfc300;
    *(ptr_u *)&g_147c2b6a0 = (void *)sub_145cfbc40;
    *(ptr_u *)&g_147c2b658 = (void *)&g_147c2b640;
    *(ptr_u *)&g_147c2b688 = (void *)&g_147c2b670;
    *(ptr_u *)&g_147c2b7d0 = (void *)sub_145cfc360;
    *(ptr_u *)&g_147c2b6b0 = (void *)sub_145cfbca0;
    *(ptr_u *)&g_147c2b678 = (void *)&g_147c2b660;
    *(ptr_u *)&g_147c2b6a8 = (void *)&g_147c2b690;
    *(ptr_u *)&g_147c2b800 = (void *)sub_145cfc480;
    *(ptr_u *)&g_147c2b6e0 = (void *)sub_145cfbdc0;
    *(ptr_u *)&g_147c2b698 = (void *)&g_147c2b680;
    *(ptr_u *)&g_147c2b6c8 = (void *)&g_147c2b6b0;
    *(ptr_u *)&g_147c2b810 = (void *)sub_145cfc4e0;
    *(ptr_u *)&g_147c2b6f0 = (void *)sub_145cfbe20;
    *(ptr_u *)&g_147c2b6b8 = (void *)&g_147c2b6a0;
    *(ptr_u *)&g_147c2b6e8 = (void *)&g_147c2b6d0;
    *(ptr_u *)&g_147c2b840 = (void *)sub_145cfc600;
    *(ptr_u *)&g_147c2b720 = (void *)sub_145cfbf40;
    *(ptr_u *)&g_147c2b6d8 = (void *)&g_147c2b6c0;
    *(ptr_u *)&g_147c2b708 = (void *)&g_147c2b6f0;
    *(ptr_u *)&g_147c2b850 = (void *)sub_145cfc660;
    *(ptr_u *)&g_147c2b730 = (void *)sub_145cfbfa0;
    *(ptr_u *)&g_147c2b6f8 = (void *)&g_147c2b6e0;
    *(ptr_u *)&g_147c2b728 = (void *)&g_147c2b710;
    *(ptr_u *)&g_147c2b880 = (void *)sub_145cfc780;
    *(ptr_u *)&g_147c2b760 = (void *)sub_145cfc0c0;
    *(ptr_u *)&g_147c2b718 = (void *)&g_147c2b700;
    *(ptr_u *)&g_147c2b748 = (void *)&g_147c2b730;
    *(ptr_u *)&g_147c2b890 = (void *)sub_145cfc7e0;
    *(ptr_u *)&g_147c2b770 = (void *)sub_145cfc120;
    *(ptr_u *)&g_147c2b738 = (void *)&g_147c2b720;
    *(ptr_u *)&g_147c2b768 = (void *)&g_147c2b750;
    *(ptr_u *)&g_147c2b8c0 = (void *)sub_145cfc900;
    *(ptr_u *)&g_147c2b7a0 = (void *)sub_145cfc240;
    *(ptr_u *)&g_147c2b758 = (void *)&g_147c2b740;
    *(ptr_u *)&g_147c2b788 = (void *)&g_147c2b770;
    *(ptr_u *)&g_147c2b8d0 = (void *)sub_145cfc960;
    *(ptr_u *)&g_147c2b7b0 = (void *)sub_145cfc2a0;
    *(ptr_u *)&g_147c2b778 = (void *)&g_147c2b760;
    *(ptr_u *)&g_147c2b7a8 = (void *)&g_147c2b790;
    *(ptr_u *)&g_147c2b900 = (void *)sub_145cfca80;
    *(ptr_u *)&g_147c2b7e0 = (void *)sub_145cfc3c0;
    *(ptr_u *)&g_147c2b798 = (void *)&g_147c2b780;
    *(ptr_u *)&g_147c2b7c8 = (void *)&g_147c2b7b0;
    *(ptr_u *)&g_147c2b910 = (void *)sub_145cfcae0;
    *(ptr_u *)&g_147c2b7f0 = (void *)sub_145cfc420;
    *(ptr_u *)&g_147c2b7b8 = (void *)&g_147c2b7a0;
    *(ptr_u *)&g_147c2b7e8 = (void *)&g_147c2b7d0;
    *(ptr_u *)&g_147c2b940 = (void *)sub_145cfcc00;
    *(ptr_u *)&g_147c2b820 = (void *)sub_145cfc540;
    *(ptr_u *)&g_147c2b7d8 = (void *)&g_147c2b7c0;
    *(ptr_u *)&g_147c2b808 = (void *)&g_147c2b7f0;
    *(ptr_u *)&g_147c2b950 = (void *)sub_145ad30a0;
    *(ptr_u *)&g_147c2b830 = (void *)sub_145cfc5a0;
    *(ptr_u *)&g_147c2b7f8 = (void *)&g_147c2b7e0;
    *(ptr_u *)&g_147c2b828 = (void *)&g_147c2b810;
    *(ptr_u *)&g_147c2b980 = (void *)sub_145cfccc0;
    *(ptr_u *)&g_147c2b860 = (void *)sub_145cfc6c0;
    *(ptr_u *)&g_147c2b818 = (void *)&g_147c2b800;
    *(ptr_u *)&g_147c2b848 = (void *)&g_147c2b830;
    *(ptr_u *)&g_147c2b990 = (void *)sub_145cfcd20;
    *(ptr_u *)&g_147c2b870 = (void *)sub_145cfc720;
    *(ptr_u *)&g_147c2b838 = (void *)&g_147c2b820;
    *(ptr_u *)&g_147c2b868 = (void *)&g_147c2b850;
    *(ptr_u *)&g_147c2b9c0 = (void *)sub_145cfce40;
    *(ptr_u *)&g_147c2b8a0 = (void *)sub_145cfc840;
    *(ptr_u *)&g_147c2b858 = (void *)&g_147c2b840;
    *(ptr_u *)&g_147c2b888 = (void *)&g_147c2b870;
    *(ptr_u *)&g_147c2b9d0 = (void *)sub_145cfcea0;
    *(ptr_u *)&g_147c2b8b0 = (void *)sub_145cfc8a0;
    *(ptr_u *)&g_147c2b878 = (void *)&g_147c2b860;
    *(ptr_u *)&g_147c2b8a8 = (void *)&g_147c2b890;
    *(ptr_u *)&g_147c2ba00 = (void *)sub_145cfcfc0;
    *(ptr_u *)&g_147c2b8e0 = (void *)sub_145cfc9c0;
    *(ptr_u *)&g_147c2b898 = (void *)&g_147c2b880;
    *(ptr_u *)&g_147c2b8c8 = (void *)&g_147c2b8b0;
    *(ptr_u *)&g_147c2ba10 = (void *)sub_145cfd020;
    *(ptr_u *)&g_147c2b8f0 = (void *)sub_145cfca20;
    *(ptr_u *)&g_147c2b8b8 = (void *)&g_147c2b8a0;
    *(ptr_u *)&g_147c2b8e8 = (void *)&g_147c2b8d0;
    *(ptr_u *)&g_147c2ba50 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2b920 = (void *)sub_145cfcb40;
    *(ptr_u *)&g_147c2b8d8 = (void *)&g_147c2b8c0;
    *(ptr_u *)&g_147c2b908 = (void *)&g_147c2b8f0;
    *(ptr_u *)&g_147c2bc08 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2b930 = (void *)sub_145cfcba0;
    *(ptr_u *)&g_147c2b8f8 = (void *)&g_147c2b8e0;
    *(ptr_u *)&g_147c2b928 = (void *)&g_147c2b910;
    *(ptr_u *)&g_147c2bc48 = (void *)sub_14132b850;
    *(ptr_u *)&g_147c2b960 = (void *)sub_145ad3030;
    *(ptr_u *)&g_147c2b918 = (void *)&g_147c2b900;
    *(ptr_u *)&g_147c2b948 = (void *)&g_147c2b930;
    *(ptr_u *)&g_147c2bc58 = (void *)sub_1458d7400;
    *(ptr_u *)&g_147c2b970 = (void *)sub_145cfcc60;
    *(ptr_u *)&g_147c2b938 = (void *)&g_147c2b920;
    *(ptr_u *)&g_147c2b968 = (void *)&g_147c2b950;
    *(ptr_u *)&g_147c2bc88 = (void *)sub_145cfd1a0;
    *(ptr_u *)&g_147c2b9a0 = (void *)sub_145cfcd80;
    *(ptr_u *)&g_147c2b958 = (void *)&g_147c2b940;
    *(ptr_u *)&g_147c2b988 = (void *)&g_147c2b970;
    *(ptr_u *)&g_147c2bc98 = (void *)sub_145cfd220;
    *(ptr_u *)&g_147c2b9b0 = (void *)sub_145cfcde0;
    *(ptr_u *)&g_147c2b978 = (void *)&g_147c2b960;
    *(ptr_u *)&g_147c2b9a8 = (void *)&g_147c2b990;
    *(ptr_u *)&g_147c2bcc8 = (void *)sub_1418f2d60;
    *(ptr_u *)&g_147c2b9e0 = (void *)sub_145cfcf00;
    *(ptr_u *)&g_147c2b998 = (void *)&g_147c2b980;
    *(ptr_u *)&g_147c2b9c8 = (void *)&g_147c2b9b0;
    *(ptr_u *)&g_147c2bcd8 = (void *)sub_145cfd300;
    *(ptr_u *)&g_147c2b9f0 = (void *)sub_145cfcf60;
    *(ptr_u *)&g_147c2b9b8 = (void *)&g_147c2b9a0;
    *(ptr_u *)&g_147c2b9e8 = (void *)&g_147c2b9d0;
    *(ptr_u *)&g_147c2bd08 = (void *)sub_145cfd470;
    *(ptr_u *)&g_147c2ba20 = (void *)sub_145cfd080;
    *(ptr_u *)&g_147c2b9d8 = (void *)&g_147c2b9c0;
    *(ptr_u *)&g_147c2ba08 = (void *)&g_147c2b9f0;
    *(ptr_u *)&g_147c2bd18 = (void *)sub_145cfd4d0;
    *(ptr_u *)&g_147c2ba40 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2b9f8 = (void *)&g_147c2b9e0;
    *(ptr_u *)&g_147c2ba28 = (void *)&g_147c2ba10;
    *(ptr_u *)&g_147c2bd48 = (void *)sub_145cfd5f0;
    *(ptr_u *)&g_147c2bbf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ba18 = (void *)&g_147c2ba00;
    *(ptr_u *)&g_147c2bc50 = (void *)&g_147c2bc38;
    *(ptr_u *)&g_147c2bd58 = (void *)sub_145cfd650;
    *(ptr_u *)&g_147c2bc38 = (void *)sub_145cfd0e0;
    *(ptr_u *)&g_147c2bc40 = (void *)&g_147c2ba20;
    *(ptr_u *)&g_147c2bd88 = (void *)sub_145cfd7c0;
    *(ptr_u *)&g_147c2bc68 = (void *)sub_1458d7390;
    *(ptr_u *)&g_147c2bc70 = (void *)&g_147c2bc58;
    *(ptr_u *)&g_147c2bc60 = (void *)&g_147c2bc48;
    *(ptr_u *)&g_147c2bd98 = (void *)sub_145cfd820;
    *(ptr_u *)&g_147c2bc78 = (void *)sub_145cfd140;
    *(ptr_u *)&g_147c2bc90 = (void *)&g_147c2bc78;
    *(ptr_u *)&g_147c2bc80 = (void *)&g_147c2bc68;
    *(ptr_u *)&g_147c2bdc8 = (void *)sub_145cfd940;
    *(ptr_u *)&g_147c2bca8 = (void *)sub_145b86b80;
    *(ptr_u *)&g_147c2bcb0 = (void *)&g_147c2bc98;
    *(ptr_u *)&g_147c2bca0 = (void *)&g_147c2bc88;
    *(ptr_u *)&g_147c2bdd8 = (void *)sub_145cfd9a0;
    *(ptr_u *)&g_147c2bcb8 = (void *)sub_145cfd2a0;
    *(ptr_u *)&g_147c2bcd0 = (void *)&g_147c2bcb8;
    *(ptr_u *)&g_147c2bcc0 = (void *)&g_147c2bca8;
    *(ptr_u *)&g_147c2be08 = (void *)sub_145cfdac0;
    *(ptr_u *)&g_147c2bce8 = (void *)sub_145cfd3b0;
    *(ptr_u *)&g_147c2bcf0 = (void *)&g_147c2bcd8;
    *(ptr_u *)&g_147c2bce0 = (void *)&g_147c2bcc8;
    *(ptr_u *)&g_147c2be18 = (void *)sub_145cfdb20;
    *(ptr_u *)&g_147c2bcf8 = (void *)sub_145cfd410;
    *(ptr_u *)&g_147c2bd10 = (void *)&g_147c2bcf8;
    *(ptr_u *)&g_147c2bd00 = (void *)&g_147c2bce8;
    *(ptr_u *)&g_147c2be48 = (void *)sub_145cfdc40;
    *(ptr_u *)&g_147c2bd28 = (void *)sub_145cfd530;
    *(ptr_u *)&g_147c2bd30 = (void *)&g_147c2bd18;
    *(ptr_u *)&g_147c2bd20 = (void *)&g_147c2bd08;
    *(ptr_u *)&g_147c2be58 = (void *)sub_145cfdca0;
    *(ptr_u *)&g_147c2bd38 = (void *)sub_145cfd590;
    *(ptr_u *)&g_147c2bd50 = (void *)&g_147c2bd38;
    *(ptr_u *)&g_147c2bd40 = (void *)&g_147c2bd28;
    *(ptr_u *)&g_147c2be88 = (void *)sub_145cfddc0;
    *(ptr_u *)&g_147c2bd68 = (void *)sub_145cfd700;
    *(ptr_u *)&g_147c2bd70 = (void *)&g_147c2bd58;
    *(ptr_u *)&g_147c2bd60 = (void *)&g_147c2bd48;
    *(ptr_u *)&g_147c2be98 = (void *)sub_145cfde20;
    *(ptr_u *)&g_147c2bd78 = (void *)sub_145cfd760;
    *(ptr_u *)&g_147c2bd90 = (void *)&g_147c2bd78;
    *(ptr_u *)&g_147c2bd80 = (void *)&g_147c2bd68;
    *(ptr_u *)&g_147c2bec8 = (void *)sub_145cfdf40;
    *(ptr_u *)&g_147c2bda8 = (void *)sub_145cfd880;
    *(ptr_u *)&g_147c2bdb0 = (void *)&g_147c2bd98;
    *(ptr_u *)&g_147c2bda0 = (void *)&g_147c2bd88;
    *(ptr_u *)&g_147c2bed8 = (void *)sub_145cfdfa0;
    *(ptr_u *)&g_147c2bdb8 = (void *)sub_145cfd8e0;
    *(ptr_u *)&g_147c2bdd0 = (void *)&g_147c2bdb8;
    *(ptr_u *)&g_147c2bdc0 = (void *)&g_147c2bda8;
    *(ptr_u *)&g_147c2bf08 = (void *)sub_145cfe0c0;
    *(ptr_u *)&g_147c2bde8 = (void *)sub_145cfda00;
    *(ptr_u *)&g_147c2bdf0 = (void *)&g_147c2bdd8;
    *(ptr_u *)&g_147c2bde0 = (void *)&g_147c2bdc8;
    *(ptr_u *)&g_147c2bf18 = (void *)sub_145cfe120;
    *(ptr_u *)&g_147c2bdf8 = (void *)sub_145cfda60;
    *(ptr_u *)&g_147c2be10 = (void *)&g_147c2bdf8;
    *(ptr_u *)&g_147c2be00 = (void *)&g_147c2bde8;
    *(ptr_u *)&g_147c2bf48 = (void *)sub_145cfe240;
    *(ptr_u *)&g_147c2be28 = (void *)sub_145cfdb80;
    *(ptr_u *)&g_147c2be30 = (void *)&g_147c2be18;
    *(ptr_u *)&g_147c2be20 = (void *)&g_147c2be08;
    *(ptr_u *)&g_147c2bf58 = (void *)sub_145cfe2a0;
    *(ptr_u *)&g_147c2be38 = (void *)sub_145cfdbe0;
    *(ptr_u *)&g_147c2be50 = (void *)&g_147c2be38;
    *(ptr_u *)&g_147c2be40 = (void *)&g_147c2be28;
    *(ptr_u *)&g_147c2bf88 = (void *)sub_145cfe3e0;
    *(ptr_u *)&g_147c2be68 = (void *)sub_145cfdd00;
    *(ptr_u *)&g_147c2be70 = (void *)&g_147c2be58;
    *(ptr_u *)&g_147c2be60 = (void *)&g_147c2be48;
    *(ptr_u *)&g_147c2bf98 = (void *)sub_145cfe440;
    *(ptr_u *)&g_147c2be78 = (void *)sub_145cfdd60;
    *(ptr_u *)&g_147c2be90 = (void *)&g_147c2be78;
    *(ptr_u *)&g_147c2be80 = (void *)&g_147c2be68;
    *(ptr_u *)&g_147c2bfc8 = (void *)sub_145cfe560;
    *(ptr_u *)&g_147c2bea8 = (void *)sub_145cfde80;
    *(ptr_u *)&g_147c2beb0 = (void *)&g_147c2be98;
    *(ptr_u *)&g_147c2bea0 = (void *)&g_147c2be88;
    *(ptr_u *)&g_147c2bfd8 = (void *)sub_145cfe5c0;
    *(ptr_u *)&g_147c2beb8 = (void *)sub_145cfdee0;
    *(ptr_u *)&g_147c2bed0 = (void *)&g_147c2beb8;
    *(ptr_u *)&g_147c2bec0 = (void *)&g_147c2bea8;
    *(ptr_u *)&g_147c2c008 = (void *)sub_145cfe6e0;
    *(ptr_u *)&g_147c2bee8 = (void *)sub_145cfe000;
    *(ptr_u *)&g_147c2bef0 = (void *)&g_147c2bed8;
    *(ptr_u *)&g_147c2bee0 = (void *)&g_147c2bec8;
    *(ptr_u *)&g_147c2c018 = (void *)sub_145cfe750;
    *(ptr_u *)&g_147c2bef8 = (void *)sub_145cfe060;
    *(ptr_u *)&g_147c2bf10 = (void *)&g_147c2bef8;
    *(ptr_u *)&g_147c2bf00 = (void *)&g_147c2bee8;
    *(ptr_u *)&g_147c2c048 = (void *)sub_145cfe810;
    *(ptr_u *)&g_147c2bf28 = (void *)sub_145cfe180;
    *(ptr_u *)&g_147c2bf30 = (void *)&g_147c2bf18;
    *(ptr_u *)&g_147c2bf20 = (void *)&g_147c2bf08;
    *(ptr_u *)&g_147c2c058 = (void *)sub_145cfe870;
    *(ptr_u *)&g_147c2bf38 = (void *)sub_145cfe1e0;
    *(ptr_u *)&g_147c2bf50 = (void *)&g_147c2bf38;
    *(ptr_u *)&g_147c2bf40 = (void *)&g_147c2bf28;
    *(ptr_u *)&g_147c2c088 = (void *)sub_145cfe9a0;
    *(ptr_u *)&g_147c2bf68 = (void *)sub_145cfe300;
    *(ptr_u *)&g_147c2bf70 = (void *)&g_147c2bf58;
    *(ptr_u *)&g_147c2bf60 = (void *)&g_147c2bf48;
    *(ptr_u *)&g_147c2c098 = (void *)sub_145cfea00;
    *(ptr_u *)&g_147c2bf78 = (void *)sub_145cfe370;
    *(ptr_u *)&g_147c2bf90 = (void *)&g_147c2bf78;
    *(ptr_u *)&g_147c2bf80 = (void *)&g_147c2bf68;
    *(ptr_u *)&g_147c2c0c8 = (void *)sub_145cfeb20;
    *(ptr_u *)&g_147c2bfa8 = (void *)sub_145cfe4a0;
    *(ptr_u *)&g_147c2bfb0 = (void *)&g_147c2bf98;
    *(ptr_u *)&g_147c2bfa0 = (void *)&g_147c2bf88;
    *(ptr_u *)&g_147c2c0d8 = (void *)sub_145cfeb80;
    *(ptr_u *)&g_147c2bfb8 = (void *)sub_145cfe500;
    *(ptr_u *)&g_147c2bfd0 = (void *)&g_147c2bfb8;
    *(ptr_u *)&g_147c2bfc0 = (void *)&g_147c2bfa8;
    *(ptr_u *)&g_147c2c108 = (void *)sub_145cfeca0;
    *(ptr_u *)&g_147c2bfe8 = (void *)sub_145cfe620;
    *(ptr_u *)&g_147c2bff0 = (void *)&g_147c2bfd8;
    *(ptr_u *)&g_147c2bfe0 = (void *)&g_147c2bfc8;
    *(ptr_u *)&g_147c2c118 = (void *)sub_145cfed00;
    *(ptr_u *)&g_147c2bff8 = (void *)sub_145cfe680;
    *(ptr_u *)&g_147c2c010 = (void *)&g_147c2bff8;
    *(ptr_u *)&g_147c2c000 = (void *)&g_147c2bfe8;
    *(ptr_u *)&g_147c2c148 = (void *)sub_145ad3170;
    *(ptr_u *)&g_147c2c028 = (void *)sub_14593f5d0;
    *(ptr_u *)&g_147c2c030 = (void *)&g_147c2c018;
    *(ptr_u *)&g_147c2c020 = (void *)&g_147c2c008;
    *(ptr_u *)&g_147c2c158 = (void *)sub_145cfed80;
    *(ptr_u *)&g_147c2c038 = (void *)sub_145cfe7b0;
    *(ptr_u *)&g_147c2c050 = (void *)&g_147c2c038;
    *(ptr_u *)&g_147c2c040 = (void *)&g_147c2c028;
    *(ptr_u *)&g_147c2c188 = (void *)sub_145cfee40;
    *(ptr_u *)&g_147c2c068 = (void *)sub_145cfe8e0;
    *(ptr_u *)&g_147c2c070 = (void *)&g_147c2c058;
    *(ptr_u *)&g_147c2c060 = (void *)&g_147c2c048;
    *(ptr_u *)&g_147c2c198 = (void *)sub_145cfeea0;
    *(ptr_u *)&g_147c2c078 = (void *)sub_145cfe940;
    *(ptr_u *)&g_147c2c090 = (void *)&g_147c2c078;
    *(ptr_u *)&g_147c2c080 = (void *)&g_147c2c068;
    *(ptr_u *)&g_147c2c1c8 = (void *)sub_145cfefd0;
    *(ptr_u *)&g_147c2c0a8 = (void *)sub_145cfea60;
    *(ptr_u *)&g_147c2c0b0 = (void *)&g_147c2c098;
    *(ptr_u *)&g_147c2c0a0 = (void *)&g_147c2c088;
    *(ptr_u *)&g_147c2c1d8 = (void *)sub_145cff030;
    *(ptr_u *)&g_147c2c0b8 = (void *)sub_145cfeac0;
    *(ptr_u *)&g_147c2c0d0 = (void *)&g_147c2c0b8;
    *(ptr_u *)&g_147c2c0c0 = (void *)&g_147c2c0a8;
    *(ptr_u *)&g_147c2c208 = (void *)sub_1458ead70;
    *(ptr_u *)&g_147c2c0e8 = (void *)sub_145cfebe0;
    *(ptr_u *)&g_147c2c0f0 = (void *)&g_147c2c0d8;
    *(ptr_u *)&g_147c2c0e0 = (void *)&g_147c2c0c8;
    *(ptr_u *)&g_147c2c218 = (void *)sub_145cff090;
    *(ptr_u *)&g_147c2c0f8 = (void *)sub_145cfec40;
    *(ptr_u *)&g_147c2c110 = (void *)&g_147c2c0f8;
    *(ptr_u *)&g_147c2c100 = (void *)&g_147c2c0e8;
    *(ptr_u *)&g_147c2c248 = (void *)sub_145cff1b0;
    *(ptr_u *)&g_147c2c128 = (void *)sub_145cfed10;
    *(ptr_u *)&g_147c2c130 = (void *)&g_147c2c118;
    *(ptr_u *)&g_147c2c120 = (void *)&g_147c2c108;
    *(ptr_u *)&g_147c2c258 = (void *)sub_145cff210;
    *(ptr_u *)&g_147c2c138 = (void *)sub_145cfed70;
    *(ptr_u *)&g_147c2c150 = (void *)&g_147c2c138;
    *(ptr_u *)&g_147c2c140 = (void *)&g_147c2c128;
    *(ptr_u *)&g_147c2c288 = (void *)sub_145cff280;
    *(ptr_u *)&g_147c2c168 = (void *)sub_145ad3100;
    *(ptr_u *)&g_147c2c170 = (void *)&g_147c2c158;
    *(ptr_u *)&g_147c2c160 = (void *)&g_147c2c148;
    *(ptr_u *)&g_147c2c298 = (void *)sub_145cff2e0;
    *(ptr_u *)&g_147c2c178 = (void *)sub_145cfede0;
    *(ptr_u *)&g_147c2c190 = (void *)&g_147c2c178;
    *(ptr_u *)&g_147c2c180 = (void *)&g_147c2c168;
    *(ptr_u *)&g_147c2c2c8 = (void *)sub_145cff400;
    *(ptr_u *)&g_147c2c1a8 = (void *)sub_145cfef00;
    *(ptr_u *)&g_147c2c1b0 = (void *)&g_147c2c198;
    *(ptr_u *)&g_147c2c1a0 = (void *)&g_147c2c188;
    *(ptr_u *)&g_147c2c2d8 = (void *)sub_145cff470;
    *(ptr_u *)&g_147c2c1b8 = (void *)sub_145cfef60;
    *(ptr_u *)&g_147c2c1d0 = (void *)&g_147c2c1b8;
    *(ptr_u *)&g_147c2c1c0 = (void *)&g_147c2c1a8;
    *(ptr_u *)&g_147c2c308 = (void *)sub_145cff5a0;
    *(ptr_u *)&g_147c2c1e8 = (void *)sub_145ab4960;
    *(ptr_u *)&g_147c2c1f0 = (void *)&g_147c2c1d8;
    *(ptr_u *)&g_147c2c1e0 = (void *)&g_147c2c1c8;
    *(ptr_u *)&g_147c2c318 = (void *)sub_1458ac3f0;
    *(ptr_u *)&g_147c2c1f8 = (void *)sub_1458eade0;
    *(ptr_u *)&g_147c2c210 = (void *)&g_147c2c1f8;
    *(ptr_u *)&g_147c2c200 = (void *)&g_147c2c1e8;
    *(ptr_u *)&g_147c2c348 = (void *)sub_145cff660;
    *(ptr_u *)&g_147c2c228 = (void *)sub_145cff0f0;
    *(ptr_u *)&g_147c2c230 = (void *)&g_147c2c218;
    *(ptr_u *)&g_147c2c220 = (void *)&g_147c2c208;
    *(ptr_u *)&g_147c2c358 = (void *)sub_145cff6c0;
    *(ptr_u *)&g_147c2c238 = (void *)sub_145cff150;
    *(ptr_u *)&g_147c2c250 = (void *)&g_147c2c238;
    *(ptr_u *)&g_147c2c240 = (void *)&g_147c2c228;
    *(ptr_u *)&g_147c2c388 = (void *)sub_145cff7e0;
    *(ptr_u *)&g_147c2c268 = (void *)sub_145a81ec0;
    *(ptr_u *)&g_147c2c270 = (void *)&g_147c2c258;
    *(ptr_u *)&g_147c2c260 = (void *)&g_147c2c248;
    *(ptr_u *)&g_147c2c398 = (void *)sub_145cff840;
    *(ptr_u *)&g_147c2c278 = (void *)sub_145a81de0;
    *(ptr_u *)&g_147c2c290 = (void *)&g_147c2c278;
    *(ptr_u *)&g_147c2c280 = (void *)&g_147c2c268;
    *(ptr_u *)&g_147c2c3c8 = (void *)sub_145cff910;
    *(ptr_u *)&g_147c2c2a8 = (void *)sub_145cff340;
    *(ptr_u *)&g_147c2c2b0 = (void *)&g_147c2c298;
    *(ptr_u *)&g_147c2c2a0 = (void *)&g_147c2c288;
    *(ptr_u *)&g_147c2c3d8 = (void *)sub_145cff970;
    *(ptr_u *)&g_147c2c2b8 = (void *)sub_145cff3a0;
    *(ptr_u *)&g_147c2c2d0 = (void *)&g_147c2c2b8;
    *(ptr_u *)&g_147c2c2c0 = (void *)&g_147c2c2a8;
    *(ptr_u *)&g_147c2c408 = (void *)sub_145cffa90;
    *(ptr_u *)&g_147c2c2e8 = (void *)sub_145cff4d0;
    *(ptr_u *)&g_147c2c2f0 = (void *)&g_147c2c2d8;
    *(ptr_u *)&g_147c2c2e0 = (void *)&g_147c2c2c8;
    *(ptr_u *)&g_147c2c418 = (void *)sub_145cffaf0;
    *(ptr_u *)&g_147c2c2f8 = (void *)sub_145cff530;
    *(ptr_u *)&g_147c2c310 = (void *)&g_147c2c2f8;
    *(ptr_u *)&g_147c2c300 = (void *)&g_147c2c2e8;
    *(ptr_u *)&g_147c2c448 = (void *)sub_145cffc10;
    *(ptr_u *)&g_147c2c328 = (void *)sub_1458ac380;
    *(ptr_u *)&g_147c2c330 = (void *)&g_147c2c318;
    *(ptr_u *)&g_147c2c320 = (void *)&g_147c2c308;
    *(ptr_u *)&g_147c2c458 = (void *)sub_145cffc70;
    *(ptr_u *)&g_147c2c338 = (void *)sub_145cff600;
    *(ptr_u *)&g_147c2c350 = (void *)&g_147c2c338;
    *(ptr_u *)&g_147c2c340 = (void *)&g_147c2c328;
    *(ptr_u *)&g_147c2c488 = (void *)sub_145cffcd0;
    *(ptr_u *)&g_147c2c368 = (void *)sub_145cff720;
    *(ptr_u *)&g_147c2c370 = (void *)&g_147c2c358;
    *(ptr_u *)&g_147c2c360 = (void *)&g_147c2c348;
    *(ptr_u *)&g_147c2c498 = (void *)sub_145cffd30;
    *(ptr_u *)&g_147c2c378 = (void *)sub_145cff780;
    *(ptr_u *)&g_147c2c390 = (void *)&g_147c2c378;
    *(ptr_u *)&g_147c2c380 = (void *)&g_147c2c368;
    *(ptr_u *)&g_147c2c4c8 = (void *)sub_145cffe50;
    *(ptr_u *)&g_147c2c3a8 = (void *)sub_145cff8a0;
    *(ptr_u *)&g_147c2c3b0 = (void *)&g_147c2c398;
    *(ptr_u *)&g_147c2c3a0 = (void *)&g_147c2c388;
    *(ptr_u *)&g_147c2c4d8 = (void *)sub_145cffeb0;
    *(ptr_u *)&g_147c2c3b8 = (void *)sub_145cff8b0;
    *(ptr_u *)&g_147c2c3d0 = (void *)&g_147c2c3b8;
    *(ptr_u *)&g_147c2c3c0 = (void *)&g_147c2c3a8;
    *(ptr_u *)&g_147c2c508 = (void *)sub_145cfffd0;
    *(ptr_u *)&g_147c2c3e8 = (void *)sub_145cff9d0;
    *(ptr_u *)&g_147c2c3f0 = (void *)&g_147c2c3d8;
    *(ptr_u *)&g_147c2c3e0 = (void *)&g_147c2c3c8;
    *(ptr_u *)&g_147c2c518 = (void *)sub_145d00030;
    *(ptr_u *)&g_147c2c3f8 = (void *)sub_145cffa30;
    *(ptr_u *)&g_147c2c410 = (void *)&g_147c2c3f8;
    *(ptr_u *)&g_147c2c400 = (void *)&g_147c2c3e8;
    *(ptr_u *)&g_147c2c548 = (void *)sub_145d00150;
    *(ptr_u *)&g_147c2c428 = (void *)sub_145cffb50;
    *(ptr_u *)&g_147c2c430 = (void *)&g_147c2c418;
    *(ptr_u *)&g_147c2c420 = (void *)&g_147c2c408;
    *(ptr_u *)&g_147c2c558 = (void *)sub_145d001b0;
    *(ptr_u *)&g_147c2c438 = (void *)sub_145cffbb0;
    *(ptr_u *)&g_147c2c450 = (void *)&g_147c2c438;
    *(ptr_u *)&g_147c2c440 = (void *)&g_147c2c428;
    *(ptr_u *)&g_147c2c588 = (void *)sub_145d002d0;
    *(ptr_u *)&g_147c2c468 = (void *)sub_145ac76a0;
    *(ptr_u *)&g_147c2c470 = (void *)&g_147c2c458;
    *(ptr_u *)&g_147c2c460 = (void *)&g_147c2c448;
    *(ptr_u *)&g_147c2c598 = (void *)sub_145d00330;
    *(ptr_u *)&g_147c2c478 = (void *)sub_145ac7620;
    *(ptr_u *)&g_147c2c490 = (void *)&g_147c2c478;
    *(ptr_u *)&g_147c2c480 = (void *)&g_147c2c468;
    *(ptr_u *)&g_147c2c5c8 = (void *)sub_145d00460;
    *(ptr_u *)&g_147c2c4a8 = (void *)sub_145cffd90;
    *(ptr_u *)&g_147c2c4b0 = (void *)&g_147c2c498;
    *(ptr_u *)&g_147c2c4a0 = (void *)&g_147c2c488;
    *(ptr_u *)&g_147c2c5d8 = (void *)sub_145d00470;
    *(ptr_u *)&g_147c2c4b8 = (void *)sub_145cffdf0;
    *(ptr_u *)&g_147c2c4d0 = (void *)&g_147c2c4b8;
    *(ptr_u *)&g_147c2c4c0 = (void *)&g_147c2c4a8;
    *(ptr_u *)&g_147c2c608 = (void *)sub_145d00590;
    *(ptr_u *)&g_147c2c4e8 = (void *)sub_145cfff10;
    *(ptr_u *)&g_147c2c4f0 = (void *)&g_147c2c4d8;
    *(ptr_u *)&g_147c2c4e0 = (void *)&g_147c2c4c8;
    *(ptr_u *)&g_147c2c618 = (void *)sub_145d005f0;
    *(ptr_u *)&g_147c2c4f8 = (void *)sub_145cfff70;
    *(ptr_u *)&g_147c2c510 = (void *)&g_147c2c4f8;
    *(ptr_u *)&g_147c2c500 = (void *)&g_147c2c4e8;
    *(ptr_u *)&g_147c2c648 = (void *)sub_145d00710;
    *(ptr_u *)&g_147c2c528 = (void *)sub_145d00090;
    *(ptr_u *)&g_147c2c530 = (void *)&g_147c2c518;
    *(ptr_u *)&g_147c2c520 = (void *)&g_147c2c508;
    *(ptr_u *)&g_147c2c658 = (void *)sub_145d00770;
    *(ptr_u *)&g_147c2c538 = (void *)sub_145d000f0;
    *(ptr_u *)&g_147c2c550 = (void *)&g_147c2c538;
    *(ptr_u *)&g_147c2c540 = (void *)&g_147c2c528;
    *(ptr_u *)&g_147c2c688 = (void *)sub_145d00890;
    *(ptr_u *)&g_147c2c568 = (void *)sub_145d00210;
    *(ptr_u *)&g_147c2c570 = (void *)&g_147c2c558;
    *(ptr_u *)&g_147c2c560 = (void *)&g_147c2c548;
    *(ptr_u *)&g_147c2c698 = (void *)sub_145d008f0;
    *(ptr_u *)&g_147c2c578 = (void *)sub_145d00270;
    *(ptr_u *)&g_147c2c590 = (void *)&g_147c2c578;
    *(ptr_u *)&g_147c2c580 = (void *)&g_147c2c568;
    *(ptr_u *)&g_147c2c6c8 = (void *)sub_145d00a10;
    *(ptr_u *)&g_147c2c5a8 = (void *)sub_145d003a0;
    *(ptr_u *)&g_147c2c5b0 = (void *)&g_147c2c598;
    *(ptr_u *)&g_147c2c5a0 = (void *)&g_147c2c588;
    *(ptr_u *)&g_147c2c6d8 = (void *)sub_14598c730;
    *(ptr_u *)&g_147c2c5b8 = (void *)sub_145d00400;
    *(ptr_u *)&g_147c2c5d0 = (void *)&g_147c2c5b8;
    *(ptr_u *)&g_147c2c5c0 = (void *)&g_147c2c5a8;
    *(ptr_u *)&g_147c2c708 = (void *)sub_145d00ae0;
    *(ptr_u *)&g_147c2c5e8 = (void *)sub_145d004d0;
    *(ptr_u *)&g_147c2c5f0 = (void *)&g_147c2c5d8;
    *(ptr_u *)&g_147c2c5e0 = (void *)&g_147c2c5c8;
    *(ptr_u *)&g_147c2c718 = (void *)sub_145d00b40;
    *(ptr_u *)&g_147c2c5f8 = (void *)sub_145d00530;
    *(ptr_u *)&g_147c2c610 = (void *)&g_147c2c5f8;
    *(ptr_u *)&g_147c2c600 = (void *)&g_147c2c5e8;
    *(ptr_u *)&g_147c2c748 = (void *)sub_145d00c60;
    *(ptr_u *)&g_147c2c628 = (void *)sub_145d00650;
    *(ptr_u *)&g_147c2c630 = (void *)&g_147c2c618;
    *(ptr_u *)&g_147c2c620 = (void *)&g_147c2c608;
    *(ptr_u *)&g_147c2c758 = (void *)sub_145d00cc0;
    *(ptr_u *)&g_147c2c638 = (void *)sub_145d006b0;
    *(ptr_u *)&g_147c2c650 = (void *)&g_147c2c638;
    *(ptr_u *)&g_147c2c640 = (void *)&g_147c2c628;
    *(ptr_u *)&g_147c2c788 = (void *)sub_145d00de0;
    *(ptr_u *)&g_147c2c668 = (void *)sub_145d007d0;
    *(ptr_u *)&g_147c2c670 = (void *)&g_147c2c658;
    *(ptr_u *)&g_147c2c660 = (void *)&g_147c2c648;
    *(ptr_u *)&g_147c2c798 = (void *)sub_145d00e40;
    *(ptr_u *)&g_147c2c678 = (void *)sub_145d00830;
    *(ptr_u *)&g_147c2c690 = (void *)&g_147c2c678;
    *(ptr_u *)&g_147c2c680 = (void *)&g_147c2c668;
    *(ptr_u *)&g_147c2c7c8 = (void *)sub_145d00f60;
    *(ptr_u *)&g_147c2c6a8 = (void *)sub_145d00950;
    *(ptr_u *)&g_147c2c6b0 = (void *)&g_147c2c698;
    *(ptr_u *)&g_147c2c6a0 = (void *)&g_147c2c688;
    *(ptr_u *)&g_147c2c7d8 = (void *)sub_145d00fc0;
    *(ptr_u *)&g_147c2c6b8 = (void *)sub_145d009b0;
    *(ptr_u *)&g_147c2c6d0 = (void *)&g_147c2c6b8;
    *(ptr_u *)&g_147c2c6c0 = (void *)&g_147c2c6a8;
    *(ptr_u *)&g_147c2c808 = (void *)sub_145d010e0;
    *(ptr_u *)&g_147c2c6e8 = (void *)sub_14598c6b0;
    *(ptr_u *)&g_147c2c6f0 = (void *)&g_147c2c6d8;
    *(ptr_u *)&g_147c2c6e0 = (void *)&g_147c2c6c8;
    *(ptr_u *)&g_147c2c818 = (void *)sub_145d01140;
    *(ptr_u *)&g_147c2c6f8 = (void *)sub_145d00a70;
    *(ptr_u *)&g_147c2c710 = (void *)&g_147c2c6f8;
    *(ptr_u *)&g_147c2c700 = (void *)&g_147c2c6e8;
    *(ptr_u *)&g_147c2c848 = (void *)sub_145982ed0;
    *(ptr_u *)&g_147c2c728 = (void *)sub_145d00ba0;
    *(ptr_u *)&g_147c2c730 = (void *)&g_147c2c718;
    *(ptr_u *)&g_147c2c720 = (void *)&g_147c2c708;
    *(ptr_u *)&g_147c2c858 = (void *)sub_145982e60;
    *(ptr_u *)&g_147c2c738 = (void *)sub_145d00c00;
    *(ptr_u *)&g_147c2c750 = (void *)&g_147c2c738;
    *(ptr_u *)&g_147c2c740 = (void *)&g_147c2c728;
    *(ptr_u *)&g_147c2c888 = (void *)sub_145d01330;
    *(ptr_u *)&g_147c2c768 = (void *)sub_145d00d20;
    *(ptr_u *)&g_147c2c770 = (void *)&g_147c2c758;
    *(ptr_u *)&g_147c2c760 = (void *)&g_147c2c748;
    *(ptr_u *)&g_147c2c898 = (void *)sub_145d01390;
    *(ptr_u *)&g_147c2c778 = (void *)sub_145d00d80;
    *(ptr_u *)&g_147c2c790 = (void *)&g_147c2c778;
    *(ptr_u *)&g_147c2c780 = (void *)&g_147c2c768;
    *(ptr_u *)&g_147c2c8c8 = (void *)sub_145d014b0;
    *(ptr_u *)&g_147c2c7a8 = (void *)sub_145d00ea0;
    *(ptr_u *)&g_147c2c7b0 = (void *)&g_147c2c798;
    *(ptr_u *)&g_147c2c7a0 = (void *)&g_147c2c788;
    *(ptr_u *)&g_147c2c8d8 = (void *)sub_145d01510;
    *(ptr_u *)&g_147c2c7b8 = (void *)sub_145d00f00;
    *(ptr_u *)&g_147c2c7d0 = (void *)&g_147c2c7b8;
    *(ptr_u *)&g_147c2c7c0 = (void *)&g_147c2c7a8;
    *(ptr_u *)&g_147c2c908 = (void *)sub_145d01630;
    *(ptr_u *)&g_147c2c7e8 = (void *)sub_145d01020;
    *(ptr_u *)&g_147c2c7f0 = (void *)&g_147c2c7d8;
    *(ptr_u *)&g_147c2c7e0 = (void *)&g_147c2c7c8;
    *(ptr_u *)&g_147c2c918 = (void *)sub_145d01690;
    *(ptr_u *)&g_147c2c7f8 = (void *)sub_145d01080;
    *(ptr_u *)&g_147c2c810 = (void *)&g_147c2c7f8;
    *(ptr_u *)&g_147c2c800 = (void *)&g_147c2c7e8;
    *(ptr_u *)&g_147c2c948 = (void *)sub_145d017b0;
    *(ptr_u *)&g_147c2c828 = (void *)sub_145d011a0;
    *(ptr_u *)&g_147c2c830 = (void *)&g_147c2c818;
    *(ptr_u *)&g_147c2c820 = (void *)&g_147c2c808;
    *(ptr_u *)&g_147c2c958 = (void *)sub_145d01810;
    *(ptr_u *)&g_147c2c838 = (void *)sub_145d01210;
    *(ptr_u *)&g_147c2c850 = (void *)&g_147c2c838;
    *(ptr_u *)&g_147c2c840 = (void *)&g_147c2c828;
    *(ptr_u *)&g_147c2c988 = (void *)sub_145d01930;
    *(ptr_u *)&g_147c2c868 = (void *)sub_145d01270;
    *(ptr_u *)&g_147c2c870 = (void *)&g_147c2c858;
    *(ptr_u *)&g_147c2c860 = (void *)&g_147c2c848;
    *(ptr_u *)&g_147c2c998 = (void *)sub_145d01990;
    *(ptr_u *)&g_147c2c878 = (void *)sub_145d012d0;
    *(ptr_u *)&g_147c2c890 = (void *)&g_147c2c878;
    *(ptr_u *)&g_147c2c880 = (void *)&g_147c2c868;
    *(ptr_u *)&g_147c2c9c8 = (void *)sub_145d01ab0;
    *(ptr_u *)&g_147c2c8a8 = (void *)sub_145d013f0;
    *(ptr_u *)&g_147c2c8b0 = (void *)&g_147c2c898;
    *(ptr_u *)&g_147c2c8a0 = (void *)&g_147c2c888;
    *(ptr_u *)&g_147c2c9d8 = (void *)sub_145d01b10;
    *(ptr_u *)&g_147c2c8b8 = (void *)sub_145d01450;
    *(ptr_u *)&g_147c2c8d0 = (void *)&g_147c2c8b8;
    *(ptr_u *)&g_147c2c8c0 = (void *)&g_147c2c8a8;
    *(ptr_u *)&g_147c2ca08 = (void *)sub_145d01c40;
    *(ptr_u *)&g_147c2c8e8 = (void *)sub_145d01570;
    *(ptr_u *)&g_147c2c8f0 = (void *)&g_147c2c8d8;
    *(ptr_u *)&g_147c2c8e0 = (void *)&g_147c2c8c8;
    *(ptr_u *)&g_147c2ca18 = (void *)sub_145d01ca0;
    *(ptr_u *)&g_147c2c8f8 = (void *)sub_145d015d0;
    *(ptr_u *)&g_147c2c910 = (void *)&g_147c2c8f8;
    *(ptr_u *)&g_147c2c900 = (void *)&g_147c2c8e8;
    *(ptr_u *)&g_147c2ca48 = (void *)sub_145d01e60;
    *(ptr_u *)&g_147c2c928 = (void *)sub_145d016f0;
    *(ptr_u *)&g_147c2c930 = (void *)&g_147c2c918;
    *(ptr_u *)&g_147c2c920 = (void *)&g_147c2c908;
    *(ptr_u *)&g_147c2ca58 = (void *)sub_145d01ec0;
    *(ptr_u *)&g_147c2c938 = (void *)sub_145d01750;
    *(ptr_u *)&g_147c2c950 = (void *)&g_147c2c938;
    *(ptr_u *)&g_147c2c940 = (void *)&g_147c2c928;
    *(ptr_u *)&g_147c2ca88 = (void *)sub_145d01fe0;
    *(ptr_u *)&g_147c2c968 = (void *)sub_145d01870;
    *(ptr_u *)&g_147c2c970 = (void *)&g_147c2c958;
    *(ptr_u *)&g_147c2c960 = (void *)&g_147c2c948;
    *(ptr_u *)&g_147c2ca98 = (void *)sub_145d02040;
    *(ptr_u *)&g_147c2c978 = (void *)sub_145d018d0;
    *(ptr_u *)&g_147c2c990 = (void *)&g_147c2c978;
    *(ptr_u *)&g_147c2c980 = (void *)&g_147c2c968;
    *(ptr_u *)&g_147c2cac8 = (void *)sub_145d021b0;
    *(ptr_u *)&g_147c2c9a8 = (void *)sub_145d019f0;
    *(ptr_u *)&g_147c2c9b0 = (void *)&g_147c2c998;
    *(ptr_u *)&g_147c2c9a0 = (void *)&g_147c2c988;
    *(ptr_u *)&g_147c2cad8 = (void *)sub_145d02210;
    *(ptr_u *)&g_147c2c9b8 = (void *)sub_145d01a50;
    *(ptr_u *)&g_147c2c9d0 = (void *)&g_147c2c9b8;
    *(ptr_u *)&g_147c2c9c0 = (void *)&g_147c2c9a8;
    *(ptr_u *)&g_147c2cb08 = (void *)sub_1458c25f0;
    *(ptr_u *)&g_147c2c9e8 = (void *)sub_145d01b80;
    *(ptr_u *)&g_147c2c9f0 = (void *)&g_147c2c9d8;
    *(ptr_u *)&g_147c2c9e0 = (void *)&g_147c2c9c8;
    *(ptr_u *)&g_147c2cb18 = (void *)sub_145d02270;
    *(ptr_u *)&g_147c2c9f8 = (void *)sub_145d01be0;
    *(ptr_u *)&g_147c2ca10 = (void *)&g_147c2c9f8;
    *(ptr_u *)&g_147c2ca00 = (void *)&g_147c2c9e8;
    *(ptr_u *)&g_147c2cb48 = (void *)sub_145d02390;
    *(ptr_u *)&g_147c2ca28 = (void *)sub_145d01d00;
    *(ptr_u *)&g_147c2ca30 = (void *)&g_147c2ca18;
    *(ptr_u *)&g_147c2ca20 = (void *)&g_147c2ca08;
    *(ptr_u *)&g_147c2cb58 = (void *)sub_145d023f0;
    *(ptr_u *)&g_147c2ca38 = (void *)sub_145d01db0;
    *(ptr_u *)&g_147c2ca50 = (void *)&g_147c2ca38;
    *(ptr_u *)&g_147c2ca40 = (void *)&g_147c2ca28;
    *(ptr_u *)&g_147c2cb88 = (void *)sub_145d02510;
    *(ptr_u *)&g_147c2ca68 = (void *)sub_145d01f20;
    *(ptr_u *)&g_147c2ca70 = (void *)&g_147c2ca58;
    *(ptr_u *)&g_147c2ca60 = (void *)&g_147c2ca48;
    *(ptr_u *)&g_147c2cb98 = (void *)sub_145d02570;
    *(ptr_u *)&g_147c2ca78 = (void *)sub_145d01f80;
    *(ptr_u *)&g_147c2ca90 = (void *)&g_147c2ca78;
    *(ptr_u *)&g_147c2ca80 = (void *)&g_147c2ca68;
    *(ptr_u *)&g_147c2cbc8 = (void *)sub_145d02690;
    *(ptr_u *)&g_147c2caa8 = (void *)sub_145d020a0;
    *(ptr_u *)&g_147c2cab0 = (void *)&g_147c2ca98;
    *(ptr_u *)&g_147c2caa0 = (void *)&g_147c2ca88;
    *(ptr_u *)&g_147c2cbd8 = (void *)sub_145d026f0;
    *(ptr_u *)&g_147c2cab8 = (void *)sub_145d02100;
    *(ptr_u *)&g_147c2cad0 = (void *)&g_147c2cab8;
    *(ptr_u *)&g_147c2cac0 = (void *)&g_147c2caa8;
    *(ptr_u *)&g_147c2cc08 = (void *)sub_145d02810;
    *(ptr_u *)&g_147c2cae8 = (void *)sub_1458c26d0;
    *(ptr_u *)&g_147c2caf0 = (void *)&g_147c2cad8;
    *(ptr_u *)&g_147c2cae0 = (void *)&g_147c2cac8;
    *(ptr_u *)&g_147c2cc18 = (void *)sub_145d02880;
    *(ptr_u *)&g_147c2caf8 = (void *)sub_1458c2660;
    *(ptr_u *)&g_147c2cb10 = (void *)&g_147c2caf8;
    *(ptr_u *)&g_147c2cb00 = (void *)&g_147c2cae8;
    *(ptr_u *)&g_147c2cc48 = (void *)sub_145d029a0;
    *(ptr_u *)&g_147c2cb28 = (void *)sub_145d022d0;
    *(ptr_u *)&g_147c2cb30 = (void *)&g_147c2cb18;
    *(ptr_u *)&g_147c2cb20 = (void *)&g_147c2cb08;
    *(ptr_u *)&g_147c2cc58 = (void *)sub_145d02a00;
    *(ptr_u *)&g_147c2cb38 = (void *)sub_145d02330;
    *(ptr_u *)&g_147c2cb50 = (void *)&g_147c2cb38;
    *(ptr_u *)&g_147c2cb40 = (void *)&g_147c2cb28;
    *(ptr_u *)&g_147c2cc88 = (void *)sub_145d02b20;
    *(ptr_u *)&g_147c2cb68 = (void *)sub_145d02450;
    *(ptr_u *)&g_147c2cb70 = (void *)&g_147c2cb58;
    *(ptr_u *)&g_147c2cb60 = (void *)&g_147c2cb48;
    *(ptr_u *)&g_147c2cc98 = (void *)sub_145d02b80;
    *(ptr_u *)&g_147c2cb78 = (void *)sub_145d024b0;
    *(ptr_u *)&g_147c2cb90 = (void *)&g_147c2cb78;
    *(ptr_u *)&g_147c2cb80 = (void *)&g_147c2cb68;
    *(ptr_u *)&g_147c2ccc8 = (void *)sub_145d02ca0;
    *(ptr_u *)&g_147c2cba8 = (void *)sub_145d025d0;
    *(ptr_u *)&g_147c2cbb0 = (void *)&g_147c2cb98;
    *(ptr_u *)&g_147c2cba0 = (void *)&g_147c2cb88;
    *(ptr_u *)&g_147c2ccd8 = (void *)sub_145d02d00;
    *(ptr_u *)&g_147c2cbb8 = (void *)sub_145d02630;
    *(ptr_u *)&g_147c2cbd0 = (void *)&g_147c2cbb8;
    *(ptr_u *)&g_147c2cbc0 = (void *)&g_147c2cba8;
    *(ptr_u *)&g_147c2cd08 = (void *)sub_145d02e60;
    *(ptr_u *)&g_147c2cbe8 = (void *)sub_145d02750;
    *(ptr_u *)&g_147c2cbf0 = (void *)&g_147c2cbd8;
    *(ptr_u *)&g_147c2cbe0 = (void *)&g_147c2cbc8;
    *(ptr_u *)&g_147c2cd18 = (void *)sub_145d02ee0;
    *(ptr_u *)&g_147c2cbf8 = (void *)sub_145d027b0;
    *(ptr_u *)&g_147c2cc10 = (void *)&g_147c2cbf8;
    *(ptr_u *)&g_147c2cc00 = (void *)&g_147c2cbe8;
    *(ptr_u *)&g_147c2cd48 = (void *)sub_145d03000;
    *(ptr_u *)&g_147c2cc28 = (void *)sub_145d028e0;
    *(ptr_u *)&g_147c2cc30 = (void *)&g_147c2cc18;
    *(ptr_u *)&g_147c2cc20 = (void *)&g_147c2cc08;
    *(ptr_u *)&g_147c2cd58 = (void *)sub_145d03060;
    *(ptr_u *)&g_147c2cc38 = (void *)sub_145d02940;
    *(ptr_u *)&g_147c2cc50 = (void *)&g_147c2cc38;
    *(ptr_u *)&g_147c2cc40 = (void *)&g_147c2cc28;
    *(ptr_u *)&g_147c2cd88 = (void *)sub_145d03180;
    *(ptr_u *)&g_147c2cc68 = (void *)sub_145d02a60;
    *(ptr_u *)&g_147c2cc70 = (void *)&g_147c2cc58;
    *(ptr_u *)&g_147c2cc60 = (void *)&g_147c2cc48;
    *(ptr_u *)&g_147c2cd98 = (void *)sub_145d031e0;
    *(ptr_u *)&g_147c2cc78 = (void *)sub_145d02ac0;
    *(ptr_u *)&g_147c2cc90 = (void *)&g_147c2cc78;
    *(ptr_u *)&g_147c2cc80 = (void *)&g_147c2cc68;
    *(ptr_u *)&g_147c2cdc8 = (void *)sub_145d03300;
    *(ptr_u *)&g_147c2cca8 = (void *)sub_145d02be0;
    *(ptr_u *)&g_147c2ccb0 = (void *)&g_147c2cc98;
    *(ptr_u *)&g_147c2cca0 = (void *)&g_147c2cc88;
    *(ptr_u *)&g_147c2cdd8 = (void *)sub_145d03360;
    *(ptr_u *)&g_147c2ccb8 = (void *)sub_145d02c40;
    *(ptr_u *)&g_147c2ccd0 = (void *)&g_147c2ccb8;
    *(ptr_u *)&g_147c2ccc0 = (void *)&g_147c2cca8;
    *(ptr_u *)&g_147c2ce08 = (void *)sub_145d03480;
    *(ptr_u *)&g_147c2cce8 = (void *)sub_145d02d60;
    *(ptr_u *)&g_147c2ccf0 = (void *)&g_147c2ccd8;
    *(ptr_u *)&g_147c2cce0 = (void *)&g_147c2ccc8;
    *(ptr_u *)&g_147c2ce18 = (void *)sub_145d034e0;
    *(ptr_u *)&g_147c2ccf8 = (void *)sub_145d02de0;
    *(ptr_u *)&g_147c2cd10 = (void *)&g_147c2ccf8;
    *(ptr_u *)&g_147c2cd00 = (void *)&g_147c2cce8;
    *(ptr_u *)&g_147c2ce48 = (void *)sub_145d03600;
    *(ptr_u *)&g_147c2cd28 = (void *)sub_145d02f40;
    *(ptr_u *)&g_147c2cd30 = (void *)&g_147c2cd18;
    *(ptr_u *)&g_147c2cd20 = (void *)&g_147c2cd08;
    *(ptr_u *)&g_147c2ce58 = (void *)sub_145d03660;
    *(ptr_u *)&g_147c2cd38 = (void *)sub_145d02fa0;
    *(ptr_u *)&g_147c2cd50 = (void *)&g_147c2cd38;
    *(ptr_u *)&g_147c2cd40 = (void *)&g_147c2cd28;
    *(ptr_u *)&g_147c2ce88 = (void *)sub_145d03780;
    *(ptr_u *)&g_147c2cd68 = (void *)sub_145d030c0;
    *(ptr_u *)&g_147c2cd70 = (void *)&g_147c2cd58;
    *(ptr_u *)&g_147c2cd60 = (void *)&g_147c2cd48;
    *(ptr_u *)&g_147c2ce98 = (void *)sub_145d037e0;
    *(ptr_u *)&g_147c2cd78 = (void *)sub_145d03120;
    *(ptr_u *)&g_147c2cd90 = (void *)&g_147c2cd78;
    *(ptr_u *)&g_147c2cd80 = (void *)&g_147c2cd68;
    *(ptr_u *)&g_147c2cec8 = (void *)sub_145d03900;
    *(ptr_u *)&g_147c2cda8 = (void *)sub_145d03240;
    *(ptr_u *)&g_147c2cdb0 = (void *)&g_147c2cd98;
    *(ptr_u *)&g_147c2cda0 = (void *)&g_147c2cd88;
    *(ptr_u *)&g_147c2ced8 = (void *)sub_145d03960;
    *(ptr_u *)&g_147c2cdb8 = (void *)sub_145d032a0;
    *(ptr_u *)&g_147c2cdd0 = (void *)&g_147c2cdb8;
    *(ptr_u *)&g_147c2cdc0 = (void *)&g_147c2cda8;
    *(ptr_u *)&g_147c2cf08 = (void *)sub_145d03a80;
    *(ptr_u *)&g_147c2cde8 = (void *)sub_145d033c0;
    *(ptr_u *)&g_147c2cdf0 = (void *)&g_147c2cdd8;
    *(ptr_u *)&g_147c2cde0 = (void *)&g_147c2cdc8;
    *(ptr_u *)&g_147c2cf18 = (void *)sub_145d03ae0;
    *(ptr_u *)&g_147c2cdf8 = (void *)sub_145d03420;
    *(ptr_u *)&g_147c2ce10 = (void *)&g_147c2cdf8;
    *(ptr_u *)&g_147c2ce00 = (void *)&g_147c2cde8;
    *(ptr_u *)&g_147c2ce28 = (void *)sub_145d03540;
    *(ptr_u *)&g_147c2ce30 = (void *)&g_147c2ce18;
    *(ptr_u *)&g_147c2ce20 = (void *)&g_147c2ce08;
    *(ptr_u *)&g_147c2ce38 = (void *)sub_145d035a0;
    *(ptr_u *)&g_147c2ce50 = (void *)&g_147c2ce38;
    *(ptr_u *)&g_147c2ce40 = (void *)&g_147c2ce28;
    *(ptr_u *)&g_147c2ce68 = (void *)sub_145d036c0;
    *(ptr_u *)&g_147c2ce70 = (void *)&g_147c2ce58;
    *(ptr_u *)&g_147c2ce60 = (void *)&g_147c2ce48;
    *(ptr_u *)&g_147c2ce78 = (void *)sub_145d03720;
    *(ptr_u *)&g_147c2ce90 = (void *)&g_147c2ce78;
    *(ptr_u *)&g_147c2ce80 = (void *)&g_147c2ce68;
    *(ptr_u *)&g_147c2cea8 = (void *)sub_145d03840;
    *(ptr_u *)&g_147c2ceb0 = (void *)&g_147c2ce98;
    *(ptr_u *)&g_147c2cea0 = (void *)&g_147c2ce88;
    *(ptr_u *)&g_147c2ceb8 = (void *)sub_145d038a0;
    *(ptr_u *)&g_147c2ced0 = (void *)&g_147c2ceb8;
    *(ptr_u *)&g_147c2cec0 = (void *)&g_147c2cea8;
    *(ptr_u *)&g_147c2cee8 = (void *)sub_145d039c0;
    *(ptr_u *)&g_147c2cef0 = (void *)&g_147c2ced8;
    *(ptr_u *)&g_147c2cee0 = (void *)&g_147c2cec8;
    *(ptr_u *)&g_147c2cef8 = (void *)sub_145d03a20;
    *(ptr_u *)&g_147c2cf10 = (void *)&g_147c2cef8;
    *(ptr_u *)&g_147c2cf00 = (void *)&g_147c2cee8;
    *(ptr_u *)&g_147c2cf28 = (void *)sub_145d03b40;
    *(ptr_u *)&g_147c2cf30 = (void *)&g_147c2cf18;
    *(ptr_u *)&g_147c2cf20 = (void *)&g_147c2cf08;
    *(ptr_u *)&g_147c2cf38 = (void *)sub_145d03ba0;
    *(ptr_u *)&g_147c2cf48 = (void *)sub_14591d0f0;
    *(ptr_u *)&g_147c2cf50 = (void *)&g_147c2cf38;
    *(ptr_u *)&g_147c2cf40 = (void *)&g_147c2cf28;
    *(uint64_u *)&g_147c2d748 = 0;
    *(ptr_u *)&g_147c2d750 = (void *)sub_140004380;
    *(uint64_u *)&g_147c2d888 = 0;
    *(uint64_u *)&g_147c2d778 = 0;
    *(uint64_u *)&g_147c2d798 = 0;
    *(uint64_u *)&g_147c2d7d8 = 0;
    *(uint64_u *)&g_147c2d8f8 = 0;
    *(uint64_u *)&g_147c2d918 = 0;
    *(ptr_u *)&g_147c2d780 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2d7a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2d7e0 = (void *)sub_144083f70;
    *(uint64_u *)&g_147c2d8e8 = 0;
    *(ptr_u *)&g_147c2d900 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2d920 = (void *)sub_144083f70;
    *(uint64_u *)&g_147c2d6f8 = 0;
    *(uint64_u *)&g_147c2d708 = 0;
    *(uint64_u *)&g_147c2d718 = 0;
    *(uint64_u *)&g_147c2d728 = 0;
    *(uint64_u *)&g_147c2d738 = 0;
    *(uint64_u *)&g_147c2d788 = 0;
    *(uint64_u *)&g_147c2d7a8 = 0;
    *(uint64_u *)&g_147c2d7e8 = 0;
    *(uint64_u *)&g_147c2d868 = 0;
    *(uint64_u *)&g_147c2d878 = 0;
    *(uint64_u *)&g_147c2d908 = 0;
    *(uint64_u *)&g_147c2d928 = 0;
    *(uint128_u *)&g_149dc55e0 = 0;
    *(uint128_u *)&g_149dc55f8 = 0;
    *(uint128_u *)&g_149dc5610 = 0;
    *(uint128_u *)&g_149dc5628 = 0;
    *(uint128_u *)&g_149dc5640 = 0;
    *(uint128_u *)&g_149dc5658 = 0;
    *(uint128_u *)&g_149dc5670 = 0;
    *(uint128_u *)&g_149dc5688 = 0;
    *(uint128_u *)&g_149dc56a0 = 0;
    *(uint128_u *)&g_149dc56b8 = 0;
    *(uint128_u *)&g_149dc56d0 = 0;
    *(uint128_u *)&g_149dc56e8 = 0;
    *(uint128_u *)&g_149dc5700 = 0;
    *(uint128_u *)&g_149dc5718 = 0;
    *(uint128_u *)&g_149dc5730 = 0;
    *(uint128_u *)&g_149dc5748 = 0;
    *(uint128_u *)&g_149dc5760 = 0;
    *(uint128_u *)&g_149dc5778 = 0;
    *(uint128_u *)&g_149dc5790 = 0;
    *(uint128_u *)&g_149dc57a8 = 0;
    *(uint128_u *)&g_149dc57c0 = 0;
    *(uint128_u *)&g_149dc57d8 = 0;
    *(uint128_u *)&g_149dc57f0 = 0;
    *(uint128_u *)&g_149dc5808 = 0;
    *(uint128_u *)&g_149dc5820 = 0;
    *(uint128_u *)&g_149dc5838 = 0;
    *(uint128_u *)&g_149dc5850 = 0;
    *(uint128_u *)&g_149dc5868 = 0;
    *(uint128_u *)&g_149dc5880 = 0;
    *(uint128_u *)&g_149dc5898 = 0;
    *(uint128_u *)&g_149dc58b0 = 0;
    *(uint128_u *)&g_149dc58c8 = 0;
    *(uint128_u *)&g_149dc58e0 = 0;
    *(uint128_u *)&g_149dc58f8 = 0;
    *(uint128_u *)&g_149dc5910 = 0;
    *(uint128_u *)&g_149dc5928 = 0;
    *(uint128_u *)&g_149dc5940 = 0;
    *(uint128_u *)&g_149dc5958 = 0;
    *(uint128_u *)&g_149dc5970 = 0;
    *(uint128_u *)&g_149dc5988 = 0;
    *(uint128_u *)&g_149dc59a0 = 0;
    *(uint128_u *)&g_149dc59b8 = 0;
    *(uint128_u *)&g_149dc59d0 = 0;
    *(uint128_u *)&g_149dc59e8 = 0;
    *(uint128_u *)&g_149dc5a00 = 0;
    *(uint128_u *)&g_149dc5a18 = 0;
    *(uint128_u *)&g_149dc5a30 = 0;
    *(uint128_u *)&g_149dc5a48 = 0;
    *(uint128_u *)&g_149dc5a60 = 0;
    *(uint128_u *)&g_149dc5a78 = 0;
    *(uint128_u *)&g_149dc5a90 = 0;
    *(uint128_u *)&g_149dc5aa8 = 0;
    *(uint128_u *)&g_149dc5ac0 = 0;
    *(uint128_u *)&g_149dc5ad8 = 0;
    *(uint128_u *)&g_149dc5af0 = 0;
    *(uint128_u *)&g_149dc5b08 = 0;
    *(uint128_u *)&g_149dc5b20 = 0;
    *(uint128_u *)&g_149dc5b38 = 0;
    *(uint128_u *)&g_149dc5b50 = 0;
    *(uint128_u *)&g_149dc5b68 = 0;
    *(uint128_u *)&g_149dc5b80 = 0;
    *(uint128_u *)&g_149dc5b98 = 0;
    *(uint128_u *)&g_149dc5bb0 = 0;
    *(uint128_u *)&g_148f026d0 = 0;
    *(uint128_u *)&g_148f026e8 = 0;
    *(uint128_u *)&g_148f02700 = 0;
    *(uint128_u *)&g_148f02718 = 0;
    *(uint128_u *)&g_148f02730 = 0;
    *(uint128_u *)&g_148f02748 = 0;
    *(uint128_u *)&g_148f02760 = 0;
    *(uint128_u *)&g_148f02778 = 0;
    *(uint128_u *)&g_148f02790 = 0;
    *(uint128_u *)&g_148f027a8 = 0;
    *(uint128_u *)&g_148f027c0 = 0;
    *(uint128_u *)&g_148f027d8 = 0;
    *(uint128_u *)&g_148f027f0 = 0;
    *(uint128_u *)&g_148f02808 = 0;
    *(uint128_u *)&g_148f02820 = 0;
    *(uint128_u *)&g_148f02838 = 0;
    *(uint128_u *)&g_148f02850 = 0;
    *(uint128_u *)&g_148f02868 = 0;
    *(uint128_u *)&g_148f02880 = 0;
    *(uint128_u *)&g_148f02898 = 0;
    *(uint128_u *)&g_148f028b0 = 0;
    *(uint128_u *)&g_148f028c8 = 0;
    *(uint128_u *)&g_148f028e0 = 0;
    *(uint128_u *)&g_148f028f8 = 0;
    *(uint128_u *)&g_148f02910 = 0;
    *(uint128_u *)&g_148f02928 = 0;
    *(uint128_u *)&g_148f02940 = 0;
    *(uint128_u *)&g_148f02958 = 0;
    *(uint128_u *)&g_148f02970 = 0;
    *(uint128_u *)&g_148f02988 = 0;
    *(uint128_u *)&g_148f029a0 = 0;
    *(uint128_u *)&g_147c2d9a8 = 0;
    *(uint128_u *)&g_147c2d9c0 = 0;
    *(uint128_u *)&g_147c2d9d8 = 0;
    *(uint128_u *)&g_147c2d9f0 = 0;
    *(uint128_u *)&g_147c2da08 = 0;
    *(uint128_u *)&g_147c2da20 = 0;
    *(uint128_u *)&g_147c2da38 = 0;
    *(uint128_u *)&g_147c2da50 = 0;
    *(uint128_u *)&g_147c2da68 = 0;
    *(uint128_u *)&g_147c2da80 = 0;
    *(uint128_u *)&g_147c2da98 = 0;
    *(uint128_u *)&g_147c2dab0 = 0;
    *(uint128_u *)&g_147c2dac8 = 0;
    *(uint128_u *)&g_147c2dae0 = 0;
    *(uint128_u *)&g_147c2daf8 = 0;
    *(uint128_u *)&g_147c2db10 = 0;
    *(uint128_u *)&g_147c2db28 = 0;
    *(uint128_u *)&g_147c2db40 = 0;
    *(uint128_u *)&g_147c2db58 = 0;
    *(uint128_u *)&g_147c2db70 = 0;
    *(uint128_u *)&g_147c2db88 = 0;
    *(uint128_u *)&g_147c2dba0 = 0;
    *(uint128_u *)&g_147c2dbb8 = 0;
    *(uint128_u *)&g_147c2dbd0 = 0;
    *(uint128_u *)&g_147c2dbe8 = 0;
    *(uint128_u *)&g_147c2dc00 = 0;
    *(uint128_u *)&g_147c2dc18 = 0;
    *(uint128_u *)&g_147c2dc30 = 0;
    *(uint128_u *)&g_147c2dc48 = 0;
    *(uint128_u *)&g_147c2dc60 = 0;
    *(uint128_u *)&g_147c2dc78 = 0;
    *(uint128_u *)&g_147c2dc90 = 0;
    *(uint128_u *)&g_147c2dca8 = 0;
    *(uint128_u *)&g_147c2dcc0 = 0;
    *(uint128_u *)&g_147c2dcd8 = 0;
    *(uint128_u *)&g_147c2dcf0 = 0;
    *(uint128_u *)&g_147c2dd08 = 0;
    *(uint128_u *)&g_147c2dd20 = 0;
    *(uint128_u *)&g_147c2dd38 = 0;
    *(uint128_u *)&g_147c2dd50 = 0;
    *(uint128_u *)&g_147c2dd68 = 0;
    *(uint128_u *)&g_147c2dd80 = 0;
    *(uint128_u *)&g_147c2dd98 = 0;
    *(uint128_u *)&g_147c2ddb0 = 0;
    *(uint128_u *)&g_147c2ddc8 = 0;
    *(uint128_u *)&g_147c2dde0 = 0;
    *(uint128_u *)&g_147c2ddf8 = 0;
    *(uint128_u *)&g_147c2de10 = 0;
    *(uint128_u *)&g_147c2de28 = 0;
    *(uint128_u *)&g_147c2de40 = 0;
    *(uint128_u *)&g_147c2de58 = 0;
    *(uint128_u *)&g_147c2de70 = 0;
    *(uint128_u *)&g_147c2de88 = 0;
    *(uint128_u *)&g_147c2dea0 = 0;
    *(uint128_u *)&g_147c2deb8 = 0;
    *(uint128_u *)&g_147c2ded0 = 0;
    *(uint128_u *)&g_147c2dee8 = 0;
    *(uint128_u *)&g_147c2df00 = 0;
    *(uint128_u *)&g_147c2df18 = 0;
    *(uint128_u *)&g_147c2df30 = 0;
    *(uint128_u *)&g_147c2df48 = 0;
    *(uint128_u *)&g_147c2df60 = 0;
    *(uint128_u *)&g_147c2df78 = 0;
    *(uint64_u *)&g_147c2d6d8 = 0;
    *(ptr_u *)&g_147c2d700 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2d710 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2d720 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2d730 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2d740 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2d790 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2d7b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2d7f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2d870 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2d880 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2d910 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2d930 = (void *)sub_144083f30;
    *(uint64_u *)&g_14abb6910 = 0;
    *(uint128_u *)&g_149dc5bc8 = 0;
    *(uint128_u *)&g_148f029b8 = 0;
    *(uint128_u *)&g_147c2df90 = 0;
    *(uint128_u *)&g_147c2dfb0 = 0;
    *(ptr_u *)&g_147c2cf68 = (void *)sub_145d03c00;
    *(ptr_u *)&g_147c2cf58 = (void *)sub_14591d080;
    *(ptr_u *)&g_147c2cf70 = (void *)&g_147c2cf58;
    *(ptr_u *)&g_147c2cf60 = (void *)&g_147c2cf48;
    *(ptr_u *)&g_147c2d758 = (void *)sub_145a9a870;
    *(ptr_u *)&g_147c2d938 = (void *)sub_145d06820;
    *(ptr_u *)&g_147c2cf78 = (void *)sub_145d03c60;
    *(ptr_u *)&g_147c2cf88 = (void *)sub_145d03cc0;
    *(ptr_u *)&g_147c2cf90 = (void *)&g_147c2cf78;
    *(ptr_u *)&g_147c2cf80 = (void *)&g_147c2cf68;
    *(ptr_u *)&g_147c2d968 = (void *)sub_145981d40;
    *(ptr_u *)&g_147c2cfa8 = (void *)sub_145d03d80;
    *(ptr_u *)&g_147c2cf98 = (void *)sub_145d03d20;
    *(ptr_u *)&g_147c2cfb0 = (void *)&g_147c2cf98;
    *(ptr_u *)&g_147c2cfa0 = (void *)&g_147c2cf88;
    *(ptr_u *)&g_147c2d978 = (void *)sub_145d06830;
    *(ptr_u *)&g_147c2cfb8 = (void *)sub_145d03de0;
    *(ptr_u *)&g_147c2cfc8 = (void *)sub_145d03e40;
    *(ptr_u *)&g_147c2cfd0 = (void *)&g_147c2cfb8;
    *(ptr_u *)&g_147c2cfc0 = (void *)&g_147c2cfa8;
    *(ptr_u *)&g_147c2cfe8 = (void *)sub_145d03f00;
    *(ptr_u *)&g_147c2cfd8 = (void *)sub_145d03ea0;
    *(ptr_u *)&g_147c2cff0 = (void *)&g_147c2cfd8;
    *(ptr_u *)&g_147c2cfe0 = (void *)&g_147c2cfc8;
    *(ptr_u *)&g_147c2cff8 = (void *)sub_145d03f60;
    *(ptr_u *)&g_147c2d008 = (void *)sub_145d03fc0;
    *(ptr_u *)&g_147c2d010 = (void *)&g_147c2cff8;
    *(ptr_u *)&g_147c2d000 = (void *)&g_147c2cfe8;
    *(ptr_u *)&g_147c2d028 = (void *)sub_145d04080;
    *(ptr_u *)&g_147c2d018 = (void *)sub_145d04020;
    *(ptr_u *)&g_147c2d030 = (void *)&g_147c2d018;
    *(ptr_u *)&g_147c2d020 = (void *)&g_147c2d008;
    *(ptr_u *)&g_147c2d038 = (void *)sub_145d040e0;
    *(ptr_u *)&g_147c2d048 = (void *)sub_145d04140;
    *(ptr_u *)&g_147c2d050 = (void *)&g_147c2d038;
    *(ptr_u *)&g_147c2d040 = (void *)&g_147c2d028;
    *(ptr_u *)&g_147c2d068 = (void *)sub_145d04200;
    *(ptr_u *)&g_147c2d058 = (void *)sub_145d041a0;
    *(ptr_u *)&g_147c2d070 = (void *)&g_147c2d058;
    *(ptr_u *)&g_147c2d060 = (void *)&g_147c2d048;
    *(ptr_u *)&g_147c2d078 = (void *)sub_145d04260;
    *(ptr_u *)&g_147c2d088 = (void *)sub_145d042c0;
    *(ptr_u *)&g_147c2d090 = (void *)&g_147c2d078;
    *(ptr_u *)&g_147c2d080 = (void *)&g_147c2d068;
    *(ptr_u *)&g_147c2d0a8 = (void *)sub_145d04380;
    *(ptr_u *)&g_147c2d098 = (void *)sub_145d04320;
    *(ptr_u *)&g_147c2d0b0 = (void *)&g_147c2d098;
    *(ptr_u *)&g_147c2d0a0 = (void *)&g_147c2d088;
    *(ptr_u *)&g_147c2d0b8 = (void *)sub_145d043e0;
    *(ptr_u *)&g_147c2d0c8 = (void *)sub_145d04440;
    *(ptr_u *)&g_147c2d0d0 = (void *)&g_147c2d0b8;
    *(ptr_u *)&g_147c2d0c0 = (void *)&g_147c2d0a8;
    *(ptr_u *)&g_147c2d0e8 = (void *)sub_145d04500;
    *(ptr_u *)&g_147c2d0d8 = (void *)sub_145d044a0;
    *(ptr_u *)&g_147c2d0f0 = (void *)&g_147c2d0d8;
    *(ptr_u *)&g_147c2d0e0 = (void *)&g_147c2d0c8;
    *(ptr_u *)&g_147c2d0f8 = (void *)sub_145d04560;
    *(ptr_u *)&g_147c2d108 = (void *)sub_145d045c0;
    *(ptr_u *)&g_147c2d110 = (void *)&g_147c2d0f8;
    *(ptr_u *)&g_147c2d100 = (void *)&g_147c2d0e8;
    *(ptr_u *)&g_147c2d128 = (void *)sub_145d04680;
    *(ptr_u *)&g_147c2d118 = (void *)sub_145d04620;
    *(ptr_u *)&g_147c2d130 = (void *)&g_147c2d118;
    *(ptr_u *)&g_147c2d120 = (void *)&g_147c2d108;
    *(ptr_u *)&g_147c2d138 = (void *)sub_145d046e0;
    *(ptr_u *)&g_147c2d148 = (void *)sub_145d04740;
    *(ptr_u *)&g_147c2d150 = (void *)&g_147c2d138;
    *(ptr_u *)&g_147c2d140 = (void *)&g_147c2d128;
    *(ptr_u *)&g_147c2d168 = (void *)sub_145d04800;
    *(ptr_u *)&g_147c2d158 = (void *)sub_145d047a0;
    *(ptr_u *)&g_147c2d170 = (void *)&g_147c2d158;
    *(ptr_u *)&g_147c2d160 = (void *)&g_147c2d148;
    *(ptr_u *)&g_147c2d178 = (void *)sub_145d04860;
    *(ptr_u *)&g_147c2d188 = (void *)sub_145d048c0;
    *(ptr_u *)&g_147c2d190 = (void *)&g_147c2d178;
    *(ptr_u *)&g_147c2d180 = (void *)&g_147c2d168;
    *(ptr_u *)&g_147c2d1a8 = (void *)sub_145d04980;
    *(ptr_u *)&g_147c2d198 = (void *)sub_145d04920;
    *(ptr_u *)&g_147c2d1b0 = (void *)&g_147c2d198;
    *(ptr_u *)&g_147c2d1a0 = (void *)&g_147c2d188;
    *(ptr_u *)&g_147c2d1b8 = (void *)sub_145d049e0;
    *(ptr_u *)&g_147c2d1c8 = (void *)sub_145d04a40;
    *(ptr_u *)&g_147c2d1d0 = (void *)&g_147c2d1b8;
    *(ptr_u *)&g_147c2d1c0 = (void *)&g_147c2d1a8;
    *(ptr_u *)&g_147c2d1e8 = (void *)sub_145d04b00;
    *(ptr_u *)&g_147c2d1d8 = (void *)sub_145d04aa0;
    *(ptr_u *)&g_147c2d1f0 = (void *)&g_147c2d1d8;
    *(ptr_u *)&g_147c2d1e0 = (void *)&g_147c2d1c8;
    *(ptr_u *)&g_147c2d1f8 = (void *)sub_145d04b60;
    *(ptr_u *)&g_147c2d208 = (void *)sub_145d04bc0;
    *(ptr_u *)&g_147c2d210 = (void *)&g_147c2d1f8;
    *(ptr_u *)&g_147c2d200 = (void *)&g_147c2d1e8;
    *(ptr_u *)&g_147c2d228 = (void *)sub_145d04c80;
    *(ptr_u *)&g_147c2d218 = (void *)sub_145d04c20;
    *(ptr_u *)&g_147c2d230 = (void *)&g_147c2d218;
    *(ptr_u *)&g_147c2d220 = (void *)&g_147c2d208;
    *(ptr_u *)&g_147c2d238 = (void *)sub_145d04ce0;
    *(ptr_u *)&g_147c2d248 = (void *)sub_145d04d40;
    *(ptr_u *)&g_147c2d250 = (void *)&g_147c2d238;
    *(ptr_u *)&g_147c2d240 = (void *)&g_147c2d228;
    *(ptr_u *)&g_147c2d268 = (void *)sub_145d04e00;
    *(ptr_u *)&g_147c2d258 = (void *)sub_145d04da0;
    *(ptr_u *)&g_147c2d270 = (void *)&g_147c2d258;
    *(ptr_u *)&g_147c2d260 = (void *)&g_147c2d248;
    *(ptr_u *)&g_147c2d278 = (void *)sub_145d04e60;
    *(ptr_u *)&g_147c2d288 = (void *)sub_145d04ec0;
    *(ptr_u *)&g_147c2d290 = (void *)&g_147c2d278;
    *(ptr_u *)&g_147c2d280 = (void *)&g_147c2d268;
    *(ptr_u *)&g_147c2d2a8 = (void *)sub_145d04f80;
    *(ptr_u *)&g_147c2d298 = (void *)sub_145d04f20;
    *(ptr_u *)&g_147c2d2b0 = (void *)&g_147c2d298;
    *(ptr_u *)&g_147c2d2a0 = (void *)&g_147c2d288;
    *(ptr_u *)&g_147c2d2b8 = (void *)sub_145d04fe0;
    *(ptr_u *)&g_147c2d2c8 = (void *)sub_145d05040;
    *(ptr_u *)&g_147c2d2d0 = (void *)&g_147c2d2b8;
    *(ptr_u *)&g_147c2d2c0 = (void *)&g_147c2d2a8;
    *(ptr_u *)&g_147c2d2e8 = (void *)sub_145d05100;
    *(ptr_u *)&g_147c2d2d8 = (void *)sub_145d050a0;
    *(ptr_u *)&g_147c2d2f0 = (void *)&g_147c2d2d8;
    *(ptr_u *)&g_147c2d2e0 = (void *)&g_147c2d2c8;
    *(ptr_u *)&g_147c2d2f8 = (void *)sub_145d05160;
    *(ptr_u *)&g_147c2d308 = (void *)sub_145d051c0;
    *(ptr_u *)&g_147c2d310 = (void *)&g_147c2d2f8;
    *(ptr_u *)&g_147c2d300 = (void *)&g_147c2d2e8;
    *(ptr_u *)&g_147c2d328 = (void *)sub_145d05280;
    *(ptr_u *)&g_147c2d318 = (void *)sub_145d05220;
    *(ptr_u *)&g_147c2d330 = (void *)&g_147c2d318;
    *(ptr_u *)&g_147c2d320 = (void *)&g_147c2d308;
    *(ptr_u *)&g_147c2d338 = (void *)sub_145d052e0;
    *(ptr_u *)&g_147c2d348 = (void *)sub_145d05340;
    *(ptr_u *)&g_147c2d350 = (void *)&g_147c2d338;
    *(ptr_u *)&g_147c2d340 = (void *)&g_147c2d328;
    *(ptr_u *)&g_147c2d368 = (void *)sub_145d05400;
    *(ptr_u *)&g_147c2d358 = (void *)sub_145d053a0;
    *(ptr_u *)&g_147c2d370 = (void *)&g_147c2d358;
    *(ptr_u *)&g_147c2d360 = (void *)&g_147c2d348;
    *(ptr_u *)&g_147c2d378 = (void *)sub_145d05460;
    *(ptr_u *)&g_147c2d388 = (void *)sub_145d054c0;
    *(ptr_u *)&g_147c2d390 = (void *)&g_147c2d378;
    *(ptr_u *)&g_147c2d380 = (void *)&g_147c2d368;
    *(ptr_u *)&g_147c2d3a8 = (void *)sub_145d05580;
    *(ptr_u *)&g_147c2d398 = (void *)sub_145d05520;
    *(ptr_u *)&g_147c2d3b0 = (void *)&g_147c2d398;
    *(ptr_u *)&g_147c2d3a0 = (void *)&g_147c2d388;
    *(ptr_u *)&g_147c2d3b8 = (void *)sub_145d055e0;
    *(ptr_u *)&g_147c2d3c8 = (void *)sub_145918e40;
    *(ptr_u *)&g_147c2d3d0 = (void *)&g_147c2d3b8;
    *(ptr_u *)&g_147c2d3c0 = (void *)&g_147c2d3a8;
    *(ptr_u *)&g_147c2d3e8 = (void *)sub_145d056a0;
    *(ptr_u *)&g_147c2d3d8 = (void *)sub_145d05640;
    *(ptr_u *)&g_147c2d3f0 = (void *)&g_147c2d3d8;
    *(ptr_u *)&g_147c2d3e0 = (void *)&g_147c2d3c8;
    *(ptr_u *)&g_147c2d3f8 = (void *)sub_145d05700;
    *(ptr_u *)&g_147c2d408 = (void *)sub_145982f80;
    *(ptr_u *)&g_147c2d410 = (void *)&g_147c2d3f8;
    *(ptr_u *)&g_147c2d400 = (void *)&g_147c2d3e8;
    *(ptr_u *)&g_147c2d428 = (void *)sub_145d05760;
    *(ptr_u *)&g_147c2d418 = (void *)sub_145982f10;
    *(ptr_u *)&g_147c2d430 = (void *)&g_147c2d418;
    *(ptr_u *)&g_147c2d420 = (void *)&g_147c2d408;
    *(ptr_u *)&g_147c2d438 = (void *)sub_145d057c0;
    *(ptr_u *)&g_147c2d448 = (void *)sub_145d05820;
    *(ptr_u *)&g_147c2d450 = (void *)&g_147c2d438;
    *(ptr_u *)&g_147c2d440 = (void *)&g_147c2d428;
    *(ptr_u *)&g_147c2d468 = (void *)sub_145d058e0;
    *(ptr_u *)&g_147c2d458 = (void *)sub_145d05880;
    *(ptr_u *)&g_147c2d470 = (void *)&g_147c2d458;
    *(ptr_u *)&g_147c2d460 = (void *)&g_147c2d448;
    *(ptr_u *)&g_147c2d478 = (void *)sub_145d05940;
    *(ptr_u *)&g_147c2d488 = (void *)sub_145d059a0;
    *(ptr_u *)&g_147c2d490 = (void *)&g_147c2d478;
    *(ptr_u *)&g_147c2d480 = (void *)&g_147c2d468;
    *(ptr_u *)&g_147c2d4a8 = (void *)sub_145d05a60;
    *(ptr_u *)&g_147c2d498 = (void *)sub_145d05a00;
    *(ptr_u *)&g_147c2d4b0 = (void *)&g_147c2d498;
    *(ptr_u *)&g_147c2d4a0 = (void *)&g_147c2d488;
    *(ptr_u *)&g_147c2d4b8 = (void *)sub_145d05ac0;
    *(ptr_u *)&g_147c2d4c8 = (void *)sub_145d05b20;
    *(ptr_u *)&g_147c2d4d0 = (void *)&g_147c2d4b8;
    *(ptr_u *)&g_147c2d4c0 = (void *)&g_147c2d4a8;
    *(ptr_u *)&g_147c2d4e8 = (void *)sub_145d05c40;
    *(ptr_u *)&g_147c2d4d8 = (void *)sub_145d05b80;
    *(ptr_u *)&g_147c2d4f0 = (void *)&g_147c2d4d8;
    *(ptr_u *)&g_147c2d4e0 = (void *)&g_147c2d4c8;
    *(ptr_u *)&g_147c2d4f8 = (void *)sub_145d05ca0;
    *(ptr_u *)&g_147c2d508 = (void *)sub_145d05d00;
    *(ptr_u *)&g_147c2d510 = (void *)&g_147c2d4f8;
    *(ptr_u *)&g_147c2d500 = (void *)&g_147c2d4e8;
    *(ptr_u *)&g_147c2d528 = (void *)sub_145d05dc0;
    *(ptr_u *)&g_147c2d518 = (void *)sub_145d05d60;
    *(ptr_u *)&g_147c2d530 = (void *)&g_147c2d518;
    *(ptr_u *)&g_147c2d520 = (void *)&g_147c2d508;
    *(ptr_u *)&g_147c2d538 = (void *)sub_145d05e20;
    *(ptr_u *)&g_147c2d548 = (void *)sub_145d05e80;
    *(ptr_u *)&g_147c2d550 = (void *)&g_147c2d538;
    *(ptr_u *)&g_147c2d540 = (void *)&g_147c2d528;
    *(ptr_u *)&g_147c2d568 = (void *)sub_145d05f40;
    *(ptr_u *)&g_147c2d558 = (void *)sub_145d05ee0;
    *(ptr_u *)&g_147c2d570 = (void *)&g_147c2d558;
    *(ptr_u *)&g_147c2d560 = (void *)&g_147c2d548;
    *(ptr_u *)&g_147c2d578 = (void *)sub_145d05fa0;
    *(ptr_u *)&g_147c2d588 = (void *)sub_145d06000;
    *(ptr_u *)&g_147c2d590 = (void *)&g_147c2d578;
    *(ptr_u *)&g_147c2d580 = (void *)&g_147c2d568;
    *(ptr_u *)&g_147c2d5a8 = (void *)sub_145d060c0;
    *(ptr_u *)&g_147c2d598 = (void *)sub_145d06060;
    *(ptr_u *)&g_147c2d5b0 = (void *)&g_147c2d598;
    *(ptr_u *)&g_147c2d5a0 = (void *)&g_147c2d588;
    *(ptr_u *)&g_147c2d5b8 = (void *)sub_145d06120;
    *(ptr_u *)&g_147c2d5c8 = (void *)sub_145d06180;
    *(ptr_u *)&g_147c2d5d0 = (void *)&g_147c2d5b8;
    *(ptr_u *)&g_147c2d5c0 = (void *)&g_147c2d5a8;
    *(ptr_u *)&g_147c2d5e8 = (void *)sub_145d06250;
    *(ptr_u *)&g_147c2d5d8 = (void *)sub_145d061e0;
    *(ptr_u *)&g_147c2d5f0 = (void *)&g_147c2d5d8;
    *(ptr_u *)&g_147c2d5e0 = (void *)&g_147c2d5c8;
    *(ptr_u *)&g_147c2d5f8 = (void *)sub_145d062b0;
    *(ptr_u *)&g_147c2d608 = (void *)sub_145d06310;
    *(ptr_u *)&g_147c2d610 = (void *)&g_147c2d5f8;
    *(ptr_u *)&g_147c2d600 = (void *)&g_147c2d5e8;
    *(ptr_u *)&g_147c2d628 = (void *)sub_145d063d0;
    *(ptr_u *)&g_147c2d618 = (void *)sub_145d06370;
    *(ptr_u *)&g_147c2d630 = (void *)&g_147c2d618;
    *(ptr_u *)&g_147c2d620 = (void *)&g_147c2d608;
    *(ptr_u *)&g_147c2d638 = (void *)sub_145d06430;
    *(ptr_u *)&g_147c2d648 = (void *)sub_145d06490;
    *(ptr_u *)&g_147c2d650 = (void *)&g_147c2d638;
    *(ptr_u *)&g_147c2d640 = (void *)&g_147c2d628;
    *(ptr_u *)&g_147c2d668 = (void *)sub_145d06550;
    *(ptr_u *)&g_147c2d658 = (void *)sub_145d064f0;
    *(ptr_u *)&g_147c2d670 = (void *)&g_147c2d658;
    *(ptr_u *)&g_147c2d660 = (void *)&g_147c2d648;
    *(ptr_u *)&g_147c2d678 = (void *)sub_145d065b0;
    *(ptr_u *)&g_147c2d688 = (void *)sub_145d065c0;
    *(ptr_u *)&g_147c2d690 = (void *)&g_147c2d678;
    *(ptr_u *)&g_147c2d680 = (void *)&g_147c2d668;
    *(ptr_u *)&g_147c2d6a8 = (void *)sub_145d06680;
    *(ptr_u *)&g_147c2d698 = (void *)sub_145d06620;
    *(ptr_u *)&g_147c2d6b0 = (void *)&g_147c2d698;
    *(ptr_u *)&g_147c2d6a0 = (void *)&g_147c2d688;
    *(ptr_u *)&g_147c2d6b8 = (void *)sub_142cb12d0;
    *(ptr_u *)&g_147c2d6c8 = (void *)sub_145d066e0;
    *(ptr_u *)&g_147c2d6d0 = (void *)&g_147c2d6b8;
    *(ptr_u *)&g_147c2d6c0 = (void *)&g_147c2d6a8;
    *(ptr_u *)&g_147c2d6e8 = (void *)sub_145a47ef0;
    *(ptr_u *)&g_147c2d760 = (void *)&g_147c2d6e8;
    *(ptr_u *)&g_147c2d6f0 = (void *)&g_147c2d6c8;
    *(ptr_u *)&g_147c2d6e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2d768 = (void *)sub_145a9a7b0;
    *(ptr_u *)&g_147c2d770 = (void *)&g_147c2d758;
    *(ptr_u *)&g_147c2d7c8 = (void *)sub_145a47e10;
    *(ptr_u *)&g_147c2d7b8 = (void *)sub_145a47e80;
    *(ptr_u *)&g_147c2d7c0 = (void *)&g_147c2d768;
    *(ptr_u *)&g_147c2d7d0 = (void *)&g_147c2d7b8;
    *(ptr_u *)&g_147c2d7f8 = (void *)sub_1459065d0;
    *(ptr_u *)&g_147c2d808 = (void *)sub_145906580;
    *(ptr_u *)&g_147c2d800 = (void *)&g_147c2d7c8;
    *(ptr_u *)&g_147c2d810 = (void *)&g_147c2d7f8;
    *(ptr_u *)&g_147c2d828 = (void *)sub_145d06740;
    *(ptr_u *)&g_147c2d818 = (void *)sub_14592fb80;
    *(ptr_u *)&g_147c2d820 = (void *)&g_147c2d808;
    *(ptr_u *)&g_147c2d830 = (void *)&g_147c2d818;
    *(ptr_u *)&g_147c2d838 = (void *)sub_145d067a0;
    *(ptr_u *)&g_147c2d848 = (void *)sub_14598c7b0;
    *(ptr_u *)&g_147c2d840 = (void *)&g_147c2d828;
    *(ptr_u *)&g_147c2d850 = (void *)&g_147c2d838;
    *(ptr_u *)&g_147c2d890 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2d858 = (void *)sub_145d067b0;
    *(ptr_u *)&g_147c2d860 = (void *)&g_147c2d848;
    *(ptr_u *)&g_147c2d8a8 = (void *)sub_145b1dc80;
    *(ptr_u *)&g_147c2d898 = (void *)sub_145b1dd00;
    *(ptr_u *)&g_147c2d8a0 = (void *)&g_147c2d858;
    *(ptr_u *)&g_147c2d8b8 = (void *)sub_145906690;
    *(ptr_u *)&g_147c2d8b0 = (void *)&g_147c2d898;
    *(ptr_u *)&g_147c2d8c8 = (void *)sub_145906620;
    *(ptr_u *)&g_147c2d8c0 = (void *)&g_147c2d8a8;
    *(ptr_u *)&g_147c2d8d0 = (void *)&g_147c2d8b8;
    *(ptr_u *)&g_147c2d8f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2d8d8 = (void *)sub_145a47f60;
    *(ptr_u *)&g_147c2d8e0 = (void *)&g_147c2d8c8;
    *(ptr_u *)&g_147c2d948 = (void *)sub_145981e40;
    *(ptr_u *)&g_147c2d940 = (void *)&g_147c2d8d8;
    *(ptr_u *)&g_147c2d950 = (void *)&g_147c2d938;
    *(ptr_u *)&g_147c2d958 = (void *)sub_145981d90;
    *(ptr_u *)&g_147c2d960 = (void *)&g_147c2d948;
    *(ptr_u *)&g_147c2d970 = (void *)&g_147c2d958;
    *(ptr_u *)&g_147c2d988 = (void *)sub_145981cd0;
    *(ptr_u *)&g_147c2d980 = (void *)&g_147c2d968;
    *(ptr_u *)&g_147c2d990 = (void *)&g_147c2d978;
    *(ptr_u *)&g_147c2d998 = (void *)sub_145981bf0;
    *(ptr_u *)&g_147c2d9a0 = (void *)&g_147c2d988;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2d998;
    *(uint32_u *)&g_149dc5be0 = 1;
    *(uint32_u *)&g_148f029d0 = 1;
    *(uint32_u *)&g_147c2dfa8 = 1;
    atexit(sub_142cb1330);
    sub_145c3cd70();
    atexit(sub_142cb1370);
    sub_141e325c0();
    sub_145c3cce0();
    v9 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149977328));
    *(uint64_u *)&g_149975a18 = 0;
    *(uint16_u *)&g_149975a20 = 0;
    *(uint16_u *)&g_149975a22 = 0;
    *(uint128_u *)&g_149975a28 = 0;
    if (v9 != NULL) {
        sub_145520620(((struct s_140003fc0_36 *)(&g_149975a28)), v9->f0xc_32);
    }
    atexit(sub_142cb1380);
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c2e548 = 0;
    *(uint64_u *)&g_147c2e4f8 = 0;
    *(uint64_u *)&g_147c2e508 = 0;
    *(uint64_u *)&g_147c2e558 = 0;
    *(uint64_u *)&g_147c2e568 = 0;
    *(uint64_u *)&g_147c2e578 = 0;
    *(uint64_u *)&g_147c2e588 = 0;
    *(uint64_u *)&g_147c2e5f8 = 0;
    *(uint64_u *)&g_147c2e608 = 0;
    *(uint64_u *)&g_147c2e618 = 0;
    *(uint64_u *)&g_147c2e628 = 0;
    *(uint64_u *)&g_147c2e638 = 0;
    *(uint64_u *)&g_147c2e648 = 0;
    *(uint64_u *)&g_147c2e658 = 0;
    *(uint64_u *)&g_147c2e668 = 0;
    *(uint64_u *)&g_147c2e678 = 0;
    *(uint64_u *)&g_147c2e688 = 0;
    *(uint64_u *)&g_147c2e698 = 0;
    *(uint64_u *)&g_147c2e6a8 = 0;
    *(uint64_u *)&g_147c2e6b8 = 0;
    *(uint64_u *)&g_147c2e6c8 = 0;
    *(ptr_u *)&g_147c2e500 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e510 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e560 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e570 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e580 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e590 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e600 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e610 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e620 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e630 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e640 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e650 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e660 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e670 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e680 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e690 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e6a0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e6b0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e6c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e6d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e478 = (void *)sub_145d06840;
    *(ptr_u *)&g_147c2e488 = (void *)sub_1459067b0;
    *(ptr_u *)&g_147c2e498 = (void *)sub_145906750;
    *(v256_u *)&g_1499aabf8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499aabd8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499aabb8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c2e490 = (void *)&g_147c2e478;
    *(ptr_u *)&g_147c2e4a8 = (void *)sub_145d06850;
    *(ptr_u *)&g_147c2e4b8 = (void *)sub_145d068b0;
    *(ptr_u *)&g_147c2e4b0 = (void *)&g_147c2e498;
    *(ptr_u *)&g_147c2e4c8 = (void *)sub_145d06910;
    *(ptr_u *)&g_147c2e4d8 = (void *)sub_145a84a90;
    *(uint64_u *)&g_147c2e480 = v10;
    *(ptr_u *)&g_147c2e4d0 = (void *)&g_147c2e4b8;
    *(ptr_u *)&g_147c2e4e8 = (void *)sub_145d06970;
    *(ptr_u *)&g_147c2e518 = (void *)sub_145d069d0;
    *(ptr_u *)&g_147c2e4a0 = (void *)&g_147c2e488;
    *(ptr_u *)&g_147c2e4f0 = (void *)&g_147c2e4d8;
    *(ptr_u *)&g_147c2e528 = (void *)sub_145b372e0;
    *(ptr_u *)&g_147c2e538 = (void *)sub_145b37230;
    *(ptr_u *)&g_147c2e4c0 = (void *)&g_147c2e4a8;
    *(ptr_u *)&g_147c2e530 = (void *)&g_147c2e518;
    *(ptr_u *)&g_147c2e550 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e598 = (void *)sub_145d069e0;
    *(ptr_u *)&g_147c2e4e0 = (void *)&g_147c2e4c8;
    *(ptr_u *)&g_147c2e5a0 = (void *)&g_147c2e538;
    *(ptr_u *)&g_147c2e5a8 = (void *)sub_145d069f0;
    *(ptr_u *)&g_147c2e5b8 = (void *)sub_1459cb420;
    *(ptr_u *)&g_147c2e520 = (void *)&g_147c2e4e8;
    *(ptr_u *)&g_147c2e5c0 = (void *)&g_147c2e5a8;
    *(ptr_u *)&g_147c2e5c8 = (void *)sub_1459cb2d0;
    *(ptr_u *)&g_147c2e5d8 = (void *)sub_1459cb200;
    *(ptr_u *)&g_147c2e540 = (void *)&g_147c2e528;
    *(ptr_u *)&g_147c2e5e0 = (void *)&g_147c2e5c8;
    *(ptr_u *)&g_147c2e5e8 = (void *)sub_1459cb190;
    *(ptr_u *)&g_147c2e6d8 = (void *)sub_145d06a00;
    *(ptr_u *)&g_147c2e5b0 = (void *)&g_147c2e598;
    *(ptr_u *)&g_147c2e6e0 = (void *)&g_147c2e5e8;
    *(ptr_u *)&g_147c2e6e8 = (void *)sub_1459cb0f0;
    *(ptr_u *)&g_147c2e6f8 = (void *)sub_1459cb140;
    *(ptr_u *)&g_147c2e5d0 = (void *)&g_147c2e5b8;
    *(ptr_u *)&g_147c2e700 = (void *)&g_147c2e6e8;
    *(ptr_u *)&g_147c2e708 = (void *)sub_1459cb270;
    *(ptr_u *)&g_147c2e718 = (void *)sub_1459cb030;
    *(ptr_u *)&g_147c2e5f0 = (void *)&g_147c2e5d8;
    *(ptr_u *)&g_147c2e720 = (void *)&g_147c2e708;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2e718;
    *(ptr_u *)&g_147c2e6f0 = (void *)&g_147c2e6d8;
    *(ptr_u *)&g_147c2e710 = (void *)&g_147c2e6f8;
    atexit(sub_142cb13c0);
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c2e728 = (void *)sub_145962b30;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2e728;
    *(uint64_u *)&g_147c2e730 = v11;
    sub_141cdcb50(5, 4, 1, 4);
    *(uint64_u *)&g_147c2e740 = 127;
    *(uint64_u *)&g_147c2e738 = 0xffffffff00000000;
    *(uint64_u *)&g_147c2e768 = 0;
    *(uint64_u *)&g_147c2e798 = 0;
    *(uint64_u *)&g_147c2e7a8 = 0;
    *(uint64_u *)&g_147c2e7c0 = 0;
    *(uint64_u *)&g_147c2e980 = 0;
    *(uint64_u *)&g_147c2ea38 = 0;
    *(uint64_u *)&g_147c2ea78 = 0;
    *(uint64_u *)&g_147c2ea88 = 0;
    *(uint64_u *)&g_147c2ea98 = 0;
    *(uint64_u *)&g_147c2eaa8 = 0;
    *(uint64_u *)&g_147c2eb68 = 0;
    *(uint64_u *)&g_147c2eb78 = 0;
    *(uint64_u *)&g_147c2ebb0 = 0;
    *(uint64_u *)&g_147c2ebe0 = 0;
    *(uint64_u *)&g_147c2ed08 = 0;
    *(uint64_u *)&g_147c2ed18 = 0;
    *(uint64_u *)&g_147c2ed70 = 0;
    *(uint64_u *)&g_147c2eda0 = 0;
    *(uint64_u *)&g_147c2edb0 = 0;
    *(uint64_u *)&g_147c2e810 = 0;
    *(uint64_u *)&g_147c2e850 = 0;
    *(uint64_u *)&g_147c2e970 = 0;
    *(ptr_u *)&g_147c2e818 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e858 = (void *)sub_144084030;
    *(ptr_u *)&g_147c2e978 = (void *)sub_144084030;
    *(uint32_u *)&g_147c2e748 = 0;
    *(uint64_u *)&g_147c2e758 = 0;
    *(uint64_u *)&g_147c2e778 = 0;
    *(uint64_u *)&g_147c2e788 = 0;
    *(uint64_u *)&g_147c2e7d0 = 0;
    *(uint64_u *)&g_147c2e7e0 = 0;
    *(uint64_u *)&g_147c2e7f0 = 0;
    *(uint64_u *)&g_147c2e800 = 0;
    *(uint64_u *)&g_147c2e820 = 0;
    *(uint64_u *)&g_147c2e830 = 0;
    *(uint64_u *)&g_147c2e840 = 0;
    *(uint64_u *)&g_147c2e860 = 0;
    *(uint64_u *)&g_147c2e960 = 0;
    *(uint64_u *)&g_147c2e9e8 = 0;
    *(uint64_u *)&g_147c2e9f8 = 0;
    *(uint64_u *)&g_147c2ea08 = 0;
    *(uint64_u *)&g_147c2ea18 = 0;
    *(uint64_u *)&g_147c2ea28 = 0;
    *(uint64_u *)&g_147c2ea48 = 0;
    *(uint64_u *)&g_147c2ea58 = 0;
    *(uint64_u *)&g_147c2ea68 = 0;
    *(uint64_u *)&g_147c2edc0 = 0;
    *(uint64_u *)&g_147c2edd0 = 0;
    *(ptr_u *)&g_147c2e760 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e780 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e790 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e7d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e7e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e7f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e808 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e828 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e838 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e848 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2e868 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e968 = (void *)sub_144084070;
    *(ptr_u *)&g_147c2ea00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ea10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ea20 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ea30 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ea50 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ea60 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2edd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2e770 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e880 = (void *)sub_145a78770;
    *(ptr_u *)&g_147c2e8a0 = (void *)sub_1458d4080;
    v12 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_147c2e754 = 1000;
    *(ptr_u *)&g_147c2e9f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ea70 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2edc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2e7a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e890 = (void *)sub_145a78700;
    *(ptr_u *)&g_147c2e8b0 = (void *)sub_1458d3fa0;
    *(ptr_u *)&g_147c2e7b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e8c0 = (void *)sub_1458d3ff0;
    *(ptr_u *)&g_147c2e8e0 = (void *)sub_1458d4060;
    *(ptr_u *)&g_147c2e7c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e8d0 = (void *)sub_1458d3ef0;
    *(ptr_u *)&g_147c2e8f0 = (void *)sub_145895850;
    *(ptr_u *)&g_147c2e870 = (void *)sub_145d06a10;
    *(ptr_u *)&g_147c2e900 = (void *)sub_145d06a20;
    *(ptr_u *)&g_147c2e920 = (void *)sub_145ac7770;
    *(uint64_u *)&g_147c2e878 = v12;
    *(ptr_u *)&g_147c2e888 = (void *)&g_147c2e870;
    *(ptr_u *)&g_147c2e910 = (void *)sub_145d06a80;
    *(ptr_u *)&g_147c2e930 = (void *)sub_145ac76f0;
    *(ptr_u *)&g_147c2e898 = (void *)&g_147c2e880;
    *(ptr_u *)&g_147c2e8a8 = (void *)&g_147c2e890;
    *(ptr_u *)&g_147c2e940 = (void *)sub_145d06af0;
    *(ptr_u *)&g_147c2e988 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e8b8 = (void *)&g_147c2e8a0;
    *(ptr_u *)&g_147c2e8c8 = (void *)&g_147c2e8b0;
    *(ptr_u *)&g_147c2e950 = (void *)sub_145d06b50;
    *(ptr_u *)&g_147c2e9a0 = (void *)&g_1463546a0;
    *(ptr_u *)&g_147c2e8d8 = (void *)&g_147c2e8c0;
    *(ptr_u *)&g_147c2e8e8 = (void *)&g_147c2e8d0;
    *(ptr_u *)&g_147c2e990 = (void *)sub_145a78630;
    *(ptr_u *)&g_147c2e9b8 = (void *)sub_145d06bc0;
    *(ptr_u *)&g_147c2e8f8 = (void *)&g_147c2e8e0;
    *(ptr_u *)&g_147c2e908 = (void *)&g_147c2e8f0;
    *(ptr_u *)&g_147c2e9c8 = (void *)sub_145d06bd0;
    *(ptr_u *)&g_147c2e9a8 = (void *)sub_145d06bb0;
    *(ptr_u *)&g_147c2e918 = (void *)&g_147c2e900;
    *(ptr_u *)&g_147c2e928 = (void *)&g_147c2e910;
    *(ptr_u *)&g_147c2ea80 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e938 = (void *)&g_147c2e920;
    *(ptr_u *)&g_147c2e948 = (void *)&g_147c2e930;
    *(ptr_u *)&g_147c2eaa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2eab0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2e958 = (void *)&g_147c2e940;
    *(ptr_u *)&g_147c2e998 = (void *)&g_147c2e950;
    *(ptr_u *)&g_147c2eac8 = (void *)sub_145d06c00;
    *(ptr_u *)&g_147c2e9b0 = (void *)&g_147c2e990;
    *(ptr_u *)&g_147c2e9c0 = (void *)&g_147c2e9a8;
    *(ptr_u *)&g_147c2ead8 = (void *)sub_1458bb2c0;
    *(ptr_u *)&g_147c2e9d0 = (void *)&g_147c2e9b8;
    *(ptr_u *)&g_147c2e9d8 = (void *)sub_145d06be0;
    *(ptr_u *)&g_147c2e9e0 = (void *)&g_147c2e9c8;
    *(ptr_u *)&g_147c2eb08 = (void *)sub_1459b41c0;
    *(ptr_u *)&g_147c2ead0 = (void *)&g_147c2eab8;
    *(ptr_u *)&g_147c2ea40 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2eb18 = (void *)sub_1459b4210;
    *(ptr_u *)&g_147c2ea90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2eb48 = (void *)sub_1459b3f90;
    *(ptr_u *)&g_147c2eab8 = (void *)sub_145d06bf0;
    *(ptr_u *)&g_147c2eb58 = (void *)sub_145d06c20;
    *(ptr_u *)&g_147c2eac0 = (void *)&g_147c2e9d8;
    *(ptr_u *)&g_147c2eae8 = (void *)sub_1458bb240;
    *(ptr_u *)&g_147c2eb80 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2eae0 = (void *)&g_147c2eac8;
    *(ptr_u *)&g_147c2eaf0 = (void *)&g_147c2ead8;
    *(ptr_u *)&g_147c2eaf8 = (void *)sub_145d06c10;
    *(ptr_u *)&g_147c2eba8 = (void *)&g_1463546c0;
    *(ptr_u *)&g_147c2eb00 = (void *)&g_147c2eae8;
    *(ptr_u *)&g_147c2eb10 = (void *)&g_147c2eaf8;
    *(ptr_u *)&g_147c2eb28 = (void *)sub_1459b43f0;
    *(ptr_u *)&g_147c2ebe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2eb20 = (void *)&g_147c2eb08;
    *(ptr_u *)&g_147c2eb30 = (void *)&g_147c2eb18;
    *(ptr_u *)&g_147c2eb38 = (void *)sub_1459b4260;
    *(ptr_u *)&g_147c2ec00 = (void *)sub_145887770;
    *(ptr_u *)&g_147c2eb40 = (void *)&g_147c2eb28;
    *(ptr_u *)&g_147c2eb50 = (void *)&g_147c2eb38;
    *(ptr_u *)&g_147c2eb70 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ec10 = (void *)sub_145d06c30;
    *(ptr_u *)&g_147c2eb60 = (void *)&g_147c2eb48;
    *(ptr_u *)&g_147c2eb88 = (void *)sub_1459b3f20;
    *(ptr_u *)&g_147c2eb90 = (void *)&g_147c2eb58;
    *(ptr_u *)&g_147c2ec40 = (void *)sub_145d06d50;
    *(ptr_u *)&g_147c2eb98 = (void *)sub_1459b3eb0;
    *(ptr_u *)&g_147c2eba0 = (void *)&g_147c2eb88;
    *(ptr_u *)&g_147c2ec50 = (void *)sub_145d06db0;
    *(ptr_u *)&g_147c2ebb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ec08 = (void *)&g_147c2ebf0;
    *(ptr_u *)&g_147c2ec80 = (void *)sub_145d06ed0;
    *(ptr_u *)&g_147c2ebf0 = (void *)sub_1458877e0;
    *(ptr_u *)&g_147c2ebf8 = (void *)&g_147c2eb98;
    *(ptr_u *)&g_147c2ec90 = (void *)sub_145d06f30;
    *(ptr_u *)&g_147c2ec20 = (void *)sub_145d06c90;
    *(ptr_u *)&g_147c2ec18 = (void *)&g_147c2ec00;
    *(ptr_u *)&g_147c2ec28 = (void *)&g_147c2ec10;
    *(ptr_u *)&g_147c2ecc0 = (void *)sub_145a23800;
    *(ptr_u *)&g_147c2ec30 = (void *)sub_145d06cf0;
    *(ptr_u *)&g_147c2ec38 = (void *)&g_147c2ec20;
    *(ptr_u *)&g_147c2ec48 = (void *)&g_147c2ec30;
    *(ptr_u *)&g_147c2ecd0 = (void *)sub_145a23740;
    *(ptr_u *)&g_147c2ec60 = (void *)sub_145d06e10;
    *(ptr_u *)&g_147c2ec58 = (void *)&g_147c2ec40;
    *(ptr_u *)&g_147c2ec68 = (void *)&g_147c2ec50;
    *(ptr_u *)&g_147c2ed10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ec70 = (void *)sub_145d06e70;
    *(ptr_u *)&g_147c2ec78 = (void *)&g_147c2ec60;
    *(ptr_u *)&g_147c2ec88 = (void *)&g_147c2ec70;
    *(ptr_u *)&g_147c2ed28 = (void *)sub_145d07050;
    *(ptr_u *)&g_147c2eca0 = (void *)sub_145d06f90;
    *(ptr_u *)&g_147c2ec98 = (void *)&g_147c2ec80;
    *(ptr_u *)&g_147c2eca8 = (void *)&g_147c2ec90;
    *(ptr_u *)&g_147c2ed38 = (void *)sub_145a74b50;
    *(ptr_u *)&g_147c2ecb0 = (void *)sub_145d06ff0;
    *(ptr_u *)&g_147c2ecb8 = (void *)&g_147c2eca0;
    *(ptr_u *)&g_147c2ecc8 = (void *)&g_147c2ecb0;
    *(ptr_u *)&g_147c2ed78 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ece0 = (void *)sub_145a236c0;
    *(ptr_u *)&g_147c2ecd8 = (void *)&g_147c2ecc0;
    *(ptr_u *)&g_147c2ece8 = (void *)&g_147c2ecd0;
    *(ptr_u *)&g_147c2ed90 = (void *)sub_145ac0ca0;
    *(ptr_u *)&g_147c2ecf0 = (void *)&g_1463546e0;
    *(ptr_u *)&g_147c2ed30 = (void *)&g_147c2ece0;
    *(ptr_u *)&g_147c2ed40 = (void *)&g_147c2ed28;
    *(ptr_u *)&g_147c2eda8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ed20 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ede0 = (void *)sub_145a3c270;
    *(ptr_u *)&g_147c2ed48 = (void *)sub_145a74a90;
    *(ptr_u *)&g_147c2ed50 = (void *)&g_147c2ed38;
    *(ptr_u *)&g_147c2ee10 = (void *)sub_145a3c2d0;
    *(ptr_u *)&g_147c2ed58 = (void *)sub_145a74a20;
    *(ptr_u *)&g_147c2ed60 = (void *)&g_147c2ed48;
    *(ptr_u *)&g_147c2ed80 = (void *)sub_145ac0d10;
    *(ptr_u *)&g_147c2ed88 = (void *)&g_147c2ed58;
    *(ptr_u *)&g_147c2ed98 = (void *)&g_147c2ed80;
    *(ptr_u *)&g_147c2edb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ede8 = (void *)&g_147c2ed90;
    *(ptr_u *)&g_147c2edf0 = (void *)sub_145a3c200;
    *(ptr_u *)&g_147c2edf8 = (void *)&g_147c2ede0;
    *(ptr_u *)&g_147c2ee00 = (void *)sub_145a3c170;
    *(ptr_u *)&g_147c2ee08 = (void *)&g_147c2edf0;
    *(ptr_u *)&g_147c2ee18 = (void *)&g_147c2ee00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2ee10;
    ((struct class_146352360 *)((struct class_146352360 *)&g_147c2ee20))->ctor();
    atexit(sub_142cb13d0);
    sub_141508c10(((struct s_141508c10_0 *)(&g_147c2ee38)));
    atexit(sub_142cb13e0);
    *(uint64_u *)&g_147c2ee70 = 0;
    *(uint32_u *)&g_147c2ee78 = 0;
    atexit(sub_142cb13f0);
    v13 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c2ef70 = 0;
    *(uint64_u *)&g_147c2ef80 = 0;
    *(uint64_u *)&g_147c2ef90 = 0;
    *(ptr_u *)&g_147c2ef78 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ef88 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ef98 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2ee80 = (void *)sub_145d07060;
    *(ptr_u *)&g_147c2ee90 = (void *)sub_145d07070;
    *(ptr_u *)&g_147c2eeb0 = (void *)sub_145d07090;
    *(ptr_u *)&g_147c2ee98 = (void *)&g_147c2ee80;
    *(ptr_u *)&g_147c2eea0 = (void *)sub_145d07080;
    *(ptr_u *)&g_147c2eec0 = (void *)sub_145d070a0;
    *(ptr_u *)&g_147c2eeb8 = (void *)&g_147c2eea0;
    *(ptr_u *)&g_147c2eed0 = (void *)sub_145d070b0;
    *(ptr_u *)&g_147c2eef0 = (void *)sub_145d070c0;
    *(uint64_u *)&g_147c2ee88 = v13;
    *(ptr_u *)&g_147c2eed8 = (void *)&g_147c2eec0;
    *(ptr_u *)&g_147c2eee0 = (void *)sub_145a3c390;
    *(ptr_u *)&g_147c2ef00 = (void *)sub_145a3c3e0;
    *(ptr_u *)&g_147c2eea8 = (void *)&g_147c2ee90;
    *(ptr_u *)&g_147c2eef8 = (void *)&g_147c2eee0;
    *(ptr_u *)&g_147c2ef10 = (void *)sub_145d070d0;
    *(ptr_u *)&g_147c2ef30 = (void *)sub_145d070e0;
    *(ptr_u *)&g_147c2eec8 = (void *)&g_147c2eeb0;
    *(ptr_u *)&g_147c2ef18 = (void *)&g_147c2ef00;
    *(ptr_u *)&g_147c2ef20 = (void *)sub_145a3c430;
    *(ptr_u *)&g_147c2ef40 = (void *)sub_145a3c480;
    *(ptr_u *)&g_147c2eee8 = (void *)&g_147c2eed0;
    *(ptr_u *)&g_147c2ef38 = (void *)&g_147c2ef20;
    *(ptr_u *)&g_147c2ef50 = (void *)sub_145d070f0;
    *(ptr_u *)&g_147c2efb0 = (void *)sub_14591a230;
    *(ptr_u *)&g_147c2ef08 = (void *)&g_147c2eef0;
    *(ptr_u *)&g_147c2ef58 = (void *)&g_147c2ef40;
    *(ptr_u *)&g_147c2ef60 = (void *)sub_145d07100;
    *(ptr_u *)&g_147c2efc0 = (void *)sub_14591a1c0;
    *(ptr_u *)&g_147c2ef28 = (void *)&g_147c2ef10;
    *(ptr_u *)&g_147c2efb8 = (void *)&g_147c2ef60;
    *(ptr_u *)&g_147c2efd0 = (void *)sub_14591a150;
    *(ptr_u *)&g_147c2eff0 = (void *)sub_145afee00;
    *(ptr_u *)&g_147c2ef48 = (void *)&g_147c2ef30;
    *(ptr_u *)&g_147c2efd8 = (void *)&g_147c2efc0;
    *(ptr_u *)&g_147c2efe0 = (void *)sub_145acefb0;
    *(ptr_u *)&g_147c2f000 = (void *)sub_145a87d10;
    *(ptr_u *)&g_147c2ef68 = (void *)&g_147c2ef50;
    *(ptr_u *)&g_147c2eff8 = (void *)&g_147c2efe0;
    *(ptr_u *)&g_147c2f010 = (void *)sub_145afeee0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2f010;
    *(ptr_u *)&g_147c2efc8 = (void *)&g_147c2efb0;
    *(ptr_u *)&g_147c2f018 = (void *)&g_147c2f000;
    *(ptr_u *)&g_147c2efe8 = (void *)&g_147c2efd0;
    *(ptr_u *)&g_147c2f008 = (void *)&g_147c2eff0;
    sub_145c3d410();
    atexit(sub_142cb1410);
    *(uint64_u *)&g_147c2f028 = 127;
    *(uint64_u *)&g_147c2f020 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2f030 = 0;
    *(uint32_u *)&g_147c2f03c = 1000;
    sub_145c3cf80();
    atexit(sub_142cb1730);
    *(uint64_u *)&g_147c2f348 = 127;
    *(uint64_u *)&g_147c2f340 = 0xffffffff00000000;
    *(uint64_u *)&g_147c2f360 = 0;
    *(uint64_u *)&g_147c2f3a0 = 0;
    *(uint64_u *)&g_147c2f3b0 = 0;
    *(uint64_u *)&g_147c2f3c0 = 0;
    *(uint32_u *)&g_147c2f350 = 0;
    *(uint64_u *)&g_147c2f370 = 0;
    *(uint64_u *)&g_147c2f380 = 0;
    *(uint64_u *)&g_147c2f390 = 0;
    *(uint64_u *)&g_147c2f3d0 = 0;
    *(uint64_u *)&g_147c2f3e0 = 0;
    *(uint64_u *)&g_147c2f3f0 = 0;
    *(uint64_u *)&g_147c2f400 = 0;
    *(uint64_u *)&g_147c2f410 = 0;
    *(uint64_u *)&g_147c2f420 = 0;
    *(uint32_u *)&g_147c2f35c = 1000;
    *(ptr_u *)&g_147c2f378 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2f388 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2f398 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2f3d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2f3e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2f3f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2f408 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2f418 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c2f428 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c2f368 = (void *)sub_140004380;
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c2f440 = (void *)sub_145aa6380;
    *(ptr_u *)&g_147c2f460 = (void *)sub_14597a470;
    *(ptr_u *)&g_147c2f3a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2f450 = (void *)sub_145aa6310;
    *(ptr_u *)&g_147c2f470 = (void *)sub_14597a3a0;
    *(ptr_u *)&g_147c2f3b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2f480 = (void *)sub_14597a2d0;
    *(ptr_u *)&g_147c2f4a0 = (void *)sub_145a8f6e0;
    *(ptr_u *)&g_147c2f3c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c2f490 = (void *)sub_14597a210;
    *(ptr_u *)&g_147c2f4b0 = (void *)sub_145a8f600;
    *(ptr_u *)&g_147c2f430 = (void *)sub_14597a530;
    *(uint64_u *)&g_147c2f438 = v14;
    *(ptr_u *)&g_147c2f4c0 = (void *)sub_145d07110;
    *(ptr_u *)&g_147c2f4e0 = (void *)sub_145a8f540;
    *(ptr_u *)&g_147c2f448 = (void *)&g_147c2f430;
    *(ptr_u *)&g_147c2f458 = (void *)&g_147c2f440;
    *(ptr_u *)&g_147c2f4d0 = (void *)sub_145b6ecf0;
    *(ptr_u *)&g_147c2f468 = (void *)&g_147c2f450;
    *(ptr_u *)&g_147c2f478 = (void *)&g_147c2f460;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2f4e0;
    *(ptr_u *)&g_147c2f488 = (void *)&g_147c2f470;
    *(ptr_u *)&g_147c2f498 = (void *)&g_147c2f480;
    *(ptr_u *)&g_147c2f4a8 = (void *)&g_147c2f490;
    *(ptr_u *)&g_147c2f4b8 = (void *)&g_147c2f4a0;
    *(ptr_u *)&g_147c2f4c8 = (void *)&g_147c2f4b0;
    *(ptr_u *)&g_147c2f4d8 = (void *)&g_147c2f4c0;
    *(ptr_u *)&g_147c2f4e8 = (void *)&g_147c2f4d0;
    *(uint64_u *)&g_147c2f4f8 = 127;
    *(uint64_u *)&g_147c2f4f0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2f500 = 0;
    *(uint32_u *)&g_147c2f50c = 1000;
    *(uint64_u *)&g_147c2f520 = 127;
    *(uint64_u *)&g_147c2f518 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2f528 = 0;
    *(uint32_u *)&g_147c2f534 = 1000;
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c2f538 = (void *)sub_145d07160;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c2f538;
    *(uint64_u *)&g_147c2f540 = v15;
    ((struct class_146353c00 *)((struct class_146353c00 *)&g_14a9519b0))->ctor();
    atexit(sub_142cb1740);
    *(uint64_u *)&g_147c2f550 = 0;
    *(uint16_u *)&g_147c2f558 = 0;
    *(uint16_u *)&g_147c2f560 = 0;
    *(uint8_t *)&g_147c2f548 = 1;
    atexit(sub_142cb1750);
    *(uint64_u *)&g_147c2f570 = 0;
    *(uint16_u *)&g_147c2f578 = 0;
    *(uint16_u *)&g_147c2f580 = 0;
    *(uint8_t *)&g_147c2f568 = 1;
    atexit(sub_142cb1770);
    *(uint8_t *)&g_147c2f59f = 0;
    *(uint128_u *)&g_147c2f588 = 0;
    *(uint32_u *)&g_147c2f598 = 0;
    atexit(sub_142cb1790);
    *(uint64_u *)&g_147c2f5a8 = 127;
    *(uint64_u *)&g_147c2f5a0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2f5b0 = 0;
    *(uint32_u *)&g_147c2f5bc = 1000;
    *(uint64_u *)&g_147c2f5c8 = 127;
    *(uint64_u *)&g_147c2f5c0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c2f5d0 = 0;
    *(uint32_u *)&g_147c2f5e4 = 0;
    *(uint32_u *)&g_147c2f5dc = 1000;
    *(uint32_u *)&g_147c2f5e0 = 16;
    atexit(sub_142cb1830);
    v16 = *(uint64_u *)&g_14abce390;
    *(uint8_t *)&g_147c30a28 = 0;
    *(ptr_u *)&g_147c309a0 = (void *)sub_145d071d0;
    *(ptr_u *)&g_147c309b0 = (void *)sub_145d071e0;
    *(ptr_u *)&g_147c309d0 = (void *)sub_145d07200;
    *(v256_u *)&g_147c30a50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30a30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30a68 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c309b8 = (void *)&g_147c309a0;
    *(ptr_u *)&g_147c309c0 = (void *)sub_145d071f0;
    *(ptr_u *)&g_147c309e0 = (void *)sub_145d07210;
    *(ptr_u *)&g_147c309d8 = (void *)&g_147c309c0;
    *(ptr_u *)&g_147c309f0 = (void *)sub_145d07220;
    *(ptr_u *)&g_147c30a10 = (void *)sub_145d07240;
    *(uint64_u *)&g_147c309a8 = v16;
    *(ptr_u *)&g_147c309f8 = (void *)&g_147c309e0;
    *(ptr_u *)&g_147c30a00 = (void *)sub_145d07230;
    *(ptr_u *)&g_147c309c8 = (void *)&g_147c309b0;
    *(ptr_u *)&g_147c30a18 = (void *)&g_147c30a00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c30a10;
    *(ptr_u *)&g_147c309e8 = (void *)&g_147c309d0;
    *(ptr_u *)&g_147c30a08 = (void *)&g_147c309f0;
    sub_145c3cd10(((struct s_145c3cd10_0 *)(&g_147c30a30)));
    atexit(sub_142cb1840);
    sub_145c3d0a0();
    atexit(sub_142cb18b0);
    v17 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c30d60 = 0;
    *(ptr_u *)&g_147c30d68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c30d70 = (void *)sub_1459be7f0;
    *(ptr_u *)&g_147c30d80 = (void *)sub_1459be7a0;
    *(ptr_u *)&g_147c30d90 = (void *)sub_1459be700;
    *(ptr_u *)&g_147c30d88 = (void *)&g_147c30d70;
    *(ptr_u *)&g_147c30da0 = (void *)sub_1459be690;
    *(ptr_u *)&g_147c30db8 = (void *)sub_145d07250;
    *(ptr_u *)&g_147c30da8 = (void *)&g_147c30d90;
    *(ptr_u *)&g_147c30dc8 = (void *)sub_145d07260;
    *(ptr_u *)&g_147c30de0 = (void *)sub_145d07270;
    *(uint64_u *)&g_147c30d78 = v17;
    *(ptr_u *)&g_147c30dd0 = (void *)&g_147c30db8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c30de0;
    *(ptr_u *)&g_147c30d98 = (void *)&g_147c30d80;
    *(ptr_u *)&g_147c30dc0 = (void *)&g_147c30da0;
    *(ptr_u *)&g_147c30de8 = (void *)&g_147c30dc8;
    ((struct class_146354440 *)((struct class_146354440 *)&g_147c30df0))->ctor();
    return atexit(sub_142cb1c90);
}
