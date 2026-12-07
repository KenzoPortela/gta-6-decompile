#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400c6830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0e20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a280.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403db0c0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b70.h"
#include "americas/src/sub_story/game/scene/scene_1405e9c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/network/network_140686150.h"
#include "americas/src/sub_story/game/network/network_140686300.h"
#include "americas/src/sub_story/game/network/network_140686370.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce950.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_1407de870.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/frontend/frontend_140976720.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88330.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c64ca0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/task/ai_140d76550.h"
#include "americas/src/sub_story/game/audio/audio_140d85f50.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/stats/stats_140d8c210.h"
#include "americas/src/sub_story/game/peds/peds_140dc4770.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/audio/audio_141168e10.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/camera/camera_141489020.h"
#include "americas/src/sub_story/game/audio/audio_14157a550.h"
#include "americas/src/sub_story/game/audio/audio_14157a570.h"
#include "americas/src/sub_story/game/system/system_141662ea0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/network/network_141a60e60.h"
#include "americas/src/sub_story/game/task/ai_141abc4a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/stats/stats_141c86140.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/system/system_141f75090.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffcb30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffce40.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffce60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffced0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffcf90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffcfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffd500.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe090.h"
#include "americas/src/sub_story/game/animation/animation_142124940.h"
#include "americas/src/sub_story/game/animation/animation_1422247c0.h"
#include "americas/src/sub_story/game/animation/animation_142224820.h"
#include "americas/src/sub_story/game/animation/animation_142224cb0.h"
#include "americas/src/sub_story/game/animation/animation_142224d40.h"
#include "americas/src/sub_story/game/animation/animation_142224d70.h"
#include "americas/src/sub_story/game/animation/animation_1422252c0.h"
#include "americas/src/sub_story/game/animation/animation_1422252e0.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e610.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/physics/physics_142bc2790.h"
#include "americas/src/sub_story/game/physics/physics_142bc3860.h"
#include "americas/src/sub_story/game/animation/animation_14312ce10.h"
#include "americas/src/sub_story/game/animation/animation_143135f40.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/animation/animation_1431400c0.h"
#include "americas/src/sub_story/game/animation/animation_1431413d0.h"
#include "americas/src/sub_story/game/animation/animation_143141940.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/animation/animation_143145be0.h"
#include "americas/src/sub_story/game/animation/animation_143146020.h"
#include "americas/src/sub_story/game/animation/animation_143146ad0.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"
#include "americas/src/sub_story/game/animation/animation_14314ceb0.h"
#include "americas/src/sub_story/game/animation/animation_14314d090.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/physics/physics_1431591a0.h"
#include "americas/src/sub_story/game/animation/animation_14315ba90.h"
#include "americas/src/sub_story/game/animation/animation_14315bc60.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/animation/animation_14315d700.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/animation/animation_14315e5b0.h"
#include "americas/src/sub_story/game/animation/animation_14315eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143168380.h"
#include "americas/src/sub_story/game/control/control_143168a50.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/task/ai_143c408b0.h"
#include "americas/src/sub_story/game/text/text_143c40930.h"
#include "americas/src/sub_story/game/task/ai_143c44e60.h"
#include "americas/src/sub_story/game/task/ai_143c45580.h"
#include "americas/src/sub_story/game/task/ai_143c45980.h"
#include "americas/src/sub_story/game/peds/peds_143c46010.h"
#include "americas/src/sub_story/game/task/ai_143c4c650.h"
#include "americas/src/sub_story/game/task/ai_143c4c680.h"
#include "americas/src/sub_story/game/task/ai_143c4c730.h"
#include "americas/src/sub_story/game/renderer/renderer_143c7d810.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/physics/physics_14488a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14488e0e0.h"
#include "americas/src/sub_story/game/physics/physics_14488e2b0.h"
#include "americas/src/sub_story/game/physics/physics_14488e400.h"
#include "americas/src/sub_story/game/physics/physics_14488e4c0.h"
#include "americas/src/sub_story/game/physics/physics_144891170.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/physics/physics_144895330.h"
#include "americas/src/sub_story/game/physics/physics_144b844e0.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/camera/camera_144c53b10.h"
#include "americas/src/sub_story/game/audio/audio_144c53b90.h"
#include "americas/src/sub_story/game/audio/audio_144c53d10.h"
#include "americas/src/sub_story/game/audio/audio_144c53df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/camera/camera_144f89fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/peds/peds_144fde0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/audio/audio_145103270.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/audio/audio_145103710.h"
#include "americas/src/sub_story/game/audio/audio_145103c10.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1451d3f00.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9c0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/audio/audio_1452680b0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f20.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/system/system_1452e8ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/task/ai_14532bd50.h"
#include "americas/src/sub_story/game/scene/scene_14534b480.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"
#include "americas/src/sub_story/game/control/control_145356660.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_1453591b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/physics/physics_145380ad0.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"
#include "americas/src/sub_story/game/scene/scene_1453862d0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/system/system_14555dcb0.h"
#include "americas/src/sub_story/game/animation/animation_145572f50.h"
#include "americas/src/sub_story/game/physics/physics_1455b9a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ac1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/camera/camera_145885500.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4950.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

void sub_14023cba0(struct s_14023d290_0 *a1)
{
    sub_14023d290(a1); return;
}

void sub_14023cbb0(struct s_14023cbb0_0 *a1, uint32_t a2)
{
    if ((a1->f0x496_8 & 1) != 0) {
        sub_14023cbc0(((struct s_14023cbc0_0 *)(a1)), a2); return;
    }
    return;
}

void sub_14023cbc0(struct s_14023cbc0_0 *a1, uint32_t a2)
{
    if (a1->f0x43c_32 != a2) {
        a1->f0x43c_32 = a2;
        a1->f0x497_8 = a1->f0x497_8 | 8;
    }
    return;
}

__regs_t sub_14023cbe0(struct s_14023cbe0_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a1->f0x80b_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_14024ea30)(a1, 3,   &xmm0,   &rax);
    }
    if ((a1->f0x4d_8 & 2) == 0) {
        sub_14024ea30(a1, 4);
        return __tailcall(sub_14023cbb0(((struct class_1463cd830 *)(a1)), 4));
    }
    return __regs(  rax,   xmm0);
}

void sub_14023cc30(struct s_14023cc30_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8, v11;
    void *v3, *v4, *v13, *v15;
    struct class_1466854c0 *v5, *v10;
    struct s_14023cc30_32 *v9;
    struct s_14023cc30_34 *v12;
    struct s_14023cc30_35 *v14;
    struct s_14023cc30_33 *v16;

    sub_1450fcf40(1);
    v1 = (uint8_t)a2 & 0x1f;
    v2 = shl32(1, v1);
    v3 = ((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2);
    v4 = ((char *)(v3)) + 56;
    if ((*(uint32_u *)v4 >> (a2 & 0x1f)) & 1) {
        v5 = (struct class_1466854c0 *)a1->f0x18_64;
        v6 = shl32(513, v1);
        v7 = shl32(512, v1);
        while (v5 != NULL) {
            v8 = v5->f0x78_32;
            if ((v8 & v6) != 0) {
                sub_1453591b0(v5, a2, (v8 & v2) != 0, (a4 & 0xffffffffffffff00) | (uint8_t)((v8 & v7) != 0), 0);
                a4 = __clobbered_r9;
            }
            v5 = (struct class_1466854c0 *)v5->f0x18_64;
        }
    }
    v9 = (struct s_14023cc30_32 *)a1->f0x28_64;
    if (((v9 == NULL) | ((*(uint32_u *)(((char *)(v3)) + 60) & v2) == 0)) == 0) {
        do {
            sub_1453587f0(((struct class_146707380 *)(v9)), a2);
            v9 = (struct s_14023cc30_32 *)v9->f0x18_64;
        } while (v9 != NULL);
    }
    if ((*(uint32_u *)v4 & v2) != 0) {
        v10 = (struct class_1466854c0 *)a1->f0x18_64;
        v11 = shl32(0x40000, v1);
        while (v10 != NULL) {
            if ((v10->f0x78_32 & v11) != 0) {
                sub_1453591b0(v10, a2, 0, 0, 1);
            }
            v10 = (struct class_1466854c0 *)v10->f0x18_64;
        }
    }
    if (__builtin_expect(!!(a2 == 8), 1)) {
        sub_14534b480(((struct s_14534b480_0 *)(a1)));
        for (;;) {
            v12 = (struct s_14023cc30_34 *)a1->f0xb60_64;
            if (v12 == NULL) break;
            a1->f0xb60_64 = v12->f0x30_64;
            v12->f0x30_64 = 0;
            v12->f0x43_8 = 0;
            VCALL(v12, 65)(v12);
        }
        if ((uint8_t)sub_144f89f80(((struct s_14023cbc0_0 *)(a1))) == 0) {
            if ((uint8_t)sub_144f89fc0(((struct s_14023cbc0_0 *)(a1))) == 0) {
                sub_1450fcf40(0); return;
            }
        }
        if ((a1->f0xb28_8 & 4) != 0) {
            v13 = ((char *)((void *)a1)) + 2848;
            for (;;) {
                v14 = ((struct s_1400535c0_34 *)(*(ptr_u *)v13));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14)   != 2) {
                    v13 = ((char *)((void *)v14)) + 8;
                } else {
                    break;
                }
            }
            sub_143145420(((struct class_1463cde88 *)(v14)));
        }
    } else {
        if (a2 != 0 || (a1->f0xb28_8 & 4) == 0) {
            sub_1450fcf40(0); return;
        }
        v15 = ((char *)((void *)a1)) + 2848;
        for (;;) {
            v16 = ((struct s_14023cc30_33 *)(*(ptr_u *)v15));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16)   != 2) {
                v15 = ((char *)((void *)v16)) + 8;
            } else {
                break;
            }
        }
        if ((v16->f0x14_32 | v16->f0x10_32) != 0) {
            if ((uint8_t)sub_144f862f0() != 0) {
                sub_143146020(((struct s_1407d0e40_0 *)(a1)));
            }
        }
    }
    sub_1450fcf40(0); return;
}

void sub_14023ce10(struct s_14023cff0_1 *a1)
{
    sub_14023cff0(((struct s_14023cff0_0 *)(*(uint64_u *)&g_148003108)), a1); return;
}

uint64_t sub_14023ce20(struct s_14023ce20_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x494_8;
    v2 = ~v1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((((v1 & 2) == 0) | v2) & 1) == 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14023cbb0)(((struct class_1463cd830 *)(a1)), 4)));
    }
    return   v3;
}

int8_t sub_14023ce40(struct s_14023ce40_0 *a1)
{
    uint64_t v1, v3, v4, v7;
    void *v2;
    struct s_14023ce40_39 *v5;
    struct s_14023ce40_36 *v6;
    struct s_14023ce40_37 *v8;
    int32_t v9, v10;
    uint32_t v11, v12, v13, v14;
    struct s_14023ce40_38 *v15;

    v1 = sub_144dd79e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5120;
        v4 = *(uint64_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)v3 = v1;
            v6 = (struct s_14023ce40_36 *)a1->f0x58_64;
            if (v5->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)v3 = v1;
            v6 = (struct s_14023ce40_36 *)a1->f0x58_64;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v1;
        v6 = (struct s_14023ce40_36 *)a1->f0x58_64;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072;
    *(ptr_u *)v7 = v6;
    ((struct class_1463cddf0 *)((struct class_1463cddf0 *)v6->f0x80_64))->vf4(((struct s_140141810_42 *)(v6)), (uint64_t)(0));
    sub_144fab4b0(0x100000);
    v8 = (struct s_14023ce40_37 *)a1->f0x38_64;
    v9 = a1->f0x40_32;
    v10 = a1->f0x48_32;
    if (((v9 > v10) | (v8 == NULL)) == 0) {
        v11 = a1->f0x50_32;
        v12 = v10 + 1;
        v13 = v9;
        do {
            sub_1450f9240(((struct s_14023cc30_0 *)(*(uint64_u *)(v8->f0x8_64 + ((uint64_t)v13 << 3)))), v11, __noarg, __noarg);
            v14 = v13 + 1;
            v13 = v14;
        } while (v12 != v13);
    }
    sub_144da28d0(0x100000);
    sub_1450f88a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)v7 = 0;
        if (v15->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)v7 = 0;
    }
    *(uint64_u *)v3 = v4;
    return 1;
}

void sub_14023cff0(struct s_14023cff0_0 *a1, struct s_14023cff0_1 *a2)
{
    struct s_14023cff0_1 *v1, *v2, *v3, *v4;
    bool v5;

    if (__builtin_expect(!!(a2->f0xbc0_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_14023cff0_1 *)a1->f0xb8_64;
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            a2->f0xbb0_64 = (uint64_t)v2;
        } else if (a2->f0xbb0_64 == 0) {
            v3 = v1;
            a2->f0xbb0_64 = (uint64_t)v3;
        }
        v4 = (struct s_14023cff0_1 *)atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v1, (uint64_t)a2);
        v5 = v1 == v4;
        v1 = v5 ? v1 : v4;
        if (v5) {
            a2->f0xbc0_8 = 1;
            break;
        }
        a2->f0xbb0_64 = 0;
    }
    return;
}

void class_146536f90::vf1()
{
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x8_64 + 1084) - 6 > 3), 0)) {
        return;
    }
    this->f0x84_32 = this->f0x84_32 + *(uint32_u *)&g_14abbef50;
    this->sub_14023d6f0(); return;
}

void sub_14023d070(struct s_14023d070_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    float v3, v4;
    uint8_t v5, v7;
    uint128_t v6;

    v1 = a1->f0x4c_32;
    v2 = sub_14023d180(a1);
    if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
        if ((uint8_t)v2 == 0) {
            a1->f0x4d_8 = a1->f0x4d_8 & 0xfd;
            sub_14024ea30(a1, 4);
        }
    } else if ((uint8_t)v2 == 0) {
        a1->f0xae0_32 = *(uint32_u *)&g_14a943768;
        a1->f0x4b_8 = a1->f0x4b_8 | 0x10;
    } else {
        a1->f0x4d_8 = a1->f0x4d_8 | 2;
    }
    if ((a1->f0x4b_8 & 0x10) == 0) {
        if ((a1->f0x4c_32 & 0xa00) == 512) {
            sub_14023d260(a1);
        }
        v3 = a1->f0x460_f32;
        v4 = a1->f0x464_f32;
        v5 = (a1->f0x494_8 & 0x20) >> 5;
        v6 = (uint128_t)as_u32(v3 - v4);
        v7 = (uint8_t)sub_144f89f80(a1);
        sub_1450fafd0(a1, v4, v3, v6, v7, v5, 0, 0, 1);
    }
    return;
}

int32_t sub_14023d180(struct s_14023d180_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5;
    struct s_14023d180_32 *v2;
    struct s_14023d180_33 *v3;
    void *v4, *v7, *v9, *v10;
    uint64_t v6, v8, v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int8_t)a1->f0x494_8 < 0) {
        return v1;
    }
    if (__builtin_expect(!!((a1->f0x80_64 & 0x4000000004) != 0), 0)) {
        return v1;
    }
    v2 = (struct s_14023d180_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_14023d180_33 *)v2->f0x60_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
        v7 = v4;
    } else {
        v8 = (uint64_t)v5 << 3;
        v9 = ((char *)(v4)) + v8;
        v10 = ((char *)((void *)a1)) + 1936;
        for (;;) {
            v11 = *(uint64_u *)v4;
            if (v11 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x7a8_64))(v10, v11, a1->f0x788_64)   == 0) break;
            }
            if (v8 == 8) {
                v4 = v9;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v8 = v8 - 8;
        }
        v6 = v3->f0x4_32;
        v7 = v4;
        v4 = (void *)v3->f0x8_64;
    }
    if ((uint64_t)v7 != (uint64_t)v4 + (v6 << 3) && (((uint64_t)v7 - (uint64_t)v4) & 0x7fffffff8) != 0x7fffffff8) {
        v1 = 0;
    }
    return v1;
}

int32_t sub_14023d260(struct s_14023d260_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4c_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = v1;
    } else {
        a1->f0x4c_32 = v1 | 4;
        sub_140244da0(a1);
        v2 = a1->f0x4c_32;
    }
    v3 = v2 | 0xc00;
    a1->f0x4c_32 = v3;
    return v3;
}

__regs_t sub_14023d290(struct s_14023d290_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    int8_t v1, v8, v10;
    uint64_t v2, v5, v6, v7;
    uint32_t v3, v4, v9;

    v1 = a1->f0x494_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) == 0 || (a1->f0x496_8 & 0x10) == 0) {
        v3 = a1->f0x80_64;
        v4 = a1->f0x444_32;
        v5 = 0;
        for (;;) {
            if (__builtin_expect(!!(v4 > 4), 0)) {
                v6 = 0;
            } else {
                switch ((uint64_t)v4) {
                case 0:
                    ((void (*)(FD_ANYARGS))sub_1402429c0)(a1,   &xmm0);
                    v6 = 0;
                    break;
                case 1:
                    ((void (*)(FD_ANYARGS))sub_14023d3d0)(a1,   &xmm0,   &v7);
                    v6 = (v7 & 0xffffffffffffff00) | 1;
                    break;
                case 2:
                    ((void (*)(FD_ANYARGS))sub_14023d420)(a1,   &xmm0);
                    v6 = 0;
                    break;
                case 3:
                    ((void (*)(FD_ANYARGS))sub_14023d490)(a1,   &xmm0);
                    v6 = 0;
                    break;
                case 4:
                    ((void (*)(FD_ANYARGS))sub_14023d3a0)(a1,   &xmm0);
                    v6 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
            v8 = (uint8_t)v6 ^ 1;
            v2 = (v6 & 0xffffffffffffff00) | v8;
            if ((!((v3 >> 17) & 1) & v8) != 0 || a1->f0x43c_32 != 2) break;
            v9 = a1->f0x444_32;
            if (((v9 != 5) & (v9 != v4) & ((uint32_t)v5 < 99)) == 0) {
                v2 = v9;
                break;
            }
            v4 = v9;
            v5 = (uint32_t)(v5 + 1);
        }
        if ((a1->f0x496_8 & 0x10) != 0) {
            v10 = a1->f0x494_8;
            v2 = (v2 & 0xffffffffffffff00) | v10;
            if ((v10 & 1) != 0) {
                return __tailcall(sub_14023cbb0(a1, 4 - (uint32_t)(((uint8_t)v2 & 2) == 0)));
            }
        }
        return __regs(  v2,   xmm0);
    }
    a1->f0x444_32 = 5;
    return __tailcall(sub_14023cbb0(a1, 4 - (uint32_t)(((uint8_t)v2 & 2) == 0)));
}

void sub_14023d3a0(struct s_14023d3a0_0 *a1)
{
    sub_140245b80(a1);
    sub_145103710(a1);
    a1->f0x444_32 = 5;
    return;
}

void sub_14023d3d0(struct s_14023d3d0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144e7ac10(((char *)((void *)a1)) + 100) != 0) {
        if (sub_140244a50(a1) != 0) {
            v1 = 2;
        } else {
            sub_14023cbb0(a1, 10);
            v1 = 0;
        }
        a1->f0x444_32 = v1;
    }
    return;
}

void sub_14023d420(struct s_14023d420_0 *a1)
{
    struct s_1402468d0_1 *v1;
    uint32_t v2;

    v1 = (struct s_1402468d0_1 *)sub_140244a50(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14023cbb0(a1, 10);
        v2 = 0;
    } else {
        if ((uint8_t)sub_14023d460(a1, v1) == 0) {
            return;
        }
        v2 = 3;
    }
    a1->f0x444_32 = v2;
    return;
}

int8_t sub_14023d460(void *a1, struct s_1402468d0_1 *a2)
{
    uint8_t local_a[1];
    uint8_t local_9;

    local_9 = 1;
    sub_1402468d0(((uint64_t)(a1)), a2, ((uint64_t)(local_a)), ((uint64_t)(&local_9)));
    return local_9;
}

void sub_14023d490(struct s_14023d490_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_140244a50(a1)));
    if (v1 == 0) {
        sub_14023cbb0(a1, 10);
        v2 = 0;
    } else {
        VCALL(a1, 1)(a1, v1, 0);
        v2 = 4;
    }
    a1->f0x444_32 = v2;
    return;
}

void sub_14023d4e0(struct s_14023d4e0_0 *a1)
{
    if ((a1->f0xe6c_32 & 0xfffffffe) != 4 || (a1->f0x85_8 & 1) != 0) {
        sub_141ffd500(a1);
    }
    a1->f0xe6c_32 = 0;
    a1->f0x4d_8 = a1->f0x4d_8 | 0x10;
    return;
}

__regs_t sub_14023d520(struct s_14023d520_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v10, v11;
    int8_t v4, v7, v8;
    struct s_14023d520_32 *v9;
    uint64_t local_20;

    v1 = sub_143145880(((struct s_143145880_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return __regs(  v1,   xmm0);
    }
    v2 = a1->f0x48_32;
    v3 = (v2 >> 26) & 1;
    v4 = (uint8_t)v3 | a1->f0x80b_8;
    v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if (__builtin_expect(!!(v4 != 0 || (a1->f0x4d_8 & 4) != 0), 1)) {
        v5 = v2 & 0xfbffffff;
        a1->f0x48_32 = v5;
        v6 = v5;
        v7 = 0;
    } else {
        v6 = v2;
        v7 = 1;
    }
    if ((v6 >> 28) & 1) {
        return __regs(  v1,   xmm0);
    }
    if ((a1->f0x4d_8 & 2) == 0) {
        return __regs(  v1,   xmm0);
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, a1->f0x9a8_32, 1, 0, 0, 0);
    v8 = a1->f0xc70_8;
    if ((v8 & 2) == 0) {
        v9 = (struct s_14023d520_32 *)local_20;
        if (v9 == NULL || (v9->f0x6a_8 & 2) == 0) goto L_14023d5d5;
    }
    a1->f0xc70_8 = v8 & 0xfd;
    a1->f0xae0_32 = *(uint32_u *)&g_14a943768;
L_14023d5d5:
    if ((int32_t)v6 <= -1) {
        a1->f0x48_32 = v6 & 0x6bffffff;
        ((void (*)(FD_ANYARGS))sub_140686150)(a1, 0,   &xmm0);
    }
    v10 = *(uint32_u *)&g_14a943768 - a1->f0xae0_32;
    if (__builtin_expect(!!(v10 < 0x2711), 0)) {
        v1 = 0;
    } else {
        v11 = a1->f0x4c_32;
        v1 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((a1->f0x84_8 & 0x20) == 0);
        if (((uint8_t)v11 & 0x20) == 0) {
            a1->f0x4c_32 = v11 | 0x20;
        }
    }
    if (__builtin_expect(!!((v7 | (uint8_t)v1) == 1), 0)) {
        return __tailcall(sub_14023cbb0(a1, 5));
    }
    return __regs(  v1,   xmm0);
}

void sub_14023d650(struct s_14023d650_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_145228e90(a1->f0x497_8);
    v2 = a1->f0xad8_32;
    if (__builtin_expect(!!((uint32_t)v1 - v2 == 1), 0)) {
        if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
            sub_14024b020(a1, 13, 0);
        }
        sub_1402432d0(a1, 13);
        v1 = (uint32_t)v1;
    }
    if ((uint32_t)v1 == v2) {
        if ((a1->f0x496_8 & 0x10) != 0) {
            v3 = a1->f0x460_32;
            sub_1450fafd0(a1, v3, v3, 0.0, 1, (a1->f0x494_8 & 0x20) >> 5, 0, 0, 0);
        }
    }
    return;
}

void class_146536f90::sub_14023d6f0()
{
    struct s_14023d6f0_33 *v1;
    struct s_14023d6f0_34 *v2;

    if (this->f0xb0_32 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x8_64 + 2728) != 0), 0)) {
        v1 = (struct s_14023d6f0_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
        if (v1 != NULL) {
            v2 = (struct s_14023d6f0_34 *)v1->f0x898_64;
            if (v2 != NULL) {
                this->f0xb0_32 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
            }
        }
    }
    return;
}

void sub_14023d750(struct s_14023d750_0 *a1)
{
    void *v1;

    sub_1402431d0(a1);
    if (__builtin_expect(!!(a1->f0x58_8 == 1), 0)) {
        sub_140d85f50(a1->f0x60_32);
        a1->f0x58_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        sub_14024b020(a1, 5, 0);
    }
    sub_1402432d0(a1, 5);
    v1 = (void *)a1->f0xe70_64;
    if (__builtin_expect(!!(v1 == NULL || a1->f0x44c_32 == -1), 1)) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}

void sub_14023d7c0(struct s_14023d7c0_0 *a1)
{
    uint32_t v1;

    a1->f0x4c_8 = a1->f0x4c_8 & 0xdf;
    v1 = a1->f0x48_32;
    if (!((v1 >> 26) & 1)) {
        if ((a1->f0x82_8 & 8) != 0) {
            a1->f0x48_32 = v1 | 0x30000006;
        }
        if (a1->f0x78_32 == 1) {
            sub_14024b020(a1, 1, 0);
        }
        sub_1402432d0(a1, 1);
    }
    a1->f0x494_8 = a1->f0x494_8 & 0xbf;
    a1->f0xae0_32 = *(uint32_u *)&g_14a943768;
    return;
}

void sub_14023d830(struct s_14023d830_0 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_14023d830_32 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a1->f0x93c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = ((struct class_1463cdad0 *)(*(ptr_u *)(a1->f0x940_64 + (v2 << 3) - 8)));
        v4 = v3->f0x68_64;
        if ((~(uint32_t)v4 & 0x10040) == 0) {
            if (((uint8_t)v4 & 8) != 0) goto continue_b8;
            if (v3->f0x20_32 == a1->f0xe30_32) goto continue_b8;
        } else if (((uint8_t)v4 & 8) != 0) goto continue_b8;
        if (((uint8_t)v4 & 1) != 0) goto continue_b8;
        if (__builtin_expect(!!(((uint8_t)v4 & 0x40) != 0), 1)) {
            v5 = 16;
        } else {
            if (__builtin_expect(!!(v3->f0x2b4_32 != 0), 0)) {
                v3->f0x68_64 = v4 & 0xffffffffffffffae;
                goto continue_b8;
            }
            v5 = 0x4000;
        }
        v3->f0x68_64 = v4 & 0xffffffffffffffee;
        if (((uint32_t)v4 & v5) == 0) {
            sub_140646ed0(v3);
        }
    continue_b8:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14023d8e0(struct s_14023d8e0_0 *a1)
{
    struct s_14023d8e0_32 *v1;

    sub_1450f9410(a1);
    v1 = (struct s_14023d8e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((v1->f0x158_8 & 2) != 0), 0)) {
            *(uint8_t *)&g_148004560 = 0;
        }
    }
    sub_1450f9550(a1, 0); return;
}

void sub_14023d920(struct s_14023d920_0 *a1)
{
    void *v1;
    struct s_14023d920_33 *v2;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        sub_140244c40(((struct s_140244c40_0 *)(a1))); return;
    }
    if ((a1->f0xb28_8 & 1) != 0) {
        v1 = ((char *)((void *)a1)) + 2848;
        for (;;) {
            v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)v1));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
                v1 = ((char *)((void *)v2)) + 8;
            } else {
                break;
            }
        }
        sub_14024d4b0(((struct s_14024d4b0_0 *)(v2)), ((struct class_1463cd830 *)(a1)));
        sub_14024d260(((struct s_14024d260_0 *)(v2)), a1);
    }
    if (a1->f0x78_32 == 1) {
        sub_14024b020(a1, 0, 0);
    }
    sub_1402432d0(a1, 0);
    if (*(uint8_t *)(a1->f0x8_64 + 349) == 1 && (int8_t)a1->f0x497_8 > -1) {
        a1->f0x4b_8 = a1->f0x4b_8 | 0x20;
    }
    sub_140244c40(((struct s_140244c40_0 *)(a1))); return;
}

int8_t sub_14023d9c0(void *a1)
{
    void *v1, *v4, *v8;
    struct s_14023d9c0_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v11, v12, v13;
    uint128_t v9;

    v1 = ((char *)(a1)) + 2848;
    for (;;) {
        v2 = ((struct s_14023d9c0_32 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    v3 = v2->f0x90_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x98_64;
    v5 = v3 - 1;
    v6 = 0xf097e2;
    for (;;) {
        v7 = v6 & v5;
        v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x3636363636363636, 0x3636363636363636)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v12 * 24 + 16) == 22) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

uint64_t sub_14023da70(struct s_14023da70_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (v3 != NULL) {
            v2 = VCALL(v3, 2)(v3, a2, a1);
            if (*(uint32_u *)a2 != 0) {
                return v2;
            }
            v1 = (void *)a1->f0x8_64;
        }
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void sub_14023dac0(struct s_14023dac0_0 *a1)
{
    struct s_14023dac0_32 *v1;

    v1 = (struct s_14023dac0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x10_64 != 0 && (v1->f0x18_8 & 0x10) != 0), 0)) {
        a1->f0x101_8 = a1->f0x101_8 | 4;
    }
    return;
}

struct class_1462fe9e8 *sub_14023dae0(struct class_1462fe9e8 *a1)
{
    sub_140244170(a1);
    return a1;
}

void sub_14023db00(struct s_14023db00_0 *a1, void *a2, void *a3)
{
    float v1, v14, v15;
    bool v2;
    uint32_t v3, v5, v12, v13;
    struct s_14023db00_33 *v4;
    uint64_t v6, v10;
    struct s_14023db00_32 *v7;
    struct s_14023db00_34 *v8;
    uint128_t v9;
    uint16_t v11;
    void *v16;
    uint64_t local_50;

    a1->f0x464_32 = *(uint32_u *)a3;
    v1 = a1->f0x46c_f32;
    if ((a1->f0x4a_8 & 0x10) == 0) {
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            v3 = a1->f0x454_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v4 = (struct s_14023db00_33 *)a1->f0x8_64;
                if (v4 == NULL || (int8_t)v4->f0x158_8 > -1) goto L_b10;
                v5 = (uint32_t)sub_143145270();
                a1->f0x454_32 = v5;
                if (v5 == 0) goto L_b10;
                v6 = v5;
            } else {
                v6 = v3;
            }
            sub_144eda870(&local_50, v6, 0);
            v7 = (struct s_14023db00_32 *)local_50;
            if (v7 != NULL) {
                *(uint32_u *)a3 = v7->f0x460_32;
                *(uint32_u *)a2 = v7->f0x468_32;
                return;
            }
        L_b10:
            sub_145103c10(a1, &local_50);
            v8 = (struct s_14023db00_34 *)local_50;
            if (v8 != NULL) {
                if ((uint8_t)sub_1450fe3e0(a1) != 0) {
                    v9 = a1->f0x474_32;
                    v10 = sub_140cb5190(a1->f0x470_32, v9);
                    v11 = a1->f0x48_32;
                    if ((uint8_t)v10 == 0) {
                        if (!((v11 >> 13) & 1)) {
                            sub_14488e400(((struct s_14488e400_0 *)(v8)));
                            v12 = a1->f0x48_32 | 0x2000;
                            a1->f0x48_32 = v12;
                        }
                    } else if ((v11 >> 13) & 1) {
                        VCALL(v8, 33)(v8, v9);
                        v13 = a1->f0x48_32 & 0xffffdfff;
                        a1->f0x48_32 = v13;
                    }
                }
                if ((int8_t)v8->f0x6c_8 >= 0) {
                    if ((uint8_t)sub_140cb5190(a1->f0x470_32, a1->f0x474_32) != 0) {
                        a1->f0x488_32 = *(uint32_u *)a3;
                        a1->f0x48c_32 = 0;
                        if ((uint8_t)sub_14488e4c0(((struct s_14488e520_0 *)(v8)), ((char *)((void *)a1)) + 1160, ((char *)((void *)a1)) + 1164) != 0) {
                            sub_1452e8ed0(a1, ((char *)((void *)a1)) + 1160, a1->f0x474_f32 * a1->f0x470_f32);
                            v14 = a1->f0x488_f32;
                            v15 = v14 - a1->f0x464_f32;
                            a1->f0x48c_f32 = v15;
                            if (v15 > 0.0f && *(float_u *)a3 > v14 && a1->f0x4b8_64 == 0) {
                                if ((uint8_t)sub_144f609b0(a1->f0x80_64) == 0) {
                                    a1->f0x4c_8 = a1->f0x4c_8 | 8;
                                    a1->f0x468_32 = *(uint32_u *)a2;
                                    return;
                                }
                            }
                            *(uint32_u *)a2 = a1->f0x48c_32;
                            *(float_u *)a3 = v14;
                            a1->f0x4c_8 = a1->f0x4c_8 | 8;
                            a1->f0x468_32 = *(uint32_u *)a2;
                            return;
                        }
                    }
                }
            }
            if ((a1->f0x497_8 & 0x40) != 0) {
                v16 = (void *)&g_14ab73144;
            } else {
                sub_1452b8f20(a1);
                v16 = (void *)&g_14abbef4c;
            }
            *(float_u *)a3 = f32_fma(a1->f0x474_f32, a1->f0x470_f32 * *(float_u *)v16, a1->f0x460_f32);
            sub_1452e8ed0(a1, a3, a1->f0x474_f32 * a1->f0x470_f32);
            *(float_u *)a2 = *(float_u *)a3 - a1->f0x464_f32;
            a1->f0x468_32 = *(uint32_u *)a2;
            return;
        }
    }
    *(float_u *)a2 = v1;
    *(float_u *)a3 = v1 + a1->f0x460_f32;
    a1->f0x46c_32 = 0;
    a1->f0x468_32 = *(uint32_u *)a2;
    return;
}

void sub_14023dda0(struct s_14023dda0_0 *a1, struct class_1465a74a0 *a2)
{
    a1->f0x4b8_64 = (uint64_t)a2;
    ((struct class_1465a74a0 *)(a2))->vf4(); return;
}

int8_t sub_14023ddb0(struct s_1450fe3e0_0 *a1)
{
    return sub_1450fe3e0(a1);
}

struct s_140030e90_1 *class_146687200::vf24()
{
    struct s_14023ddc0_16 *v1;

    v1 = (struct s_14023ddc0_16 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x10_64 != 0 && (v1->f0x18_8 & 0x20) != 0), 0)) {
        this->f0x101_8 = this->f0x101_8 | 4;
    }
    return v1;
}

void sub_14023dde0(struct s_14023dde0_0 *a1, struct s_14023dde0_1 *a2, struct s_143135f40_1 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v4, v5, v6, v8, v9, v13, v17, v18, v19, v34, v38, v41;
    uint64_t v2, v7, v14, v20, v21, v32, v35, v42, v43;
    uint32_t v3, v11, v12, v15, v16, v22, v23, v25, v26, v27, v28, v29, v30, v31, v33, v36, v37, v39,
        v45;
    void *v10, *v40, *v44;
    struct s_14023dde0_32 *v24;
    uint8_t local_b0[32];
    uint8_t local_88[38];

    v1 = a5;
    v2 = a4;
    if (v1 == 0) {
        v3 = a1->f0x9c_32;
        v4 = *(uint8_t *)(a1->f0x48_64 + 1175);
        v5 = v4;
        if (v3 == (uint32_t)sub_145228e90(v4)) {
            return;
        }
    } else {
        v5 = *(uint8_t *)(a1->f0x48_64 + 1175);
    }
    a1->f0x9c_32 = (uint32_t)sub_145228e90(v5);
    VCALL(a1, 20)(a1, a2);
    sub_1455b9a60(a1, ((uint64_t)(a2)), ((uint64_t)(a3)), v2, v1);
    sub_1450fe190(((struct s_1450fe190_0 *)(local_b0)), a2);
    v6 = *(uint8_t *)&local_b0[21];
    *(uint8_t *)&local_b0[21] = (uint8_t)sub_145100650(a1) | v6;
    v7 = sub_145100650(a1);
    if (((uint8_t)v7 | (uint8_t)a4) != 1) {
        v8 = 0;
        *(uint8_t *)&local_b0[21] = v8;
    } else if (a2->f0x22_8 == 1) {
        v9 = (~a1->f0x100_8 & 1) | *(uint8_t *)&local_b0[21];
        *(uint8_t *)&local_b0[21] = v9;
    }
    v10 = ((char *)((void *)a1)) + 80;
    if (*(uint8_t *)&local_b0[31] == 1) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 7) {
            a1->f0x6e_8 = a1->f0x6e_8 | 8;
        }
    }
    sub_144f60410(((struct s_1400c6830_0 *)(v10)), ((struct s_1400c6830_1 *)(local_b0)), ((struct s_144f60410_2 *)(a1->f0x48_64)));
    *(uint8_t *)&local_b0[21] = v6;
    v11 = a1->f0x6c_32;
    if (__builtin_expect(!!(((uint8_t)v11 & 2) == 0 || (*(uint8_t *)(a1->f0x8_64 + 24) & 2) == 0), 1)) {
        v12 = v11;
        v13 = 0;
    } else {
        v14 = sub_143135f40(a1, a3);
        v15 = a1->f0x6c_32;
        v13 = 1;
        if ((uint8_t)v14 != 0) {
            v12 = v15;
        } else {
            v16 = v15 & 0xfffffb80;
            a1->f0x6c_32 = v16;
            v12 = v16;
        }
    }
    v17 = 1;
    v18 = ((v12 & 0x40200) != 0) | (((uint8_t)v12 & 6) == 0);
    if (v18 != 0) {
        v19 = 1;
    } else {
        if (((uint8_t)v12 & 2) == 0) {
            v20 = 2;
        } else {
            v20 = VCALL(a1, 47)(a1, v18);
            v12 = a1->f0x6c_32;
        }
        if ((uint32_t)v20 != 5 && (v12 & 4) != 0) {
            v20 = VCALL(a1, 48)(a1);
        }
        if (__builtin_expect(!!((uint32_t)v20 > 5), 0)) {
            v19 = 1;
        } else {
            switch ((uint64_t)(uint32_t)v20) {
            case 0:
                a1->f0x6c_32 = (a1->f0x6c_32 & 0xffff7dff) | 0x200;
                v21 = VCALL(a1, 56)(a1);
                v22 = a1->f0x6c_32;
                if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
                    v23 = v22 & 0xfffbffff;
                } else {
                    v23 = v22 | 0x40000;
                }
                a1->f0x6c_32 = v23;
                v19 = 1;
                break;
            case 1:
                v19 = 0;
                v17 = 0;
                break;
            case 2:
                v19 = 0;
                break;
            case 3:
                v24 = (struct s_14023dde0_32 *)a1->f0x48_64;
                if (v24->f0xad4_8 != 1) {
                    v19 = 1;
                } else {
                    v24->f0xc70_8 = v24->f0xc70_8 | 2;
                    v19 = *(uint8_t *)&local_b0[25];
                }
                a1->f0x6d_8 = a1->f0x6d_8 | 0x80;
                break;
            case 4: case 5:
                sub_140ce9900(((struct s_14023cbc0_0 *)(a1->f0x48_64)), a1, 0, 1, 0, 1, 0);
                a1->f0x6c_32 = (a1->f0x6c_32 & 0xfffdfbf9) | 0x20000;
                v19 = 1;
                break;
            default:
                __unreachable();
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x6e_8 & 4) != 0), 1)) {
        v25 = (uint32_t)sub_1407ce950(a1);
        if (v25 <= 4) {
            switch ((uint64_t)v25) {
            case 0: case 3:
                a1->f0x6e_8 = a1->f0x6e_8 & 0xfb;
                break;
            case 1:
                goto L_b43;
            case 2:
                v26 = a1->f0x6c_32;
                a2->f0x24_8 = 1;
                v27 = v26 | 0x1000000;
                goto L_b47;
            case 4:
                a1->f0x6e_8 = a1->f0x6e_8 & 0xfb;
                sub_140ce9900(((struct s_14023cbc0_0 *)(a1->f0x48_64)), a1, 0, 1, 0, 1, 0);
                goto L_b43;
            default:
                __unreachable();
            }
        }
    }
    if (v19 != 0) {
        v28 = a1->f0x6c_32 & 0xffffbfff;
        a1->f0x6c_32 = v28;
        goto L_b50;
    }
L_b43:
    v29 = a1->f0x6c_32;
    if (__builtin_expect(!!(!(v17 == 0)), 0)) {
        a2->f0x23_8 = 1;
        v27 = v29 | 0x2000000;
    } else {
        v30 = v29;
        a2->f0x24_8 = 1;
        v27 = v30 | 0x1000000;
    }
L_b47:
    a1->f0x6c_32 = v27;
    if (((uint8_t)v27 & 0x41) != 0) {
        a2->f0x25_8 = 1;
        v31 = (v27 & 0xffffbf8e) | 0x4000;
        a1->f0x6c_32 = v31;
    }
L_b50:
    v32 = VCALL(a1, 6)(a1);
    v33 = a1->f0x6c_32;
    if (((((uint8_t)v33 & 2) == 0) | ((uint32_t)v32 != 42)) != 0) {
        v34 = v33;
    } else {
        sub_144881120(a1);
        v34 = a1->f0x6c_32;
    }
    if ((v13 | ((v34 & 0x10) == 0)) == 0 && (*(uint8_t *)(a1->f0x8_64 + 24) & 1) != 0) {
        v35 = sub_143135f40(a1, a3);
        v36 = a1->f0x6c_32;
        if ((uint8_t)v35 != 0) {
            v34 = v36;
        } else {
            v37 = v36 & 0xffffff8e;
            a1->f0x6c_32 = v37;
            v34 = v37;
        }
    }
    if (__builtin_expect(!!((v34 & 0x10) != 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 59))(a1)   == 0) {
            v38 = 0;
            goto L_b70;
        }
        v34 = a1->f0x6c_32;
    }
    v38 = 1;
    if ((v34 & 0x70) != 0) {
        if ((v34 & 0x10) != 0) {
            a1->f0x70_32 = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
            a1->f0x74_32 = 0;
            a1->f0x80_32 = 0;
            a1->f0x101_8 = a1->f0x101_8 & 0xfd;
        }
        if ((v34 & 0x40) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 56))(a1)   != 0) {
                a1->f0x6e_8 = a1->f0x6e_8 | 4;
            }
            if (a1->f0x74_32 == 0) {
                a1->f0x74_32 = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 30))(a1)   != 0) {
            sub_145572f50(((struct s_145572f50_0 *)(a1->f0x48_64)), a1);
        }
    }
L_b70:
    VCALL(a1, 7)(a1);
    v39 = a1->f0x6c_32;
    if ((v39 >> 10) & 1) {
        v40 = (void *)a1->f0x8_64;
        if ((*(uint8_t *)(((char *)(v40)) + 28) & 1) == 0 || (*(uint8_t *)(((char *)(v40)) + 24) & 4) == 0) {
            v41 = v39;
        } else {
            v42 = a1->f0x48_64 + 3684;
            *(uint32_u *)v42 = *(uint32_u *)v42 | 1;
            v41 = a1->f0x6c_32;
        }
    } else {
        v41 = v39;
    }
    if ((v41 & 0x5a) != 0) {
        v43 = a1->f0x48_64 + 72;
        *(uint32_u *)v43 = *(uint32_u *)v43 | 0x8000;
    }
    if (*(uint32_u *)(a1->f0x48_64 + 120) == 1) {
        if ((uint8_t)sub_1450fcba0(a1) != 0 || (v38 != 0 && (a1->f0x6c_8 & 0x40) != 0)) {
            sub_14157a550(a1);
        }
    }
    if ((int32_t)a1->f0xbc_32 < 1) {
        return;
    }
    v44 = ((char *)((void *)a1)) + 160;
    sub_141662ea0(((struct s_141662ea0_0 *)(local_88)), a2);
    v45 = a1->f0x6c_32;
    sub_1450fe310(((struct s_140384c90_32 *)(v44)), ((void *)(a1->f0x48_64)), 0, ((struct s_14000bb40_32 *)(local_88)), ((uint64_t)(a3)), 0, (v45 & 0xc182000) != 0, (uint8_t)v45 >> 7);
    a2->f0x23_8 = a2->f0x23_8 | *(uint8_t *)&local_88[35];
    a2->f0x24_8 = a2->f0x24_8 | *(uint8_t *)&local_88[36];
    a2->f0x25_8 = a2->f0x25_8 | *(uint8_t *)&local_88[37];
    return;
}

int32_t sub_14023e2d0(struct s_1450fce70_0 *a1, void *a2, uint128_t a3)
{
    return sub_1450fce70(a1, a2, a3);
}

void sub_14023e2e0(struct s_14023e2e0_0 *a1, struct class_146687200 *a2)
{
    struct class_146687200 *v1, *v2, *v3, *v4, *v6;
    bool v5;

    if (a2->f0x41_8 != 0) {
        a1->f0x930_32 = a1->f0x930_32 + 1;
        return;
    }
    v1 = (struct class_146687200 *)a1->f0xb58_64;
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            a2->f0x20_64 = (uint64_t)v2;
        } else if (a2->f0x20_64 == 0) {
            v3 = v1;
            a2->f0x20_64 = (uint64_t)v3;
        }
        v4 = (struct class_146687200 *)atomic_cas64((uint64_t)&a1->f0xb58_64, (uint64_t)v1, (uint64_t)a2);
        v5 = v1 == v4;
        v6 = v5 ? v1 : v4;
        if (v1 == v4) {
            a2->f0x41_8 = 1;
            break;
        }
        a2->f0x20_64 = 0;
        v1 = v6;
    }
    a1->f0x930_32 = a1->f0x930_32 + 1;
    return;
}

void *sub_14023e330(uint32_t a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4, v7;
    uint32_t v5, v14;
    struct s_14023e330_32 *v6;
    uint64_t v8, v9, v10, v11, v12, v13, v15;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a4 != 0 ? a4 : 0xff387e65;
    if (a1 == 0) {
        v6 = NULL;
        *(ptr_u *)a3 = v6;
        return a3;
    }
    v7 = v4 | v3;
    v8 = a1;
    if (v2 == 0) {
        v9 = 0;
        for (;;) {
            v6 = ((struct s_14023e330_32 *)(*(ptr_u *)(((char *)(a2)) + (v9 << 3))));
            v10 = v6->f0x68_64;
            if (((uint8_t)v10 & 0x40) != 0 || v6->f0x20_32 != v5) goto continue_14023e411;
            v11 = sub_1450fdf70(v10);
            if ((uint8_t)(((uint8_t)v10 & 1) == 0 ? (uint32_t)v7 : (uint32_t)v1) == 1 && (((uint8_t)v11 ^ 1) | v3) != 0) {
                *(ptr_u *)a3 = v6;
                return a3;
            }
        continue_14023e411:
            v9 = v9 + 1;
            if (v8 == v9) {
                v6 = NULL;
                *(ptr_u *)a3 = v6;
                return a3;
            }
        }
    }
    v12 = 0;
    do {
        v6 = ((struct s_14023e330_32 *)(*(ptr_u *)(((char *)(a2)) + (v12 << 3))));
        v13 = v6->f0x68_64;
        v14 = v6->f0x20_32;
        if (((uint8_t)v13 & 0x40) != 0) {
            if (v14 == v5) {
                *(ptr_u *)a3 = v6;
                return a3;
            }
        } else {
            if (v14 != v5) goto continue_14023e3c7;
            v15 = sub_1450fdf70(v13);
            if ((uint8_t)(((uint8_t)v13 & 1) == 0 ? (uint32_t)v7 : (uint32_t)v1) == 1 && (((uint8_t)v15 ^ 1) | v3) != 0) {
                *(ptr_u *)a3 = v6;
                return a3;
            }
        }
    continue_14023e3c7:
        v12 = v12 + 1;
    } while (v8 != v12);
    v6 = NULL;
    *(ptr_u *)a3 = v6;
    return a3;
}

int32_t sub_14023e440(struct s_14023e440_0 *a1)
{
    struct s_14023e440_32 *v1;

    v1 = (struct s_14023e440_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_1450fceb0(a1, v1->f0x460_32);
}

void sub_14023e460(struct s_14023e460_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x30_64;
    }
    *(uint64_u *)a2 = v1;
    return;
}

void sub_14023e480(struct s_14023e480_0 *a1, struct class_146703e10 *a2)
{
    struct class_146703e10 *v1, *v2, *v3, *v4;
    bool v5;

    if (a2->f0x31_8 != 0) {
        a1->f0x930_32 = a1->f0x930_32 + 1;
        return;
    }
    v1 = (struct class_146703e10 *)a1->f0xb50_64;
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            a2->f0x20_64 = (uint64_t)v2;
        } else if (a2->f0x20_64 == 0) {
            v3 = v1;
            a2->f0x20_64 = (uint64_t)v3;
        }
        v4 = (struct class_146703e10 *)atomic_cas64((uint64_t)&a1->f0xb50_64, (uint64_t)v1, (uint64_t)a2);
        v5 = v1 == v4;
        v1 = v5 ? v1 : v4;
        if (v5) {
            a2->f0x31_8 = 1;
            break;
        }
        a2->f0x20_64 = 0;
    }
    a1->f0x930_32 = a1->f0x930_32 + 1;
    return;
}

uint64_t sub_14023e4d0(struct s_14023e4d0_0 *a1)
{
    bool v1;
    uint64_t v2;

    v1 = (a1->f0x20_8 & 0x20) == 0;
    v2 = sub_145103270(((struct s_145103270_0 *)(a1)), v1);
    if (__builtin_expect(!!(v1), 0)) {
        v2 = sub_14024a9a0(((struct s_14024a9a0_0 *)(a1)));
        a1->f0x20_8 = a1->f0x20_8 | 0x20;
    }
    return v2;
}

void sub_14023e510(struct class_146703e10 *a1)
{
    sub_145100b00(((struct class_146707380 *)(a1)));
    return;
}

int32_t sub_14023e550(void)
{
    return 10;
}

int8_t class_1466851e0__vf66(struct class_1466851e0 *self, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_14023e560_32 *v3;
    struct s_14023e560_33 *v6;

    v1 = self->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    if (a2 == 0 || (self->f0x175_8 & 1) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v6 = (struct s_14023e560_33 *)self->f0x8_64;
    if (v6->f0x59_8 != 1 || v6->f0x40_64 != 0) {
        return 0;
    }
    v7 = sub_140ba57a0(self->f0x7c_32);
    return (uint8_t)v7 ^ 1;
}

int32_t class_146700860::vf15()
{
    void *v1, *v9;
    struct s_14023e600_32 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5;
    struct s_14023e600_33 *v6;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if (__builtin_expect(!!((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) == 0), 1)) {
        return 0;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_14023e600_32 *)local_28;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if (v3 != 0) {
        return v3;
    }
    v4 = v2->f0x110_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) == v8) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            this->sub_1402488b0(((struct s_140026960_0 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)));
            if ((uint8_t)sub_1407cf730(this->f0x9c_32, ((void *)(this->f0xa0_64))) == 0) {
                return 2;
            }
        }
    }
    return 0;
}

int32_t sub_14023e6f0(struct s_14023e6f0_0 *a1)
{
    void *r15;
    uint64_t r12;
    uint64_t rdi;
    uint32_t v1, v13, v19, v25, v26, v28, v29, v32, v34, v35, v38, v40, v43, v45, v46, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v79, v83, v87, v88, v90, v91, v93, v94,
        v95, v97, v100, v103, v104, v108, v110, v111, v114, v116, v117, v118, v119, v120, v122, v124,
        v125, v126, v127, v128, v129, v130, v131, v149, v153, v157, v158, v160, v161, v162, v163, v164,
        v166, v168, v169, v173, v175, v176, v179, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v211, v215, v219, v220, v222, v223, v224, v225, v226, v229;
    uint64_t v2, v9, v12, v15, v20, v21, v23, v24, v36, v39, v41, v42, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v75, v78, v80, v82, v84, v96, v98, v105, v106, v107, v121, v123, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v145, v148, v150, v152, v154, v165, v170,
        v171, v172, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v207, v210, v212,
        v214, v216, v227, v230, v231;
    struct s_14023e6f0_32 *v3;
    uint8_t v4, v44, v99, v109, v174;
    struct s_14023e6f0_34 *v5;
    struct s_14023e6f0_35 *v6;
    int32_t v7, v14;
    void *v8, *v11, *v22, *v30, *v33, *v47, *v74, *v76, *v77, *v81, *v85, *v89, *v92, *v101, *v112, *v115,
        *v143, *v144, *v146, *v147, *v151, *v155, *v159, *v177, *v180, *v205, *v206, *v208, *v209, *v213,
        *v217, *v221, *v228, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242,
        *v243, *v244, *v245, *v246, *v247;
    uint64_t v10, v18;
    struct s_14023e6f0_36 *v16;
    struct s_14023e6f0_37 *v17;
    uint128_t v27, v31, v48, v86, v113, v156, v178, v218;
    bool v37, v102, v167;
    uint8_t local_2c1;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_288;
    uint8_t local_278[288];

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = (r12 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_14023e6f0_32 *)a1->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = ((struct s_14015e250_0 *)(*(ptr_u *)(v3->f0x18_64 + 8)));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = (v5->f0x158_32 >> 25) & 1;
            }
        }
        local_288 = (uint64_t)local_278;
        *(uint64_u *)local_298 = 2;
        *(uint64_u *)local_278 = 0x8080808080808080;
        *(uint64_u *)&local_278[8] = 0x8080808080808080;
        *(uint64_u *)&local_278[272] = 0x8080808080808080;
        *(uint64_u *)&local_278[280] = 0x8080808080808080;
        v6 = (struct s_14023e6f0_35 *)a1->f0x10_64;
        local_2b0 = (uint64_t)v1 * 1512 + (uint64_t)v6;
        if (v4 == 0) {
            v2 = (r12 & 0xffffffffffffff00) | 1;
            do {
                v7 = v6->f0xc_32 - 1;
                if (v7 < 0) goto continue_b159;
                v8 = ((char *)((void *)v6)) + 8;
                v9 = (uint64_t)(uint32_t)v7 * 744;
                v10 = (uint64_t)(uint32_t)v7 + 1;
                for (;;) {
                    v11 = (void *)(v6->f0x10_64 + v9);
                    if (*(uint8_t *)(((char *)(v11)) + 740) == 1) {
                        sub_145a4bc00(((struct s_143c42f40_0 *)(v8)), ((struct s_14023e6f0_37 *)(v11)));
                    } else {
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_141ad8510(((struct s_141ad8510_0 *)(v11)), 0, *(uint32_u *)&g_1498f7828));
                    }
                    if (v10 > 1) {
                        v9 = v9 - 744;
                        v10 = v10 - 1;
                    } else {
                        break;
                    }
                }
            continue_b159:
                v6 = ((struct s_14023e6f0_35 *)(((char *)((void *)v6)) + 1512));
            } while ((uint64_t)v6 != local_2b0);
        } else {
            v12 = (rdi & 0xffffffffffffff00) | 1;
            do {
                v13 = v6->f0xc_32;
                local_2a8 = (uint64_t)v6;
                v14 = v13 - 1;
                if (v14 < 0) {
                    v2 = (uint32_t)v12;
                } else {
                    local_2a0 = (uint64_t)v6 + 8;
                    v15 = (uint32_t)v14;
                    do {
                        v16 = (struct s_14023e6f0_36 *)local_2a8;
                        local_2b8 = v15;
                        v17 = (struct s_14023e6f0_37 *)(v16->f0x10_64 + v15 * 744);
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v17)) + 740) != 0), 0)) {
                            sub_145a4bc00(((struct s_143c42f40_0 *)(local_2a0)), v17);
                            v2 = (uint32_t)v12;
                            v18 = local_2b8;
                        } else {
                            v19 = *(uint32_u *)local_298;
                            r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                            if (v19 == 0) {
                                v20 = (uint64_t)&g_1498f7828;
                            } else {
                                v21 = v17->f0x0_64;
                                v22 = (void *)local_288;
                                v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                                v25 = (v24 >> 33) ^ v24;
                                v26 = v19 - 1;
                                v27 = (uint8_t)v25 & 0x7f;
                                v28 = v25 >> 7;
                                for (;;) {
                                    v29 = v28 & v26;
                                    v30 = ((char *)(v22)) + (uint64_t)v29 * 272;
                                    v31 = *(uint128_t *)v30;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v32 != 0), 0)) {
                                        v33 = ((char *)(v30)) + 16;
                                        v34 = (uint16_t)v32;
                                        do {
                                            v35 = ctz32(v34);
                                            if (*(uint64_u *)(((char *)(v33)) + (v35 << 4)) != v21) goto continue_14023e87a;
                                            if (__builtin_expect(!!((v35 | (v29 << 4)) == -1), 0)) {
                                                v20 = (uint64_t)&g_1498f7828;
                                                goto L_b19;
                                            }
                                            local_2c1 = v12;
                                            local_2c0 = (uint64_t)v17;
                                            v36 = v19;
                                            for (;;) {
                                                v37 = (uint32_t)v36 == 0;
                                                if (v37) {
                                                    v38 = 0;
                                                } else {
                                                    v39 = v17->f0x0_64;
                                                    v40 = v36 - 1;
                                                    v41 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                                                    v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                                                    v43 = (v42 >> 33) ^ v42;
                                                    v45 = v43 >> 7;
                                                    v44 = (uint8_t)v43 & 0x7f;
                                                    for (;;) {
                                                        v46 = v45 & v40;
                                                        v47 = ((char *)(v22)) + (uint64_t)v46 * 272;
                                                        v48 = *(uint128_t *)v47;
                                                        v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (__builtin_expect(!!(v49 != 0), 0)) {
                                                            v12 = (uint64_t)v47 + 16;
                                                            v50 = (uint16_t)v49;
                                                            do {
                                                                v51 = ctz32(v50);
                                                                if (*(uint64_u *)(v12 + (v51 << 4)) != v39) goto continue_14023eefe;
                                                                v52 = (uint32_t)v36 << 4;
                                                                v53 = v51 | (v46 << 4);
                                                                if (__builtin_expect(!!(v53 == v52), 1)) {
                                                                    v54 = v52;
                                                                    v12 = (v12 & 0xffffffffffffff00) | local_2c1;
                                                                    v20 = ((v54 & 0xf) << 4) + ((uint64_t)(v54 >> 4) * 272 + (uint64_t)v22) + 24;
                                                                    r15 = NULL;
                                                                    goto L_b19;
                                                                }
                                                                v12 = (v12 & 0xffffffffffffff00) | local_2c1;
                                                                v55 = v53;
                                                                do {
                                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) goto continue_14023f14d;
                                                                    v56 = v55;
                                                                    v20 = ((v56 & 0xf) << 4) + ((uint64_t)(v56 >> 4) * 272 + (uint64_t)v22) + 24;
                                                                    r15 = NULL;
                                                                    goto L_b19;
                                                                continue_14023f14d:
                                                                    v57 = v55 + 1;
                                                                    v55 = v57;
                                                                } while (v52 != v55);
                                                                v58 = v52;
                                                                v20 = ((v58 & 0xf) << 4) + ((uint64_t)(v58 >> 4) * 272 + (uint64_t)v22) + 24;
                                                                r15 = NULL;
                                                                goto L_b19;
                                                            continue_14023eefe:
                                                                v59 = (v50 - 1) & v50;
                                                                v50 = v59;
                                                            } while (v50 != 0);
                                                        }
                                                        v60 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                                        if (v60 != 0) break;
                                                        v45 = v46 + 1;
                                                    }
                                                    v61 = *(uint32_u *)&local_298[4];
                                                    if (v61 != (uint32_t)v36 * 1392 / 100) break;
                                                    v38 = v61;
                                                }
                                                v62 = v38 << 1;
                                                v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                                                v64 = (v63 >> 1) | v63;
                                                v65 = (v64 >> 2) | v64;
                                                v66 = (v65 >> 4) | v65;
                                                v67 = (v66 >> 8) | v66;
                                                v68 = (v67 >> 16) | v67;
                                                v69 = v68 + 1;
                                                v12 = v69 >> 4;
                                                if (v68 < 47) {
                                                    v70 = (uint64_t)local_278;
                                                } else {
                                                    v70 = sub_144d9c140(16, v12 * 272);
                                                }
                                                local_288 = v70;
                                                *(uint32_u *)local_298 = (uint32_t)(v69 >> 4);
                                                v71 = v12 * 272;
                                                v72 = (uint64_t)(uint32_t)v36 * 272 + (uint64_t)v22;
                                                v73 = 0;
                                                do {
                                                    *(uint64_u *)(v70 + v73) = 0x8080808080808080;
                                                    *(uint64_u *)(((char *)((void *)(v70 + v73))) + 8) = 0x8080808080808080;
                                                    v73 = v73 + 272;
                                                } while (v71 != v73);
                                                if (!v37) {
                                                    v74 = v22;
                                                    do {
                                                        v12 = (uint64_t)v74 + 16;
                                                        v75 = 0;
                                                        do {
                                                            v76 = ((char *)(v74)) + v75;
                                                            if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b112;
                                                            v77 = (void *)(v12 + (v75 << 4));
                                                            v78 = *(uint64_u *)v77;
                                                            v79 = *(uint32_u *)local_298 - 1;
                                                            v80 = ((v78 >> 33) ^ v78) * 0xff51afd7ed558ccd;
                                                            v81 = (void *)local_288;
                                                            v82 = ((v80 >> 33) ^ v80) * 0xc4ceb9fe1a85ec53;
                                                            v83 = (v82 >> 33) ^ v82;
                                                            v84 = (v83 >> 7) & v79;
                                                            for (;;) {
                                                                v85 = ((char *)(v81)) + v84 * 272;
                                                                v86 = *(uint128_t *)v85;
                                                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                                                if (v87 != 0) break;
                                                                v84 = ((uint32_t)v84 + 1) & v79;
                                                            }
                                                            v88 = ctz32(v87);
                                                            *(uint8_t *)(((char *)(v85)) + v88) = (uint8_t)v83 & 0x7f;
                                                            v89 = ((char *)(v85)) + (v88 << 4);
                                                            *(uint64_u *)(((char *)(v89)) + 16) = *(uint64_u *)v77;
                                                            sub_141d4ee70(((char *)(v89)) + 24, ((char *)(v77)) + 8);
                                                            *(uint8_t *)v76 = 128;
                                                        continue_b112:
                                                            v75 = v75 + 1;
                                                        } while (v75 != 16);
                                                        v74 = ((char *)(v74)) + 272;
                                                    } while ((uint64_t)v74 != v72);
                                                }
                                                if (((v22 == NULL) | ((void *)local_278 == v22)) == 0) {
                                                    sub_144d9c130(((uint64_t)(v22)));
                                                }
                                                v36 = *(uint32_u *)local_298;
                                                v17 = (struct s_14023e6f0_37 *)local_2c0;
                                                v22 = (void *)local_288;
                                            }
                                            v90 = ctz32(v60);
                                            *(uint8_t *)(((char *)(v47)) + v90) = v44;
                                            *(uint32_u *)&local_298[4] = *(uint32_u *)&local_298[4] + 1;
                                            v91 = (v46 << 4) | v90;
                                            v92 = (void *)local_288;
                                            v93 = *(uint32_u *)local_298 << 4;
                                            if (__builtin_expect(!!(v91 != v93), 0)) {
                                                v12 = (v12 & 0xffffffffffffff00) | local_2c1;
                                                v94 = v91;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v92)) + (uint64_t)(v94 >> 4) * 272 + (v94 & 0xf)))) break;
                                                    v95 = v94 + 1;
                                                    if (v93 == v95) {
                                                        v94 = v93;
                                                        break;
                                                    }
                                                    v94 = v95;
                                                }
                                            } else {
                                                v94 = v91;
                                                v12 = (v12 & 0xffffffffffffff00) | local_2c1;
                                            }
                                            v96 = ((v94 & 0xf) << 4) + ((uint64_t)(v94 >> 4) * 272 + (uint64_t)v92);
                                            *(uint64_u *)(v96 + 16) = v17->f0x0_64;
                                            *(uint32_u *)(v96 + 24) = 0xffff;
                                            v20 = ((v94 & 0xf) << 4) + ((uint64_t)(v94 >> 4) * 272 + (uint64_t)v92) + 24;
                                            r15 = NULL;
                                            goto L_b19;
                                        continue_14023e87a:
                                            v97 = (v34 - 1) & v34;
                                            v34 = v97;
                                        } while (v34 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                                    v28 = v29 + 1;
                                }
                                v20 = (uint64_t)&g_1498f7828;
                            }
                        L_b19:
                            v98 = sub_141ad8510(((struct s_141ad8510_0 *)(v17)), 0, *(uint32_u *)v20);
                            v99 = (uint8_t)v98 & (uint8_t)v12;
                            v2 = ((uint64_t)(uint32_t)v98 & 0xffffffffffffff00) | v99;
                            if (!(v17->f0x2e5_8 == 0)) {
                                if ((uint8_t)(uint64_t)r15 != 0) {
                                    v18 = local_2b8;
                                    goto continue_b138;
                                }
                                local_2c1 = v99;
                                local_2c0 = (uint64_t)v17;
                                for (;;) {
                                    v166 = *(uint32_u *)local_298;
                                    v101 = (void *)local_288;
                                    v167 = v166 == 0;
                                    if (v167) {
                                        v168 = 0;
                                    } else {
                                        v170 = *(uint64_u *)local_2c0;
                                        v169 = v166 - 1;
                                        v171 = ((v170 >> 33) ^ v170) * 0xff51afd7ed558ccd;
                                        v172 = ((v171 >> 33) ^ v171) * 0xc4ceb9fe1a85ec53;
                                        v173 = (v172 >> 33) ^ v172;
                                        v175 = v173 >> 7;
                                        v174 = (uint8_t)v173 & 0x7f;
                                        for (;;) {
                                            v176 = v175 & v169;
                                            v177 = ((char *)(v101)) + (uint64_t)v176 * 272;
                                            v178 = *(uint128_t *)v177;
                                            v179 = movemask8x16(v_eq8x16(v178, v_shuffle8x16((uint128_t)v174, (uint128_t)v174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v179 != 0) {
                                                v180 = ((char *)(v177)) + 16;
                                                v181 = (uint16_t)v179;
                                                do {
                                                    v182 = ctz32(v181);
                                                    if (*(uint64_u *)(((char *)(v180)) + (v182 << 4)) != v170) goto continue_14023e963;
                                                    v183 = v166 << 4;
                                                    v184 = v182 | (v176 << 4);
                                                    if (v184 == v183) {
                                                        v185 = v183;
                                                        v121 = (uint64_t)(v185 >> 4) * 272;
                                                        v122 = *(uint32_u *)&g_1498f7828;
                                                        v123 = (v185 & 0xf) << 4;
                                                        goto L_b137;
                                                    }
                                                    v186 = v184;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)(v186 >> 4) * 272 + (v186 & 0xf)))) goto continue_14023ee06;
                                                        v187 = v186;
                                                        v121 = (uint64_t)(v187 >> 4) * 272;
                                                        v122 = *(uint32_u *)&g_1498f7828;
                                                        v123 = (v187 & 0xf) << 4;
                                                        goto L_b137;
                                                    continue_14023ee06:
                                                        v188 = v186 + 1;
                                                        v186 = v188;
                                                    } while (v183 != v186);
                                                    v189 = v183;
                                                    v121 = (uint64_t)(v189 >> 4) * 272;
                                                    v122 = *(uint32_u *)&g_1498f7828;
                                                    v123 = (v189 & 0xf) << 4;
                                                    goto L_b137;
                                                continue_14023e963:
                                                    v190 = (v181 - 1) & v181;
                                                    v181 = v190;
                                                } while (v181 != 0);
                                            }
                                            v191 = movemask8x16(v_select8x16(v178, v_neg8x16(v178), v178) & v_ne8x16(v178, 0));
                                            if (v191 != 0) break;
                                            v175 = v176 + 1;
                                        }
                                        v192 = *(uint32_u *)&local_298[4];
                                        if (v192 != v166 * 1392 / 100) break;
                                        v168 = v192;
                                    }
                                    v193 = v168 << 1;
                                    v194 = mulhi_u64((uint64_t)(v193 < 17 ? 16 : v193) * 100 + 86, 0x2f149902f149903) - 1;
                                    v195 = (v194 >> 1) | v194;
                                    v196 = (v195 >> 2) | v195;
                                    v197 = (v196 >> 4) | v196;
                                    v198 = (v197 >> 8) | v197;
                                    v199 = (v198 >> 16) | v198;
                                    v200 = v199 + 1;
                                    v201 = v200 >> 4;
                                    if (v199 < 47) {
                                        v202 = (uint64_t)local_278;
                                    } else {
                                        v202 = sub_144d9c140(16, v201 * 272);
                                    }
                                    v203 = v201 * 272;
                                    local_288 = v202;
                                    *(uint32_u *)local_298 = (uint32_t)(v200 >> 4);
                                    r15 = ((char *)(v101)) + (uint64_t)v166 * 272;
                                    v204 = 0;
                                    do {
                                        *(uint64_u *)(v202 + v204) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v202 + v204))) + 8) = 0x8080808080808080;
                                        v204 = v204 + 272;
                                    } while (v203 != v204);
                                    if (__builtin_expect(!!(!v102), 0)) {
                                        v205 = v101;
                                        do {
                                            v206 = ((char *)(v205)) + 16;
                                            v207 = 0;
                                            do {
                                                v208 = ((char *)(v205)) + v207;
                                                if (sub_overflow_s8(0, *(uint8_t *)v208)) goto continue_b45;
                                                v209 = ((char *)(v206)) + (v207 << 4);
                                                v210 = *(uint64_u *)v209;
                                                v211 = *(uint32_u *)local_298 - 1;
                                                v212 = ((v210 >> 33) ^ v210) * 0xff51afd7ed558ccd;
                                                v213 = (void *)local_288;
                                                v214 = ((v212 >> 33) ^ v212) * 0xc4ceb9fe1a85ec53;
                                                v215 = (v214 >> 33) ^ v214;
                                                v216 = (v215 >> 7) & v211;
                                                for (;;) {
                                                    v217 = ((char *)(v213)) + v216 * 272;
                                                    v218 = *(uint128_t *)v217;
                                                    v219 = movemask8x16(v_select8x16(v218, v_neg8x16(v218), v218) & v_ne8x16(v218, 0));
                                                    if (v219 != 0) break;
                                                    v216 = ((uint32_t)v216 + 1) & v211;
                                                }
                                                v220 = ctz32(v219);
                                                *(uint8_t *)(((char *)(v217)) + v220) = (uint8_t)v215 & 0x7f;
                                                v221 = ((char *)(v217)) + (v220 << 4);
                                                *(uint64_u *)(((char *)(v221)) + 16) = *(uint64_u *)v209;
                                                sub_141d4ee70(((char *)(v221)) + 24, ((char *)(v209)) + 8);
                                                *(uint8_t *)v208 = 128;
                                            continue_b45:
                                                v207 = v207 + 1;
                                            } while (v207 != 16);
                                            v205 = ((char *)(v205)) + 272;
                                        } while (v205 != r15);
                                    }
                                    if (__builtin_expect(!!(((v101 == NULL) | ((void *)local_278 == v101)) == 0), 1)) {
                                        sub_144d9c130(((uint64_t)(v101)));
                                    }
                                }
                                v222 = ctz32(v191);
                                *(uint8_t *)(((char *)(v177)) + v222) = v174;
                                *(uint32_u *)&local_298[4] = *(uint32_u *)&local_298[4] + 1;
                                v223 = (v176 << 4) | v222;
                                v101 = (void *)local_288;
                                v224 = *(uint32_u *)local_298 << 4;
                                if (__builtin_expect(!!(v161 == v162), 0)) {
                                    v225 = v223;
                                } else {
                                    v225 = v223;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)(v225 >> 4) * 272 + (v225 & 0xf)))) break;
                                        v226 = v225 + 1;
                                        if (v224 == v226) {
                                            v225 = v224;
                                            break;
                                        }
                                        v225 = v226;
                                    }
                                }
                                v227 = ((v225 & 0xf) << 4) + ((uint64_t)(v225 >> 4) * 272 + (uint64_t)v101);
                                *(uint64_u *)(v227 + 16) = *(uint64_u *)local_2c0;
                                *(uint32_u *)(v227 + 24) = 0xffff;
                                v121 = (uint64_t)(v225 >> 4) * 272;
                                v122 = *(uint32_u *)&g_1498f7828;
                                v123 = (v225 & 0xf) << 4;
                            } else {
                                if (v17->f0x2e0_16 == 0xffff) {
                                    v18 = local_2b8;
                                    goto continue_b138;
                                }
                                local_2c1 = v99;
                                local_2c0 = (uint64_t)v17;
                                for (;;) {
                                    v100 = *(uint32_u *)local_298;
                                    v101 = (void *)local_288;
                                    v102 = v100 == 0;
                                    if (v102) {
                                        v103 = 0;
                                    } else {
                                        v105 = *(uint64_u *)local_2c0;
                                        v104 = v100 - 1;
                                        v106 = ((v105 >> 33) ^ v105) * 0xff51afd7ed558ccd;
                                        v107 = ((v106 >> 33) ^ v106) * 0xc4ceb9fe1a85ec53;
                                        v108 = (v107 >> 33) ^ v107;
                                        v110 = v108 >> 7;
                                        v109 = (uint8_t)v108 & 0x7f;
                                        for (;;) {
                                            v111 = v110 & v104;
                                            v112 = ((char *)(v101)) + (uint64_t)v111 * 272;
                                            v113 = *(uint128_t *)v112;
                                            v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16((uint128_t)v109, (uint128_t)v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v114 != 0) {
                                                v115 = ((char *)(v112)) + 16;
                                                v116 = (uint16_t)v114;
                                                do {
                                                    v117 = ctz32(v116);
                                                    if (*(uint64_u *)(((char *)(v115)) + (v117 << 4)) != v105) goto continue_14023ebf5;
                                                    v118 = v100 << 4;
                                                    v119 = v117 | (v111 << 4);
                                                    if (v119 == v118) {
                                                        v120 = v118;
                                                        v121 = (uint64_t)(v120 >> 4) * 272;
                                                        v122 = *(uint32_u *)(local_2c0 + 736);
                                                        v123 = (v120 & 0xf) << 4;
                                                        goto L_b137;
                                                    }
                                                    v124 = v119;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)(v124 >> 4) * 272 + (v124 & 0xf)))) goto continue_14023ee46;
                                                        v125 = v124;
                                                        v121 = (uint64_t)(v125 >> 4) * 272;
                                                        v122 = *(uint32_u *)(local_2c0 + 736);
                                                        v123 = (v125 & 0xf) << 4;
                                                        goto L_b137;
                                                    continue_14023ee46:
                                                        v126 = v124 + 1;
                                                        v124 = v126;
                                                    } while (v118 != v124);
                                                    v127 = v118;
                                                    v121 = (uint64_t)(v127 >> 4) * 272;
                                                    v122 = *(uint32_u *)(local_2c0 + 736);
                                                    v123 = (v127 & 0xf) << 4;
                                                    goto L_b137;
                                                continue_14023ebf5:
                                                    v128 = (v116 - 1) & v116;
                                                    v116 = v128;
                                                } while (v116 != 0);
                                            }
                                            v129 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                                            if (v129 != 0) break;
                                            v110 = v111 + 1;
                                        }
                                        v130 = *(uint32_u *)&local_298[4];
                                        if (v130 != v100 * 1392 / 100) break;
                                        v103 = v130;
                                    }
                                    v131 = v103 << 1;
                                    v132 = mulhi_u64((uint64_t)(v131 < 17 ? 16 : v131) * 100 + 86, 0x2f149902f149903) - 1;
                                    v133 = (v132 >> 1) | v132;
                                    v134 = (v133 >> 2) | v133;
                                    v135 = (v134 >> 4) | v134;
                                    v136 = (v135 >> 8) | v135;
                                    v137 = (v136 >> 16) | v136;
                                    v138 = v137 + 1;
                                    v139 = v138 >> 4;
                                    if (v137 < 47) {
                                        v140 = (uint64_t)local_278;
                                    } else {
                                        v140 = sub_144d9c140(16, v139 * 272);
                                    }
                                    v141 = v139 * 272;
                                    local_288 = v140;
                                    *(uint32_u *)local_298 = (uint32_t)(v138 >> 4);
                                    r15 = ((char *)(v101)) + (uint64_t)v100 * 272;
                                    v142 = 0;
                                    do {
                                        *(uint64_u *)(v140 + v142) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v140 + v142))) + 8) = 0x8080808080808080;
                                        v142 = v142 + 272;
                                    } while (v141 != v142);
                                    if (__builtin_expect(!!(!v167), 0)) {
                                        v143 = v101;
                                        do {
                                            v144 = ((char *)(v143)) + 16;
                                            v145 = 0;
                                            do {
                                                v146 = ((char *)(v143)) + v145;
                                                if (sub_overflow_s8(0, *(uint8_t *)v146)) goto continue_b75;
                                                v147 = ((char *)(v144)) + (v145 << 4);
                                                v148 = *(uint64_u *)v147;
                                                v149 = *(uint32_u *)local_298 - 1;
                                                v150 = ((v148 >> 33) ^ v148) * 0xff51afd7ed558ccd;
                                                v151 = (void *)local_288;
                                                v152 = ((v150 >> 33) ^ v150) * 0xc4ceb9fe1a85ec53;
                                                v153 = (v152 >> 33) ^ v152;
                                                v154 = (v153 >> 7) & v149;
                                                for (;;) {
                                                    v155 = ((char *)(v151)) + v154 * 272;
                                                    v156 = *(uint128_t *)v155;
                                                    v157 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                                                    if (v157 != 0) break;
                                                    v154 = ((uint32_t)v154 + 1) & v149;
                                                }
                                                v158 = ctz32(v157);
                                                *(uint8_t *)(((char *)(v155)) + v158) = (uint8_t)v153 & 0x7f;
                                                v159 = ((char *)(v155)) + (v158 << 4);
                                                *(uint64_u *)(((char *)(v159)) + 16) = *(uint64_u *)v147;
                                                sub_141d4ee70(((char *)(v159)) + 24, ((char *)(v147)) + 8);
                                                *(uint8_t *)v146 = 128;
                                            continue_b75:
                                                v145 = v145 + 1;
                                            } while (v145 != 16);
                                            v143 = ((char *)(v143)) + 272;
                                        } while (v143 != r15);
                                    }
                                    if (((v101 == NULL) | ((void *)local_278 == v101)) == 0) {
                                        sub_144d9c130(((uint64_t)(v101)));
                                    }
                                }
                                v160 = ctz32(v129);
                                *(uint8_t *)(((char *)(v112)) + v160) = v109;
                                *(uint32_u *)&local_298[4] = *(uint32_u *)&local_298[4] + 1;
                                v161 = (v111 << 4) | v160;
                                v101 = (void *)local_288;
                                v162 = *(uint32_u *)local_298 << 4;
                                if (__builtin_expect(!!(v223 == v224), 0)) {
                                    v163 = v161;
                                } else {
                                    v163 = v161;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)(v163 >> 4) * 272 + (v163 & 0xf)))) break;
                                        v164 = v163 + 1;
                                        if (__builtin_expect(!!(v162 == v164), 0)) {
                                            v163 = v162;
                                            break;
                                        }
                                        v163 = v164;
                                    }
                                }
                                v165 = ((v163 & 0xf) << 4) + ((uint64_t)(v163 >> 4) * 272 + (uint64_t)v101);
                                *(uint64_u *)(v165 + 16) = *(uint64_u *)local_2c0;
                                *(uint32_u *)(v165 + 24) = 0xffff;
                                v121 = (uint64_t)(v163 >> 4) * 272;
                                v122 = *(uint32_u *)(local_2c0 + 736);
                                v123 = (v163 & 0xf) << 4;
                            }
                        L_b137:
                            *(uint32_u *)(((char *)(v101)) + v121 + v123 + 24) = v122;
                            v18 = local_2b8;
                            v2 = (v123 & 0xffffffffffffff00) | local_2c1;
                        }
                    continue_b138:
                        v15 = v18 - 1;
                        v12 = (uint32_t)v2;
                    } while (v18 > 0);
                }
                v6 = (struct s_14023e6f0_35 *)(local_2a8 + 1512);
                v12 = (uint32_t)v2;
            } while ((uint64_t)v6 != local_2b0);
        }
        v228 = (void *)local_288;
        v229 = *(uint32_u *)local_298;
        if (v229 != 0) {
            v230 = (uint64_t)v229 * 272;
            v231 = 0;
            do {
                v232 = ((char *)(v228)) + v231;
                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                    *(uint8_t *)v232 = 128;
                }
                v233 = ((char *)(v232)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = ((char *)(v232)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = ((char *)(v232)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = ((char *)(v232)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = ((char *)(v232)) + 5;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v237)), 0)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = ((char *)(v232)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v239 = ((char *)(v232)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                    *(uint8_t *)v239 = 128;
                }
                v240 = ((char *)(v232)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v241 = ((char *)(v232)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                    *(uint8_t *)v241 = 128;
                }
                v242 = ((char *)(v232)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                    *(uint8_t *)v242 = 128;
                }
                v243 = ((char *)(v232)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                    *(uint8_t *)v243 = 128;
                }
                v244 = ((char *)(v232)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                    *(uint8_t *)v244 = 128;
                }
                v245 = ((char *)(v232)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                    *(uint8_t *)v245 = 128;
                }
                v246 = ((char *)(v232)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                    *(uint8_t *)v246 = 128;
                }
                v247 = ((char *)(v232)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                    *(uint8_t *)v247 = 128;
                }
                v231 = v231 + 272;
            } while (v230 != v231);
            v228 = (void *)local_288;
        }
        *(uint32_u *)&local_298[4] = 0;
        if (__builtin_expect(!!((void *)local_278 != v228 && v228 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v228)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t class_146685d60::vf24()
{
    uint64_t v1;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf24();
    v1 = sub_1450fe3e0(((struct s_14023cbc0_0 *)(this->f0x48_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        this->f0x175_8 = this->f0x175_8 | 0x40;
    }
    return v1;
}

int32_t sub_14023f610(struct s_14023f610_0 *a1, struct s_14023f610_1 *a2, struct class_1466869e0 *a3)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_14023f610_32 *v3;

    if ((int8_t)a1->f0x6c_8 < 0) {
        return 1;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0), 0)) {
                return 0;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1, 0)   == 0) {
        if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(a1->f0x8_64 + 64)))) == 0) goto L_b11;
    }
    v6 = a1->f0x6c_32;
    if (__builtin_expect(!!((v6 & 0x40200) == 512), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(!((v6 >> 10) & 1)), 0)) {
        if (a2 != NULL && (a2->f0x88_32 & 0x8000001) == 1) {
            return 1;
        }
        if (a3 != NULL && (a3->f0x6c_32 & 0x402) == 1024) {
            return 1;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1, 0)   != 0) {
        return (uint32_t)((a1->f0x6f_8 & 1) == 0) + 1;
    }
L_b11:
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x48_64 + 120) - 3 < 2), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1)   != 0) {
            v7 = 1;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   != 0) {
            v7 = 1;
        } else {
            v7 = 2;
        }
    } else {
        v7 = 1;
    }
    return v7;
}

void sub_14023f760(struct class_146703e10 *a1, struct s_14023f760_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7;
    struct s_14023f760_32 *v5;
    struct s_14023f760_33 *v6;
    uint64_t local_18;

    v1 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf14)(a1);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 != 5), 0)) {
            if (v1 == 1) {
                v2 = 512;
            } else {
                if (__builtin_expect(!!(v1 != 3), 0)) {
                    v3 = a1->f0x88_64;
                    v4 = (v3 & 0xfffffffffffffdfd) | 2;
                    a1->f0x88_64 = v4;
                    return;
                }
                if (__builtin_expect(!!(a2->f0xad4_8 != 1), 0)) {
                    v3 = a1->f0x88_64 | 0x1000;
                    v4 = (v3 & 0xfffffffffffffdfd) | 2;
                    a1->f0x88_64 = v4;
                    return;
                }
                sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
                v5 = (struct s_14023f760_32 *)local_18;
                if (v5 != NULL) {
                    v6 = (struct s_14023f760_33 *)v5->f0x18_64;
                    if (v6 != NULL) {
                        v6->f0x6a_8 = v6->f0x6a_8 | 2;
                    }
                }
                v2 = 4096;
            }
            v7 = v2 | a1->f0x88_64;
            v4 = v7 & 0xfffffffffffffffd;
            a1->f0x88_64 = v4;
            return;
        }
        a1->vt->vf6(a1);
        sub_140249fd0(((struct class_146707380 *)(a1)), 1);
        v3 = (a1->f0x88_64 & 0xffffffffffffcfff) | 0x2000;
        v4 = (v3 & 0xfffffffffffffdfd) | 2;
        a1->f0x88_64 = v4;
        return;
    }
    v7 = a1->f0x88_64 & 0xffffffffffffefff;
    v4 = v7 & 0xfffffffffffffffd;
    a1->f0x88_64 = v4;
    return;
}

void sub_14023f840(struct s_14023f840_0 *a1)
{
    uint64_t r9;
    void *v1, *v8, *v9, *v10, *v13, *v15, *v17, *v20, *v30, *v31, *v33;
    struct s_1450fb2a0_1 *v2;
    uint128_t v3, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122;
    uint64_t v4, v6, v7, v14, v16, v19, v21, v26, v32, v61, v62, v66, v99, v123;
    struct s_14023f840_34 *v5;
    uint32_t v11, v12, v18, v22, v25, v28, v29;
    struct s_144fde0c0_0 *v23;
    struct s_14023f840_35 *v24;
    struct s_14023f840_36 *v27;
    struct s_14023f840_37 *v63;
    struct s_14023f840_39 *v64;
    struct s_144fde0c0_0 *v65;
    struct s_1452290f0_2 *v67;
    struct s_14023f840_38 *v68;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint8_t local_1e8[64];
    uint8_t local_1a8[79];
    uint8_t local_158[49];
    uint8_t local_118[64];

    sub_1450fe130(((struct class_1463cdad0 *)(a1->f0x18_64)), &local_220);
    if (__builtin_expect(!!(*(int32_u *)&g_148004480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148004480);
        if (*(uint32_u *)&g_148004480 != -1) {
            r9 = __clobbered_r9;
        } else {
            *(uint8_t *)&g_14800447d = (uint8_t)sub_1409d3e70(0x973c37a2, 0);
            sub_1455db934(&g_148004480);
            r9 = __clobbered_r9;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14800447d == 0), 1)) {
        v1 = ((char *)((void *)a1)) + 208;
        *(uint64_u *)local_1a8 = 0;
        *(uint64_u *)&local_1a8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_1a8[16] = 0;
        *(uint64_u *)&local_1a8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_1a8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_1a8[48] = 0;
        *(uint32_u *)&local_1a8[64] = 0x1ffff;
        *(uint64_u *)&local_1a8[68] = 0;
        *(uint16_u *)&local_1a8[76] = 255;
        *(uint8_t *)&local_1a8[78] = 0;
        sub_1453b2ce0(local_1a8);
        sub_144fde0c0(((struct s_144fde0c0_0 *)(v1)), ((struct s_144fde0c0_1 *)(local_1a8)));
        r9 = __clobbered_r9;
    }
    if (*(uint32_u *)(a1->f0x8_64 + 28) != 0) {
        v2 = (struct s_1450fb2a0_1 *)local_220;
        local_228 = (uint64_t)v2;
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_158))->ctor_4(v2, __noarg, ((void *)(r9)));
        *(uint8_t *)&local_158[48] = 1;
        *(ptr_u *)&local_218[8] = local_158;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_1a8)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_1a8[24] = (void *)sub_14014ba90;
        v3 = *(uint128_u *)local_1a8;
        v4 = *(uint64_u *)&local_1a8[24];
        *(uint64_u *)&local_208[24] = v4;
        *(uint64_u *)&local_208[16] = *(uint64_u *)&local_1a8[16];
        *(uint128_u *)local_208 = v3;
        v5 = (struct s_14023f840_34 *)a1->f0x8_64;
        if (__builtin_expect(!!(v5->f0x1c_32 != 0), 1)) {
            v6 = 0;
            for (;;) {
                v7 = v5->f0x20_64 + v6 * 56;
                v8 = (void *)(v7 + 16);
                v9 = *(ptr_u *)v8;
                v10 = (void *)(v7 + 12);
                v11 = *(uint32_u *)v10;
                if (v11 == 0) {
                    v12 = 0;
                    v13 = v9;
                } else {
                    v14 = (uint64_t)v11 << 3;
                    v15 = ((char *)(v9)) + v14;
                    for (;;) {
                        v16 = *(uint64_u *)v9;
                        if (v16 != 0) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_208[24]))(local_208, v16, *(uint64_u *)&local_218[8])   == 0) break;
                        }
                        if (v14 == 8) {
                            v9 = v15;
                            break;
                        }
                        v9 = ((char *)(v9)) + 8;
                        v14 = v14 - 8;
                    }
                    v12 = *(uint32_u *)v10;
                    v13 = v9;
                    v9 = *(ptr_u *)v8;
                }
                if ((uint64_t)v13 != (uint64_t)v9 + ((uint64_t)v12 << 3) && (((uint64_t)v13 - (uint64_t)v9) & 0x7fffffff8) != 0x7fffffff8) goto continue_b16;
                sub_140240750(((struct class_1463cd830 *)(local_228)), local_1a8, *(uint32_u *)(v7 + 24), 1, 0);
                v17 = *(ptr_u *)local_1a8;
                if (v17 == NULL) {
                    v18 = *(uint32_u *)(v7 + 40);
                    if (v18 == 0) goto continue_b16;
                    v19 = v18;
                    v20 = NULL;
                } else {
                    v21 = VCALL(v17, 6)(v17);
                    v22 = *(uint32_u *)(v7 + 40);
                    v20 = (uint32_t)v21 != 24 ? NULL : v17;
                    if (__builtin_expect(!!(v22 == 0), 1)) {
                        if (v20 == NULL) goto continue_b16;
                        sub_1403839b0(((struct s_140240890_32 *)(v20)), local_1a8, 0, 1);
                        v23 = ((struct s_144fde0c0_0 *)(((char *)((void *)a1)) + 208));
                        *(uint128_t *)&local_1a8[48] = 0;
                        *(uint32_u *)&local_1a8[64] = 0x1ffff;
                        *(uint64_u *)&local_1a8[68] = 0;
                        *(uint16_u *)&local_1a8[76] = 255;
                        *(uint8_t *)&local_1a8[78] = 0;
                        sub_1453b2ce0(local_1a8);
                        break;
                    }
                    v19 = v22;
                }
                sub_1402499a0(((struct class_1463cd830 *)(local_228)), local_218, v19, 1, 0);
                v24 = ((struct s_14023f840_35 *)(*(ptr_u *)local_218));
                if (v24 == NULL) goto continue_b16;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 18))(v24)   == 0) goto continue_b16;
                v25 = v24->f0x110_32;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) == v29) {
                                v30 = (void *)v27->f0x0_64;
                                if (v30 != NULL) {
                                    v31 = ((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32;
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14800447d == 0), 1)) {
                                        v32 = *(uint32_u *)(v7 + 48);
                                        v33 = ((char *)((void *)a1)) + 208;
                                        *(uint64_u *)local_1e8 = 0;
                                        *(uint64_u *)&local_1e8[8] = 0x3f80000000000000;
                                        *(uint128_t *)&local_1e8[16] = 0;
                                        *(uint64_u *)&local_1e8[32] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
                                        sub_1452290f0(((struct s_141c96c90_0 *)(local_1a8)), local_1e8, ((struct class_1462e6510 *)(v31)), v32);
                                        sub_144fde0c0(((struct s_144fde0c0_0 *)(v33)), ((struct s_144fde0c0_1 *)(local_1a8)));
                                    }
                                    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                                    *(uint32_u *)&local_1e8[12] = 0x3f800000;
                                    *(uint64_u *)&local_1e8[32] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
                                    if (v20 != NULL) {
                                        sub_140659390(((struct s_140240890_32 *)(v20)), ((struct s_140659390_1 *)(local_118)), 0);
                                        v34 = *(uint128_t *)local_118;
                                        v35 = *(uint128_t *)&local_118[16];
                                        v36 = *(uint128_t *)&local_118[32];
                                        v37 = *(uint128_t *)&local_118[48];
                                        v38 = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
                                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
                                        v40 = v_fadd32x4(v39, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
                                        v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v39), v40, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v42 = rsqrtps(v41);
                                        v43 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v34, 2, 0, 5, 4);
                                        v44 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
                                        v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
                                        v46 = v_fadd32x4(v43, v45);
                                        v47 = v_fsub32x4(v43, v45);
                                        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        v49 = *(uint32_u *)&local_118[40];
                                        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                                        v51 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
                                        v52 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
                                        v53 = (uint32_t)v48;
                                        v54 = *(uint32_u *)local_118;
                                        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                                        v56 = *(uint32_u *)&local_118[20];
                                        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                                        v58 = (uint32_t)v_fcmp_olt32x4(0, v40);
                                        *(uint128_t *)local_1e8 = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v50) & v_fcmp_olt32x4(v55, v50), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v41, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v55, v57), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v52, v52, 1, 2), v41, 0, 5, 2, 3), v_shuffle32x4(v48, v48, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 4), v41, 4, 1, 2, 3)))));
                                        v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                        v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v37));
                                        v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                                        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
                                        *(uint64_u *)&local_1e8[32] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
                                    }
                                    v23 = ((struct s_144fde0c0_0 *)(((char *)((void *)a1)) + 208));
                                    sub_1452290f0(((struct s_141c96c90_0 *)(local_1a8)), local_1e8, ((struct class_1462e6510 *)(v31)), *(uint32_u *)(v7 + 48));
                                    break;
                                }
                            }
                        }
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 66))(v24, 0)   != 0) goto L_b32;
            continue_b16:
                v5 = (struct s_14023f840_34 *)a1->f0x8_64;
                v6 = v6 + 1;
                if (v6 >= v5->f0x1c_32) goto L_b32;
            }
            sub_144fde0c0(v23, ((struct s_144fde0c0_1 *)(local_1a8)));
            v62 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(local_228 + 1175);
            goto L_b42;
        }
    }
L_b32:
    VCALL(a1, 13)(a1, local_1a8);
    v63 = ((struct s_14023f840_37 *)(*(ptr_u *)local_1a8));
    if (v63 == NULL) {
        v64 = (struct s_14023f840_39 *)local_220;
        v65 = ((struct s_144fde0c0_0 *)(((char *)((void *)a1)) + 208));
        v66 = sub_145380ad0(v64->f0xa60_32, v64->f0xa64_32, ((struct s_1400010f0_32 *)(a1)));
        v67 = (struct s_1452290f0_2 *)sub_145228e40(v64->f0xa60_32, ((struct s_1400010f0_32 *)(a1)));
        sub_145380b90(((struct s_140dc4160_33 *)(v64->f0x9c8_64)), local_158);
        sub_1452290f0(((struct s_141c96c90_0 *)(local_1a8)), local_158, v67, (uint32_t)v66);
    } else {
        v64 = (struct s_14023f840_39 *)local_220;
        v68 = (struct s_14023f840_38 *)v63->f0x8_64;
        v69 = *(uint128_t *)&v68->f0x10_32;
        v70 = *(uint128_t *)(((char *)((void *)v68)) + 32);
        v71 = *(uint128_t *)(((char *)((void *)v68)) + 48);
        v72 = v68->f0x38_32;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = *(uint128_t *)(((char *)((void *)v68)) + 64);
        v75 = v_shuffle32x4(v71, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
        v76 = v_shuffle32x4(v_shuffle32x4(v69, v70, 4, 5, 2, 3), v71, 0, 5, 2, 3);
        v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 4);
        v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 6), v_shuffle32x4(v75, v75, 1, 2, 4, 5));
        v79 = v_fadd32x4(v78, v_shuffle32x4(v75, v75, 0, 1, 6, 4));
        v80 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v75, v78), v79, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = rsqrtps(v80);
        v82 = v_shuffle32x4(v_shuffle32x4(v70, v71, 4, 5, 2, 3), v69, 2, 0, 5, 4);
        v83 = v_fadd32x4(v82, v77);
        v84 = v_fsub32x4(v82, v77);
        v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v86 = v_shuffle32x4(v83, v84, 4, 1, 2, 3);
        v87 = v_shuffle32x4(v83, v84, 0, 5, 2, 3);
        v88 = (uint32_t)v85;
        v89 = v_fmuladd32x4(v71, v71, v_fmuladd32x4(v70, v70, v_fmul32x4(v69, v69)));
        v90 = v68->f0x10_32;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v68->f0x24_32;
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = (uint32_t)v_fcmp_olt32x4(0, v79);
        v95 = v_select32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v_shuffle32x4(v84, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v91, v73) & v_fcmp_olt32x4(v93, v73), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v83, v84, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v91, v93), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v87, v87, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v86, v86, 0, 2, 5, 4), v80, 4, 1, 2, 3)))));
        v96 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v97 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96);
        v98 = v_fround_rtz32x4(v_fmul32x4(v97, v74));
        v99 = v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        v100 = rsqrtps(v89);
        v101 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), ((uint128_t)v99 << 64) | v99, 0, 1, 2, 4);
        v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v89);
        sub_145380b90(((struct s_140dc4160_33 *)(v64->f0x9c8_64)), local_158);
        v103 = *(uint128_t *)&local_158[32];
        v104 = *(uint128_t *)local_158;
        v105 = *(uint128_t *)&local_158[16];
        v65 = ((struct s_144fde0c0_0 *)(((char *)((void *)a1)) + 208));
        v106 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v108 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v101), v103);
        v109 = v_fneg32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7));
        v110 = v_fmuladd32x4(v109, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v106));
        v111 = v_fadd32x4(v110, v110);
        v112 = *(uint32_u *)&local_158[12];
        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        *(uint128_t *)&local_1e8[48] = v105;
        v114 = *(uint32_u *)local_158;
        v115 = *(uint32_u *)&local_158[4];
        v116 = *(uint32_u *)&local_158[8];
        v117 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v113, v111, v_fadd32x4(v108, v105)), v_fmuladd32x4(v109, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v106))), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
        v118 = v_fround_rtz32x4(v_fmul32x4(v117, v97));
        v119 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v118));
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), v117), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v117), 0, 1, 2, 7);
        v120 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
        v121 = v_shuffle32x4(v120, v95, 0, 5, 2, 7);
        v122 = v_shuffle32x4(v120, v95, 4, 1, 2, 7);
        *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle64x2(v95, v120, 1, 2), v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 3, 2, 5, 4), v_fmul32x4(v95, v113))));
        *(uint128_t *)&local_158[32] = v_fmul32x4(v102, v103);
        v123 = sub_145380ad0(v64->f0xa60_32, v64->f0xa64_32, ((struct s_1400010f0_32 *)(a1)));
        sub_1452290f0(((struct s_141c96c90_0 *)(local_1a8)), local_158, ((struct class_1462e6510 *)(sub_145228e40(v64->f0xa60_32, ((struct s_1400010f0_32 *)(a1))))), (uint32_t)v123);
    }
    sub_144fde0c0(v65, ((struct s_144fde0c0_1 *)(local_1a8)));
    v62 = (__clobbered_rcx & 0xffffffffffffff00) | v64->f0x497_8;
L_b42:
    a1->f0x1b0_32 = (uint32_t)sub_145228e90(v62);
    return;
}

int8_t sub_1402402c0(struct s_1402402c0_0 *a1, struct s_1402402c0_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v8, v9;
    uint64_t v4, v10;
    float v5, v6, v11, v12, v13, v14, v15, v16, v17;
    bool v7;

    v1 = a2->f0x1a_8;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = ((float (*)(FD_ANYARGS))sub_145100b40)(a1,   &v4);
    if (__builtin_expect(!!(a2->f0x14_8 == 1), 0)) {
        v5 = a2->f0x4_f32;
        v6 = a2->f0xc_f32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (__builtin_expect(!!(v6 >= as_f32((uint32_t)v2) && as_f32((uint32_t)v2) >= v5), 0)) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            if (!(a2->f0x0_f32 >= as_f32((uint32_t)v3))) {
                return 0;
            }
            v7 = !(as_f32((uint32_t)v3) >= a2->f0x10_f32);
        } else {
            if (__builtin_expect(!!(as_f32((uint32_t)v2) >= v6), 0)) {
                v4 = (v4 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(v5 >= as_f32((uint32_t)v2)), 0)) {
                    return v4;
                }
            }
            if (!(as_f32((uint32_t)v3) >= a2->f0x0_f32)) {
                return 0;
            }
            v7 = !(a2->f0x10_f32 >= as_f32((uint32_t)v3));
        }
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)!v7;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v8);
        v9 = ((float (*)(FD_ANYARGS))sub_145100b40)(a1,   &v10);
        if (f32_lessgreater(as_f32((uint32_t)v8), as_f32((uint32_t)v9)) || f32_unordered(as_f32((uint32_t)v8), as_f32((uint32_t)v9))) {
            v11 = a2->f0x0_f32;
            v12 = a2->f0x4_f32;
            if (__builtin_expect(!!(v11 >= as_f32((uint32_t)v3) && v12 >= as_f32((uint32_t)v3)), 0)) {
                return 0;
            }
            v4 = (v10 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > v11)), 0)) {
                return v4;
            }
            v13 = v12;
        } else {
            v4 = sub_1451005d0(a1->f0x88_64);
            if (__builtin_expect(!!((uint8_t)v4 != 0 && a2->f0x15_8 == 1), 0)) {
                v14 = a2->f0x0_f32;
                v15 = a2->f0x4_f32;
                if (!(v14 > as_f32((uint32_t)v3)) || !(v15 > as_f32((uint32_t)v3))) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    if (!(as_f32((uint32_t)v2) > v14) || !(as_f32((uint32_t)v2) > v15)) {
                        return v4;
                    }
                }
                return (v4 & 0xffffffffffffff00) | (uint8_t)(1e-5f > as_f32((uint32_t)((uint128_t)as_u32(v15 - as_f32((uint32_t)v2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            }
            v16 = a2->f0x0_f32;
            v17 = a2->f0x4_f32;
            if (v16 > as_f32((uint32_t)v3) && v17 > as_f32((uint32_t)v3)) {
                return 0;
            }
            if (!(as_f32((uint32_t)v2) > v16)) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v13 = v17;
        }
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v2) > v13);
    }
    return v4;
}

uint64_t class_146705830::vf15()
{
    struct s_140240440_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_18;

    sub_1451011c0(this, &local_18);
    v1 = (struct s_140240440_32 *)local_18;
    v2 = (struct s_140240440_32 *)this->f0x98_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!(((v1 != NULL) & (*(uint64_u *)(this->f0x8_64 + 64) != 0)) == 1), 0)) {
            if ((v1->f0x21_8 & 1) != 0) {
                if ((uint8_t)sub_140240560(v1) == 0) {
                    v3 = v1->f0x20_32;
                    if (((uint8_t)v3 & 8) != 0) {
                        v4 = 2;
                        this->f0x8b_8 = this->f0x8b_8 & 0xfe;
                        return v4;
                    }
                    v1->f0x20_32 = v3 | 8;
                    v4 = 2;
                    goto L_b9;
                }
            }
            this->f0x8b_8 = this->f0x8b_8 & 0xfe;
            goto L_b3;
        }
    } else {
        v4 = sub_140242ce0(v2, 0, this);
        if ((uint32_t)v4 != 0) {
            if (__builtin_expect(!!((uint32_t)v4 == 5), 1)) {
                return v4;
            }
            if (*(uint64_u *)(this->f0x8_64 + 64) == 0) {
                this->f0x8b_8 = this->f0x8b_8 & 0xfe;
                return v4;
            }
            v1 = (struct s_140240440_32 *)this->f0x98_64;
            if ((v1->f0x21_8 & 1) != 0) goto L_b9;
            this->f0x8b_8 = this->f0x8b_8 & 0xfe;
            return v4;
        }
    }
    this->f0x8b_8 = this->f0x8b_8 & 0xfe;
    if (v1 == NULL) {
        return 0;
    }
L_b3:
    if (__builtin_expect(!!((uint8_t)sub_140240560(v1) == 0), 1)) {
        return 2;
    }
    this->f0x8b_8 = this->f0x8b_8 | 1;
    return 1;
L_b9:
    sub_1402436f0(this, v1);
    sub_1402426f0(((void *)(this->f0x98_64)), *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 64) + 4));
    v4 = (uint32_t)v4;
    this->f0x8b_8 = this->f0x8b_8 & 0xfe;
    return v4;
}

int32_t sub_140240560(void *a1)
{
    return sub_1451036c0(((struct class_14670d520 *)(((char *)(a1)) + 40)));
}

void sub_140240570(struct class_146705830 *a1, struct s_140240570_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v5;
    float v4;

    v1 = a1->f0x88_64;
    if (((uint8_t)v1 & 8) != 0) {
        sub_1402468a0(a2, 1);
        sub_1402426f0(a2, *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 4));
        sub_140245150(a2, 1);
        v1 = a1->f0x88_64;
    }
    if (((uint8_t)((v1 >> 17) & 1) | (((uint8_t)v1 & 0x24) == 0)) == 0) {
        v2 = sub_140243a30(a1, a2);
        ((void (*)(FD_ANYARGS))sub_140243790)(a2,   &v3);
        v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
        v5 = insert128(v2, as_u32(v4), 0, 32);
        if (((a2->f0x20_32 & 0x200) | (*(uint32_u *)(a2->f0x8_64 + 32) & 2)) != 0) {
            if (0.0f > v4) {
                if (*(float_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 4) > 0.0f) {
                    v5 = insert128(v2, as_u32(v4 + a2->f0x68_f32), 0, 32);
                    goto L_b8;
                }
            }
            if (v4 > 0.0f && 0.0f > *(float_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 4)) {
                v5 = insert128(v2, as_u32(v4 - a2->f0x68_f32), 0, 32);
            }
        }
    L_b8:
        sub_1402406b0(a2, v5);
        v1 = a1->f0x88_64;
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        sub_1402468a0(a2, 0);
        sub_140245150(a2, 0); return;
    }
    return;
}

void sub_1402406b0(void *a1, uint128_t a2)
{
    sub_140244b70(((struct s_140014c20_0 *)(((char *)(a1)) + 40)), a2); return;
}

void sub_1402406c0(uint32_t a1, uint32_t a2, struct s_1402456a0_0 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1402406c0_32 *v2;
    struct s_1402456a0_1 *v5;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v5 = (struct s_1402456a0_1 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            sub_1402456a0(a3, v5, a2); return;
        }
    }
    v5 = NULL;
    sub_1402456a0(a3, v5, a2); return;
}

int32_t class_14671a240__vf2(struct class_14671a240 *self, struct s_140241ae0_1 *a2)
{
    return ((struct class_14671a240 *)(self))->sub_140241ae0(a2);
}

void sub_140240750(struct s_140240750_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v20;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v16;
    struct s_140240750_32 *v18;
    struct s_140240750_33 *v19;

    v1 = a5;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = a1->f0x4d0_32;
    if (v2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v3 = (void *)a1->f0x4e0_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a3) goto continue_1402407ce;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)(v14 >> 4) * 272;
                v16 = v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + v15) + 16 : 0;
                if (v14 == -1) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                if (a4 != 0) {
                    v17 = (void *)(v16 + 8);
                    v18 = ((struct s_140240750_32 *)(*(ptr_u *)v17));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 6))(v18, v9, v15)   == 42) {
                        sub_1448810d0(((struct s_143143fb0_33 *)(*(uint64_u *)v17)), a2);
                        v19 = ((struct s_1401329f0_0 *)(*(ptr_u *)a2));
                        if (__builtin_expect(!!(((v1 ^ 1) | (v19 == NULL)) != 0), 0)) {
                            if (v19 != NULL) {
                                return;
                            }
                            *(uint64_u *)a2 = 0;
                            return;
                        }
                        v19->f0x100_8 = 1;
                        return;
                    }
                }
                if (v1 != 0) {
                    *(uint8_t *)(*(uint64_u *)(v16 + 8) + 256) = 1;
                }
                *(uint64_u *)a2 = *(uint64_u *)(v16 + 8);
                return;
            continue_1402407ce:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    *(uint64_u *)a2 = 0;
    return;
}

void sub_140240890(void *a1, void *a2, struct s_140240750_0 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6, v9, v10, v12, v15, v16;
    struct s_140240890_32 *v2;
    uint128_t v3, v4, v19, v20;
    struct s_140240890_33 *v5;
    uint64_t v7, v11, v13;
    struct s_140240890_34 *v8;
    struct s_140240890_35 *v14;
    void *v17, *v18;
    uint64_t local_70;
    uint8_t local_68[32];
    uint128_t local_38;

    v1 = a5;
    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = a4;
    }
    sub_140240750(a3, &local_70, v1, 1, 0);
    v2 = (struct s_140240890_32 *)local_70;
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 24) {
            sub_1403839b0(v2, local_68, 0, 0);
            v3 = *(uint128_t *)&local_68[16];
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            v5 = (struct s_140240890_33 *)v2->f0x220_64;
            if (v5 == NULL) {
                return;
            }
            v6 = v5->f0x110_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                return;
            }
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                return;
            }
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
                return;
            }
            v11 = v8->f0x0_64;
            if (v11 == 0) {
                return;
            }
            *(uint64_u *)a2 = v11 + (uint32_t)v7 * v8->f0x8_32;
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2)   != 0) {
            v12 = v2->f0x110_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
                                local_38 = *(uint128_t *)(((char *)(v18)) + 112);
                                sub_144dc3790(&local_38, local_68);
                                *(uint128_t *)a1 = *(uint128_t *)local_68;
                                *(ptr_u *)a2 = v18;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1450fcbe0(a3, local_68);
    v19 = *(uint128_t *)&local_68[16];
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    return;
}

uint64_t sub_140240aa0(struct s_140240aa0_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v19, v21, v24, v25;
    uint64_t v2, v15, v22;
    void *v3, *v8, *v11, *v16, *v18, *v20, *v23;
    uint128_t v5, v9, v17;

    v1 = a1->f0xf8_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a1->f0x100_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a2) goto continue_140240b0d;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v15 = v13 & 0xf;
                v16 = ((char *)(v3)) + (uint64_t)(v14 >> 4) * 400;
                v17 = VCALL(a1, 17)(a1, v9, v4, v11);
                v18 = ((char *)(v16)) + v15 * 24;
                v19 = *(uint32_u *)(((char *)(v18)) + 28);
                if (v19 == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v20 = *(ptr_u *)(((char *)(v18)) + 32);
                v21 = f64_to_i64_trunc(as_f64((uint64_t)v17) * 1000.0);
                v22 = 0;
                v2 = 0;
                for (;;) {
                    v23 = ((char *)(v20)) + (v22 << 3);
                    if (*(uint32_u *)v23 > v21) break;
                    v24 = *(uint32_u *)(((char *)(v23)) + 4);
                    v22 = v22 + 1;
                    v2 = ((uint64_t)v24 & 0xffffffffffffff00) | (((v24 != 0xb0c485d7) & (uint8_t)v2) | (v24 == 0x84dc271f));
                    if (v19 == v22) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v2 = (uint32_t)v2;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_140240b0d:
                v25 = (v12 - 1) & v12;
                v12 = v25;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_140240bc0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = VCALL(a1, 3)(a1, a2, &local_11);
    *(uint8_t *)a3 = *(uint8_t *)a3 | local_11;
    return v1;
}

int8_t sub_140240c00(struct s_144da31b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_140240c00_32 *v3;
    uint8_t v4;

    v1 = sub_144da31b0(a1);
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44500)));
    if (__builtin_expect(!!(v1 == v2), 1)) {
        v3 = (struct s_140240c00_32 *)&g_14ab44500;
        v4 = v3->f0x84_32 == 4;
    L_b2:
        return v4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44600)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44600;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44700)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44700;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44800)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44800;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44900)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44900;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44a00)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44a00;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44b00)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44b00;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44c00)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44c00;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44d00)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44d00;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44e00)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44e00;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab44f00)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab44f00;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45000)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab45000;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45100)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab45100;
        return v3->f0x84_32 == 4;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45200)));
    if (v1 == v2) {
        v3 = (struct s_140240c00_32 *)&g_14ab45200;
    } else {
        v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45300)));
        if (v1 == v2) {
            v3 = (struct s_140240c00_32 *)&g_14ab45300;
        } else {
            v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45400)));
            if (v1 == v2) {
                v3 = (struct s_140240c00_32 *)&g_14ab45400;
            } else {
                v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45500)));
                if (v1 == v2) {
                    v3 = (struct s_140240c00_32 *)&g_14ab45500;
                } else {
                    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45600)));
                    if (v1 == v2) {
                        v3 = (struct s_140240c00_32 *)&g_14ab45600;
                    } else {
                        v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45700)));
                        if (v1 == v2) {
                            v3 = (struct s_140240c00_32 *)&g_14ab45700;
                        } else {
                            v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45800)));
                            if (v1 == v2) {
                                v3 = (struct s_140240c00_32 *)&g_14ab45800;
                            } else {
                                v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45900)));
                                if (v1 == v2) {
                                    v3 = (struct s_140240c00_32 *)&g_14ab45900;
                                } else {
                                    v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45a00)));
                                    if (v1 == v2) {
                                        v3 = (struct s_140240c00_32 *)&g_14ab45a00;
                                    } else {
                                        v2 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab45b00)));
                                        if (v1 != v2) {
                                            v4 = 0;
                                            goto L_b2;
                                        }
                                        v3 = (struct s_140240c00_32 *)&g_14ab45b00;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v3->f0x84_32 == 4;
}

void *sub_140240e40(struct s_140240e40_0 *a1, struct s_140240e40_1 *a2)
{
    void *v1, *v23, *v27, *v30, *v58, *v62, *v65;
    uint32_t v2, v4, v6, v8, v10, v17, v18, v19, v20, v21, v22, v25, v26, v29, v31, v32, v33, v34, v42,
        v44, v45, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v60, v61, v64, v66, v67, v68, v69,
        v72, v74, v76;
    uint64_t v3, v35, v39, v70, v71;
    bool v5, v7, v12, v16, v40, v51, v73, v78, v82;
    uint64_t v9, v11, v13, v14, v15, v75, v77, v79, v80, v81;
    uint128_t v24, v28, v59, v63;
    uint8_t v36, v37, v41;
    float v38, v43, v46;
    uint8_t local_79;
    uint8_t local_78[17];
    uint32_t local_5c;

    local_79 = 0;
    v1 = (void *)sub_1451d3f00(a2, &local_79);
    if (v1 != NULL) {
        return v1;
    }
    if (__builtin_expect(!!(local_79 != 0), 0)) {
        return NULL;
    }
    sub_14555dcb0(a2);
    if (a2->f0x30_8 == 1) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x50_16, a2->f0x52_16) != 0) {
            v2 = a1->f0x8c0_32;
            for (;;) {
            continue_b5:
                v3 = v2;
                if ((v2 & 0x1ff0000) == 0) {
                    v4 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v2, v2 + 1);
                    v5 = v2 == v4;
                    if (v2 == v4) break;
                    v2 = v5 ? v3 : (uint64_t)v4;
                } else {
                    v6 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v2, v2 + 256);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v3 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0x8c8_64 >> 7) & 0xffffff;
                    v9 = a1->f0x8c8_64;
                    v10 = v8;
                    while (v10 != 0) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = a1->f0x8c8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) {
                                v2 = v3;
                                goto continue_b5;
                            }
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = a1->f0x8c8_64;
                    do {
                        *(uint64_u *)local_78 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 2248, 1, local_78) != 0) {
                                v2 = v3;
                                goto continue_b5;
                            }
                        }
                        v15 = atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_78 != (uint64_t)v14);
                    v2 = v3;
                }
            }
            v17 = a1->f0x8a0_32;
            if (v17 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
            } else {
                v18 = a2->f0x50_32;
                v19 = v17 - 1;
                v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = (void *)a1->f0x8a8_64;
                v24 = (uint8_t)v22 & 0x7f;
                v25 = v22 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = ((char *)(v23)) + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = ((char *)(v27)) + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != v18) goto continue_140241008;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) {
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
                                goto L_b32;
                            }
                            v1 = *(ptr_u *)(((char *)(v23)) + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
                            return v1;
                        continue_140241008:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
            }
        }
    }
L_b32:
    if (a1->f0x840_32 == 0) {
        return NULL;
    }
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 100000000.0f;
    v1 = NULL;
    do {
        ((void (*)(FD_ANYARGS))sub_140219d90)(*(uint64_u *)(((char *)((void *)a1)) + (v35 << 3) + 64), local_78, a2,   &v39);
        if (a2->f0x31_8 == 1 && *(uint8_t *)&local_78[12] != 1) goto continue_b48;
        if (__builtin_expect(!!(a2->f0x2f_8 == 1), 1)) {
            v40 = (v36 & 1) == 0;
            if (!v40 && *(uint8_t *)&local_78[13] != 1) goto continue_b48;
            v41 = *(uint8_t *)&local_78[12];
            v39 = (v39 & 0xffffffffffffff00) | v41;
            if ((v37 & 1) == 0) {
                if (v41 != 0) {
                    v42 = *(uint32_u *)&local_78[8];
                    v36 = *(uint8_t *)&local_78[13];
                    v37 = v39;
                    v38 = as_f32(v42);
                    v1 = *(ptr_u *)local_78;
                    goto continue_b48;
                }
            } else if (v41 == 0) goto continue_b48;
            if (__builtin_expect(!!(v40), 0)) {
                v43 = *(float_u *)&local_78[8];
                if (__builtin_expect(!!(*(uint8_t *)&local_78[13] != 0), 0)) {
                    v44 = as_u32(v43);
                    v36 = *(uint8_t *)&local_78[13];
                    v37 = v39;
                    v38 = as_f32(v44);
                    v1 = *(ptr_u *)local_78;
                    goto continue_b48;
                }
                if (!(v38 > v43)) goto continue_b48;
                v45 = as_u32(v43);
                v36 = *(uint8_t *)&local_78[13];
                v37 = v39;
                v38 = as_f32(v45);
                v1 = *(ptr_u *)local_78;
                goto continue_b48;
            }
        }
        v46 = *(float_u *)&local_78[8];
        if (!(v38 > v46)) goto continue_b48;
        v47 = (v39 & 0xffffffffffffff00) | *(uint8_t *)&local_78[12];
        v48 = as_u32(v46);
        v36 = *(uint8_t *)&local_78[13];
        v37 = v47;
        v38 = as_f32(v48);
        v1 = *(ptr_u *)local_78;
    continue_b48:
        v35 = v35 + 1;
    } while (v35 < a1->f0x840_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a2->f0x50_16, a2->f0x52_16) == 0), 1)) {
        return v1;
    }
    v49 = a1->f0x8c0_32;
    for (;;) {
    continue_b55:
        if (__builtin_expect(!!((v49 & 0x10000ff) == 0), 1)) {
            v50 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v49, v49 | 0x1000000);
            v51 = v49 == v50;
            if (v49 != v50) {
                v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                continue;
            }
            v52 = a2->f0x50_32;
            v53 = a1->f0x8a0_32;
            if (v53 != 0) {
                v54 = v53 - 1;
                v55 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                v57 = (v56 >> 16) ^ v56;
                v58 = (void *)a1->f0x8a8_64;
                v59 = (uint8_t)v57 & 0x7f;
                v60 = v57 >> 7;
                for (;;) {
                    v61 = v60 & v54;
                    v62 = ((char *)(v58)) + (uint64_t)v61 * 272;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v64 != 0) {
                        v65 = ((char *)(v62)) + 16;
                        v66 = (uint16_t)v64;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(((char *)(v65)) + (v67 << 4)) == v52) {
                                if ((v67 | (v61 << 4)) == -1) goto break_b81;
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
                                return v1;
                            }
                            v68 = (v66 - 1) & v66;
                            v66 = v68;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                    v60 = v61 + 1;
                }
            }
        break_b81:
            local_5c = v52;
            sub_141f75090(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 2208)), ((struct s_1400155c0_1 *)(local_78)), &local_5c);
            if (*(uint8_t *)&local_78[16] != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
                return v1;
            }
            v69 = *(uint32_u *)&local_78[12];
            v70 = ((v69 & 0xf) << 4) + ((uint64_t)(v69 >> 4) * 272 + *(uint64_u *)local_78);
            *(uint32_u *)(v70 + 16) = v52;
            *(ptr_u *)(v70 + 24) = v1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
            return v1;
        }
        v71 = v49;
        v72 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v49, v49 + 0x10000);
        v73 = v49 == v72;
        if (v49 != v72) {
            v49 = v73 ? v71 : (uint64_t)v72;
            continue;
        }
        v74 = ((uint32_t)a1->f0x8d0_64 >> 7) & 0xffffff;
        v75 = a1->f0x8d0_64;
        v76 = v74;
        while (v76 != 0) {
            if (__builtin_expect(!!(v75 < 4294967296), 0)) {
                pause();
                v75 = a1->f0x8d0_64;
            } else {
                v77 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
                v78 = v75 == v77;
                v79 = v78 ? v75 : v77;
                if (v75 == v79) {
                    v49 = v71;
                    goto continue_b55;
                }
                v75 = v79;
            }
            v76 = v76 - 1;
        }
        v80 = a1->f0x8d0_64;
        do {
            *(uint64_u *)local_78 = v80;
            for (; v80 <= 4294967295; v80 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 2256, 1, local_78) != 0) {
                    v49 = v71;
                    goto continue_b55;
                }
            }
            v81 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v80, (uint64_t)(v80 + -4294967296));
            v82 = v80 == v81;
            v80 = v82 ? v80 : v81;
        } while (*(uint64_u *)local_78 != (uint64_t)v80);
        v49 = v71;
    }
}

uint64_t sub_140241330(struct s_140241330_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v16, v17, v21, v22;
    uint64_t v2, v15, v19;
    void *v3, *v8, *v11, *v18, *v20;
    uint128_t v5, v9;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a1->f0x68_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a2) goto continue_140241395;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v17 = a1->f0x3c_32;
                v18 = *(ptr_u *)(v15 + 32);
                v19 = 0;
                v2 = 0;
                for (;;) {
                    v20 = ((char *)(v18)) + (v19 << 3);
                    if (v17 < *(uint32_u *)v20) break;
                    v21 = *(uint32_u *)(((char *)(v20)) + 4);
                    v19 = v19 + 1;
                    v2 = ((uint64_t)v21 & 0xffffffffffffff00) | (((v21 != 0xb0c485d7) & (uint8_t)v2) | (v21 == 0x84dc271f));
                    if (v16 == v19) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v2 = (uint32_t)v2;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_140241395:
                v22 = (v12 - 1) & v12;
                v12 = v22;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140241430(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 40;
    if (__builtin_expect(!!((uint8_t)sub_140242c60(((struct s_140014c20_0 *)(v1))) != (uint8_t)a2), 0)) {
        sub_14315ba90(((struct s_140014c20_0 *)(v1)), a2); return;
    }
    return;
}

int8_t sub_140241470(struct s_140241470_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3;
    struct s_140241470_32 *v4;
    uint32_t local_c;

    if ((a1->f0x85_8 & 4) == 0) {
        return 0;
    }
    v1 = a1->f0x43c_32;
    v2 = v1 - 6;
    if (v2 > 3) {
        v3 = 1;
        if (v1 <= 5) {
            return v3;
        }
    } else {
        v4 = (struct s_140241470_32 *)a1->f0x4b8_64;
        if (v4 != NULL) {
            sub_140019da0(v4->f0xbc_32, &local_c);
            return local_c == 0;
        }
    }
    return 0;
}

int32_t class_1467071a0::vf31(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_10[8];

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_10);
    return sub_145101cc0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), ((struct class_1463cd890 *)(this)), 1, (a4 & 0xffffffffffffff00) | 1);
}

struct class_1462fe9e8 *sub_140241500(struct class_1462fe9e8 *a1, void *a2)
{
    a1->vt = ((struct class_1462fe9e8_vtbl *)((void *)a2));
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    sub_141ffca30(a1);
    return a1;
}

int32_t class_146705a30::vf15(struct s_14023cbc0_0 *a2)
{
    struct s_140241810_0 *v1;
    uint32_t v2, v3, v4;
    int32_t v5, v7;
    struct s_140245510_0 *v6;
    void *v8;
    uint64_t v9;
    struct s_140241540_32 *v10;
    float v11;
    uint128_t v12, v13;
    uint8_t local_51;
    uint64_t local_50;

    local_51 = 0;
    v1 = (struct s_140241810_0 *)this->f0x168_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140241810(v1, &local_51) != 0) {
            v2 = 0;
        } else {
            if (local_51 != 0) {
                v3 = 5;
                goto L_b4;
            }
            v2 = 2;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint32_t)((struct class_146712b10 *)((struct class_146712b10 *)this))->vf15(a2);
    v5 = v4 > v2 ? v4 : v2;
    if (__builtin_expect(!!((uint8_t)sub_1402416c0(((struct class_1463cda20 *)(this->f0x48_64))) != 0), 0)) {
        v6 = (struct s_140245510_0 *)this->f0x190_64;
        if (v6 == NULL) {
            v3 = v5;
        } else {
            v7 = (uint32_t)sub_140245510(v6);
            v3 = v7 > v5 ? v7 : v5;
        }
    } else {
        v3 = v5;
    }
    v8 = (void *)this->f0x158_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if ((uint8_t)sub_1402130b0(v8) == 0) {
            v3 = v3 < 3 ? 2 : v3;
            goto L_b4;
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
L_b4:
    v9 = this->f0x88_64;
    if (((uint8_t)(((uint32_t)v9 >> 18) & 1) & (uint8_t)sub_1451005d0(v9)) != 1) {
        return v3;
    }
    v10 = (struct s_140241540_32 *)a2->f0x8_64;
    if (v10 != NULL && (v10->f0x158_8 & 1) != 0 && (int32_t)a2->f0x43c_32 >= 6) {
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
        if (((uint8_t)~*(uint32_u *)(*(uint64_u *)(local_50 + 24) + 104) & 0xa0) == 0) {
            v11 = a2->f0x468_f32 + this->f0x40_f32;
            v12 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
            if (v11 >= as_f32((uint32_t)v12) - as_f32((uint32_t)v13)) {
                this->sub_144c4c540();
            }
        }
    }
    return v3;
}

int8_t sub_1402416c0(struct s_1453588a0_0 *a1)
{
    struct s_1402416c0_32 *v1;
    uint8_t v2;
    uint64_t local_10;

    sub_1453588a0(a1, &local_10);
    v1 = (struct s_1402416c0_32 *)local_10;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x84_8 & 1) == 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t class_146712b10::vf15(struct s_14023cbc0_0 *a2)
{
    void *v1;
    struct s_140241f40_2 *v2;
    uint32_t v3;
    struct s_1402416f0_33 *v4;
    uint8_t v5, v7;
    uint64_t v6;
    uint8_t local_21;

    v1 = ((char *)((void *)this)) + 152;
    local_21 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140241810(((struct s_140188290_0 *)(v1)), &local_21) != 0), 0)) {
        v2 = (struct s_140241f40_2 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = 5;
        } else {
            if (this->f0x14c_8 == 0) {
                sub_140241f40(this, ((struct s_140014c60_0 *)(((char *)((void *)this)) + 320)), v2);
            }
            if (*(uint8_t *)(this->f0xa0_64 + 16) == 0) {
                v4 = (struct s_1402416f0_33 *)a2->f0x8_64;
                if (v4 == NULL) {
                    v5 = 0;
                    v3 = 0;
                } else if ((v4->f0x158_8 & 1) == 0) {
                    v5 = 0;
                    v3 = 0;
                } else {
                    ((struct class_1463cd890 *)(this))->sub_143153fd0();
                    v6 = sub_141b45cb0(((struct s_140188290_0 *)(v1)));
                    v7 = (uint8_t)v6 ^ 1;
                    v5 = v7;
                    v3 = (uint32_t)v7 << 1;
                }
            } else {
                v5 = 0;
                v3 = 0;
            }
            if (__builtin_expect(!!(v5 == 0 && ((uint32_t)this->f0x88_64 & 2) == 0), 0)) {
                this->vt->vf62(this);
                sub_140241a70(this);
            }
        }
    } else {
        v3 = (uint64_t)local_21 * 3 + 2;
    }
    return v3;
}

void class_146705a30::vf62()
{
    if (*(uint64_u *)(this->f0x8_64 + 208) != 0) {
        sub_140241800(this); return;
    }
    return;
}

void sub_140241800(struct s_140246300_0 *a1)
{
    sub_140246300(a1, 1); return;
}

int32_t sub_140241810(struct s_140241810_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140241810_32 *v2;
    uint64_t v3;

    v1 = a1->f0x48_32;
    a1->f0x48_32 = v1 & 0xffffffef;
    if (((uint8_t)v1 & 1) != 0) {
        return 0;
    }
    if (((uint8_t)v1 & 4) == 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
            sub_1402427b0(a1, a2, 0);
            return 0;
        }
        *(uint8_t *)a2 = 0;
        v2 = (struct s_140241810_32 *)a1->f0x50_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_140006170(v2->f0x0_32) == 0), 1)) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v3 = sub_143c40550(v2);
        } else {
            if (__builtin_expect(!!(a1->f0x58_32 == 0), 0)) {
                if ((uint8_t)sub_144d9db40(((void *)(a1->f0x38_64))) == 0) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                sub_1402418d0(((struct s_1402418d0_0 *)(((char *)((void *)a1)) + 32)), 0);
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x38_64))) != 0) {
                    v2 = NULL;
                    goto L_b7;
                }
                return 0;
            }
            v3 = sub_1451a42b0(((struct s_140241810_32 *)(((char *)((void *)a1)) + 88)));
        }
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    L_b7:
        if (sub_145229410(((struct s_140188290_32 *)(a1->f0x8_64)), __noarg, __noarg, ((void *)(__noarg))) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        *(uint8_t *)a2 = 1;
        return 0;
    }
    a1->f0x48_32 = (v1 & 0xffffffe2) | 8;
    return 0;
}

void sub_1402418d0(struct s_1402418d0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x10_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
            v1 = (a1->f0x8_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
            a1->f0x8_32 = v1;
            v2 = sub_140241960((uint8_t)v1, ((struct s_140241960_1 *)(a1->f0x10_64)), a2, 7);
            if (__builtin_expect(!!((uint32_t)v2 != ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)), 0)) {
                VCALL(a1, 1)(a1, (uint32_t)v2); return;
            }
        }
    }
    return;
}

int8_t class_146712db0__vf2(struct class_146712db0 *self)
{
    return sub_144d9db40(((void *)(self->f0x18_64)));
}

int32_t sub_140241950(struct s_140241950_0 *a1)
{
    return (int32_t)(int8_t)a1->f0x20_8;
}

int32_t sub_140241960(uint8_t a1, struct s_140241960_1 *a2, uint8_t a3, uint64_t a4)
{
    if (__builtin_expect(!!((a1 & 4) != 0), 0)) {
        a4 = 7;
    } else if (a2 != NULL) {
        return sub_140241990(((struct s_14023cbc0_0 *)(a2->f0x18_64)), a3, ((struct s_140241990_2 *)(a2)));
    }
    return a4;
}

int32_t sub_140241990(struct s_140241990_0 *a1, uint8_t a2, struct s_140241990_2 *a3)
{
    uint32_t v1;
    bool v2;
    struct s_1403b6550_0 *v3;
    uint64_t local_18;

    v1 = a1->f0xe20_32;
    if (v1 == 7) {
        return 7;
    }
    if (a2 != 0) {
        return v1 > 7 ? 3 : v1;
    }
    v2 = a3 == NULL;
    if ((!v2 && (a3->f0x6b_8 & 8) != 0) || v1 > 7) {
        return 7;
    }
    if (__builtin_expect(!!(a1->f0x43c_32 - 6 >= 3), 1)) {
        return v1;
    }
    if (v2 || ((uint32_t)a3->f0x68_16 & 0x4001) != 0) {
        return 7;
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_18, a1->f0x9a8_32, 1, 0, 0, 0);
    if (a1->f0x4b8_64 != 0) {
        return v1;
    }
    v3 = (struct s_1403b6550_0 *)local_18;
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1403b6550(v3) != 0), 0)) {
            return v1;
        }
    }
    return 7;
}

void sub_140241a70(struct class_146712b10 *a1)
{
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_144c53ed0;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_38);
    sub_140242550(local_28);
    return;
}

int8_t sub_140241ad0(struct s_140241ad0_0 *a1)
{
    return sub_140299090(((void *)(a1->f0x18_64)));
}

int32_t class_14671a240::sub_140241ae0(struct s_140241ae0_1 *a2)
{
    struct s_140240750_0 *v1;
    uint32_t v2, v4, v7, v8, v13, v15, v18, v19, v21, v23, v26, v27, v29, v30, v32, v34, v36, v38;
    struct s_140241ae0_32 *v3;
    uint64_t v5, v16, v20, v24, v28, v33;
    struct s_140241ae0_33 *v6;
    void *v9, *v10, *v11;
    struct s_1452dd7f0_0 *v12;
    struct s_140241ae0_34 *v14;
    struct s_140241ae0_35 *v17;
    struct s_140241ae0_36 *v22;
    struct s_140241ae0_37 *v25;
    bool v31, v35, v40, v44;
    uint64_t v37, v39, v41, v42, v43;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[258];

    if (a2 == NULL) {
        return 0;
    }
    if (this->f0x8_64 == 0) {
        return 0;
    }
    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    local_140 = (uint64_t)v1;
    sub_140def190(((struct class_1465fb190 *)(local_138)), &local_140);
    v2 = this->f0x10_32;
    if (v2 != 0) {
        sub_140240750(v1, &local_148, v2, 1, 0);
        v3 = (struct s_140241ae0_32 *)local_148;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   != 0) {
                v4 = v3->f0x110_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 == 0x1ffff) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                sub_144ed0120(local_138, 0, v10);
                if (*(uint8_t *)(((char *)(v10)) + 48) == 3) {
                    v11 = (void *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(*(uint32_u *)(((char *)(v10)) + 156), 0);
                    if (v11 != NULL) {
                        v12 = (struct s_1452dd7f0_0 *)sub_145130f70(v11, 0);
                        if (v12 != NULL) {
                            sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_138)), v12);
                        }
                    }
                }
            }
        }
    }
    v13 = this->f0x14_32;
    if (v13 != 0) {
        sub_140240750(v1, &local_148, v13, 1, 0);
        v14 = (struct s_140241ae0_34 *)local_148;
        if (v14 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 17))(v14)   != 0) {
                v15 = v14->f0x110_32;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v20 = v17->f0x0_64;
                if (v20 == 0) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                sub_144ed0120(local_138, 1, ((void *)(v20 + (uint32_t)v16 * v17->f0x8_32)));
            }
        }
    }
    v21 = this->f0x18_32;
    if (v21 != 0) {
        sub_140240750(v1, &local_148, v21, 1, 0);
        v22 = (struct s_140241ae0_36 *)local_148;
        if (v22 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 17))(v22)   != 0) {
                v23 = v22->f0x110_32;
                v24 = (uint64_t)v23 & 0x1ffff;
                if (v24 == 0x1ffff) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 == NULL) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                if (((v26 >> 17) & 0x3ff) != v23 >> 22 || (v27 = v25->f0x30_32, (v26 & v27) != v27)) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                v28 = v25->f0x0_64;
                if (v28 == 0) {
                    a2->f0x33_8 = 1;
                    return 0;
                }
                sub_144ed0120(local_138, 2, ((void *)(v28 + (uint32_t)v24 * v25->f0x8_32)));
            }
        }
    }
    v29 = *(uint32_u *)&g_14aaf3f28;
    for (;;) {
        if ((v29 & 0x1ff0000) == 0) {
            v30 = atomic_cas32((uint64_t)&g_14aaf3f28, v29, v29 + 1);
            v31 = v29 == v30;
            if (v29 == v30) {
                v32 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), ((struct s_1400704c0_1 *)(local_138)));
                sub_140323580(((struct s_14002cd70_36 *)(&g_14aaf3f28)));
                return v32;
            }
            v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
        } else {
            v33 = v29;
            v34 = atomic_cas32((uint64_t)&g_14aaf3f28, v29, v29 + 256);
            v35 = v29 == v34;
            if (v29 != v34) {
                v29 = v35 ? v33 : (uint64_t)v34;
                continue;
            }
            v36 = ((uint32_t)*(uint64_u *)&g_14aaf3f30 >> 7) & 0xffffff;
            if (v36 != 0) {
                v37 = *(uint64_u *)&g_14aaf3f30;
                v38 = v36;
                for (;;) {
                    if (v37 < 4294967296) {
                        pause();
                        v37 = *(uint64_u *)&g_14aaf3f30;
                    } else {
                        v39 = atomic_cas64((uint64_t)&g_14aaf3f30, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                        v40 = v37 == v39;
                        v41 = v40 ? v37 : v39;
                        if (v37 == v41) goto L_b50;
                        v37 = v41;
                    }
                    if (v38 == 1) break;
                    v38 = v38 - 1;
                }
            }
            v42 = *(uint64_u *)&g_14aaf3f30;
            do {
                local_148 = v42;
                for (; v42 <= 4294967295; v42 = local_148) {
                    if ((uint8_t)sub_140006180(&g_14aaf3f30, 1, &local_148) != 0) goto L_b50;
                }
                v43 = atomic_cas64((uint64_t)&g_14aaf3f30, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v44 = v42 == v43;
                v42 = v44 ? v42 : v43;
            } while (local_148 != (uint64_t)v42);
        L_b50:
            v29 = v33;
        }
    }
}

void sub_140241f40(struct class_146712b10 *a1, struct s_140014c60_0 *a2, struct s_140241f40_2 *a3)
{
    void *v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint64_t local_a0;
    uint8_t local_98[64];
    uint8_t local_58[32];

    sub_144dd6d80(a2);
    if (a3 == NULL) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_98);
    v1 = *(ptr_u *)local_98;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
            *(uint64_u *)&local_98[32] = 0;
            local_a0 = (uint64_t)sub_144c53d10;
            *(uint64_u *)&local_98[48] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, &local_a0, 8);
            *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
            v2 = *(uint128_u *)local_58;
            v3 = *(uint64_u *)&local_58[16];
            *(uint64_u *)&local_98[24] = *(uint64_u *)&local_58[24];
            *(uint64_u *)&local_98[16] = v3;
            *(uint128_u *)local_98 = v2;
            v4 = VCALL(a3, 4)(a3);
            sub_140014c60(a2, a3->f0x40_64, v4, ((uint64_t)(local_98)));
            return;
        }
    }
    ((struct class_1465a3000 *)((struct class_1465a3000 *)local_58))->ctor_2();
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_140014c60(a2, ((uint64_t)(local_58)), VCALL(a3, 4)(a3), ((uint64_t)(local_98)));
    ((struct class_1465a3000 *)((struct class_1465a3000 *)local_58))->dtor();
    return;
}

struct class_14659e650 *class_14671f9d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df2cf0));
}

void sub_140242080(struct s_140242080_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140242080_32 *v1;
    struct s_140242080_33 *v2;
    struct class_1463cde78 *v3;
    void *v4, *v5;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_140242080_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((v1->f0x494_8 & 1) != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, a2, 1, 0);
        v2 = (struct s_140242080_33 *)local_38;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 18) {
                v2->f0x100_8 = 1;
                sub_140249260(v2, a3, 1);
                if (a4 == 0) {
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                }
                v2->f0x110_8 = 1;
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
            }
        }
    }
    if ((v1->f0xb28_8 & 2) == 0) {
        v3 = (struct class_1463cde78 *)sub_144f97130(56);
        ((struct class_1463cde78 *)(v3))->ctor(v1);
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))v3->vt->vf1)(v3)   != 1), 0)) {
            v3->vt->vf0(v3, 1);
        } else {
            v3->f0x8_64 = v1->f0xb20_64;
            v1->f0xb20_64 = (uint64_t)v3;
            v1->f0xb28_8 = v1->f0xb28_8 | 2;
        }
    }
    v4 = ((char *)((void *)v1)) + 2848;
    for (;;) {
        v5 = *(ptr_u *)v4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 1) {
            v4 = ((char *)(v5)) + 8;
        } else {
            break;
        }
    }
    sub_14315e5b0(((struct s_140ac4790_0 *)(((char *)(v5)) + 16)), a2, a3, a4);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int32_t class_146703e10::vf14()
{
    uint32_t v1;
    void *v2;
    struct s_140243830_0 *v3;
    uint64_t local_28;

    if (__builtin_expect(!!((uint32_t)((struct class_146705a30 *)((struct class_146705a30 *)this))->vf14() == 5), 0)) {
        v1 = 5;
    } else {
        v2 = ((char *)((void *)this)) + 80;
        if (__builtin_expect(!!((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0), 0)) {
            v3 = NULL;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_28);
            v3 = (struct s_140243830_0 *)local_28;
        }
        sub_1402422a0(((struct class_1466fe7f0 *)(this)), v3);
        v1 = 2;
    }
    return v1;
}

void sub_1402422a0(struct s_1402422a0_0 *a1, struct s_140243830_0 *a2)
{
    uint64_t local_18;

    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
    if (a2 != NULL) {
        if (*(int32_u *)(local_18 + 1084) <= 5) {
            sub_140243830(a2, a1); return;
        }
    }
    return;
}

uint64_t sub_1402422f0(void *a1, struct s_1402422f0_1 *a2, void *a3)
{
    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a2->f0x31_8 != 0), 1)) {
        return 0;
    }
    return VCALL(a1, 2)(a1, a2, a3);
}

int32_t class_146705a30::vf14()
{
    uint64_t v1;
    void *v2, *v10;
    uint32_t v3, v6;
    struct s_1402424b0_0 *v4;
    struct s_140242310_33 *v5;
    struct s_145103520_0 *v7;
    struct s_1402462e0_0 *v8;
    struct s_140242310_34 *v9;
    uint8_t local_28[8];

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf14();
    v2 = ((char *)((void *)this)) + 80;
    v3 = v1;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), local_28);
        v4 = ((struct s_1402424b0_0 *)(*(ptr_u *)local_28));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1402424b0(v4, 1);
        }
    }
    v5 = ((struct s_140003c30_33 *)(*(ptr_u *)(this->f0x8_64 + 208)));
    if (__builtin_expect(!!(v5 != NULL && v5->f0x10_8 == 1), 0)) {
        v6 = (uint32_t)(this->f0x1c0_64 != 0) << 3;
    } else {
        v6 = 0;
    }
    this->f0xc0_32 = (this->f0xc0_32 & 0xfffffff7) | v6;
    if ((uint32_t)v1 != 5) {
        *(uint8_t *)local_28 = 0;
        v7 = (struct s_145103520_0 *)this->f0x168_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145103520(v7, local_28, 0) == 0 && *(uint8_t *)local_28 != 0), 0)) {
                return 5;
            }
        }
    }
    if ((uint8_t)sub_1402416c0(((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
        v8 = (struct s_1402462e0_0 *)this->f0x190_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1402462e0(v8);
        }
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 1), 1)) {
        sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_28);
        v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_28));
        if (v9 != NULL) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   == 4), 0)) {
                sub_1402422a0(((struct class_1466fe7f0 *)(this)), ((struct s_140218d80_34 *)(v9)));
            }
        }
    }
    v10 = (void *)this->f0x158_64;
    if (v10 != NULL) {
        sub_1408e2260(v10, ((void *)(&g_146712d08)));
    }
    return v3;
}

int32_t class_146712b10::vf14()
{
    uint8_t local_1;

    local_1 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145103520(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)), &local_1, 0) == 0), 0)) {
        if (local_1 != 0) {
            return 5;
        }
    }
    return 2;
}

void sub_1402424b0(struct s_1402424b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1402424b0_32 *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = a1->f0x534_32;
    if (a2 == 0) {
        if (v1 != 0) {
            a1->f0x534_32 = v1 - 1;
        }
    } else {
        a1->f0x534_32 = v1 + 1;
        v2 = sub_144eae890(a1->f0x110_32);
        if (v2 != 0) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
            *(ptr_u *)local_20 = &local_24;
            local_24 = v5 | v4;
            *(ptr_u *)&local_20[8] = (void *)sub_144891170;
            *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_140242550(local_20);
        }
    }
    return;
}

uint64_t sub_140242550(void *a1)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a1;
    return sub_140242570(((struct s_140007b80_0 *)(local_28)));
}

uint64_t sub_140242570(struct s_140242570_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_28[32];

    if (__builtin_expect(!!((uint8_t)sub_14524c060() != 0), 1)) {
        v1 = (void *)(*(uint64_u *)&g_14a9ecac8 + 472);
        *(v256_u *)local_28 = *(v256_u *)a1;
        return sub_1402425d0(((struct s_1402425d0_0 *)(v1)), ((struct s_1400548c0_2 *)(local_28)));
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(v2);
    }
    return ((fn_t)v3)(v2);
}

int32_t sub_1402425d0(struct s_1402425d0_0 *a1, struct s_1402425d0_1 *a2)
{
    uint16_t v1, v2, v5, v7, v14;
    uint64_t v3, v4, v9, v11, v12, v13;
    bool v6, v15;
    uint32_t v8, v16;
    void *v10;

    v2 = a1->f0x12_16;
    v1 = a1->f0x16_16;
    for (;;) {
        v3 = v2;
        v4 = (v3 + 1) % v1;
        v5 = atomic_cas16((uint64_t)&a1->f0x12_16, v2, (uint16_t)v4);
        v6 = v2 == v5;
        v7 = v6 ? v3 : (uint64_t)v5;
        if (v2 != v7) {
            v2 = v7;
        } else {
            break;
        }
    }
    v8 = ((uint32_t)v4 != 0 ? (uint32_t)v4 : (uint32_t)v1) - 1;
    v9 = a1->f0x0_64 + (uint64_t)(uint16_t)v8 * 168;
    v10 = (void *)(v9 + 160);
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        ((fn_t)v11)((v9 + 15) & 0xfffffffffffffff0, v4);
    }
    v12 = a2->f0x0_64;
    if (!(v12 == 0)) {
        ((fn_t)a2->f0x10_64)((v9 + 15) & 0xfffffffffffffff0, v12);
        *(uint64_u *)(v9 + 144) = a2->f0x8_64;
        *(uint64_u *)(v9 + 152) = a2->f0x10_64;
        *(uint64_u *)v10 = a2->f0x18_64;
    } else {
        v13 = a2->f0x8_64;
        if (v13 == 0) {
            *(uint128_u *)(v9 + 144) = 0;
        } else {
            *(uint64_u *)((v9 + 15) & 0xfffffffffffffff0) = v13;
            *(ptr_u *)(v9 + 144) = (void *)sub_1406b9e30;
            *(ptr_u *)(v9 + 152) = (void *)sub_145220e00;
        }
        *(uint64_u *)v10 = 0;
    }
    if (__builtin_expect(!!(a1->f0x10_16 == (uint16_t)v4), 1)) {
        __trap("bp");
    }
    do {
        v14 = atomic_cas16((uint64_t)&a1->f0x14_16, (uint16_t)v8, (uint16_t)v4);
        v15 = (uint16_t)v8 == v14;
        v16 = v15 ? (uint64_t)v8 : ((uint64_t)v8 & 0xffffffffffff0000) | v14;
    } while ((uint16_t)v8 != v14);
    return v16;
}

int32_t sub_1402426e0(void)
{
    return 146;
}

void sub_1402426f0(void *a1, uint128_t a2)
{
    void *v1;
    uint128_t v2;
    float v3;

    v1 = ((char *)(a1)) + 40;
    v2 = sub_140242ab0(((struct s_140014c20_0 *)(v1)));
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)a2);
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))), 0)) {
        sub_140249ad0(((struct s_140014c20_0 *)(v1)), a2); return;
    }
    return;
}

int32_t sub_140242760(struct s_140242760_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x48_8 & 5) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x38_64))) == 0 && a1->f0x58_32 == 0) {
        v2 = (void *)a1->f0x50_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return sub_140006170(*(uint32_u *)v2);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1402427b0(struct s_1402427b0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12;
    uint64_t v3, v7, v11;
    bool v10;

    v1 = a1->f0x48_32;
    if ((uint8_t)a3 != 0 || *(uint32_u *)&g_14ab5cde0 != 2) {
        v2 = v1 & 0xfffffff1;
        a1->f0x48_32 = v2;
        v3 = VCALL(a1, 8)(a1, a2, a3, v2);
        *(uint8_t *)a2 = (uint8_t)v3 ^ 1;
        v4 = v3;
    } else {
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v1 & 4) != 0) {
            return v4;
        }
        if (((uint8_t)v1 & 1) != 0) {
            if (((uint8_t)v1 & 2) == 0) {
                return v4;
            }
            v5 = v1 & 0xfffffff9;
        } else {
            v6 = *(uint32_u *)&g_1492d7af0;
            v7 = *(uint32_u *)&g_1492d7af4;
            for (;;) {
                if ((uint32_t)v7 == v6) {
                    v8 = v1;
                    break;
                }
                v9 = atomic_cas32((uint64_t)&g_1492d7af4, (uint32_t)v7, (uint32_t)(v7 + 1));
                v10 = (uint32_t)v7 == v9;
                v11 = v10 ? v7 : (uint64_t)v9;
                if ((uint32_t)v7 == v9) {
                    *(ptr_u *)(*(uint64_u *)&g_1492d7af8 + ((uint64_t)(uint32_t)v11 << 3)) = a1;
                    v12 = a1->f0x48_32;
                    if ((uint32_t)v11 == *(uint32_u *)&g_1492d7af0) {
                        v8 = v12;
                        break;
                    }
                    v5 = (v12 & 0xfffffff4) + 1;
                    a1->f0x48_32 = v5;
                    return v4;
                }
                v7 = v11;
            }
            v5 = v8 | 4;
        }
        a1->f0x48_32 = v5;
    }
    return v4;
}

int8_t class_14671da10::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    struct s_140242850_32 *v2, *v3;
    struct s_140242850_33 *v4, *v5;
    uint64_t v6;
    uint8_t v7, v9, v10;
    bool v8, v11;
    void *v12, *v14;
    uint32_t v13;
    uint64_t local_30;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_30, this->f0x10_32, 1, 0);
    v2 = (struct s_140242850_32 *)local_30;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 15 ? v2 : NULL;
    }
    sub_140240750(v1, &local_30, this->f0x14_32, 1, 0);
    v4 = (struct s_140242850_33 *)local_30;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 15 ? v4 : NULL;
    } else {
        v5 = NULL;
    }
    *(uint8_t *)a3 = 1;
    v6 = (uint64_t)v3 | (uint64_t)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = v3 == NULL;
        if (__builtin_expect(!!(v8), 1)) {
            v9 = 1;
        } else {
            v10 = v3->f0x10d_8;
            *(uint8_t *)a3 = v10;
            v9 = v10;
        }
        v11 = v5 != NULL;
        if (v11) {
            *(uint8_t *)a3 = v9 & v5->f0x10d_8;
        }
        if (v8) {
            v12 = ((char *)((void *)this)) + 24;
        } else {
            v12 = ((char *)((void *)v3)) + 264;
        }
        v13 = *(uint32_u *)v12;
        if (v11) {
            v14 = ((char *)((void *)v5)) + 264;
        } else {
            v14 = ((char *)((void *)this)) + 24;
        }
        v7 = v13 == *(uint32_u *)v14;
    }
    return v7;
}

void sub_140242950(struct s_140242950_0 *a1)
{
    a1->f0x47c_32 = a1->f0x460_32;
    a1->f0x494_8 = a1->f0x494_8 & 0xdf;
    a1->f0x468_32 = 0;
    return;
}

struct class_1465a3000 *class_1465a3000::ctor_2()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1465a3000_vtbl *)((void *)&g_1465a3000));
    this->f0x20_64 = 1;
    this->f0x28_8 = 0;
    return this;
}

void sub_1402429c0(struct s_1402429c0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v6;
    uint32_t local_24;

    if ((~a1->f0x68_32 & 0x3fffff) != 0) {
        v1 = ((char *)((void *)a1)) + 100;
        sub_144f16940(v1, &local_24);
        if ((~local_24 & 0xfffffff) == 0) {
            v2 = a1->f0x70_64;
            v3 = sub_140341f90(a1->f0x78_32, 0);
            v4 = a1->f0x68_32;
            if (v2 != 0) {
                v5 = *(uint32_u *)&g_148002ba4;
            } else {
                v5 = *(uint32_u *)&g_14a9ec9f4;
            }
            sub_1451d0a60(&local_24, v4, v5);
            sub_144fefc40(v1, local_24, (uint32_t)v3);
        }
    }
    sub_144f16940(((char *)((void *)a1)) + 100, &local_24);
    if (__builtin_expect(!!((~local_24 & 0xfffffff) == 0), 0)) {
        sub_14023cbb0(a1, 10);
        v6 = 0;
    } else {
        v6 = 1;
    }
    a1->f0x444_32 = v6;
    return;
}

void sub_140242a80(struct s_140242a80_0 *a1)
{
    float v1;

    a1->f0x14_8 = 1;
    v1 = a1->f0x8_f32;
    a1->f0xc_f32 = a1->f0x4_f32 - v1;
    a1->f0x10_f32 = v1 + a1->f0x0_f32;
    return;
}

float sub_140242ab0(struct s_140242ab0_0 *a1)
{
    struct s_140242ab0_32 *v1;
    uint32_t v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return 1.0f;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140242ab0_32 *)local_30;
    if (v1 == NULL) {
        return 1.0f;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0x3f800000;
    } else {
        v2 = as_u32(v1->f0x474_f32 * v1->f0x470_f32);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return as_f32(v2);
}

int32_t sub_140242b50(struct s_140242b50_0 *a1, struct s_140242b50_1 *a2)
{
    uint64_t rbx;
    struct s_140242b50_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_140242b50_34 *v4;
    uint64_t local_20;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_20, a1->f0x10_32, 1, 0);
    v1 = (struct s_140242b50_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140607730(((void *)(v1->f0x8_64))) == 0) {
        return 0;
    }
    v2 = v1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    if (v4->f0x0_64 != 0) {
                        return (rbx & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v1->f0x8_64 + 64)))) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 66))(v1, 0)   == 0) {
            return 0;
        }
    }
    v7 = v1->f0x6c_32;
    if (__builtin_expect(!!((((v7 & 0x10040000) == 0x10000000) & ((v7 & 0x680) != 1024)) == 0), 0)) {
        a2->f0x33_8 = 1;
    }
    return 0;
}

int32_t sub_140242c60(struct s_140242c60_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (void *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)(v1)) + 3620;
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 73) & 0x18) != 0), 0)) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)&local_20 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v1)) + 1173) & 2) >> 1);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    return v3;
}

uint64_t sub_140242ce0(struct s_140242ce0_0 *a1, struct class_1466869e0 *a2, struct class_146705830 *a3)
{
    uint32_t v1, v5, v7, v8, v9, v13, v18, v20, v21, v22, v25, v28, v34;
    uint64_t v2, v10, v16, v23, v31, v32, v33;
    void *v3, *v6, *v19;
    struct s_140242ce0_32 *v4, *v15, *v17, *v30;
    struct s_140242ce0_33 *v11;
    struct s_140242ce0_34 *v12;
    bool v14, v29;
    struct s_140242ce0_35 *v24;
    struct s_140242ce0_36 *v26;
    struct s_140522a80_2 *v27;
    uint128_t v35;
    uint8_t local_48[8];

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
            v2 = (uint64_t)((v1 & 2) >> 1) * 3 + 2;
        } else {
            v3 = ((char *)((void *)a1)) + 40;
            if (__builtin_expect(!!((uint8_t)sub_140243190(((struct class_14670d520 *)(v3))) != 0), 1)) {
                return 2;
            }
            if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(v3))) == 0) {
                return 2;
            }
            v4 = (struct s_140242ce0_32 *)a1->f0x8_64;
            v5 = v4->f0x28_32;
            v7 = v5 << 4;
            v6 = (void *)v4->f0x30_64;
            if (v7 != 0) {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            } else {
                v8 = 0;
            }
            v10 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
            if (v10 != (uint64_t)(v5 & 0xfffffff) * 400) {
                v11 = ((struct s_140242ce0_33 *)(((char *)(v6)) + (v10 + 16)));
                for (;;) {
                    if ((uint8_t)sub_143156b40(((struct class_14670d520 *)(v3)), v11->f0x0_32) == 0) {
                        return 5;
                    }
                    sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), local_48, v11->f0x10_32, 1, 0);
                    v12 = ((struct class_1466857a0 *)(*(ptr_u *)local_48));
                    if (__builtin_expect(!!(v12 == NULL), 1)) {
                        return 5;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12)   == 0) {
                        return 5;
                    }
                    if ((uint32_t)sub_14023f610(v12, ((struct s_140069d60_32 *)(a3)), a2) == 2) {
                        return 2;
                    }
                    if (v8 != v7) {
                        v13 = v8 + 1;
                        for (;;) {
                            v14 = v13 == v7;
                            if (v13 >= v7) {
                                if (v14) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b25;
                            v13 = v13 + 1;
                        }
                        v13 = v7;
                    } else {
                        v13 = v7;
                    }
                L_b25:
                    v15 = (struct s_140242ce0_32 *)a1->f0x8_64;
                    v16 = (uint64_t)(v13 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v13 & 0xf) * 24;
                    v11 = (struct s_140242ce0_33 *)(v16 + 16);
                    if (v16 == (uint64_t)(v15->f0x28_32 & 0xfffffff) * 400 + v15->f0x30_64) break;
                    v8 = v13;
                }
            }
            v2 = sub_140243c10(a1, a2, a3, 0);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            v17 = (struct s_140242ce0_32 *)a1->f0x8_64;
            v18 = v17->f0x28_32;
            v20 = v18 << 4;
            v19 = (void *)v17->f0x30_64;
            if (v20 != 0) {
                v21 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
                    v22 = v21 + 1;
                    if (v20 == v22) {
                        v21 = v20;
                        break;
                    }
                    v21 = v22;
                }
            } else {
                v21 = 0;
            }
            v23 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
            if (v23 != (uint64_t)(v18 & 0xfffffff) * 400) {
                v24 = ((struct s_140242ce0_33 *)(((char *)(v19)) + (v23 + 16)));
                for (;;) {
                    v25 = v24->f0x0_32;
                    sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), local_48, v24->f0x10_32, 1, 0);
                    v26 = ((struct s_14003d350_40 *)(*(ptr_u *)local_48));
                    v27 = (struct s_140522a80_2 *)sub_144dd0bd0(v26->f0x110_32);
                    if (__builtin_expect(!!(v27 == NULL), 0)) {
                        sub_14487bd20(((struct s_141c80180_16 *)(v26)), a1);
                    } else {
                        sub_140522a80(((struct class_14670d520 *)(v3)), v25, v27, 0, 0);
                    }
                    if (v21 != v20) {
                        v28 = v21 + 1;
                        for (;;) {
                            v29 = v28 == v20;
                            if (__builtin_expect(!!(v28 >= v20), 0)) {
                                if (v29) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) goto L_b43;
                            v28 = v28 + 1;
                        }
                        v28 = v20;
                    } else {
                        v28 = v20;
                    }
                L_b43:
                    v30 = (struct s_140242ce0_32 *)a1->f0x8_64;
                    v31 = (uint64_t)(v28 >> 4) * 400 + (uint64_t)v19 + (uint64_t)(v28 & 0xf) * 24;
                    v24 = (struct s_140242ce0_35 *)(v31 + 16);
                    if (v31 == (uint64_t)(v30->f0x28_32 & 0xfffffff) * 400 + v30->f0x30_64) break;
                    v21 = v28;
                }
            }
            v32 = sub_140241990(((struct s_14023cbc0_0 *)(a1->f0x18_64)), 0, 0);
            sub_140685f00(((struct class_14670d520 *)(v3)), (uint32_t)v32, 0);
            *(uint8_t *)local_48 = 0;
            v33 = sub_1402491c0(((struct class_14670d520 *)(v3)), local_48);
            v34 = a1->f0x20_32;
            a1->f0x20_32 = ((-(uint32_t)*(uint8_t *)local_48 ^ v34) & 0x200) ^ ((v34 & 0xfffffeff) | ((uint32_t)(uint8_t)v33 << 8));
            ((void (*)(FD_ANYARGS))sub_140249050)(v3, (uint8_t)v34,   &v35);
            a1->f0x68_32 = v35;
            sub_1405222d0(((struct class_14670d520 *)(v3)));
            a1->f0x20_8 = a1->f0x20_8 | 4;
            v2 = 2;
        }
    } else {
        v2 = (uint32_t)((uint8_t)sub_1451036c0(((struct class_14670d520 *)(((char *)((void *)a1)) + 40))) ^ 1) << 1;
    }
    return v2;
}

int32_t sub_1402430f0(struct s_1402430f0_0 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1402430f0_32 *v6;

    if ((a1->f0xe6c_32 & 0xfffffffe) == 4) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x85_8 & 1) == 0) {
            return rsi;
        }
    }
    v1 = a1->f0x43c_32;
    if (v1 != 5) {
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v1 > 5);
        return rsi;
    }
    if ((a1->f0x4b_8 & 4) != 0) {
        rsi = 0;
        return rsi;
    }
    if ((a1->f0x4c_8 & 0x20) != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x84_8 & 0x20) == 0) {
            return rsi;
        }
    }
    v2 = a1->f0x93c_32;
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return rsi;
    }
    v3 = (void *)a1->f0x940_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_1402430f0_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if ((v6->f0x6b_8 & 0x10) != 0) {
            if ((uint8_t)sub_145356660(((struct s_145356660_0 *)(v6))) == 0) {
                rsi = 0;
                return rsi;
            }
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return rsi;
}

int32_t sub_140243190(struct s_140243190_0 *a1)
{
    struct s_140243190_32 *v1;
    uint64_t local_10;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_10, a1->f0x8_32, 1);
        v1 = (struct s_140243190_32 *)local_10;
        if (v1 != NULL) {
            return sub_14524c030(v1->f0x48_32);
        }
    }
    return 0;
}

void sub_1402431d0(struct s_1402431d0_0 *a1)
{
    struct s_1402431d0_32 *v1;
    uint32_t v2, v3;
    struct s_1402431d0_33 *v4;
    uint32_t local_24;
    uint64_t local_20;

    a1->f0xad8_32 = (uint32_t)sub_145228e90(a1->f0x497_8);
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        sub_14024b020(a1, 8, 0);
        sub_14023da70(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_24);
        sub_14024cdd0(a1, 10, local_24);
        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, a1->f0x9a8_32, 1, 0, 0, 0);
        v1 = (struct s_1402431d0_32 *)local_20;
        if (v1 != NULL) {
            v2 = (uint32_t)sub_14023e440(((struct class_1463cdad0 *)(v1)));
            if ((int32_t)v2 < 0) {
                v3 = 0;
            } else {
                v4 = (struct s_1402431d0_33 *)v1->f0x8_64;
                if (v2 >= v4->f0x10_16) {
                    v3 = 0;
                } else {
                    v3 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v2 << 2));
                }
            }
            sub_14024cdd0(a1, 12, v3);
        }
    }
    sub_1402432d0(a1, 8);
    if ((a1->f0x48_8 & 0x40) != 0) {
        sub_140dc4770(a1, 1);
    }
    return;
}

void sub_1402432d0(struct s_1402432d0_0 *a1, uint32_t a2)
{
    struct s_140243450_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v27;
    void *v7, *v11, *v18, *v20, *v21;
    uint128_t v8, v12;
    uint64_t v17, v19, v23, v24, v25, v26;
    struct s_1402432d0_32 *v22;

    v1 = (struct s_140243450_0 *)a1->f0xe38_64;
    if (v1 != NULL) {
        sub_140243450(v1, a2);
    }
    if (__builtin_expect(!!(a1->f0xe14_32 == 0), 1)) {
        return;
    }
    v2 = a1->f0xe10_32;
    if (v2 == 0) {
        return;
    }
    v3 = a2 * 0x85ebca6b;
    v4 = v2 - 1;
    v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0xe18_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + (v15 << 4) + 16) == a2) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = (v15 & 0xf) << 4;
                    v18 = ((char *)(v7)) + (uint64_t)(v16 >> 4) * 272;
                    v19 = v17 + (uint64_t)v18;
                    v20 = (void *)(v19 + 16);
                    v21 = (void *)(v19 + 24);
                    v22 = ((struct s_1402432d0_32 *)(*(ptr_u *)v21));
                    if (v22 == NULL) {
                        v23 = v2;
                    } else {
                        v24 = v22->f0x50_64;
                        if (v24 != 0) {
                            ((fn_t)v24)(((uint64_t)v22 + 15) & 0xfffffffffffffff0, v18, v4, v17); return;
                        }
                        v25 = v22->f0x60_64;
                        if (v25 != 0) {
                            ((fn_t)v25)(((uint64_t)v22 + 15) & 0xfffffffffffffff0, v18, v4, v17);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
                        v23 = a1->f0xe10_32;
                    }
                    *(uint64_u *)v21 = 0;
                    v26 = sub_145ed4950(v23, ((void *)(a1->f0xe18_64)), *(uint32_u *)v20);
                    if ((uint32_t)v26 == -1) {
                        return;
                    }
                    sub_142aef9f0(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 3600)), (uint32_t)v26); return;
                }
                v27 = (v14 - 1) & v14;
                if (v27 == 0) break;
                v14 = v27;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_140243450(struct s_140243450_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a2 - 2;
    if (v1 > 9) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x190_64;
        if (v2 != 0) {
            v3 = ((char *)((void *)a1)) + 320;
            ((fn_t)v2)(v3, a1); return;
        }
        break;
    case 1: case 5: case 7: case 8:
        break;
    case 2:
        a1->f0x284_8 = a1->f0x284_8 | 0x20;
        break;
    case 3: case 4: case 6:
        a1->f0x284_8 = a1->f0x284_8 & 0xdf;
        v2 = a1->f0x260_64;
        if (v2 != 0) {
            v3 = ((char *)((void *)a1)) + 528;
            ((fn_t)v2)(v3, a1); return;
        }
        break;
    case 9:
        v2 = a1->f0x1f8_64;
        if (v2 != 0) {
            v3 = (void *)(((uint64_t)a1 + 439) & 0xfffffffffffffff0);
            ((fn_t)v2)(v3, a1); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_1402434d0(struct class_146705a30 *a1)
{
    uint32_t v1, v8, v9, v10, v11, v14, v16, v17;
    struct s_1402434d0_32 *v2;
    void *v3;
    uint64_t v4;
    struct s_1402434d0_33 *v5;
    struct s_142966f00_0 *v6;
    struct s_1402434d0_34 *v7;
    struct s_1402434d0_35 *v12;
    struct s_1402434d0_36 *v13;
    struct s_1402434d0_37 *v15;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((int8_t)a1->f0x152_8 < 0) {
        v1 = 3;
    } else {
        v2 = (struct s_1402434d0_32 *)a1->f0x8_64;
        if ((v2->f0x82_8 & 4) == 0 || (v2->f0x98_32 & 0x100001) == 0) {
            v1 = 3;
        } else {
            v3 = ((char *)((void *)a1)) + 80;
            sub_145227d00(((struct s_1403805c0_0 *)(v3)), local_78);
            v4 = sub_145101f10(((struct class_1466851e0 *)(*(uint64_u *)local_78)), ((struct s_140069d60_32 *)(a1)), 0);
            if ((uint32_t)v4 != 3) {
                return v4;
            }
            v5 = (struct s_1402434d0_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(v3)));
            if (v5 == NULL) {
                v1 = 3;
            } else {
                v6 = (struct s_142966f00_0 *)sub_144f20ff0(v5->f0x9c_32);
                if (v6 == NULL) {
                    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000;
                    *(ptr_u *)local_78 = a1;
                    *(ptr_u *)local_48 = local_78;
                    *(uint32_u *)&local_78[8] = v9 | v8;
                    *(ptr_u *)&local_48[8] = (void *)sub_144c53b10;
                    *(ptr_u *)&local_48[16] = (void *)sub_1423b0af0;
                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                    sub_140242550(local_48);
                    v10 = a1->f0x150_32;
                    v1 = 1;
                } else {
                    sub_142966f00(v6);
                    v11 = a1->f0x150_32 | 0x800000;
                    a1->f0x150_32 = v11;
                    v10 = v11;
                    v1 = 3;
                }
                if (!((v10 >> 19) & 1)) {
                    a1->f0x150_32 = v10 | 0x80000;
                    sub_145227d00(((struct s_1403805c0_0 *)(v3)), local_78);
                    sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_78)), a1);
                }
            }
        }
    }
    if ((int8_t)a1->f0x152_8 > -1) {
        return (uint64_t)v1;
    }
    v12 = (struct s_1402434d0_35 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v12 == NULL) {
        return (uint64_t)v1;
    }
    v13 = (struct s_1402434d0_36 *)sub_144f20ff0(v12->f0x9c_32);
    if (v13 != NULL) {
        v14 = v13->f0x1dc_32;
        if (v14 != -1) {
            if (*(uint32_u *)&g_14abbef40 - v14 < 5001) {
                return (uint64_t)v1;
            }
        }
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000;
        *(ptr_u *)local_68 = local_78;
        *(uint32_u *)local_78 = v17 | v16;
        *(ptr_u *)&local_68[8] = (void *)sub_144c53b90;
        *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_140242550(local_68);
        return 1;
    }
    return (uint64_t)v1;
}

int8_t sub_1402436f0(struct class_146705830 *a1, struct s_1402436f0_1 *a2)
{
    uint128_t v1, v2;
    float v3;
    bool v4;

    if (__builtin_expect(!!((a2->f0x21_8 & 4) != 0), 0)) {
        sub_1402406b0(a2, 0.0);
    }
    v1 = sub_140243a30(a1, a2);
    ((void (*)(FD_ANYARGS))sub_140243790)(a2,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = !(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3));
    if (v4) {
        sub_140245280(a2, v1);
    }
    return v4;
}

void sub_140243790(void *a1)
{
    sub_1402437a0(((struct s_140014c20_0 *)(((char *)(a1)) + 40))); return;
}

float sub_1402437a0(struct s_1402437a0_0 *a1)
{
    struct s_1402437a0_32 *v1;
    uint32_t v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return 0.0f;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_1402437a0_32 *)local_30;
    if (v1 == NULL) {
        return 0.0f;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x460_32;
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return as_f32(v2);
}

void sub_140243830(struct s_140243830_0 *a1, void *a2)
{
    void *v1, *v6;
    uint32_t v2, v7, v8;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x148_64;
    v2 = a1->f0x144_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x140_32) {
        v5 = v2;
        v6 = v1;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (__builtin_expect(!!(v7 < 5), 0)) {
            v8 = v2;
            v6 = ((char *)((void *)a1)) + 336;
        } else {
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a1->f0x144_32;
            v1 = (void *)a1->f0x148_64;
        }
        if (v8 != 0) {
            memcpy(v6, v1, (uint64_t)v8 << 3);
            v1 = (void *)a1->f0x148_64;
        }
        if (((v1 == NULL) | ((uint64_t)a1 + 336 == (uint64_t)v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x148_64 = (uint64_t)v6;
        a1->f0x140_32 = v7;
        v5 = a1->f0x144_32;
    }
    a1->f0x144_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v6)) + (v5 << 3)) = a2;
    return;
}

void sub_140243930(struct s_140243930_0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v13, v15, v16;
    void *v4, *v6, *v12, *v14;

    if ((a1->f0x494_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_148002c28 + ((v1 % *(uint32_u *)&g_148002c30) << 2));
        if (v2 == -1) {
            v3 = 0x3fffff;
        } else {
            v4 = *(ptr_u *)&g_148002c18;
            v5 = v2;
            for (;;) {
                v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
                if (*(uint64_u *)v6 == v1) break;
                v7 = *(uint32_u *)(((char *)(v6)) + 12);
                if (v7 == -1) {
                    v3 = 0x3fffff;
                    goto L_b20;
                }
                v5 = v7;
            }
            v8 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v8 == -1) {
                v3 = 0x3fffff;
            } else {
                v3 = ((*(uint32_u *)&g_148002ba4 & 0x3f) << 22) | (v8 & 0x3fffff);
            }
        }
    L_b20:
        v9 = sub_1402452b0(v3);
    } else {
        v10 = a1->f0x5c_32;
        v11 = *(uint32_u *)(*(uint64_u *)&g_14a9eca78 + ((uint64_t)(v10 % *(uint32_u *)&g_14a9eca80) << 2));
        if (v11 == -1) {
            v3 = 0x3fffff;
        } else {
            v12 = *(ptr_u *)&g_14a9eca68;
            v13 = v11;
            for (;;) {
                v14 = ((char *)(v12)) + (uint64_t)v13 * 12;
                if (*(uint32_u *)v14 == v10) break;
                v15 = *(uint32_u *)(((char *)(v14)) + 8);
                if (v15 == -1) {
                    v3 = 0x3fffff;
                    goto L_b9;
                }
                v13 = v15;
            }
            v16 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v16 == -1) {
                v3 = 0x3fffff;
            } else {
                v3 = ((*(uint32_u *)&g_14a9ec9f4 & 0x3f) << 22) | (v16 & 0x3fffff);
            }
        }
    L_b9:
        v9 = sub_1404fff40(((struct class_146306520 *)(&g_14a9ec9e8)), v3);
    }
    if ((uint8_t)v9 != 0) {
        a1->f0x68_32 = v3;
    }
    return;
}

float sub_140243a30(struct class_146705830 *a1, struct s_140243a30_1 *a2)
{
    uint128_t v1, v2, v7, v9, v10, v11;
    float v3, v4, v6, v8, v12, v14, v15;
    struct s_140243a30_33 *v5;
    bool v13;
    uint32_t local_4c;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = a1->f0x40_f32;
    v4 = a2->f0x68_f32;
    v5 = ((struct s_140008a30_3 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    v6 = v5->f0x4_f32;
    v7 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v3))), f32_max_x86(as_f32((uint32_t)v7), v6), v5->f0x0_f32);
    if (__builtin_expect(!!(((a2->f0x20_32 & 0x200) | (*(uint32_u *)(a2->f0x8_64 + 32) & 2)) == 0), 0)) {
        v9 = insert128(v7, as_u32(f32_min_x86(v8, v4)), 0, 32);
    } else {
        v9 = fmodf(v8, v4);
    }
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), (uint128_t)as_u32(v4 - as_f32((uint32_t)v9)), v9);
    local_4c = v10;
    ((void (*)(FD_ANYARGS))sub_140243b70)(a2,   &v11);
    sub_1452e8fa0(&local_4c, (double)as_f32((uint32_t)v11));
    v12 = as_f32(local_4c);
    v13 = f32_unordered(v12, as_f32((uint32_t)v10));
    if (f32_lessgreater(v12, as_f32((uint32_t)v10)) || v13) {
        v14 = as_f32((uint32_t)v10);
    } else {
        v15 = as_f32((uint32_t)nextafterf(v10, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 4)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))));
        v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(a2->f0x68_f32, v15)));
    }
    return f32_max_x86(0.0f, v14);
}

void sub_140243b70(void *a1)
{
    sub_140243b80(((struct s_140014c20_0 *)(((char *)(a1)) + 40))); return;
}

float sub_140243b80(struct s_140243b80_0 *a1)
{
    struct s_140243b80_32 *v1;
    uint128_t v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return as_f32((uint32_t)0);
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140243b80_32 *)local_30;
    if (v1 == NULL) {
        return as_f32((uint32_t)0);
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1450fe0a0(((struct s_14023cbc0_0 *)(v1)));
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return as_f32((uint32_t)v2);
}

uint64_t sub_140243c10(struct s_140243c10_0 *a1, struct class_1466869e0 *a2, struct class_146705830 *a3, uint64_t a4)
{
    uint8_t v1;
    void *v2, *v45;
    struct s_140243c10_33 *v3;
    struct s_140243c10_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_14315bc60_1 *v19;
    uint32_t v20, v41, v47;
    uint64_t v21, v23, v42, v46;
    v256_t v22;
    struct s_140243c10_35 *v24, *v40;
    struct s_145228e40_1 *v25;
    bool v43, v44;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[48];

    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x8_64 + 32) & 4) != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x20_32;
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        if (a3 == NULL) {
            sub_1450fce00(((struct s_14023cbc0_0 *)(a1->f0x18_64)), &local_108);
        } else {
            sub_145100c20(((struct class_1463cda20 *)(a3->f0x48_64)), &local_108);
        }
    } else {
        local_108 = a4;
    }
    v2 = ((char *)((void *)a1)) + 56;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 24) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), local_b8);
        v3 = ((struct s_140240890_32 *)(*(ptr_u *)local_b8));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_140243c10_34 *)v3->f0x220_64;
            if (__builtin_expect(!!(((v4 != NULL) & ((v1 & 4) == 0)) != 1), 0)) {
                if (v4 == NULL) {
                    sub_1403839b0(v3, local_b8, local_108, 0);
                    v5 = *(uint128_t *)local_b8;
                    v6 = *(uint32_u *)&local_b8[12];
                    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                    v8 = *(uint128_t *)&local_b8[16];
                    v9 = *(uint128_t *)&local_b8[32];
                    v10 = v_fadd32x4(v5, v5);
                    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
                    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
                    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v7));
                    v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v11, v10));
                    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v9);
                    *(uint128_t *)&local_f8[16] = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
                    *(uint128_t *)&local_f8[32] = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
                    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v8);
                    v19 = NULL;
                    v20 = 0xffffffff;
                    goto L_b14;
                }
            } else if ((v3->f0x6e_8 & 4) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4)   != 0) {
                    return 5;
                }
                v21 = (uint64_t)((uint32_t)sub_14023f610(v4, ((struct s_140069d60_32 *)(a3)), a2) != 2) * 3 + 2;
                return v21;
            }
            v22 = *(v256_u *)(((char *)((void *)v3)) + 400);
            *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)((void *)v3)) + 432);
            *(v256_u *)local_f8 = v22;
            v19 = (struct s_14315bc60_1 *)sub_144dd0bd0(v4->f0x110_32);
            v23 = sub_14487bdf0(((struct s_14023e560_33 *)(v3->f0x8_64)), v4);
            v20 = v23;
            goto L_b14;
        }
    }
    v24 = (struct s_140243c10_35 *)a1->f0x18_64;
    if ((v1 & 4) == 0) {
        if ((v24->f0x4a_8 & 8) != 0) {
            return 2;
        }
    }
    v25 = (struct s_145228e40_1 *)local_108;
    sub_14314d090(((struct s_140dc4160_33 *)(v24->f0x9c8_64)), local_b8, v25);
    v26 = *(uint128_t *)local_b8;
    v27 = *(uint32_u *)&local_b8[12];
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = *(uint128_t *)&local_b8[16];
    v30 = *(uint128_t *)&local_b8[32];
    v31 = v_fadd32x4(v26, v26);
    v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v28));
    v37 = v_fmuladd32x4(v_fneg32x4(v28), v35, v_fmul32x4(v32, v31));
    v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3), v30);
    *(uint128_t *)&local_f8[16] = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3), v30);
    *(uint128_t *)&local_f8[32] = v_fmul32x4(v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v30);
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v29);
    v40 = (struct s_140243c10_35 *)a1->f0x18_64;
    v41 = v40->f0xa60_32;
    v19 = (struct s_14315bc60_1 *)sub_145228e40(v41, v25);
    v42 = sub_145380ad0(v41, v40->f0xa64_32, v25);
    v20 = v42;
L_b14:
    v43 = v19 != NULL;
    v44 = v19 == NULL;
    local_fc = 0xffffffff;
    v45 = ((char *)((void *)a1)) + 40;
    v46 = ((uint64_t)(sub_141792f50(((struct class_14670d520 *)(v45)), &local_fc)));
    if (((v46 == 0) | v43) == 0) {
        sub_140e2d6a0(((struct class_14670d520 *)(v45)));
    } else {
        v47 = -(int32_t)v44 | v20;
        if ((uint64_t)v19 != v46 || v47 != local_fc) {
            sub_14315bc60(((struct class_14670d520 *)(v45)), v19, v47);
        }
    }
    sub_1406dd980(((struct class_14670d520 *)(v45)), ((struct s_140006c10_32 *)(local_b8)));
    v48 = *(uint128_t *)local_b8;
    v49 = *(uint32_u *)&local_b8[12];
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = *(uint128_t *)&local_b8[16];
    v52 = *(uint128_t *)&local_b8[32];
    v53 = v_fadd32x4(v48, v48);
    v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
    v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
    v58 = *(uint128_t *)&local_f8[32];
    v59 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v50));
    v60 = v_fmuladd32x4(v_fneg32x4(v50), v57, v_fmul32x4(v54, v53));
    v61 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v62 = *(uint128_t *)&local_f8[48];
    v63 = *(uint128_t *)&local_f8[16];
    v64 = v_fmul32x4(v_shuffle32x4(v60, v_shuffle32x4(v61, v59, 0, 5, 2, 3), 4, 5, 2, 3), v52);
    v65 = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3), v52);
    v66 = v_fmul32x4(v_shuffle32x4(v61, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3), v52);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v51);
    v69 = *(uint128_t *)local_f8;
    if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v69, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64)) & v_fcmp_ole32x4(v63, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65)) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v64), v69) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v65), v63)) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v68), v62) & (v_fcmp_ole32x4(v58, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66)) & v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v66), v58) & v_fcmp_ole32x4(v62, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68)))), 31)) & 7) != 0) {
        sub_140e2c600(((struct class_14670d520 *)(v45)), ((struct s_140118050_0 *)(local_f8)));
    }
    return 0;
}

void sub_140244170(struct class_1462fe9e8 *a1)
{
    struct s_140244170_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v11, v13, v16, v18, v19, v21;
    struct s_140244170_33 *v3;
    uint8_t v4, v5, v12;
    uint64_t v8;
    bool v14, v17;
    struct s_140244170_34 *v15;
    struct s_140244170_35 *v20;
    uint8_t local_62;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140244170_32 *)(uint64_t)a1->vt;
    if (v1 != NULL) {
        v2 = a1->f0x30_8;
        v4 = a1->f0x32_8;
        v3 = (struct s_140244170_33 *)a1->f0x28_64;
        v5 = a1->f0x31_8;
        v6 = a1->f0x8_32;
        v7 = a1->f0xc_32;
        v8 = a1->f0x14_32;
        v9 = a1->f0x10_32;
        *(uint32_u *)local_4c = v2;
        local_62 = v4;
        local_61 = v5;
        local_5c = v6;
        local_60 = v7;
        local_58 = (uint64_t)v3;
        v10 = -(v2 & 1) | 1;
        for (;;) {
            for (;;) {
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v11 = v9 + v10;
                    a1->f0x10_32 = v11;
                    v12 = (uint8_t)sub_1450fdf70(v3->f0x68_64);
                    v9 = v11;
                } else {
                    if ((uint8_t)sub_1407deb20(((struct s_140244170_0 *)(a1)), (uint32_t)v8) == 0) goto break_b25;
                    v13 = v9 + v10;
                    a1->f0x10_32 = v13;
                    if ((int32_t)v8 < 0 || v1->f0x93c_32 <= (uint32_t)v8) {
                        v9 = v13;
                        v3 = NULL;
                        v12 = local_62;
                    } else {
                        v9 = v13;
                        v3 = ((struct s_140244170_33 *)(*(ptr_u *)(v1->f0x940_64 + ((uint64_t)(uint32_t)v8 << 3))));
                        v12 = local_62;
                    }
                }
                if (__builtin_expect(!!((int32_t)v9 >= 0 && (int32_t)v9 < (int32_t)v3->f0x2c_32), 1)) {
                    v14 = (v12 & 1) != 0;
                    if (!v14) {
                        if ((uint8_t)sub_1450fdf70(v3->f0x68_64) != 0) goto L_b20;
                    }
                    if (__builtin_expect(!!((local_61 & 1) == 0 || (v3->f0x68_8 & 1) != 0), 1)) {
                        if (local_5c != 0) {
                            if (local_5c != v3->f0x20_32) goto L_b20;
                        }
                        v15 = ((struct s_140244170_34 *)(*(ptr_u *)(v3->f0x30_64 + ((uint64_t)v9 << 3))));
                        if (v15 == NULL) {
                            v3 = (struct s_140244170_33 *)local_58;
                            continue;
                        }
                        if (local_60 != 0) {
                            sub_140019da0(v15->f0xb0_32, &local_48);
                            v16 = local_48;
                            if ((((local_60 != v16) | v12) & 1) == 0) {
                                v17 = v15->f0x1c1_8 == 0;
                            } else {
                                v17 = local_60 == v16;
                            }
                        } else {
                            if (v14) goto L_1402442b5;
                            v17 = v15->f0x1c1_8 == 0;
                        }
                        v3 = (struct s_140244170_33 *)local_58;
                        if (v17) goto L_1402442b5;
                        continue;
                    }
                }
            L_b20:
                v3 = (struct s_140244170_33 *)local_58;
                if (v3 != NULL) goto break_b25;
                if ((*(uint8_t *)local_4c & 1) == 0) {
                    v18 = (uint32_t)v8 + 1;
                    a1->f0x14_32 = v18;
                    a1->f0x10_32 = 0xffffffff;
                    v8 = v18;
                    v9 = 0xffffffff;
                    break;
                }
                v19 = v8 - 1;
                a1->f0x14_32 = v19;
                if (__builtin_expect(!!((int32_t)v8 < 1 || v1->f0x93c_32 <= v19), 0)) {
                    v8 = v19;
                    break;
                }
                v20 = ((struct s_140068c00_35 *)(*(ptr_u *)(v1->f0x940_64 + ((uint64_t)v19 << 3))));
                if (v20 == NULL) {
                    v8 = v19;
                    break;
                }
                v21 = v20->f0x2c_32;
                a1->f0x10_32 = v21;
                v8 = v19;
                v9 = v21;
                break;
            }
        }
    }
break_b25:
    a1->f0x33_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return;
L_1402442b5:
    a1->f0x20_64 = (uint64_t)v15;
    sub_140019da0(v15->f0xb0_32, &local_44);
    a1->f0x18_32 = local_44;
    return;
}

__regs_t sub_1402443d0(struct s_1402443d0_0 *a1)
{
    struct s_1402443d0_33 *v1, *v39;
    int8_t v2;
    uint64_t v3, v4, v6, v10, v11, v12, v13, v19, v20, v25, v26, v28, v29, v32, v37, v38, v48, v49, v51;
    uint32_t v5, v7, v8, v9, v16, v17, v23, v27, v30, v34, v36, v43, v44, v52;
    struct s_1402443d0_36 *v14;
    void *v15, *v21, *v33, *v42, *v45;
    bool v18, v24, v35;
    struct s_141ffcfd0_0 *v22;
    struct s_1402443d0_37 *v31;
    struct s_1402443d0_38 *v40;
    uint8_t v41, v50;
    uint128_t v46;
    struct s_1402443d0_41 *v47;
    uint8_t local_1f8[76];
    uint8_t local_1ac[36];
    uint64_t local_188;
    uint8_t local_150[40];
    uint8_t local_128[248];

    v1 = (struct s_1402443d0_33 *)a1->f0x90_64;
    if (v1 != NULL) {
        if (v1->f0x14_32 != 0 && v1->f0x24_32 != 0 && a1->f0x9ac_32 == 0) {
            sub_14312ce10(a1, local_150);
        }
    }
    v2 = a1->f0x494_8;
    if ((v2 & 0x40) != 0) {
        v3 = 4;
        return __tailcall(sub_14023cbb0(((struct class_1463cd830 *)(a1)), v3));
    }
    if ((a1->f0x4b_8 & 4) != 0) {
        v3 = 4;
        return __tailcall(sub_14023cbb0(((struct class_1463cd830 *)(a1)), v3));
    }
    v4 = a1->f0x80_64;
    if (((v2 > -1) & (((uint8_t)v4 & 4) == 0)) == 0) {
        if (__builtin_expect(!!((v4 >> 39) & 1), 1)) {
            if ((uint8_t)sub_1402430f0(a1) == 0) goto L_b20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        *(uint64_u *)&local_1ac[12] = 0x7ffffffffff;
        v5 = a1->f0x4d0_32;
        v7 = v5 << 4;
        v6 = a1->f0x4e0_64;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v8 & 0xf) + ((uint64_t)(v8 >> 4) * 272 + v6)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = v5 & 0xfffffff;
        *(uint64_u *)&local_1ac[20] = v6;
        *(uint32_u *)&local_1ac[28] = v7;
        *(uint32_u *)&local_1ac[32] = v8;
        v11 = v8 >> 4;
        v12 = v11 * 272;
        v13 = v12 + (uint8_t)(v8 << 4);
        if (v13 != v10 * 272) {
            v14 = (struct s_1402443d0_36 *)(v13 + 16 + v6);
            for (;;) {
                v15 = (void *)v14->f0x8_64;
                v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15, v12, v14, v13);
                if ((*(uint32_u *)(local_1f8 + ((uint64_t)(v16 >> 5) << 2) + 88) >> (v16 & 0x1f)) & 1) break;
                if (v8 == v7) {
                    v17 = v7;
                    goto continue_b38;
                }
                v17 = v8 + 1;
                for (;;) {
                    v18 = v17 == v7;
                    if (v17 >= v7) {
                        if (v18) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v17 & 0xf) + ((uint64_t)(v17 >> 4) * 272 + v6)))) goto continue_b38;
                    v17 = v17 + 1;
                }
                v17 = v7;
            continue_b38:
                *(uint32_u *)&local_1ac[32] = v17;
                v11 = v17 >> 4;
                v12 = a1->f0x4e0_64;
                v13 = (v17 & 0xf) << 4;
                v19 = v13 + (v11 * 272 + v6);
                v10 = a1->f0x4d0_32 & 0xfffffff;
                if (v19 == v10 * 272 + v12) goto L_b41;
                v14 = (struct s_1402443d0_36 *)(v19 + 16);
                v8 = v17;
            }
            v10 = a1->f0x4d0_32 & 0xfffffff;
            v11 = v8 >> 4;
            v17 = v8;
            v12 = a1->f0x4e0_64;
        } else {
            v17 = v8;
            v12 = v6;
        }
    L_b41:
        v20 = v11 * 272 + v6 + ((v17 & 0xf) << 4);
        if (v20 != v10 * 272 + v12) {
            v21 = (void *)(v20 + 16);
            do {
                v22 = ((struct s_14023dde0_0 *)(*(ptr_u *)(((char *)(v21)) + 8)));
                if (v22 == NULL) break;
                sub_141ffcfd0(v22);
                if (v17 == v7) {
                    v23 = v7;
                } else {
                    v23 = v17 + 1;
                    for (;;) {
                        v24 = v23 == v7;
                        if (v23 >= v7) {
                            if (v24) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v23 & 0xf) + ((uint64_t)(v23 >> 4) * 272 + v6)))) goto L_b52;
                        v23 = v23 + 1;
                    }
                    v23 = v7;
                }
            L_b52:
                *(uint32_u *)&local_1ac[32] = v23;
                v25 = v23 >> 4;
                v26 = a1->f0x4e0_64;
                v27 = v23 & 0xf;
                v28 = a1->f0x4d0_32 & 0xfffffff;
                v29 = v25 * 272 + v6 + (v27 << 4);
                if (v29 == v28 * 272 + v26) {
                    v30 = v27;
                    goto continue_b66;
                }
                v31 = (struct s_1402443d0_37 *)(v29 + 16);
                v32 = v27;
                for (;;) {
                    v33 = (void *)v31->f0x8_64;
                    v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v33, 6))(v33, v26, v32, v25);
                    if ((*(uint32_u *)(local_1f8 + ((uint64_t)(v34 >> 5) << 2) + 88) >> (v34 & 0x1f)) & 1) break;
                    if (v23 == v7) {
                        v23 = v7;
                        goto continue_b63;
                    }
                    v23 = v23 + 1;
                    for (;;) {
                        v35 = v23 == v7;
                        if (v23 >= v7) {
                            if (v35) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v23 & 0xf) + ((uint64_t)(v23 >> 4) * 272 + v6)))) goto continue_b63;
                        v23 = v23 + 1;
                    }
                    v23 = v7;
                continue_b63:
                    *(uint32_u *)&local_1ac[32] = v23;
                    v25 = v23 >> 4;
                    v26 = a1->f0x4e0_64;
                    v36 = v23 & 0xf;
                    v28 = a1->f0x4d0_32 & 0xfffffff;
                    v37 = (v36 << 4) + (v25 * 272 + v6);
                    if (__builtin_expect(!!(v37 == v28 * 272 + v26), 0)) {
                        v30 = v36;
                        goto continue_b66;
                    }
                    v31 = (struct s_1402443d0_37 *)(v37 + 16);
                    v32 = v36;
                }
                v25 = v23 >> 4;
                v28 = a1->f0x4d0_32 & 0xfffffff;
                v30 = v23 & 0xf;
                v23 = v23;
                v26 = a1->f0x4e0_64;
            continue_b66:
                v38 = (v30 << 4) + (v25 * 272 + v6);
                v21 = (void *)(v38 + 16);
                v17 = v23;
            } while (v38 != v28 * 272 + v26);
        }
        sub_1431457a0(((struct s_140d76580_0 *)(local_150)), a1, 0, 1);
        sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_188);
        while (local_188 != 0) {
            sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_188);
            sub_141c86140(((struct class_146707380 *)(local_188)), ((struct class_1463cd830 *)(a1)));
            sub_140d76550(((struct s_140007210_32 *)(local_150)));
            sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_188);
        }
        v39 = (struct s_1402443d0_33 *)a1->f0x90_64;
        if (v39 != NULL && v39->f0x14_32 != 0 && v39->f0x24_32 != 0) {
            ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&local_188))->ctor_4(a1, ((uint64_t)(&local_188)), ((void *)(__noarg)));
            sub_142224820(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), ((struct class_1462fe9e8 *)(&local_188)), a1->f0x9a8_32);
            sub_14023da70(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), local_1ac);
            v40 = (struct s_1402443d0_38 *)a1->f0x98_64;
            if (v40 == NULL) {
                v41 = 0;
            } else {
                v42 = (void *)v40->f0x38_64;
                if (v42 == NULL) {
                    v41 = 0;
                } else {
                    v43 = *(uint32_u *)(VCALL(v42, 5)(v42)   + 104);
                    v41 = v43 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104);
                }
            }
            v44 = *(uint32_u *)local_1ac;
            if (((v44 == 0) | v41) == 0) {
                sub_14024ba00(a1, v44);
            } else if (*(uint32_u *)(a1->f0x8_64 + 260) != 0) {
                sub_14023cbb0(((struct class_1463cd830 *)(a1)), 10);
            }
        }
        v45 = (void *)a1->f0xe70_64;
        if (v45 != NULL) {
            VCALL(v45, 2)(v45);
        }
        if (a1->f0x78_32 == 1) {
            sub_14024b020(a1, 23, 0);
        }
        ((void (*)(FD_ANYARGS))sub_1402432d0)(a1, 23,   &v46);
        if ((a1->f0x497_8 & 0x10) != 0) {
            ((void (*)(FD_ANYARGS))sub_1450f9470)(a1, a1->f0x460_32,   &v46);
        }
        sub_14023cbb0(((struct class_1463cd830 *)(a1)), ((uint64_t)((a1->f0x495_8 & 4) >> 2) << 1) + 6);
        v47 = (struct s_1402443d0_41 *)a1->f0x8_64;
        if (v47 != NULL && (v47->f0x158_8 & 0x11) != 0) {
            ((void (*)(FD_ANYARGS))sub_14222cf60)(a1->f0x5c_32,   &v46);
        }
        *(uint32_u *)&local_150[28] = 0;
        v48 = *(uint64_u *)&local_150[32];
        if (__builtin_expect(!!((uint64_t)local_128 != v48 && v48 != 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48,   &v46,   &v49);
        } else {
            v49 = (uint64_t)local_128;
        }
        return __regs(  v49,   v46);
    }
L_b20:
    if ((uint8_t)sub_1450fa790(a1) != 0) {
        v3 = 7;
        return __tailcall(sub_14023cbb0(((struct class_1463cd830 *)(a1)), v3));
    }
    if ((uint8_t)sub_14023d180(a1) == 0) {
        a1->f0x4d_8 = a1->f0x4d_8 & 0xfd;
    }
    v50 = (a1->f0x494_8 & 0x20) >> 5;
    v51 = sub_144f89f80(a1);
    v52 = a1->f0x460_32;
    ((void (*)(FD_ANYARGS))sub_1450fafd0)(a1, v52, v52, 0.0, (uint8_t)v51, v50, 0, 0, 1,   &v46,   &v49);
    return __regs(  v49,   v46);
}

void *sub_140244a50(struct s_140244a50_0 *a1)
{
    uint32_t v1, v5, v7, v8, v12, v16;
    uint64_t v2, v6, v9, v10, v15;
    void *v3, *v11, *v14, *v18;
    struct s_140244a50_32 *v4;
    uint8_t v13, v17;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!((~v1 & 0x3fffff) == 0), 0)) {
        v2 = 0;
    } else if (a1->f0x70_64 != 0) {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_148002b98)), v1);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = 0;
        } else {
            v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = v4->f0x0_32;
                if (v5 == 0) {
                    v6 = 0;
                    return (void *)(v6 == 0 ? v6 : v6 + 16);
                }
                v7 = a1->f0x5c_32;
                if (v7 == 0) {
                    v6 = 0;
                    return (void *)(v6 == 0 ? v6 : v6 + 16);
                }
                v8 = v5 - 1;
                v9 = v4->f0x8_64;
                v10 = v7 & v8;
                v11 = (void *)(v9 + v10 * 368);
                v12 = *(uint32_u *)v11;
                v13 = v12 != 0;
                if (((v12 == v7) | (v12 == 0)) == 0) {
                    v14 = (void *)(v9 + 368);
                    for (;;) {
                        v10 = ((uint32_t)((v10 * 368 + (uint64_t)v14 - v9) >> 4) * 0xe9bd37a7) & v8;
                        v15 = v10 * 368;
                        v11 = (void *)(v9 + v15);
                        v16 = *(uint32_u *)v11;
                        v17 = v16 != 0;
                        if ((v17 & (v16 != v7)) != 0) continue;
                        v13 = v17;
                        if (v13 != 0) {
                            return (void *)(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 + 16);
                        }
                        v6 = 0;
                        return (void *)(v6 == 0 ? v6 : v6 + 16);
                    }
                }
                if (v13 != 0) {
                    return (void *)(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 + 16);
                }
                v6 = 0;
                v2 = v6 == 0 ? v6 : v6 + 16;
            }
        }
    } else {
        v18 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a9ec9e8)), v1);
        if (v18 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v18;
        }
    }
    return (void *)v2;
}

void sub_140244b70(struct s_140244b70_0 *a1, uint128_t a2)
{
    struct s_140244b70_32 *v1;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140244b70_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140244c30(((struct s_140244c30_0 *)(v1)), a2);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140244c30(struct s_140244c30_0 *a1, float a2)
{
    if ((a1->f0x4a_8 & 0x10) != 0) {
        a1->f0x46c_32 = as_u32(a2);
    }
    return;
}

void sub_140244c40(struct s_140244c40_0 *a1)
{
    int32_t v1, v8, v11;
    void *v2, *v7, *v10, *v12;
    uint64_t v3, v6, v9, v14, v15;
    struct s_140244c40_32 *v4;
    int32_t v5;
    int64_t v13;
    uint64_t local_48;

    v1 = a1->f0xb08_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0xb00_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140244c40_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
            return;
        }
    }
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = v1;
    do {
        if (v4->f0x8_64 == 0) {
            v9 = v5;
            local_48 = (uint64_t)a1;
            if (__builtin_expect(!!(v5 != (uint32_t)v6), 1)) {
                v10 = v7;
            } else {
                v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v10 = (void *)sub_144d9c140(4, v6 << 2);
                if (v5 != 0) {
                    memcpy(v10, v7, v9 << 2);
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            *(uint32_u *)(((char *)(v10)) + (v9 << 2)) = v4->f0x10_32;
            v8 = a1->f0xb08_32;
            v5 = v5 + 1;
            v7 = v10;
        }
        v4 = (struct s_140244c40_32 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v11 = v3 + 1;
        if (v11 >= v8) continue;
        v13 = (int64_t)v11 + 1;
        v12 = (void *)a1->f0xb00_64;
        for (;;) {
            v4 = ((struct s_140244c40_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
            if (v4 != NULL) break;
            if (v13 < v8) {
                v13 = v13 + 1;
            } else {
                break;
            }
        }
        v3 = v13 - 1;
    } while (v4 != NULL);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v14 = (uint64_t)v5 << 2;
        v15 = 0;
        for (;;) {
            sub_143141940(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 2816)), *(uint32_u *)(((char *)(v7)) + v15));
            v15 = v15 + 4;
            if (v14 == v15) break;
        }
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

void sub_140244da0(struct s_140244da0_0 *a1)
{
    struct s_140244da0_32 *v1, *v4;
    uint128_t v2;
    uint64_t v3, v9, v10, v11, v12;
    uint32_t v5, v7;
    struct s_140244da0_33 *v6;
    void *v8;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    if (a1->f0x43c_32 != 4) {
        return;
    }
    if (a1->f0x78_32 != 1) {
        v1 = (struct s_140244da0_32 *)a1->f0x90_64;
        if (v1 != NULL) {
            if (v1->f0x14_32 != 0) {
                if (v1->f0x24_32 != 0) {
                    local_60 = (uint64_t)sub_1403b4de0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), a1, 0, &local_60, 8);
                    *(ptr_u *)&local_30[24] = (void *)sub_1403b4dc0;
                    v2 = *(uint128_u *)local_30;
                    *(uint64_u *)&local_58[24] = *(uint64_u *)&local_30[24];
                    v3 = *(uint64_u *)&local_30[16];
                    *(uint64_u *)&local_58[16] = v3;
                    *(uint128_u *)local_58 = v2;
                    v4 = (struct s_140244da0_32 *)a1->f0x90_64;
                    sub_140244ee0(0, v4->f0x24_32, v4->f0x28_64, ((struct s_1400c2400_33 *)(local_58)), 0);
                    return;
                }
            }
        }
        v5 = a1->f0x9a8_32;
        if (v5 != 0) {
            sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_58, v5, 1, 0, 0, 0);
            v6 = ((struct s_1402430f0_32 *)(*(ptr_u *)local_58));
            if (v6 == NULL) {
                return;
            }
            v6->f0x6b_8 = v6->f0x6b_8 | 0x10;
            return;
        }
    }
    v7 = a1->f0x93c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x940_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = v10 + 8;
            v12 = *(uint64_u *)(((char *)(v8)) + v10) + 104;
            *(uint64_u *)v12 = *(uint64_u *)v12 | 0x10000000;
            v10 = v11;
        } while (v9 != v10);
    }
    return;
}

void sub_140244ee0(void *a1, uint32_t a2, uint64_t a3, struct s_140244ee0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if ((a4->f0x10_64 | a4->f0x0_64) != 0) {
        if (a2 != 0) {
            v2 = (uint64_t)a2 << 6;
            do {
                ((fn_t)a4->f0x18_64)(a4, a1, a3, v1);
                a3 = a3 + 64;
                v2 = v2 - 64;
            } while (v2 != 0);
        }
    }
    return;
}

uint64_t sub_140244f40(struct s_140244f40_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5, v7;
    struct s_140244f40_32 *v3;
    uint32_t v4, v6, v8, v10, v11, v12, v14, v15, v17, v18, v21, v23, v24, v26;
    void *v9, *v13, *v19, *v22;
    uint128_t v16, v20;
    bool v25;
    uint8_t local_11;

    local_11 = a2;
    v1 = sub_1402450c0(((struct s_140005030_32 *)(a1)), ((fn_t)(sub_142bc2790)), &local_11);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if ((a1->f0x3_8 & 0x40) != 0) {
        v3 = ((struct s_1400f7770_33 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = *(uint32_u *)(((char *)((void *)a1)) - 4);
        v5 = v3->f0x38_64;
        v6 = v3->f0x30_32 - 1;
        v7 = v6 & v4;
        v8 = *(uint32_u *)(v5 + (v7 << 3));
        if (__builtin_expect(!!(((v8 == v4) | (v8 == 0)) == 0), 0)) {
            v9 = (void *)(v5 + 8);
            for (;;) {
                v7 = (uint32_t)(((uint64_t)v9 + (v7 << 3) - v5) >> 3) & v6;
                v10 = *(uint32_u *)(v5 + (v7 << 3));
                if (((v10 != 0) & (v10 != v4)) == 0) break;
            }
        }
        v11 = v3->f0x20_32;
        if (v11 == 0) {
            v12 = 0xffffffff;
            v13 = (void *)v3->f0x28_64;
        } else {
            v14 = *(uint32_u *)(v5 + (v7 << 3) + 4);
            v13 = (void *)v3->f0x28_64;
            v15 = v11 - 1;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & v15;
                v19 = ((char *)(v13)) + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    v22 = ((char *)(v19)) + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(((char *)(v22)) + (v24 << 4)) == v14) {
                            v12 = v24 | (v18 << 4);
                            v25 = v12 == -1;
                            v2 = sub_140244f40(((struct s_14010e990_2 *)(v25 ? 0 : (v25 ? 0 : ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v13) + 16) + 4)), local_11);
                            return v2;
                        }
                        v26 = (v23 - 1) & v23;
                        v23 = v26;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v12 = 0xffffffff;
                    break;
                }
                v17 = v18 + 1;
            }
        }
        v25 = v12 == -1;
        v2 = sub_140244f40(((struct s_14010e990_2 *)(v25 ? 0 : (v25 ? 0 : ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v13) + 16) + 4)), local_11);
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1402450c0(struct s_1402450c0_0 *a1, fn_t a2, void *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    uint8_t local_2c[4];

    v1 = a1->f0x0_32;
    if ((v1 & 0x3f800000) < 0x1800000) {
        v2 = ((char *)((void *)a1)) + 4;
    } else {
        v2 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
    }
    v3 = (v1 >> 23) & 0x7f;
    if (v3 == 0) {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v5 = ((uint64_t)v3 << 2) - 4;
        do {
            sub_142bae1e0(local_2c, *(uint32_u *)v2);
            v4 = a2(v2, local_2c, a3);
            if ((uint8_t)v4 == 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 4;
            v5 = v5 - 4;
        } while (v5 != -4);
    }
    return v4;
}

void sub_140245150(void *a1, uint8_t a2)
{
    sub_140522670(((struct s_140014c20_0 *)(((char *)(a1)) + 40)), 1, a2); return;
}

uint64_t sub_140245170(struct s_140245170_0 *a1)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v6, v8, v10, v11, v12;
    struct s_140245170_33 *v3;
    void *v4, *v7, *v9;
    uint32_t v5;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[56];

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + 128) != 0), 0)) {
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(((struct s_14023cbc0_0 *)(a1->f0x18_64)), __noarg, ((void *)(r9)));
        local_a8 = (uint64_t)local_60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_80[24] = (void *)sub_14014ba90;
        v1 = *(uint128_u *)local_80;
        v2 = *(uint64_u *)&local_80[24];
        *(uint64_u *)&local_a0[16] = *(uint64_u *)&local_80[16];
        *(uint64_u *)&local_a0[24] = v2;
        *(uint128_u *)local_a0 = v1;
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
        v4 = (void *)v3->f0x8_64;
        v5 = v3->f0x4_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = v4;
        } else {
            v8 = (uint64_t)v5 << 3;
            v9 = ((char *)(v4)) + v8;
            for (;;) {
                v10 = *(uint64_u *)v4;
                if (v10 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_a0[24]))(local_a0, v10, local_a8)   == 0) break;
                }
                if (v8 == 8) {
                    v4 = v9;
                    break;
                }
                v4 = ((char *)(v4)) + 8;
                v8 = v8 - 8;
            }
            v6 = v3->f0x4_32;
            v7 = v4;
            v4 = (void *)v3->f0x8_64;
        }
        v11 = ~((uint64_t)v7 - (uint64_t)v4);
        v12 = ((v11 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v11 >> 3) == 0) | ((uint64_t)v7 == (uint64_t)v4 + (v6 << 3)));
    } else {
        v12 = 0;
    }
    return v12;
}

void sub_140245280(void *a1, uint128_t a2)
{
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)a1 + 40)))->vf1(a2, 0); return;
}

void sub_140245290(struct s_140245290_0 *a1)
{
    a1->f0x495_8 = a1->f0x495_8 & 0xc7;
    a1->f0xad8_32 = 0;
    a1->f0x4e_8 = a1->f0x4e_8 & 0xfe;
    return;
}

int32_t sub_1402452b0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_148002bdc <= v1) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)&g_148002bd0 != 0) & (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_148002bf8 + (v1 >> 3)) >> (a1 & 7)) & 1);
    }
    return v2;
}

int32_t class_146704570::vf14()
{
    struct s_1402452f0_32 *v1, *v2;
    struct s_1402452f0_33 *v3;
    uint32_t v4, v5, v7, v9, v10, v11, v12;
    void *v6, *v8, *v13;
    uint64_t v14, v15;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1402452f0_32 *)this->f0x8_64;
    sub_140245470(((struct s_140245470_0 *)(v1)), &local_28);
    sub_140245490(((struct s_140245490_0 *)(v1)), ((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    sub_140245f40(((char *)((void *)this)) + 156, local_30, local_28, __noarg);
    v2 = (struct s_1402452f0_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140245450(v2) == 0), 1)) {
        return 2;
    }
    v3 = (struct s_1402452f0_33 *)sub_140060170(v2->f0x8c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        local_38 = 0x3fffff;
        if (sub_1400bf810(v3->f0x0_64, &local_38, 0) == 0) {
            v4 = v3->f0xc_32;
            if (v4 == 0) {
                return 2;
            }
            v5 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v4 % *(uint32_u *)&g_147bbaa30) << 2));
            if (v5 == -1) {
                return 2;
            }
            v6 = *(ptr_u *)&g_147bbaa18;
            v7 = v5;
            for (;;) {
                v8 = ((char *)(v6)) + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(((char *)(v8)) + 8);
                if (v9 == -1) {
                    return 2;
                }
                v7 = v9;
            }
            v10 = *(uint32_u *)(((char *)(v8)) + 4);
            if (v10 == -1) {
                return 2;
            }
            v11 = v10 & 0x3fffff;
            if (v11 == 0x3fffff) {
                return 2;
            }
            v12 = *(uint32_u *)&g_147bba9a4;
            v13 = ((char *)((void *)this)) + 152;
            sub_1451d0a60(&local_34, ((v12 & 0x3f) << 22) | v11, v12);
            v14 = local_34;
            v15 = (__clobbered_r8 & 0xffffffffffff0000) | 36;
        } else {
            v13 = ((char *)((void *)this)) + 152;
            sub_1451d0a60(&local_34, local_38, *(uint32_u *)&g_14ab5d128);
            v14 = local_34;
            v15 = (__clobbered_r8 & 0xffffffffffff0000) | 3;
        }
        sub_144fefc40(v13, v14, v15);
        return 2;
    }
    return 5;
}

int8_t sub_140245450(struct s_140245450_0 *a1)
{
    if ((a1->f0x1b0_8 & 0x10) != 0) {
        return a1->f0x8c_32 != 0;
    }
    return 0;
}

void sub_140245470(struct s_140245470_0 *a1, void *a2)
{
    uint64_t v1;

    if ((a1->f0x1b6_8 & 0x40) != 0) {
        v1 = a1->f0x180_64;
    } else {
        v1 = 0;
    }
    *(uint64_u *)a2 = v1;
    return;
}

void sub_140245490(struct s_140245490_0 *a1, struct s_1453588a0_0 *a2, void *a3)
{
    uint32_t v1;
    struct s_140245490_32 *v2;
    uint64_t local_28;
    uint64_t local_20;

    if ((a1->f0x1b5_8 & 4) != 0) {
        v1 = a1->f0x80_32;
        *(uint64_u *)a3 = a1->f0x178_64;
        sub_1453588a0(a2, &local_28);
        sub_140240750(((struct class_1463cd830 *)(local_28)), &local_20, v1, 1, 0);
        v2 = (struct s_140245490_32 *)local_20;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 16) {
                *(uint64_u *)a3 = v2->f0x108_64;
            }
        }
    } else {
        *(uint64_u *)a3 = 0;
    }
    return;
}

int32_t sub_140245510(struct s_140245510_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140246120(((char *)((void *)a1)) + 32);
        v1 = (uint32_t)((uint8_t)sub_140249da0(((struct s_140249010_0 *)(((char *)((void *)a1)) + 32))) ^ 1) << 1;
    }
    return v1;
}

int8_t class_14671a4c0::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    struct s_140245550_32 *v2, *v3;
    struct s_140245550_33 *v4, *v5;
    uint64_t v6;
    uint8_t v7, v9, v10, v12, v14;
    bool v8, v11;
    void *v13, *v15;
    uint64_t local_30;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_30, this->f0x10_32, 1, 0);
    v2 = (struct s_140245550_32 *)local_30;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 5 ? v2 : NULL;
    }
    sub_140240750(v1, &local_30, this->f0x14_32, 1, 0);
    v4 = (struct s_140245550_33 *)local_30;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 5 ? v4 : NULL;
    } else {
        v5 = NULL;
    }
    *(uint8_t *)a3 = 1;
    v6 = (uint64_t)v3 | (uint64_t)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = v3 == NULL;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = 1;
        } else {
            v10 = v3->f0x10a_8;
            *(uint8_t *)a3 = v10;
            v9 = v10;
        }
        v11 = v5 != NULL;
        if (__builtin_expect(!!(v11), 0)) {
            v12 = v9 & v5->f0x10a_8;
            *(uint8_t *)a3 = v12;
            v9 = v12;
        }
        if (__builtin_expect(!!(v8), 0)) {
            v13 = ((char *)((void *)this)) + 24;
        } else {
            v13 = ((char *)((void *)v3)) + 264;
        }
        v14 = *(uint8_t *)v13;
        if (__builtin_expect(!!(v11), 0)) {
            v15 = ((char *)((void *)v5)) + 264;
        } else {
            v15 = ((char *)((void *)this)) + 24;
        }
        v7 = v14 == *(uint8_t *)v15;
    }
    return v7;
}

int8_t class_14671a490::vf2(struct s_140242850_1 *a2)
{
    struct s_140ce9be0_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (struct s_140ce9be0_0 *)local_18;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_140ce9be0(v1);
        v2 = this->f0x18_8 == (uint8_t)v3;
    }
    return v2;
}

void sub_1402456a0(struct s_1402456a0_0 *a1, struct s_1402456a0_1 *a2, int32_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64;
    v256_t v3;
    void *v13;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
        a1->f0x28_64 = 0x3f800000;
        a1->f0x20_64 = 0;
    } else {
        if (__builtin_expect(!!(a3 > -1), 0)) {
            if (VCALL(a2, 21)(a2)   != 0) {
                if (*(int32_u *)(VCALL(a2, 21)(a2)   + 468) > a3) {
                    VCALL(a2, 29)(a2, (uint32_t)a3, a1);
                    goto L_14024571e;
                }
            }
        }
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = *(v256_u *)(((char *)((void *)a2)) + 64);
        a1->f0x20_64 = a2->f0x60_64;
        a1->f0x28_64 = a2->f0x68_64;
        *(v256_u *)a1 = v3;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    L_14024571e:
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)&a2->f0x60_64, 3, 0, 7, 4), 3, 3, 6, 4);
        v6 = *(uint128_t *)&a1->f0x20_64;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0x3f7ff9723f7ff972, 0x3f7ff9723f7ff972)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v5, u128(0x3f8003473f800347, 0x3f8003473f800347)))) & 7) != 0), 0)) {
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
            *(uint128_t *)&a1->f0x20_64 = v6;
            v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v13 = ((char *)((void *)a1)) + 16;
            v14 = *(uint128_t *)v13;
            v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            *(uint128_t *)a1 = v20;
            v21 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v12));
            *(uint128_t *)v13 = v21;
        } else {
            v21 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v20 = *(uint128_t *)a1;
        }
        v22 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v30, v_fmul32x4(v31, v31)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v20);
        v33 = rsqrtps(v27);
        v34 = rsqrtps(v26);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v21);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v6);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v36, v32), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v35, v32), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v30, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v43, v43)) == 0), 1)) {
            return;
        }
        v44 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v45 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v36, u128(0x3f800000, 0x0));
        v46 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        *(uint128_t *)&a1->f0x20_64 = v45;
        v49 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fmul32x4(v47, v44));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        } else {
            v55 = v_fmuladd32x4(u128(0x3f800000, 0x0), v48 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v47, 0x3f800000));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v59 = rsqrtps(v58);
                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v58, v_fmul32x4(v59, v59)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
            } else {
                v60 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v46, v_fmul32x4(0x3f800000, v44));
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = rsqrtps(v63);
                v54 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60), 0x3f800000);
            }
        }
        *(uint128_t *)a1 = v54;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7)), v47, v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v48));
    }
    return;
}

void sub_140245b80(struct s_140245b80_0 *a1)
{
    struct s_140245b80_32 *v1;
    v256_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    struct s_140245b80_33 *v30;
    uint32_t v31;

    sub_140247e70(((struct s_140247e70_0 *)(a1)));
    v1 = (struct s_140245b80_32 *)a1->f0x8_64;
    if (v1->f0xf4_32 != 0 && v1->f0x104_32 != 0) {
        sub_1402479e0(a1);
        v1 = (struct s_140245b80_32 *)a1->f0x8_64;
    }
    if ((a1->f0x495_8 & 0x40) == 0) {
        v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)&a1->f0x9f0_32 = *(v256_u *)(((char *)((void *)v1)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 2576) = v2;
        v3 = (void *)a1->f0x9c8_64;
        v4 = *(uint128_t *)(((char *)(v3)) + 32);
        v5 = *(uint128_t *)(((char *)(v3)) + 48);
        v6 = *(uint128_t *)(((char *)(v3)) + 16);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v6);
        v18 = rsqrtps(v12);
        v19 = rsqrtps(v11);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v4);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v5);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v17), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v20, v17), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v28 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v28), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v28, v28)) != 0), 0)) {
            v29 = *(uint128_t *)(((char *)(v3)) + 64);
            a1->f0x9f0_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)a1)) + 2548) = 0;
            a1->f0xa04_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)a1)) + 2568) = 0;
            a1->f0xa18_64 = 0x3f800000;
            *(uint128_t *)(((char *)((void *)a1)) + 2592) = v29;
        }
    }
    sub_140245e50(((struct s_140245e50_0 *)(v1)));
    v30 = (struct s_140245b80_33 *)a1->f0x90_64;
    if (__builtin_expect(!!((v30 == NULL || v30->f0x14_32 == 0 || v30->f0x24_32 == 0) && (a1->f0x80_8 & 0x10) != 0), 0)) {
        v31 = a1->f0x48_32;
        if ((uint8_t)sub_14524c030(v31) == 0) {
            a1->f0x48_32 = v31 | 0x20000200;
        } else {
            sub_140c64ca0(a1, a1->f0x9a8_32, -1.0f, 0, a1->f0x460_32, 1, 0, 1);
        }
    }
    return;
}

void sub_140245e50(struct s_140245e50_0 *a1)
{
    int32_t v1, v3, v4, v5, v8, v10, v11, v12, v17;
    void *v2, *v6, *v9, *v14;
    uint128_t v7;
    uint64_t v13, v16;
    struct s_140245e50_32 *v15;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = v1 - 1;
    v4 = 0x8a82dc;
    for (;;) {
        v5 = v4 & v3;
        v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0xa0a0a0a0a0a0a0a, 0xa0a0a0a0a0a0a0a)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != 0x45416e0a) goto continue_140245eb4;
                v12 = (v5 << 4) | v11;
                v13 = v12 != -1 ? ((v11 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v12 >> 4) * 272) + 16 : 0;
                if (v12 == -1) {
                    return;
                }
                v14 = (void *)(v13 + 8);
                if ((uint8_t)sub_1405e9b70(((void *)(*(uint64_u *)v14))) == 0) {
                    return;
                }
                v15 = ((struct s_140245e50_32 *)(*(ptr_u *)v14));
                if (v15->f0x4c_32 == 0) {
                    return;
                }
                v16 = 0;
                do {
                    sub_143136c00(((void *)(*(uint64_u *)(v15->f0x50_64 + (v16 << 3)))));
                    v16 = v16 + 1;
                } while (v16 < v15->f0x4c_32);
                return;
            continue_140245eb4:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_140245f40(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v8, v10, v12, v15, v18, v19, v20;
    uint8_t v2, v3, v11, v13, v17;
    void *v6, *v7, *v14, *v16;
    uint64_t v9;
    uint8_t local_c8[48];
    uint8_t local_98[8];
    uint8_t local_90[72];
    uint8_t local_48[12];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!((a2 | a3) != 0), 0)) {
        if ((v1 & 0x1fffffff) != 0) {
            v2 = a3 == 0;
            v3 = a2 == 0;
            v4 = *(uint32_u *)sub_140037af0(v1);
            *(uint16_u *)&local_90[52] = 0;
            v5 = v4 & 0x3ffff;
            if (v5 == 0) {
                a4 = __clobbered_r9;
            } else {
                v6 = *(ptr_u *)&g_1498cc2d8;
                v7 = ((char *)(v6)) + v5 * 48;
                v8 = (((uint32_t)*(uint8_t *)(((char *)(v7)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v7)) - 16);
                if (v8 == 0) {
                    v9 = v5;
                    v10 = v5;
                } else {
                    v11 = 0;
                    v9 = v5;
                    v12 = v8;
                    do {
                        v13 = v11 + 1;
                        *(uint32_u *)(local_c8 + ((uint64_t)v11 << 2) + 52) = v9;
                        v9 = v12;
                        v14 = ((char *)(v6)) + v9 * 48;
                        v15 = (((uint32_t)*(uint8_t *)(((char *)(v14)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v14)) - 16);
                        v11 = v13;
                        v12 = v15;
                    } while (v12 != 0);
                    *(uint8_t *)&local_90[52] = v13;
                    v10 = v9;
                }
                v16 = ((char *)(v6)) + v9 * 48;
                *(ptr_u *)&local_90[56] = ((char *)(v16)) - 48;
                *(ptr_u *)&local_90[64] = ((char *)(v16)) - 10;
                *(uint32_u *)local_98 = v10;
                do {
                    v17 = v3 & 1;
                    if (v17 != 0 && (v2 & 1) != 0) {
                        return;
                    }
                    if (v17 == 0) {
                        v3 = *(uint64_u *)*(uint64_u *)&local_90[56] == a2 ? 1 : (uint32_t)v3;
                    }
                    if ((v2 & 1) == 0) {
                        v2 = *(uint64_u *)*(uint64_u *)&local_90[56] == a3 ? 1 : (uint32_t)v2;
                    }
                    sub_140019ed0(((struct s_140019ed0_0 *)(local_98)));
                } while (*(uint32_u *)local_98 != 0 || *(uint8_t *)&local_90[53] != 0);
                if ((v3 & 1) != 0 && (v2 & 1) != 0) {
                    return;
                }
                a4 = __clobbered_r9;
            }
        }
        *(uint32_u *)local_98 = 2;
        if (a2 == 0) {
            if (a3 == 0) {
                return;
            }
            v18 = 0;
        } else {
            *(uint32_u *)&local_98[4] = 1;
            *(uint64_u *)local_90 = a2;
            if (__builtin_expect(!!(a3 == 0), 1)) {
                v19 = 1;
                goto L_b26;
            }
            v18 = 1;
        }
        v20 = v18 + 1;
        *(uint32_u *)&local_98[4] = v20;
        *(uint64_u *)(local_c8 + ((uint64_t)v18 << 3) + 56) = a3;
        v19 = v20;
    L_b26:
        *(ptr_u *)local_48 = local_90;
        *(uint32_u *)&local_48[8] = v19;
        sub_1402eaeb0(a1, ((struct s_14001b020_1 *)(local_48)), 3, (a4 & 0xffffffffffffff00) | 9, 0);
    } else if ((v1 & 0x1fffffff) != 0) {
        sub_144e3af50(a1); return;
    }
    return;
}

void sub_140246120(void *a1)
{
    sub_1402418d0(((struct s_1402418d0_0 *)(((char *)(a1)) + 8)), 0);
    sub_1402418d0(((struct s_1402418d0_0 *)(((char *)(a1)) + 56)), 0);
    sub_1402418d0(((struct s_1402418d0_0 *)(((char *)(a1)) + 96)), 0);
    sub_1402418d0(((struct s_1402418d0_0 *)(((char *)(a1)) + 136)), 0); return;
}

void sub_140246160(struct s_140246160_0 *a1, struct s_140246160_1 *a2)
{
    struct s_140246160_1 *v1, *v2, *v3, *v4, *v6;
    bool v5;

    if (__builtin_expect(!!(a2->f0x43_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_140246160_1 *)a1->f0xb60_64;
    for (;;) {
        if (v1 != NULL) {
            if (a2->f0x30_64 == 0) {
                v2 = v1;
                a2->f0x30_64 = (uint64_t)v2;
            }
        } else {
            v3 = NULL;
            a2->f0x30_64 = (uint64_t)v3;
        }
        v4 = (struct s_140246160_1 *)atomic_cas64((uint64_t)&a1->f0xb60_64, (uint64_t)v1, (uint64_t)a2);
        v5 = v1 == v4;
        v6 = v5 ? v1 : v4;
        if (v1 == v4) {
            a2->f0x43_8 = 1;
            break;
        }
        a2->f0x30_64 = 0;
        v1 = v6;
    }
    return;
}

int32_t sub_1402461a0(struct s_1402461a0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_1402461a0_32 *v1;
    struct s_1400f0e20_0 *v2;
    uint64_t v3, v6;
    uint32_t v4, v5, v8, v9, v10, v12;
    bool v7;
    uint8_t v11;
    uint64_t local_40;

    v1 = (struct s_1402461a0_32 *)a1->f0x8_64;
    v2 = (struct s_1400f0e20_0 *)v1->f0x38_64;
    if (v2 == NULL) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = a1->f0x98_32;
        if (__builtin_expect(!!(((uint8_t)v4 & 2) != 0), 0)) {
            v5 = v4 & 4;
            v3 = v5 >> 2;
            *(uint8_t *)a3 = v5 == 0;
        } else {
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_40);
            v6 = sub_145228e90(*(uint8_t *)(local_40 + 1175));
            v7 = a4 != 0;
            if (__builtin_expect(!!(v7 || a1->f0x9c_32 != (uint32_t)v6), 1)) {
                *(uint8_t *)a3 = 0;
                v3 = sub_1400f0e20(v2, a2, a3);
                if (__builtin_expect(!!(*(uint8_t *)a3 == 1), 0)) {
                    v8 = a1->f0x98_32 & 0xfffffff9;
                    v9 = v8 | 2;
                } else {
                    if (__builtin_expect(!!(v7), 1)) {
                        return v3;
                    }
                    v10 = a1->f0x98_32;
                    if ((uint8_t)v3 != ((uint8_t)v10 & 1)) {
                        v11 = *(uint32_u *)(a1->f0x8_64 + 68);
                        if ((uint8_t)v3 == 0) {
                            if ((v11 & 0x10) != 0) {
                                v9 = v10 | 6;
                            } else if ((v11 & 8) == 0) {
                                v9 = v10;
                            } else {
                                v12 = v10 & 0xfffffff9;
                                *(uint8_t *)a3 = 1;
                                v9 = v12 | 2;
                            }
                        } else {
                            if ((v11 & 2) != 0) {
                                v9 = v10 | 6;
                            } else if ((v11 & 4) != 0) {
                                v9 = (v10 & 0xfffffff9) | 2;
                            } else {
                                v9 = v10;
                            }
                            a1->f0xa0_32 = a1->f0x40_32;
                        }
                    } else {
                        v9 = v10;
                    }
                }
                a1->f0x98_32 = ((uint32_t)((uint8_t)v3 ^ (uint8_t)v9) & 1) ^ v9;
                a1->f0x9c_32 = v6;
            } else {
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    return v3;
}

void sub_1402462e0(struct s_1402462e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    sub_140249010(((struct s_140249010_0 *)(((char *)((void *)a1)) + 32)), ((void *)(v1)), 3); return;
}

void sub_140246300(struct s_140246300_0 *a1, uint8_t a2)
{
    struct s_140246300_33 *v1;
    uint64_t v2, v3, v6, v15, v16, v20, v24, v25, v26, v28, v30;
    void *v4, *v13, *v19, *v21;
    struct s_140246300_32 *v5;
    struct s_14024c4a0_0 *v7;
    uint32_t v8, v12, v14, v17, v18, v23, v27, v29, v31, v32;
    struct s_145100c20_0 *v9;
    struct s_140246300_34 *v10;
    struct s_140246300_36 *v11;
    struct s_140246300_37 *v22;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[16];
    uint8_t local_240[500];

    if (*(uint64_u *)(a1->f0x8_64 + 208) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_258);
    v1 = (struct s_140246300_33 *)local_258;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1->f0x2c0_64;
        if (v2 == 0) {
            return;
        }
        v3 = v1->f0x2d0_64;
        v4 = ((char *)((void *)v1)) + 624;
    } else {
        v2 = v1->f0x258_64;
        if (v2 == 0) {
            return;
        }
        v3 = v1->f0x268_64;
        v4 = (void *)(((uint64_t)v1 + 535) & 0xfffffffffffffff0);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v2 = *(uint64_u *)v4;
        if (v2 == 0) {
            return;
        }
        v4 = NULL;
    }
    *(ptr_u *)&local_250[8] = local_240;
    *(uint64_u *)local_250 = 32;
    *(uint32_u *)local_240 = 0;
    *(uint32_u *)&local_240[16] = 0;
    *(uint32_u *)&local_240[32] = 0;
    *(uint32_u *)&local_240[48] = 0;
    *(uint32_u *)&local_240[64] = 0;
    *(uint32_u *)&local_240[80] = 0;
    *(uint32_u *)&local_240[96] = 0;
    *(uint32_u *)&local_240[112] = 0;
    *(uint32_u *)&local_240[128] = 0;
    *(uint32_u *)&local_240[144] = 0;
    *(uint32_u *)&local_240[160] = 0;
    *(uint32_u *)&local_240[176] = 0;
    *(uint32_u *)&local_240[192] = 0;
    *(uint32_u *)&local_240[208] = 0;
    *(uint32_u *)&local_240[224] = 0;
    *(uint32_u *)&local_240[240] = 0;
    *(uint32_u *)&local_240[256] = 0;
    *(uint32_u *)&local_240[272] = 0;
    *(uint32_u *)&local_240[288] = 0;
    *(uint32_u *)&local_240[304] = 0;
    *(uint32_u *)&local_240[320] = 0;
    *(uint32_u *)&local_240[336] = 0;
    *(uint32_u *)&local_240[352] = 0;
    *(uint32_u *)&local_240[368] = 0;
    *(uint32_u *)&local_240[384] = 0;
    *(uint32_u *)&local_240[400] = 0;
    *(uint32_u *)&local_240[416] = 0;
    *(uint32_u *)&local_240[432] = 0;
    *(uint32_u *)&local_240[448] = 0;
    *(uint32_u *)&local_240[464] = 0;
    *(uint32_u *)&local_240[480] = 0;
    *(uint32_u *)&local_240[496] = 0;
    v5 = (struct s_140246300_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v5->f0x48_8 != 1), 0)) {
        v6 = sub_144c4b860(((struct s_144c4b860_0 *)(local_250)), v5->f0x40_32);
    } else {
        v7 = (struct s_14024c4a0_0 *)sub_140249c50(v5->f0x40_32);
        if (v7 == NULL) goto L_b38;
        v6 = sub_14024c4a0(v7, ((uint64_t)(sub_144c4b9f0)), ((uint64_t)(local_250)), 0, 0, 0);
    }
    if ((uint8_t)v6 != 0) {
        if (*(uint32_u *)&local_250[4] == 0) {
            v8 = 0;
        } else {
            v9 = (struct s_145100c20_0 *)a1->f0x48_64;
            local_270 = (uint64_t)v4;
            sub_145227d40(v9, &local_260);
            v10 = (struct s_140246300_34 *)local_260;
            if (v10 == NULL) {
                v8 = 0;
            } else {
                sub_1453588a0(v9, &local_268);
                v11 = ((struct s_140055980_32 *)(*(ptr_u *)(local_268 + 8)));
                v12 = v11->f0xf4_32;
                if (v12 == 0) {
                    v8 = 0;
                } else {
                    v13 = (void *)v11->f0xf8_64;
                    v14 = v10->f0x20_32;
                    v15 = (uint64_t)v12 << 6;
                    v16 = 0;
                    v8 = 0;
                    do {
                        v17 = *(uint32_u *)(((char *)(v13)) + v16);
                        v8 = v17 == v14 ? v17 : v8;
                        v16 = v16 + 64;
                    } while (v15 != v16);
                }
            }
            v4 = (void *)local_270;
        }
        v18 = *(uint32_u *)local_250;
        v19 = *(ptr_u *)&local_250[8];
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v20 = 0;
        } else {
            v21 = v19;
            v20 = 0;
            while (*(uint32_u *)v21 == 0) {
                v20 = v20 + 1;
                if (v18 == v20) goto L_b36;
                v21 = ((char *)(v21)) + 16;
            }
        }
        if ((uint32_t)v20 != v18) {
            v22 = ((struct s_140057970_32 *)(((char *)(v19)) + ((uint64_t)(uint32_t)v20 << 4)));
            do {
                v23 = v22->f0x0_32;
                if (v23 != 0) {
                    v24 = v22->f0x8_64;
                    if (v24 != 0) {
                        v25 = *(uint32_u *)(a1->f0x8_64 + 64);
                        if (v4 == NULL) {
                            ((fn_t)v2)(v8, v25, v24, v23);
                        } else {
                            ((fn_t)v2)(v4, v8, v25, v24, v23);
                        }
                    }
                }
                if ((uint32_t)v20 == v18) {
                    v26 = v18;
                    v27 = v18;
                    goto continue_b35;
                }
                v27 = (uint32_t)v20 + 1;
                for (;;) {
                    if (v27 >= v18) {
                        if (__builtin_expect(!!(v27 == v18), 1)) {
                            v26 = v18;
                            v27 = v18;
                            break;
                        }
                    } else {
                        v26 = v27;
                        if (*(uint32_u *)(((char *)(v19)) + (v26 << 4)) != 0) break;
                    }
                    v27 = v27 + 1;
                }
            continue_b35:
                v22 = ((struct s_140057970_32 *)(((char *)(v19)) + (v26 << 4)));
                v20 = v27;
            } while ((uint64_t)v22 != ((uint64_t)*(uint32_u *)local_250 << 4) + *(uint64_u *)&local_250[8]);
        }
    L_b36:
        if (*(uint8_t *)(a1->f0xa0_64 + 16) != 0) {
            sub_140686370(((struct s_140086830_43 *)(((char *)((void *)a1)) + 184)));
        }
    }
L_b38:
    v28 = *(uint64_u *)&local_250[8];
    v29 = *(uint32_u *)&local_250[4];
    v30 = v28;
    v31 = v29;
    while (v31 != 0) {
        if (*(uint32_u *)v30 != 0) {
            v32 = v31 - 1;
            *(uint32_u *)v30 = 0;
            *(uint32_u *)&local_250[4] = v32;
            v31 = v32;
        }
        v30 = v30 + 16;
    }
    if (((v28 == 0) | ((uint64_t)local_240 == v28)) == 0) {
        sub_144d9c130(v28);
    }
    return;
}

void sub_1402466e0(struct s_1402466e0_0 *a1, struct s_1402466e0_1 *a2, struct s_1402466e0_2 *a3, uint64_t a4)
{
    uint32_t v1, v4, v9, v12, v17;
    uint64_t v2, v3, v6, v11, v14, v15;
    struct s_1402466e0_32 *v5, *v8, *v13, *v16;
    uint8_t v7;
    int32_t v10;
    struct s_140243450_0 *v18;

    v1 = a2->f0x78_32;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            return;
        }
        v2 = sub_1450fceb0(((struct class_1463cdad0 *)(a1)), a3->f0x0_32);
        v3 = sub_1450fceb0(((struct class_1463cdad0 *)(a1)), a3->f0x4_32);
        if ((int32_t)v2 < 0) {
            v4 = 0;
        } else {
            v5 = (struct s_1402466e0_32 *)a1->f0x8_64;
            if (__builtin_expect(!!((uint32_t)v2 >= v5->f0x10_16), 1)) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)(v5->f0x8_64 + ((uint64_t)(uint32_t)v2 << 2));
            }
        }
        if ((int32_t)v3 < 0) {
            v6 = 0;
            v7 = a4;
        } else {
            v8 = (struct s_1402466e0_32 *)a1->f0x8_64;
            v7 = a4;
            if ((uint32_t)v3 >= v8->f0x10_16) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)(v8->f0x8_64 + ((uint64_t)(uint32_t)v3 << 2));
            }
        }
        v9 = (uint32_t)v3 - (uint32_t)v2;
        if (__builtin_expect(!!((uint32_t)v3 == (uint32_t)v2), 1)) {
            sub_14024cdd0(a2, 11, v6); return;
        }
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_14024cdd0(a2, 11, v4);
        }
        sub_14024cdd0(a2, 12, v4);
        v6 = (uint32_t)v6;
        if (((v9 + 1) & 0xfffffffd) == 0 || (int32_t)v3 < (int32_t)v2) {
            sub_14024cdd0(a2, 11, v6); return;
        }
        v10 = (uint32_t)v2 + 1;
        if (v10 >= (int32_t)v3) {
            sub_14024cdd0(a2, 11, v6); return;
        }
        v11 = (uint32_t)v10;
        do {
            if (__builtin_expect(!!((int32_t)(v11 - 1) < -1), 0)) {
                sub_14024cdd0(a2, 11, 0);
                v12 = 0;
            } else {
                v13 = (struct s_1402466e0_32 *)a1->f0x8_64;
                v14 = (uint32_t)v11;
                if ((uint32_t)v11 >= v13->f0x10_16) {
                    v15 = 0;
                } else {
                    v15 = *(uint32_u *)(v13->f0x8_64 + (v14 << 2));
                }
                sub_14024cdd0(a2, 11, v15);
                v16 = (struct s_1402466e0_32 *)a1->f0x8_64;
                if ((uint32_t)v11 >= v16->f0x10_16) {
                    v12 = 0;
                } else {
                    v12 = *(uint32_u *)(v16->f0x8_64 + (v14 << 2));
                }
            }
            sub_14024cdd0(a2, 12, v12);
            v17 = (uint32_t)v11 + 1;
            v11 = v17;
        } while ((uint32_t)v3 != v17);
        sub_14024cdd0(a2, 11, v6); return;
    }
    v18 = (struct s_140243450_0 *)a2->f0xe38_64;
    if (v18 != NULL) {
        sub_140243450(v18, 11); return;
    }
    return;
}

void sub_1402468a0(struct s_1402468a0_0 *a1, uint8_t a2)
{
    sub_140249b90(((struct class_14670d520 *)(((char *)((void *)a1)) + 40)), a2);
    a1->f0x20_32 = (a1->f0x20_32 & 0xfffffbff) | ((uint32_t)a2 << 10);
    return;
}

void sub_1402468d0(uint64_t a1, struct s_1402468d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5, v10, v12, v16, v17, v22, v24, v32, v33, v37, v39, v40, v41, v43, v45, v46,
        v47, v48, v54;
    void *v2, *v23, *v26, *v30, *v34, *v38, *v42, *v44, *v49, *v50, *v52;
    uint64_t v6, v13, v20, v21, v25, v27, v36, v51, v53, v56;
    struct s_1402468d0_32 *v7;
    struct s_1402468d0_33 *v8;
    struct s_1402468d0_34 *v9;
    bool v11, v55;
    struct s_1402468d0_35 *v14;
    struct s_1402468d0_36 *v15;
    uint8_t v18;
    uint32_t v19;
    struct s_1402468d0_39 *v28, *v29;
    struct s_1402468d0_40 *v31;
    struct s_1402468d0_41 *v35;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[36];

    v1 = a2->f0x98_32;
    v2 = (void *)a2->f0xa0_64;
    *(uint64_u *)&local_64[4] = a4;
    *(uint64_u *)&local_64[12] = a3;
    local_70 = a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    *(ptr_u *)&local_64[20] = a2;
    v7 = ((struct s_1402468d0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = (struct s_1402468d0_33 *)v7->f0x8_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_1405e9c90(v8) != 0) {
                v9 = (struct s_1402468d0_34 *)local_70;
                v10 = v9->f0xb08_32;
                v11 = v10 == 0;
                if (!v11) {
                    v12 = v8->f0x40_32;
                    v13 = v12 / v10;
                    v14 = ((struct s_1402468d0_35 *)(*(ptr_u *)(v9->f0xb00_64 + ((uint64_t)(v12 % v10) << 3))));
                    v15 = (struct s_1402468d0_36 *)local_70;
                    if (v14 != NULL) {
                        for (;;) {
                            if (v12 == v14->f0x0_32) {
                                v16 = v12;
                                goto L_b37;
                            }
                            v14 = (struct s_1402468d0_35 *)v14->f0x20_64;
                            if (v14 == NULL) {
                                if (v11) goto L_b17;
                                break;
                            }
                        }
                    }
                    v17 = v10;
                    v18 = v15->f0xb17_8 == 0;
                    goto L_b21;
                }
            L_b17:
                v19 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)(local_70 + 2824) = v19;
                v20 = sub_144f97130(v19 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v19 << 3);
                v15 = (struct s_1402468d0_36 *)local_70;
                v15->f0xb00_64 = v20;
                if (v19 != 0) {
                    v21 = 0;
                    do {
                        *(uint64_u *)(v15->f0xb00_64 + (v21 << 3)) = 0;
                        v21 = v21 + 1;
                    } while ((uint32_t)v19 != v21);
                }
                v15->f0xb17_8 = 1;
                v17 = v19;
                v18 = 0;
            L_b21:
                v22 = v15->f0xb10_32 + 1;
                v15->f0xb10_32 = v22;
                if (v22 != v17 || v18 != 0) {
                    v23 = (void *)v15->f0xb00_64;
                } else {
                    v24 = (uint32_t)sub_1400f6200(v17);
                    v25 = (uint64_t)v24 << 3;
                    v23 = (void *)sub_144f97130((int32_t)v24 < 0 ? 0xffffffffffffffff : v25);
                    memset(v23, 0, v25);
                    v26 = *(ptr_u *)(local_70 + 2816);
                    if (v17 != 0) {
                        v27 = 0;
                        do {
                            v28 = ((struct s_1402468d0_39 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
                            while (v28 != NULL) {
                                v29 = (struct s_1402468d0_39 *)v28->f0x20_64;
                                v30 = ((char *)(v23)) + ((uint64_t)(v28->f0x0_32 % v24) << 3);
                                v28->f0x20_64 = *(uint64_u *)v30;
                                *(ptr_u *)v30 = v28;
                                v28 = v29;
                            }
                            v27 = v27 + 1;
                        } while (v27 != v17);
                    }
                    v31 = (struct s_1402468d0_40 *)local_70;
                    v31->f0xb08_32 = v24;
                    if (v26 == NULL) {
                        v32 = v24;
                    } else {
                        sub_144d9c130(((uint64_t)(v26)));
                        v31 = (struct s_1402468d0_40 *)local_70;
                        v32 = v31->f0xb08_32;
                    }
                    v31->f0xb00_64 = (uint64_t)v23;
                    v17 = v32;
                }
                v33 = v8->f0x40_32;
                v34 = ((char *)(v23)) + ((uint64_t)(v33 % v17) << 3);
                *(uint64_u *)&local_64[28] = *(uint64_u *)v34;
                v35 = (struct s_1402468d0_41 *)sub_144f97130(40);
                if (v35 != NULL) {
                    v36 = *(uint64_u *)&local_64[28];
                    v35->f0x0_32 = v33;
                    v35->f0x18_32 = 0xfffffff;
                    v35->f0x8_64 = 0;
                    v35->f0x10_64 = 0x3fffff00000000;
                    v35->f0x1c_8 = 0;
                    v35->f0x20_64 = v36;
                }
                *(ptr_u *)v34 = v35;
                v37 = v8->f0x40_32;
                v38 = (void *)(((uint64_t)(v37 % v17) << 3) + *(uint64_u *)(local_70 + 2816));
                do {
                    v14 = ((struct s_1402468d0_35 *)(*(ptr_u *)v38));
                    v38 = ((char *)((void *)v14)) + 32;
                } while (v37 != v14->f0x0_32);
                v16 = v8->f0x40_32;
                v14->f0x10_32 = v37;
                a2 = ((struct s_140245e50_0 *)(*(ptr_u *)&local_64[20]));
            L_b37:
                v14->f0x10_32 = v16;
                if (v14->f0x8_64 == 0) {
                    v39 = v14->f0x14_32;
                    if ((~v39 & 0x3fffff) != 0) {
                        v40 = v39;
                    } else {
                        v41 = *(uint32_u *)(*(uint64_u *)&g_14a9eca78 + ((uint64_t)(v16 % *(uint32_u *)&g_14a9eca80) << 2));
                        v42 = *(ptr_u *)&g_14a9eca68;
                        v43 = v41;
                        while (v43 != -1) {
                            v44 = ((char *)(v42)) + (uint64_t)v43 * 12;
                            if (*(uint32_u *)v44 != v16) goto continue_140246c0d;
                            v45 = *(uint32_u *)(((char *)(v44)) + 4);
                            if (v45 == -1) break;
                            v46 = v45 & 0x3fffff;
                            if (v46 == 0x3fffff) break;
                            v47 = ((*(uint32_u *)&g_14a9ec9f4 & 0x3f) << 22) | v46;
                            v14->f0x14_32 = v47;
                            v40 = v47;
                            goto L_b46;
                        continue_140246c0d:
                            v48 = *(uint32_u *)(((char *)(v44)) + 8);
                            v43 = v48;
                        }
                        v49 = *(ptr_u *)&local_64[12];
                        v14->f0x10_32 = 0;
                        *(uint8_t *)v49 = 1;
                        v40 = v14->f0x14_32;
                    }
                L_b46:
                    if ((~v40 & 0x3fffff) != 0) {
                        if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14a9ec9e8)), v40) != 0) {
                            v50 = ((char *)((void *)v14)) + 24;
                            sub_144f16940(v50, &local_68);
                            if ((~local_68 & 0xfffffff) == 0) {
                                v51 = sub_140341f90(*(uint32_u *)(local_70 + 120), 0);
                                sub_1451d0a60(local_64, v40, *(uint32_u *)&g_14a9ec9f4);
                                sub_144fefc40(v50, *(uint32_u *)local_64, (uint32_t)v51);
                            }
                            if ((uint8_t)sub_144e7ac10(v50) == 0) {
                                *(uint8_t *)*(uint64_u *)&local_64[4] = 0;
                            } else {
                                v52 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a9ec9e8)), v40);
                                if (v52 != NULL) {
                                    v53 = *(uint64_u *)v52;
                                    v14->f0x8_64 = v53;
                                    if (v53 != 0) {
                                        sub_1402468d0(local_70, ((struct s_140245e50_0 *)(v53)), *(uint64_u *)&local_64[12], *(uint64_u *)&local_64[4]);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v4 == v3), 0)) {
            v54 = v3;
            goto continue_b63;
        }
        v54 = v4 + 1;
        for (;;) {
            v55 = v54 == v3;
            if (v54 >= v3) {
                if (v55) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) goto continue_b63;
            v54 = v54 + 1;
        }
        v54 = v3;
    continue_b63:
        v56 = ((v54 & 0xf) << 4) + ((uint64_t)(v54 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1402468d0_32 *)(v56 + 16);
        v4 = v54;
    } while (v56 != (uint64_t)(a2->f0x98_32 & 0xfffffff) * 272 + a2->f0xa0_64);
    return;
}

void sub_140246db0(struct s_140246db0_0 *a1, struct s_140c3a620_0 *a2)
{
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    local_2c = 0;
    sub_140247060(((struct s_140246e20_0 *)(a1)), a2, &local_24, &local_28, ((uint64_t)(&local_2c)));
    sub_140246e70(((struct s_140057c80_38 *)(((char *)((void *)a1)) + 80)), local_24, local_28, local_2c);
    if ((uint8_t)sub_140246e20(((struct s_140246e20_0 *)(a1))) == 0) {
        a1->f0x6e_8 = a1->f0x6e_8 | 0x40;
    }
    return;
}

int8_t sub_140246e20(struct s_140246e20_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x6c_32 < 0), 0)) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   != 0), 0)) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 42) {
                v2 = VCALL(a1, 34)(a1);
                return (uint8_t)v2 ^ 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140246e70(struct s_140246e70_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = a1->f0x1c_32;
    if (((uint32_t)v1 & 0x80000180) != 0) {
        v2 = (uint32_t)v1 & 0x100;
        if ((int8_t)v1 < 0) {
            v3 = v2 | 0x80;
        } else {
            v3 = v2;
        }
        a1->f0x1c_32 = v3;
        if (v1 <= -1) {
            v4 = v3 | 0x80000000;
            a1->f0x1c_32 = v4;
        }
    } else {
        v5 = 0;
        a1->f0x1c_32 = v5;
    }
    return sub_140246ec0(((struct s_1400c6830_0 *)(a1)), a2, a3, a4, 1);
}

int8_t sub_140246ec0(struct s_140246ec0_0 *a1, float a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x8_32 = as_u32(a2);
    a1->f0xc_32 = as_u32(a3);
    if (v1 != 0) {
        a1->f0x10_32 = as_u32(a2);
        a1->f0x14_32 = as_u32(a3);
    }
    a1->f0x18_32 = as_u32(a4);
    return v1;
}

int8_t class_146685d60::vf34()
{
    return ((this->f0x175_8 & 0x10) >> 4) | *(uint8_t *)(this->f0x8_64 + 74);
}

void sub_140246f10(struct s_140246f10_0 *a1, struct s_140246f10_1 *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x48_64 = (uint64_t)a2;
    v1 = VCALL(a1, 31)(a1);
    a1->f0x6c_32 = ((uint32_t)(uint8_t)v1 << 8) | (a1->f0x6c_32 & 0xfffffeff);
    VCALL(a1, 43)(a1, a2);
    v2 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(((char *)(v2)) + ((uint32_t)((a2->f0x497_8 & 0x40) >> 6) << 4) + 352))(a1, v2);
    sub_140246fb0(((struct s_140246fb0_0 *)(a1)), a2); return;
}

struct s_140246f80_16 *sub_140246f80(struct s_140246f80_0 *a1)
{
    struct s_140246f80_16 *v1;

    v1 = (struct s_140246f80_16 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x3c_32 == 3), 0)) {
        a1->f0x79_8 = a1->f0x79_8 | 4;
    }
    return v1;
}

int32_t class_1466854c0::vf43(struct s_140658030_1 *a2)
{
    return sub_1451fca80(this, a2);
}

void sub_140246fb0(struct s_140246fb0_0 *a1, struct s_140a21bf0_1 *a2)
{
    void *v1;
    int64_t v2;
    uint8_t local_178[16];
    uint8_t local_168[24];
    uint128_t local_148;

    a1->f0xd0_64 = (uint64_t)a2;
    a1->f0xe8_64 = (uint64_t)a1;
    *(ptr_u *)&local_168[16] = &local_148;
    *(uint64_u *)local_168 = 1;
    local_148 = u128(0x8080808080808080, 0x8080808080808080);
    if (__builtin_expect(!!((int32_t)a1->f0xbc_32 > 0), 0)) {
        v1 = ((char *)((void *)a1)) + 160;
        v2 = 0;
        for (;;) {
            sub_140a21470(((struct class_146707380 *)(*(uint64_u *)(a1->f0xc0_64 + (v2 << 3)))), a2, ((struct class_1463cda20 *)(v1)), ((struct s_140a21470_3 *)(local_178)));
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0xbc_32) break;
        }
    }
    sub_1452680b0(((struct s_1400056a0_0 *)(local_168)));
    return;
}

void sub_140247060(struct s_140247060_0 *a1, struct s_140c3a620_0 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140247060_32 *v2;
    float v3;
    double v4, v6;
    struct s_140247060_33 *v5;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 == NULL || (int32_t)a1->f0x6c_32 <= -1), 1)) {
        *(uint32_u *)a3 = 0xbf800000;
        *(uint32_u *)a4 = 0xbf800000;
    } else {
        if ((uint8_t)sub_140246e20(a1) != 0) {
            v2 = (struct s_140247060_32 *)sub_140c3a620(a2, a1->f0x84_32);
            if (v2 != NULL) {
                v3 = v2->f0x8_f32;
                if (v3 >= 0.0f) {
                    if (v2->f0xc_f32 >= 0.0f) {
                        *(uint32_u *)a4 = v2->f0xc_32;
                        *(float_u *)a3 = v3;
                        v4 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(a1->f0x48_64))));
                        sub_1452e8fb0(a3, v4);
                        v5 = (struct s_140247060_33 *)a1->f0x48_64;
                        goto L_b9;
                    }
                }
            }
            *(uint32_u *)a3 = 0xbf800000;
            *(uint32_u *)a4 = 0xbf800000;
            *(uint32_u *)v1 = 0x41200000;
            return;
        }
        *(uint32_u *)a3 = 0;
        v5 = (struct s_140247060_33 *)a1->f0x48_64;
        *(uint32_u *)a4 = v5->f0x480_32;
    L_b9:
        v6 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(v5))));
        sub_1452e8fb0(a4, v6);
    }
    *(uint32_u *)v1 = 0x41200000;
    return;
}

void class_146687ad0::vf43(struct class_1463cd830 *a2)
{
    void *v1;
    uint8_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_1402471c0(this) != 0), 0)) {
        sub_14488a3c0(((struct s_14487c880_1 *)(a2)), ((struct class_146687200 *)(this)));
    }
    if (__builtin_expect(!!(this->f0x109_8 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)this)) + 269;
    v2 = (uint8_t)sub_1402473d0(this, v1, a2);
    v3 = v2 ^ 1;
    this->f0x10c_8 = v3;
    sub_145228090(((struct s_140049600_0 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(v2 != 0 ? (uint64_t)v1 : this->f0x8_64 + 56), v3); return;
}

int8_t sub_1402471c0(struct class_146687ad0 *a1)
{
    struct s_1402471c0_33 *v1, *v3, *v5;
    struct s_1402471c0_32 *v2;
    bool v4;
    uint64_t v6;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1402471c0_32 *)VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!((uint64_t)v2 == *(uint64_u *)&g_146dea750), 1)) {
        v4 = v3->f0x8_32 == 0;
    } else {
        v2 = (struct s_1402471c0_32 *)VCALL(v3, 1)(v3);
        v5 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if ((uint64_t)v2 != *(uint64_u *)&g_146dea858) {
            v6 = VCALL(v5, 1)(v5);
            if (v6 != *(uint64_u *)&g_146dea8d8) {
                return 0;
            }
            v2 = (struct s_1402471c0_32 *)a1->f0x8_64;
            v5 = (struct s_1402471c0_33 *)v2->f0x40_64;
        }
        if (v5->f0x18_32 == 0) {
            return 0;
        }
        v4 = v5->f0x10_32 == 0;
    }
    if (!v4) {
        return 1;
    }
    return 0;
}

uint64_t class_1466851e0__vf31(struct class_1466851e0 *self)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint32_t v2, v4, v6, v7;
    struct s_140247240_32 *v5;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(self->f0x312_8 != 0), 0)) {
        return v1;
    }
    v2 = self->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (self->f0x6c_32 >> 27) & 1;
        return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (*(uint64_u *)(self->f0x8_64 + 64) != 0));
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        v4 = (self->f0x6c_32 >> 27) & 1;
        return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (*(uint64_u *)(self->f0x8_64 + 64) != 0));
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
    if (__builtin_expect(!!(((v6 >> 17) & 0x3ff) == v2 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0 && self->f0x310_8 != 1), 1)) {
        return v1;
    }
    v4 = (self->f0x6c_32 >> 27) & 1;
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (*(uint64_u *)(self->f0x8_64 + 64) != 0));
}

void class_1466891a0::vf43(struct class_1463cd830 *a2)
{
    void *v1;
    uint8_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_140247360(this) != 0), 0)) {
        sub_14488a3c0(((struct s_14487c880_1 *)(a2)), ((struct class_146687200 *)(this)));
    }
    if (this->f0x10c_8 == 0) {
        v1 = ((char *)((void *)this)) + 276;
        v2 = (uint8_t)sub_1402478c0(this, v1, a2);
        v3 = v2 ^ 1;
        this->f0x10f_8 = v3;
        sub_140247760(((struct s_140049600_0 *)(this)), *(uint32_u *)(v2 != 0 ? (uint64_t)v1 : this->f0x8_64 + 56), 1, 0, v3);
    }
    return;
}

int8_t sub_140247360(struct class_1466891a0 *a1)
{
    struct s_140247360_33 *v1, *v3, *v6;
    struct s_140247360_32 *v2;
    bool v4;
    uint64_t v5;

    v1 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140247360_32 *)VCALL(v1, 1)(v1);
    v3 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!((uint64_t)v2 == *(uint64_u *)&g_146dea750), 1)) {
        v4 = v3->f0x8_32 == 0;
    } else {
        v5 = VCALL(v3, 1)(v3);
        if (v5 != *(uint64_u *)&g_146dea858) {
            return 0;
        }
        v2 = (struct s_140247360_32 *)a1->f0x8_64;
        v6 = (struct s_140247360_33 *)v2->f0x40_64;
        if (v6->f0x18_32 == 0) {
            return 0;
        }
        v4 = v6->f0x10_32 == 0;
    }
    if (!v4) {
        return 1;
    }
    return 0;
}

int32_t sub_1402473d0(struct class_146687ad0 *a1, void *a2, struct s_140240750_0 *a3)
{
    struct s_1402473d0_33 *v1, *v3, *v8, *v15;
    uint64_t v2, v5, v7, v12, v14, v19, v20;
    uint32_t v4, v6, v9, v16;
    struct s_1402473d0_36 *v10;
    struct s_1402473d0_37 *v11;
    struct s_14004d4a0_0 *v13;
    struct s_1402473d0_34 *v17;
    struct s_1402473d0_35 *v18;
    void *v21, *v24;
    uint8_t v22, v23, v25, v26, v27, v28, v29;
    uint64_t local_28;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            v5 = sub_1412bb860(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, &local_28);
            v6 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
        }
    } else {
        v7 = VCALL(v3, 1)(v3);
        v8 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if (__builtin_expect(!!(v7 == *(uint64_u *)&g_146dea858), 0)) {
            if (v8->f0x18_32 == 0) {
                return 0;
            }
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v9, 1, 0);
            v10 = (struct s_1402473d0_36 *)local_28;
            if (v10 == NULL) {
                return 0;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 2) {
                v11 = (struct s_1402473d0_37 *)sub_1450fb340(v10->f0x110_32);
                if (v11 != NULL) {
                    v12 = sub_144e6ea40(v11->f0x9c_32);
                    if (v12 != 0) {
                        v13 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v12)));
                        return sub_143c4c680(v13, v8->f0x1c_32, v8->f0x18_32, a2);
                    }
                }
            }
        } else {
            v14 = VCALL(v8, 1)(v8);
            if (v14 != *(uint64_u *)&g_146dea8d8) {
                return 0;
            }
            v15 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
            if (v15->f0x18_32 == 0) {
                return 0;
            }
            v16 = v15->f0x10_32;
            if (v16 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v16, 1, 0);
            v17 = (struct s_1402473d0_34 *)local_28;
            if (v17 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 17))(v17)   == 0) {
                return 0;
            }
            v18 = (struct s_1402473d0_35 *)sub_144dd0bd0(v17->f0x110_32);
            if (v18 == NULL) {
                return 0;
            }
            v19 = sub_144d9fa40(v18->f0x9c_32);
            if (v19 == 0) {
                return 0;
            }
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v21 = (void *)(v19 + v20);
            v22 = *(uint8_t *)(((char *)(v21)) + 24);
            if (v22 != 30) {
                v23 = v22;
                v24 = *(ptr_u *)(v19 + ((uint64_t)v23 << 3) + 160);
                if (v24 == NULL) {
                    return 0;
                }
                return sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v24)) + 168)), v15->f0x18_64, a2);
            }
            v25 = *(uint8_t *)(((char *)(v21)) + 25);
            if (v25 != 30) {
                v23 = v25;
            } else {
                v26 = *(uint8_t *)(((char *)(v21)) + 26);
                if (v26 != 30) {
                    v23 = v26;
                } else {
                    v27 = *(uint8_t *)(((char *)(v21)) + 27);
                    if (v27 != 30) {
                        v23 = v27;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v21)) + 28);
                        if (v28 != 30) {
                            v23 = v28;
                        } else {
                            v29 = *(uint8_t *)(((char *)(v21)) + 29);
                            if (v29 == 30) {
                                return 0;
                            }
                            v23 = v29;
                        }
                    }
                }
            }
            v24 = *(ptr_u *)(v19 + ((uint64_t)v23 << 3) + 160);
            if (v24 != NULL) {
                return sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v24)) + 168)), v15->f0x18_64, a2);
            }
        }
    }
    return 0;
}

uint64_t class_1466854c0::vf44()
{
    uint32_t v1, v2, v4, v5;
    struct s_140247610_32 *v3;

    v1 = this->f0x78_32;
    v2 = v1 | 0x40c0503;
    this->f0x78_32 = v2;
    v3 = (struct s_140247610_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v3->f0x68_64 != 0 || v3->f0xb0_32 != 0), 0)) {
        v4 = v1 | 0x40c0703;
        this->f0x78_32 = v4;
        v5 = v4;
    } else {
        v5 = v2;
    }
    if ((uint8_t)sub_1453597b0(v3, 15) == 0) {
        if ((uint8_t)sub_1453597b0(v3, 16) == 0) {
            if ((uint8_t)sub_1453597b0(v3, 17) == 0) {
                if ((uint8_t)sub_1453597b0(v3, 18) == 0) {
                    return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf44();
                }
            }
        }
    }
    this->f0x78_32 = v5 | 0x200;
    return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf44();
}

uint64_t class_1466851e0::vf44()
{
    uint32_t v1, v2, v5, v6;
    struct s_145359720_1 *v3;
    struct s_1402476b0_32 *v4;

    v1 = this->f0x78_32;
    v2 = v1 | 0x20003;
    this->f0x78_32 = v2;
    v3 = (struct s_145359720_1 *)this->f0x48_64;
    v4 = (struct s_1402476b0_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v4)), v3, 0) != 0), 0)) {
        v5 = v1 | 0x24203;
        this->f0x78_32 = v5;
        v6 = v5;
    } else {
        v6 = v2;
    }
    if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v4)), v3, 9) == 0) {
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v4)), v3, 1) == 0 && v4->f0x5a_8 == 0) {
            this->f0x78_32 = v6 | 0x40c0000;
            return (__tailcall_value(uint64_t, (((struct class_146685d60 *)((struct class_146685d60 *)this))->sub_140247750())));
        }
    }
    v6 = v6 | 0x200;
    this->f0x78_32 = v6 | 0x40c0000;
    return (__tailcall_value(uint64_t, (((struct class_146685d60 *)((struct class_146685d60 *)this))->sub_140247750())));
}

void class_146685d60::sub_140247750()
{
    this->f0x7b_8 = this->f0x7b_8 | 4;
    return;
}

void sub_140247760(struct s_140247760_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v9, v12;
    uint32_t v3, v5;
    struct s_140247760_32 *v4;
    void *v6;
    uint64_t v7, v8;
    struct s_140247760_33 *v10;
    struct s_1431591a0_0 *v11;
    uint8_t local_4a;
    uint8_t local_49;
    uint64_t local_48;

    if (a1->f0x10d_8 != 0) {
        return;
    }
    v1 = a5;
    v2 = v1;
    v3 = a1->f0x108_32;
    a1->f0x108_32 = a2;
    a1->f0x10c_8 = 1;
    v4 = (struct s_140247760_32 *)a1->f0x48_64;
    a1->f0x10e_8 = (v4->f0x494_8 >> 3) & 1;
    a1->f0x118_32 = (uint32_t)sub_145228e90(v4->f0x497_8);
    if (v3 == a2) {
        return;
    }
    if (v4->f0x78_32 == 1) {
        sub_143168380(((struct s_140385840_0 *)(a1)), a2);
        v4 = (struct s_140247760_32 *)a1->f0x48_64;
    }
    v4->f0xe60_8 = 1;
    if (a3 != 0) {
        sub_141422210(a1, a4);
    }
    v5 = a1->f0x124_32;
    if (v5 == 0) {
        if (v2 == 0) {
            return;
        }
        sub_14487b9f0(((struct s_140e44b40_0 *)(a1)), a2, ((struct class_1463cd830 *)(a1->f0x48_64))); return;
    }
    v6 = (void *)a1->f0x128_64;
    local_4a = a4;
    v7 = (uint64_t)v5 << 3;
    local_49 = v1;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        sub_14314ceb0(((struct s_14023cbc0_0 *)(a1->f0x48_64)), &local_48, v10->f0x4_32);
        v11 = (struct s_1431591a0_0 *)local_48;
        if (v11 != NULL) {
            v9 = v9 | (uint8_t)sub_1431591a0(v11, ((uint64_t)(v10)), a2);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    v2 = local_49;
    v12 = local_4a;
    if ((v9 & 1) != 0) {
        sub_14024ea30(((struct s_14023cbc0_0 *)(a1->f0x48_64)), (uint64_t)v12 * 5 + 1);
    }
    if (v2 != 0) {
        sub_14487b9f0(((struct s_140e44b40_0 *)(a1)), a2, ((struct class_1463cd830 *)(a1->f0x48_64))); return;
    }
    return;
}

int32_t sub_1402478c0(struct class_1466891a0 *a1, void *a2, struct s_140240750_0 *a3)
{
    struct s_1402478c0_33 *v1, *v3, *v7;
    uint64_t v2, v5, v6, v11;
    uint32_t v4, v8;
    struct s_1402478c0_34 *v9;
    struct s_1402478c0_35 *v10;
    struct s_140140130_0 *v12;
    uint8_t local_29[1];
    uint64_t local_28;

    v1 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            v5 = sub_143150970(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, local_29);
            if ((uint8_t)v5 != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v6 = VCALL(v3, 1)(v3);
        if (v6 != *(uint64_u *)&g_146dea858) {
            return 0;
        }
        v7 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if (v7->f0x18_32 == 0) {
            return 0;
        }
        v8 = v7->f0x10_32;
        if (v8 == 0) {
            return 0;
        }
        sub_140240750(a3, &local_28, v8, 1, 0);
        v9 = (struct s_1402478c0_34 *)local_28;
        if (v9 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   == 2) {
            v10 = (struct s_1402478c0_35 *)sub_1450fb340(v9->f0x110_32);
            if (v10 != NULL) {
                v11 = sub_144e6ea40(v10->f0x9c_32);
                if (v11 != 0) {
                    v12 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v11)));
                    return sub_143c4c730(v12, v7->f0x1c_32, v7->f0x18_32, a2);
                }
            }
        }
    }
    return 0;
}

void sub_1402479e0(struct s_1402479e0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1402479e0_32 *v2;
    void *v3, *v6, *v8, *v10, *v11;
    uint64_t v5, v7, v9, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31;
    uint128_t v12, v14, v16, v18, v20, v22, v24, v26, v28, v30;
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0x9a8_32;
    if (v1 != 0) {
        v2 = (struct s_1402479e0_32 *)a1->f0x8_64;
        v3 = (void *)v2->f0xf8_64;
        v4 = v2->f0xf4_32;
        if (v4 == 0) {
            v5 = 0;
            v6 = v3;
        } else {
            v7 = (uint64_t)v4 << 6;
            v8 = ((char *)(v3)) + v7;
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v3)) + v9) == v1) goto L_140247a86;
                v9 = v9 + 64;
                if (__builtin_expect(!!(v7 == v9), 0)) {
                    for (;;) {
                        v10 = *(ptr_u *)(((char *)(v3)) + 56);
                        if (v10 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, v1)   != 0) break;
                        }
                        if (v7 == 64) {
                            v3 = v8;
                            break;
                        }
                        v3 = ((char *)(v3)) + 64;
                        v7 = v7 - 64;
                    }
                    v5 = v2->f0xf4_32;
                    v6 = (void *)v2->f0xf8_64;
                    break;
                }
            }
        }
        if (v3 == NULL) {
            return;
        }
        if ((uint64_t)v3 == (uint64_t)v6 + (v5 << 6)) {
            return;
        }
    }
L_140247a86:
    v11 = ((char *)((void *)a1)) + 144;
    local_1f0 = (uint64_t)sub_143136c20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_228)), a1, 0, &local_1f0, 8);
    *(ptr_u *)&local_228[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_228;
    v13 = *(uint64_u *)&local_228[16];
    *(uint64_u *)&local_1e8[24] = *(uint64_u *)&local_228[24];
    *(uint64_u *)&local_1e8[16] = v13;
    *(uint128_u *)local_1e8 = v12;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_248[24] = (void *)sub_14014ba90;
    v14 = *(uint128_u *)local_248;
    v15 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_c8[24] = v15;
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_248[16];
    local_1f8 = (uint64_t)sub_1403be310;
    *(uint128_u *)local_c8 = v14;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), a1, 0, &local_1f8, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v16 = *(uint128_u *)local_60;
    v17 = *(uint64_u *)&local_60[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_60[16];
    *(uint64_u *)&local_e8[24] = v17;
    local_200 = (uint64_t)sub_144e89130;
    *(uint128_u *)local_e8 = v16;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), a1, 0, &local_200, 8);
    *(ptr_u *)&local_80[24] = (void *)sub_1456ac1c0;
    v18 = *(uint128_u *)local_80;
    v19 = *(uint64_u *)&local_80[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_80[16];
    *(uint64_u *)&local_108[24] = v19;
    local_208 = (uint64_t)sub_1403b5630;
    *(uint128_u *)local_108 = v18;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a0)), a1, 0, &local_208, 8);
    *(ptr_u *)&local_a0[24] = (void *)sub_1403b4dc0;
    v20 = *(uint128_u *)local_a0;
    v21 = *(uint64_u *)&local_a0[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_a0[16];
    *(uint64_u *)&local_128[24] = v21;
    *(uint128_u *)local_128 = v20;
    sub_1422247c0(((struct s_14023da70_0 *)(v11)), a1->f0x8_64 + 224, local_128, local_108, ((uint64_t)(local_e8)), ((uint64_t)(local_c8)), ((uint64_t)(local_1e8)));
    *(ptr_u *)local_248 = (void *)sub_143136d20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_228)), a1, 0, local_248, 8);
    *(ptr_u *)&local_228[24] = (void *)sub_1403b4dc0;
    v22 = *(uint128_u *)local_228;
    v23 = *(uint64_u *)&local_228[16];
    *(uint64_u *)&local_148[24] = *(uint64_u *)&local_228[24];
    *(uint64_u *)&local_148[16] = v23;
    *(uint128_u *)local_148 = v22;
    sub_1422252e0(((struct s_14023da70_0 *)(v11)), 0x77247301, local_148);
    *(ptr_u *)local_248 = (void *)sub_1431372c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_228)), a1, 0, local_248, 8);
    *(ptr_u *)&local_228[24] = (void *)sub_1403b4dc0;
    v24 = *(uint128_u *)local_228;
    v25 = *(uint64_u *)&local_228[16];
    *(uint64_u *)&local_168[24] = *(uint64_u *)&local_228[24];
    *(uint64_u *)&local_168[16] = v25;
    *(uint128_u *)local_168 = v24;
    sub_1422252e0(((struct s_14023da70_0 *)(v11)), 0xa187e108, local_168);
    *(ptr_u *)local_248 = (void *)sub_1431375d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_228)), a1, 0, local_248, 8);
    *(ptr_u *)&local_228[24] = (void *)sub_1403b4dc0;
    v26 = *(uint128_u *)local_228;
    v27 = *(uint64_u *)&local_228[16];
    *(uint64_u *)&local_188[24] = *(uint64_u *)&local_228[24];
    *(uint64_u *)&local_188[16] = v27;
    *(uint128_u *)local_188 = v26;
    sub_1422252e0(((struct s_14023da70_0 *)(v11)), 0x2d39f2c5, local_188);
    *(ptr_u *)local_248 = (void *)sub_1403c0e90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_228)), a1, 0, local_248, 8);
    *(ptr_u *)&local_228[24] = (void *)sub_1403b4dc0;
    v28 = *(uint128_u *)local_228;
    v29 = *(uint64_u *)&local_228[16];
    *(uint64_u *)&local_1a8[24] = *(uint64_u *)&local_228[24];
    *(uint64_u *)&local_1a8[16] = v29;
    *(uint128_u *)local_1a8 = v28;
    sub_1422252e0(((struct s_14023da70_0 *)(v11)), 0x34aaa524, local_1a8);
    *(ptr_u *)local_248 = (void *)sub_143137a20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_228)), a1, 0, local_248, 8);
    *(ptr_u *)&local_228[24] = (void *)sub_1403b4dc0;
    v30 = *(uint128_u *)local_228;
    v31 = *(uint64_u *)&local_228[16];
    *(uint64_u *)&local_1c8[24] = *(uint64_u *)&local_228[24];
    *(uint64_u *)&local_1c8[16] = v31;
    *(uint128_u *)local_1c8 = v30;
    sub_1422252e0(((struct s_14023da70_0 *)(v11)), 0xc2b47146, local_1c8);
    return;
}

void sub_140247e70(struct s_140247e70_0 *a1)
{
    void *v1, *v4, *v20, *v36;
    struct s_140247e70_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v13, v14, v15, v16, v17, v19, v21, v22, v23, v27, v29, v30, v31, v32;
    uint64_t v8, v18, v24, v25, v33;
    struct s_140247e70_33 *v9;
    struct s_140247e70_34 *v11;
    uint8_t v12;
    struct s_140247e70_36 *v26;
    struct s_140247e70_37 *v28;
    struct s_140247e70_35 *v34, *v35;
    uint64_t local_58;
    uint8_t local_50[16];

    if (__builtin_expect(!!((a1->f0xb28_8 & 2) == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v2 = ((struct s_140247e70_32 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 1) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    v3 = v2->f0x18_32;
    v4 = (void *)v2->f0x20_64;
    *(ptr_u *)&local_50[8] = ((char *)((void *)a1)) + 2848;
    v5 = v3 << 4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v8 != (uint64_t)(v3 & 0xfffffff) * 528) {
        local_58 = (uint64_t)&v2->f0x18_32;
        v9 = ((struct s_140247e70_33 *)(((char *)(v4)) + (v8 + 16)));
        v10 = v5;
        do {
            sub_1402499a0(((struct class_1463cd830 *)(a1)), local_50, v9->f0x0_32, 1, 1);
            v11 = ((struct s_140049600_0 *)(*(ptr_u *)local_50));
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                v12 = v9->f0x8_8;
                if (__builtin_expect(!!(v12 != 5), 0)) {
                    v13 = (uint32_t)v12 - 1;
                    if (v13 > 5) goto L_140247fd1;
                    switch ((uint64_t)v13) {
                    case 0:
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 5) goto L_140247fd1;
                        sub_145228090(v11, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x10_8, 1);
                        v11->f0x10a_8 = v9->f0x1c_8;
                        v11->f0x110_32 = v9->f0x18_32;
                        goto L_140247fd1;
                    case 1:
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 18) goto L_140247fd1;
                        sub_140249260(v11, v9->f0x10_32, 1);
                        v11->f0x118_32 = v9->f0x18_32;
                        v11->f0x110_8 = v9->f0x1c_8;
                        goto L_140247fd1;
                    case 2:
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 9) goto L_140247fd1;
                        sub_141b55370(((struct class_146688110 *)(v11)), v9->f0x10_32, 1, 1);
                        break;
                    case 3:
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 17) goto L_140247fd1;
                        sub_141422130(v11, v9->f0x10_32, 0, 0, 1);
                        v11->f0x114_32 = v9->f0x18_32;
                        v11->f0x10c_8 = v9->f0x1c_8;
                        goto L_140247fd1;
                    case 4:
                        goto L_140247fd1;
                    case 5:
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 16) goto L_140247fd1;
                        sub_14487bb60(v11, v9->f0x10_64, 1);
                        v11->f0x120_32 = v9->f0x18_32;
                        v11->f0x111_8 = v9->f0x1c_8;
                        goto L_140247fd1;
                    default:
                        __unreachable();
                    }
                } else {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 15) goto L_140247fd1;
                    sub_140247760(v11, v9->f0x10_32, 0, 0, 1);
                }
                v11->f0x118_32 = v9->f0x18_32;
                v11->f0x10d_8 = v9->f0x1c_8;
            L_140247fd1:
                if (v6 != v10) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
                        v14 = v6 + 1;
                        if (v10 == v14) {
                            v6 = v10;
                            break;
                        }
                        v6 = v14;
                    }
                }
                sub_140248440(((struct s_140003fc0_0 *)(local_58)), v6);
                v4 = (void *)v2->f0x20_64;
                v15 = v2->f0x18_32 << 4;
                if (v6 == v15) {
                    v10 = v6;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) {
                            v10 = v15;
                            break;
                        }
                        v16 = v6 + 1;
                        if (v15 == v16) {
                            v10 = v15;
                            v6 = v10;
                            break;
                        }
                        v6 = v16;
                    }
                }
            } else if (v6 == v10) {
                v10 = v6;
            } else {
                for (;;) {
                    v17 = v6 + 1;
                    if (v17 >= v10) {
                        if (v17 == v10) break;
                        v6 = v17;
                    } else {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))), 1)) {
                            v6 = v17;
                            goto continue_b27;
                        }
                        v6 = v17;
                    }
                }
                v6 = v10;
            }
        continue_b27:
            v18 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + (uint64_t)v4);
            v9 = (struct s_140247e70_33 *)(v18 + 16);
        } while (v18 != (uint64_t)(v2->f0x18_32 & 0xfffffff) * 528 + v2->f0x20_64);
    }
    v19 = v2->f0x28_32;
    v20 = (void *)v2->f0x30_64;
    v21 = v19 << 4;
    if (v21 != 0) {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    } else {
        v22 = 0;
    }
    v24 = (v22 & 0xf) * 96;
    v25 = (uint64_t)(v22 >> 4) * 1552 + v24;
    if (v25 != (uint64_t)(v19 & 0xfffffff) * 1552) {
        local_58 = (uint64_t)&v2->f0x28_32;
        v26 = ((struct s_140247e70_36 *)(((char *)(v20)) + (v25 + 16)));
        v27 = v21;
        for (;;) {
            sub_1402499a0(((struct class_1463cd830 *)(a1)), local_50, v26->f0x0_32, 1, 0);
            v28 = ((struct s_140240890_32 *)(*(ptr_u *)local_50));
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                if (v22 == v27) {
                    v27 = v22;
                } else {
                    for (;;) {
                        v29 = v22 + 1;
                        if (v29 >= v27) {
                            if (v29 == v27) break;
                            v22 = v29;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v29 >> 4) * 1552 + (v29 & 0xf)))) {
                                v22 = v29;
                                goto L_b59;
                            }
                            v22 = v29;
                        }
                    }
                    v22 = v27;
                }
            } else {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v28, 6))(v28)   == 24) {
                    sub_142124940(v28, ((char *)((void *)v26)) + 16, v26->f0x50_8);
                    v28->f0x1d0_32 = v26->f0x54_32;
                    v28->f0x229_8 = v26->f0x51_8;
                }
                if (__builtin_expect(!!(v22 != v27), 0)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) break;
                        v30 = v22 + 1;
                        if (v27 == v30) {
                            v22 = v27;
                            break;
                        }
                        v22 = v30;
                    }
                }
                sub_14313ab10(((struct s_140003fc0_0 *)(local_58)), v22);
                v20 = (void *)v2->f0x30_64;
                v31 = v2->f0x28_32 << 4;
                if (__builtin_expect(!!(v22 != v31), 1)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) {
                            v27 = v31;
                            break;
                        }
                        v32 = v22 + 1;
                        if (v31 == v32) {
                            v27 = v31;
                            v22 = v27;
                            break;
                        }
                        v22 = v32;
                    }
                } else {
                    v27 = v22;
                }
            }
        L_b59:
            v24 = (v22 & 0xf) * 96;
            v33 = v24 + ((uint64_t)(v22 >> 4) * 1552 + (uint64_t)v20);
            v26 = (struct s_140247e70_36 *)(v33 + 16);
            if (v33 == (uint64_t)(v2->f0x28_32 & 0xfffffff) * 1552 + v2->f0x30_64) break;
        }
    }
    if (v2->f0x2c_32 != 0 || v2->f0x1c_32 != 0 || (a1->f0xb28_8 & 2) == 0) {
        return;
    }
    v34 = (struct s_140247e70_35 *)a1->f0xb20_64;
    if (v34 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v34, 1))(v34, v24)   != 1), 0)) {
        for (;;) {
            v35 = (struct s_140247e70_35 *)v34->f0x8_64;
            if (__builtin_expect(!!(v35 == NULL), 0)) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35)   != 1) {
                v34 = v35;
            } else {
                break;
            }
        }
        v36 = ((char *)((void *)v34)) + 8;
        v34 = v35;
    } else {
        v36 = *(ptr_u *)&local_50[8];
    }
    *(uint64_u *)v36 = v34->f0x8_64;
    VCALL(v34, 0)(v34, 1);
    a1->f0xb28_8 = a1->f0xb28_8 & 0xfd;
    return;
}

void sub_140248440(struct s_140248440_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v20, v21;
    uint64_t v4, v6, v14, v16, v17, v22;
    void *v5, *v7, *v13, *v18;
    uint128_t v8, v19;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 528;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 32;
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 528;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            *(v256_u *)(((char *)(v18)) + (v17 << 5) + 16) = *(v256_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v14) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            *(v256_u *)(((char *)(v7)) + (v22 << 5) + 16) = *(v256_u *)(((char *)(v7)) + ((uint64_t)v21 << 5) + 16);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v16 != 16), 1)) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 528 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct class_1463cde78 *class_1463cde78::vf0(uint32_t a2)
{
    uint64_t v1, v2;

    sub_140248780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    sub_140248650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_140248650(struct s_140248650_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140248780(struct s_140248780_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1552;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1552;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void class_146700860::sub_1402488b0(struct s_140026960_0 *a2)
{
    uint32_t v1, v3, v6, v7, v11, v13;
    void *v2, *v4, *v5, *v9, *v14, *v15, *v17, *v20;
    uint64_t v8, v10, v12, v16, v18, v19;
    uint8_t local_78[32];
    uint8_t local_58[16];

    if (__builtin_expect(!!(this->f0x9c_32 != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v1 == 0) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_1407cfba0(a2, v1, ((struct s_140003fc0_0 *)(local_58)));
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(uint32_u *)&local_58[4];
    if (v3 != 0) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 2);
        v5 = v2;
        for (;;) {
            v6 = *(uint32_u *)v2;
            v7 = this->f0x9c_32;
            if (v7 != this->f0x98_32) {
                v8 = v7;
                v9 = (void *)this->f0xa0_64;
                v10 = v6;
            } else {
                *(uint32_u *)&local_78[4] = v6;
                v11 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v12 = sub_144d9c140(4, (uint64_t)v11 << 2);
                v13 = this->f0x9c_32;
                *(uint64_u *)&local_78[8] = v12;
                if (v13 != 0) {
                    v14 = (void *)this->f0xa0_64;
                    *(ptr_u *)&local_78[16] = v4;
                    v15 = *(ptr_u *)&local_78[8];
                    v16 = (uint64_t)v13 << 2;
                    *(ptr_u *)&local_78[24] = v5;
                    v17 = v14;
                    v18 = v16;
                    do {
                        if (v15 != NULL) {
                            sub_1451fb610(v15, v17);
                        }
                        v15 = ((char *)(v15)) + 4;
                        v17 = ((char *)(v17)) + 4;
                        v18 = v18 - 4;
                    } while (v18 != 0);
                    v5 = *(ptr_u *)&local_78[24];
                    v4 = *(ptr_u *)&local_78[16];
                    do {
                        sub_144fefc30(v14);
                        v14 = ((char *)(v14)) + 4;
                        v16 = v16 - 4;
                    } while (v16 != 0);
                }
                v19 = this->f0xa0_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                v9 = *(ptr_u *)&local_78[8];
                v10 = *(uint32_u *)&local_78[4];
                this->f0xa0_64 = (uint64_t)v9;
                this->f0x98_32 = v11;
                v8 = this->f0x9c_32;
            }
            v20 = ((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2);
            this->f0x9c_32 = v8 + 1;
            if (v9 != NULL) {
                *(uint32_u *)v20 = 0xfffffff;
            }
            sub_1451d0a60(local_78, v10, *(uint32_u *)&g_14ab5d128);
            sub_144fefc40(v20, *(uint32_u *)local_78, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            v2 = ((char *)(v2)) + 4;
            if (v2 == v4) {
                v2 = v5;
                break;
            }
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

int8_t class_14671daa0::vf2(struct s_140241ae0_1 *a2)
{
    struct s_140248a70_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (struct s_140248a70_32 *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450fb340(v1->f0x110_32)));
    if (v2 != 0) {
        return v2 == *(uint64_u *)&g_14ab56e38;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   == 0 && (int8_t)v1->f0x6c_8 >= 0) {
            a2->f0x33_8 = 1;
        }
    }
    return 0;
}

void class_1465a3000::dtor()
{
    struct class_1465a3000 *self = this;
    uint64_t v1, v3, v5, v6, v10, v13, v14, v15, v19;
    uint32_t v2, v11, v20;
    void *v4, *v8, *v9, *v12, *v21;
    uint32_t v7, v16;
    struct s_140248b00_32 *v17, *v18;

    self->vt = ((struct class_1465a3000_vtbl *)((void *)&g_1465a3000));
    sub_140248d10(self);
    sub_140248e30(((struct s_140070be0_0 *)(((char *)((void *)self)) + 24)));
    v1 = self->f0x20_64;
    v2 = self->f0x1c_32;
    v3 = v1 + (uint64_t)self + 32;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 80;
            v5 = v5 - 80;
        } while (v5 != 0);
        v1 = self->f0x20_64;
        v3 = v1 + (uint64_t)&self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (__builtin_expect(!!(((v3 == 0) | (v1 == 1)) == 0), 0)) {
        v6 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v6 <= v3) & (v6 != 0) & (v6 + 0x1000000 > v3)) != 0), 1)) {
            v7 = *(uint32_u *)&g_149e4ff10;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_149e4ff08;
                v9 = v8;
                v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                for (;;) {
                    if (*(uint64_u *)v9 == v3) {
                        *(uint8_t *)(((char *)(v9)) + 16) = 0;
                        break;
                    }
                    if (v10 == 24) break;
                    v9 = ((char *)(v9)) + 24;
                    v10 = v10 - 24;
                }
                if (v7 >= 1) {
                    v11 = v7 - 1;
                    v12 = ((char *)(v8)) + (uint64_t)v11 * 24;
                    if (*(uint64_u *)v12 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v12)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v11;
                    }
                }
            }
        } else {
            sub_144d9c130(v3);
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v13 = self->f0x20_64;
    v14 = v13 + (uint64_t)&self->f0x20_64;
    if (__builtin_expect(!!(((v14 == 0) | (v13 == 1)) == 0), 0)) {
        v15 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v15 <= v14) & (v15 != 0) & (v15 + 0x1000000 > v14)) != 0), 1)) {
            v16 = *(uint32_u *)&g_149e4ff10;
            if (v16 != 0) {
                v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v18 = v17;
                v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
                for (;;) {
                    if (v18->f0x0_64 == v14) {
                        v18->f0x10_8 = 0;
                        break;
                    }
                    if (v19 == 24) break;
                    v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                    v19 = v19 - 24;
                }
                if (v16 >= 1) {
                    v20 = v16 - 1;
                    v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                    if (*(uint64_u *)v21 == v14) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v20;
                    }
                }
            }
        } else {
            sub_144d9c130(v14);
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a3000_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(self))); return;
}

void sub_140248d10(struct class_1465a3000 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 0x40) != 0) {
        return;
    }
    sub_140248d70(a1); return;
}

void sub_140248d70(void *a1)
{
    struct s_140248d70_32 *v1;
    uint8_t v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    v1 = (struct s_140248d70_32 *)sub_140248e00(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x18_8 == 1), 0)) {
        v2 = *(uint8_t *)&g_149e4ff30;
        sub_144ec6720();
        *(uint8_t *)&g_149e4ff30 = 0;
        v1->f0x2_16 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x0_16 = 0;
        *(uint128_u *)&v1->f0x8_64 = 0;
        sub_144ec6670();
        *(uint8_t *)&g_149e4ff30 = v2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

void *sub_140248e00(void *a1)
{
    int16_t v1;

    v1 = (uint16_t)sub_14039a280(a1);
    return (void *)(v1 != 0xffff ? ((uint32_t)v1 << 5) + *(uint64_u *)&g_1499a7a08 : 0);
}

void sub_140248e30(struct s_140248e30_0 *a1)
{
    uint32_t v1, v7;
    int64_t v2, v3, v5, v6, v10;
    void *v4, *v12;
    struct s_140248e30_32 *v8, *v9;
    uint32_t v11;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        sub_1402a6d50(((char *)((void *)a1)) + 8, 0);
        a1->f0x4_32 = 0;
    } else {
        v2 = a1->f0x8_64;
        v3 = v2 + (uint64_t)&a1->f0x8_64;
        v4 = (void *)(v2 != 1 ? v3 : 0);
        if (v1 != 0) {
            v5 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 80;
                v5 = v5 - 80;
            } while (v5 != 0);
            v2 = a1->f0x8_64;
            v3 = v2 + (uint64_t)&a1->f0x8_64;
        }
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!(((v3 == 0) | (v2 == 1)) == 0), 0)) {
            v6 = *(uint64_u *)&g_149e4ff18;
            if (__builtin_expect(!!(((v6 <= v3) & (v6 != 0) & (v6 + 0x1000000 > v3)) != 0), 0)) {
                v7 = *(uint32_u *)&g_149e4ff10;
                if (v7 != 0) {
                    v8 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v9 = v8;
                    v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                    for (;;) {
                        if (v9->f0x0_64 == v3) {
                            v9->f0x10_8 = 0;
                            break;
                        }
                        if (v10 == 24) break;
                        v9 = ((struct s_140108a20_32 *)(((char *)((void *)v9)) + 24));
                        v10 = v10 - 24;
                    }
                    if (v7 >= 1) {
                        v11 = v7 - 1;
                        v12 = ((char *)((void *)v8)) + (uint64_t)v11 * 24;
                        if (*(uint64_u *)v12 == v3) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v12)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v11;
                        }
                    }
                }
            } else {
                sub_144d9c130(v3);
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 8);
    }
    a1->f0x0_32 = 0;
    return;
}

struct class_1465a3018 *class_1465a3018::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_140248f60_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    this->dtor();
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_140108a20_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    }
    return this;
}

void sub_140249010(struct s_140249010_0 *a1, void *a2, uint64_t a3)
{
    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_14062a1b0(a1);
        a3 = (uint32_t)a3;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0xb0_32 = a3;
    sub_14024acf0(a1); return;
}

void sub_140249050(struct s_140249050_0 *a1)
{
    struct s_140249050_32 *v1;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140249050_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0 && (int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
        sub_1402490f0(((struct s_140244170_32 *)(v1)));
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return;
}

void sub_1402490f0(struct s_1402490f0_0 *a1)
{
    uint32_t local_1c;
    uint64_t local_18;

    sub_140249160(((struct s_14023cbc0_0 *)(a1)), &local_1c);
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_18, local_1c, 1, 1, 0, 0);
    return;
}

void sub_140249160(struct s_140249160_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_140249160_32 *v3;
    uint8_t local_14[4];

    v1 = a1->f0x9ac_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (struct s_140249160_32 *)a1->f0x90_64;
    if (v3 == NULL || v3->f0x14_32 == 0 || v3->f0x24_32 == 0) {
        v2 = 0;
    } else {
        sub_14312ce10(a1, local_14);
        v2 = a1->f0x9ac_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1402491c0(struct s_1402491c0_0 *a1, void *a2)
{
    struct s_1402491c0_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_1402491c0_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1402493a0(((struct s_1402493a0_0 *)(v1)), a2);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

void sub_140249260(struct s_140249260_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140249260_32 *v1;
    uint32_t v2;

    if (a1->f0x110_8 != 0) {
        return;
    }
    v1 = (struct s_140249260_32 *)a1->f0x48_64;
    v2 = a1->f0x108_32;
    a1->f0x111_8 = (v1->f0x494_8 >> 3) & 1;
    a1->f0x108_32 = a2;
    a1->f0x118_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if (__builtin_expect(!!(v2 == a2), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x78_32 == 1), 0)) {
        sub_143168a50(((struct s_140385840_0 *)(a1)), a2);
        v1 = (struct s_140249260_32 *)a1->f0x48_64;
    }
    v1->f0xe60_8 = 1;
    if (a3 != 0) {
        sub_140249300(a1, a2); return;
    }
    return;
}

void sub_140249300(struct s_140249300_0 *a1, uint64_t a2)
{
    struct s_140249300_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1, a2);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 8);
            if (v3 != 0) {
                sub_14315e5b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v3, (uint32_t)a2, 0); return;
            }
        }
    }
    return;
}

int8_t sub_140249360(struct s_140249360_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 6;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 64) {
            return 0;
        }
        v2 = ((char *)(v2)) + 64;
        v3 = v3 - 64;
    }
    return *(uint32_u *)(((char *)(v2)) + 12) != 0;
}

int8_t sub_1402493a0(struct s_1402493a0_0 *a1, void *a2)
{
    struct s_1402493a0_32 *v1;
    uint64_t v2, v6;
    struct s_1402493a0_33 *v3;
    uint32_t v4;
    struct s_1402493a0_35 *v5;
    struct s_1402493a0_36 *v7;
    uint8_t v8;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_1402493a0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        v2 = 0xff387e65;
    } else if (v1->f0x14_32 == 0 || v1->f0x24_32 == 0) {
        v2 = 0xff387e65;
    } else {
        v3 = (struct s_1402493a0_33 *)sub_140c63fd0(v1);
        if (__builtin_expect(!!(v3->f0x4_32 != 1), 1)) {
            return 0;
        }
        v4 = *(uint32_u *)(v3->f0x8_64 + 4);
        v5 = (struct s_1402493a0_35 *)sub_140c39db0(v1, v4);
        if (v5 != NULL && v5->f0x4_32 != 0) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_1403b65a0)(((char *)((void *)a1)) + 144, &local_2c, v4, 101);
        v2 = local_2c;
    }
    v6 = ((uint64_t)(sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_28, v2, 1, 1, 0, 0)));
    v7 = (struct s_1402493a0_36 *)local_28;
    if (v7 == NULL) {
        v8 = 0;
        return (v7 != NULL) & v8;
    }
    v6 = sub_1403b6550(v7);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        v8 = 1;
        return (v7 != NULL) & v8;
    }
    if ((int32_t)v7->f0x2c_32 > 1) {
        v8 = 0;
        return (v7 != NULL) & v8;
    }
    if (a2 != NULL) {
        *(uint8_t *)a2 = 1;
    }
    v8 = 1;
    return (v7 != NULL) & v8;
}

void sub_140249490(struct s_140249490_0 *a1)
{
    struct s_14488e2b0_0 *v1;
    struct s_140249490_32 *v2, *v51;
    void *v3;
    v256_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    float v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v52;
    uint8_t local_d8[64];
    uint64_t local_90;

    if ((int32_t)a1->f0x44c_32 <= -1) {
        a1->f0x44c_32 = (uint32_t)sub_145228e90(a1->f0x497_8);
    }
    sub_145103c10(a1, &local_90);
    v1 = (struct s_14488e2b0_0 *)local_90;
    if (v1 != NULL) {
        sub_14488e2b0(v1);
    }
    v2 = (struct s_140249490_32 *)a1->f0x8_64;
    if (v2 != NULL && (v2->f0x158_8 & 2) != 0) {
        *(uint8_t *)&g_148004560 = 1;
    }
    if ((a1->f0x80_8 & 0x40) != 0) {
        v3 = (void *)a1->f0x9c8_64;
        v4 = *(v256_u *)(((char *)(v3)) + 16);
        *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(v3)) + 48);
        *(v256_u *)local_d8 = v4;
        v5 = *(uint128_t *)&local_d8[32];
        v6 = v_fadd32x4(v5, u128(0x80000000bf800000, 0x8000000080000000));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.001f) {
            v9 = v_shuffle32x4(v_fmul32x4(v5, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v_fcmp_ugt32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
                v15 = rsqrtps(v14);
                v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
                v17 = v_fmul32x4(v11, v11);
                v18 = v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v19 = v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v20 = (uint32_t)v19;
                v21 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v13), v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), u128(0x3f800000, 0x0));
                v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7)), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v12)), 0, 32) & v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v16), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v16)));
                v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
                v30 = v_shuffle64x2(v28, v28, 1, 2);
                v31 = cosf(v27);
                v32 = sinf(v27);
                v33 = 1.0f - as_f32((uint32_t)v31);
                v34 = as_f32((uint32_t)v28) * v33;
                v35 = as_f32((uint32_t)v30) * as_f32((uint32_t)v32);
                v36 = as_f32((uint32_t)v29) * v34;
                v37 = as_f32((uint32_t)v30) * v34;
                v38 = as_f32((uint32_t)v30) * (as_f32((uint32_t)v29) * v33);
                v39 = as_f32((uint32_t)v29) * as_f32((uint32_t)v32);
                v40 = as_f32((uint32_t)v28) * as_f32((uint32_t)v32);
                v41 = *(uint32_u *)local_d8;
                v42 = v_shuffle32x4(v_shuffle32x4(insert128(v28, as_u32(f32_fma(v33, as_f32((uint32_t)v28) * as_f32((uint32_t)v28), as_f32((uint32_t)v31))), 0, 32), insert128(v29, as_u32(v36 + v35), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(v37 - v39), 0, 32), 0, 1, 4, 3);
                v43 = *(uint32_u *)&local_d8[8];
                v44 = v_shuffle32x4(v_shuffle32x4(insert128(v29, as_u32(v36 - v35), 0, 32), insert128(v29, as_u32(f32_fma(v33, as_f32((uint32_t)v29) * as_f32((uint32_t)v29), as_f32((uint32_t)v31))), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(v38 + v40), 0, 32), 0, 1, 4, 3);
                v45 = *(uint32_u *)&local_d8[24];
                v46 = v_shuffle32x4(v_shuffle32x4(insert128(v30, as_u32(v37 + v39), 0, 32), insert128(v30, as_u32(v38 - v40), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(f32_fma(v33, as_f32((uint32_t)v30) * as_f32((uint32_t)v30), as_f32((uint32_t)v31))), 0, 32), 0, 1, 4, 3);
                v47 = *(uint32_u *)&local_d8[4];
                v48 = *(uint32_u *)&local_d8[16];
                v49 = *(uint32_u *)&local_d8[20];
                *(uint128_t *)local_d8 = v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                v50 = (uint32_t)v5;
                *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v46, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v46, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            }
            sub_140e2c6d0(a1, local_d8);
        }
    }
    if ((int8_t)a1->f0x48_8 >= 0) {
        a1->f0xae4_32 = a1->f0x60_32;
        sub_140dc4770(a1, 0);
    }
    if (a1->f0x78_32 == 1) {
        sub_14024b020(a1, 4, 0);
    }
    sub_1402432d0(a1, 4);
    v51 = (struct s_140249490_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v51 == NULL || (v51->f0x158_8 & 1) == 0) && a1->f0xb48_16 == 0), 1)) {
        a1->f0xe60_8 = 1;
        return;
    }
    if (!(a1->f0x480_f32 >= *(float_u *)&g_148002ca0)) {
        a1->f0xe60_8 = 1;
        return;
    }
    v52 = a1->f0x5c_32;
    if (v52 > 1383476232) {
        if (v52 == 1383476233 || v52 == 1541960783) {
            a1->f0xe60_8 = 1;
            return;
        }
    } else if (v52 == -1578427271 || v52 == -724839494) {
        a1->f0xe60_8 = 1;
        return;
    }
    sub_142638ea0((uint32_t)v52);
    a1->f0xe60_8 = 1;
    return;
}

void sub_140249980(struct class_146703e10 *a1)
{
    a1->f0x8a_8 = a1->f0x8a_8 | 8;
    if (__builtin_expect(!!((a1->f0x81_8 & 4) != 0), 0)) {
        a1->vt->vf21(a1); return;
    }
    return;
}

void sub_1402499a0(struct s_1402499a0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v20;
    uint8_t v2;
    void *v3, *v8, *v11, *v18;
    uint128_t v5, v9;
    uint64_t v15, v16;
    struct s_1402499a0_32 *v17, *v19;
    uint64_t local_28;

    *(uint64_u *)a2 = 0;
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x4d0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a5;
    v3 = (void *)a1->f0x4e0_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a3) goto continue_140249a25;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)(v14 >> 4) * 272;
                v16 = v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + v15) + 16 : 0;
                if (v14 == -1) {
                    return;
                }
                if (a4 == 0) {
                    v17 = ((struct s_140240750_32 *)(*(ptr_u *)(v16 + 8)));
                    *(ptr_u *)a2 = v17;
                } else {
                    v18 = (void *)(v16 + 8);
                    v19 = ((struct s_140240750_32 *)(*(ptr_u *)v18));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19, v9, v15)   != 42) {
                        v17 = ((struct s_140240750_32 *)(*(ptr_u *)(v16 + 8)));
                        *(ptr_u *)a2 = v17;
                    } else {
                        sub_144893270(((struct s_14023dde0_0 *)(*(uint64_u *)v18)), &local_28);
                        v17 = (struct s_1402499a0_32 *)local_28;
                        if (v17 != NULL) {
                            *(ptr_u *)a2 = v17;
                        }
                    }
                }
                if (v2 == 0 || v17 == NULL) {
                    return;
                }
                v17->f0x100_8 = 1;
                return;
            continue_140249a25:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_140249ad0(struct s_140249ad0_0 *a1, float a2)
{
    struct s_140249ad0_32 *v1;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140249ad0_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        v1->f0x470_32 = as_u32(a2);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140249b90(struct s_140249b90_0 *a1, uint8_t a2)
{
    struct s_140249b90_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140249b90_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    v2 = v1->f0x48_32;
    if ((v2 & 0x1800) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        v1->f0x48_32 = (v2 & 0xffefe7ff) | ((uint32_t)a2 << 20);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void *sub_140249c50(uint32_t a1)
{
    uint64_t v1;
    struct s_140249c50_32 *v2;
    int32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x28_64;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v5) + 16) + 4);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v5) + 16) + 4;
    }
    return (void *)v1;
}

void sub_140249d30(struct s_140249d30_0 *a1)
{
    struct s_140249d30_32 *v1;
    void *v2;

    a1->f0x20_8 = a1->f0x20_8 | 0x10;
    v1 = (struct s_140249d30_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x20_8 & 1) != 0), 0)) {
        sub_143146ad0(a1->f0x18_64, a1->f0x30_64, ((struct s_1400262f0_0 *)(((char *)((void *)v1)) + 72)));
    }
    v2 = ((char *)((void *)a1)) + 40;
    if (__builtin_expect(!!((uint8_t)sub_144eda480(((struct class_14670d520 *)(v2))) == 0), 1)) {
        sub_140e26350(((struct class_14670d520 *)(v2)));
        if (*(uint32_u *)(a1->f0x18_64 + 2788) != 0) {
            sub_14024a840(((struct class_14670d520 *)(v2))); return;
        }
    }
    return;
}

int8_t sub_140249da0(struct s_140249da0_0 *a1)
{
    struct s_140249da0_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v11, v17;
    void *v4, *v14;
    uint32_t v5, v9, v10;
    struct s_14526ac10_0 *v12;
    struct s_14526ac10_0 *v13;
    struct s_14526ac10_0 *v15;
    struct s_14526ac10_0 *v16;
    uint32_t local_34;

    v1 = (struct s_140249da0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x84_32 != 0) {
        v2 = 0;
        do {
            v3 = ((uint64_t)(sub_141ca4760(*(uint32_u *)(v1->f0x88_64 + (v2 << 2)))));
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)a1->f0xc0_64;
            v5 = a1->f0xbc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v4)) + v7) == v3) goto continue_b15;
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            if (v5 != a1->f0xb8_32) {
                v8 = v5;
            } else {
                v9 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v4 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = a1->f0xbc_32;
                if (v10 != 0) {
                    memcpy(v4, ((void *)(a1->f0xc0_64)), (uint64_t)v10 << 3);
                }
                v11 = a1->f0xc0_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0xc0_64 = (uint64_t)v4;
                a1->f0xb8_32 = v9;
                v8 = a1->f0xbc_32;
            }
            a1->f0xbc_32 = (uint32_t)v8 + 1;
            *(uint64_u *)(((char *)(v4)) + (v8 << 3)) = v3;
            ((int32_t (*)(FD_ANYARGS))sub_1459b1ba0)(v3, __noarg);
            v1 = (struct s_140249da0_32 *)a1->f0x0_64;
        continue_b15:
            v2 = v2 + 1;
        } while (v2 < v1->f0x84_32);
    }
    v12 = (struct s_14526ac10_0 *)a1->f0x50_64;
    if ((uint8_t)sub_140299090(v12) != 0) {
        if ((uint8_t)sub_14526ac00(v12) == 0) {
            return 0;
        }
    }
    v13 = (struct s_14526ac10_0 *)a1->f0x20_64;
    if ((uint8_t)sub_144d9db40(v13) != 0) {
        if ((uint8_t)sub_14526ac00(v13) == 0) {
            return 0;
        }
    }
    if (a1->f0x34_32 != 0) {
        v14 = ((char *)((void *)a1)) + 48;
        sub_144f16940(v14, &local_34);
        if ((~local_34 & 0xfffffff) != 0) {
            if ((uint8_t)sub_144e7ac10(v14) == 0) {
                return 0;
            }
        }
    }
    v15 = (struct s_14526ac10_0 *)a1->f0x78_64;
    if ((uint8_t)sub_140299090(v15) != 0) {
        if ((uint8_t)sub_1412eb0c0(v15) == 0) {
            return 0;
        }
    }
    v16 = (struct s_14526ac10_0 *)a1->f0xa0_64;
    v17 = sub_144d9db40(v16);
    if ((uint8_t)v17 != 0) {
        v17 = sub_14526ac00(v16);
        if ((uint8_t)v17 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t class_146685d60::vf31()
{
    uint32_t v1;

    v1 = (this->f0x6c_32 >> 27) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (*(uint64_u *)(this->f0x8_64 + 64) != 0));
}

uint64_t sub_140249fa0(struct class_146703e10 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x88_64 & 0xfffffffffffffeff;
    a1->f0x88_64 = ((uint32_t)a2 << 8) | v1;
    return v1;
}

void class_14618d9a0::vf5()
{
    this->f0x10_32 = 0xffffffff;
    return;
}

uint64_t sub_140249fd0(struct s_140249fd0_0 *a1, uint64_t a2)
{
    struct s_140249fd0_32 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_140249fd0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((int32_t)v1->f0x1c_32 >= 1) {
            v2 = 0;
            for (;;) {
                v3 = *(uint64_u *)(v1->f0x20_64 + (v2 << 3));
                if (v3 != 0) {
                    sub_140249fd0(((struct class_146707380 *)(v3)), a2);
                    v1 = (struct s_140249fd0_32 *)a1->f0x38_64;
                    a2 = (uint32_t)a2;
                }
                v2 = v2 + 1;
                if (v2 >= (int32_t)v1->f0x1c_32) break;
            }
        }
    }
    v4 = a1->f0x88_64;
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v5 = v4 & 0xffffffffffffffbf;
    } else {
        v5 = v4 | 0x40;
    }
    a1->f0x88_64 = v5;
    return v5;
}

void sub_14024a040(struct s_14024a040_0 *a1)
{
    uint64_t v1, v3, v8, v12, v13, v14, v15, v16, v23, v25, v29, v31, v32, v35, v41, v43;
    uint32_t v2, v6, v7, v9, v10, v11, v17, v20, v22, v24, v28, v30, v33, v36, v38, v40, v42;
    struct s_14024a040_34 *v4;
    void *v5, *v19, *v37;
    struct s_14024a040_36 *v18;
    bool v21, v39;
    struct s_14024a040_37 *v26;
    struct s_14024a040_38 *v27;
    struct s_14024a040_39 *v34;
    uint8_t v44, v45;
    uint8_t local_b8[72];
    uint8_t local_70[8];
    uint8_t local_68[32];

    v1 = sub_145228e90(a1->f0x497_8);
    if (__builtin_expect(!!((uint32_t)v1 - a1->f0xad8_32 == 1), 0)) {
        if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
            sub_14024b020(a1, 13, 0);
        }
        sub_1402432d0(a1, 13);
    }
    sub_1450f9410(a1);
    if ((a1->f0x80_8 & 0x10) != 0) {
        if (__builtin_expect(!!((int8_t)a1->f0x495_8 < 0), 0)) {
            v2 = a1->f0xe30_32;
            if (v2 != 0) {
                a1->f0x9a8_32 = v2;
                v3 = v2;
            } else {
                v3 = a1->f0x9a8_32;
            }
            sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_68, v3, 0, 0, 0, 1);
            v4 = ((struct s_14024a040_34 *)(*(ptr_u *)local_68));
            if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 228) != 0), 0)) {
                ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_68))->ctor_4(a1, __noarg, ((void *)(v3)));
                v5 = ((char *)((void *)a1)) + 144;
                sub_142224cb0(((struct s_14023da70_0 *)(v5)), ((struct class_1462fe9e8 *)(local_68)));
                sub_14023da70(((struct s_14023da70_0 *)(v5)), local_70);
                if (*(uint32_u *)local_70 != 0) {
                    sub_14023da70(((struct s_14023da70_0 *)(v5)), local_70);
                    v6 = *(uint32_u *)local_70;
                    a1->f0x9a8_32 = v6;
                    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_70, v6, 0, 1, 0, 1);
                    v4 = ((struct s_14024a040_34 *)(*(ptr_u *)local_70));
                }
            }
            if (v4 == NULL) {
                return;
            }
            v4->f0x68_8 = v4->f0x68_8 & 0xbf;
            sub_14024eb40(a1, a1->f0x9a8_32, ((struct s_14024ba00_33 *)(v4)));
            if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
                sub_14024b020(a1, 7, 0);
            }
            sub_1402432d0(a1, 7);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint64_u *)&local_68[8] = 0x7ffffffffff;
            v7 = a1->f0x4d0_32;
            v9 = v7 << 4;
            v8 = a1->f0x4e0_64;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v10 & 0xf) + ((uint64_t)(v10 >> 4) * 272 + v8)))) break;
                    v11 = v10 + 1;
                    if (v9 == v11) {
                        v10 = v9;
                        break;
                    }
                    v10 = v11;
                }
            }
            *(uint64_u *)&local_68[16] = v8;
            *(uint32_u *)&local_68[24] = v9;
            *(uint32_u *)&local_68[28] = v10;
            v12 = v10 >> 4;
            v13 = v7 & 0xfffffff;
            v14 = v12 * 272;
            v15 = (uint8_t)(v10 << 4);
            v16 = v14 + v15;
            if (__builtin_expect(!!(v16 == v13 * 272), 0)) {
                v15 = v10;
                v14 = v8;
                v17 = v7;
            } else {
                v18 = (struct s_14024a040_36 *)(v16 + 16 + v8);
                for (;;) {
                    v19 = (void *)v18->f0x8_64;
                    v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19, v14, v15, v13);
                    if ((*(uint32_u *)(local_b8 + ((uint64_t)(v20 >> 5) << 2) + 88) >> (v20 & 0x1f)) & 1) break;
                    if (__builtin_expect(!!(v10 == v9), 1)) {
                        v15 = v9;
                        goto continue_b58;
                    }
                    v15 = v10 + 1;
                    for (;;) {
                        v21 = (uint32_t)v15 == v9;
                        if ((uint32_t)v15 >= v9) {
                            if (v21) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v15 & 0xf) + ((uint64_t)((uint32_t)v15 >> 4) * 272 + v8)))) goto continue_b58;
                        v15 = (uint32_t)v15 + 1;
                    }
                    v15 = v9;
                continue_b58:
                    *(uint32_u *)&local_68[28] = v15;
                    v22 = a1->f0x4d0_32;
                    v12 = (uint32_t)v15 >> 4;
                    v14 = a1->f0x4e0_64;
                    v23 = (((uint32_t)v15 & 0xf) << 4) + (v12 * 272 + v8);
                    v13 = v22 & 0xfffffff;
                    if (v23 == v13 * 272 + v14) {
                        v17 = v22;
                        goto L_b20;
                    }
                    v18 = (struct s_14024a040_36 *)(v23 + 16);
                    v10 = v15;
                }
                v24 = a1->f0x4d0_32;
                v12 = v10 >> 4;
                v13 = v24 & 0xfffffff;
                v15 = v10;
                v14 = a1->f0x4e0_64;
                v17 = v24;
            }
        L_b20:
            v25 = v12 * 272 + v8 + (((uint32_t)v15 & 0xf) << 4);
            if (__builtin_expect(!!(v25 != v13 * 272 + v14), 0)) {
                v26 = (struct s_14024a040_37 *)(v25 + 16);
                for (;;) {
                    v27 = (struct s_14024a040_38 *)v26->f0x8_64;
                    if (v27 == NULL) break;
                    v27->f0x6f_8 = v27->f0x6f_8 & 0xfb;
                    if ((uint32_t)v15 == v9) {
                        v28 = v9;
                    } else {
                        v28 = (uint32_t)v15 + 1;
                        for (;;) {
                            if (v28 >= v9) {
                                if (__builtin_expect(!!(v28 == v9), 1)) {
                                    v28 = v9;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 272 + v8)))) break;
                            v28 = v28 + 1;
                        }
                    }
                    *(uint32_u *)&local_68[28] = v28;
                    v29 = v28 >> 4;
                    v30 = v28 & 0xf;
                    v31 = v14 + (uint64_t)(v17 & 0xfffffff) * 272;
                    v32 = v29 * 272 + v8 + (v30 << 4);
                    if (__builtin_expect(!!(v32 == v31), 1)) {
                        v33 = v30;
                        goto continue_b32;
                    }
                    v34 = (struct s_14024a040_39 *)(v32 + 16);
                    v35 = v30;
                    v36 = v28;
                    for (;;) {
                        v37 = (void *)v34->f0x8_64;
                        v38 = ((uint32_t (*)(FD_ANYARGS))VCALL(v37, 6))(v37, v31, v35, v29);
                        if ((*(uint32_u *)(local_b8 + ((uint64_t)(v38 >> 5) << 2) + 88) >> (v38 & 0x1f)) & 1) break;
                        if (v36 == v9) {
                            v28 = v9;
                            goto continue_b39;
                        }
                        v28 = v36 + 1;
                        for (;;) {
                            v39 = v28 == v9;
                            if (v28 >= v9) {
                                if (v39) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 272 + v8)))) goto continue_b39;
                            v28 = v28 + 1;
                        }
                        v28 = v9;
                    continue_b39:
                        *(uint32_u *)&local_68[28] = v28;
                        v29 = v28 >> 4;
                        v40 = v28 & 0xf;
                        v31 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
                        v41 = (v40 << 4) + (v29 * 272 + v8);
                        if (v41 == v31) {
                            v33 = v40;
                            goto continue_b32;
                        }
                        v34 = (struct s_14024a040_39 *)(v41 + 16);
                        v35 = v40;
                        v36 = v28;
                    }
                    v29 = v36 >> 4;
                    v33 = v36 & 0xf;
                    v28 = v36;
                continue_b32:
                    v42 = a1->f0x4d0_32;
                    v43 = (v33 << 4) + (v29 * 272 + v8);
                    v14 = a1->f0x4e0_64;
                    if (v43 == (uint64_t)(v42 & 0xfffffff) * 272 + v14) break;
                    v26 = (struct s_14024a040_37 *)(v43 + 16);
                    v15 = v28;
                    v17 = v42;
                }
            }
            sub_14023cbb0(((struct class_1463cd830 *)(a1)), 6);
            a1->f0x495_8 = a1->f0x495_8 & 0x7f;
            return;
        }
    }
    v44 = (a1->f0x494_8 & 0x20) >> 5;
    v45 = (uint8_t)sub_144f89f80(a1);
    sub_1450fafd0(a1, a1->f0x460_32, a1->f0x47c_32, a1->f0x468_32, v45, v44, 0, 0, 1);
    return;
}

void sub_14024a620(struct s_14024a620_0 *a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;
    struct s_14024a620_32 *v4;
    uint32_t local_3c;
    uint8_t local_38[24];

    if (a1->f0x78_32 == 1) {
        sub_14024b020(a1, 15, 0);
    }
    a1->f0x468_32 = 0;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    sub_141ffced0(((struct s_141bc5a80_0 *)(((char *)((void *)a1)) + 2792)), ((struct s_140058f30_0 *)(local_38)));
    a1->f0xaf8_64 = *(uint64_u *)&local_38[16];
    *(uint32_u *)&local_38[4] = 0;
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if ((a1->f0x497_8 & 0x10) != 0) {
        sub_14488e1e0(&local_3c, a1);
        if (__builtin_expect(!!(local_3c + 2 > 2), 0)) {
            v2 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[8] = 0;
            sub_1458a4db0(((struct s_140bf5280_0 *)(v2)), &local_3c, ((struct s_14001b020_1 *)(local_38)));
        }
        sub_14488e240(local_38, a1);
        v3 = *(uint32_u *)local_38;
        if (v3 + 2 > 2 && (a1->f0x496_8 & 8) == 0) {
            sub_14452faa0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_14ab73228 + 304)), v3, 0);
        }
    }
    if ((uint8_t)sub_142442770() != 0) {
        sub_142442d80(a1->f0x5c_32);
    }
    a1->f0x496_8 = a1->f0x496_8 & 0xfd;
    v4 = (struct s_14024a620_32 *)a1->f0x8_64;
    if (v4 != NULL && (v4->f0x158_8 & 2) != 0) {
        *(uint8_t *)&g_148004560 = 1;
    }
    a1->f0xae0_32 = *(uint32_u *)&g_14a943768;
    sub_1400053d0(((struct class_1463cd830 *)(a1)));
    return;
}

void class_14670d520::vf1(uint128_t a2, uint8_t a3)
{
    struct s_14024a770_32 *v1;
    uint64_t local_30;

    if (this->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, this->f0x8_32, 1);
    v1 = (struct s_14024a770_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140518880(v1, a2, a3, 0);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_14024a840(struct s_14024a840_0 *a1)
{
    struct s_14024a840_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_14024a840_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_14024a8e0(((struct s_14024a8e0_0 *)(v1)));
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_14024a8e0(struct s_14024a8e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint8_t local_30[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_48))->ctor(a1->f0x458_32, 0);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) == 0) {
        return;
    }
    do {
        v1 = (uint32_t)sub_141114ad0(((struct s_140014c20_0 *)(local_48)));
        if (v1 != 0) {
            a1->f0xae4_32 = v1;
            a1->f0x48_8 = a1->f0x48_8 | 0x80;
            return;
        }
        sub_141ffe090(((struct s_140014c20_0 *)(local_48)), ((struct s_140005030_32 *)(local_38)));
        sub_140073530(((struct class_14670d520 *)(local_30)), *(uint32_u *)local_38, *(uint32_u *)&local_38[4]);
        v2 = *(uint64_u *)&local_30[8];
        *(uint64_u *)&local_48[8] = v2;
    } while ((uint8_t)sub_144da3550(v2) != 0);
    return;
}

void sub_14024a970(struct s_14024a970_0 *a1, uint8_t a2)
{
    uint32_t v1;

    (void)(atomic_xchg8((uint64_t)&a1->f0x45c_8, a2));
    v1 = a1->f0x60_32;
    if (a2 == 0) {
        sub_14024a990(v1); return;
    }
    sub_143145be0(v1); return;
}

void sub_14024a990(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_cas32((uint64_t)&g_148002ed8, a1, 0);
    return;
}

uint64_t sub_14024a9a0(struct s_14024a9a0_0 *a1)
{
    struct s_14024a9a0_32 *v1, *v29;
    int32_t v2, v4, v5, v6, v15;
    void *v3, *v13, *v16;
    uint64_t v7, v8, v9, v17, v19, v21, v23, v25, v27;
    struct s_14024a9a0_33 *v10;
    struct s_14024a9a0_34 *v11, *v14, *v18, *v20, *v22, *v24, *v26, *v28;
    struct s_144d9f880_0 *v12;

    v1 = (struct s_14024a9a0_32 *)a1->f0x8_64;
    v2 = v1->f0x38_32;
    v3 = (void *)v1->f0x40_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint8_t)(v5 << 4);
    v9 = (uint64_t)(v5 >> 4) * 272 + v8;
    if (__builtin_expect(!!(v9 == v7), 1)) {
        return v7;
    }
    v10 = ((struct s_14024a9a0_33 *)(((char *)(v3)) + (v9 + 16)));
    do {
        v11 = (struct s_14024a9a0_34 *)v10->f0x8_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = (struct s_144d9f880_0 *)VCALL(v11, 1)(v11, v8, v9);
            v13 = *(ptr_u *)&g_146df2d48;
            if ((uint8_t)sub_144d9f880(v12, v13) != 0) {
                v14 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                v15 = v10->f0x0_32;
                v16 = ((char *)((void *)a1)) + 40;
                v17 = VCALL(v14, 1)(v14, v13);
                v18 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                if (__builtin_expect(!!(v17 == *(uint64_u *)&g_146df2d98), 0)) {
                    sub_14315d550(((struct class_14670d520 *)(v16)), v15, (__clobbered_r8 & 0xffffffffffffff00) | v18->f0x10_8, (__clobbered_r9 & 0xffffffffffffff00) | v18->f0x8_8);
                } else {
                    v19 = VCALL(v18, 1)(v18);
                    v20 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                    if (__builtin_expect(!!(v19 == *(uint64_u *)&g_146df2de8), 0)) {
                        sub_1416e2820(((struct class_14670d520 *)(v16)), v15, v20->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | v20->f0x8_8);
                    } else {
                        v21 = VCALL(v20, 1)(v20);
                        v22 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                        if (__builtin_expect(!!(v21 == *(uint64_u *)&g_146df2e38), 0)) {
                            sub_14315da00(((struct class_14670d520 *)(v16)), v15, v22->f0x10_32, v22->f0x8_8, 0);
                        } else {
                            v23 = VCALL(v22, 1)(v22);
                            v24 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                            if (__builtin_expect(!!(v23 == *(uint64_u *)&g_146df2e88), 0)) {
                                sub_14315e000(((struct class_14670d520 *)(v16)), v15, v24->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | v24->f0x8_8);
                            } else {
                                v25 = VCALL(v24, 1)(v24);
                                v26 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                                if (__builtin_expect(!!(v25 == *(uint64_u *)&g_146df2ed8), 0)) {
                                    sub_140242080(((struct class_14670d520 *)(v16)), v15, v26->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | v26->f0x8_8);
                                } else {
                                    v27 = VCALL(v26, 1)(v26);
                                    if (v27 == *(uint64_u *)&g_146df2f28) {
                                        v28 = (struct s_14024a9a0_34 *)v10->f0x8_64;
                                        sub_14315eef0(((struct class_14670d520 *)(v16)), v15, v28->f0x10_64, (__clobbered_r9 & 0xffffffffffffff00) | v28->f0x8_8);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v5 == v4) {
            v7 = v4;
            goto continue_b16;
        }
        v7 = v5 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v4) {
                if (__builtin_expect(!!((uint32_t)v7 == v4), 1)) {
                    v7 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b16:
        v29 = (struct s_14024a9a0_32 *)a1->f0x8_64;
        v9 = (((uint32_t)v7 & 0xf) << 4) + ((uint64_t)((uint32_t)v7 >> 4) * 272 + (uint64_t)v3);
        v8 = (uint64_t)(v29->f0x38_32 & 0xfffffff) * 272 + v29->f0x40_64;
        v10 = (struct s_14024a9a0_33 *)(v9 + 16);
        v5 = v7;
    } while (v9 != v8);
    return v7;
}

void sub_14024ac20(struct s_14024ac20_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x28_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = (void *)a1->f0x30_64;
            v5 = v2 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = v3 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_14024ac96;
                        v15 = (v8 << 4) | v14;
                        if (__builtin_expect(!!(v15 != -1), 0)) {
                            v1 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                            goto break_b11;
                        }
                        v1 = 0;
                        goto break_b11;
                    continue_14024ac96:
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v1 = 0;
                    break;
                }
                v7 = v8 + 1;
            }
        }
    }
break_b11:
    a1->f0x10_64 = v1;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_14024acf0(struct s_14024acf0_0 *a1)
{
    struct s_14024acf0_32 *v1;
    uint64_t v2, v8, v9;
    uint32_t v3, v4, v5, v6, v7, v10;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = (struct s_14024acf0_32 *)a1->f0x0_64;
    if (v1->f0x84_32 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(v1->f0x88_64 + (v2 << 2));
            if ((uint8_t)sub_14294eff0(v3) != 0) {
                local_64 = v3;
                *(ptr_u *)local_60 = &local_64;
                *(ptr_u *)&local_60[8] = (void *)sub_144b844e0;
                *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                v1 = (struct s_14024acf0_32 *)a1->f0x0_64;
            }
            v2 = v2 + 1;
        } while (v2 < v1->f0x84_32);
    }
    v4 = v1->f0x58_32;
    if (v4 != 0) {
        sub_143c40930(((struct class_146630ff0 *)(((char *)((void *)a1)) + 96)), v4, a1->f0xb0_32);
        v1 = (struct s_14024acf0_32 *)a1->f0x0_64;
    }
    v5 = v1->f0x50_32;
    if (v5 == 0) {
        v6 = v1->f0x28_32;
        if (v6 == 0) {
            v7 = v1->f0x10_32;
            if (v1->f0x18_8 != 1) {
                if (v7 != 0) {
                    sub_143c7d810(((struct s_140001550_33 *)(((char *)((void *)a1)) + 48)), v7);
                }
            } else if (v7 != 0) {
                v8 = v7;
                sub_140976720(((struct class_146630ff0 *)(((char *)((void *)a1)) + 8)), v8, 0, a1->f0xb0_32);
            }
        } else {
            v9 = v6;
            sub_140976720(((struct class_146630ff0 *)(((char *)((void *)a1)) + 8)), v9, 0, a1->f0xb0_32);
        }
    } else {
        sub_143c408b0(((struct class_146630ff0 *)(((char *)((void *)a1)) + 56)), v5, a1->f0xb0_32);
    }
    v10 = *(uint32_u *)(a1->f0x0_64 + 104);
    if (v10 != 0) {
        sub_140976720(((struct class_146630ff0 *)(((char *)((void *)a1)) + 136)), v10, 0, a1->f0xb0_32);
    }
    return;
}

__regs_t sub_14024ae30(struct s_14024ae30_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v5, v6, v12;
    uint64_t v4, v9, v11, v13;
    struct s_145356660_0 *v7;
    bool v8;
    uint8_t v10;
    uint64_t local_20;

    if ((a1->f0x497_8 & 0x10) != 0) {
        if ((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x48_32) != 0) {
            sub_14024a970(((struct s_14023cbc0_0 *)(a1)), 1);
        }
    }
    v1 = a1->f0xaf8_32;
    if (!(v1 == 3)) {
        if (v1 != 2) {
            v5 = v1;
        } else {
            v6 = *(uint32_u *)&g_14a943768 - a1->f0xae0_32;
            sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, a1->f0x9a8_32, 1, 0, 0, 0);
            if (a1->f0xafc_32 != a1->f0xaec_32 - 1) {
                v7 = (struct s_145356660_0 *)local_20;
                if (v7 != NULL) {
                    v8 = v6 > 5000;
                    v9 = ((int32_t (*)(FD_ANYARGS))sub_145356660)(v7,   &xmm0);
                    v10 = (uint8_t)v9 | v8;
                    if (v10 != 0) {
                        v11 = (v9 & 0xffffffffffffff00) | v10;
                        a1->f0xaf8_32 = 3;
                        return __regs(  v11,   xmm0);
                    }
                    v5 = a1->f0xaf8_32;
                    goto L_b17;
                }
            } else if ((a1->f0x48_8 & 2) == 0) {
                if (((a1->f0x80b_8 ^ 1) | (v6 > 5000)) != 0) {
                    v11 = 2;
                    a1->f0xaf8_32 = 3;
                    return __regs(  v11,   xmm0);
                }
                v5 = 2;
                goto L_b17;
            }
            if (v6 >= 5001) {
                v11 = 2;
                a1->f0xaf8_32 = 3;
                return __regs(  v11,   xmm0);
            }
            v5 = 2;
        }
    L_b17:
        if (((v5 == 4) | ((v5 == 0) & ~a1->f0x80b_8)) == 0) {
            v12 = *(uint32_u *)&g_14a943768 - a1->f0xae0_32;
            if (__builtin_expect(!!(v12 < 0x7531), 0)) {
                return __regs(  v12,   xmm0);
            }
        }
    } else {
        v2 = a1->f0xafc_32;
        if (v2 != a1->f0xaec_32 - 1) {
            v3 = v2 + 1;
            a1->f0xaf8_32 = 1;
            a1->f0xafc_32 = v3;
            return __regs(  v3,   xmm0);
        }
        a1->f0xaf8_32 = 4;
        v4 = a1->f0xaf0_64 + (uint64_t)v2 * 20;
        *(uint128_u *)(((char *)((void *)a1)) + 3040) = *(uint128_u *)v4;
        a1->f0xbf0_32 = *(uint32_u *)(v4 + 16);
        a1->f0xc70_8 = a1->f0xc70_8 | 1;
    }
    if ((a1->f0x497_8 & 0x10) != 0 && (a1->f0x85_8 & 0x10) != 0) {
        sub_143142dc0(((struct s_141807820_36 *)(a1)));
        if ((uint8_t)sub_143142dd0(((struct s_143142dd0_0 *)(a1))) == 0) {
            a1->f0x52_8 = 1;
        }
    }
    if ((uint8_t)sub_1450fa790(a1) == 0) {
        v13 = 6;
    } else {
        v13 = 7;
    }
    return __tailcall(sub_14023cbb0(a1, v13));
}

void sub_14024b020(struct s_14024b020_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v5, *v11, *v12, *v16, *v30, *v32, *v41, *v42, *v43, *v44, *v48, *v56;
    uint64_t v3, v4, v22, v26, v27, v28, v34, v38, v39;
    uint32_t v6, v7, v8, v9, v10, v14, v15, v18, v19, v20, v21, v33, v45, v46, v47, v49, v50, v51, v52,
        v54, v55, v58, v59, v60, v61, v62, v64;
    uint128_t v13, v17, v53, v57;
    uint32_t v23;
    struct s_14024b020_32 *v24, *v37;
    uint64_t v25, v35, v36, v63;
    struct s_1431400c0_0 *v29;
    struct s_14024b020_33 *v31;
    struct s_14024e320_1 *v40;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if ((a1->f0xb28_8 & 1) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = ((char *)(v2)) + 8;
        } else {
            break;
        }
    }
    v3 = a1->f0x40_64;
    v4 = ((uint32_t)a3 << 4) + (uint64_t)v2;
    v5 = (void *)(v4 + 144);
    v6 = *(uint32_u *)v5;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = a2 * 0x85ebca6b;
        v8 = v6 - 1;
        v9 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)(v4 + 152);
        v12 = *(ptr_u *)v11;
        v13 = (uint8_t)v10 & 0x7f;
        v14 = v10 >> 7;
        for (;;) {
            v15 = v14 & v8;
            v16 = ((char *)(v12)) + (uint64_t)v15 * 400;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v19 = (uint16_t)v18;
                for (;;) {
                    v20 = ctz32(v19);
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v16)) + (uint64_t)v20 * 24 + 16) == a2), 0)) {
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) goto break_b11;
                        v22 = (uint64_t)v12 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                        v23 = *(uint32_u *)(v22 + 28) - 1;
                        if (v23 < 0) goto break_b11;
                        v24 = (struct s_14024b020_32 *)(v22 + 16);
                        local_60 = (uint64_t)v24;
                        if (__builtin_expect(!!(a2 == 14), 0)) {
                            local_58 = (uint64_t)v24;
                            v25 = (uint64_t)(uint32_t)v23 + 1;
                            v26 = ~(uint64_t)(uint32_t)v23 << 3;
                            for (;;) {
                                v27 = v25 << 3;
                                v28 = v24->f0x10_64 + v27 - 8;
                                v29 = ((struct s_140001550_33 *)(*(ptr_u *)v28));
                                if (v29 != NULL) {
                                    if (__builtin_expect(!!((uint8_t)sub_1431400c0(v29) == 0), 0)) {
                                        sub_140644b10(((struct s_140005030_32 *)(local_50)), 2);
                                        v30 = *(ptr_u *)v28;
                                        if (v30 != NULL) {
                                            *(ptr_u *)&local_50[8] = v30;
                                            sub_14131d9d0(v30);
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(*(uint64_u *)&local_50[8], 8);
                                        }
                                        sub_140644920(((struct s_140005030_32 *)(local_50)));
                                        *(uint64_u *)v28 = 0;
                                        v31 = (struct s_14024b020_33 *)local_60;
                                        v32 = (void *)(v31->f0x10_64 + v27);
                                        memmove(((char *)(v32)) - 8, v32, v26 + ((uint64_t)v31->f0xc_32 << 3));
                                        v33 = v31->f0xc_32;
                                        v31->f0xc_32 = v33 - 1;
                                        if (v33 == 1) {
                                            v34 = sub_1403db0c0(*(uint32_u *)v5, ((void *)(*(uint64_u *)v11)), *(uint32_u *)local_58);
                                            if ((uint32_t)v34 != -1) {
                                                sub_1413c8120(((struct s_140003fc0_0 *)(v5)), (uint32_t)v34);
                                            }
                                            local_58 = 0;
                                        }
                                    }
                                }
                                v24 = (struct s_14024b020_32 *)local_60;
                                v26 = v26 + 8;
                                v35 = v25 - 1;
                                if (v25 < 2) goto break_b11;
                                v25 = v35;
                            }
                        }
                        v36 = (uint32_t)v23;
                        v37 = v24;
                        for (;;) {
                            v38 = v36 << 3;
                            v39 = v24->f0x10_64 + v38;
                            v40 = ((struct s_140001550_33 *)(*(ptr_u *)v39));
                            if (v40 == NULL) {
                                v24 = (struct s_14024b020_32 *)local_60;
                            } else {
                                if (__builtin_expect(!!((uint8_t)sub_14024e320(a2, v40, 0) == 0), 0)) {
                                    sub_140644b10(((struct s_140005030_32 *)(local_50)), 2);
                                    v41 = *(ptr_u *)v39;
                                    if (v41 != NULL) {
                                        local_58 = (uint64_t)v41;
                                        sub_14131d9d0(v41);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(local_58, 8);
                                    }
                                    sub_140644920(((struct s_140005030_32 *)(local_50)));
                                } else if (a2 != 5 && a2 != 0) {
                                    v24 = (struct s_14024b020_32 *)local_60;
                                    goto L_b33;
                                }
                                *(uint64_u *)v39 = 0;
                                v24 = (struct s_14024b020_32 *)local_60;
                                v42 = (void *)v24->f0x10_64;
                                v43 = ((char *)(v42)) + v38;
                                v44 = ((char *)(v43)) + 8;
                                memmove(v43, v44, ((uint64_t)(((char *)(v42)) + ((uint64_t)v24->f0xc_32 << 3) - (uint64_t)v44)));
                                v45 = v24->f0xc_32;
                                v24->f0xc_32 = v45 - 1;
                                if (v45 == 1) {
                                    v46 = *(uint32_u *)v5;
                                    if (v46 == 0) {
                                        v37 = NULL;
                                    } else {
                                        v47 = v37->f0x0_32;
                                        v48 = *(ptr_u *)v11;
                                        v49 = v46 - 1;
                                        v50 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                                        v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                                        v52 = (v51 >> 16) ^ v51;
                                        v53 = (uint8_t)v52 & 0x7f;
                                        v54 = v52 >> 7;
                                        for (;;) {
                                            v55 = v54 & v49;
                                            v56 = ((char *)(v48)) + (uint64_t)v55 * 400;
                                            v57 = *(uint128_t *)v56;
                                            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (__builtin_expect(!!(v58 != 0), 0)) {
                                                v59 = (uint16_t)v58;
                                                for (;;) {
                                                    v60 = ctz32(v59);
                                                    if (*(uint32_u *)(((char *)(v56)) + (uint64_t)v60 * 24 + 16) == v47) {
                                                        v24 = (struct s_14024b020_32 *)local_60;
                                                        v61 = v60 | (v55 << 4);
                                                        if (v61 == -1) {
                                                            v37 = NULL;
                                                            goto L_b33;
                                                        }
                                                        sub_1413c8120(((struct s_140003fc0_0 *)(v5)), v61);
                                                        v37 = NULL;
                                                        goto L_b33;
                                                    }
                                                    v62 = (v59 - 1) & v59;
                                                    if (v62 == 0) {
                                                        v24 = (struct s_14024b020_32 *)local_60;
                                                        break;
                                                    }
                                                    v59 = v62;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                                            v54 = v55 + 1;
                                        }
                                        v37 = NULL;
                                    }
                                }
                            }
                        L_b33:
                            v63 = v36 - 1;
                            if (v36 < 1) goto break_b11;
                            v36 = v63;
                        }
                    }
                    v64 = (v19 - 1) & v19;
                    if (v64 == 0) break;
                    v19 = v64;
                }
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b11:
    if ((int32_t)a2 <= 6 && v3 == 0 && a3 == 0) {
        sub_14024b020(a1, a2, 1);
    }
    return;
}

uint64_t sub_14024b400(struct s_14024b400_0 *a1)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v6, v8, v10, v11, v12;
    struct s_14024b400_33 *v3;
    void *v4, *v7, *v9;
    uint32_t v5;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[56];

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + 120) != 0), 0)) {
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(((struct s_14023cbc0_0 *)(a1->f0x18_64)), __noarg, ((void *)(r9)));
        local_a8 = (uint64_t)local_60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_80[24] = (void *)sub_14014ba90;
        v1 = *(uint128_u *)local_80;
        v2 = *(uint64_u *)&local_80[24];
        *(uint64_u *)&local_a0[16] = *(uint64_u *)&local_80[16];
        *(uint64_u *)&local_a0[24] = v2;
        *(uint128_u *)local_a0 = v1;
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(a1->f0x8_64 + 120)));
        v4 = (void *)v3->f0x8_64;
        v5 = v3->f0x4_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = v4;
        } else {
            v8 = (uint64_t)v5 << 3;
            v9 = ((char *)(v4)) + v8;
            for (;;) {
                v10 = *(uint64_u *)v4;
                if (v10 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_a0[24]))(local_a0, v10, local_a8)   == 0) break;
                }
                if (v8 == 8) {
                    v4 = v9;
                    break;
                }
                v4 = ((char *)(v4)) + 8;
                v8 = v8 - 8;
            }
            v6 = v3->f0x4_32;
            v7 = v4;
            v4 = (void *)v3->f0x8_64;
        }
        v11 = ~((uint64_t)v7 - (uint64_t)v4);
        v12 = ((v11 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v11 >> 3) == 0) | ((uint64_t)v7 == (uint64_t)v4 + (v6 << 3)));
    } else {
        v12 = 0;
    }
    return v12;
}

uint64_t sub_14024b510(struct s_140240750_0 *a1, struct s_14024b510_1 *a2, struct s_14024e3e0_2 *a3)
{
    uint64_t v1, v6;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = VCALL(a2, 1)(a2);
    if (v1 == *(uint64_u *)&g_146ddf878) {
        return sub_14024e3e0(a1, a2->f0x10_32, a3, a2->f0x18_8);
    }
    if (v1 == *(uint64_u *)&g_146ddf900) {
        return sub_143c44e60(a1, a2->f0x10_32, a3);
    }
    if (v1 == *(uint64_u *)&g_146ddfa48) {
        v2 = *(uint128_t *)&a2->f0x20_32;
        v3 = a2->f0x10_32;
        v4 = a2->f0x40_8;
        v5 = a2->f0x41_8;
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        local_38 = v2;
        v6 = sub_143c45580(a1, v3, v4, v5, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), ((uint64_t)(a3)));
        return v6;
    }
    if (v1 == *(uint64_u *)&g_146ddfb38) {
        return sub_143c45980(a1, a2->f0x10_32, a2->f0x20_32, a3);
    }
    if (v1 == *(uint64_u *)&g_146ddfc20) {
        return sub_143c46010(a1, a2->f0x10_32, a2->f0x20_32, a3);
    }
    return 0;
}

struct class_14659e650 *class_14671a298__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf878));
}

void sub_14024b620(struct s_14024b620_0 *a1)
{
    struct s_14024b620_33 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v6;
    uint8_t v4, v5, v9;
    void *v10, *v12, *v14, *v16;
    struct s_14024b620_34 *v11, *v15;
    struct s_14024b620_35 *v13;
    struct s_14024b620_36 *v17;
    uint32_t local_3c;
    uint8_t local_38[24];

    if (a1->f0x78_32 == 1) {
        sub_14024b020(a1, 16, 0);
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_38, a1->f0x9a8_32, 1, 0, 0, 0);
    v1 = ((struct s_1402430f0_32 *)(*(ptr_u *)local_38));
    if (v1 != NULL) {
        v1->f0x6b_8 = v1->f0x6b_8 & 0xfc;
    }
    v2 = a1->f0x484_32;
    a1->f0x460_32 = v2;
    a1->f0x464_32 = v2;
    a1->f0x47c_32 = v2;
    a1->f0x484_32 = 0;
    a1->f0x495_8 = a1->f0x495_8 & 0xfb;
    a1->f0x496_8 = a1->f0x496_8 | 0x80;
    a1->f0xb18_8 = 0.0f > a1->f0x470_f32;
    if ((a1->f0x497_8 & 0x10) != 0) {
        sub_143142d00(((struct s_141bc5a80_0 *)(((char *)((void *)a1)) + 2792)), a1);
    } else {
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0;
        sub_141ffced0(((struct s_141bc5a80_0 *)(((char *)((void *)a1)) + 2792)), ((struct s_140058f30_0 *)(local_38)));
        a1->f0xaf8_64 = *(uint64_u *)&local_38[16];
        *(uint32_u *)&local_38[4] = 0;
        v3 = *(uint64_u *)&local_38[8];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!((a1->f0x494_8 & 4) != 0), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_148002cc8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148002cc8);
            if (*(uint32_u *)&g_148002cc8 == -1) {
                *(uint64_u *)&g_148002cb0 = 127;
                *(uint64_u *)&g_148002ca8 = 0xffffffff00000000;
                *(uint32_u *)&g_148002cb8 = 0;
                *(uint32_u *)&g_148002cc4 = 1000;
                sub_1455db934(&g_148002cc8);
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_148002ca8)));
        sub_145885500();
        a1->f0x494_8 = a1->f0x494_8 & 0xfb;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002ca8)));
    }
    v4 = a1->f0x497_8;
    v5 = v4;
    if ((v4 & 0x10) != 0) {
        v6 = a1->f0x90_64;
        if (v6 != 0) {
            if ((uint8_t)sub_1422252c0(v6, ((struct s_1402443d0_38 *)(a1->f0x98_64))) != 0) {
                v7 = 1;
                goto L_b15;
            }
        }
        if (a1->f0xb18_8 != 0) {
            v7 = 1;
        } else if (!(0.3f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x460_f32 - a1->f0x480_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v7 = 1;
        } else {
            v7 = 30;
        }
    L_b15:
        v8 = a1->f0x43c_32;
        v9 = a1->f0xb28_32;
        if (v8 == 7) {
            if ((v9 & 4) != 0) {
                v10 = ((char *)((void *)a1)) + 2848;
                for (;;) {
                    v11 = ((struct s_1400535c0_34 *)(*(ptr_u *)v10));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11)   != 2) {
                        v10 = ((char *)((void *)v11)) + 8;
                    } else {
                        break;
                    }
                }
                sub_140864100(((struct class_1462f1ef0 *)(v11)), v7);
            }
        } else if (v8 != 6) {
            if ((v9 & 4) != 0) {
                v12 = ((char *)((void *)a1)) + 2848;
                for (;;) {
                    v13 = ((struct s_1400535c0_34 *)(*(ptr_u *)v12));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)   != 2) {
                        v12 = ((char *)((void *)v13)) + 8;
                    } else {
                        break;
                    }
                }
                sub_143142ca0(((struct class_1463cde88 *)(v13)));
                v5 = a1->f0x497_8;
            }
            a1->f0x497_8 = v5 & 0xef;
        } else if ((v9 & 4) != 0) {
            v14 = ((char *)((void *)a1)) + 2848;
            for (;;) {
                v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)v14));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15)   != 2) {
                    v14 = ((char *)((void *)v15)) + 8;
                } else {
                    break;
                }
            }
            sub_140864100(((struct class_1462f1ef0 *)(v15)), v7);
        }
        sub_14488e240(&local_3c, a1);
        if (__builtin_expect(!!(local_3c + 2 >= 3), 0)) {
            if ((a1->f0x496_8 & 8) == 0) {
                v16 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
                *(uint64_u *)local_38 = 0;
                *(uint32_u *)&local_38[8] = 0;
                sub_1458a4db0(((struct s_140bf5280_0 *)(v16)), &local_3c, ((struct s_14001b020_1 *)(local_38)));
                a1->f0x496_8 = a1->f0x496_8 | 8;
            }
        }
    }
    v17 = (struct s_14024b620_36 *)a1->f0x8_64;
    if (v17 != NULL && (v17->f0x158_8 & 2) != 0) {
        *(uint8_t *)&g_148004560 = 0;
    }
    return;
}

uint64_t class_146536fc0::vf1()
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->f0x8_64 + 1084) - 6;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return v1;
    }
    this->sub_14024d1f0();
    return this->sub_14024d740();
}

void class_146536f90::vf3()
{
    struct s_14024b9a0_32 *v1;
    uint32_t v2;

    if (this->f0x84_32 == 0) {
        return;
    }
    v1 = (struct s_14024b9a0_32 *)this->f0x8_64;
    v2 = v1->f0x43c_32 != 10 ? 0xe0cb1849 : ((v1->f0x495_8 & 1) == 0 ? (uint32_t)0xe0cb1849 : 0xe18018b8);
    this->f0x80_32 = v2;
    ((void (*)(FD_ANYARGS))sub_140bb93f0)(((char *)((void *)this)) + 16, (uint8_t)v2); return;
}

int32_t sub_14024b9f0(void)
{
    return 123;
}

void sub_14024ba00(struct s_14024ba00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14024ba00_32 *v2;
    struct s_14024ba00_33 *v3;
    struct s_14024ba00_34 *v4;
    uint64_t v5;
    struct s_14024ba00_35 *v6;
    struct s_143c4c650_0 *v7;
    float v8, v9;
    uint32_t local_34;
    uint64_t local_30;

    v1 = a1->f0x970_32;
    if (v1 != 0) {
        v2 = ((struct s_14024ba00_32 *)(*(ptr_u *)(a1->f0x968_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_14024ba00_32 *)(v2->f0x8_64))) {
            if (v2->f0x0_32 == a2) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        a1->f0x9a8_32 = a2;
        return;
    }
    if (a1->f0x9a8_32 == a2) {
        if (a1->f0x43c_32 - 10 < 0xfffffffc) {
            return;
        }
    }
    if (*(uint32_u *)&g_14ab5cde0 == 0) {
        return;
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_30, a2, 0, 1, 0, 0);
    v3 = (struct s_14024ba00_33 *)local_30;
    if (v3 == NULL) {
        sub_14024eb40(a1, a2, v3);
        return;
    }
    if ((int32_t)a1->f0x43c_32 > 5 || (a1->f0x4b_8 & 1) == 0) {
        v4 = (struct s_14024ba00_34 *)a1->f0x90_64;
        if (v4 == NULL || v4->f0x14_32 == 0 || v4->f0x24_32 == 0) {
            sub_14024eb40(a1, a2, v3);
            return;
        }
        v5 = a1->f0xb0_64;
        if (v5 != 0) {
            sub_143143d10(v3, v5);
            v6 = (struct s_14024ba00_35 *)a1->f0xb0_64;
            if ((uint8_t)sub_141ffc9b0(((struct s_1400262f0_0 *)(v6->f0x28_64)), v6->f0x30_16) == 0) {
                v7 = (struct s_143c4c650_0 *)sub_141ffcf90(a1);
                if (v7 != NULL) {
                    sub_14023da70(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_34);
                    sub_143c4c650(v7, local_34);
                }
            }
        }
    } else {
        v8 = v3->f0x50_f32;
        v9 = f32_min_x86(a1->f0x460_f32, v8);
        v3->f0x58_32 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v8, v9));
    }
    sub_14024eb40(a1, a2, v3);
    return;
}

void sub_14024bbb0(struct s_14024bbb0_0 *a1, struct s_14024bbb0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v7, v25, v29, v37, v38, v39, v40, v41, v42, v45, v47, v48, v49, v65, v68, v69,
        v70, v71, v72, v73, v74, v76, v77, v78, v81, v83, v85, v87, v89, v90, v92, v93, v100, v102;
    uint32_t v2, v9, v11, v12, v14, v15, v18, v20, v21, v22, v24, v27, v28, v31, v32, v34, v35, v36, v43,
        v46, v66, v67, v75, v79, v88, v91, v95, v97, v98, v99;
    struct s_14024bbb0_32 *v4;
    uint16_t v6;
    struct s_14024bbb0_33 *v8;
    void *v10, *v16, *v19, *v26, *v33, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62, *v63, *v64, *v80, *v82, *v84, *v86, *v101;
    uint128_t v13, v17, v94, v96;
    struct s_14313b6c0_1 *v23;
    struct s_14024bbb0_34 *v30;
    bool v44;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_188[24];
    uint128_t local_168;

    if ((a1->f0x68_8 & 2) != 0) {
        return;
    }
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_32 = a3;
    a1->f0x50_32 = 0;
    a1->f0x330_64 = 0xffffffffbf800000;
    *(ptr_u *)&local_188[16] = &local_168;
    *(uint64_u *)local_188 = 1;
    local_168 = u128(0x8080808080808080, 0x8080808080808080);
    v1 = a1->f0x470_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 0) {
            v2 = (uint32_t)sub_14532bd50(((struct s_14024bbb0_32 *)(a1->f0x8_64)), a2);
            if (v2 != 0) {
                v3 = sub_144d9c140(8, v2);
                a1->f0x470_64 = v3;
                a1->f0x478_32 = v2;
                local_198 = v3;
                a1->f0x10_8 = a1->f0x10_8 | 2;
            }
        }
    } else {
        local_198 = v1 + 1152;
        a1->f0x10_8 = a1->f0x10_8 | 2;
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 2) != 0), 1)) {
        v4 = (struct s_14024bbb0_32 *)a1->f0x8_64;
        v6 = v4->f0x10_16;
        v5 = local_198;
        a1->f0x30_64 = v5;
        a1->f0x28_32 = v6;
        local_198 = ((uint32_t)v6 << 4) + v5;
        if (v6 != 0) {
            v7 = 0;
            do {
                v8 = (struct s_14024bbb0_33 *)a2->f0x8_64;
                v9 = v8->f0x98_32;
                if (v9 == 0) goto L_b28;
                v10 = (void *)v8->f0xa0_64;
                v11 = v9 - 1;
                v12 = *(uint32_u *)(v4->f0x8_64 + (v7 << 2));
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & v11;
                    v16 = ((char *)(v10)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v12) goto continue_14024bd2e;
                            v22 = (v15 << 4) | v21;
                            if (v22 == -1) goto L_b28;
                            v23 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24)));
                            if (v23 == NULL) goto L_b28;
                            sub_14313b6c0(&local_1a0, v23, a1, &local_198, a1->f0x50_32, v12);
                            v24 = a1->f0x2c_32;
                            if (v24 != a1->f0x28_32) {
                                v25 = v24;
                                v26 = (void *)a1->f0x30_64;
                            } else {
                                v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                                v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                                v28 = a1->f0x2c_32;
                                if (v28 != 0) {
                                    memcpy(v26, ((void *)(a1->f0x30_64)), (uint64_t)v28 << 3);
                                }
                                v29 = a1->f0x30_64;
                                if (v29 != 0) {
                                    sub_144d9c130(v29);
                                }
                                a1->f0x30_64 = (uint64_t)v26;
                                a1->f0x28_32 = v27;
                                v25 = a1->f0x2c_32;
                            }
                            a1->f0x2c_32 = v25 + 1;
                            v30 = (struct s_14024bbb0_34 *)local_1a0;
                            *(ptr_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v30;
                            a1->f0x50_f32 = (float)v30->f0x20_f64 + a1->f0x50_f32;
                            v4 = (struct s_14024bbb0_32 *)a1->f0x8_64;
                            goto L_b28;
                        continue_14024bd2e:
                            v31 = (v20 - 1) & v20;
                            v20 = v31;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            L_b28:
                v7 = v7 + 1;
            } while (v7 < v4->f0x10_16);
        }
    }
    v32 = *(uint32_u *)local_188;
    v33 = *(ptr_u *)&local_188[16];
    v34 = v32 << 4;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v34 == v36) {
                v35 = v34;
                break;
            }
            v35 = v36;
        }
    }
    v37 = (uint64_t)(v32 & 0xfffffff) * 272;
    v38 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
    if (v38 != v37) {
        v39 = v38 + 16;
        v40 = v37 + 16;
        v41 = sub_14534b590(0x100000, 0x4000);
        do {
            v42 = *(uint64_u *)(((char *)(v33)) + v39 + 8) + 136;
            *(uint64_u *)v42 = *(uint64_u *)v42 | v41;
            if (v35 == v34) {
                v43 = v34;
                goto continue_b45;
            }
            v43 = v35 + 1;
            for (;;) {
                v44 = v43 == v34;
                if (v43 >= v34) {
                    if (v44) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) goto continue_b45;
                v43 = v43 + 1;
            }
            v43 = v34;
        continue_b45:
            v39 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4) + 16;
            v35 = v43;
        } while (v39 != v40);
    }
    if ((void *)local_188 != &a1->f0x340_32) {
        v45 = a1->f0x350_64;
        v46 = a1->f0x340_32;
        if (v46 != 0) {
            v47 = (uint64_t)v46 * 272;
            v48 = 0;
            for (;;) {
                v49 = v45 + v48;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = (void *)(v49 + 1);
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = (void *)(v49 + 2);
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = (void *)(v49 + 3);
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = (void *)(v49 + 4);
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = (void *)(v49 + 5);
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v54)), 0)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = (void *)(v49 + 6);
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = (void *)(v49 + 7);
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = (void *)(v49 + 8);
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = (void *)(v49 + 9);
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = (void *)(v49 + 10);
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = (void *)(v49 + 11);
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = (void *)(v49 + 12);
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = (void *)(v49 + 13);
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = (void *)(v49 + 14);
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = (void *)(v49 + 15);
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v48 = v48 + 272;
                if (v47 == v48) break;
            }
            v45 = a1->f0x350_64;
        }
        v65 = (uint64_t)a1 + 864;
        a1->f0x344_32 = 0;
        if (__builtin_expect(!!(v65 != v45 && v45 != 0), 1)) {
            sub_144d9c130(v45);
        }
        a1->f0x340_32 = 1;
        a1->f0x350_64 = v65;
        v66 = *(uint32_u *)local_188;
        v67 = *(uint32_u *)&local_188[4];
        if (v67 != 0) {
            if ((v66 & 0xfffffff) == 1) {
                if (v67 < 14) {
                    v68 = 1;
                } else {
                    v69 = mulhi_u64((uint64_t)v67 * 100 + 86, 0x2f149902f149903) - 1;
                    v70 = (v69 >> 1) | v69;
                    v71 = (v70 >> 2) | v70;
                    v72 = (v71 >> 4) | v71;
                    v73 = (v72 >> 8) | v72;
                    v74 = (v73 >> 16) | v73;
                    v75 = (uint32_t)((((v74 >> 32) | v74) + 1) >> 4);
                    if (__builtin_expect(!!(v75 > 1), 0)) {
                        a1->f0x350_64 = v65;
                        a1->f0x340_32 = 1;
                        v76 = sub_144d9c140(16, (uint64_t)v75 * 272);
                        if (__builtin_expect(!!(v76 == 0), 0)) {
                            v76 = v65;
                        }
                        a1->f0x350_64 = v76;
                        a1->f0x340_32 = v75;
                        v68 = v75;
                        v65 = v76;
                    } else {
                        v68 = 1;
                    }
                }
                v77 = v68 * 272;
                v78 = 0;
                do {
                    *(uint64_u *)(v65 + v78) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v65 + v78))) + 8) = 0x8080808080808080;
                    v78 = v78 + 272;
                } while (v77 != v78);
                v79 = *(uint32_u *)local_188;
                if (v79 != 0) {
                    v80 = *(ptr_u *)&local_188[16];
                    v81 = (uint64_t)v79 * 272 + (uint64_t)v80;
                    do {
                        v82 = ((char *)(v80)) + 16;
                        v83 = 0;
                        do {
                            v84 = ((char *)(v80)) + v83;
                            if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b95;
                            v85 = a1->f0x350_64;
                            v86 = ((char *)(v82)) + (v83 << 4);
                            v87 = *(uint64_u *)v86;
                            v88 = a1->f0x340_32 - 1;
                            v89 = ((v87 >> 33) ^ v87) * 0xff51afd7ed558ccd;
                            v90 = ((v89 >> 33) ^ v89) * 0xc4ceb9fe1a85ec53;
                            v91 = (v90 >> 33) ^ v90;
                            v92 = (v91 >> 7) & v88;
                            v93 = v85 + v92 * 272;
                            v94 = *(uint128_t *)v93;
                            v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                            if (v95 == 0) {
                                for (;;) {
                                    v92 = ((uint32_t)v92 + 1) & v88;
                                    v93 = v85 + v92 * 272;
                                    v96 = *(uint128_t *)v93;
                                    v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                                    if (v97 != 0) {
                                        v98 = v97;
                                        break;
                                    }
                                }
                            } else {
                                v98 = v95;
                            }
                            v99 = ctz32(v98);
                            *(uint8_t *)(v93 + v99) = (uint8_t)v91 & 0x7f;
                            *(uint128_u *)(v93 + (v99 << 4) + 16) = *(uint128_u *)v86;
                            *(uint8_t *)v84 = 128;
                        continue_b95:
                            v83 = v83 + 1;
                        } while (v83 != 16);
                        v80 = ((char *)(v80)) + 272;
                    } while ((uint64_t)v80 != v81);
                }
                a1->f0x344_32 = *(uint32_u *)&local_188[4];
                *(uint32_u *)&local_188[4] = 0;
                goto L_b103;
            }
        }
        a1->f0x340_32 = v66;
        *(uint32_u *)local_188 = 0;
        a1->f0x344_32 = v67;
        *(uint32_u *)&local_188[4] = 0;
        a1->f0x350_64 = v65;
        v100 = *(uint64_u *)&local_188[16];
        if (__builtin_expect(!!((uint64_t)&local_168 != v100), 0)) {
            a1->f0x350_64 = v100;
            *(ptr_u *)&local_188[16] = &local_168;
            v100 = (uint64_t)&local_168;
        }
        *(uint32_u *)local_188 = 1;
        *(uint64_u *)v100 = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)v100)) + 8) = 0x8080808080808080;
    }
L_b103:
    sub_14313b770(a1);
    sub_1453862d0(a1);
    a1->f0x5c_64 = 0xbf800000bf800000;
    a1->f0x31c_32 = 0;
    v101 = (void *)a1->f0x2f8_64;
    v102 = a1->f0x2f4_32;
    sub_14313ca80(v101, ((char *)(v101)) + (v102 << 2), v102);
    a1->f0x68_64 = a1->f0x68_64 | 0x200000002;
    sub_1452680b0(((struct s_1400056a0_0 *)(local_188)));
    return;
}

int8_t sub_14024c3f0(struct s_14024c3f0_0 *a1)
{
    uint64_t r9;
    struct s_14024c3f0_32 *v1;
    uint8_t v2;
    uint32_t local_54;
    uint8_t local_50[36];

    v1 = (struct s_14024c3f0_32 *)a1->f0x90_64;
    v2 = 1;
    if (v1 != NULL) {
        if (v1->f0x14_32 != 0 && v1->f0x24_32 != 0) {
            ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_50))->ctor_4(a1, __noarg, ((void *)(r9)));
            *(uint32_u *)&local_50[32] = a1->f0x9a8_32;
            sub_14024c460(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_54, ((struct class_1462fe9e8 *)(local_50)));
            v2 = local_54 == 0;
        }
    }
    return v2;
}

void sub_14024c460(struct s_14024c460_0 *a1, void *a2, struct class_1462fe9e8 *a3)
{
    struct s_14024c460_32 *v1;

    if (a1->f0x0_64 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        v1 = (struct s_14024c460_32 *)a1->f0x8_64;
        if (v1 == NULL) {
            sub_142224d40(a1, a2, a3); return;
        }
        sub_142224d70(a1, a2, v1->f0xc_32, ((struct s_141f67f30_2 *)(v1->f0x10_64)), ((uint64_t)(a3)));
    }
    return;
}

int32_t sub_14024c4a0(struct s_14024c4a0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v9, *v11, *v15, *v16, *v18, *v27, *v28, *v30, *v34, *v48, *v52, *v58, *v61;
    uint64_t v2, v4, v10, v22, v24, v35, v38, v39, v42, v44, v46, v47, v66;
    uint32_t v3, v8, v12, v13, v19, v21, v25, v29, v33, v41, v43, v45, v49, v50, v51, v53, v54, v56, v57,
        v60, v62, v63, v64;
    uint8_t v5, v14, v17, v23;
    struct s_14024c4a0_32 *v6;
    bool v7, v65;
    struct s_14024c4a0_34 *v20;
    struct s_14024c4a0_35 *v26;
    struct s_14024c4a0_38 *v31;
    int32_t v32, v37;
    struct s_14024c4a0_39 *v36;
    struct s_14024c4a0_37 *v40;
    uint128_t v55, v59;
    uint8_t local_115;
    uint8_t local_114[44];
    uint8_t local_e8[24];
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    v1 = ((char *)((void *)a1)) - 4;
    v2 = sub_140434160(*(uint32_u *)v1, a1, 1);
    if (((uint8_t)v2 | a6) != 1) {
        v3 = 0;
    } else {
        v4 = a5;
        local_115 = a4;
        *(ptr_u *)&local_d0[8] = local_c0;
        *(uint64_u *)local_d0 = 32;
        *(uint64_u *)local_e8 = a2;
        *(ptr_u *)&local_e8[8] = local_d0;
        *(uint64_u *)&local_e8[16] = a3;
        v5 = (v4 == 0) & a4;
        v6 = ((struct s_140001550_32 *)(*(ptr_u *)&g_14ab73ae8));
        v7 = v5 != 0;
        v8 = a1->f0x0_32;
        *(uint64_u *)&local_114[20] = v7 ? (uint64_t)local_d0 : v4;
        *(uint64_u *)&local_114[12] = v5 == 0 ? a2 : (uint64_t)sub_142bc3860;
        *(uint64_u *)&local_114[4] = v7 ? (uint64_t)local_e8 : a3;
        v9 = (void *)v6->f0x58_64;
        v10 = (v8 & 0x7fffff) << 4;
        v11 = ((char *)(v9)) + v10;
        v12 = *(uint32_u *)(((char *)(v11)) + 4);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v13 = v8;
        } else {
            v14 = a6;
            v15 = *(ptr_u *)(((char *)(v11)) + 8);
            *(ptr_u *)&local_114[36] = v9;
            *(uint64_u *)&local_114[28] = v10;
            v16 = ((char *)(v15)) + ((uint64_t)v12 << 3);
            v17 = v14 ^ 1;
            do {
                if ((a1->f0x0_32 & 0x3f800000) < 0x1800000) {
                    v18 = ((char *)((void *)a1)) + 4;
                } else {
                    v18 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
                }
                v19 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)((*(uint32_u *)(((char *)(v15)) + 4) >> 2) & 0x1f) << 2));
                sub_142bae1e0(local_114, v19);
                v20 = (struct s_14024c4a0_34 *)sub_142bae1f0(*(uint32_u *)local_114);
                v21 = *(uint32_u *)v15;
                if (v20 == NULL) {
                    v22 = 0;
                } else {
                    v23 = v20->f0x6c_8;
                    v24 = ((uint64_t)v19 << 32) | v21;
                    if (v19 == 0) {
                        if (((uint32_t)v23 & 3) != 2) {
                            if ((v23 & 1) != 0) {
                                v22 = 0;
                                goto L_b16;
                            }
                        } else {
                            v24 = ((uint64_t)v20->f0x68_32 << 32) | v21;
                        }
                    } else {
                        v24 = (v23 & 2) == 0 ? (uint64_t)v21 : v24;
                    }
                    v25 = v20->f0x50_32;
                    if (v25 == 0) {
                        v22 = 0;
                    } else {
                        v26 = ((struct s_14024c4a0_35 *)(*(ptr_u *)(v20->f0x48_64 + ((v24 % v25) << 3))));
                        if (v26 == NULL) {
                            v22 = 0;
                        } else {
                            while (v24 != v26->f0x0_64) {
                                v26 = (struct s_14024c4a0_35 *)v26->f0x10_64;
                                if (v26 == NULL) {
                                    v22 = 0;
                                    goto L_b16;
                                }
                            }
                            v22 = v26->f0x8_64;
                        }
                    }
                }
            L_b16:
                if (((v22 == 0) & v17) != 0) goto continue_b18;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_114[12]))(v22, v21, *(uint64_u *)&local_114[4])   == 0) {
                    v3 = 0;
                    goto L_b62;
                }
            continue_b18:
                v15 = ((char *)(v15)) + 8;
            } while (v15 != v16);
            v13 = a1->f0x0_32;
            v9 = *(ptr_u *)&local_114[36];
            v10 = *(uint64_u *)&local_114[28];
            a2 = (uint64_t)local_114;
        }
        v27 = ((char *)(v9)) + v10;
        if ((v13 & 0x3f800000) < 0x1800000) {
            v28 = ((char *)((void *)a1)) + 4;
        } else {
            v28 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
        }
        if (*(uint32_u *)(((char *)(v27)) + 4) == 0) {
            v29 = (v13 >> 23) & 0x7f;
            if (v29 != 0) {
                v30 = ((char *)(v28)) + ((uint64_t)v29 << 2);
                do {
                    sub_142bae1e0(local_114, *(uint32_u *)v28);
                    v31 = (struct s_14024c4a0_38 *)sub_142bae1f0(*(uint32_u *)local_114);
                    if (v31 == NULL) goto L_b39;
                    v32 = v31->f0x50_32;
                    if (v32 < 1) goto L_b39;
                    v33 = *(uint32_u *)v28;
                    v34 = (void *)v31->f0x48_64;
                    v35 = 0;
                    do {
                        v36 = ((struct s_14024c4a0_39 *)(*(ptr_u *)(((char *)(v34)) + (v35 << 3))));
                        if (v36 == NULL) goto continue_14024c798;
                        v37 = v32;
                        for (;;) {
                            v38 = v36->f0x0_64;
                            if (v33 == (uint32_t)(v38 >> 32)) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_114[12]))(v36->f0x8_64, v38, *(uint64_u *)&local_114[4])   == 0) {
                                    v3 = 0;
                                    goto L_b62;
                                }
                                v37 = v31->f0x50_32;
                            }
                            v36 = (struct s_14024c4a0_39 *)v36->f0x10_64;
                            if (v36 != NULL) continue;
                            v39 = (int32_t)v35;
                            do {
                                v35 = v39 + 1;
                                if ((int64_t)v35 >= v37) goto L_b39;
                                v36 = ((struct s_14024c4a0_39 *)(*(ptr_u *)(v31->f0x48_64 + (v39 << 3) + 8)));
                                v39 = v35;
                            } while (v36 == NULL);
                        }
                    continue_14024c798:
                        v35 = v35 + 1;
                    } while ((uint64_t)v32 != v35);
                L_b39:
                    v28 = ((char *)(v28)) + 4;
                } while (v28 != v30);
                a2 = (uint64_t)local_114;
            }
        }
        v3 = (a2 & 0xffffffffffffff00) | 1;
        if (local_115 != 0 && (a1->f0x3_8 & 0x40) != 0) {
            v40 = ((struct s_1400f7770_33 *)(*(ptr_u *)&g_14ab73ae8));
            v41 = *(uint32_u *)v1;
            v42 = v40->f0x38_64;
            v43 = v40->f0x30_32 - 1;
            v44 = v43 & v41;
            v45 = *(uint32_u *)(v42 + (v44 << 3));
            if (((v45 == v41) | (v45 == 0)) != 0) {
                v47 = *(uint64_u *)&local_114[4];
                v46 = *(uint64_u *)&local_114[20];
            } else {
                v47 = *(uint64_u *)&local_114[4];
                v46 = *(uint64_u *)&local_114[20];
                v48 = (void *)(v42 + 8);
                for (;;) {
                    v44 = (uint32_t)(((uint64_t)v48 + (v44 << 3) - v42) >> 3) & v43;
                    v49 = *(uint32_u *)(v42 + (v44 << 3));
                    if (v49 == 0) break;
                    if (v49 == v41) break;
                }
            }
            v50 = v40->f0x20_32;
            if (v50 == 0) {
                v51 = 0xffffffff;
                v52 = (void *)v40->f0x28_64;
            } else {
                v53 = *(uint32_u *)(v42 + (v44 << 3) + 4);
                v52 = (void *)v40->f0x28_64;
                v54 = v50 - 1;
                v55 = (uint8_t)v53 & 0x7f;
                v56 = v53 >> 7;
                for (;;) {
                    v57 = v56 & v54;
                    v58 = ((char *)(v52)) + (uint64_t)v57 * 272;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v60 != 0) {
                        v61 = ((char *)(v58)) + 16;
                        v62 = (uint16_t)v60;
                        do {
                            v63 = ctz32(v62);
                            if (*(uint32_u *)(((char *)(v61)) + (v63 << 4)) != v53) goto continue_14024c86e;
                            v51 = v63 | (v57 << 4);
                            v47 = *(uint64_u *)&local_114[4];
                            goto L_b61;
                        continue_14024c86e:
                            v64 = (v62 - 1) & v62;
                            v62 = v64;
                        } while (v62 != 0);
                    }
                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                        v51 = 0xffffffff;
                        break;
                    }
                    v56 = v57 + 1;
                }
                v47 = *(uint64_u *)&local_114[4];
            }
        L_b61:
            v65 = v51 == -1;
            v3 = (uint32_t)sub_14024c4a0(((struct s_140018d40_32 *)(v65 ? 0 : (v65 ? 0 : ((v51 & 0xf) << 4) + ((uint64_t)(v51 >> 4) * 272 + (uint64_t)v52) + 16) + 4)), *(uint64_u *)&local_114[12], v47, 1, v46, a6);
        }
    L_b62:
        *(uint32_u *)&local_d0[4] = 0;
        v66 = *(uint64_u *)&local_d0[8];
        if (((v66 == 0) | ((uint64_t)local_c0 == v66)) == 0) {
            sub_144d9c130(v66);
        }
    }
    return v3;
}

void sub_14024c940(struct s_14024c940_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9, v11, v12, v13, v19, v22, v24, v26, v30, v32, v35, v38, v40, v42, v44;
    void *v2, *v3, *v6, *v21, *v39;
    struct s_14024c940_33 *v4;
    uint64_t v10, v14, v15, v16, v17, v18, v25, v27, v31, v33, v34, v37, v43, v45;
    struct s_14024c940_35 *v20;
    bool v23, v41;
    struct s_14024c940_36 *v28;
    struct s_14024c940_37 *v29;
    struct s_14024c940_38 *v36;
    uint8_t local_78[72];

    sub_1402431d0(a1);
    v1 = a1->f0x93c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x940_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct class_1463cdad0 *)(*(ptr_u *)v2));
            if ((v4->f0x68_8 & 0x40) != 0) goto continue_b9;
            v5 = v4->f0x2b4_32;
            v6 = (void *)v4->f0x2b8_64;
            v7 = v5;
            while (v7 != 0) {
                if (*(uint32_u *)v6 != 0) {
                    v8 = v7 - 1;
                    *(uint32_u *)v6 = 0;
                    v4->f0x2b4_32 = v8;
                    v7 = v8;
                }
                v6 = ((char *)(v6)) + 8;
            }
            sub_140646ed0(v4);
        continue_b9:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_78[48] = 0x7ffffffffff;
    v9 = a1->f0x4d0_32;
    v11 = v9 << 4;
    v10 = a1->f0x4e0_64;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v12 & 0xf) + ((uint64_t)(v12 >> 4) * 272 + v10)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    *(uint64_u *)&local_78[56] = v10;
    *(uint32_u *)&local_78[64] = v11;
    *(uint32_u *)&local_78[68] = v12;
    v14 = v12 >> 4;
    v15 = v9 & 0xfffffff;
    v16 = v14 * 272;
    v17 = (uint8_t)(v12 << 4);
    v18 = v16 + v17;
    if (__builtin_expect(!!(v18 == v15 * 272), 1)) {
        v17 = v12;
        v16 = v10;
        v19 = v9;
    } else {
        v20 = (struct s_14024c940_35 *)(v18 + 16 + v10);
        for (;;) {
            v21 = (void *)v20->f0x8_64;
            v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21, v16, v17, v15);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v22 >> 5) << 2) + 48) >> (v22 & 0x1f)) & 1) break;
            if (v12 == v11) {
                v17 = v11;
                goto continue_b53;
            }
            v17 = v12 + 1;
            for (;;) {
                v23 = (uint32_t)v17 == v11;
                if ((uint32_t)v17 >= v11) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v17 & 0xf) + ((uint64_t)((uint32_t)v17 >> 4) * 272 + v10)))) goto continue_b53;
                v17 = (uint32_t)v17 + 1;
            }
            v17 = v11;
        continue_b53:
            *(uint32_u *)&local_78[68] = v17;
            v24 = a1->f0x4d0_32;
            v14 = (uint32_t)v17 >> 4;
            v16 = a1->f0x4e0_64;
            v15 = v24 & 0xfffffff;
            v25 = (((uint32_t)v17 & 0xf) << 4) + (v14 * 272 + v10);
            if (v25 == v15 * 272 + v16) {
                v19 = v24;
                goto L_b18;
            }
            v20 = (struct s_14024c940_35 *)(v25 + 16);
            v12 = v17;
        }
        v26 = a1->f0x4d0_32;
        v14 = v12 >> 4;
        v15 = v26 & 0xfffffff;
        v17 = v12;
        v16 = a1->f0x4e0_64;
        v19 = v26;
    }
L_b18:
    v27 = v14 * 272 + v10 + (((uint32_t)v17 & 0xf) << 4);
    if (v27 != v15 * 272 + v16) {
        v28 = (struct s_14024c940_36 *)(v27 + 16);
        for (;;) {
            v29 = (struct s_14024c940_37 *)v28->f0x8_64;
            if (v29 == NULL) break;
            v29->f0x6f_8 = v29->f0x6f_8 | 4;
            if ((uint32_t)v17 == v11) {
                v30 = v11;
            } else {
                v30 = (uint32_t)v17 + 1;
                for (;;) {
                    if (v30 >= v11) {
                        if (__builtin_expect(!!(v30 == v11), 1)) {
                            v30 = v11;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v30 & 0xf) + ((uint64_t)(v30 >> 4) * 272 + v10)))) break;
                    v30 = v30 + 1;
                }
            }
            *(uint32_u *)&local_78[68] = v30;
            v31 = v30 >> 4;
            v32 = v30 & 0xf;
            v33 = v16 + (uint64_t)(v19 & 0xfffffff) * 272;
            v34 = v31 * 272 + v10 + (v32 << 4);
            if (v34 == v33) {
                v35 = v32;
                goto continue_b30;
            }
            v36 = (struct s_14024c940_38 *)(v34 + 16);
            v37 = v32;
            v38 = v30;
            for (;;) {
                v39 = (void *)v36->f0x8_64;
                v40 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 6))(v39, v33, v37, v31);
                if ((*(uint32_u *)(local_78 + ((uint64_t)(v40 >> 5) << 2) + 48) >> (v40 & 0x1f)) & 1) break;
                if (v38 == v11) {
                    v30 = v11;
                    goto continue_b40;
                }
                v30 = v38 + 1;
                for (;;) {
                    v41 = v30 == v11;
                    if (v30 >= v11) {
                        if (v41) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v30 & 0xf) + ((uint64_t)(v30 >> 4) * 272 + v10)))) goto continue_b40;
                    v30 = v30 + 1;
                }
                v30 = v11;
            continue_b40:
                *(uint32_u *)&local_78[68] = v30;
                v31 = v30 >> 4;
                v42 = v30 & 0xf;
                v33 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
                v43 = (v42 << 4) + (v31 * 272 + v10);
                if (v43 == v33) {
                    v35 = v42;
                    goto continue_b30;
                }
                v36 = (struct s_14024c940_38 *)(v43 + 16);
                v37 = v42;
                v38 = v30;
            }
            v31 = v38 >> 4;
            v35 = v38 & 0xf;
            v30 = v38;
        continue_b30:
            v44 = a1->f0x4d0_32;
            v45 = (v35 << 4) + (v31 * 272 + v10);
            v16 = a1->f0x4e0_64;
            if (v45 == (uint64_t)(v44 & 0xfffffff) * 272 + v16) break;
            v28 = (struct s_14024c940_36 *)(v45 + 16);
            v17 = v30;
            v19 = v44;
        }
    }
    a1->f0xe60_8 = 1;
    if ((a1->f0x80_8 & 0x10) != 0) {
        sub_140c63ea0(a1, 0x100000000);
    }
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        sub_14024b020(a1, 5, 0);
        sub_14024b020(a1, 6, 0);
    }
    sub_1402432d0(a1, 6); return;
}

void sub_14024cdd0(struct s_14024cdd0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v8, *v12, *v15, *v20, *v23, *v24, *v26, *v28, *v31, *v40, *v43, *v49, *v50, *v51, *v52,
        *v55, *v64, *v67;
    struct s_14024cdd0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v29, v30, v32, v33, v34, v35, v36, v38,
        v39, v42, v44, v45, v47, v48, v53, v54, v56, v57, v58, v59, v60, v62, v63, v66, v68, v69, v70,
        v71;
    uint128_t v9, v13, v37, v41, v61, v65;
    uint64_t v19, v25, v46;
    uint32_t v21;
    uint64_t v22;
    struct s_14024cdd0_33 *v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if ((a1->f0xb28_8 & 1) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v2 = ((struct s_14023d9c0_32 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    v3 = v2->f0x90_32;
    if (v3 == 0) {
        return;
    }
    v4 = a2 * 0x85ebca6b;
    v5 = v3 - 1;
    v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x98_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) == a2), 0)) {
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) {
                        return;
                    }
                    v19 = (uint64_t)v8 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                    v20 = (void *)(v19 + 28);
                    v21 = *(uint32_u *)v20 - 1;
                    if (v21 < 0) {
                        return;
                    }
                    local_50 = a3;
                    local_58 = v19 + 16;
                    v22 = (uint32_t)v21;
                    for (;;) {
                        v23 = (void *)(v19 + 32);
                        v24 = *(ptr_u *)v23;
                        v25 = v22 << 3;
                        v26 = ((char *)(v24)) + v25;
                        v27 = ((struct s_140014c20_0 *)(*(ptr_u *)v26));
                        if (v27 == NULL) {
                            v28 = ((char *)(v26)) + 8;
                            memmove(v26, v28, ((uint64_t)(((char *)(v24)) + ((uint64_t)*(uint32_u *)v20 << 3) - (uint64_t)v28)));
                            v29 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v29 - 1;
                            if (v29 != 1) goto continue_b46;
                            v30 = v2->f0x90_32;
                            if (v30 != 0) {
                                v31 = (void *)v2->f0x98_64;
                                v32 = v30 - 1;
                                v33 = *(uint32_u *)local_58;
                                v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                                v36 = (v35 >> 16) ^ v35;
                                v37 = (uint8_t)v36 & 0x7f;
                                v38 = v36 >> 7;
                                for (;;) {
                                    v39 = v38 & v32;
                                    v40 = ((char *)(v31)) + (uint64_t)v39 * 400;
                                    v41 = *(uint128_t *)v40;
                                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v42 != 0), 0)) {
                                        v43 = ((char *)(v40)) + 16;
                                        v44 = (uint16_t)v42;
                                        for (;;) {
                                            v45 = ctz32(v44);
                                            if (*(uint32_u *)(((char *)(v43)) + (uint64_t)v45 * 24) == v33) {
                                                local_58 = 0;
                                                v46 = v45 | (v39 << 4);
                                                goto L_b44;
                                            }
                                            v47 = (v44 - 1) & v44;
                                            if (v47 == 0) break;
                                            v44 = v47;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                                    v38 = v39 + 1;
                                }
                            }
                            local_58 = 0;
                            goto continue_b46;
                        }
                        v48 = v27->f0x8_32;
                        if (((v48 == a3) | (v48 == 0)) != 1) goto continue_b46;
                        if ((uint8_t)sub_14024e320(a2, ((struct s_140001550_33 *)(v27)), local_50) != 0) goto continue_b46;
                        sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
                        v49 = *(ptr_u *)v26;
                        if (v49 != NULL) {
                            sub_14131d9d0(v49);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 8);
                        }
                        sub_140644920(((struct s_140005030_32 *)(local_48)));
                        *(uint64_u *)v26 = 0;
                        v50 = *(ptr_u *)v23;
                        v51 = ((char *)(v50)) + v25;
                        v52 = ((char *)(v51)) + 8;
                        memmove(v51, v52, ((uint64_t)(((char *)(v50)) + ((uint64_t)*(uint32_u *)v20 << 3) - (uint64_t)v52)));
                        v53 = *(uint32_u *)v20;
                        *(uint32_u *)v20 = v53 - 1;
                        if (v53 != 1) goto continue_b46;
                        v54 = v2->f0x90_32;
                        if (v54 == 0) goto continue_b46;
                        v55 = (void *)v2->f0x98_64;
                        v56 = v54 - 1;
                        v57 = *(uint32_u *)local_58;
                        v58 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                        v60 = (v59 >> 16) ^ v59;
                        v61 = (uint8_t)v60 & 0x7f;
                        v62 = v60 >> 7;
                        for (;;) {
                            v63 = v62 & v56;
                            v64 = ((char *)(v55)) + (uint64_t)v63 * 400;
                            v65 = *(uint128_t *)v64;
                            v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v66 != 0), 0)) {
                                v67 = ((char *)(v64)) + 16;
                                v68 = (uint16_t)v66;
                                for (;;) {
                                    v69 = ctz32(v68);
                                    if (*(uint32_u *)(((char *)(v67)) + (uint64_t)v69 * 24) == v57) {
                                        v46 = v69 | (v63 << 4);
                                        goto L_b44;
                                    }
                                    v70 = (v68 - 1) & v68;
                                    if (v70 == 0) break;
                                    v68 = v70;
                                }
                            }
                            if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) goto continue_b46;
                            v62 = v63 + 1;
                        }
                    L_b44:
                        if ((uint32_t)v46 != -1) {
                            sub_1413c8120(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 144)), v46);
                        }
                    continue_b46:
                        if (v22 <= 0) {
                            return;
                        }
                        v22 = v22 - 1;
                    }
                }
                v71 = (v16 - 1) & v16;
                if (v71 == 0) break;
                v16 = v71;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_14024d180(struct s_14024d180_0 *a1, uint32_t a2)
{
    struct s_14024d180_32 *v1;
    int64_t v2;
    uint64_t v3;

    v1 = (struct s_14024d180_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        a1->f0x88_64 = ((uint32_t)(uint8_t)a2 << 7) | (a1->f0x88_64 & 0xffffffffffffff7f);
        return;
    }
    if ((int32_t)v1->f0x1c_32 < 1) {
        a1->f0x88_64 = ((uint32_t)(uint8_t)a2 << 7) | (a1->f0x88_64 & 0xffffffffffffff7f);
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1->f0x20_64 + (v2 << 3));
        if (v3 != 0) {
            sub_14024d180(((struct class_146707380 *)(v3)), a2);
            v1 = (struct s_14024d180_32 *)a1->f0x38_64;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x1c_32);
    a1->f0x88_64 = ((uint32_t)(uint8_t)a2 << 7) | (a1->f0x88_64 & 0xffffffffffffff7f);
    return;
}

void class_146536fc0::sub_14024d1f0()
{
    struct s_14024d1f0_33 *v1;
    struct s_14024d1f0_34 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(*(uint32_u *)(this->f0x8_64 + 2728) == 0), 1)) {
        return;
    }
    v1 = (struct s_14024d1f0_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14024d1f0_34 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            v3 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
            if (v3 != 0) {
                this->f0x40_32 = v3;
            }
        }
    }
    return;
}

void sub_14024d260(struct s_14024d260_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v13, v15;
    void *v2, *v9;
    uint64_t v6, v8, v12, v18;
    struct s_14024d260_32 *v7;
    struct s_14024d260_33 *v10, *v11, *v14;
    bool v16;
    struct s_14024d260_34 *v17;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (a1->f0xc4_32 == 0) {
        return;
    }
    local_58 = (uint64_t)a2;
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = a1->f0xc0_32;
    v2 = (void *)a1->f0xc8_64;
    local_68 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    local_60 = local_68 + 192;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_1401808c0_33 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0x10_64;
            sub_1402499a0(((struct class_1463cd830 *)(local_58)), &local_50, v7->f0x0_32, 1, 0);
            v9 = (void *)local_50;
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 19))(v9)   != 0) {
                    for (;;) {
                        if (v8 == ((uint64_t)v7->f0xc_32 << 3) + v7->f0x10_64) goto L_b22;
                        v10 = ((struct s_14024d260_33 *)(*(ptr_u *)v8));
                        sub_144895330(v9, v10->f0x8_32, v10);
                        v11 = ((struct s_14024d260_33 *)(*(ptr_u *)v8));
                        if (v11 != NULL) {
                            sub_1431413d0(((struct s_1406668d0_32 *)(v11->f0x0_64)));
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                        }
                        *(uint64_u *)v8 = 0;
                        v8 = v8 + 8;
                    }
                }
            }
            v12 = v7->f0xc_32;
            v13 = v12;
            while (v8 != (v12 << 3) + v7->f0x10_64) {
                v14 = ((struct s_14024d260_33 *)(*(ptr_u *)v8));
                if (v14 != NULL) {
                    sub_1431413d0(((struct s_1406668d0_32 *)(v14->f0x0_64)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    v13 = v7->f0xc_32;
                }
                *(uint64_u *)v8 = 0;
                v12 = v13;
                v8 = v8 + 8;
            }
        L_b22:
            v7->f0xc_32 = 0;
            if (v4 == v3) {
                v15 = v3;
                goto continue_b23;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_b23;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b23:
            v17 = (struct s_14024d260_34 *)local_68;
            v18 = (uint64_t)(v15 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v15 & 0xf) * 24;
            v7 = (struct s_14024d260_32 *)(v18 + 16);
            v4 = v15;
        } while (v18 != (uint64_t)(v17->f0xc0_32 & 0xfffffff) * 400 + v17->f0xc8_64);
    }
    sub_140c7bd70(((struct s_140054850_0 *)(local_60)));
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

void sub_14024d4b0(struct s_14024d4b0_0 *a1, struct s_1402499a0_0 *a2)
{
    uint32_t v1, v3, v4, v5, v16;
    void *v2, *v8, *v14;
    uint64_t v6, v9, v11, v17;
    struct s_14024d4b0_32 *v7;
    struct s_14024f450_0 *v10;
    struct s_14024d4b0_33 *v12, *v13;
    struct s_14024d4b0_34 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (a1->f0xb4_32 == 0) {
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = a1->f0xb0_32;
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 0)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    local_68 = (uint64_t)&a1->f0xb0_32;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        local_58 = (uint64_t)a2;
        local_60 = (uint64_t)a1;
        v7 = ((struct s_1401808c0_33 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (void *)v7->f0x10_64;
            sub_1402499a0(a2, &local_50, v7->f0x0_32, 1, 0);
            v9 = v7->f0xc_32;
            v10 = (struct s_14024f450_0 *)local_50;
            v11 = (v9 << 3) + v7->f0x10_64;
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                while ((uint64_t)v8 != v11) {
                    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)v8));
                    if (v12 != NULL) {
                        sub_14024d710(((void *)(v12->f0x0_64)));
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
                        v9 = v7->f0xc_32;
                    }
                    *(uint64_u *)v8 = 0;
                    v8 = ((char *)(v8)) + 8;
                    v11 = ((uint64_t)(uint32_t)v9 << 3) + v7->f0x10_64;
                }
            } else {
                while ((uint64_t)v8 != v11) {
                    v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)v8));
                    if (v13->f0x0_64 == 0) {
                        v14 = NULL;
                    } else {
                        sub_14024f450(v10, v13->f0x8_32, v13);
                        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)v8));
                        if (v13 == NULL) goto continue_b15;
                        v14 = (void *)v13->f0x0_64;
                    }
                    sub_14024d710(v14);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                continue_b15:
                    *(uint64_u *)v8 = 0;
                    v8 = ((char *)(v8)) + 8;
                    v11 = ((uint64_t)v7->f0xc_32 << 3) + v7->f0x10_64;
                }
            }
            a2 = (struct s_1402499a0_0 *)local_58;
            v15 = (struct s_14024d4b0_34 *)local_60;
            v7->f0xc_32 = 0;
            if (v4 == v3) {
                v16 = v3;
                goto continue_b23;
            }
            v16 = v4 + 1;
            for (;;) {
                if (v16 >= v3) {
                    if (v16 == v3) {
                        v16 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        continue_b23:
            v17 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v16 & 0xf) * 24;
            v7 = (struct s_14024d4b0_32 *)(v17 + 16);
            v4 = v16;
        } while (v17 != (uint64_t)(v15->f0xb0_32 & 0xfffffff) * 400 + v15->f0xb8_64);
    }
    sub_140c7bd70(((struct s_140054850_0 *)(local_68)));
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

void sub_14024d710(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_14131d9d0(a1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 8); return;
    }
    return;
}

uint64_t class_146536fc0::sub_14024d740()
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)(v1 + 2728) == 0), 1)) {
        return v1;
    }
    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156))));
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)(v1 + 5136);
    v1 = ((uint64_t)(sub_14174b620(((struct s_1404ae1e0_32 *)(v2)), 0)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = ((uint64_t)(sub_14174b620(((struct s_1404ae1e0_32 *)(v2)), 1)));
        if (v1 == 0) {
            return v1;
        }
    }
    v1 = sub_1401ee830(((struct s_1401ee830_0 *)(*(uint64_u *)(v1 + 32))));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        this->f0x20_32 = v1;
    }
    return v1;
}

__regs_t sub_14024d7c0(struct s_14024d7c0_0 *a1)
{
    uint64_t r9;
    uint32_t v1, v2, v3, v4, v8, v9, v10, v13, v15, v19, v25, v27, v31, v32, v40, v41, v42, v45, v46,
        v55, v56, v57, v58, v65, v66, v67, v68, v73, v74, v76, v77, v78, v81, v85;
    uint64_t v5, v12, v16, v20, v22, v23, v24, v28, v29, v30, v34, v43, v47, v51, v52, v59, v60, v70,
        v72, v75, v83, v90, v93;
    void *v6, *v7, *v17, *v18, *v21, *v33, *v38, *v44, *v48, *v62, *v63, *v64, *v69, *v79, *v80;
    struct s_14024d7c0_37 *v11;
    bool v14;
    struct s_140646ed0_0 *v26;
    struct s_14024d7c0_32 *v35;
    float v36, v37, v39, v84, v86, v87, v88;
    uint32_t v49;
    int64_t v50;
    uint128_t v53, v92;
    struct s_14024d7c0_33 *v54;
    struct s_14024d7c0_34 *v61;
    struct s_14024d7c0_35 *v71;
    struct s_14024d7c0_36 *v82;
    uint8_t v89, v91;
    uint8_t local_538[4];
    uint8_t local_530;
    uint8_t local_528;
    uint8_t local_520;
    uint8_t local_518;
    uint8_t local_510[8];
    uint8_t local_508[20];
    uint8_t local_4f0[20];
    uint32_t local_4dc;
    uint8_t local_4d8[24];
    uint8_t local_4b8[832];

    if (__builtin_expect(!!((a1->f0x495_8 & 8) != 0), 0)) {
        return __tailcall(sub_14023cbb0(a1, 9));
    }
    v1 = a1->f0xaf8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else {
        if ((a1->f0x497_8 & 0x10) != 0) {
            if (a1->f0x90_64 != 0) {
                v3 = a1->f0x9a8_32;
                if (v3 != 0) {
                    *(ptr_u *)local_510 = ((char *)((void *)a1)) + 2792;
                    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_4d8))->ctor_4(((struct s_14023cbc0_0 *)(a1)), __noarg, ((void *)(r9)));
                    sub_143142e10(a1, ((struct s_143142e10_1 *)(local_4f0)), a1->f0x9a8_32);
                    v4 = a1->f0xaec_32;
                    if (v4 != a1->f0xae8_32) {
                        v5 = v4;
                    } else {
                        sub_145795050(((struct s_140003fc0_0 *)(*(uint64_u *)local_510)), (v4 > 1 ? v4 >> 1 : 1) + v4);
                        v5 = a1->f0xaec_32;
                    }
                    v6 = (void *)a1->f0xaf0_64;
                    a1->f0xaec_32 = v5 + 1;
                    v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 20;
                    *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)&local_4f0[16];
                    *(uint128_u *)v7 = *(uint128_u *)local_4f0;
                    v8 = -((uint32_t)*(uint8_t *)&local_4f0[12] ^ 1);
                    if (*(uint32_u *)&local_4f0[16] != 1) {
                        v9 = v3;
                        for (;;) {
                            for (;;) {
                                *(uint32_u *)local_4b8 = v9;
                                *(uint32_u *)&local_4b8[4] = v9;
                                sub_1450fbcd0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), ((struct s_140001830_35 *)(local_4d8)));
                                sub_14023da70(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_4dc);
                                v10 = local_4dc;
                                if (v9 == v10 && a1->f0x438_8 == 0) goto break_b24;
                                a1->f0x438_8 = 0;
                                if (__builtin_expect(!!(v10 != 0), 0)) {
                                    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_508, v10, 0, 1, 0, 0);
                                    v11 = ((struct class_1463cdad0 *)(*(ptr_u *)local_508));
                                    if (__builtin_expect(!!(v11 == NULL), 0)) {
                                        sub_140c64ca0(a1, v10, -1.0f, 1, 0, 0, 1, 1);
                                        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_508, v10, 0, 1, 0, 0);
                                        v11 = ((struct class_1463cdad0 *)(*(ptr_u *)local_508));
                                        v12 = v11->f0x68_64;
                                    } else {
                                        v12 = v11->f0x68_64 | 8;
                                        v11->f0x68_64 = v12;
                                    }
                                    if (__builtin_expect(!!(((uint8_t)v12 & 2) == 0), 0)) {
                                        sub_14024bbb0(v11, a1, v10);
                                    }
                                    sub_143142e10(a1, ((struct s_143142e10_1 *)(local_508)), v10);
                                    v13 = *(uint32_u *)&local_508[16];
                                    v14 = v13 == 1;
                                    if (!v14) {
                                        if ((uint8_t)sub_140518890(v11->f0x68_64, v11->f0x344_32) == 0) break;
                                    }
                                    v15 = a1->f0xaec_32;
                                    if (v15 != a1->f0xae8_32) {
                                        v16 = v15;
                                    } else {
                                        sub_145795050(((struct s_140003fc0_0 *)(*(uint64_u *)local_510)), (v15 < 2 ? 1 : v15 >> 1) + v15);
                                        v16 = a1->f0xaec_32;
                                    }
                                    v17 = (void *)a1->f0xaf0_64;
                                    a1->f0xaec_32 = v16 + 1;
                                    v18 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 20;
                                    *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)&local_508[16];
                                    *(uint128_u *)v18 = *(uint128_u *)local_508;
                                    if ((int32_t)v8 > -1 || ((v14 | *(uint8_t *)&local_508[12]) & 1) == 0) break;
                                    v8 = a1->f0xaec_32 - 1;
                                    break;
                                }
                            }
                            if (v13 == 1) break;
                            v9 = v10;
                        }
                    }
                break_b24:
                    v19 = a1->f0xaec_32;
                    if (__builtin_expect(!!(v19 < 2), 0)) {
                        v20 = v19;
                    } else {
                        v21 = (void *)a1->f0xaf0_64;
                        v22 = v19 - 1;
                        *(uint64_u *)local_510 = v22;
                        if (*(uint32_u *)(((char *)(v21)) + v22 * 20 + 16) == 1) {
                            v20 = v19;
                            goto L_b36;
                        }
                        if (__builtin_expect(!!((int32_t)v8 < 0 || v8 >= *(uint32_u *)local_510), 0)) {
                            v20 = v19;
                            goto L_b36;
                        }
                        v23 = (uint64_t)v8 * 20;
                        v24 = v23 + 20;
                        v25 = ~v8 + v19;
                        do {
                            sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_508, *(uint32_u *)(a1->f0xaf0_64 + v24), 1, 1, 0, 0);
                            v26 = ((struct class_1463cdad0 *)(*(ptr_u *)local_508));
                            if (v26 != NULL) {
                                sub_140646ed0(v26);
                            }
                            v24 = v24 + 20;
                            v25 = v25 - 1;
                        } while (v25 != 0);
                        v27 = a1->f0xaec_32;
                        v28 = a1->f0xaf0_64;
                        v29 = v28 + (uint64_t)v27 * 20;
                        v30 = v28 + v23 + 20;
                        if (v30 == v29) {
                            v20 = v27;
                        } else {
                            v31 = (uint32_t)((v29 - v30) >> 2) * 0x33333333 + v27;
                            a1->f0xaec_32 = v31;
                            v20 = v31;
                        }
                    }
                    if ((uint32_t)v20 == 0) {
                        v20 = 0;
                        goto L_b10;
                    }
                    v21 = (void *)a1->f0xaf0_64;
                    *(uint64_u *)local_510 = (uint32_t)(v20 - 1);
                L_b36:
                    v32 = a1->f0x93c_32;
                    v33 = ((char *)(v21)) + 16;
                    v34 = 0;
                    do {
                        sub_14023e330(v32, ((void *)(a1->f0x940_64)), local_508, *(uint32_u *)(((char *)(v33)) - 16), 1, 1, 0, 0);
                        v35 = ((struct s_14024d7c0_32 *)(*(ptr_u *)local_508));
                        if (v35 == NULL) goto continue_b42;
                        if (*(uint64_u *)local_510 != v34) {
                            v36 = v35->f0x50_f32;
                            *(float_u *)(((char *)(v33)) - 12) = v36;
                            *(uint32_u *)v33 = 0;
                            v37 = f32_max_x86(v36 + -0.0027f, 0.0f);
                        } else {
                            v38 = ((char *)(v33)) - 12;
                            v39 = f32_max_x86(*(float_u *)v38 + *(float_u *)(g_14616bcc8 + ((uint64_t)(*(uint32_u *)v33 == 1) << 2)), 0.0f);
                            *(float_u *)v38 = v39;
                            v37 = v39;
                        }
                        v35->f0x54_32 = as_u32(v37);
                    continue_b42:
                        v34 = v34 + 1;
                        v33 = ((char *)(v33)) + 20;
                    } while ((uint32_t)v20 != v34);
                    goto L_b10;
                }
            }
        }
        v40 = a1->f0x484_32;
        v41 = a1->f0x9a8_32;
        v42 = a1->f0xaec_32;
        if (v42 != a1->f0xae8_32) {
            v43 = v42;
            v44 = (void *)a1->f0xaf0_64;
        } else {
            v45 = (v42 > 1 ? v42 >> 1 : 1) + v42;
            v44 = (void *)sub_144d9c140(4, ((uint64_t)v45 << 2) + ((uint64_t)v45 << 4));
            v46 = a1->f0xaec_32;
            if (v46 != 0) {
                memcpy(v44, ((void *)(a1->f0xaf0_64)), ((uint64_t)v46 << 2) + ((uint64_t)v46 << 4));
            }
            v47 = a1->f0xaf0_64;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            a1->f0xaf0_64 = (uint64_t)v44;
            a1->f0xae8_32 = v45;
            v43 = a1->f0xaec_32;
        }
        a1->f0xaec_32 = v43 + 1;
        v48 = ((char *)(v44)) + (uint64_t)(uint32_t)v43 * 20;
        *(uint32_u *)v48 = v41;
        *(uint32_u *)(((char *)(v48)) + 4) = v40;
        *(uint32_u *)(((char *)(v48)) + 8) = 0xbf800000;
        *(uint8_t *)(((char *)(v48)) + 12) = 0;
        *(uint32_u *)(((char *)(v48)) + 16) = 0;
        a1->f0xaf8_64 = 2;
        a1->f0xae0_32 = *(uint32_u *)&g_14a943768;
        if ((a1->f0x82_8 & 2) == 0) {
            v20 = a1->f0xaec_32;
        } else {
            a1->f0xaf8_32 = 3;
            v20 = a1->f0xaec_32;
        }
    L_b10:
        if ((uint32_t)v20 != 0 && (a1->f0x497_8 & 0x10) != 0) {
            *(ptr_u *)&local_4d8[16] = local_4b8;
            *(uint64_u *)local_4d8 = 4;
            *(uint64_u *)local_4b8 = 0x8080808080808080;
            *(uint64_u *)&local_4b8[8] = 0x8080808080808080;
            *(uint64_u *)&local_4b8[272] = 0x8080808080808080;
            *(uint64_u *)&local_4b8[280] = 0x8080808080808080;
            *(uint64_u *)&local_4b8[544] = 0x8080808080808080;
            *(uint64_u *)&local_4b8[552] = 0x8080808080808080;
            *(uint64_u *)&local_4b8[816] = 0x8080808080808080;
            *(uint64_u *)&local_4b8[824] = 0x8080808080808080;
            v49 = (uint32_t)v20 - 1;
            if (v49 >= 0) {
                v50 = (uint64_t)(uint32_t)v49 + 1;
                v51 = (uint64_t)(uint32_t)v49 * 20 + 4;
                for (;;) {
                    v52 = a1->f0xaf0_64;
                    if ((uint32_t)v50 != a1->f0xaec_32) {
                        v53 = 0xbf800000;
                    } else {
                        v53 = *(uint32_u *)(v52 + v51);
                    }
                    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_4f0, *(uint32_u *)(v52 + v51 - 4), 1, 1, 0, 0);
                    v54 = ((struct s_14024d7c0_33 *)(*(ptr_u *)local_4f0));
                    if (v54 == NULL) goto continue_b51;
                    if ((uint8_t)sub_140518890(v54->f0x68_64, v54->f0x344_32) != 0) {
                        sub_143143260(v54, ((struct s_1400056a0_0 *)(local_4d8)), v53);
                    }
                continue_b51:
                    if (v50 > 1) {
                        v50 = v50 - 1;
                        v51 = v51 - 20;
                    } else {
                        break;
                    }
                }
                v55 = a1->f0xaec_32;
                v56 = v55 - 1;
                if (v56 < 2) {
                    v57 = v56;
                    v20 = v55;
                    goto L_b60;
                }
                v20 = v55;
            }
            v58 = 1;
            do {
                v59 = (uint64_t)v58 * 20;
                v60 = a1->f0xaf0_64 + v59;
                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_4f0, *(uint32_u *)v60, 1, 1, 0, 0);
                v61 = ((struct class_1463cdad0 *)(*(ptr_u *)local_4f0));
                if (v61 == NULL) goto continue_b58;
                if ((uint8_t)sub_140518890(v61->f0x68_64, v61->f0x344_32) == 0 && *(uint8_t *)(v60 + 12) == 0) {
                    sub_140646ed0(v61);
                    v62 = (void *)a1->f0xaf0_64;
                    v58 = v58 - 1;
                    v63 = ((char *)(v62)) + v59;
                    v64 = ((char *)(v63)) + 20;
                    memmove(v63, v64, ((uint64_t)(((char *)(v62)) + (uint64_t)a1->f0xaec_32 * 20 - (uint64_t)v64)));
                    v65 = a1->f0xaec_32 - 1;
                    a1->f0xaec_32 = v65;
                    v20 = v65;
                }
            continue_b58:
                v66 = v58 + 1;
                v67 = v20 - 1;
                v58 = v66;
            } while (v58 < v67);
            if ((uint32_t)v20 != 0) {
                v57 = v67;
            L_b60:
                v68 = a1->f0x93c_32;
                v69 = (void *)a1->f0xaf0_64;
                v70 = 0;
                do {
                    sub_14023e330(v68, ((void *)(a1->f0x940_64)), local_4f0, *(uint32_u *)v69, 1, 1, 0, 0);
                    v71 = ((struct s_140244da0_34 *)(*(ptr_u *)local_4f0));
                    if (v71 != NULL) {
                        v72 = v71->f0x68_64;
                        v71->f0x68_64 = v57 != v70 ? (v72 & 0xfffffffffcffffff) | 0x2000000 : v72 | 0x3000000;
                    }
                    v70 = v70 + 1;
                    v69 = ((char *)(v69)) + 20;
                } while ((uint32_t)v20 != v70);
            }
            a1->f0xaf8_32 = 1;
            sub_143143bd0(((struct s_1400056a0_0 *)(local_4d8)));
        }
        v2 = a1->f0xaf8_32;
    }
    if (v2 == 1) {
        v73 = a1->f0xaec_32;
        v74 = a1->f0xafc_32;
        if (v74 >= v73) {
            a1->f0xaf8_32 = 4;
            v2 = 4;
        } else {
            v75 = v74;
            v76 = v73;
            v77 = 1;
            do {
                v78 = a1->f0x93c_32;
                v79 = (void *)a1->f0x940_64;
                v80 = (void *)(v75 * 20 + a1->f0xaf0_64);
                *(uint64_u *)local_510 = v76;
                for (;;) {
                    v81 = *(uint32_u *)v80;
                    sub_14023e330(v78, v79, local_4d8, v81, 1, 1, 0, 0);
                    v82 = ((struct s_14024d7c0_36 *)(*(ptr_u *)local_4d8));
                    if (v82 == NULL) goto continue_b71;
                    v83 = v82->f0x68_64;
                    if (v77 == 2) {
                        v82->f0x68_64 = v83 | 0x40000000;
                        v2 = 2;
                        goto L_b14;
                    }
                    if ((uint8_t)sub_140518890(v83, v82->f0x344_32) != 0) break;
                    v77 = 1;
                continue_b71:
                    v75 = v75 + 1;
                    if (v75 >= *(uint64_u *)local_510) {
                        if (__builtin_expect(!!(v77 != 1), 0)) {
                            v2 = 2;
                            goto L_b14;
                        }
                        a1->f0xaf8_32 = 4;
                        v2 = 4;
                        goto L_b14;
                    }
                    v80 = ((char *)(v80)) + 20;
                }
                a1->f0xafc_32 = v75;
                if (a1->f0x9a8_32 != v81) {
                    sub_14024ba00(((struct s_14023cbc0_0 *)(a1)), v81);
                }
                if (*(uint32_u *)(((char *)(v80)) + 16) == 2) {
                    v82->f0x69_8 = v82->f0x69_8 | 0x80;
                }
                v84 = *(float_u *)(((char *)(v80)) + 4);
                a1->f0x484_f32 = v84;
                v85 = a1->f0xaec_32;
                if (v75 != v85 - 1) {
                    a1->f0x484_f32 = f32_max_x86(v84 + -0.0027f, 0.0f);
                }
                a1->f0xaf8_32 = 2;
                v75 = v75 + 1;
                a1->f0xae0_32 = *(uint32_u *)&g_14a943768;
                v76 = v85;
                v77 = 2;
            } while (v75 < v76);
            v2 = 2;
        }
    }
L_b14:
    v86 = a1->f0x460_f32;
    v87 = a1->f0x484_f32;
    v88 = v87 - v86;
    a1->f0x468_f32 = v88;
    a1->f0xb18_8 = 0.0f > v88;
    v89 = a1->f0x494_8;
    v90 = sub_144f89f80(((struct s_14023cbc0_0 *)(a1)));
    v91 = (v89 & 0x20) >> 5;
    if (v2 != 3) {
        local_518 = 1;
        local_528 = 1;
        *(uint8_t *)local_538 = v90;
        local_530 = v91;
        local_520 = 0;
    } else {
        local_518 = 1;
        local_520 = 1;
        *(uint8_t *)local_538 = v90;
        local_530 = v91;
        local_528 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_1450fafd0)(a1, v86, v87, v88, *(uint32_u *)local_538, local_530, local_528, local_520, local_518,   &v92,   &v93);
    return __regs(  v93,   v92);
}

void sub_14024e270(struct s_14024e270_0 *a1)
{
    struct s_14024e270_32 *v1;
    uint32_t v2, v3, v4;

    v2 = a1->f0x28_32;
    v1 = (struct s_14024e270_32 *)a1->f0x30_64;
    v3 = v1->f0x43c_32;
    if (v2 != 0) {
        if (v2 != 1) {
            a1->f0x20_8 = 0;
            return;
        }
        if (v3 - 6 >= 0xfffffffe && a1->f0x24_32 != 1) {
            a1->f0x20_8 = 0;
            return;
        }
        sub_143141a50(a1);
    } else {
        v4 = a1->f0x24_32;
        if (__builtin_expect(!!((((v3 & 0xfffffffe) != 4) | (v4 == 1)) != 0), 1)) {
            a1->f0x20_8 = 0;
            return;
        }
        if ((int8_t)v1->f0x494_8 >= 0) {
            if (((uint32_t)v1->f0x80_64 & 4) == 0) {
                a1->f0x20_8 = 0;
                return;
            }
        }
        if (v4 != 2) {
            if (__builtin_expect(!!(v4 != 0), 0)) {
                a1->f0x20_8 = 0;
                return;
            }
            if (a1->f0x20_8 == 0) {
                if ((uint8_t)sub_144f862f0() == 0) {
                    a1->f0x20_8 = 0;
                    return;
                }
            }
        }
        sub_143141a10(a1, 1);
    }
    a1->f0x20_8 = 0;
    return;
}

int8_t sub_14024e320(uint32_t a1, struct s_14024e320_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_14024e320_32 *v2;
    uint64_t v3;
    uint32_t local_5c;
    uint8_t local_58[20];
    uint8_t local_40[32];

    sub_1454bfed0(&local_5c, a2->f0x4_32);
    v1 = local_5c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14024e320_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = ((uint64_t)(((char *)(sub_144f61f30(local_5c))) + 836));
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_141abc4a0;
        *(ptr_u *)local_58 = a2;
        *(uint32_u *)&local_58[8] = a1;
        *(uint64_u *)&local_58[12] = a3;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140242550(local_40);
        return 1;
    }
    return 0;
}

uint64_t sub_14024e3e0(struct s_140240750_0 *a1, uint32_t a2, struct s_14024e3e0_2 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1402456a0_1 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76;
    float v59, v60, v61, v62, v63, v64, v65, v66;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint8_t local_d8[64];

    if (a2 == 0) {
        v1 = 0;
    } else {
        *(v256_u *)&a3->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        v2 = (struct s_1402456a0_1 *)sub_143149450(a1, a2);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        if (v2 == NULL) {
            v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x20_32) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x10_32) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
        }
        if (__builtin_expect(!!((uint8_t)sub_143c463a0(a1, a2, local_138) == 0), 1)) {
            if ((uint8_t)sub_143c464e0(((struct s_14023cbc0_0 *)(a1)), a2, local_138) == 0) {
                v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x20_32) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x10_32) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
                return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
            }
        }
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint32_u *)&local_d8[20] = 0x3f800000;
        *(uint32_u *)&local_d8[40] = 0x3f800000;
        sub_1402456a0(((struct s_140066da0_32 *)(local_d8)), v2, 0xffffffff);
        v4 = *(uint128_t *)local_138;
        v5 = *(uint128_t *)&local_138[32];
        v6 = *(uint128_t *)&local_138[16];
        v7 = *(uint32_u *)&local_138[48];
        v8 = *(uint128_t *)&local_d8[16];
        v9 = *(uint32_u *)&local_138[32];
        v10 = *(uint32_u *)&local_138[40];
        v11 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v13 = *(uint32_u *)&local_138[52];
        v14 = *(uint32_u *)&local_138[16];
        v15 = *(uint32_u *)&local_138[56];
        v16 = *(uint128_t *)local_d8;
        v17 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5))));
        v18 = *(uint32_u *)local_138;
        v19 = *(uint128_t *)&local_d8[32];
        v20 = *(uint32_u *)&local_138[4];
        v21 = *(uint32_u *)&local_138[20];
        v22 = v_fmuladd32x4(v19, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        v23 = *(uint32_u *)&local_138[36];
        v24 = *(uint32_u *)&local_138[8];
        v25 = *(uint32_u *)&local_138[24];
        v26 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v27 = v_fmuladd32x4(v19, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
        v28 = (uint32_t)v17;
        v29 = v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_d8[48]));
        *(uint128_t *)a3 = v22;
        *(uint128_t *)&a3->f0x10_32 = v26;
        *(uint128_t *)&a3->f0x20_32 = v27;
        *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v29)));
        if (a4 != 0) {
            sub_144f7ac60(local_e8);
            v30 = *(uint32_u *)local_e8;
            v31 = *(uint32_u *)&local_e8[4];
            v32 = *(uint32_u *)&local_e8[8];
            v33 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v26, v_fmul32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            sub_144f7ac60(&local_f8);
            v34 = local_f8;
            v35 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v37, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v39 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
                v41 = rsqrtps(v40);
                v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                v43 = v_fmul32x4(v37, v37);
                v44 = v_fmuladd32x4(v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v43, v43), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v45 = v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v46 = (uint32_t)v45;
                v47 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v39), v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v34);
                v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7)), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                v53 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v38)), 0, 32) & v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v44)));
                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
                v55 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
                v56 = v_shuffle64x2(v54, v54, 1, 2);
                v57 = cosf(v53);
                v58 = sinf(v53);
                v59 = 1.0f - as_f32((uint32_t)v57);
                v60 = as_f32((uint32_t)v54) * v59;
                v61 = as_f32((uint32_t)v56) * as_f32((uint32_t)v58);
                v62 = as_f32((uint32_t)v55) * v60;
                v63 = as_f32((uint32_t)v56) * v60;
                v64 = as_f32((uint32_t)v56) * (as_f32((uint32_t)v55) * v59);
                v65 = as_f32((uint32_t)v55) * as_f32((uint32_t)v58);
                v66 = as_f32((uint32_t)v54) * as_f32((uint32_t)v58);
                v67 = (uint32_t)v22;
                v68 = v_shuffle32x4(v_shuffle32x4(insert128(v54, as_u32(f32_fma(v59, as_f32((uint32_t)v54) * as_f32((uint32_t)v54), as_f32((uint32_t)v57))), 0, 32), insert128(v55, as_u32(v62 + v61), 0, 32), 0, 4, 2, 3), insert128(v56, as_u32(v63 - v65), 0, 32), 0, 1, 4, 3);
                v69 = v_shuffle32x4(v_shuffle32x4(insert128(v55, as_u32(v62 - v61), 0, 32), insert128(v55, as_u32(f32_fma(v59, as_f32((uint32_t)v55) * as_f32((uint32_t)v55), as_f32((uint32_t)v57))), 0, 32), 0, 4, 2, 3), insert128(v56, as_u32(v64 + v66), 0, 32), 0, 1, 4, 3);
                v70 = a3->f0x18_32;
                v71 = a3->f0x28_32;
                v72 = v_shuffle32x4(v_shuffle32x4(insert128(v56, as_u32(v63 + v65), 0, 32), insert128(v56, as_u32(v64 - v66), 0, 32), 0, 4, 2, 3), insert128(v56, as_u32(f32_fma(v59, as_f32((uint32_t)v56) * as_f32((uint32_t)v56), as_f32((uint32_t)v57))), 0, 32), 0, 1, 4, 3);
                v73 = a3->f0x24_32;
                v74 = a3->f0x10_32;
                v75 = a3->f0x14_32;
                v76 = a3->f0x20_32;
                *(uint128_t *)a3 = v_fmuladd32x4(v72, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v72, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
                *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v72, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
            }
        }
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x20_32) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x10_32) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    return v1;
}

float class_14671d770::vf4(uint64_t a2, void *a3)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5, v9;
    struct s_140d8c210_0 *v7;
    uint128_t v8;
    uint8_t local_59;

    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 1;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            local_59 = 0;
            ((void (*)(FD_ANYARGS))sub_140d8c210)(v7, a2, &local_59,   &v8);
            v9 = local_59;
            if (!f32_lessgreater(as_f32((uint32_t)v8), 1.0f) && !f32_unordered(as_f32((uint32_t)v8), 1.0f)) break;
            v5 = v5 & v9;
            v6 = as_u32(f32_max_x86(as_f32(v6), as_f32((uint32_t)v8)));
            v4 = v4 + 8;
            if (v3 == v4) {
                *(uint8_t *)a3 = *(uint8_t *)a3 | v5;
                return as_f32(v6);
            }
        }
        *(uint8_t *)a3 = v9;
        return 1.0f;
    }
    v5 = 1;
    v6 = 0;
    *(uint8_t *)a3 = *(uint8_t *)a3 | v5;
    return as_f32(v6);
}

void sub_14024ea30(struct s_14024ea30_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x43c_32;
    if ((v1 & 0xfffffffe) != 4) {
        return;
    }
    if (__builtin_expect(!!(v1 == 5), 0)) {
        if (__builtin_expect(!!((uint32_t)(a2 - 1) < 3), 0)) {
            if ((a1->f0x84_8 & 0x10) == 0 || (a1->f0x4c_8 & 0x20) != 0) {
                return;
            }
            a1->f0xe60_8 = 1;
        } else if (((uint32_t)a2 & 0xfffffffe) == 4) {
            a1->f0xe60_8 = 1;
        }
    }
    sub_14024ea90(a1, (uint32_t)a2);
    a1->f0x4b_8 = a1->f0x4b_8 | 4;
    return;
}

void sub_14024ea90(struct s_14024ea90_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x43c_32;
    if (__builtin_expect(!!(v1 != 4), 1)) {
        if (v1 != 5) goto L_b10;
        if (a1->f0xe6c_32 != 0) goto L_b10;
        if (((uint32_t)a2 & 0xfffffffe) == 4 && (a1->f0x85_8 & 1) == 0) {
            a1->f0xe6c_32 = a2;
            goto L_b10;
        }
    } else {
        if (((uint32_t)a2 & 0xfffffffe) == 4) goto L_b10;
        if ((a1->f0xe6c_32 & 0xfffffffe) != 4) {
            return;
        }
        if ((a1->f0x85_8 & 1) != 0) {
            return;
        }
    }
    a1->f0xe6c_32 = a2;
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        sub_14024b020(a1, 21, 0);
    }
    sub_1402432d0(a1, 21);
    a2 = (uint32_t)a2;
L_b10:
    if (__builtin_expect(!!((uint32_t)a2 == 4), 0)) {
        a1->f0x4d_8 = a1->f0x4d_8 & 0xf7;
    }
    return;
}

void sub_14024eb40(struct s_14024eb40_0 *a1, uint32_t a2, struct s_14024eb40_2 *a3)
{
    struct s_14024eb40_32 *v1;
    struct s_14024eb40_33 *v2;
    uint32_t v3, v4, v5, v7, v12, v14, v15, v16, v21, v22, v25, v26, v28, v30, v31, v34, v36, v37, v38,
        v41, v42, v46, v47, v53, v56, v62, v64;
    uint8_t v6, v73;
    void *v8, *v13, *v20, *v23, *v24, *v27, *v32, *v35, *v40, *v48, *v50, *v52, *v55, *v58, *v60, *v63,
        *v65, *v67, *v69, *v71, *v74;
    uint64_t v9, v10, v17, v18, v19, v39, v49, v51, v57, v59, v61, v66, v68, v70, v75, v76, v77;
    struct s_140a88330_0 *v11;
    uint128_t v29, v33;
    bool v43;
    struct s_14024eb40_34 *v44;
    struct s_14024eb40_36 *v45;
    struct s_14024eb40_35 *v54;
    struct s_1403b6550_0 *v72;
    uint8_t local_a5;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[8];

    if (a3 == NULL) {
        return;
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_78, a1->f0x9a8_32, 1, 0, 0, 0);
    v1 = ((struct class_1463cdad0 *)(*(ptr_u *)local_78));
    if (v1 == NULL) {
        a3->f0x68_32 = a3->f0x68_32 | 0x800081;
        a1->f0x9a8_32 = a2;
    } else {
        a1->f0x9a8_32 = a2;
        a3->f0x68_32 = a3->f0x68_32 | 0x800081;
        sub_141ffcb30(((struct s_141ffcb30_0 *)(v1)), ((struct s_141ffcb30_0 *)(a3)));
        sub_141a60e60(v1, v1->f0x320_32);
        a1->f0x496_8 = a1->f0x496_8 & 0xfd;
        if (a1->f0x43c_32 - 6 > 3) {
            v1->f0x68_8 = v1->f0x68_8 & 0xfe;
        } else {
            sub_140646ed0(v1);
        }
        if (a1->f0x78_32 == 1) {
            sub_141ffce40(v1, ((struct class_1462fe9e8 *)(local_78)));
            v2 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_78));
            if (v2 != NULL) {
                sub_140019da0(v2->f0xb0_32, &local_7c);
                sub_14024cdd0(a1, 12, local_7c);
            }
        }
    }
    v3 = a3->f0x50_32;
    local_a0 = (uint64_t)a3;
    a1->f0x480_32 = v3;
    v4 = a3->f0x58_32;
    a1->f0x460_32 = v4;
    a1->f0x464_32 = v4;
    a1->f0x47c_32 = v4;
    a1->f0x468_32 = 0;
    sub_141ffce60(a1);
    if (__builtin_expect(!!((a1->f0x80_8 & 0x10) == 0), 0)) {
        v5 = 0;
    } else if (a1->f0xe30_32 != 0) {
        v5 = 0;
    } else if (*(uint32_u *)&g_14ab5cde0 == 0) {
        sub_140c64ca0(((struct class_1463cd830 *)(a1)), a2, -1.0f, 0, a1->f0x460_32, 1, 0, 1);
        v5 = 0;
    } else {
        a1->f0x49_8 = a1->f0x49_8 | 2;
        v5 = 1;
    }
    sub_1400053d0(((struct class_1463cd830 *)(a1)));
    a1->f0x495_8 = a1->f0x495_8 & 0xfb;
    v6 = 1;
    local_a4 = v5;
    a1->f0x484_32 = a1->f0x460_32;
    a1->f0xbe0_32 = 0;
    a1->f0xbe4_64 = 0xbf800000bf800000;
    a1->f0xbec_64 = 0;
    a1->f0xc70_8 = a1->f0xc70_8 & 0xfe;
    a1->f0x478_32 = 0;
    if (a1->f0x43c_32 == 8 && (a1->f0x497_8 & 0x10) != 0) {
        v6 = a1->f0xafc_32 == a1->f0xaec_32 - 1;
    }
    v7 = a1->f0x93c_32;
    local_a5 = v6;
    if (v7 != 0) {
        v8 = (void *)a1->f0x940_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_140686300_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            sub_140a88330(v11);
            sub_14313aad0(v11, 0);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = a1->f0xb80_32;
    v13 = (void *)a1->f0xb88_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 400;
    local_88 = (uint64_t)&a1->f0x90_64;
    local_90 = (uint64_t)&a1->f0xb80_32;
    local_98 = v17;
    v18 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
    if (v18 != v17) {
        local_98 = local_98 + 16;
        v19 = v18 + 16;
        do {
            v20 = ((char *)(v13)) + v19;
            v21 = *(uint32_u *)(((char *)(v20)) + 12);
            v22 = a1->f0xb8_32;
            if (((v22 == 0) | (v21 == 0)) == 0) {
                v23 = *(ptr_u *)(((char *)(v20)) + 16);
                v24 = ((char *)(v23)) + ((uint64_t)v21 << 2);
                v25 = v22;
                for (;;) {
                    if (v25 != 0) {
                        v26 = *(uint32_u *)v23;
                        v27 = (void *)a1->f0xc0_64;
                        v28 = v25 - 1;
                        v29 = (uint8_t)v26 & 0x7f;
                        v30 = v26 >> 7;
                        for (;;) {
                            v31 = v30 & v28;
                            v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                v35 = ((char *)(v32)) + 16;
                                v36 = (uint16_t)v34;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint32_u *)(((char *)(v35)) + (v37 << 4)) != v26) goto continue_14024eefc;
                                    v38 = (v31 << 4) | v37;
                                    if (v38 == -1) goto break_b48;
                                    v39 = v38 >> 4;
                                    v40 = *(ptr_u *)(((char *)(v27)) + v39 * 272 + ((v37 & 0xf) << 4) + 24);
                                    VCALL(v40, 7)(v40, v39, v26, v35);
                                    goto break_b48;
                                continue_14024eefc:
                                    v41 = (v36 - 1) & v36;
                                    v36 = v41;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                            v30 = v31 + 1;
                        }
                    }
                break_b48:
                    v23 = ((char *)(v23)) + 4;
                    if (v23 == v24) break;
                    v25 = a1->f0xb8_32;
                }
            }
            if (v15 == v14) {
                v42 = v14;
                goto continue_b51;
            }
            v42 = v15 + 1;
            for (;;) {
                v43 = v42 == v14;
                if (v42 >= v14) {
                    if (v43) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) goto continue_b51;
                v42 = v42 + 1;
            }
            v42 = v14;
        continue_b51:
            v19 = (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf) * 24 + 16;
            v15 = v42;
        } while (v19 != local_98);
    }
    sub_140c7bd70(((struct s_140054850_0 *)(local_90)));
    v44 = (struct s_14024eb40_34 *)local_88;
    if (v44->f0x0_64 == 0) {
        v45 = (struct s_14024eb40_36 *)a1->f0x8_64;
        v46 = v45->f0xf4_32;
        if (v46 != 0 && v45->f0x104_32 != 0) {
            v47 = a1->f0x9a8_32;
            if (v47 != 0) {
                v48 = (void *)v45->f0xf8_64;
                v49 = (uint64_t)v46 << 6;
                v50 = ((char *)(v48)) + v49;
                v51 = 0;
                while (*(uint32_u *)(((char *)(v48)) + v51) != v47) {
                    v51 = v51 + 64;
                    if (v49 == v51) {
                        for (;;) {
                            v52 = *(ptr_u *)(((char *)(v48)) + 56);
                            if (v52 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v52, 1))(v52, v47)   != 0) break;
                            }
                            if (v49 == 64) {
                                v48 = v50;
                                break;
                            }
                            v48 = ((char *)(v48)) + 64;
                            v49 = v49 - 64;
                        }
                        if (v48 == NULL || (uint64_t)v48 == ((uint64_t)v45->f0xf4_32 << 6) + v45->f0xf8_64) goto L_b106;
                        break;
                    }
                }
                sub_1402479e0(((struct class_1463cd830 *)(a1)));
                if (a1->f0x43c_32 - 6 <= 3) {
                    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_78))->ctor_4(a1, __noarg, ((void *)(__noarg)));
                    sub_142224820(v44, ((struct class_1462fe9e8 *)(local_78)), a1->f0x9a8_32);
                }
            }
        }
    } else {
        sub_14023da70(v44, local_78);
        v53 = a1->f0x9a8_32;
        if (*(uint32_u *)local_78 != v53) {
            v54 = (struct s_14024eb40_35 *)v44->f0x0_64;
            if (((v53 == 0) | (v54 == NULL)) == 0) {
                v55 = (void *)v54->f0x18_64;
                v56 = v54->f0x14_32;
                if (__builtin_expect(!!(v56 == 0), 0)) {
                    v57 = 0;
                    v58 = v55;
                } else {
                    v59 = (uint64_t)v56 << 6;
                    v60 = ((char *)(v55)) + v59;
                    v61 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v55)) + v61) == v53) {
                            v62 = v53;
                            goto L_b88;
                        }
                        v61 = v61 + 64;
                        if (v59 == v61) {
                            for (;;) {
                                v63 = *(ptr_u *)(((char *)(v55)) + 56);
                                if (v63 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v63, 1))(v63, v53)   != 0) break;
                                }
                                if (v59 == 64) {
                                    v55 = v60;
                                    break;
                                }
                                v55 = ((char *)(v55)) + 64;
                                v59 = v59 - 64;
                            }
                            v57 = v54->f0x14_32;
                            v58 = (void *)v54->f0x18_64;
                            break;
                        }
                    }
                }
                if (v55 == NULL || (uint64_t)v55 == (uint64_t)v58 + (v57 << 6)) goto L_b55;
                v62 = a1->f0x9a8_32;
                v54 = (struct s_14024eb40_35 *)a1->f0x90_64;
            L_b88:
                if (v54 != NULL) {
                    v64 = v54->f0x14_32;
                    if (((v62 == 0) | ((v54->f0x24_32 == 0) | (v64 == 0))) == 0) {
                        v65 = (void *)v54->f0x18_64;
                        v66 = (uint64_t)v64 << 6;
                        v67 = ((char *)(v65)) + v66;
                        v68 = 0;
                        while (*(uint32_u *)(((char *)(v65)) + v68) != v62) {
                            v68 = v68 + 64;
                            if (v66 == v68) {
                                for (;;) {
                                    v69 = *(ptr_u *)(((char *)(v65)) + 56);
                                    if (v69 != NULL) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 1))(v69, v62)   != 0) break;
                                    }
                                    if (v66 == 64) {
                                        v65 = v67;
                                        break;
                                    }
                                    v65 = ((char *)(v65)) + 64;
                                    v66 = v66 - 64;
                                }
                                if (v65 == NULL || (uint64_t)v65 == ((uint64_t)v54->f0x14_32 << 6) + v54->f0x18_64) goto L_14024f261;
                                break;
                            }
                        }
                        a1->f0xa8_32 = v62;
                    }
                }
            L_14024f261:
                ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_78))->ctor_4(a1, __noarg, ((void *)(__noarg)));
                sub_1450fbcd0(v44, ((struct s_140001830_35 *)(local_78)));
                goto L_b101;
            }
        L_b55:
            v70 = a1->f0x98_64;
            if (v70 != 0) {
                if ((a1->f0x120_64 | a1->f0x110_64) != 0) {
                    ((fn_t)a1->f0x128_64)(((char *)((void *)a1)) + 272, v70, 0, 0);
                }
            }
            v71 = (void *)a1->f0xa0_64;
            if (v71 != NULL) {
                VCALL(v71, 5)(v71, v44);
            }
            a1->f0x90_64 = 0;
            a1->f0xd0_64 = 0;
            a1->f0xe0_64 = 0;
            a1->f0xf0_64 = 0;
            a1->f0x100_64 = 0;
            a1->f0x110_64 = 0;
            a1->f0x120_64 = 0;
            a1->f0x130_64 = 0;
            a1->f0x140_64 = 0;
            sub_141168e10(v44);
            a1->f0x170_8 = 1;
            a1->f0xb0_64 = 0;
            a1->f0xa8_32 = 0;
            *(uint128_u *)&a1->f0x98_64 = 0;
        L_b101:
            a1->f0x438_8 = 0;
        }
        if (v44->f0x0_64 != 0) {
            v72 = (struct s_1403b6550_0 *)local_a0;
            sub_140c39770(a1, ((struct s_140c39770_1 *)(v72)));
            if (local_a5 == 0) goto L_b107;
            v73 = local_a4;
            if (*(uint32_u *)&g_14ab5cde0 != 0) {
                a1->f0x48_8 = a1->f0x48_8 | 2;
                v73 = 1;
                goto L_b108;
            }
            v74 = (void *)a1->f0x98_64;
            if (v74 == NULL) {
                v75 = 0;
            } else {
                v75 = *(uint32_u *)v74;
            }
            sub_140c63ea0(a1, v75);
            goto L_b108;
        }
    }
L_b106:
    v72 = (struct s_1403b6550_0 *)local_a0;
    sub_140c39770(a1, ((struct s_140c39770_1 *)(v72)));
L_b107:
    v73 = local_a4;
L_b108:
    if ((a1->f0x48_8 & 2) != 0) {
        a1->f0x4c_8 = a1->f0x4c_8 | 1;
    } else {
        sub_14023d830(a1);
        sub_140686150(((struct class_1463cd830 *)(a1)), v72);
    }
    v76 = *(uint64_u *)&g_146df5b88;
    v77 = (uint64_t)(uint32_t)v76 * 0x5cdcfaa7 + (v76 >> 32);
    a1->f0xab0_32 = (uint32_t)v77 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v77;
    if (v73 != 0) {
        a1->f0x4b_8 = a1->f0x4b_8 | 0x20;
    }
    return;
}

int32_t class_14618d9a0::vf4(struct s_14024f350_1 *a2)
{
    uint32_t v1, v7, v8;
    struct s_14024f350_32 *v2;
    struct s_14024f350_33 *v3;
    struct s_14024f350_34 *v4;
    struct s_14024f350_35 *v5;
    int32_t v6;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = this->f0x14_32;
    this->f0x10_32 = v1;
    v2 = (struct s_14024f350_32 *)this->f0x8_64;
    v3 = (struct s_14024f350_33 *)v2->f0x38_64;
    if ((v3->f0x18_32 & 0xfffffffd) != 1) {
        if (this->f0x30_32 == 0 && v1 == this->f0x24_32 - 1 && v3->f0x38_32 != 0) {
            v4 = (struct s_14024f350_34 *)sub_141489020(a2->f0xf0_32, ((void *)(a2->f0x100_64)), 0xc2b47146);
            if (v4 != NULL) {
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
                *(ptr_u *)&local_48[16] = this;
                *(ptr_u *)&local_48[8] = v2;
                ((fn_t)v4->f0x18_64)(v4, local_48);
                v3 = ((struct s_14024f350_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            }
        }
    }
    if (v3->f0x20_32 != 0 && v3->f0x18_32 != 3) {
        VCALL(v3, 4)(v3, &local_4c);
        v5 = (struct s_14024f350_35 *)sub_141489020(a2->f0xf0_32, ((void *)(a2->f0x100_64)), local_4c);
        if (v5 != NULL) {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_48[16] = this;
            *(uint64_u *)&local_48[8] = this->f0x8_64;
            ((fn_t)v5->f0x18_64)(v5, local_48);
        }
    }
    v6 = this->f0x10_32;
    if (v6 < 0 || v6 >= (int32_t)this->f0x24_32) {
        v7 = v6;
    } else {
        v8 = *(uint32_u *)(this->f0x28_64 + ((int64_t)v6 << 2));
        this->f0x18_32 = v8;
        v7 = v8;
    }
    this->f0x34_8 = 0;
    return v7;
}

void sub_14024f450(struct s_14024f450_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v6, v7, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32,
        v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v47, v61, v62, v63, v64, v65, v70, v73,
        v82, v85, v86;
    void *v2, *v5, *v8, *v11, *v12, *v20, *v26, *v57, *v59, *v66, *v68, *v74, *v75, *v76, *v77, *v80,
        *v81, *v84, *v87, *v89;
    uint64_t v4, v9, v10, v13, v36, v37, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v60, v67,
        v71, v72, v78, v79, v83, v88;
    uint8_t v18;
    uint128_t v27, v69;
    uint8_t local_98[32];

    if (*(uint64_u *)a3 == 0) {
        sub_140644b10(((struct s_140005030_32 *)(local_98)), 2);
        v1 = a1->f0x88_32;
        v2 = (void *)a1->f0x90_64;
        v3 = (uint32_t)sub_1406ca840(v1, v2, a2);
        if (v3 == -1) {
            sub_140644920(((struct s_140005030_32 *)(local_98)));
            return;
        }
        v4 = (uint64_t)(v3 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v3 & 0xf) * 24;
        v5 = (void *)(v4 + 16);
        v6 = *(uint32_u *)(v4 + 28);
        if (v6 == 0) {
            v7 = v1;
        } else {
            v8 = *(ptr_u *)(v4 + 32);
            v9 = (uint64_t)v6 << 3;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    sub_14131d9d0(v12);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 8);
                }
                *(uint64_u *)v11 = 0;
                v10 = v10 + 8;
            } while (v9 != v10);
            v7 = a1->f0x88_32;
            v2 = (void *)a1->f0x90_64;
        }
        v13 = sub_1406ca840(v7, v2, *(uint32_u *)v5);
        if ((uint32_t)v13 != -1) {
            sub_14084bd50(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 136)), (uint32_t)v13);
        }
    } else {
        if (a2 <= 3) {
            v14 = a2 * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = v16 >> 7;
            v18 = (uint8_t)v16 & 0x7f;
            for (;;) {
                v19 = a1->f0x88_32;
                v20 = (void *)a1->f0x90_64;
                if (v19 == 0) {
                    v21 = 0;
                    v22 = 0;
                } else {
                    v23 = v19 - 1;
                    v24 = v17;
                    for (;;) {
                        v25 = v24 & v23;
                        v26 = ((char *)(v20)) + (uint64_t)v25 * 400;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            for (;;) {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(((char *)(v26)) + (uint64_t)v30 * 24 + 16) == a2) {
                                    v32 = v30 | (v25 << 4);
                                    v31 = v19 << 4;
                                    if (v32 == v31) {
                                        v33 = v31;
                                    } else {
                                        v34 = v32;
                                        do {
                                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))), 1)) {
                                                v33 = v34;
                                                goto L_b30;
                                            }
                                            v35 = v34 + 1;
                                            v34 = v35;
                                        } while (v31 != v34);
                                        v33 = v31;
                                    }
                                L_b30:
                                    v36 = v33 >> 4;
                                    v37 = v33 & 0xf;
                                    goto break_b17;
                                }
                                v38 = (v29 - 1) & v29;
                                if (v38 == 0) break;
                                v29 = v38;
                            }
                        }
                        v39 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v39 != 0) break;
                        v24 = v25 + 1;
                    }
                    v40 = a1->f0x8c_32;
                    if (v40 != v19 * 1392 / 100) {
                        v41 = ctz32(v39);
                        *(uint8_t *)(((char *)(v26)) + v41) = v18;
                        a1->f0x8c_32 = a1->f0x8c_32 + 1;
                        v42 = (v25 << 4) | v41;
                        v20 = (void *)a1->f0x90_64;
                        v43 = a1->f0x88_32 << 4;
                        if (v42 == v43) {
                            v44 = v42;
                        } else {
                            v44 = v42;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
                                v45 = v44 + 1;
                                if (v43 == v45) {
                                    v44 = v43;
                                    break;
                                }
                                v44 = v45;
                            }
                        }
                        v37 = v44 & 0xf;
                        v36 = v44 >> 4;
                        v46 = v36 * 400 + (uint64_t)v20 + v37 * 24;
                        *(uint32_u *)(v46 + 16) = a2;
                        *(uint128_u *)(v46 + 24) = 0;
                        break;
                    }
                    v21 = v40;
                    v22 = v19;
                }
                v47 = v21 << 1;
                *(ptr_u *)&local_98[24] = a3;
                v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
                v49 = (v48 >> 1) | v48;
                v50 = (v49 >> 2) | v49;
                v51 = (v50 >> 4) | v50;
                v52 = (v51 >> 8) | v51;
                v53 = ((v52 >> 16) | v52) + 1;
                v54 = (v53 >> 4) * 400;
                v55 = sub_144d9c140(16, v54);
                a1->f0x90_64 = v55;
                a1->f0x88_32 = (uint32_t)(v53 >> 4);
                v56 = 0;
                do {
                    *(uint64_u *)(v55 + v56) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v55 + v56))) + 8) = 0x8080808080808080;
                    v56 = v56 + 400;
                } while (v54 != v56);
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    *(ptr_u *)&local_98[16] = ((char *)(v20)) + (uint64_t)v22 * 400;
                    v57 = v20;
                    for (;;) {
                        *(ptr_u *)&local_98[8] = ((char *)(v57)) + 16;
                        v58 = 0;
                        do {
                            v59 = ((char *)(v57)) + v58;
                            if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b59;
                            v60 = v58 * 24;
                            v61 = *(uint32_u *)(*(uint64_u *)&local_98[8] + v60);
                            v62 = a1->f0x88_32 - 1;
                            v63 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                            v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
                            v65 = (v64 >> 16) ^ v64;
                            v66 = (void *)a1->f0x90_64;
                            v67 = (v65 >> 7) & v62;
                            for (;;) {
                                v68 = ((char *)(v66)) + v67 * 400;
                                v69 = *(uint128_t *)v68;
                                v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                if (v70 != 0) break;
                                v67 = ((uint32_t)v67 + 1) & v62;
                            }
                            v71 = *(uint64_u *)&local_98[8] + v60;
                            v72 = ctz32(v70);
                            *(uint8_t *)(((char *)(v68)) + v72) = (uint8_t)v65 & 0x7f;
                            v73 = *(uint32_u *)v71;
                            v74 = ((char *)(v68)) + v72 * 24;
                            v75 = ((char *)(v74)) + 24;
                            v76 = (void *)(v71 + 8);
                            *(uint32_u *)(((char *)(v74)) + 16) = v73;
                            *(uint128_u *)v75 = 0;
                            ((void (*)(FD_ANYARGS))sub_1458f2590)(v75, v76, (uint8_t)v73);
                            *(uint8_t *)v59 = 128;
                            *(uint32_u *)(v71 + 12) = 0;
                            v77 = (void *)(v71 + 16);
                            v78 = *(uint64_u *)v77;
                            if (v78 != 0) {
                                sub_144d9c130(v78);
                            }
                            *(uint32_u *)v76 = 0;
                            *(uint64_u *)v77 = 0;
                        continue_b59:
                            v58 = v58 + 1;
                        } while (v58 != 16);
                        v57 = ((char *)(v57)) + 400;
                        if ((uint64_t)v57 == *(uint64_u *)&local_98[16]) break;
                    }
                }
                a3 = *(ptr_u *)&local_98[24];
                if (v20 != NULL) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
            }
        break_b17:
            v79 = v36 * 400 + (uint64_t)v20 + v37 * 24;
            v80 = (void *)(v79 + 24);
            v81 = (void *)(v79 + 28);
            v82 = *(uint32_u *)v81;
            if (v82 != *(uint32_u *)v80) {
                v83 = v82;
                v84 = *(ptr_u *)(v79 + 32);
            } else {
                v85 = (v82 > 1 ? v82 >> 1 : 1) + v82;
                v84 = (void *)sub_144d9c140(8, (uint64_t)v85 << 3);
                v86 = *(uint32_u *)v81;
                if (v86 != 0) {
                    memcpy(v84, ((void *)(*(uint64_u *)(v79 + 32))), (uint64_t)v86 << 3);
                }
                v87 = (void *)(v79 + 32);
                v88 = *(uint64_u *)v87;
                if (v88 != 0) {
                    sub_144d9c130(v88);
                }
                *(ptr_u *)v87 = v84;
                *(uint32_u *)v80 = v85;
                v83 = *(uint32_u *)v81;
            }
            *(uint32_u *)v81 = v83 + 1;
            *(uint64_u *)(((char *)(v84)) + ((uint64_t)(uint32_t)v83 << 3)) = *(uint64_u *)a3;
            *(uint64_u *)a3 = 0;
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return;
            }
            if ((uint8_t)sub_1450fcb50(a1) != 0) {
                sub_14157a570(a1, 0); return;
            }
            return;
        }
        sub_140644b10(((struct s_140005030_32 *)(local_98)), 2);
        v89 = *(ptr_u *)a3;
        if (v89 != NULL) {
            sub_14131d9d0(v89);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v89, 8);
        }
        *(uint64_u *)a3 = 0;
    }
    sub_140644920(((struct s_140005030_32 *)(local_98)));
    return;
}
