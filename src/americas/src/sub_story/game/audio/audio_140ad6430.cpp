#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/physics/physics_1402e90f0.h"
#include "americas/src/sub_story/game/audio/audio_1402eabb0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140392ca0.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/audio/audio_14059f3a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/script/script_1406c97c0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/audio/audio_140a323a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c4b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30490.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d87eb0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/control/control_140dcd720.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f81f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8720.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/weapons/weapons_141927470.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/text/text_141b118d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf260.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70110.h"
#include "americas/src/sub_story/game/script/script_141fc09e0.h"
#include "americas/src/sub_story/game/peds/peds_142068d00.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/audio/audio_1424320d0.h"
#include "americas/src/sub_story/game/audio/audio_142432140.h"
#include "americas/src/sub_story/game/audio/audio_1424321c0.h"
#include "americas/src/sub_story/game/camera/camera_142432260.h"
#include "americas/src/sub_story/game/audio/audio_1424322d0.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/audio/audio_142433fd0.h"
#include "americas/src/sub_story/game/audio/audio_1424342c0.h"
#include "americas/src/sub_story/game/camera/camera_1424343c0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/audio/audio_1425acf30.h"
#include "americas/src/sub_story/game/audio/audio_1425acfa0.h"
#include "americas/src/sub_story/game/peds/peds_142967ff0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa2a40.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/script/script_142aa3cf0.h"
#include "americas/src/sub_story/game/script/script_142aa3f50.h"
#include "americas/src/sub_story/game/script/script_142aa3ff0.h"
#include "americas/src/sub_story/game/script/script_142aa40a0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/scene/scene_144130f30.h"
#include "americas/src/sub_story/game/scene/scene_144131150.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443d2d60.h"
#include "americas/src/sub_story/game/audio/audio_1443d2dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6040.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5f90.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/animation/animation_14546ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_14546afd0.h"
#include "americas/src/sub_story/game/peds/peds_14546b180.h"
#include "americas/src/sub_story/game/scene/scene_14546b330.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_145513000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ecdc0.h"
#include "americas/src/sub_story/game/peds/peds_1456ece70.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"
#include "americas/src/sub_story/game/peds/peds_1456ed060.h"
#include "americas/src/sub_story/game/control/control_1457178f0.h"
#include "americas/src/sub_story/game/audio/audio_1458210c0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/peds/peds_1458c5af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04a0.h"
#include "americas/src/sub_story/game/system/system_145eb1a50.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

int8_t sub_140ad6430(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_140ad6480();
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_140ad6480(void)
{
    sub_140ad8590(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    sub_140ad64d0();
    sub_140ad64f0();
    sub_140ad6c00();
    sub_140ad6690();
    sub_140ad64e0();
    sub_140ad7be0();
    sub_140ad82d0();
    sub_140ad9fa0();
    sub_14546b180();
    sub_14546afd0(); return;
}

void sub_140ad64d0(void)
{
    sub_140ad7a10(); return;
}

void sub_140ad64e0(void)
{
    sub_140ada7c0(); return;
}

void sub_140ad64f0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    sub_140ad6530();
    sub_140ad6700();
    sub_140ad6640(((struct s_140ad6960_0 *)(*(uint64_u *)&g_14ab739c0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290))); return;
}

void sub_140ad6530(void)
{
    sub_140ad6a30();
    sub_140ad6550(); return;
}

void sub_140ad6550(void)
{
    *(uint8_t *)&g_147bc8311 = (uint8_t)sub_140ad6570();
    return;
}

int8_t sub_140ad6570(void)
{
    struct s_140ad6570_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ad6570_32 *)sub_140ad65a0();
    if (__builtin_expect(!!(v1 != NULL && v1->f0xc0_32 == 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return (*(uint32_u *)&g_14a9fbd84 != 0) | v2;
}

void *sub_140ad65a0(void)
{
    void *v1, *v8;
    uint64_t v2, v3, v6;
    struct s_140ad65a0_32 *v4;
    uint32_t v5, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    if (__builtin_expect(!!(*(uint16_u *)&g_14a9fbd78 != 0), 0)) {
        v1 = *(ptr_u *)&g_14a9fbd70;
        v2 = 0;
        for (;;) {
            v3 = v2 << 3;
            v4 = ((struct s_1405dbe70_32 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            v5 = v4->f0x54_32;
            if (v5 == 5) break;
            if (__builtin_expect(!!(v5 == 4), 0)) {
                v6 = sub_1451cca70(v4->f0x50_16);
                v1 = *(ptr_u *)&g_14a9fbd70;
                if ((uint8_t)v6 != 0) break;
                v7 = v4->f0x54_32;
            } else {
                v7 = v5;
            }
            if (v7 - 2 < 4 && v4->f0x62_8 == 1) break;
            v2 = v2 + 1;
            if (__builtin_expect(!!(v2 >= *(uint16_u *)&g_14a9fbd78), 1)) {
                v8 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
                return v8;
            }
        }
        v8 = *(ptr_u *)(((char *)(v1)) + v3);
    } else {
        v8 = NULL;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    return v8;
}

void sub_140ad6640(struct s_140ad6960_0 *a1)
{
    sub_140ad6890();
    sub_140ad6960(a1);
    sub_140ad70f0(a1);
    sub_140ad8860(a1);
    sub_140ad6e90(a1);
    sub_140ad6b10(a1);
    sub_140ad9670(a1); return;
}

void sub_140ad6690(void)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e38508)));
    if (*(uint16_u *)&g_149d171c8 != 0) {
        v1 = 0;
        do {
            sub_140d44f60(((struct class_1465fb480 *)(*(uint64_u *)(*(uint64_u *)&g_149d171c0 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_149d171c8);
    }
    *(uint16_u *)&g_149d171c8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e38508)));
    sub_1451a6130(((struct class_1461ddad0 *)(&g_149ce48f0))); return;
}

void sub_140ad6700(void)
{
    struct s_140ad67e0_0 *v1;
    uint64_t v2;
    void *v3;

    sub_140ad8090();
    if ((uint8_t)sub_1452e9060(35) == 0) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_140ad67e0(v1);
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bd13b8)));
        v3 = (void *)sub_140ad6780((uint8_t)v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_142aa73e0(v3, v1, (uint8_t)v2);
        }
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bd13b8))); return;
    }
    return;
}

void *sub_140ad6780(uint8_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_140ad6780_32 *v4, *v5;
    int32_t v6, v7;
    float v8, v9;

    v1 = *(uint16_u *)&g_147bd13a8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_147bd13a0;
        v3 = 0;
        v4 = NULL;
        for (;;) {
            v5 = ((struct s_140847270_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 == NULL) {
                v4 = v5;
            } else {
                v6 = v4->f0x4_32;
                v7 = v5->f0x4_32;
                if (v7 <= v6) {
                    if (v7 == v6) {
                        v8 = v5->f0x8_f32;
                        v9 = v4->f0x8_f32;
                        if (a1 == 0) {
                            if (v9 > v8) {
                                v4 = v5;
                            }
                        } else if (v8 > v9) {
                            v4 = v5;
                        }
                    }
                } else {
                    v4 = v5;
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return (void *)v4;
            }
        }
    }
    return NULL;
}

int32_t sub_140ad67e0(struct s_140ad67e0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v5, v7, v9;
    struct s_140ad67e0_32 *v3;
    struct s_140ad67e0_33 *v4;
    void *v6, *v8;

    v1 = sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), a1, 0, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if (a1 == NULL) {
        return 0;
    }
    v3 = (struct s_140ad67e0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140ad67e0_33 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (uint32_t)sub_144db6280(v4->f0x8_64);
    if (v5 == 0) {
        return 0;
    }
    v6 = ((char *)((void *)v4)) + 64;
    v7 = 0;
    do {
        v8 = (void *)sub_144db6390(v6, v7);
        if (v8 != a1) {
            if ((uint8_t)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v8, 0, 0) != 0) {
                return v2;
            }
        }
        v9 = v7 + 1;
        v7 = v9;
    } while (v5 != v7);
    return 0;
}

void sub_140ad6890(void)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_140ad6890_32 *v4;
    struct s_140ad6890_33 *v6;
    int64_t v9;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab739c8)));
    if (*(uint8_t *)&g_14ab73a18 == 0) {
        sub_1456ed060();
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab73a1c == 0), 1)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
    }
    v1 = *(uint32_u *)&g_14ab739f8;
    if (v1 < 1) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
    }
    v2 = *(ptr_u *)&g_14ab739f0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140ad6890_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
        }
    }
    do {
        v6 = (struct s_140ad6890_33 *)v4->f0x8_64;
        if (v6->f0x4_32 != 2) {
            sub_140add6e0(v6);
            v5 = *(uint32_u *)&g_14ab739f8;
        }
        v4 = (struct s_140ad6890_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = *(ptr_u *)&g_14ab739f0;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_140ad6890_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (((v4 == NULL) & (v9 < v5)) != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab739c8))); return;
}

void sub_140ad6960(struct s_140ad6960_0 *a1)
{
    int64_t v1, v3;
    struct s_140add3d0_0 *v2;
    uint64_t v4;
    struct s_140add3d0_0 *v5;
    uint8_t local_30[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    if (__builtin_expect(!!(*(uint8_t *)&g_147bc8310 == 1), 0)) {
        if ((int32_t)a1->f0xb78_32 >= 1) {
            v1 = 0;
            do {
                v2 = ((struct s_140188290_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v1 << 3) + 2648)));
                sub_140adc9f0(((struct s_140adca10_0 *)(local_30)));
                sub_140add3d0(v2, ((struct s_140add3d0_1 *)(local_30)));
                v1 = v1 + 1;
            } while (v1 < (int32_t)a1->f0xb78_32);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147bc8311 != 1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return;
    }
    if ((int32_t)a1->f0xb78_32 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + (v3 << 3) + 2648;
        if ((uint8_t)sub_1458210c0(((struct s_140188290_32 *)(*(uint64_u *)v4))) != 0) {
            v5 = ((struct s_140188290_32 *)(*(ptr_u *)v4));
            sub_142aa6320(((struct s_140adca10_0 *)(local_30)));
            sub_140add3d0(v5, ((struct s_140add3d0_1 *)(local_30)));
        }
        v3 = v3 + 1;
        if (v3 >= (int32_t)a1->f0xb78_32) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return;
}

void sub_140ad6a30(void)
{
    struct s_140ad6a30_32 *rax;
    uint8_t v1;
    struct s_14504fd40_0 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e2ff10 != 1), 1)) {
        v1 = 0;
        *(uint8_t *)&g_147bc8310 = v1;
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        rax = (struct s_140ad6a30_32 *)sub_14504fd40(v2);
        if (rax != NULL) {
            rax = (struct s_140ad6a30_32 *)sub_144e737c0(((struct s_14004a9e0_33 *)(rax->f0x70_64)), ((struct s_14004a9e0_33 *)(rax->f0x78_64)), 9);
            if ((uint8_t)(uint64_t)rax != 0) {
                v1 = 0;
                *(uint8_t *)&g_147bc8310 = v1;
                return;
            }
        }
    }
    v3 = *(float_u *)&g_146dd88f0;
    v4 = *(float_u *)&g_146dd88f4;
    v5 = *(float_u *)&g_146dd88f8;
    v6 = *(float_u *)&g_146dd88fc;
    v7 = *(float_u *)&g_146dd8900;
    v8 = *(float_u *)&g_146dd8904;
    v9 = *(float_u *)&g_146dd8908;
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab778b0 != 0), 0)) {
        v10 = f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, v3))))));
    } else {
        v10 = f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, v3))))));
    }
    v1 = 1.0f > v10;
    *(uint8_t *)&g_147bc8310 = v1;
    return;
}

void sub_140ad6b10(struct s_140ad6b10_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    struct s_140ad6b10_32 *v4;
    struct s_1414ea9b0_0 *v6;
    uint8_t local_38[16];

    v1 = a1->f0xb78_32;
    if (v1 >= 1) {
        v2 = *(uint64_u *)&g_14ab56e38;
        v3 = 0;
        do {
            v4 = ((struct s_140ad6b10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2648)));
            if ((uint8_t)sub_1450e54a0(v4->f0x19c_32, v4->f0x218_8, 0) == 0) goto continue_b3;
            if ((uint8_t)sub_140219500(((void *)(v4->f0x38_64)), v4->f0x40_16, ((void *)(v2))) == 0 || (v4->f0x219_8 & 0x20) == 0) goto continue_b3;
            if (a1->f0xc18_64 != 0) {
                return;
            }
            *(uint128_t *)local_38 = 0;
            sub_1405dc890(0xfd7a80db, ((char *)((void *)a1)) + 3096, ((struct s_1400095e0_32 *)(local_38)), 1);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
            v5 = *(uint64_u *)&local_38[8];
            if (v5 == 0) {
                return;
            }
            sub_144d9c130(v5);
            return;
        continue_b3:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    v6 = (struct s_1414ea9b0_0 *)a1->f0xc18_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1414ea9b0(v6, 0);
        a1->f0xc18_64 = 0;
    }
    return;
}

void sub_140ad6c00(void)
{
    struct s_140ad6c00_32 *v1;
    uint32_t v2;
    struct s_140ad6c00_34 *v3;
    uint64_t v4;

    sub_140ad6d20();
    sub_140ad6d30();
    sub_140ad7650();
    sub_140ad6d40();
    sub_140ad6d50();
    v1 = ((struct s_140ad6c00_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 8) == 0) {
        sub_1425acf30(0);
    } else if ((uint8_t)sub_144e72540(v2) != 0) {
        sub_1425acf30(0);
    } else {
        sub_140ad6d00(0);
    }
    v3 = (struct s_140ad6c00_34 *)v1->f0x20_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1499fc740 == v4), 0)) {
        sub_1425acf30(1);
    } else {
        sub_140ad6d00(1);
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1499fc748 == v4), 0)) {
        sub_1425acf30(2);
    } else {
        sub_140ad6d00(2);
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1499fc750 == v4), 0)) {
        sub_1425acf30(3);
    } else {
        sub_140ad6d00(3);
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1499fc758 == v4), 0)) {
        sub_1425acf30(4); return;
    }
    sub_140ad6d00(4); return;
}

void sub_140ad6d00(uint32_t a1)
{
    *(uint32_u *)(g_14764e78c + ((uint64_t)a1 << 2)) = 0;
    return;
}

void sub_140ad6d20(void)
{
    sub_140ad92d0(); return;
}

void sub_140ad6d30(void)
{
    sub_140ad7780(); return;
}

void sub_140ad6d40(void)
{
    sub_140ad6df0(); return;
}

void sub_140ad6d50(void)
{
    *(uint8_t *)&g_1499fbec4 = 0;
    sub_140ad6fc0();
    sub_140ad6d70(); return;
}

void sub_140ad6d70(void)
{
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fbee0)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fbf30)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fbf80)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fbfd0)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fc020)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fc070)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fc0c0)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fc110)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fc160)));
    sub_14546ad70(((struct s_14546ad70_0 *)(&g_1499fc1b0))); return;
}

void sub_140ad6df0(void)
{
    uint128_t v1, v4;
    float v2, v3, v5;

    *(uint32_u *)&g_146cad53c = 0x469c4000;
    *(uint32_u *)&g_1499fbb58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e6bf20() != 0), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v1);
        v2 = as_f32((uint32_t)v1) * 0.14285715f;
        v3 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3ecccccd, as_u32(f32_fma(-f32_min_x86(1.0f, v2), 0.4f, 0.4f)), 0, 32)));
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v4 = exp2f(f32_fma(v3, 11.513367f, -11.513367f));
            v5 = as_f32((uint32_t)v4) * 20000.0f;
        } else {
            v5 = 0.0f;
        }
        *(float_u *)&g_146cad53c = v5;
        *(uint32_u *)&g_1499fbb58 = 0x3f800000;
    }
    return;
}

void sub_140ad6e90(struct s_140ad6e90_0 *a1)
{
    int32_t v1;
    uint32_t v2, v9, v10, v11;
    struct s_140ad6e90_32 *v3;
    uint64_t v4;
    struct s_140ad6e90_33 *v5;
    struct s_140ad6e90_34 *v6;
    struct s_140ad6e90_35 *v7;
    struct s_140ad6e90_36 *v8;
    void *v12;
    uint128_t v13;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        v2 = 0;
        *(uint32_u *)&g_147bd17a4 = v2;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140ad6e90_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 2648)));
        if ((uint8_t)sub_1450e54a0(v5->f0x19c_32, v5->f0x218_8, 0) == 0) goto continue_b3;
        if (v5->f0x30_16 == 0) goto continue_b3;
        v6 = (struct s_140ad6e90_34 *)v5->f0x28_64;
        if (v6 == NULL) goto continue_b3;
        v7 = (struct s_140ad6e90_35 *)v6->f0xa0_64;
        if (v7 == NULL || v7->f0x10_32 != 3) goto continue_b3;
        v8 = (struct s_140ad6e90_36 *)v6->f0xa8_64;
        if (v8 == NULL) goto continue_b3;
        v9 = v8->f0x58_32;
        if (v9 == 0x1ffff) goto continue_b3;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v3->f0x30_32) != 0) goto continue_b3;
        if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b3;
        v12 = (void *)v3->f0x0_64;
        if (v12 != NULL) {
            local_58 = *(uint128_t *)(((char *)(v12)) + v10 * v3->f0x8_32 + 112);
            sub_144dc3790(&local_58, local_48);
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_48,   &v13);
            v2 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bc8328)), insert128(v13, as_u32(f32_sqrt(as_f32((uint32_t)v13))), 0, 32));
            break;
        }
    continue_b3:
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            v2 = 0;
            break;
        }
    }
    *(uint32_u *)&g_147bd17a4 = v2;
    return;
}

void sub_140ad6fc0(void)
{
    uint128_t v1, v5, v6, v8, v9;
    uint64_t v2, v3;
    struct s_140ad6fc0_32 *v4;
    float v7, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint8_t *)&g_1499fbed0 = 0;
    *(uint64_u *)&g_1499fbec8 = 10;
    sub_144ec37c0(&local_38);
    v1 = local_38;
    v2 = 0;
    for (;;) {
        v3 = (v2 << 3) + (uint64_t)g_1499fc200;
        v4 = ((struct s_140359540_33 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (sub_140007d70(((struct class_1465fb480 *)(v4->f0x40_64))) != 0) {
                local_58 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(*(uint64_u *)(*(uint64_u *)v3 + 64)))) + 112);
                sub_144dc3790(&local_58, &local_48);
                v5 = v_fsub32x4(v1, local_48);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = *(float_u *)(g_1499fbd20 + ((uint64_t)*(uint8_t *)&g_1499fbd2c << 2));
                v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (!(v7 * v7 >= as_f32((uint32_t)v9))) {
                    v10 = *(float_u *)(g_1499fbd30 + ((uint64_t)*(uint8_t *)&g_1499fbd3c << 2));
                    if (as_f32((uint32_t)v9) >= v10 * v10) {
                        v9 = 0;
                    } else if (!(as_f32((uint32_t)v9) >= *(float_u *)&g_1499fbecc)) goto continue_b9;
                    *(uint32_u *)&g_1499fbec8 = v2;
                    *(uint32_u *)&g_1499fbecc = v9;
                    goto continue_b9;
                }
            }
        }
        *(uint32_u *)&g_1499fbec8 = v2;
        *(uint32_u *)&g_1499fbecc = 0;
        break;
    continue_b9:
        if (v2 == 9) break;
        v2 = v2 + 1;
    }
    return;
}

void sub_140ad70f0(struct s_140ad70f0_0 *a1)
{
    int64_t v1, v2, v3;
    int32_t v4, v9;
    uint64_t v5, v6, v10;
    struct s_140ad70f0_32 *v7;
    void *v8;

    if ((int32_t)a1->f0xb78_32 >= 1) {
        v1 = 0;
        do {
            sub_140ad7230(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 2648))));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xb78_32);
    }
    sub_140ad7320(a1);
    sub_14546b330(a1);
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v2 = 0;
        do {
            sub_140ad7260(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 2648))));
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0xb78_32);
    }
    sub_140ad9ac0(((struct s_140ad9ac0_0 *)(a1)));
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v3 = 0;
        do {
            sub_140ad7de0(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 2648))));
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0xb78_32);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8390)));
    v4 = a1->f0xc00_32;
    if (__builtin_expect(!!(v4 <= 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390))); return;
    }
    v5 = v4;
    for (;;) {
        v6 = (uint64_t)a1 + (v5 << 3) + 2936;
        sub_140ad7220(((void *)(*(uint64_u *)v6)));
        v7 = ((struct s_140ad70f0_32 *)(*(ptr_u *)v6));
        if (__builtin_expect(!!(v7->f0x64_32 == 6), 0)) {
            VCALL(v7, 1)(v7);
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v9 = a1->f0xc00_32;
            a1->f0xc00_32 = v9 - 1;
            *(uint64_u *)v6 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v9 << 3) + 2936);
        }
        v10 = v5 - 1;
        if (v5 < 2) break;
        v5 = v10;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390))); return;
}

void sub_140ad7220(void *a1)
{
    sub_144fd4020(((struct class_146627d10 *)(((char *)(a1)) + 16))); return;
}

void sub_140ad7230(struct s_140ad7230_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x19c_32;
    if (v1 == 2) {
        sub_142a97200(a1); return;
    }
    if (v1 != 1 || (a1->f0x218_8 & 2) == 0) {
        return;
    }
    a1->f0x19c_32 = 2;
    sub_142a97200(a1); return;
}

__regs_t sub_140ad7260(struct s_140ad7260_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v3, v4;

    ((int8_t (*)(FD_ANYARGS))sub_140bef420)(((char *)((void *)a1)) + 304,   &v1);
    v2 = a1->f0x19c_32;
    if (v2 == 4) {
        ((int32_t (*)(FD_ANYARGS))sub_142a97060)(a1,   &v1);
        v3 = a1->f0x19c_32;
    } else if (v2 != 3) {
        v3 = v2;
    } else {
        if (__builtin_expect(!!((a1->f0x218_8 & 4) == 0), 0)) {
            return __regs(  v2,   v1);
        }
        a1->f0x19c_32 = 4;
        ((int32_t (*)(FD_ANYARGS))sub_142a97060)(a1,   &v1);
        v3 = a1->f0x19c_32;
    }
    if (v3 == 5) {
        if ((a1->f0x218_8 & 8) == 0) goto L_b9;
        ((void (*)(FD_ANYARGS))sub_142a966d0)(a1,   &v1);
        v3 = a1->f0x19c_32;
    }
    v4 = v3 & 0xfffffffc;
    if (v4 != 4) {
        return __regs(  v4,   v1);
    }
L_b9:
    sub_142aa2a40(a1);
    sub_142aa2b90(a1);
    if (__builtin_expect(!!((uint8_t)sub_142aa3070(a1) == 0), 0)) {
        return __tailcall(sub_140adce30(a1, 3));
    }
    sub_1416cf400(a1);
    sub_140f2e680(a1);
    return __tailcall(sub_1408b1720(a1));
}

void sub_140ad7320(struct s_140ad7320_0 *a1)
{
    int32_t v1, v2;
    int64_t v3, v7, v9;
    struct s_140ad7320_32 *v4;
    uint64_t v5, v10, v12, v13, v14, v16;
    int32_t v6;
    float v8;
    struct s_140ad7320_34 *v11;
    struct s_140ad7320_33 *v15;

    if ((int32_t)a1->f0xb78_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v1 = 0;
        for (;;) {
            v4 = ((struct s_140ad7320_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2648)));
            v2 = v2 + (uint32_t)sub_140ad7450(v4->f0x30_16, v4->f0x160_32);
            v1 = v1 + (uint32_t)sub_140ad74d0(v4);
            v3 = v3 + 1;
            if (v3 >= (int32_t)a1->f0xb78_32) break;
        }
    }
    v5 = sub_140ad74a0();
    v6 = a1->f0xb78_32;
    if (v6 < 1) {
        return;
    }
    v7 = v1 - v2;
    if (v1 != v2) {
        v8 = (float)(int64_t)(uint64_t)((uint32_t)v5 - v2) * (1.0f / (float)v7);
        v9 = 0;
        for (;;) {
            v10 = (uint64_t)a1 + (v9 << 3) + 2648;
            v11 = ((struct s_140ad7320_32 *)(*(ptr_u *)v10));
            v12 = sub_140ad7450(v11->f0x30_16, v11->f0x160_32);
            v13 = sub_140ad74d0(v11);
            v9 = v9 + 1;
            *(uint32_u *)(*(uint64_u *)v10 + 496) = (uint32_t)f32_to_i64_trunc(v8 * (float)(int64_t)(uint64_t)((uint32_t)v13 - (uint32_t)v12)) + (uint32_t)v12;
            if (v9 >= (int32_t)a1->f0xb78_32) {
                return;
            }
        }
    }
    v14 = 0;
    for (;;) {
        v15 = ((struct s_140ad7320_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v14 << 3) + 2648)));
        v16 = sub_140ad7450(v15->f0x30_16, v15->f0x160_32);
        v14 = v14 + 1;
        v15->f0x1f0_32 = v16;
        if ((uint64_t)v6 == v14) break;
    }
    return;
}

int32_t sub_140ad7450(uint16_t a1, uint32_t a2)
{
    struct s_140ad7450_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 != 0x1ffff), 0)) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
        if ((a2 ^ v2) <= 0x1ffff && (v3 = v1->f0x30_32, (v2 & v3) == v3)) {
            if (v1->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    return (uint32_t)(a1 != 1) + 1;
}

int16_t sub_140ad74a0(void)
{
    uint16_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e714e0)));
    v1 = *(uint16_u *)&g_149e714d8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e714e0)));
    return v1;
}

int32_t sub_140ad74d0(struct s_140ad74d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v16;
    struct s_140ad74d0_32 *v2;
    uint16_t v6;
    uint64_t v7, v12, v13, v14, v15;
    float v8;
    bool v9;
    int32_t v10, v11;

    v1 = a1->f0x160_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v3 ^ v1) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    v5 = 0;
                    return v5;
                }
            }
        }
    }
    v6 = a1->f0x30_16;
    v7 = sub_140ad7450(v6, v1);
    v8 = a1->f0x1f4_f32;
    v5 = v7;
    v9 = f32_unordered(v8, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v8, 0.0f) || v9), 0)) {
        return v5;
    }
    v10 = a1->f0x1e4_32;
    v11 = ~(v10 >> 31) & v10;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = sub_140ad75d0(((struct s_1402249b0_0 *)(a1->f0x28_64 + v12)));
            v15 = a1->f0x30_16;
            if ((uint8_t)v14 != 0) {
                v16 = (uint32_t)v15 - (v11 < (int32_t)v13 ? (uint32_t)v11 : (uint32_t)v13);
                return (uint32_t)v7 > v16 ? (uint32_t)v7 : v16;
            }
            v13 = v13 + 1;
            if (v13 >= v15) {
                v13 = 0;
                v16 = (uint32_t)v15 - (v11 < (int32_t)v13 ? (uint32_t)v11 : (uint32_t)v13);
                return (uint32_t)v7 > v16 ? (uint32_t)v7 : v16;
            }
            v12 = v12 + 224;
        }
    }
    v15 = 0;
    v13 = 0;
    v16 = (uint32_t)v15 - (v11 < (int32_t)v13 ? (uint32_t)v11 : (uint32_t)v13);
    return (uint32_t)v7 > v16 ? (uint32_t)v7 : v16;
}

int32_t sub_140ad75d0(struct s_14546af90_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;

    if ((uint32_t)sub_14546af90(a1) != 0) {
        v1 = ((char *)((void *)a1)) + 24;
        v2 = 0;
        for (;;) {
            v3 = sub_140ad7620(((struct s_1403222f0_0 *)(*(uint64_u *)v1)));
            v4 = v3;
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                return v4;
            }
            v2 = v2 + 1;
            if (v2 >= (uint32_t)sub_14546af90(a1)) {
                return v4;
            }
            v1 = ((char *)(v1)) + 72;
        }
    }
    return 0;
}

int32_t sub_140ad7620(struct s_14546afb0_0 *a1)
{
    uint64_t rsi;
    struct s_1451dc740_0 *v1;
    uint32_t v2;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(a1);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1451dc740(v1, 1) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_140ad7650(void)
{
    int32_t v1;
    struct s_140ad7650_32 *v2;
    int64_t v3;
    uint32_t v4, v6, v7, v8, v9;
    struct s_140ad7650_33 *v5;
    void *v10, *v11, *v12;
    struct s_144130f30_0 *v13;
    struct s_140ad7650_34 *v14;
    uint64_t v15, v16;

    v1 = *(uint32_u *)&g_1499fb400 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((struct s_140070be0_0 *)(((char *)((void *)g_1499fb100)) + ((uint64_t)(uint32_t)v1 << 4)));
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = v2->f0x0_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v5->f0x30_32;
            if (v8 == 0) {
                v9 = v7 & 0x7fe0000;
                if (v9 == (v4 & 0xfffe0000)) {
                    v10 = (void *)v5->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + v6 * v5->f0x8_32;
                        if ((uint8_t)sub_144fb28c0(*(uint32_u *)(((char *)(v11)) + 156)) == 0) goto continue_b15;
                        if (sub_1453df200(*(uint8_t *)(((char *)(v11)) + 48)) == 0) goto continue_b15;
                        v12 = (void *)VCALL(v11, 45)(v11, 1, v9, v8);
                        if (v12 == NULL) goto continue_b15;
                        v13 = (struct s_144130f30_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v12, 44)(v12))), 0xe5191663);
                        if (v13 == NULL) goto continue_b15;
                        v14 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v11)) + 32)));
                        if (v14 == NULL) {
                            v15 = 0;
                        } else {
                            v15 = v14->f0x60_64;
                        }
                        if ((uint8_t)sub_144130f30(v13, v2->f0x4_32, v2->f0x8_64, v15) == 0) goto continue_b15;
                    }
                }
            }
        }
        v16 = (int64_t)*(int32_u *)&g_1499fb400 - 1;
        *(uint32_u *)&g_1499fb400 = v16;
        *(uint128_u *)v2 = *(uint128_u *)(g_1499fb100 + (v16 << 4));
    continue_b15:
        if (v3 > 1) {
            v2 = ((struct s_140070be0_0 *)(((char *)((void *)v2)) - 16));
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140ad7780(void)
{
    uint32_t v1, v4, v5, v6, v7;
    uint128_t v2;
    struct s_140ad7780_32 *v3;
    void *v8, *v9, *v10, *v11, *v14, *v15;
    struct s_140ad7780_33 *v12;
    uint64_t v13, v17;
    struct s_140ad7780_34 *v16;

    v1 = *(uint32_u *)&g_146cad540;
    if (v1 == 0x1ffff) {
        v2 = 0;
        sub_145213d30(0xd481a280, v2, 0); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v3->f0x30_32;
    if (v6 != 0) {
        v2 = 0;
        sub_145213d30(0xd481a280, v2, 0); return;
    }
    v7 = v5 & 0x7fe0000;
    if (v7 != (v1 & 0xfffe0000)) {
        v2 = 0;
        sub_145213d30(0xd481a280, v2, 0); return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        v2 = 0;
        sub_145213d30(0xd481a280, v2, 0); return;
    }
    v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
    v10 = ((char *)(v9)) + 156;
    if ((uint8_t)sub_144fb28c0(*(uint32_u *)v10) != 0) {
        if (sub_1453df200(*(uint8_t *)(((char *)(v9)) + 48)) != 0) {
            v11 = (void *)VCALL(v9, 45)(v9, 1, v7, v6);
            if (v11 != NULL) {
                v12 = (struct s_140ad7780_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v11, 44)(v11))), 0xe5191663);
                if (v12 != NULL) {
                    v13 = v12->f0x68_64;
                    if ((uint8_t)sub_144130ff0(((struct s_140001440_32 *)(v9))) == 0) {
                        v14 = (void *)sub_144dd30b0(*(uint32_u *)v10);
                        if (v14 == NULL) {
                            v2 = 0x3f800000;
                            sub_145213d30(0xd481a280, v2, 0); return;
                        }
                        v15 = *(ptr_u *)v14;
                        v16 = (struct s_140ad7780_34 *)sub_144dd9c70(((struct class_146629d10 *)(VTCALL(v15, 44)(v14, v15))), 0xe7f7816e);
                        if (v16 != NULL && v16->f0x121_8 == 1) {
                            v17 = sub_144125890(*(uint32_u *)v10);
                            if (v13 == 0 && (uint8_t)v17 != 0) {
                                sub_144131150(v9, 0x20df86f1);
                            }
                        }
                        v2 = 0x3f800000;
                        sub_145213d30(0xd481a280, v2, 0); return;
                    }
                }
            }
        }
    }
    sub_1441310f0(((struct class_1462e68f0 *)(v9)), 0x20df86f1);
    *(uint32_u *)&g_146cad540 = 0x1ffff;
    v2 = 0x3f800000;
    sub_145213d30(0xd481a280, v2, 0); return;
}

void sub_140ad78f0(void *a1)
{
    struct s_140ad78f0_32 *v1;
    uint32_t v2, v6, v8;
    uint8_t v3;
    uint64_t v4, v5, v7;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_147894bc0));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v4 = (v2 >> 3) & 0x1ffc;
    v3 = (uint8_t)v2 & 0x1f;
    v5 = *(uint64_u *)&g_1477bc298 + v4;
    v6 = atomic_or32(v5, shl32(1, v3));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_1477bc288)), v2, 2);
    v7 = *(uint64_u *)&g_1477bc298 + v4;
    v8 = atomic_and32(v7, rol32(0xfffffffe, v3));
    return;
}

void sub_140ad7960(struct s_140ad7960_0 *a1)
{
    struct s_140ad7960_32 *v1;
    uint32_t v2, v6, v8, v9;
    uint8_t v3;
    uint64_t v4, v5, v7, v10, v11;
    void *v12;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fc910));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v4 = (v2 >> 3) & 0x1ffc;
    v3 = (uint8_t)v2 & 0x1f;
    v5 = *(uint64_u *)&g_1477bc2b8 + v4;
    v6 = atomic_or32(v5, shl32(1, v3));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_1477bc2a8)), v2, 2);
    v7 = *(uint64_u *)&g_1477bc2b8 + v4;
    v8 = atomic_and32(v7, rol32(0xfffffffe, v3));
    v9 = a1->f0x4_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 * 120;
        v11 = 0;
        for (;;) {
            v12 = ((char *)((void *)a1)) + v11;
            *(uint64_u *)(((char *)(v12)) + 56) = 8;
            *(uint64_u *)(((char *)(v12)) + 16) = 8;
            v11 = v11 + 120;
            if (v10 == v11) break;
        }
    }
    a1->f0x0_64 = 32;
    return;
}

void sub_140ad7a10(void)
{
    int32_t v1, v6, v18;
    void *v2, *v7, *v9, *v14, *v17, *v19;
    uint64_t v3, v10;
    struct s_140ad7a10_32 *v4;
    uint32_t v5, v12, v13;
    int64_t v8, v20;
    struct s_140ad7a10_33 *v11;
    struct s_140ad7a10_34 *v15, *v16;

    v1 = *(uint32_u *)&g_14aa269a0;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14aa26998;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140ad7a10_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 == NULL) goto continue_140ad7a3b;
        v5 = v1;
        do {
            if ((int32_t)v4->f0xc_32 >= 1) {
                if ((uint8_t)sub_1453e9e90(v4->f0x4_32, v4->f0x8_32) == 0) {
                    sub_141ca1780(((struct s_140196350_32 *)(((char *)((void *)v4)) + 4)), v4->f0x0_32, 0);
                    v5 = *(uint32_u *)&g_14aa269a0;
                }
            }
            v4 = (struct s_140ad7a10_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v6 = v3 + 1;
            if (v6 >= (int32_t)v5) continue;
            v7 = *(ptr_u *)&g_14aa26998;
            v8 = (int64_t)v6 + 1;
            for (;;) {
                v4 = ((struct s_140ad7a10_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                if (v4 != NULL) break;
                if (v8 < (int32_t)v5) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v3 = v8 - 1;
        } while (v4 != NULL);
    L_b15:
        if ((int32_t)v5 < 1) {
            return;
        }
        v9 = *(ptr_u *)&g_14aa26998;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_140ad7a10_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
            if (v11 != NULL) break;
            v10 = v10 + 1;
            if (v5 == v10) {
                return;
            }
        }
        for (;;) {
            if ((int32_t)v11->f0xc_32 < 1) {
                sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)v11)) + 4)));
                v12 = *(uint32_u *)&g_14aa269a0;
                if (v12 == 0) {
                    v10 = 0;
                    v5 = 0;
                } else {
                    v13 = v11->f0x0_32;
                    v14 = (void *)(*(uint64_u *)&g_14aa26998 + ((uint64_t)(v13 % v12) << 3));
                    v15 = ((struct s_140ad7a10_34 *)(*(ptr_u *)v14));
                    if (v15 == NULL) {
                        v5 = v12;
                    } else {
                        if (v13 != v15->f0x0_32) {
                            for (;;) {
                                v16 = (struct s_140ad7a10_34 *)v15->f0x10_64;
                                if (v16 == NULL) {
                                    v5 = v12;
                                    goto L_b35;
                                }
                                if (v13 == v16->f0x0_32) {
                                    v14 = ((char *)((void *)v15)) + 16;
                                    v15 = v16;
                                    break;
                                }
                                v15 = v16;
                            }
                        }
                        *(uint64_u *)v14 = v15->f0x10_64;
                        sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)v15)) + 4)));
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                        *(uint32_u *)&g_14aa269a8 = *(uint32_u *)&g_14aa269a8 - 1;
                        v5 = *(uint32_u *)&g_14aa269a0;
                    }
                L_b35:
                    if ((int32_t)v5 < 1) {
                        v10 = 0;
                        goto continue_b41;
                    }
                    v17 = *(ptr_u *)&g_14aa26998;
                    v10 = 0;
                    for (;;) {
                        v11 = ((struct s_140ad7a10_33 *)(*(ptr_u *)(((char *)(v17)) + (v10 << 3))));
                        if (v11 != NULL) break;
                        v10 = v10 + 1;
                        if (v5 == v10) {
                            return;
                        }
                    }
                }
            } else {
                v11 = (struct s_140ad7a10_33 *)v11->f0x10_64;
                if (v11 != NULL) goto continue_b41;
                v18 = v10 + 1;
                if (v18 >= (int32_t)v5) goto continue_b41;
                v20 = (int64_t)v18 + 1;
                v19 = *(ptr_u *)&g_14aa26998;
                for (;;) {
                    v11 = ((struct s_140ad7a10_33 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3) - 8)));
                    if (v11 != NULL) break;
                    if (v20 < (int32_t)v5) {
                        v20 = v20 + 1;
                    } else {
                        break;
                    }
                }
                v10 = v20 - 1;
            }
        continue_b41:
            if (v11 == NULL) {
                return;
            }
        }
    continue_140ad7a3b:
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            v5 = v1;
            goto L_b15;
        }
    }
}

void sub_140ad7be0(void)
{
    uint32_t v1, v5;
    void *v2, *v8, *v17, *v20, *v22, *v26, *v27;
    uint64_t v3, v4, v7, v10, v14, v16, v23, v24, v25;
    struct s_140ad7be0_32 *v6, *v9;
    uint128_t v11, v18;
    struct class_1461d96f0 *v12, *v15;
    float v13, v21;
    struct s_140ad7be0_33 *v19;
    uint8_t local_48[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1475a0ad0)));
    v1 = *(uint32_u *)&g_1475a0ac4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0))); return;
    }
    v2 = *(ptr_u *)&g_1475a0ac8;
    v3 = (uint64_t)v1 << 5;
    v4 = 0;
    do {
        sub_140392ca0(((struct class_1461d96f0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v4 = v4 + 32;
    } while (v3 != v4);
    v5 = *(uint32_u *)&g_1475a0ac4;
    v6 = ((struct s_140ad7be0_32 *)(*(ptr_u *)&g_1475a0ac8));
    v7 = (uint64_t)v5 << 5;
    v8 = ((char *)((void *)v6)) + v7;
    if (v5 == 0) {
        v9 = v6;
    } else {
        v9 = v6;
        v10 = 0xffffffffffffffe0;
        for (;;) {
            ((struct class_1461d96f0 *)((struct class_1461d96f0 *)v9->f0x0_64))->vf8(local_48);
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_48,   &v11);
            v12 = (struct class_1461d96f0 *)v9->f0x0_64;
            if (v12->f0x3d7_8 != 1) break;
            v13 = v9->f0x8_f32;
            if (as_f32((uint32_t)v11) > v13 * v13) break;
            v9 = ((struct s_140ad7be0_32 *)(((char *)((void *)v9)) + 32));
            v14 = v10 - 32;
            if (v7 + v10 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0))); return;
            }
            v10 = v14;
        }
        sub_1402626c0(v12);
        v15 = (struct class_1461d96f0 *)v9->f0x0_64;
        if (v15 != NULL) {
            v15->vt->vf0(v15, 1);
        }
        if ((uint64_t)v9 + 32 != (uint64_t)v8) {
            v16 = -v10;
            do {
                v17 = ((char *)((void *)v6)) + v16;
                ((struct class_1461d96f0 *)((struct class_1461d96f0 *)*(uint64_u *)v17))->vf8(local_48);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_48,   &v18);
                v19 = ((struct s_14042c020_37 *)(*(ptr_u *)v17));
                if (__builtin_expect(!!(v19->f0x3d7_8 == 1), 0)) {
                    v20 = ((char *)(v17)) + 8;
                    v21 = *(float_u *)v20;
                    if (!(as_f32((uint32_t)v18) > v21 * v21)) {
                        v9->f0x8_32 = *(uint32_u *)v20;
                        v9->f0x0_64 = *(uint64_u *)v17;
                        v9->f0x10_64 = *(uint64_u *)(((char *)(v17)) + 16);
                        v9->f0x18_32 = *(uint32_u *)(((char *)(v17)) + 24);
                        v9 = ((struct s_140ad7be0_32 *)(((char *)((void *)v9)) + 32));
                        goto continue_b20;
                    }
                }
                sub_1402626c0(((struct class_1461d96f0 *)(v19)));
                v22 = *(ptr_u *)v17;
                if (v22 != NULL) {
                    VCALL(v22, 0)(v22, 1);
                }
            continue_b20:
                v16 = v16 + 32;
            } while (v7 != v16);
        }
    }
    if (__builtin_expect(!!(v9 == v8), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0))); return;
    }
    v23 = *(uint32_u *)&g_1475a0ac4;
    v24 = (v23 << 5) + *(uint64_u *)&g_1475a0ac8;
    if (__builtin_expect(!!((uint64_t)v8 != v24), 0)) {
        v25 = 0;
        do {
            v26 = ((char *)(v8)) + v25;
            v27 = ((char *)((void *)v9)) + v25;
            *(uint32_u *)(((char *)(v27)) + 8) = *(uint32_u *)(((char *)(v26)) + 8);
            *(uint64_u *)v27 = *(uint64_u *)v26;
            *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)(((char *)(v26)) + 16);
            *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(((char *)(v26)) + 24);
            v25 = v25 + 32;
        } while ((uint64_t)v26 + 32 != v24);
        v23 = *(uint32_u *)&g_1475a0ac4;
    }
    *(uint32_u *)&g_1475a0ac4 = (uint32_t)v23 - (uint32_t)(((uint64_t)v8 - (uint64_t)v9) >> 5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0))); return;
}

void sub_140ad7de0(struct s_140ad7de0_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8;
    uint64_t v4;
    float v5;
    int32_t v6;
    uint32_t local_18;
    uint32_t local_14;

    if ((a1->f0x19c_32 & 0xfffffffc) != 4) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_140ad7f40(a1) == 2), 0)) {
        sub_140adce30(a1, 5);
    }
    v1 = a1->f0x19c_32;
    if (__builtin_expect(!!(v1 == 6 || (v1 == 7 && (a1->f0x218_8 & 8) != 0)), 0)) {
        sub_140adba20(a1);
        v2 = a1->f0x19c_32;
        if (v2 != 6) {
            v3 = v2;
        } else {
            v4 = sub_140adbc90(a1, &local_14, &local_18);
            if ((uint8_t)v4 != 0 || (a1->f0x218_8 & 0x40) == 0) {
                v5 = a1->f0x1fc_f32;
                if (v5 != 0.0f && !(v5 > a1->f0x1e0_f32)) {
                    sub_140adce30(a1, a1->f0x1b4_32);
                } else {
                    sub_140adc2f0(a1, local_14, local_18, (uint32_t)v4);
                    if ((uint8_t)sub_140adc010(a1, (uint8_t)v4) != 0) {
                        v6 = a1->f0x1e4_32;
                        if (v6 < 0) {
                            v7 = v6;
                        } else {
                            sub_1456ecdc0(a1, (uint32_t)v6);
                            v7 = a1->f0x1e4_32;
                        }
                        a1->f0x1e4_32 = (int32_t)(v7 + 1) % a1->f0x30_16;
                        ((void (*)(FD_ANYARGS))sub_1456ecdd0)(a1, __noarg);
                    }
                }
            } else {
                sub_140adce30(a1, a1->f0x1b4_32);
            }
            v8 = a1->f0x19c_32;
            if (v8 == 6) goto L_b16;
            v3 = v8;
        }
    } else {
        v3 = v1;
    }
    if (v3 != 7) {
        return;
    }
    if ((a1->f0x218_8 & 8) == 0) {
        return;
    }
L_b16:
    if ((uint8_t)sub_140ad9f40(a1) != 0) {
        sub_140adce30(a1, 6);
    }
    return;
}

int32_t sub_140ad7f40(struct s_140ad7f40_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    if ((a1->f0x218_8 & 0x40) != 0) {
        return 1;
    }
    if (a1->f0x90_16 == 0) {
        return 1;
    }
    if ((uint8_t)sub_140ad75d0(((struct s_1402249b0_0 *)(*(uint64_u *)a1->f0x88_64))) != 0) {
        v1 = 1;
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_140ad8000(((struct s_1402249b0_0 *)(*(uint64_u *)a1->f0x88_64)), a1->f0x1c0_32);
        if (v3 == 0 || v3 == 2) {
            v1 = v3;
            v2 = v3;
        } else {
            v1 = 1;
            v2 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x90_16 <= 1), 1)) {
        return v1;
    }
    if ((uint8_t)sub_140ad75d0(((struct s_1402249b0_0 *)(*(uint64_u *)(a1->f0x88_64 + 8)))) == 0) {
        v4 = (uint32_t)sub_140ad8000(((struct s_1402249b0_0 *)(*(uint64_u *)(a1->f0x88_64 + 8))), a1->f0x1c0_32);
        if (v4 == 0) {
            return v2;
        }
        if (v4 != 2) {
            return v1;
        }
        return 2;
    }
    return v1;
}

int32_t sub_140ad8000(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_140ad8030_0 *v1;

    v1 = (struct s_140ad8030_0 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 1;
    }
    return sub_140ad8030(v1);
}

int32_t sub_140ad8030(struct s_140ad8030_0 *a1)
{
    struct s_140ad8030_32 *v1;
    uint32_t v2;

    v1 = (struct s_140ad8030_32 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0x18_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_140ad8080(v1->f0x214_32) != 0) {
            return 1;
        }
    }
    v2 = (uint32_t)((uint32_t)sub_140ad9f20(((char *)((void *)a1)) + 24) == 4) << 1;
    return v2;
}

int8_t sub_140ad8080(uint32_t a1)
{
    return a1 - 3 < 3;
}

void sub_140ad8090(void)
{
    uint32_t v1, v4, v5, v8, v9;
    void *v2;
    struct s_140ad8090_32 *v3;
    uint64_t v6;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(*(uint8_t *)&g_147bd13fc != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_1452e9060(35) == 0) {
        sub_140e62830(((struct s_1402b1050_0 *)(&g_147bd13e0))); return;
    }
    v1 = *(uint32_u *)&g_147bd13ec;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((uint64_t)(sub_1404e2c40(*(uint32_u *)&g_147bd13f0)));
    if (((v6 == 0) | (v2 == NULL)) == 0) {
        v7 = *(uint128_t *)(v6 + 112);
        v8 = *(uint32_u *)&g_147bd13f8;
        v9 = *(uint32_u *)&g_147bd13f4;
        local_c8 = v7;
        sub_144dc3790(&local_c8, &local_88);
        local_d8 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_d8, &local_98);
        v10 = v_fsub32x4(local_88, local_98);
        local_e8 = v7;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        sub_144dc3790(&local_e8, local_a8);
        v13 = *(uint128_t *)(((char *)(v2)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        sub_142aa76d0(((struct s_1402b1050_0 *)(&g_147bd13e0)), v2, &local_b8, local_a8, (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v9, v8);
        if (*(uint32_u *)&g_147bd13e0 != 0) {
            return;
        }
    }
    sub_140e62830(((struct s_1402b1050_0 *)(&g_147bd13e0))); return;
}

void sub_140ad82d0(void)
{
    uint32_t v1, v4, v5, v10, v16;
    uint64_t v2, v7, v11, v14;
    struct s_140ad82d0_32 *v3;
    void *v6, *v13;
    struct s_1409519a0_0 *v8;
    struct s_140ad82d0_33 *v9;
    struct s_1451fcdb0_0 *v12;
    struct s_140ad82d0_34 *v15;
    uint32_t local_40c;
    uint128_t local_408;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[752];
    uint8_t local_3e[38];

    v1 = *(uint32_u *)&g_146cad538;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (uint32_t)v2 * v3->f0x8_32;
                        v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_1499fb080)));
                        if (v8 != NULL) {
                            sub_1409519a0(v8, 1, 0x7585d45d);
                        }
                        v9 = ((struct s_14018d860_45 *)(*(ptr_u *)&g_1499fb088));
                        if (v9 == NULL) {
                            v10 = *(uint32_u *)&g_1499fb090;
                            if (v10 > 0xfffffffd) {
                                return;
                            }
                            v11 = sub_1412a9840(v10);
                            v9 = (struct s_140ad82d0_33 *)sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), *(uint32_u *)&g_1499fb090, (uint32_t)v11, 0, 0);
                            *(ptr_u *)&g_1499fb088 = v9;
                            if (v9 == NULL) {
                                return;
                            }
                        }
                        if ((uint8_t)sub_1443b1110(((struct class_1465f4550 *)(v9->f0x10_64)), v9->f0x1c_32) == 0) {
                            return;
                        }
                        *(uint64_u *)local_3f0 = 0;
                        *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
                        *(uint32_u *)&local_3f0[16] = 0;
                        sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0xe37e07ef);
                        v12 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
                        if (v12 == NULL) {
                            return;
                        }
                        if ((uint32_t)sub_1451fcdb0(v12) == 0) {
                            return;
                        }
                        v13 = ((char *)(v6)) + v7;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
                        local_3d8 = *(uint128_t *)(((char *)(v13)) + 112);
                        sub_144dc3790(&local_3d8, &local_408);
                        v14 = ((uint64_t)(sub_140221da0()));
                        *(uint64_u *)&g_1499fb098 = v14;
                        if (v14 != 0) {
                            sub_144dece10(&local_40c, ((struct s_1400016d0_33 *)(v13)));
                            sub_140222100(((struct s_140221bf0_33 *)(*(uint64_u *)&g_1499fb098)), 0, 20.0f, 0, 500);
                            v15 = ((struct s_140221bf0_33 *)(*(ptr_u *)&g_1499fb098));
                            local_3c8 = local_408;
                            sub_1451c5ee0(v15, &local_3c8);
                            v15->f0xbd7_8 = v15->f0xbd7_8 | 0xa;
                            v15->f0xbd5_8 = 3;
                            sub_140221e90(v15, local_40c);
                            *(uint64_u *)&local_3b8[744] = *(uint64_u *)&g_1499fb098;
                        }
                        v16 = *(uint32_u *)&local_3f0[12];
                        *(uint128_t *)local_3b8 = local_408;
                        sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v12, v16, 0);
                        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), local_3f8, ((struct s_1409d8bb0_32 *)(&g_1499fb080)), ((uint64_t)(local_3b8)));
                        *(uint32_u *)&g_146cad538 = 0x1ffff;
                        sub_144de1380(local_3e);
                        return;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&g_1499fb088 == 0) {
        return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_1499fb080))) != 0) {
        return;
    }
    sub_1408925f0(&g_1499fb088);
    if (*(uint64_u *)&g_1499fb098 != 0) {
        *(uint64_u *)&g_1499fb098 = 0;
    }
    *(uint64_u *)&g_1499fb088 = 0;
    return;
}

void sub_140ad8590(struct s_140ad8590_0 *a1)
{
    float v1, v2, v3;
    uint64_t v4, v10, v22;
    struct s_140ad8590_32 *v5;
    struct s_145123680_0 *v6;
    uint8_t v7, v15;
    struct s_140ad8590_33 *v8;
    int32_t v9;
    uint32_t v11, v12;
    bool v13, v14;
    void *v16, *v17, *v21;
    struct s_140ad8590_35 *v18;
    struct s_140643db0_16 *v19;
    struct s_140ad8590_34 *v20;
    uint64_t local_70;

    v1 = a1->f0xfd8_f32;
    if (v1 > 0.0f) {
        v2 = v1 - *(float_u *)&g_14a943794;
        a1->f0xfd8_f32 = v2;
        if (0.0f >= v2) {
            a1->f0xfd8_32 = 0xbf800000;
            a1->f0xfd4_32 = *(uint32_u *)(g_1475a0c88 + ((uint64_t)*(uint8_t *)&g_1475a0c94 << 2));
        }
    }
    v3 = 0.001f / a1->f0xfd4_f32;
    sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 3408)), v3, v3);
    v4 = sub_140dcd060(a1);
    a1->f0x1000_8 = v4;
    a1->f0x1001_8 = (uint8_t)sub_1406c97c0(a1->f0x958_64, (uint8_t)v4);
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab760c8));
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140ad8590_33 *)sub_144da10f0(v5->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else if ((v8->f0x3c0_8 & 4) == 0) {
            v7 = 0;
        } else {
            v9 = v8->f0x3b8_32;
            if (v9 < 1) {
                v7 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)((void *)v8)) + (v10 << 2) + 848);
                    if (__builtin_expect(!!((v11 & 0xffff0000) == 0x20000), 1)) {
                        v12 = v11;
                        break;
                    }
                    v10 = v10 + 1;
                    if ((uint64_t)v9 == v10) {
                        v12 = 0xffffffff;
                        break;
                    }
                }
                v7 = v12 != -1;
            }
        }
    }
    if (v6 == NULL) {
        a1->f0xffe_16 = 0;
    } else if (v7 == 0) {
        a1->f0xffe_8 = 1;
        a1->f0xfff_8 = ((uint64_t)(sub_145234970(v6, 0, 0))) == (uint64_t)v5;
    }
    v13 = v6 != NULL;
    v14 = a1->f0xf90_64 == 0;
    v15 = v13 | v14;
    if (!(v13 ^ v14)) {
        if ((uint8_t)sub_145123680(v6) != 0) {
            v16 = (void *)sub_140643e00(a1->f0xfa0_32, ((void *)(a1->f0xfa8_64)));
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                sub_145eb1a50(((struct s_14005d3e0_42 *)(&local_70)));
                sub_140fce150(v16, ((struct s_140003340_34 *)(&local_70)), 1);
            }
        }
    }
    if (v15 == 0) {
        v17 = (void *)sub_144dd3120(*(uint32_u *)(a1->f0xf90_64 + 156));
        if (v17 != NULL) {
            v18 = (struct s_140ad8590_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v17, 44)(v17))), 0x6e24e5b7);
            if (v18 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(&v18->f0x70_64, 11))(((char *)((void *)v18)) + 112)   == 0) {
                    sub_142432610(((struct class_1461d96f0 *)(((char *)((void *)v18)) + 112)), 4, 0xffffffff, 0);
                }
            }
        }
    }
    sub_14546b690(((char *)((void *)a1)) + 3984, v6);
    a1->f0x1003_8 = (uint8_t)sub_1424343c0(a1->f0xf90_64, a1->f0x1003_8, v5);
    sub_140d87eb0(((struct s_140d87eb0_0 *)(a1)));
    v19 = (struct s_140643db0_16 *)sub_140643db0(a1, 0);
    v20 = (struct s_140ad8590_34 *)a1->f0xf90_64;
    if (v19 != NULL) {
        v21 = (void *)a1->f0xf98_64;
        if (__builtin_expect(!!(((v21 != v20) & (v21 != NULL)) == 1), 1)) {
            v22 = a1->f0xf60_64;
            if (v22 != 0 && *(int32_u *)&g_14aaf2fb0 >= 1) {
                sub_1414e4890(((struct s_1414e4890_0 *)(&local_70)));
                local_70 = v22;
                sub_1414e4fc0(v19, ((struct s_1414e4fc0_1 *)(&local_70)));
                v20 = (struct s_140ad8590_34 *)a1->f0xf90_64;
            }
        }
    }
    if (v20 != NULL) {
        sub_14546b690(((char *)((void *)a1)) + 3992, v20);
    }
    a1->f0xf60_64 = ((uint64_t)(sub_140643d90(a1, 0)));
    return;
}

int8_t sub_140ad8860(struct s_140ad8860_0 *a1)
{
    struct s_140ad8860_32 *v1;
    uint32_t v2;
    int32_t v3, v11;
    int64_t v4, v6, v12, v17;
    void *v5;
    uint64_t v7, v10, v13, v16, v19;
    struct s_140ad8cd0_0 *v8;
    struct s_140ad8bf0_0 *v9;
    struct s_140ad8cd0_0 *v14;
    struct s_140ad8bf0_0 *v15;
    struct s_140add5b0_0 *v18;

    v1 = (struct s_140ad8860_32 *)sub_140ad8e00(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = a1->f0xb78_32;
        v2 = v1->f0x188_32;
        if (v3 < 1) {
            v4 = (uint32_t)v3;
            v5 = ((char *)((void *)a1)) + 2936;
        } else {
            v6 = 0;
            for (;;) {
                v7 = (uint64_t)a1 + (v6 << 3) + 2648;
                v8 = ((struct s_14066b570_32 *)(*(ptr_u *)v7));
                if (__builtin_expect(!!(a1->f0xc30_8 != 0 || (void *)v8 != v1), 0)) {
                    sub_140ad8cd0(v8, *(uint32_u *)(g_147bc82c0 + ((uint64_t)*(uint8_t *)&g_147bc82cc << 2)));
                    v9 = ((struct s_14066b570_32 *)(*(ptr_u *)v7));
                    v10 = f32_to_i32_trunc(*(float_u *)(g_147bc82d0 + ((uint64_t)*(uint8_t *)&g_147bc82dc << 2)));
                } else {
                    sub_140ad8cd0(v8, 0.0f);
                    v9 = ((struct s_14066b570_32 *)(*(ptr_u *)v7));
                    v10 = 0x4e20;
                }
                sub_140ad8bf0(v9, v10);
                v4 = (int32_t)a1->f0xb78_32;
                v6 = v6 + 1;
                if (v6 >= v4) {
                    v5 = ((char *)((void *)a1)) + 2936;
                    break;
                }
            }
        }
    } else {
        v11 = a1->f0xb78_32;
        if (v11 < 1) {
            v2 = 0;
            v4 = (uint32_t)v11;
            v5 = ((char *)((void *)a1)) + 2936;
        } else {
            v12 = 0;
            do {
                v13 = (uint64_t)a1 + (v12 << 3) + 2648;
                v14 = ((struct s_14066b570_32 *)(*(ptr_u *)v13));
                if (a1->f0xc30_8 != 0) {
                    sub_140ad8cd0(v14, *(uint32_u *)(g_147bc82c0 + ((uint64_t)*(uint8_t *)&g_147bc82cc << 2)));
                    v15 = ((struct s_14066b570_32 *)(*(ptr_u *)v13));
                    v16 = f32_to_i32_trunc(*(float_u *)(g_147bc82d0 + ((uint64_t)*(uint8_t *)&g_147bc82dc << 2)));
                } else {
                    sub_140ad8cd0(v14, 0.0f);
                    v15 = ((struct s_14066b570_32 *)(*(ptr_u *)v13));
                    v16 = 0x4e20;
                }
                sub_140ad8bf0(v15, v16);
                v4 = (int32_t)a1->f0xb78_32;
                v12 = v12 + 1;
            } while (v12 < v4);
            v2 = 0;
            v5 = ((char *)((void *)a1)) + 2936;
        }
    }
    if (v2 != a1->f0xc24_32 || a1->f0xc28_64 != (uint64_t)v1) {
        if (__builtin_expect(!!((int32_t)v4 >= 1), 0)) {
            v17 = 0;
            do {
                v18 = ((struct s_140add5b0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v17 << 3) + 2648)));
                if ((void *)v18 != v1) {
                    sub_140add5b0(v18);
                    v4 = *(uint32_u *)v5;
                }
                v17 = v17 + 1;
            } while (v17 < (int32_t)v4);
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_140addd60(((struct s_140393000_0 *)(v1)));
        }
    }
    sub_140a410b0(((char *)((void *)a1)) + 3112, ((struct s_1400016d0_33 *)(v1)));
    a1->f0xc24_32 = v2;
    if (__builtin_expect(!!((uint8_t)sub_140ad8b40(a1, 0) != 0), 0)) {
        *(float_u *)&g_147bd1790 = f32_max_x86(*(float_u *)&g_147bd1790, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_140ad8b40(a1, 1) != 0), 0)) {
        *(float_u *)&g_147bd1794 = f32_max_x86(*(float_u *)&g_147bd1794, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_140ad8b40(a1, 2) != 0), 0)) {
        *(float_u *)&g_147bd1798 = f32_max_x86(*(float_u *)&g_147bd1798, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_140ad8b40(a1, 3) != 0), 0)) {
        *(float_u *)&g_147bd179c = f32_max_x86(*(float_u *)&g_147bd179c, 1.0f);
    }
    v19 = sub_140ad8b40(a1, 4);
    if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
        *(float_u *)&g_147bd17a0 = f32_max_x86(*(float_u *)&g_147bd17a0, 1.0f);
    }
    return v19;
}

int8_t sub_140ad8b40(struct s_140ad8b40_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0xb78_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = (uint32_t)a2;
        v4 = sub_140ad8bb0(((struct s_140ad8bb0_0 *)(a1->f0xa58_64)), a2);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = 1;
        } else {
            v5 = (int64_t)v1 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v6 = v1;
                    break;
                }
                v4 = sub_140ad8bb0(((struct s_140ad8bb0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 2656))), v3);
                v6 = v6 + 1;
                if ((uint8_t)v4 != 0) break;
            }
            v2 = v6 < (uint64_t)v1;
        }
    }
    return v2;
}

uint64_t sub_140ad8bb0(struct s_140ad8bb0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((int8_t)a1->f0x21a_8 < 0), 0)) {
        v1 = a1->f0x1e4_32;
        if (v1 < a1->f0x30_16) {
            return ((uint64_t)(sub_140ad8dc0(((void *)(*(uint64_u *)(a1->f0x28_64 + (uint64_t)v1 * 224 + 160))), a2)).reg[0]);
        }
    }
    return 0;
}

void sub_140ad8bf0(struct s_140ad8bf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x30_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140ad8c40(((struct s_1400f9670_36 *)(a1->f0x28_64 + v1)), a2);
            v2 = v2 + 1;
            v1 = v1 + 224;
        } while (v2 < a1->f0x30_16);
    }
    return;
}

void sub_140ad8c40(struct s_140ad8c40_0 *a1, uint32_t a2)
{
    void *v1;
    int64_t v2;

    if ((int32_t)a1->f0x90_32 >= 1) {
        v1 = ((char *)((void *)a1)) + 24;
        v2 = 0;
        do {
            sub_140ad8c90(((struct s_1403222f0_0 *)(*(uint64_u *)v1)), a2);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 72;
        } while (v2 < (int32_t)a1->f0x90_32);
    }
    return;
}

uint64_t sub_140ad8c90(struct s_1451dc190_0 *a1, uint32_t a2)
{
    struct s_140ad8cc0_0 *v1;

    v1 = (struct s_140ad8cc0_0 *)sub_1451dc190(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140ad8cc0)(v1, a2)));
}

void sub_140ad8cc0(struct s_140ad8cc0_0 *a1, uint32_t a2)
{
    a1->f0x6c_32 = a2;
    return;
}

void sub_140ad8cd0(struct s_140ad8cd0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x30_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140ad8d20(((struct s_1400f9670_36 *)(a1->f0x28_64 + v1)), a2);
            v2 = v2 + 1;
            v1 = v1 + 224;
        } while (v2 < a1->f0x30_16);
    }
    return;
}

void sub_140ad8d20(struct s_140ad8d20_0 *a1, uint128_t a2)
{
    void *v1;
    int64_t v2;

    if ((int32_t)a1->f0x90_32 >= 1) {
        v1 = ((char *)((void *)a1)) + 24;
        v2 = 0;
        do {
            sub_140ad8d70(((struct s_1403222f0_0 *)(*(uint64_u *)v1)), a2);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 72;
        } while (v2 < (int32_t)a1->f0x90_32);
    }
    return;
}

void sub_140ad8d70(struct s_1451dc190_0 *a1, uint128_t a2)
{
    void *v1;

    v1 = (void *)sub_1451dc190(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140ad8db0(v1, 1, a2); return;
}

int32_t sub_140ad8db0(void *a1, uint32_t a2, float a3)
{
    *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 88) = a3;
    return a2;
}

__regs_t sub_140ad8dc0(void *a1, uint64_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v3 = *(int32_u *)(g_14675230c + (v2 << 2)) + (uint64_t)g_14675230c;
        switch (v2) {
        case 0:
            v1 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 32);
            break;
        case 1:
            v1 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 33);
            break;
        case 2:
            v1 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 34);
            break;
        case 3:
            v1 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 35);
            break;
        case 4:
            v1 = (v3 & 0xffffffffffffff00) | 1;
            break;
        default:
            __indirect_jump(__undef64(),   v3,   a1,   a2,   g_14675230c,   r9,   r10,   r11);
        }
    }
    return __regs(  v1,   xmm0);
}

void *sub_140ad8e00(struct s_140ad8e00_0 *a1)
{
    struct s_140ad8e00_35 *v1;
    int32_t v2, v8, v11, v30;
    uint32_t v3;
    float v4, v27;
    uint64_t v5, v6, v9, v13, v14, v16, v17, v18, v19, v23, v24, v28, v29;
    int64_t v7;
    struct s_140ad8e00_33 *v10;
    uint8_t v12, v15, v31;
    struct s_140ad8e00_34 *v20;
    uint128_t v21;
    struct s_140521c90_0 *v22;
    bool v25;
    struct s_140ad8e00_32 *v26;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_9c[12];
    uint8_t local_8c[4];
    uint8_t local_88[16];

    if (__builtin_expect(!!(*(int32_u *)&g_14aaf3094 > 0), 1)) {
        v1 = NULL;
    } else {
        v2 = a1->f0xb78_32;
        v3 = a1->f0xc20_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (v2 < 1) {
                *(uint64_u *)local_b0 = 0;
                v4 = 100000000.0f;
                v1 = NULL;
                goto L_b12;
            }
            v5 = 0;
            do {
                v1 = ((struct s_140ad8e00_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 2648)));
                if (v1->f0x188_32 != v3) goto continue_140ad90b1;
                if ((int8_t)v1->f0x21a_8 < 0) {
                    a1->f0xc30_8 = 0;
                    return (void *)v1;
                }
            continue_140ad90b1:
                v5 = v5 + 1;
            } while ((uint32_t)v2 != v5);
        } else if (v2 < 1) {
            *(uint64_u *)local_b0 = 0;
            v4 = 100000000.0f;
            v1 = NULL;
            goto L_b12;
        }
        v6 = *(uint64_u *)&g_14ab56e38;
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)&local_9c[4] = 0;
        local_a8 = v6;
        v7 = 0;
        v8 = 0;
        v1 = NULL;
        v4 = 100000000.0f;
        do {
            v9 = (uint64_t)a1 + (v7 << 3) + 2648;
            v10 = ((struct s_140ad8e00_33 *)(*(ptr_u *)v9));
            v11 = v10->f0x19c_32;
            if (((uint32_t)v11 & 0xfffffffe) == 8) goto continue_b11;
            v12 = v10->f0x218_8;
            if (__builtin_expect(!!((uint8_t)sub_1450e54a0((uint32_t)v11, v12, 0) != 0), 0)) {
                if (v11 < 2) {
                    if ((v12 & 2) != 0) {
                        v13 = v10->f0x1e4_32;
                        v14 = ((int32_t (*)(FD_ANYARGS))sub_140adb7a0)(v10, v13, 0);
                        v10 = ((struct s_140ad8e00_33 *)(*(ptr_u *)v9));
                        v15 = (uint8_t)v14 ^ 1;
                    } else {
                        v16 = 0xffffffff;
                        v17 = ((int32_t (*)(FD_ANYARGS))sub_140adb7a0)(v10, v16, 0);
                        v10 = ((struct s_140ad8e00_33 *)(*(ptr_u *)v9));
                        v15 = (uint8_t)v17 ^ 1;
                    }
                } else {
                    v18 = v10->f0x1e4_32;
                    v19 = ((int32_t (*)(FD_ANYARGS))sub_140adb7a0)(v10, v18, 0);
                    v10 = ((struct s_140ad8e00_33 *)(*(ptr_u *)v9));
                    v15 = (uint8_t)v19 ^ 1;
                }
            } else {
                v15 = 0;
            }
            v20 = (struct s_140ad8e00_34 *)v10->f0x100_64;
            if (v20 != NULL && v20->f0x4b_8 != 1) goto continue_b11;
            if ((int32_t)v10->f0x1b8_32 < v8 || (v15 == 0 && ((int8_t)v10->f0x21a_8 >= 0 || v10->f0x1e4_32 >= v10->f0x30_16 || v10->f0x28_64 == 0))) goto continue_b11;
            sub_140adc1c0(((void *)(v10->f0x38_64)), v10->f0x40_16, local_88);
            *(uint32_u *)local_9c = 0;
            v21 = sub_140adb8b0(local_88, local_9c, local_8c);
            v22 = ((struct s_140188290_32 *)(*(ptr_u *)v9));
            v23 = sub_140521c90(v22, ((void *)(local_a8)), 0);
            v24 = sub_1416cf640(v22);
            v25 = (uint8_t)v23 != 0;
            if (!v25 && (*(uint8_t *)local_b0 & 1) != 0) goto continue_b11;
            if (__builtin_expect(!!(((~(uint8_t)v23 | *(uint8_t *)local_b0) & 1) == 0), 0)) {
                v26 = ((struct s_140194570_16 *)(*(ptr_u *)v9));
            } else {
                v26 = ((struct s_140194570_16 *)(*(ptr_u *)v9));
                v27 = *(float_u *)(g_147bc82e0 + ((uint64_t)*(uint8_t *)&g_147bc82ec << 2));
                if (__builtin_expect(!!(v27 == 0.0f || ((((uint8_t)v24 ^ 1) | *(uint8_t *)&local_9c[4]) & 1) != 0), 0)) {
                    if (v25) {
                        v28 = sub_140521c90(((struct s_140188290_32 *)(v26)), ((void *)(local_a8)), 1);
                        if (v1 != NULL) {
                            v29 = sub_140521c90(((struct s_140188290_32 *)(v1)), ((void *)(local_a8)), 1);
                        } else {
                            v29 = 0;
                        }
                        v24 = (uint32_t)v24;
                        if ((uint8_t)v29 == 0) {
                            if ((uint8_t)v28 == 1) goto L_b30;
                        }
                    }
                    v30 = v26->f0x1b8_32;
                    if (v30 <= v8 && (v30 != v8 || !(v4 > as_f32((uint32_t)v21)))) goto continue_b11;
                }
            }
        L_b30:
            v8 = v26->f0x1b8_32;
            *(uint64_u *)&local_9c[4] = v24;
            *(uint64_u *)local_b0 = (uint32_t)v23;
            v1 = (struct s_140ad8e00_35 *)v26;
            v4 = as_f32((uint32_t)v21);
        continue_b11:
            v7 = v7 + 1;
        } while (v7 < (int32_t)a1->f0xb78_32);
    L_b12:
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c88)));
        a1->f0xc30_8 = 0;
        if (*(uint32_u *)&g_14ab45cc0 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c88)));
            return (void *)v1;
        }
        if ((*(uint8_t *)local_b0 & 1) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c88)));
            return (void *)v1;
        }
        if (!(v4 > *(float_u *)&g_14ab45cc8)) {
            v31 = 0;
        } else {
            a1->f0xc30_8 = 1;
            v31 = 1;
            v1 = NULL;
        }
        *(uint8_t *)&g_14ab45ccc = v31;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c88)));
    }
    return (void *)v1;
}

void sub_140ad9180(struct s_140ad9180_0 *a1)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2, v10, v11;
    struct s_140ad9180_32 *v3;
    void *v6, *v7, *v12;
    struct s_140ad9180_33 *v8;
    uint32_t local_34;
    uint8_t local_30[13];

    v1 = a1->f0xf0c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_140ad9180_33 *)a1->f0x13f8_64;
    if (v8 != NULL) {
        *(uint64_u *)local_30 = 0xffffffffffffffff;
        *(uint32_u *)&local_30[8] = 0xffffffff;
        *(uint8_t *)&local_30[12] = a1->f0x1418_8;
        sub_144dd3330(((void *)(v8->f0x18_32)), &local_34);
        sub_140a6c530(((struct s_1400016d0_33 *)(v7)), local_34, ((struct s_140325270_35 *)(local_30)));
    }
    sub_140c30490(a1, ((struct s_1400016d0_33 *)(v7)), 0xffffffff);
    a1->f0xf08_32 = 0;
    v9 = a1->f0x4_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 120;
        v11 = 0;
        do {
            v12 = ((char *)((void *)a1)) + v11;
            *(uint64_u *)(((char *)(v12)) + 56) = 8;
            *(uint64_u *)(((char *)(v12)) + 16) = 8;
            v11 = v11 + 120;
        } while (v10 != v11);
    }
    a1->f0x0_64 = 32;
    a1->f0xf0c_64 = 0xffffffff0001ffff;
    a1->f0x13f8_64 = 0;
    a1->f0x1408_32 = 0;
    a1->f0x1416_16 = 0;
    return;
}

void sub_140ad92d0(void)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    uint32_t v3, v5, v10, v11, v12, v13, v19, v21;
    struct s_140adca20_0 *v4;
    uint64_t v6, v22;
    struct s_145320c60_0 *v7;
    struct s_140ad92d0_32 *v8;
    float v9, v16, v25, v28;
    uint128_t v14, v26;
    int64_t v15, v17, v27, v29;
    bool v18, v30;
    struct s_140adca20_0 *v20;
    struct s_145320c60_0 *v23;
    struct s_140ad92d0_33 *v24;
    uint8_t local_38[16];

    if (__builtin_expect(!!(*(uint8_t *)&g_1499fc730 == 1), 0)) {
        v1 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_1499fae68));
        if (v1 != NULL) {
            *(uint8_t *)&g_1499fae85 = 0;
            sub_1414ea9b0(v1, 0);
            *(uint64_u *)&g_1499fae68 = 0;
        }
        v2 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_1499fae88));
        if (v2 == NULL) goto L_b5;
        *(uint8_t *)&g_1499faea5 = 0;
    } else {
        v3 = *(uint32_u *)&g_1499fae80;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = ((struct s_140adca20_0 *)(*(ptr_u *)&g_1499fae68));
            if (v4 != NULL) goto L_b7;
            v5 = *(uint32_u *)&g_1499fae70;
            *(uint128_t *)local_38 = 0;
            sub_1405dc890(v5, &g_1499fae68, ((struct s_1400095e0_32 *)(local_38)), 0);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
            v6 = *(uint64_u *)&local_38[8];
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            v7 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_1499fae68));
            if (v7 == NULL) goto L_b3;
            sub_145320c60(v7, 0xe865cde8, 0.0f);
        }
        v4 = ((struct s_140adca20_0 *)(*(ptr_u *)&g_1499fae68));
        if (v4 != NULL) {
        L_b7:
            v8 = (struct s_140ad92d0_32 *)sub_140adca20(v4, *(uint32_u *)&g_1499fae74);
            if (v8 != NULL) {
                v9 = v8->f0x80_f32;
                if (__builtin_expect(!!(v3 == 0), 0)) {
                    v10 = *(uint32_u *)&g_14aa31a7c;
                    v11 = *(uint32_u *)&g_1499fae7c;
                    if (v11 != 0) {
                        v12 = v11;
                    } else {
                        v13 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499faad8 + ((uint64_t)*(uint8_t *)&g_1499faae4 << 2))) + v10;
                        *(uint32_u *)&g_1499fae7c = v13;
                        v12 = v13;
                    }
                    if (v10 < v12) {
                        v14 = (uint128_t)as_u32(v9);
                        goto L_b12;
                    }
                    v15 = *(uint32_u *)&g_14abbef50;
                    *(uint8_t *)&g_1499fae85 = 0;
                    v16 = f32_fma((float)v15, -5e-5f, v9);
                } else {
                    v17 = *(uint32_u *)&g_14abbef50;
                    *(uint8_t *)&g_1499fae85 = 1;
                    *(uint32_u *)&g_1499fae7c = 0;
                    v16 = f32_fma((float)v17, 5e-5f, v9);
                }
                if (__builtin_expect(!!(0.0f > v16), 0)) {
                    sub_145320c60(((struct s_140bf0090_32 *)(v4)), 0xe865cde8, 0.0f);
                    goto L_b37;
                }
                v14 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
            L_b12:
                sub_145320c60(((struct s_140bf0090_32 *)(v4)), 0xe865cde8, v14);
                v18 = f32_unordered(as_f32((uint32_t)v14), 0.0f);
                if (f32_lessgreater(as_f32((uint32_t)v14), 0.0f) || v18) goto L_b3;
            L_b37:
                sub_1414ea9b0(((struct s_1404cd4d0_32 *)(*(uint64_u *)&g_1499fae68)), 0);
                *(uint64_u *)&g_1499fae68 = 0;
            }
        }
    L_b3:
        v19 = *(uint32_u *)&g_1499faea0;
        if (v19 != 0) {
            v20 = ((struct s_140adca20_0 *)(*(ptr_u *)&g_1499fae88));
            if (v20 != NULL) goto L_b16;
            v21 = *(uint32_u *)&g_1499fae90;
            *(uint128_t *)local_38 = 0;
            sub_1405dc890(v21, &g_1499fae88, ((struct s_1400095e0_32 *)(local_38)), 0);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
            v22 = *(uint64_u *)&local_38[8];
            if (__builtin_expect(!!(v22 != 0), 0)) {
                sub_144d9c130(v22);
            }
            v23 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_1499fae88));
            if (v23 == NULL) goto L_b5;
            sub_145320c60(v23, 0xe865cde8, 0.0f);
        }
        v20 = ((struct s_140adca20_0 *)(*(ptr_u *)&g_1499fae88));
        if (v20 == NULL) goto L_b5;
    L_b16:
        v24 = (struct s_140ad92d0_33 *)sub_140adca20(v20, *(uint32_u *)&g_1499fae94);
        if (v24 == NULL) goto L_b5;
        v25 = v24->f0x80_f32;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            if (*(uint32_u *)&g_1499faea0 != 0) {
                v26 = (uint128_t)as_u32(v25);
                goto L_b21;
            }
            v27 = *(uint32_u *)&g_14abbef50;
            *(uint8_t *)&g_1499faea5 = 0;
            v28 = f32_fma((float)v27, -5e-5f, v25);
        } else {
            v29 = *(uint32_u *)&g_14abbef50;
            *(uint8_t *)&g_1499faea5 = 1;
            *(uint32_u *)&g_1499fae9c = 0;
            v28 = f32_fma((float)v29, 5e-5f, v25);
        }
        if (0.0f > v28) {
            sub_145320c60(((struct s_140bf0090_32 *)(v20)), 0xe865cde8, 0.0f);
            goto L_b39;
        }
        v26 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
    L_b21:
        sub_145320c60(((struct s_140bf0090_32 *)(v20)), 0xe865cde8, v26);
        v30 = f32_unordered(as_f32((uint32_t)v26), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v26), 0.0f) || v30) goto L_b5;
    L_b39:
        v2 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_1499fae88));
    }
    sub_1414ea9b0(v2, 0);
    *(uint64_u *)&g_1499fae88 = 0;
L_b5:
    *(uint32_u *)&g_1499fae80 = 0;
    *(uint32_u *)&g_1499faea0 = 0;
    return;
}

void sub_140ad9670(struct s_140ad9670_0 *a1)
{
    float v1, v10, v15, v24, v25, v27, v33, v36;
    uint128_t v2, v9, v13, v31;
    struct s_140ad9670_33 *v3, *v5, *v6, *v16;
    int32_t v4;
    int64_t v7, v8, v19, v26, v38, v39;
    uint64_t v11, v20, v22, v23, v29, v30, v35, v37;
    struct s_140ad9670_34 *v12;
    bool v14, v17, v18, v32;
    struct s_14059f3a0_0 *v21;
    struct s_140ad9670_32 *v28, *v34;

    if (a1->f0xc30_8 != 1) {
        v1 = *(float_u *)(g_14ab7ec90 + ((uint64_t)*(uint8_t *)&g_14ab7ec9c << 2));
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), (uint128_t)as_u32(v1 * v1));
        if (!((int32_t)sub_14035f150() < 2)) {
            if ((int32_t)a1->f0xb78_32 < 1) {
                return;
            }
            v24 = *(float_u *)(g_147bc82f0 + ((uint64_t)*(uint8_t *)&g_147bc82fc << 2));
            v25 = v24 * v24;
            v26 = 0;
            v27 = as_f32((uint32_t)v2);
            v28 = NULL;
            do {
                v29 = (uint64_t)a1 + (v26 << 3) + 2648;
                v30 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v31 = sub_1416cf7c0(((struct s_140188290_32 *)(*(uint64_u *)v29)), 1);
                v32 = f32_unordered(as_f32((uint32_t)v31), 100000000.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v31), 100000000.0f) && !v32) {
                    v33 = *(float_u *)(g_147bc8300 + ((uint64_t)*(uint8_t *)&g_147bc830c << 2));
                    if (v33 != 0.0f) {
                        v31 = sub_142aa40a0(((struct s_142aa40a0_0 *)(*(uint64_u *)v29)));
                    }
                }
                v34 = ((struct s_140188290_32 *)(*(ptr_u *)v29));
                if (a1->f0xc28_64 != (uint64_t)v34) {
                    v35 = sub_1416cf640(v34);
                    v34 = ((struct s_140188290_32 *)(*(ptr_u *)v29));
                    if ((uint8_t)v35 == 0) {
                        if ((uint8_t)sub_1450e54a0(v34->f0x19c_32, v34->f0x218_8, 0) == 0) goto continue_b18;
                        v36 = f32_min_x86(as_f32((uint32_t)v31), v27);
                        v28 = v27 > as_f32((uint32_t)v31) ? v34 : v28;
                        if (!(v25 > as_f32((uint32_t)v31)) || !(as_f32((uint32_t)v2) > as_f32((uint32_t)v31))) {
                            if ((uint8_t)sub_140219500(((void *)(v34->f0x38_64)), v34->f0x40_16, ((void *)(*(uint64_u *)&g_14ab56e38))) == 0) {
                                v37 = 0;
                                sub_14059f3a0(v34, v37);
                                v27 = v36;
                                goto continue_b18;
                            }
                            v27 = v36;
                        } else {
                            v27 = v36;
                        }
                    }
                }
                sub_14059f3a0(v34, v30);
            continue_b18:
                v26 = v26 + 1;
            } while (v26 < (int32_t)a1->f0xb78_32);
            if (v28 != NULL) {
                sub_14059f3a0(v28, 1); return;
            }
        } else {
            v3 = (struct s_140ad9670_33 *)a1->f0xc28_64;
            if (v3 == NULL) {
                if (*(int32_u *)&g_14aaf3098 >= 1) goto L_b30;
                v4 = a1->f0xb78_32;
                if (v4 < 1) {
                    v5 = NULL;
                    v6 = NULL;
                    v7 = (uint32_t)v4;
                } else {
                    v8 = 0;
                    v9 = 0x4cbebc20;
                    v5 = NULL;
                    v10 = 100000000.0f;
                    v6 = NULL;
                    do {
                        v11 = (uint64_t)a1 + (v8 << 3) + 2648;
                        v12 = ((struct s_140ad9670_34 *)(*(ptr_u *)v11));
                        if ((uint8_t)sub_1450e54a0(v12->f0x19c_32, v12->f0x218_8, 0) != 0) {
                            v13 = ((float (*)(FD_ANYARGS))sub_1416cf7c0)(v12, 1, 0);
                            v14 = f32_unordered(as_f32((uint32_t)v13), 100000000.0f);
                            if (!f32_lessgreater(as_f32((uint32_t)v13), 100000000.0f) && !v14) {
                                v15 = *(float_u *)(g_147bc8300 + ((uint64_t)*(uint8_t *)&g_147bc830c << 2));
                                if (v15 != 0.0f) {
                                    v13 = sub_142aa40a0(((struct s_142aa40a0_0 *)(*(uint64_u *)v11)));
                                }
                            }
                            v16 = ((struct s_140188290_32 *)(*(ptr_u *)v11));
                            if ((uint8_t)sub_140219500(((void *)(v16->f0x38_64)), v16->f0x40_16, ((void *)(*(uint64_u *)&g_14ab56e38))) != 0) {
                                v17 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v13, v9) & (uint32_t)v_fcmp_olt32x4(v13, v2)) & 1) != 0;
                                if (__builtin_expect(!!(v17), 0)) {
                                    v9 = v13;
                                }
                                v5 = v17 ? v16 : v5;
                                v18 = f32_unordered(as_f32((uint32_t)v13), as_f32((uint32_t)v9));
                                if (!f32_lessgreater(as_f32((uint32_t)v13), as_f32((uint32_t)v9)) && !v18) {
                                    if (v16->f0x1e4_32 < v16->f0x30_16) {
                                        if (v16->f0x28_64 != 0 && v5 != NULL) {
                                            v5 = (struct s_140ad9670_33 *)(v5->f0x1e4_32 >= v5->f0x30_16 ? (uint64_t)v16 : (v5->f0x28_64 == 0 ? (uint64_t)v16 : (uint64_t)v5));
                                        }
                                    }
                                }
                            }
                            if (v10 > as_f32((uint32_t)v13) && as_f32((uint32_t)v2) > as_f32((uint32_t)v13)) {
                                v10 = as_f32((uint32_t)v13);
                                v6 = v16;
                            }
                        }
                        v7 = (int32_t)a1->f0xb78_32;
                        v8 = v8 + 1;
                    } while (v8 < v7);
                }
                v3 = v5 != NULL ? v5 : v6;
                if (v3 == NULL) goto L_b30;
            } else {
                if (as_f32((uint32_t)sub_1416cf7c0(v3, 1)) > as_f32((uint32_t)v2)) goto L_b30;
                v7 = a1->f0xb78_32;
            }
            if ((int32_t)v7 < 1) {
                return;
            }
            v19 = 0;
            do {
                v20 = (uint64_t)a1 + (v19 << 3) + 2648;
                v21 = ((struct s_140188290_32 *)(*(ptr_u *)v20));
                if ((void *)v21 != v3) {
                    v22 = sub_1416cf640(v21);
                    v21 = ((struct s_140188290_32 *)(*(ptr_u *)v20));
                    if ((uint8_t)v22 == 0) {
                        v23 = 0;
                        goto continue_b67;
                    }
                }
                v23 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            continue_b67:
                sub_14059f3a0(v21, v23);
                v19 = v19 + 1;
            } while (v19 < (int32_t)a1->f0xb78_32);
        }
    } else if ((int32_t)a1->f0xb78_32 >= 1) {
        v38 = 0;
        do {
            sub_14059f3a0(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v38 << 3) + 2648))), 0);
            v38 = v38 + 1;
        } while (v38 < (int32_t)a1->f0xb78_32);
    }
    return;
L_b30:
    if ((int32_t)a1->f0xb78_32 < 1) {
        return;
    }
    v39 = 0;
    do {
        sub_14059f3a0(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v39 << 3) + 2648))), 0);
        v39 = v39 + 1;
    } while (v39 < (int32_t)a1->f0xb78_32);
    return;
}

void sub_140ad9ac0(struct s_140ad9ac0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v12, v13, v14, v15, v16, v17, v30, v31, v33, v36, v37, v39, v40, v41, v44, v45, v48;
    struct s_140ad9ac0_45 *v4;
    struct s_1451dc190_0 *v5;
    struct s_140ad9ac0_46 *v6;
    struct s_140ad9ac0_47 *v7;
    struct s_140ad9ac0_48 *v8;
    struct s_140ad9ac0_49 *v9;
    void *v10, *v22, *v25, *v28, *v29, *v34, *v35, *v43, *v49;
    struct s_1402eabb0_0 *v11;
    struct s_140ad9ac0_32 *v18;
    struct s_140ad9ac0_33 *v19;
    struct s_140ad9ac0_34 *v20;
    uint16_t v21, v38, v42;
    struct s_1451dc190_0 *v23;
    struct s_140ad9ac0_38 *v24;
    uint32_t v26, v27;
    struct s_140ad9ac0_40 *v32;
    struct s_1451dc190_0 *v46;
    struct s_140ad9ac0_44 *v47;
    uint8_t local_8c[4];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_74[12];
    uint8_t local_68[12];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab80a0)));
    v1 = *(uint8_t *)&g_149ab7e70;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)));
    if (v1 != 1) {
        if (a1->f0xc10_16 == 0) {
            return;
        }
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_140ad9ac0_32 *)(*(ptr_u *)(a1->f0xc08_64 + v3)));
            if (v4 == NULL) goto continue_b50;
            v5 = (struct s_1451dc190_0 *)v4->f0x18_64;
            v6 = (struct s_140ad9ac0_46 *)sub_14546afb0(v5);
            if (v6 == NULL) goto continue_b50;
            v7 = (struct s_140ad9ac0_47 *)v6->f0x1c8_64;
            if (v7 == NULL) goto continue_b50;
            if (v7->f0xa20_32 != 0) goto continue_b50;
            v8 = (struct s_140ad9ac0_48 *)sub_1451dc190(v5);
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = (void *)v8->f0x1c8_64;
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_140ad9ac0_49 *)sub_145216f80(v10);
                }
            }
            v11 = (struct s_1402eabb0_0 *)sub_140f27350(v4->f0x8_32);
            if (v9 == NULL) goto continue_b50;
            if (v11 == NULL) goto continue_b50;
            v12 = sub_1443d2dc0(v9->f0x7e_8, v9->f0x128_16);
            sub_1443d2d60(v9, local_74);
            if ((uint32_t)sub_1402eabb0(v11, *(uint32_u *)local_74, (uint32_t)v12) == 0) {
                sub_142aa57b0(((struct s_1403222f0_0 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xc08_64 + v3) + 24))), 1);
            }
        continue_b50:
            v13 = a1->f0xc10_16;
            v2 = v2 + 1;
        } while (v2 < v13);
    } else {
        v13 = a1->f0xc10_16;
    }
    if ((uint16_t)v13 == 0) {
        return;
    }
    local_88 = 0;
    *(uint32_u *)local_8c = 0;
    *(uint64_u *)&local_74[4] = 0;
    local_80 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    do {
        v17 = v14 << 3;
        v18 = ((struct s_140ad9ac0_32 *)(*(ptr_u *)(a1->f0xc08_64 + v17)));
        if (v18 == NULL) goto continue_b8;
        v19 = (struct s_140ad9ac0_33 *)sub_14546afb0(((struct s_1403222f0_0 *)(v18->f0x18_64)));
        if (v19 == NULL) goto continue_b8;
        v20 = (struct s_140ad9ac0_34 *)v19->f0x1c8_64;
        if (v20 == NULL || v20->f0xa20_32 != 0) goto continue_b8;
        if (__builtin_expect(!!(sub_140f27350(v18->f0x8_32) != 0), 1)) {
            v21 = *(uint16_u *)(sub_140f27350(*(uint32_u *)(*(uint64_u *)(a1->f0xc08_64 + v17) + 8)) + 180);
            if (__builtin_expect(!!((uint32_t)sub_144fb9860(v21) != -1), 1)) {
                v22 = (void *)a1->f0xc08_64;
                v23 = ((struct s_1403222f0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v22)) + v17) + 24)));
                v24 = (struct s_140ad9ac0_38 *)sub_1451dc190(v23);
                if (v24 == NULL) goto continue_b8;
                v25 = (void *)v24->f0x1c8_64;
                if (v25 == NULL) goto continue_b8;
                if (sub_145216f80(v25) == 0) goto continue_b8;
                v26 = local_80;
                if (__builtin_expect(!!((uint16_t)v15 == (uint16_t)v26), 1)) {
                    v27 = (uint64_t)(uint16_t)v26 + 16;
                    *(uint32_u *)local_8c = v27;
                    v28 = (void *)sub_144d9c140(8, v27 << 4);
                    v29 = *(ptr_u *)&local_74[4];
                    v30 = (uint32_t)(uint16_t)v26 << 4;
                    memcpy(v28, v29, v30);
                    v31 = v30 + (uint64_t)v28;
                    local_88 = (uint64_t)v28;
                    if (v28 != NULL) {
                        *(uint128_u *)v31 = 0;
                    }
                    *(v256_u *)(v31 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(v31 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v31 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v31 + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(v31 + 144) = v256(0, 0, 0, 0);
                    *(v256_u *)(v31 + 176) = v256(0, 0, 0, 0);
                    *(v256_u *)(v31 + 208) = v256(0, 0, 0, 0);
                    *(uint128_u *)(v31 + 240) = 0;
                    if (v29 != NULL) {
                        sub_144d9c130(((uint64_t)(v29)));
                        v26 = v16;
                    }
                    v22 = (void *)a1->f0xc08_64;
                    v23 = ((struct s_1403222f0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v22)) + v17) + 24)));
                    local_80 = *(uint32_u *)local_8c;
                    v15 = v26;
                }
                v32 = (struct s_140ad9ac0_40 *)sub_1451dc190(v23);
                if (v32 == NULL) {
                    v33 = 0;
                } else {
                    v34 = (void *)v32->f0x1c8_64;
                    if (v34 == NULL) {
                        v33 = 0;
                    } else {
                        v33 = sub_145216f80(v34);
                    }
                }
                v16 = (uint32_t)(v15 + 1);
                v35 = (void *)local_88;
                v36 = ((uint32_t)(uint16_t)v15 << 4) + (uint64_t)v35;
                *(uint64_u *)v36 = v33;
                v37 = sub_140f27350(*(uint32_u *)(*(uint64_u *)(((char *)(v22)) + v17) + 8));
                *(ptr_u *)&local_74[4] = v35;
                *(uint64_u *)(v36 + 8) = v37;
                v15 = v16;
                goto continue_b8;
            }
        }
        sub_142aa57b0(((struct s_1403222f0_0 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xc08_64 + v17) + 24))), 2);
    continue_b8:
        v14 = v14 + 1;
    } while (v14 < a1->f0xc10_16);
    v38 = *(uint32_u *)local_8c;
    v39 = local_88;
    *(uint16_u *)&local_68[8] = v16;
    *(uint16_u *)&local_68[10] = v38;
    *(uint64_u *)local_68 = v39;
    if (__builtin_expect(!!((uint16_t)v15 == 0), 0)) {
        if (*(uint16_u *)local_8c == 0 || local_88 == 0) {
            return;
        }
        sub_144d9c130(local_88); return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1425acfa0)(local_68,   &v40);
    local_80 = v40;
    if (__builtin_expect(!!((uint32_t)v40 - 1 > 1 || (uint16_t)v16 == 0), 0)) {
        if (*(uint16_u *)local_8c == 0 || local_88 == 0) {
            return;
        }
        sub_144d9c130(local_88); return;
    }
    v41 = 0;
    do {
        v42 = a1->f0xc10_16;
        if (v42 == 0) goto continue_b40;
        v43 = (void *)a1->f0xc08_64;
        v44 = *(uint64_u *)(local_88 + (v41 << 4));
        v45 = 0;
        do {
            v46 = ((struct s_1403222f0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v43)) + (v45 << 3)) + 24)));
            v47 = (struct s_140ad9ac0_44 *)sub_1451dc190(v46);
            if (v47 == NULL) {
                v48 = 0;
            } else {
                v49 = (void *)v47->f0x1c8_64;
                if (v49 == NULL) {
                    v48 = 0;
                } else {
                    v48 = sub_145216f80(v49);
                }
            }
            if (v44 == v48) {
                sub_142aa57b0(v46, local_80);
                goto continue_b40;
            }
            v45 = v45 + 1;
        } while (v42 != v45);
    continue_b40:
        v41 = v41 + 1;
    } while (v41 != (uint16_t)v16);
    if (*(uint16_u *)local_8c == 0 || local_88 == 0) {
        return;
    }
    sub_144d9c130(local_88); return;
}

int32_t sub_140ad9f20(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 536 : (uint64_t)a1 + 8);
}

int32_t sub_140ad9f40(struct s_140ad9f40_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1e4_32 != (uint32_t)a1->f0x30_16 - 1), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140ada770(a1) == 0 && ((a1->f0x219_8 & 1) == 0 || (int8_t)a1->f0x218_8 <= -1)) {
        return (uint32_t)(0.0f == a1->f0x1f4_f32);
    }
    return 0;
}

void sub_140ad9fa0(void)
{
    struct s_140ad9fa0_32 *rbx;
    uint32_t v1, v3, v4, v6, v9, v17, v19, v20, v22, v25, v26, v32, v42, v47, v61, v63, v64, v67, v75,
        v77, v81;
    struct s_140ad9fa0_38 *v2;
    void *v5, *v7, *v49, *v65, *v66, *v69, *v80, *v86;
    uint64_t v8, v16, v27, v33, v35, v38, v40, v41, v44, v48, v51, v54, v58, v59, v79, v82;
    struct s_1452cd690_0 *v10;
    struct s_140ad9fa0_33 *v11;
    bool v12, v30, v73;
    uint8_t v13, v31, v37;
    struct s_140ad9fa0_34 *v14;
    struct s_140ad9fa0_35 *v15;
    struct s_140ad9fa0_39 *v18;
    struct s_140ad9fa0_36 *v21;
    struct s_140ad9fa0_37 *v23;
    struct s_140ad9fa0_40 *v24;
    struct s_140ad9fa0_41 *v28;
    struct s_1450caf90_0 *v29;
    struct s_140afa720_0 *v34;
    struct s_140ad9fa0_49 *v36, *v39;
    uint128_t v43, v46;
    struct s_140ad9fa0_42 *v45;
    struct s_1452e2b10_0 *v50;
    struct s_140ad9fa0_43 *v52;
    uint16_t v53, v55, v57, v60;
    struct s_140ad9fa0_44 *v56;
    struct s_140ad9fa0_45 *v62;
    struct s_140ad9fa0_46 *v68;
    struct s_140ad9fa0_48 *v70;
    struct s_1450caf90_0 *v71, *v74;
    int8_t v72;
    struct s_1450caf90_0 *v76;
    struct s_1414ea9b0_0 *v78;
    uint32_t v83;
    struct s_140ad9fa0_47 *v84;
    int64_t v85, v87;
    uint8_t local_68[16];

    if (__builtin_expect(!!(*(int32_u *)&g_14aaf30bc > 0), 1)) {
        v1 = *(uint32_u *)&g_146cee320;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        sub_1452cd690(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 3, 0xffffffff, -1.0f);
                    }
                }
            }
        }
        v6 = *(uint32_u *)&g_14759493c;
        if (v6 == 0) {
            sub_1424321c0(); return;
        }
        v7 = (void *)g_147594948;
        v8 = 0;
        v9 = v6;
        do {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v10 != NULL) {
                sub_1452cd690(v10, 3, 0xffffffff, -1.0f);
                v9 = *(uint32_u *)&g_14759493c;
            }
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 16;
        } while (v8 < v9);
        sub_1424321c0(); return;
    }
    v11 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v12 = v11 == NULL;
    if (v12) {
        v13 = 0;
    } else {
        v14 = (struct s_140ad9fa0_34 *)sub_144da6540(v11->f0x9c_32);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = (struct s_140ad9fa0_35 *)v14->f0x10e8_64;
            if (v15 == NULL) {
                v13 = 0;
            } else {
                v16 = ((uint64_t)(sub_1405e46f0(v15->f0x10_32)));
                v13 = v16 != 0;
            }
        }
    }
    v17 = *(uint32_u *)&g_146cee320;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v21 = NULL;
        } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v21 = NULL;
        } else {
            v21 = (struct s_140ad9fa0_36 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    } else {
        v21 = NULL;
    }
    if (v13 != 0) {
        v22 = *(uint32_u *)&g_146cee324;
        if (v22 == 0x1ffff) {
            v23 = NULL;
        } else {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = v22 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v23 = NULL;
            } else if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                v23 = NULL;
            } else {
                v23 = (struct s_140ad9fa0_37 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
            }
        }
    } else {
        v23 = NULL;
    }
    if (v21 != NULL) {
        v27 = ((uint64_t)(sub_144f01400(v21->f0x9c_32)));
        if (v27 != 0) {
            rbx = (struct s_140ad9fa0_32 *)(v27 + 16);
            v28 = (struct s_140ad9fa0_41 *)sub_140070560(((struct s_1402112f0_0 *)(rbx)));
            if (v28 != NULL && v28->f0x30_8 == 3) {
                v29 = (struct s_1450caf90_0 *)sub_140070560(((struct s_1402112f0_0 *)(rbx)));
                if ((((void *)v29 == v11) | (v29 == NULL)) == 0) {
                    sub_1424320d0(v29);
                }
            }
        }
    }
    if (__builtin_expect(!!((void *)v23 != v21), 0)) {
        v30 = v23 == NULL;
        v31 = v30;
        if (__builtin_expect(!!(v30), 0)) {
            v32 = *(uint32_u *)&g_147bd17b8;
            if (v32 == 2) {
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    v31 = 1;
                    if (v12) goto L_b43;
                    v33 = ((uint64_t)(sub_144f01400(v11->f0x9c_32)));
                    if (v33 == 0) goto L_b43;
                    v34 = (struct s_140afa720_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v33 + 16)));
                    if (v34 == NULL) goto L_b43;
                    v35 = sub_140afa720(v34);
                    rbx = (struct s_140ad9fa0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v35 == 0) goto L_b12;
                    goto L_b43;
                }
                v36 = (struct s_140ad9fa0_49 *)sub_144f01400(v21->f0x9c_32);
                v37 = 1;
                if (v36 == NULL) {
                    v38 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                } else {
                    v39 = (struct s_140ad9fa0_49 *)sub_144f01450(((struct s_1402112f0_0 *)(((char *)((void *)v36)) + 16)));
                    if (v39 == NULL) {
                        v38 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
                    } else {
                        v40 = sub_144f3ad40(v39);
                        if (v12 || (uint8_t)v40 == 0) {
                            v38 = sub_140afa720(v39);
                        } else {
                            v41 = ((uint64_t)(sub_144f200a0(v39->f0x68_32)));
                            v38 = sub_140afa720(v39);
                            if (v41 == (uint64_t)v11) {
                                v37 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149f13f40 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_1475962a4 + *(float_u *)(g_147596284 + ((uint64_t)*(uint8_t *)&g_147596290 << 2));
                            }
                        }
                    }
                }
                if ((uint8_t)v38 == 0) {
                    rbx = NULL;
                    goto L_b12;
                }
                if (v37 != 0) {
                    rbx = NULL;
                    goto L_b42;
                }
                rbx = NULL;
                goto L_b12;
            }
            if (v32 == 1) {
                v42 = *(uint32_u *)&g_149f13f40;
                *(uint32_u *)&g_147bd17b8 = 2;
                *(uint32_u *)&g_1475962a4 = v42;
                rbx = NULL;
                goto L_b12;
            }
        }
        if (v21 != NULL) {
        L_b42:
            v43 = sub_142432140(v21->f0x9c_32);
            sub_1405dc960(v21, 3, 0, v43);
        }
    L_b43:
        if (*(uint32_u *)&g_14759493c != 0) {
            rbx = (struct s_140ad9fa0_32 *)g_147594948;
            v44 = 0;
            do {
                v45 = (struct s_140ad9fa0_42 *)rbx->f0x0_64;
                if (v45 == NULL || v45->f0x30_8 != 3) {
                    v46 = 0;
                } else {
                    v46 = sub_142432140(v45->f0x9c_32);
                }
                sub_1405dc960(v45, 3, 0, v46);
                v47 = *(uint32_u *)&g_14759493c;
                v44 = v44 + 1;
                rbx = ((struct s_140ad9fa0_32 *)(((char *)((void *)rbx)) + 16));
            } while (v44 < v47);
            if (v47 != 0) {
                v48 = (uint64_t)v47 << 4;
                rbx = NULL;
                do {
                    v49 = ((char *)((void *)g_147594948)) + (uint64_t)rbx;
                    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v49));
                    if (v50 != NULL) {
                        sub_1452e2b10(v50, *(uint16_u *)(g_147594940 + (uint64_t)rbx));
                    }
                    *(uint64_u *)v49 = 0;
                    rbx = ((struct s_140ad9fa0_32 *)(((char *)((void *)rbx)) + 16));
                } while (v48 != (uint64_t)rbx);
            }
            *(uint32_u *)&g_14759493c = 0;
        }
        if (v30) {
            if (v31 == 0) {
                rbx = (struct s_140ad9fa0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            } else {
                sub_1424321c0();
                rbx = (struct s_140ad9fa0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            }
        } else {
            v51 = sub_144e72530(v23->f0x9c_32);
            sub_142432260(v23, *(uint8_t *)&g_14759629c == 0 ? (uint32_t)0 : 0xaada9994);
            v52 = (struct s_140ad9fa0_43 *)sub_145009180(v23->f0x9c_32);
            if (v52 != NULL) {
                v53 = v52->f0x28_16;
                if (v53 != 0) {
                    v54 = 0;
                    v55 = v53;
                    do {
                        v56 = ((struct s_1404eb0f0_0 *)(*(ptr_u *)(v52->f0x20_64 + (v54 << 3))));
                        if (v56 == NULL) goto continue_b70;
                        v57 = v56->f0x40_16;
                        if (v57 == 0) goto continue_b70;
                        v58 = 88;
                        v59 = 0;
                        v60 = v57;
                        do {
                            v61 = *(uint32_u *)(v56->f0x38_64 + v58);
                            if (v61 == 0x1ffff) goto continue_b68;
                            v62 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v63 = v61 & 0x1ffff;
                            v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
                            if ((~v64 & v62->f0x30_32) != 0) goto continue_b68;
                            if ((v64 & 0x7fe0000) != (v61 & 0xfffe0000)) goto continue_b68;
                            v65 = (void *)v62->f0x0_64;
                            if (v65 == NULL) goto continue_b68;
                            v66 = ((char *)(v65)) + v63 * v62->f0x8_32;
                            if (v66 != v23) {
                                sub_1424320d0(((struct s_1400016d0_33 *)(v66)));
                                v60 = v56->f0x40_16;
                            }
                        continue_b68:
                            v59 = v59 + 1;
                            v58 = v58 + 144;
                        } while (v59 < v60);
                        v55 = v52->f0x28_16;
                    continue_b70:
                        v54 = v54 + 1;
                    } while (v54 < v55);
                }
            }
            v67 = v23->f0x9c_32;
            v68 = (struct s_140ad9fa0_46 *)sub_144dd7510(v67);
            if (v68 == NULL) {
                v69 = (void *)(uint64_t)v67;
            } else if ((uint8_t)sub_144e72530(v67) == 0) {
                sub_1424320d0(((struct s_1400016d0_33 *)(v68)));
                v70 = (struct s_140ad9fa0_48 *)sub_144eb3780(v68->f0x9c_32);
                if (v70 == NULL) {
                    v69 = (void *)(uint64_t)v67;
                } else {
                    v71 = (struct s_1450caf90_0 *)sub_144eb37f0(((char *)((void *)v70)) + 64);
                    v72 = v70->f0x40_8;
                    v73 = v72 == 0;
                    if ((void *)v23 == v71) {
                        v74 = (struct s_1450caf90_0 *)sub_144db6390(((char *)((void *)v70)) + 64, v73);
                        if (v74 == NULL) {
                            v69 = ((char *)((void *)v70)) + 64;
                        } else {
                            sub_1424320d0(v74);
                            v69 = ((char *)((void *)v70)) + 64;
                        }
                    } else {
                        if (v71 != NULL) {
                            if ((uint64_t)v23 == ((uint64_t)(sub_144db6390(((char *)((void *)v70)) + 64, v73)))) {
                                sub_1424320d0(v71);
                                v69 = ((char *)((void *)v70)) + 64;
                                goto L_b73;
                            }
                        }
                        v75 = 0;
                        for (;;) {
                            if (v75 >= (uint32_t)sub_144db6280(v70->f0x8_64) || *(uint32_u *)&g_14759493c == *(uint32_u *)&g_147594938) {
                                v69 = ((char *)((void *)v70)) + 64;
                                break;
                            }
                            if (((v73 == v75) | ((uint32_t)v72 == v75)) != 0) goto continue_b103;
                            v76 = (struct s_1450caf90_0 *)sub_144db6390(((char *)((void *)v70)) + 64, v75);
                            if (v76 != NULL && (void *)v23 != v76) {
                                sub_1424320d0(v76);
                            }
                        continue_b103:
                            v75 = v75 + 1;
                        }
                    }
                }
            } else {
                v69 = (void *)(uint64_t)v67;
            }
        L_b73:
            v77 = (uint8_t)v51;
            if (*(uint32_u *)&g_147596294 != v77) {
                if ((uint8_t)v51 == 0) {
                    v78 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594a48));
                } else {
                    v78 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)g_147594a40));
                }
                if (v78 != NULL) {
                    sub_1414ea9b0(v78, 0);
                }
            }
            v79 = (uint8_t)v51;
            rbx = (struct s_140ad9fa0_32 *)(((uint64_t)v69 & 0xffffffffffffff00) | 1);
            v80 = ((char *)((void *)g_147594a40)) + (v79 << 3);
            if (*(uint64_u *)v80 == 0) {
                *(uint8_t *)&g_147596270 = *(uint8_t *)&g_147596270 | 2;
                v81 = *(uint32_u *)(g_147594a50 + (v79 << 2));
                *(uint128_t *)local_68 = 0;
                sub_1405dc890(v81, v80, ((struct s_1400095e0_32 *)(local_68)), 1);
                sub_1407b0760(((struct s_1404cd4d0_32 *)(local_68)));
                v82 = *(uint64_u *)&local_68[8];
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
                if (*(uint64_u *)v80 != 0) {
                    *(uint32_u *)&g_147596294 = v77;
                    *(uint32_u *)&g_147bd17b8 = 1;
                }
            }
        }
    } else {
        rbx = (struct s_140ad9fa0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
    }
L_b12:
    v83 = *(uint32_u *)&g_14759493c - 1;
    if (v83 > -1) {
        v84 = ((struct s_140030be0_0 *)(((char *)((void *)g_147594940)) + ((uint64_t)(uint32_t)v83 << 4)));
        v85 = (uint64_t)(uint32_t)v83 + 1;
        for (;;) {
            v86 = (void *)v84->f0x8_64;
            if (v86 == NULL) {
                sub_1424322d0(v84);
            } else {
                sub_142432260(v86, *(uint8_t *)&g_1475962a0 != 0 ? (uint32_t)0x6e3848de : 0);
            }
            v84 = ((struct s_140030be0_0 *)(((char *)((void *)v84)) - 16));
            v87 = v85 - 1;
            if (v85 < 2) break;
            v85 = v87;
        }
    }
    if ((uint8_t)(uint64_t)rbx != 0) {
        *(uint32_u *)&g_146cee320 = *(uint32_u *)&g_146cee324;
    }
    return;
}

int32_t sub_140ada770(struct s_140ada770_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x30_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v1 = sub_140ad75d0(((struct s_1402249b0_0 *)(a1->f0x28_64 + v2)));
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = v2 + 224;
        } while (v3 < a1->f0x30_16);
    }
    return v1;
}

void sub_140ada7c0(void)
{
    uint64_t v1, v6, v8, v9, v14, v17, v18, v19, v20, v21, v22, v23, v29, v39, v43, v44, v47, v50, v56,
        v61, v62, v63, v72, v75, v76, v77, v78, v79, v86, v88, v89, v90, v91, v98, v99, v103, v110, v116,
        v117, v119, v120, v123, v125, v126, v127, v131, v132, v133, v140, v142, v145, v146, v149, v150,
        v151, v152, v153, v155, v161, v166, v167, v168, v169, v174, v178, v179, v180, v181, v182, v184,
        v185, v186, v205, v210;
    uint32_t v2, v4, v5, v7, v12, v13, v15, v28, v35, v37, v40, v41, v42, v45, v46, v51, v54, v57, v58,
        v64, v65, v66, v67, v70, v73, v74, v83, v84, v85, v87, v96, v101, v108, v109, v115, v118, v122,
        v129, v130, v134, v135, v136, v137, v138, v141, v144, v147, v148, v157, v158, v159, v162, v163,
        v164, v165, v170, v172, v173, v177, v183, v204, v206, v208;
    bool v3, v121, v128, v207, v212, v216;
    void *v10, *v11, *v24, *v25, *v52, *v55, *v60, *v68, *v71, *v80, *v81, *v92, *v95, *v102, *v111, *v112,
        *v124, *v175, *v176, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203;
    struct s_140ada7c0_32 *v16;
    struct s_140ada7c0_33 *v26;
    struct s_140ada7c0_34 *v27;
    struct s_140ada7c0_36 *v30;
    v256_t v31, v36, v93, v94, v113, v114;
    struct s_140ada7c0_43 *v32;
    uint8_t v33;
    struct s_140ada7c0_44 *v34;
    struct s_1404ed450_1 *v38;
    uint128_t v48, v49, v53, v69, v82, v107, v139, v143, v156, v171;
    struct s_140ada7c0_37 *v59;
    struct s_140ada7c0_38 *v97;
    struct s_140ada7c0_39 *v100;
    struct s_140ada7c0_40 *v104, *v106;
    struct s_140ada7c0_41 *v105;
    struct s_140ada7c0_45 *v154, *v160;
    uint64_t v209, v211, v213, v214, v215;
    uint8_t local_138[132];
    uint8_t local_a0[8];

    v1 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if (__builtin_expect(!!(((uint32_t)v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_14759a5e0, (uint32_t)v1, (uint32_t)v1 | 0x1000000);
            v3 = (uint32_t)v1 == v2;
            if ((uint32_t)v1 != v2) {
                v1 = v3 ? (uint64_t)(uint32_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)g_149d275d0;
            v5 = v4 << 4;
            *(uint32_u *)&local_138[128] = 4;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v6 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149d275d0 + (uint64_t)((uint32_t)v6 >> 4) * 0x94510 + ((uint32_t)v6 & 0xf) + 16))) break;
                    v7 = (uint32_t)v6 + 1;
                    if (v5 == v7) {
                        v6 = v5;
                        break;
                    }
                    v6 = v7;
                }
            }
            v8 = (uint64_t)(v4 & 0xfffffff) * 0x94510;
            v9 = (uint64_t)((uint32_t)v6 >> 4) * 0x94510 + ((uint32_t)v6 & 0xf) * 0x9450;
            if (v9 == v8) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
            }
            *(uint32_u *)&local_138[48] = 0;
            *(uint32_u *)&local_138[52] = v5;
            *(uint64_u *)&local_138[80] = v8 + 16;
            v10 = (void *)(v9 + 16);
            do {
                v11 = ((char *)((void *)&g_149d27610)) + (uint64_t)v10;
                *(uint32_u *)&local_a0[4] = 0;
                v12 = *(uint32_u *)(g_149d27600 + (uint64_t)v10);
                v13 = v12 << 4;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v14 >> 4) * 0x4a10 + ((uint32_t)v14 & 0xf)))) break;
                        v15 = (uint32_t)v14 + 1;
                        if (v13 == v15) {
                            v14 = v13;
                            break;
                        }
                        v14 = v15;
                    }
                }
                v16 = ((struct s_140ada7c0_32 *)(((char *)((void *)g_149d275e0)) + (uint64_t)v10));
                *(uint32_u *)&local_138[56] = v6;
                v17 = (uint64_t)(v12 & 0xfffffff) * 0x4a10;
                *(uint32_u *)&local_138[64] = *(uint32_u *)v16;
                v18 = (uint64_t)((uint32_t)v14 >> 4) * 0x4a10 + ((uint32_t)v14 & 0xf) * 1184;
                if (v18 != v17) {
                    v19 = v17 + 16;
                    *(uint32_u *)&local_138[60] = 0;
                    *(ptr_u *)&local_138[40] = v16;
                    *(uint64_u *)&local_138[88] = v19;
                    *(ptr_u *)&local_138[96] = v11;
                    *(uint32_u *)&local_138[68] = v13;
                    v20 = v18 + 16;
                    v21 = 0;
                    v22 = (uint32_t)v14;
                    v23 = v13;
                    do {
                        v24 = ((char *)(v11)) + v20;
                        if (*(uint8_t *)(((char *)(v24)) + 16) != 1 || v16->f0x10_8 != 1) {
                            v25 = ((char *)(v24)) + 17;
                            if (*(uint8_t *)v25 == 0) {
                                v26 = ((struct s_140ada7c0_33 *)(*(ptr_u *)(((char *)(v24)) + 1168)));
                                if (v26 != NULL) {
                                    if (v26->f0x20_32 == 4) {
                                        if (v26->f0x1e_16 != 0) {
                                            v27 = (struct s_140ada7c0_34 *)v26->f0x0_64;
                                            v28 = v27->f0x20_32;
                                            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
                                            if (*(uint16_u *)(v29 + 8) == (uint16_t)(v28 >> 16)) {
                                                v30 = ((struct s_140ada7c0_36 *)(*(ptr_u *)v29));
                                                if (v30 != NULL && (v30->f0x154_8 & 1) != 0) {
                                                    v31 = *(v256_u *)v27;
                                                    v32 = (struct s_140ada7c0_43 *)v30->f0x48_64;
                                                    *(v256_u *)(((char *)(v24)) + 64) = *(v256_u *)&v27->f0x20_32;
                                                    *(v256_u *)(((char *)(v24)) + 32) = v31;
                                                    if (v32 == NULL) goto L_b46;
                                                    v33 = v32->f0x30_8;
                                                    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                                                    v35 = (uint32_t)(((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                                                    *(uint32_u *)(((char *)(v24)) + 1160) = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                                                    goto L_b46;
                                                }
                                            }
                                            v36 = *(v256_u *)v27;
                                            *(v256_u *)(((char *)(v24)) + 64) = *(v256_u *)&v27->f0x20_32;
                                            *(v256_u *)(((char *)(v24)) + 32) = v36;
                                        }
                                    L_b46:
                                        v37 = *(uint32_u *)(((char *)(v24)) + 100);
                                        if (v37 != 0) {
                                            v38 = ((struct class_14655d770 *)(((char *)(v24)) + 104));
                                            v39 = (uint64_t)v37 * 88;
                                            do {
                                                sub_14242bfd0(((struct s_14242bfd0_0 *)(((char *)((void *)v38)) + 48)), v38);
                                                v38 = ((struct class_14655d770 *)(((char *)((void *)v38)) + 88));
                                                v39 = v39 - 88;
                                            } while (v39 != 0);
                                            v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                        }
                                        v21 = *(uint32_u *)&local_138[60];
                                        v19 = *(uint64_u *)&local_138[88];
                                        *(uint8_t *)v25 = 1;
                                        v22 = (uint32_t)v22;
                                    }
                                }
                            }
                        } else if ((uint32_t)v21 == 16) {
                            v21 = 16;
                        } else {
                            v40 = *(uint32_u *)v24;
                            v41 = (uint32_t)v21 + 1;
                            *(uint32_u *)&local_138[60] = v41;
                            *(uint32_u *)(local_138 + ((uint64_t)(uint32_t)v21 << 2) + 160) = v40;
                            v21 = v41;
                        }
                        if ((uint32_t)v21 != 0) {
                            v42 = v16->f0x20_32;
                            if (v42 != 0) {
                                *(uint32_u *)&local_138[76] = v22;
                                *(uint32_u *)&local_138[72] = v21;
                                *(uint64_u *)&local_138[112] = (uint32_t)v21;
                                v43 = v42;
                                v44 = 0;
                                for (;;) {
                                    if ((uint32_t)v43 != 0) {
                                        v45 = *(uint32_u *)(local_138 + (v44 << 2) + 160);
                                        v46 = (uint32_t)v43 - 1;
                                        *(uint64_u *)&local_138[32] = v44;
                                        v47 = v45 >> 7;
                                        v48 = (uint8_t)v45 & 0x7f;
                                        v49 = v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                        v50 = v47;
                                        for (;;) {
                                            v51 = (uint32_t)v50 & v46;
                                            v52 = ((char *)(v11)) + (uint64_t)v51 * 0x4a10;
                                            v53 = *(uint128_t *)v52;
                                            v54 = movemask8x16(v_eq8x16(v53, v49));
                                            if (v54 != 0) {
                                                v55 = ((char *)(v52)) + 16;
                                                v56 = (uint16_t)v54;
                                                do {
                                                    v57 = ctz32((uint32_t)v56);
                                                    if (*(uint32_u *)(((char *)(v55)) + (uint64_t)v57 * 1184) != v45) goto continue_140adabea;
                                                    v58 = (v51 << 4) | v57;
                                                    if (v58 == -1) goto break_b68;
                                                    v59 = ((struct s_140ada7c0_37 *)(*(ptr_u *)(((char *)(v11)) + (uint64_t)(v58 >> 4) * 0x4a10 + (uint64_t)(v57 & 0xf) * 1184 + 1184)));
                                                    if (v59 == NULL) goto break_b68;
                                                    sub_144e71130(v59->f0x18_32);
                                                    v59->f0x1e_16 = 0;
                                                    v59->f0x20_32 = 0;
                                                    v60 = (void *)v59->f0x0_64;
                                                    if (__builtin_expect(!!(v60 == NULL), 0)) {
                                                        v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                        goto break_b68;
                                                    }
                                                    memset(v60, 0, (uint32_t)v59->f0x1c_16 << 6);
                                                    v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                    if (v59->f0x1c_16 == 0) goto break_b68;
                                                    v61 = 0;
                                                    v62 = 42;
                                                    for (;;) {
                                                        v61 = v61 + 1;
                                                        v63 = v59->f0x0_64 + v62;
                                                        *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                                                        *(uint8_t *)v63 = 0;
                                                        *(uint16_u *)(v63 - 2) = 0xffff;
                                                        if (v61 >= v59->f0x1c_16) goto break_b68;
                                                        v62 = v62 + 64;
                                                    }
                                                continue_140adabea:
                                                    v64 = ((uint32_t)v56 - 1) & (uint32_t)v56;
                                                    v56 = v64;
                                                } while (v64 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                                            v50 = v51 + 1;
                                        }
                                    break_b68:
                                        v65 = v16->f0x20_32;
                                        if (__builtin_expect(!!(v65 == 0), 0)) {
                                            v44 = *(uint64_u *)&local_138[32];
                                        } else {
                                            v66 = v65 - 1;
                                            for (;;) {
                                                v67 = (uint32_t)v47 & v66;
                                                v68 = ((char *)(v11)) + (uint64_t)v67 * 0x4a10;
                                                v69 = *(uint128_t *)v68;
                                                v70 = movemask8x16(v_eq8x16(v69, v49));
                                                if (v70 != 0) {
                                                    v71 = ((char *)(v68)) + 16;
                                                    v72 = (uint16_t)v70;
                                                    do {
                                                        v73 = ctz32((uint32_t)v72);
                                                        if (*(uint32_u *)(((char *)(v71)) + (uint64_t)v73 * 1184) != v45) goto continue_140adacf3;
                                                        v74 = (v67 << 4) | v73;
                                                        if (v74 == -1) {
                                                            v44 = *(uint64_u *)&local_138[32];
                                                            goto break_b108;
                                                        }
                                                        v75 = v74 >> 4;
                                                        v76 = v75;
                                                        v77 = v73 & 0xf;
                                                        v78 = v65;
                                                        for (;;) {
                                                            v79 = (uint32_t)v75;
                                                            v80 = ((char *)(v11)) + v79 * 0x4a10;
                                                            v81 = ((char *)(v80)) + 16;
                                                            v82 = *(uint128_t *)v80;
                                                            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                                            v84 = v83 == 0 ? 16 : ctz32(v83);
                                                            if ((uint32_t)v75 != (uint32_t)v76) {
                                                                if (v84 == 0) break;
                                                                v85 = v78 + 0x1ffffff;
                                                                *(ptr_u *)&local_138[120] = v81;
                                                                v86 = 0;
                                                                for (;;) {
                                                                    v87 = (*(uint32_u *)v81 >> 7) & v85;
                                                                    if ((uint32_t)v76 - v87 + ((uint32_t)v76 < v87 ? (uint32_t)v78 : 0) <= ((uint32_t)v75 < v87 ? (uint32_t)v78 : 0) + ((uint32_t)v75 - v87)) break;
                                                                    v86 = v86 + 1;
                                                                    if (v84 == v86) {
                                                                        v88 = v84;
                                                                        v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                                        goto L_b104;
                                                                    }
                                                                    v81 = ((char *)(v81)) + 1184;
                                                                }
                                                                v89 = (uint32_t)v77;
                                                                v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                                v90 = (uint64_t)(uint32_t)v76 * 0x4a10 + (uint64_t)v11;
                                                                *(uint8_t *)(v89 + v90) = *(uint8_t *)(((char *)(v80)) + v86);
                                                                v91 = v89 * 1184 + v90;
                                                                v92 = (void *)(v91 + 16);
                                                                *(uint32_u *)v92 = *(uint32_u *)v81;
                                                                v93 = *(v256_u *)(((char *)(v81)) + 16);
                                                                v94 = *(v256_u *)(((char *)(v81)) + 64);
                                                                *(v256_u *)(v91 + 64) = *(v256_u *)(((char *)(v81)) + 48);
                                                                *(v256_u *)(v91 + 32) = v93;
                                                                *(v256_u *)(v91 + 80) = v94;
                                                                if (v81 != v92) {
                                                                    v95 = (void *)(v91 + 116);
                                                                    v96 = *(uint32_u *)v95;
                                                                    v97 = (struct s_140ada7c0_38 *)(v91 + 120);
                                                                    *(ptr_u *)&local_138[104] = v80;
                                                                    if (v96 != 0) {
                                                                        v98 = (uint64_t)v96 * 88;
                                                                        v99 = 0;
                                                                        do {
                                                                            v100 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)((void *)v97)) + v99)));
                                                                            if (__builtin_expect(!!(v100 != NULL), 0)) {
                                                                                sub_144dd1d70(((struct s_1403b4f50_33 *)(v100->f0x30_64)));
                                                                                v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                                            }
                                                                            v99 = v99 + 88;
                                                                        } while (v98 != v99);
                                                                    }
                                                                    *(uint32_u *)v95 = 0;
                                                                    v101 = *(uint32_u *)(((char *)(v81)) + 100);
                                                                    if (v101 != 0) {
                                                                        v102 = (void *)(v91 + 112);
                                                                        if (*(uint32_u *)v102 < v101) {
                                                                            *(uint32_u *)v102 = v101;
                                                                        }
                                                                        v103 = (uint64_t)v81 + 96 + (uint64_t)v101 * 88 + 8;
                                                                        v104 = ((struct s_140ada7c0_38 *)(((char *)(v81)) + 104));
                                                                        do {
                                                                            v105 = (struct s_140ada7c0_41 *)v104->f0x0_64;
                                                                            v97->f0x0_64 = (uint64_t)v105;
                                                                            if (__builtin_expect(!!(v105 != NULL), 0)) {
                                                                                sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v105->f0x30_64 + 16))));
                                                                                v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                                            }
                                                                            v97->f0x28_32 = v104->f0x28_32;
                                                                            *(v256_u *)(((char *)((void *)v97)) + 8) = *(v256_u *)(((char *)((void *)v104)) + 8);
                                                                            *(v256_u *)(((char *)((void *)v97)) + 48) = *(v256_u *)(((char *)((void *)v104)) + 48);
                                                                            v106 = ((struct s_140ada7c0_38 *)(((char *)((void *)v104)) + 88));
                                                                            v97->f0x50_64 = v104->f0x50_64;
                                                                            v104 = v106;
                                                                            v97 = ((struct s_140ada7c0_38 *)(((char *)((void *)v97)) + 88));
                                                                        } while ((uint64_t)v104 != v103);
                                                                        *(uint32_u *)v95 = v101;
                                                                    }
                                                                    v80 = *(ptr_u *)&local_138[104];
                                                                    *(uint128_u *)(v91 + 1176) = *(uint128_u *)(((char *)(v81)) + 1160);
                                                                }
                                                                v107 = *(uint128_t *)v80;
                                                                v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                                                v88 = v108 == 0 ? 16 : ctz32(v108);
                                                                v81 = *(ptr_u *)&local_138[120];
                                                                v11 = *(ptr_u *)&local_138[96];
                                                            } else {
                                                                v88 = v84;
                                                                v86 = (uint32_t)v77;
                                                            }
                                                            v109 = v88 - 1;
                                                            if (v109 != (uint32_t)v86) {
                                                                v110 = (uint32_t)v86;
                                                                *(uint8_t *)(((char *)(v80)) + v110) = *(uint8_t *)(((char *)(v80)) + v109);
                                                                v111 = ((char *)(v81)) + (uint64_t)v109 * 1184;
                                                                v112 = ((char *)(v81)) + v110 * 1184;
                                                                *(uint32_u *)v112 = *(uint32_u *)v111;
                                                                v113 = *(v256_u *)(((char *)(v111)) + 16);
                                                                v114 = *(v256_u *)(((char *)(v111)) + 64);
                                                                *(v256_u *)(((char *)(v112)) + 48) = *(v256_u *)(((char *)(v111)) + 48);
                                                                *(v256_u *)(((char *)(v112)) + 16) = v113;
                                                                *(v256_u *)(((char *)(v112)) + 64) = v114;
                                                                sub_1424342c0(((struct s_140005030_32 *)(((char *)(v112)) + 96)), ((struct s_140001550_33 *)(((char *)(v111)) + 96)));
                                                                v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                                *(uint128_u *)(((char *)(v112)) + 1160) = *(uint128_u *)(((char *)(v111)) + 1160);
                                                                v76 = v79;
                                                                v77 = v109;
                                                            } else {
                                                                v76 = v79;
                                                                v77 = (uint32_t)v86;
                                                            }
                                                        L_b104:
                                                            if ((uint32_t)v88 != 16) break;
                                                            v115 = v16->f0x20_32;
                                                            v75 = ((uint32_t)v75 + 1) & (v115 - 1);
                                                            v78 = v115;
                                                        }
                                                        v116 = (uint32_t)v77;
                                                        v117 = (uint64_t)(uint32_t)v76 * 0x4a10 + (uint64_t)v11;
                                                        *(uint8_t *)(v116 + v117) = 128;
                                                        sub_141f70110(((struct s_141f70110_0 *)(v116 * 1184 + v117 + 32)));
                                                        v16 = ((struct s_140ada7c0_32 *)(*(ptr_u *)&local_138[40]));
                                                        v16->f0x24_32 = v16->f0x24_32 - 1;
                                                        v44 = *(uint64_u *)&local_138[32];
                                                        goto break_b108;
                                                    continue_140adacf3:
                                                        v118 = ((uint32_t)v72 - 1) & (uint32_t)v72;
                                                        v72 = v118;
                                                    } while (v118 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                                                    v44 = *(uint64_u *)&local_138[32];
                                                    break;
                                                }
                                                v47 = v67 + 1;
                                            }
                                        }
                                    }
                                break_b108:
                                    v44 = v44 + 1;
                                    if (v44 == *(uint64_u *)&local_138[112]) break;
                                    v43 = v16->f0x20_32;
                                }
                                v23 = *(uint32_u *)&local_138[68];
                                v22 = *(uint32_u *)&local_138[76];
                                v19 = *(uint64_u *)&local_138[88];
                                v21 = *(uint32_u *)&local_138[72];
                            }
                        }
                        v119 = (uint32_t)v23;
                        if ((uint32_t)v22 == (uint32_t)v23) goto continue_b119;
                        v120 = (uint32_t)v22 + 1;
                        for (;;) {
                            v121 = (uint32_t)v120 == (uint32_t)v23;
                            if ((uint32_t)v120 >= (uint32_t)v23) {
                                if (v121) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v120 >> 4) * 0x4a10 + ((uint32_t)v120 & 0xf)))) {
                                v119 = v120;
                                goto continue_b119;
                            }
                            v120 = (uint32_t)v120 + 1;
                        }
                    continue_b119:
                        v20 = (uint64_t)((uint32_t)v119 >> 4) * 0x4a10 + ((uint32_t)v119 & 0xf) * 1184 + 16;
                        v22 = (uint32_t)v119;
                    } while (v20 != v19);
                }
                if (v16->f0x24_32 == 0) {
                    v122 = *(uint32_u *)&local_138[48];
                    v123 = *(uint32_u *)&local_138[52];
                    v124 = *(ptr_u *)&local_138[80];
                    v125 = *(uint32_u *)&local_138[56];
                    if (v122 == 4) {
                        *(uint32_u *)&local_138[48] = 4;
                    } else {
                        *(uint32_u *)&local_138[48] = v122 + 1;
                        *(uint32_u *)(local_138 + ((uint64_t)v122 << 2) + 136) = *(uint32_u *)&local_138[64];
                    }
                } else {
                    v123 = *(uint32_u *)&local_138[52];
                    v125 = *(uint32_u *)&local_138[56];
                    v124 = *(ptr_u *)&local_138[80];
                }
                v126 = (uint32_t)v123;
                if ((uint32_t)v125 == (uint32_t)v123) goto continue_b134;
                v127 = (uint32_t)v125 + 1;
                for (;;) {
                    v128 = (uint32_t)v127 == (uint32_t)v123;
                    if ((uint32_t)v127 >= (uint32_t)v123) {
                        if (v128) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149d275d0 + (uint64_t)((uint32_t)v127 >> 4) * 0x94510 + ((uint32_t)v127 & 0xf) + 16))) {
                        v126 = v127;
                        goto continue_b134;
                    }
                    v127 = (uint32_t)v127 + 1;
                }
            continue_b134:
                v10 = (void *)((uint64_t)((uint32_t)v126 >> 4) * 0x94510 + ((uint32_t)v126 & 0xf) * 0x9450 + 16);
                v6 = (uint32_t)v126;
            } while (v10 != v124);
            v129 = *(uint32_u *)&local_138[48];
            if (v129 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
            }
            v130 = *(uint32_u *)g_149d275d0;
            if (v130 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
            }
            *(uint64_u *)&local_138[32] = v129;
            v131 = v130;
            v132 = 0;
            v133 = v129;
            for (;;) {
                if ((uint32_t)v131 != 0) {
                    v134 = *(uint32_u *)(local_138 + (v132 << 2) + 136);
                    v135 = ((v134 >> 16) ^ v134) * 0x85ebca6b;
                    v136 = ((v135 >> 13) ^ v135) * 0xc2b2ae35;
                    v137 = (v136 >> 16) ^ v136;
                    v138 = v131 - 1;
                    v139 = (uint8_t)v137 & 0x7f;
                    v140 = v137 >> 7;
                    for (;;) {
                        v141 = (uint32_t)v140 & v138;
                        v142 = (uint64_t)v141 * 0x94510;
                        v143 = *(uint128_t *)(g_149d275e0 + v142);
                        v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v144 != 0) {
                            v145 = v142 + (uint64_t)&g_149d275f0;
                            v146 = (uint16_t)v144;
                            do {
                                v147 = ctz32((uint32_t)v146);
                                if (*(uint32_u *)(v145 + (uint64_t)v147 * 0x9450) != v134) goto continue_140adb24f;
                                v148 = (v141 << 4) | v147;
                                if (v148 == -1) goto break_b200;
                                v149 = v148 >> 4;
                                v150 = v149;
                                v151 = v147 & 0xf;
                                for (;;) {
                                    v152 = (uint32_t)v149;
                                    v153 = v152 * 0x94510;
                                    v154 = ((struct s_1404a4970_32 *)(((char *)((void *)&g_149d275f0)) + v153));
                                    v155 = v153 + (uint64_t)g_149d275e0;
                                    v156 = *(uint128_t *)v155;
                                    v157 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                                    v158 = v157 == 0 ? 16 : ctz32(v157);
                                    if (__builtin_expect(!!((uint32_t)v149 != (uint32_t)v150), 0)) {
                                        if (v158 == 0) {
                                            v133 = *(uint64_u *)&local_138[32];
                                            break;
                                        }
                                        v159 = v131 - 1;
                                        *(uint64_u *)&local_138[40] = v158;
                                        v160 = v154;
                                        v161 = 0;
                                        for (;;) {
                                            v162 = v160->f0x0_32;
                                            v163 = ((v162 >> 16) ^ v162) * 0x85ebca6b;
                                            v164 = ((v163 >> 13) ^ v163) * 0xc2b2ae35;
                                            v165 = ((v164 >> 7) ^ (v164 >> 23)) & v159;
                                            if (((uint32_t)v150 < v165 ? (uint32_t)v131 : 0) + ((uint32_t)v150 - v165) <= ((uint32_t)v149 < v165 ? (uint32_t)v131 : 0) + ((uint32_t)v149 - v165)) break;
                                            v161 = v161 + 1;
                                            if (*(uint64_u *)&local_138[40] == v161) {
                                                v166 = v158;
                                                v133 = *(uint64_u *)&local_138[32];
                                                goto L_b154;
                                            }
                                            v160 = ((struct s_1404a4970_32 *)(((char *)((void *)v160)) + 0x9450));
                                        }
                                        v167 = (uint32_t)v151;
                                        v168 = (uint64_t)(uint32_t)v150 * 0x94510 + (uint64_t)g_149d275d0;
                                        *(uint8_t *)(v167 + v168 + 16) = *(uint8_t *)(v155 + v161);
                                        v169 = v167 * 0x9450 + v168;
                                        v170 = v160->f0x0_32;
                                        *(uint32_u *)(v169 + 32) = v170;
                                        *(uint8_t *)(v169 + 48) = v160->f0x10_8;
                                        ((struct s_142433fd0_0 * (*)(FD_ANYARGS))sub_142433fd0)(v169 + 64, ((char *)((void *)v160)) + 32, v170);
                                        v171 = *(uint128_t *)v155;
                                        v172 = movemask8x16(v_select8x16(v171, v_neg8x16(v171), v171) & v_ne8x16(v171, 0));
                                        v166 = v172 == 0 ? 16 : ctz32(v172);
                                        v133 = *(uint64_u *)&local_138[32];
                                    } else {
                                        v166 = v158;
                                        v161 = (uint32_t)v151;
                                    }
                                    v173 = v166 - 1;
                                    if (v173 == (uint32_t)v161) {
                                        v150 = v152;
                                        v151 = (uint32_t)v161;
                                    } else {
                                        v174 = (uint32_t)v161;
                                        *(uint8_t *)(v155 + v174) = *(uint8_t *)(v155 + v173);
                                        v175 = ((char *)((void *)v154)) + (uint64_t)v173 * 0x9450;
                                        v176 = ((char *)((void *)v154)) + v174 * 0x9450;
                                        *(uint32_u *)v176 = *(uint32_u *)v175;
                                        *(uint8_t *)(((char *)(v176)) + 16) = *(uint8_t *)(((char *)(v175)) + 16);
                                        sub_142433fd0(((struct s_140196350_32 *)(((char *)(v176)) + 32)), ((struct s_140196350_32 *)(((char *)(v175)) + 32)));
                                        v150 = v152;
                                        v151 = v173;
                                        v133 = *(uint64_u *)&local_138[32];
                                    }
                                L_b154:
                                    if ((uint32_t)v166 != 16) break;
                                    v177 = *(uint32_u *)g_149d275d0;
                                    v149 = ((uint32_t)v149 + 1) & (v177 - 1);
                                    v131 = v177;
                                }
                                v178 = (uint64_t)(uint32_t)v150 * 0x94510;
                                v179 = v178 + (uint64_t)g_149d275d0;
                                v180 = (uint32_t)v151;
                                v181 = v180 * 0x9450;
                                *(uint8_t *)(v180 + v179 + 16) = 128;
                                v182 = v181 + v179 + 64;
                                v183 = *(uint32_u *)v182;
                                if (v183 != 0) {
                                    v184 = (uint64_t)v183 * 0x4a10;
                                    v185 = v178 + v181 + (uint64_t)g_149d275d0;
                                    v186 = 0;
                                    do {
                                        v187 = (void *)(v185 + v186);
                                        v188 = ((char *)(v187)) + 80;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                            *(uint8_t *)v188 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 112)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v189 = ((char *)(v187)) + 81;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                            *(uint8_t *)v189 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 1296)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v190 = ((char *)(v187)) + 82;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                                            *(uint8_t *)v190 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 2480)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v191 = ((char *)(v187)) + 83;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                            *(uint8_t *)v191 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 3664)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v192 = ((char *)(v187)) + 84;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                            *(uint8_t *)v192 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 4848)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v193 = ((char *)(v187)) + 85;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                            *(uint8_t *)v193 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 6032)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v194 = ((char *)(v187)) + 86;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                            *(uint8_t *)v194 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 7216)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v195 = ((char *)(v187)) + 87;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                            *(uint8_t *)v195 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 8400)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v196 = ((char *)(v187)) + 88;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                            *(uint8_t *)v196 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 9584)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v197 = ((char *)(v187)) + 89;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                            *(uint8_t *)v197 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x2a10)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v198 = ((char *)(v187)) + 90;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                            *(uint8_t *)v198 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x2eb0)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v199 = ((char *)(v187)) + 91;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                            *(uint8_t *)v199 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x3350)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v200 = ((char *)(v187)) + 92;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                            *(uint8_t *)v200 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x37f0)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v201 = ((char *)(v187)) + 93;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                            *(uint8_t *)v201 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x3c90)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v202 = ((char *)(v187)) + 94;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                            *(uint8_t *)v202 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x4130)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v203 = ((char *)(v187)) + 95;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                            *(uint8_t *)v203 = 128;
                                            sub_141f70110(((struct s_141f70110_0 *)(((char *)(v187)) + 0x45d0)));
                                            v133 = *(uint64_u *)&local_138[32];
                                        }
                                        v186 = v186 + 0x4a10;
                                    } while (v184 != v186);
                                }
                                *(uint64_u *)v182 = 2;
                                *(uint32_u *)&g_149d275d4 = *(uint32_u *)&g_149d275d4 - 1;
                                goto break_b200;
                            continue_140adb24f:
                                v204 = ((uint32_t)v146 - 1) & (uint32_t)v146;
                                v146 = v204;
                            } while (v204 != 0);
                        }
                        if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) break;
                        v140 = v141 + 1;
                    }
                }
            break_b200:
                v132 = v132 + 1;
                if (v132 == v133) break;
                v131 = *(uint32_u *)g_149d275d0;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
        }
        v205 = (uint32_t)v1;
        v206 = atomic_cas32((uint64_t)&g_14759a5e0, (uint32_t)v1, (uint32_t)v1 + 0x10000);
        v207 = (uint32_t)v1 == v206;
        if ((uint32_t)v1 != v206) {
            v1 = v207 ? v205 : (uint64_t)v206;
            continue;
        }
        v208 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
        if (v208 != 0) {
            v209 = *(uint64_u *)&g_14759a5f0;
            v210 = v208;
            for (;;) {
                if (__builtin_expect(!!(v209 < 4294967296), 0)) {
                    pause();
                    v209 = *(uint64_u *)&g_14759a5f0;
                } else {
                    v211 = atomic_cas64((uint64_t)&g_14759a5f0, (uint64_t)v209, (uint64_t)(v209 + -4294967296));
                    v212 = v209 == v211;
                    v213 = v212 ? v209 : v211;
                    if (v209 == v213) goto L_b17;
                    v209 = v213;
                }
                if ((uint32_t)v210 == 1) break;
                v210 = (uint32_t)v210 - 1;
            }
        }
        v214 = *(uint64_u *)&g_14759a5f0;
        do {
            *(uint64_u *)local_a0 = v214;
            for (; v214 <= 4294967295; v214 = *(uint64_u *)local_a0) {
                if ((uint8_t)sub_140006180(&g_14759a5f0, 1, local_a0) != 0) goto L_b17;
            }
            v215 = atomic_cas64((uint64_t)&g_14759a5f0, (uint64_t)v214, (uint64_t)(v214 + -4294967296));
            v216 = v214 == v215;
            v214 = v216 ? v214 : v215;
        } while (*(uint64_u *)local_a0 != (uint64_t)v214);
    L_b17:
        v1 = v205;
    }
}

int32_t sub_140adb7a0(struct s_140adb7a0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v7, v11;
    struct s_140adb7a0_32 *v4;
    uint32_t v6, v10;
    uint8_t local_30[12];

    if (a1->f0x30_16 <= a2) {
        return 0;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (uint64_t)a2 * 224;
    v3 = ((char *)(v1)) + v2;
    v4 = ((struct s_140064f50_34 *)(*(ptr_u *)(((char *)(v3)) + 168)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_140adb880(((struct s_1402249b0_0 *)(v3)), 0);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v4->f0x6c_32;
        if (v6 != 0) {
            v7 = sub_140115aa0(v5, 0);
            *(uint64_u *)local_30 = 0;
            *(uint32_u *)&local_30[8] = 0;
            if ((uint32_t)sub_14014c950(v6, (uint32_t)v7, ((struct s_140040120_33 *)(local_30))) != 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v1 = (void *)a1->f0x28_64;
        }
    }
    v8 = ((char *)(v1)) + v2;
    v9 = (void *)sub_140adb880(((struct s_1402249b0_0 *)(v8)), 1);
    if (v9 != NULL) {
        v10 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 168) + 108);
        if (v10 != 0) {
            v11 = sub_140115aa0(v9, 0);
            *(uint64_u *)local_30 = 0;
            *(uint32_u *)&local_30[8] = 0;
            if ((uint32_t)sub_14014c950(v10, (uint32_t)v11, ((struct s_140040120_33 *)(local_30))) != 0) {
                a1 = NULL;
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    return 0;
}

void *sub_140adb880(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_140adb880_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140adb880_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            v3 = *(uint64_u *)v2;
            return (void *)(*(uint8_t *)v3 != 0 ? v3 : 0);
        }
    }
    return NULL;
}

float sub_140adb8b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    float v3;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v1);
    *(float_u *)a2 = f32_sqrt(as_f32((uint32_t)v1));
    local_38 = *(uint128_t *)a1;
    ((void (*)(FD_ANYARGS))sub_140adb950)(&local_38,   &v2);
    *(uint32_u *)a3 = v2;
    v3 = f32_fma(as_f32((uint32_t)v2), 0.5f, 0.5f);
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), *(float_u *)(g_147bc82b0 + ((uint64_t)*(uint8_t *)&g_147bc82bc << 2)) + -1.0f, 1.0f) * *(float_u *)a2;
}

void sub_140adb950(void *a1)
{
    uint128_t v1, v3;
    int64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_28 = v1;
    v2 = ((uint64_t)(sub_144f3ce70(&local_28)));
    if (v2 != 0) {
        v3 = *(uint128_t *)(v2 + 32);
        local_48 = *(uint128_t *)(v2 + 64);
        local_38 = v3;
        local_58 = v1;
        sub_140adb9c0(&local_38, &local_48, &local_58);
    }
    return;
}

uint128_t sub_140adb9c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)a1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
}

void sub_140adba20(struct s_140adba20_0 *a1)
{
    uint8_t v1, v2, v3, v7;
    uint128_t v4;
    float v5, v6, v9;
    struct s_142441e50_0 *v8;
    uint32_t v10;
    uint32_t local_2c;

    v1 = a1->f0x21a_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        sub_1456ece70(a1);
        v2 = a1->f0x21a_8 | 1;
        a1->f0x21a_8 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    ((void (*)(FD_ANYARGS))sub_140f2e770)(a1,   &v4);
    v5 = as_f32((uint32_t)v4) + a1->f0x1e0_f32;
    a1->f0x1e0_f32 = v5;
    v6 = a1->f0x1f4_f32;
    if (v6 != 0.0f && v5 >= v6) {
        a1->f0x1e0_f32 = v5 - v6;
        a1->f0x21a_8 = v3 | 0x10;
    }
    sub_140adbb60(a1);
    a1->f0x1dc_32 = 0;
    v7 = a1->f0x21a_8;
    a1->f0x21a_8 = v7 | 2;
    if (__builtin_expect(!!((v7 & 8) == 0), 1)) {
        return;
    }
    v8 = (struct s_142441e50_0 *)a1->f0xf0_64;
    if (v8 == NULL) {
        return;
    }
    local_2c = 0;
    sub_142441e50(v8, &local_2c);
    v9 = (float)(int32_t)local_2c;
    a1->f0x1e0_f32 = v9;
    v10 = a1->f0x1e4_32;
    if (v10 < a1->f0x30_16) {
        if (v9 >= (float)(int32_t)sub_1456ecf80(((struct s_1402249b0_0 *)((uint64_t)v10 * 224 + a1->f0x28_64)), a1->f0x1bc_32)) {
            if ((uint32_t)sub_140ad7f40(a1) != 1) {
                a1->f0x21a_8 = a1->f0x21a_8 & 0xf7;
            }
        }
    }
    return;
}

void sub_140adbb60(struct s_140adbb60_0 *a1)
{
    uint32_t v1, v4, v5, v9;
    float v2, v10;
    uint16_t v3;
    struct s_1408b19b0_0 *v6;
    uint64_t v7, v8, v11;

    if (a1->f0x19c_32 != 7) {
        return;
    }
    if (a1->f0xf0_64 != 0) {
        return;
    }
    v1 = a1->f0x1e4_32;
    if (__builtin_expect(!!(((v1 != -1) & a1->f0x219_8) != 1), 1)) {
        v3 = a1->f0x30_16;
        v2 = a1->f0x1f4_f32;
        v4 = v1 + 1;
        if (v2 != 0.0f) {
            v5 = (int32_t)v4 % v3;
            if (v5 >= v3) {
                return;
            }
            v6 = (struct s_1408b19b0_0 *)((uint64_t)v5 * 224 + a1->f0x28_64);
        } else {
            if (__builtin_expect(!!(v4 >= v3), 1)) {
                return;
            }
            v7 = v4;
            v6 = (struct s_1408b19b0_0 *)(v7 * 224 + a1->f0x28_64);
        }
    } else {
        if (v1 >= a1->f0x30_16) {
            return;
        }
        v8 = v1;
        v6 = (struct s_1408b19b0_0 *)(v8 * 224 + a1->f0x28_64);
    }
    if (v6 == NULL) {
        return;
    }
    v9 = a1->f0x1bc_32;
    if (__builtin_expect(!!((uint32_t)sub_1416cf780(v6, v9) == 0), 0)) {
        if ((uint32_t)sub_140add8c0(v6, v9) == 0) {
            return;
        }
    }
    if ((uint32_t)sub_140ad8000(v6, v9) == 1) {
        v10 = (float)(int32_t)sub_1456ecf80(v6, v9);
        v11 = sub_1456ecf50(v6, v9);
        a1->f0x1e0_f32 = f32_min_x86(a1->f0x1e0_f32, (float)(int64_t)(uint64_t)(uint32_t)v11 + v10);
    }
    return;
}

int32_t sub_140adbc90(struct s_140adbc90_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v5;
    uint8_t v2, v3, v7, v12;
    uint64_t v4, v8, v9;
    void *v6;
    float v10;
    bool v11;

    if (__builtin_expect(!!((uint8_t)sub_140adbeb0(a1) == 0), 0)) {
        v1 = a1->f0x1e4_32;
        v2 = a1->f0x218_8;
        v3 = ((int32_t)v1 > -1) & a1->f0x219_8;
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | v3;
        if (__builtin_expect(!!(v3 == 1), 0)) {
            if (v2 > 63) {
                v5 = 0;
            } else {
                v6 = (void *)a1->f0x28_64;
                v7 = v1 >= a1->f0x30_16;
                if (((v6 == NULL) | v7) != 0) {
                    v4 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
                    v5 = 0;
                } else if ((uint32_t)sub_140ad8000(((struct s_1402249b0_0 *)(((char *)(v6)) + (uint64_t)v1 * 224)), a1->f0x1c0_32) != 1) {
                    v4 = __clobbered_rdx;
                    v5 = 0;
                } else {
                    sub_1456ecdd0(a1);
                    v4 = __clobbered_rdx;
                    v5 = (rbp & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            a1->f0x218_8 = v2 | 0x80;
            v5 = 0;
        }
    } else {
        v4 = __clobbered_rdx;
        v5 = (rbp & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x30_16 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            sub_140adbe10(((struct s_1402249b0_0 *)(a1->f0x28_64 + v8)), (v4 & 0xffffffffffffff00) | ((a1->f0x21a_8 & 4) >> 2));
            v10 = a1->f0x204_f32;
            v11 = f32_unordered(v10, 0.0f);
            if ((f32_lessgreater(v10, 0.0f) || v11) && (a1->f0x21b_8 & 8) != 0) {
                sub_142aa3ff0(((struct s_1400f9670_36 *)(a1->f0x28_64 + v8)));
            }
            v9 = v9 + 1;
            v4 = __clobbered_rdx;
            v8 = v8 + 224;
        } while (v9 < a1->f0x30_16);
    }
    sub_140adbf10(a1, a3, a2);
    v12 = a1->f0x219_8;
    if ((v12 & 8) == 0 && ((int32_t)a1->f0x1e4_32 > 0 || *(uint32_u *)a2 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bc8080 + ((uint64_t)*(uint8_t *)&g_147bc808c << 2))))) {
        a1->f0x219_8 = v12 | 8;
    }
    return v5;
}

void sub_140adbe10(struct s_140adbe60_0 *a1, uint8_t a2)
{
    struct s_140adbe60_0 *v1;
    uint64_t v2;

    if ((uint32_t)sub_14546af90(a1) != 0) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            sub_140adbe60(v1, a2);
            v2 = v2 + 1;
            if (v2 < (uint32_t)sub_14546af90(a1)) {
                v1 = ((struct s_1402249b0_0 *)(((char *)((void *)v1)) + 72));
            } else {
                break;
            }
        }
    }
    return;
}

void sub_140adbe60(struct s_140adbe60_0 *a1, uint8_t a2)
{
    struct s_1451dc740_0 *v1;
    uint64_t v2;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
            v2 = ((uint64_t)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64))))) + 686));
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xfe) | a2;
        }
    }
    return;
}

int32_t sub_140adbeb0(struct s_140adbeb0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1e4_32;
    if (v1 >= a1->f0x30_16) {
        return 0;
    }
    return sub_140adbee0(((struct s_1402249b0_0 *)((uint64_t)v1 * 224 + a1->f0x28_64)), a1->f0x1bc_32);
}

int32_t sub_140adbee0(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_140adbee0_32 *v1;

    v1 = (struct s_140adbee0_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ad7620(((struct s_1403222f0_0 *)(v1->f0x18_64)));
}

void sub_140adbf10(struct s_140adbf10_0 *a1, void *a2, void *a3)
{
    int32_t v1;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0x1e4_32;
    if (v1 < 0) {
        return;
    }
    sub_140adbf50(((struct s_1402249b0_0 *)((int64_t)v1 * 224 + a1->f0x28_64)), a1->f0x1bc_32, a2, a3); return;
}

int32_t sub_140adbf50(struct s_1408b19b0_0 *a1, int32_t a2, void *a3, void *a4)
{
    struct s_140adbf90_0 *v1;

    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    v1 = (struct s_140adbf90_0 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140adbf90(v1, a3, a4);
}

int32_t sub_140adbf90(struct s_140adbf90_0 *a1, void *a2, void *a3)
{
    struct s_14036a3b0_0 *v1;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_14036a3b0_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0x18_64)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_14036a3b0(v1, a2, a3);
}

struct class_14631d4e0 *class_14631d4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

int8_t sub_140adc010(struct s_140adc010_0 *a1, uint64_t a2)
{
    float v1;
    int32_t v2, v4, v6, v14, v17;
    int16_t v3;
    bool v5;
    uint64_t v7, v12, v13, v16;
    void *v8, *v9, *v10, *v11;
    uint8_t v15, v18;

    if ((a1->f0x218_8 & 0x60) != 0) {
        return 0;
    }
    v1 = a1->f0x1f4_f32;
    v3 = a1->f0x30_16;
    v2 = a1->f0x1e4_32;
    v4 = v2 + 1;
    v5 = f32_lessgreater(v1, 0.0f);
    if (v5 || f32_unordered(v1, 0.0f)) {
        v6 = (int32_t)v4 % v3;
        if (v6 >= v3) {
            return 0;
        }
        v7 = (uint64_t)v6 * 224;
        v8 = (void *)a1->f0x28_64;
        a2 = (uint32_t)a2;
    } else {
        if (v4 >= v3) {
            return 0;
        }
        v7 = (uint64_t)v4 * 224;
        v8 = (void *)a1->f0x28_64;
    }
    v9 = ((char *)(v8)) + v7;
    if (v9 == NULL) {
        return 0;
    }
    v10 = ((char *)(v8)) + (uint64_t)v2 * 224;
    v11 = v2 < v3 ? v10 : NULL;
    if (__builtin_expect(!!((v5 || f32_unordered(v1, 0.0f)) && v11 != NULL), 1)) {
        if (*(int32_u *)(((char *)(v9)) + 196) <= *(int32_u *)(((char *)(v11)) + 196) && (a1->f0x21a_8 & 0x10) == 0) {
            return 0;
        }
    }
    if (v2 < v3) {
        if ((uint8_t)sub_141fc09e0(((struct s_1402249b0_0 *)(v10)), a1->f0x1bc_32) != 0) {
            if ((int32_t)sub_141aa9b30(((struct s_14026bff0_3 *)(*(uint64_u *)(((char *)(v10)) + 160)))) > 0) goto L_b23;
        }
    }
    if (a1->f0xf0_64 == 0 || (a1->f0x21a_8 & 8) == 0) {
        v12 = sub_142aa3f50(a1, v11, ((struct s_1402249b0_0 *)(v9)), (uint8_t)a2);
    } else {
        v12 = sub_1451cca70(a1->f0xe0_16);
    }
    if ((uint8_t)v12 == 0) {
        return 0;
    }
L_b23:
    v13 = *(uint64_u *)(((char *)(v9)) + 168);
    if (__builtin_expect(!!(v13 == 0), 0)) {
        return 1;
    }
    v14 = a1->f0x1e4_32;
    v15 = 1;
    if (v14 >= a1->f0x30_16) {
        v16 = sub_140ad8000(((struct s_1402249b0_0 *)(v9)), a1->f0x1c0_32);
        return ((uint32_t)v16 == 1) & v15;
    }
    if (*(uint64_u *)(a1->f0x28_64 + (uint64_t)v14 * 224 + 168) == v13) {
        v17 = a1->f0x1c0_32;
        if ((uint32_t)sub_1416cf780(((struct s_1402249b0_0 *)(v9)), v17) != 0) {
            v18 = 1;
        } else {
            v18 = (uint32_t)sub_140add8c0(((struct s_1402249b0_0 *)(v9)), v17) != 0;
        }
        v15 = ((uint8_t)a2 ^ 1) | v18;
    }
    v16 = sub_140ad8000(((struct s_1402249b0_0 *)(v9)), a1->f0x1c0_32);
    return ((uint32_t)v16 == 1) & v15;
}

void sub_140adc1c0(void *a1, uint16_t a2, void *a3)
{
    uint128_t v1, v5, v12;
    struct s_140adc1c0_32 *v2;
    uint64_t v3, v4;
    float v6;
    uint32_t v7, v8, v9;
    void *v10, *v11;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint64_t)((uint32_t)a2 << 4) * 9;
        v4 = 0;
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = *(uint32_u *)(((char *)(a1)) + v4 + 88);
            if (v7 == 0x1ffff) goto continue_b8;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v2->f0x30_32) != 0) goto continue_b8;
            if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) goto continue_b8;
            v11 = ((char *)(v10)) + v8 * v2->f0x8_32;
            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v11)) + 156)) == 0) {
                local_98 = *(uint128_t *)(((char *)(v11)) + 112);
                sub_144dc3790(&local_98, &local_88);
                v5 = v_fadd32x4(v5, local_88);
                v6 = 1.0f + v6;
            }
        continue_b8:
            v4 = v4 + 144;
        } while (v3 != v4);
        *(uint128_t *)a3 = v5;
        if (!(v6 > 0.0f)) {
            return;
        }
        v12 = (uint128_t)as_u32(1.0f / v6);
        v1 = v_fmul32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    }
    *(uint128_t *)a3 = v1;
    return;
}

void sub_140adc2f0(struct s_140adc2f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v8, v9, v11, v15, v30, v31, v32;
    uint8_t v3;
    uint64_t v4, v18, v21, v27, v28, v35, v36, v37, v38;
    struct s_140adc2f0_38 *v5;
    struct s_140adc2f0_39 *v7;
    void *v10, *v25, *v29, *v33;
    struct s_140adc2f0_40 *v12;
    uint16_t v13, v23, v24;
    struct s_140adc2f0_33 *v14;
    float v16;
    bool v17;
    struct s_140adc2f0_32 *v19;
    struct s_140adc2f0_36 *v20;
    struct s_140adc2f0_37 *v22;
    struct s_140adc2f0_34 *v26;
    struct s_140adc2f0_35 *v34;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = a1->f0x218_8;
        a2 = (uint32_t)a2;
        a4 = (uint32_t)a4;
        v4 = sub_1450e54a0(a1->f0x19c_32, v3, 1);
        a3 = (uint32_t)a3;
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v5 = ((struct s_140adc2f0_38 *)(*(ptr_u *)(a1->f0x28_64 + 168)));
            if (v5 != NULL) {
                v6 = v5->f0x58_32;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) == 0) {
                        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                v11 = v1 + 1000;
                                v5->f0x74_32 = v11;
                                v12 = (struct s_140adc2f0_40 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156), (uint8_t)v11);
                                if (v12 != NULL) {
                                    v12->f0xe5a_8 = v12->f0xe5a_8 | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)a4 != 0) {
        v13 = a1->f0x30_16;
        if (v2 < v13) {
            v14 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(a1->f0x28_64 + (uint64_t)v2 * 224 + 168)));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                v15 = v1 + 1000;
                v14->f0x74_32 = v15;
                if (__builtin_expect(!!((((int32_t)((uint32_t)a3 - (uint32_t)a2) < 1000) & ((int32_t)((uint32_t)a3 | (uint32_t)a2) > -1)) == 1), 1)) {
                    v16 = a1->f0x1f4_f32;
                    v17 = f32_unordered(v16, 0.0f);
                    if (f32_lessgreater(v16, 0.0f) || v17) {
                        v18 = (uint16_t)(v2 + 1) % v13;
                        v19 = (struct s_140adc2f0_32 *)a1->f0x28_64;
                        if (v19 == NULL) goto L_b5;
                        v20 = ((struct s_140adc2f0_36 *)(((char *)((void *)v19)) + v18 * 224));
                    } else {
                        v21 = (uint64_t)v2 + 1;
                        if ((uint32_t)v21 >= v13) goto L_b5;
                        v20 = (struct s_140adc2f0_36 *)(v21 * 224 + a1->f0x28_64);
                    }
                    v22 = (struct s_140adc2f0_37 *)v20->f0xa8_64;
                    if (v22 != NULL) {
                        v22->f0x74_32 = v15;
                    }
                }
            }
        }
    }
L_b5:
    v23 = a1->f0x40_16;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = (void *)a1->f0x38_64;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = (uint64_t)((uint32_t)v23 << 4) * 9;
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            v30 = *(uint32_u *)(((char *)(v29)) + 88);
            if (v30 == 0x1ffff) goto continue_b14;
            v31 = v30 & 0x1ffff;
            v32 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v31 << 2));
            if ((~v32 & v26->f0x30_32) != 0) goto continue_b14;
            if ((v32 & 0x7fe0000) != (v30 & 0xfffe0000)) goto continue_b14;
            v33 = (void *)v26->f0x0_64;
            if (v33 == NULL || *(uint32_u *)(((char *)(v29)) + 116) <= v1) goto continue_b14;
            v34 = (struct s_140adc2f0_35 *)sub_144fa1860(*(uint32_u *)(((char *)(v33)) + v31 * v26->f0x8_32 + 156));
            if (v34 != NULL) {
                v34->f0xe5a_8 = v34->f0xe5a_8 | 1;
            }
        continue_b14:
            v28 = v28 + 144;
        } while (v27 != v28);
        v24 = v23;
    }
    if (a1->f0x30_16 != 0) {
        v35 = 0;
        v36 = 0;
        do {
            if ((uint8_t)sub_140ad75d0(((struct s_1402249b0_0 *)(a1->f0x28_64 + v35))) == 0 && v36 != a1->f0x1e4_32) {
                sub_140adc6c0(((struct s_140adc6c0_0 *)(a1->f0x28_64 + v35)));
            }
            v36 = v36 + 1;
            v35 = v35 + 224;
        } while (v36 < a1->f0x30_16);
        v24 = a1->f0x40_16;
    }
    if (v24 != 0) {
        v37 = 0;
        v38 = 0;
        do {
            sub_140adc5d0(((struct s_140adc5d0_0 *)(a1->f0x38_64 + v37)));
            v38 = v38 + 1;
            v37 = v37 + 144;
        } while (v38 < a1->f0x40_16);
    }
    return;
}

void sub_140adc5d0(struct s_140adc5d0_0 *a1)
{
    struct s_140adc5d0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_140adc650_0 *v4;
    uint64_t v5;

    if (sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1) == 0) {
        return;
    }
    v1 = (struct s_140adc5d0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x19c_32;
    v3 = v1->f0x218_8;
    v4 = (struct s_140adc650_0 *)sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1);
    v5 = a1->f0x40_64;
    if (__builtin_expect(!!(v2 != 7 || (v3 & 0x10) == 0), 1)) {
        sub_140adc650(v4, v5); return;
    }
    sub_141927470(v4, v5); return;
}

void sub_140adc650(struct s_140adc650_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0x2a_16) {
        v4 = v1;
    } else {
        v5 = (uint64_t)v1 + 16;
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 32)), v5, v1);
        v4 = a1->f0x28_16;
    }
    v6 = (void *)a1->f0x20_64;
    a1->f0x28_16 = v4 + 1;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    return;
}

void sub_140adc6c0(struct s_140adc6c0_0 *a1)
{
    struct s_140adc6c0_32 *v1;
    uint32_t v2, v4, v5, v6, v14, v16, v18, v19, v27, v30, v31, v32, v35, v36, v37, v40, v41;
    struct s_140adc6c0_38 *v3;
    void *v7, *v13, *v23, *v26;
    uint64_t v8, v24, v25, v33, v38;
    struct s_140add900_0 *v9;
    struct s_140adc6c0_33 *v10;
    struct s_140adc6c0_34 *v11;
    struct s_140adc6c0_35 *v12;
    struct s_140adc6c0_36 *v15;
    struct s_140adc6c0_37 *v17;
    struct s_140add9b0_0 *v20;
    struct s_140adc6c0_39 *v21;
    uint16_t v22;
    struct s_140adc6c0_41 *v28;
    struct s_140adc6c0_40 *v29;
    struct s_140adc6c0_42 *v34;
    struct s_140adc6c0_43 *v39;
    struct s_140add9b0_0 *v42;

    if (__builtin_expect(!!((a1->f0xd8_8 & 0x40) == 0), 1)) {
        a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
        return;
    }
    v1 = (struct s_140adc6c0_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = v1->f0x58_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                v6 = v2 & 0xfffe0000;
                if ((v5 & 0x7fe0000) == v6) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (uint64_t)v7 + v4 * v3->f0x8_32 + 156;
                        sub_140add5e0(*(uint32_u *)v8, v6);
                        v9 = (struct s_140add900_0 *)sub_144dd30d0(*(uint32_u *)v8);
                        if (v9 == NULL) {
                            a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
                            return;
                        }
                        sub_140add900(v9, 0);
                        sub_140add9b0(v9);
                        a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
                        return;
                    }
                }
            }
        }
    }
    v10 = (struct s_140adc6c0_33 *)a1->f0xa8_64;
    if (v10 == NULL) {
        a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
        return;
    }
    v11 = (struct s_140adc6c0_34 *)sub_141bdf260(v10->f0x58_32, v10->f0x88_32);
    if (v11 == NULL) {
        a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
        return;
    }
    v12 = (struct s_140adc6c0_35 *)sub_144eb3780(v11->f0x9c_32);
    if (v12 != NULL) {
        v13 = ((char *)((void *)v12)) + 64;
        v14 = 0;
        for (;;) {
            if (v14 >= (uint32_t)sub_144db6280(v12->f0x8_64)) break;
            v15 = (struct s_140adc6c0_36 *)sub_144db6390(v13, v14);
            if (v15 == NULL) goto continue_b15;
            v16 = *(uint32_u *)(a1->f0xa8_64 + 88);
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        if ((uint64_t)v15 == v18 * v17->f0x8_32 + v17->f0x0_64) goto continue_b15;
                    }
                }
            }
            v20 = (struct s_140add9b0_0 *)sub_144dd30d0(v15->f0x9c_32);
            if (v20 != NULL) {
                sub_140add9b0(v20);
            }
        continue_b15:
            v14 = v14 + 1;
        }
    }
    v21 = (struct s_140adc6c0_39 *)a1->f0x98_64;
    v22 = v21->f0x40_16;
    if (v22 == 0) {
        a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
        return;
    }
    v23 = (void *)v21->f0x38_64;
    v24 = (uint64_t)((uint32_t)v22 << 4) * 9;
    v25 = 0;
    do {
        v26 = ((char *)(v23)) + v25;
        v27 = *(uint32_u *)(((char *)(v26)) + 88);
        if (v27 == 0x1ffff) {
            v28 = NULL;
        } else {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = v27 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v29->f0x30_32) != 0) {
                v28 = NULL;
            } else if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                v28 = NULL;
            } else {
                v28 = (struct s_140adc6c0_41 *)(v30 * v29->f0x8_32 + v29->f0x0_64);
            }
        }
        v32 = *(uint32_u *)(((char *)(v26)) + 136);
        if (v32 == 0x1ffff) {
            v33 = 0;
        } else {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v35 = v32 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) != 0) {
                v33 = 0;
            } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                v33 = 0;
            } else {
                v33 = v35 * v34->f0x8_32 + v34->f0x0_64;
            }
        }
        if (v28 == NULL || v33 != (uint64_t)v11) goto continue_b44;
        v37 = *(uint32_u *)(a1->f0xa8_64 + 88);
        if (v37 == 0x1ffff) {
            v38 = 0;
        } else {
            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v40 = v37 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) {
                v38 = 0;
            } else if ((v41 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                v38 = 0;
            } else {
                v38 = v40 * v39->f0x8_32 + v39->f0x0_64;
            }
        }
        if ((uint64_t)v28 == v38) goto continue_b44;
        v42 = (struct s_140add9b0_0 *)sub_144dd30d0(v28->f0x9c_32);
        if (v42 != NULL) {
            sub_140add9b0(v42);
        }
    continue_b44:
        v25 = v25 + 144;
    } while (v24 != v25);
    a1->f0xd8_8 = a1->f0xd8_8 & 0xbf;
    return;
}

struct class_14631d450 *class_14631d450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

struct s_140adca10_0 *sub_140adc9f0(struct s_140adca10_0 *a1)
{
    sub_140adcb90(a1);
    sub_140adca10(a1);
    return a1;
}

void sub_140adca10(struct s_140adca10_0 *a1)
{
    a1->f0x0_32 = 18;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

void *sub_140adca20(struct s_140adca20_0 *a1, uint32_t a2)
{
    struct s_140adca20_32 *v1;

    v1 = (struct s_140adca20_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x300_32 == a2), 1)) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0xe8_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0xf8_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x108_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x118_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x128_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x138_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x148_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x158_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x168_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x178_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x188_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x198_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x1a8_64;
    if (v1 != NULL && v1->f0x300_32 == a2) {
        return (void *)v1;
    }
    v1 = (struct s_140adca20_32 *)a1->f0x1b8_64;
    if (v1 == NULL || v1->f0x300_32 != a2) {
        v1 = (struct s_140adca20_32 *)a1->f0x1c8_64;
        if (v1 == NULL || v1->f0x300_32 != a2) {
            v1 = NULL;
        }
    }
    return (void *)v1;
}

struct s_140adcb90_0 *sub_140adcb90(struct s_140adcb90_0 *a1)
{
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x9_32 = 0x10100;
    a1->f0xd_8 = 0;
    a1->f0x8_8 = 0;
    a1->f0x4_32 = 0;
    return a1;
}

void class_14631d4e0::vf1()
{
    int32_t v1, v6, v7;
    uint32_t v2, v10, v12;
    void *v3, *v8, *v13;
    uint64_t v4, v11, v14;
    struct s_140adcbf0_32 *v5;
    int64_t v9;
    struct s_140adcbf0_33 *v15, *v16;

    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 280)));
    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 328)));
    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 376)));
    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 424)));
    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 472)));
    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 520)));
    sub_140add1c0(((struct s_140951940_0 *)(((char *)((void *)this)) + 568)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 616)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 656)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 696)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 736)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 776)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 816)));
    sub_140add220(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 856)));
    v1 = this->f0x388_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x380_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140adcbf0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b12;
            }
        }
        do {
            sub_141391620(((char *)((void *)v5)) + 8);
            v6 = this->f0x388_32;
            v5 = (struct s_140adcbf0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= v6) continue;
            v8 = (void *)this->f0x380_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_140adcbf0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < v6) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
        v2 = v6;
    }
L_b12:
    v10 = this->f0x390_32;
    if (((v10 != 0) & (v2 != 0)) != 1) {
        this->f0x390_32 = 0;
        ((struct class_14631d450 *)((struct class_14631d450 *)this))->vf1(); return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)this->f0x380_64;
        v14 = v11 << 3;
        v15 = ((struct s_140adcbf0_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v15 == NULL) goto continue_b17;
        do {
            v16 = (struct s_140adcbf0_33 *)v15->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            v12 = v12 - 1;
            v15 = v16;
        } while (v15 != NULL);
        v13 = (void *)this->f0x380_64;
    continue_b17:
        *(uint64_u *)(((char *)(v13)) + v14) = 0;
        v11 = v11 + 1;
    } while (v11 < v2 && v12 != 0);
    this->f0x390_32 = 0;
    ((struct class_14631d450 *)((struct class_14631d450 *)this))->vf1(); return;
}

void class_14631d450::vf1()
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    sub_14154ef30(((struct class_146627d10 *)(((char *)((void *)this)) + 16)));
    if (this->f0x80_16 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = *(ptr_u *)(this->f0x78_64 + v2);
            VCALL(v3, 14)(v3);
            v4 = *(ptr_u *)(this->f0x78_64 + v2);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v1 = v1 + 1;
        } while (v1 < this->f0x80_16);
    }
    v5 = this->f0x78_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0xffffffffffffffff;
    return;
}

void sub_140adce30(struct s_140adce30_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((a1->f0x19c_32 & 0xfffffff7) != 0), 0)) {
        a1->f0x19c_32 = 8;
        a1->f0x1b4_32 = a2;
        return;
    }
    return;
}

void class_14631d4e0::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v17, *v22, *v27;
    int32_t v15, v20, v21;
    int32_t v16, v24, v26;
    uint64_t v18, v25, v28, v31, v34;
    struct s_140adce50_32 *v19;
    int64_t v23;
    struct s_140adce50_33 *v29, *v30;
    struct s_140adce50_34 *v32, *v33;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 280;
    this->vt = ((struct class_14631d4e0_vtbl *)((void *)&g_14631d4e0));
    this->f0x10_64 = (uint64_t)&g_14631d500;
    sub_140add1c0(((struct s_140951940_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 328;
    sub_140add1c0(((struct s_140951940_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 376;
    sub_140add1c0(((struct s_140951940_0 *)(v3)));
    v4 = ((char *)((void *)this)) + 424;
    sub_140add1c0(((struct s_140951940_0 *)(v4)));
    v5 = ((char *)((void *)this)) + 472;
    sub_140add1c0(((struct s_140951940_0 *)(v5)));
    v6 = ((char *)((void *)this)) + 520;
    local_48 = (uint64_t)v6;
    sub_140add1c0(((struct s_140951940_0 *)(v6)));
    v7 = ((char *)((void *)this)) + 568;
    local_50 = (uint64_t)v7;
    sub_140add1c0(((struct s_140951940_0 *)(v7)));
    v8 = ((char *)((void *)this)) + 616;
    local_58 = (uint64_t)v8;
    sub_140add220(((struct s_1405ce620_0 *)(v8)));
    v9 = ((char *)((void *)this)) + 656;
    local_60 = (uint64_t)v9;
    sub_140add220(((struct s_1405ce620_0 *)(v9)));
    v10 = ((char *)((void *)this)) + 696;
    local_68 = (uint64_t)v10;
    sub_140add220(((struct s_1405ce620_0 *)(v10)));
    v11 = ((char *)((void *)this)) + 736;
    local_70 = (uint64_t)v11;
    sub_140add220(((struct s_1405ce620_0 *)(v11)));
    v12 = ((char *)((void *)this)) + 776;
    local_78 = (uint64_t)v12;
    sub_140add220(((struct s_1405ce620_0 *)(v12)));
    v13 = ((char *)((void *)this)) + 816;
    local_80 = (uint64_t)v13;
    sub_140add220(((struct s_1405ce620_0 *)(v13)));
    v14 = ((char *)((void *)this)) + 856;
    local_88 = (uint64_t)v14;
    sub_140add220(((struct s_1405ce620_0 *)(v14)));
    v15 = this->f0x388_32;
    if (__builtin_expect(!!(v15 < 1), 1)) {
        v16 = v15;
    } else {
        v17 = (void *)this->f0x380_64;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_140adce50_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (v19 == NULL) goto continue_140adcf7e;
            for (;;) {
                sub_141391620(((char *)((void *)v19)) + 8);
                v20 = this->f0x388_32;
                v19 = (struct s_140adce50_32 *)v19->f0x10_64;
                if (v19 == NULL) {
                    v21 = v18 + 1;
                    if (__builtin_expect(!!(v21 < v20), 1)) {
                        v22 = (void *)this->f0x380_64;
                        v23 = (int64_t)v21 + 1;
                        for (;;) {
                            v19 = ((struct s_140adce50_32 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3) - 8)));
                            if (v19 != NULL) break;
                            if (v23 < v20) {
                                v23 = v23 + 1;
                            } else {
                                break;
                            }
                        }
                        v18 = v23 - 1;
                    }
                }
                if (__builtin_expect(!!(v19 == NULL), 0)) {
                    v16 = v20;
                    goto break_b4;
                }
            }
        continue_140adcf7e:
            v18 = v18 + 1;
            if ((uint64_t)v15 == v18) {
                v16 = v15;
                break;
            }
        }
    }
break_b4:
    v24 = this->f0x390_32;
    if (((v24 != 0) & (v16 != 0)) == 1) {
        local_98 = (uint64_t)v5;
        local_90 = (uint64_t)v4;
        v25 = 0;
        v26 = v24;
        do {
            v27 = (void *)this->f0x380_64;
            v28 = v25 << 3;
            v29 = ((struct s_140adce50_33 *)(*(ptr_u *)(((char *)(v27)) + v28)));
            if (v29 == NULL) goto continue_b9;
            do {
                v30 = (struct s_140adce50_33 *)v29->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 24);
                v26 = v26 - 1;
                v29 = v30;
            } while (v29 != NULL);
            v27 = (void *)this->f0x380_64;
        continue_b9:
            *(uint64_u *)(((char *)(v27)) + v28) = 0;
            v25 = v25 + 1;
        } while (v25 < v16 && v26 != 0);
        v16 = this->f0x388_32;
    }
    this->f0x390_32 = 0;
    if (v16 != 0) {
        v31 = 0;
        do {
            v32 = ((struct s_140adce50_34 *)(*(ptr_u *)(this->f0x380_64 + (v31 << 3))));
            if (v32 == NULL) goto continue_b17;
            do {
                v33 = (struct s_140adce50_34 *)v32->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 24);
                v32 = v33;
            } while (v32 != NULL);
            v16 = this->f0x388_32;
        continue_b17:
            v31 = v31 + 1;
        } while (v31 < v16);
    }
    v34 = this->f0x380_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x380_64 = 0;
    this->f0x390_32 = 0;
    this->f0x388_32 = 0;
    sub_140add170(((struct s_1405ce620_0 *)(v14)));
    sub_140add170(((struct s_1405ce620_0 *)(v13)));
    sub_140add170(((struct s_1405ce620_0 *)(v12)));
    sub_140add170(((struct s_1405ce620_0 *)(v11)));
    sub_140add170(((struct s_1405ce620_0 *)(v10)));
    sub_140add170(((struct s_1405ce620_0 *)(v9)));
    sub_140add170(((struct s_1405ce620_0 *)(v8)));
    sub_140add180(((struct s_140951940_0 *)(v7)));
    sub_140add180(((struct s_140951940_0 *)(v6)));
    sub_140add180(((struct s_140951940_0 *)(v5)));
    sub_140add180(((struct s_140951940_0 *)(v4)));
    sub_140add180(((struct s_140951940_0 *)(v3)));
    sub_140add180(((struct s_140951940_0 *)(v2)));
    sub_140add180(((struct s_140951940_0 *)(v1)));
    ((struct class_14631d450 *)((struct class_14631d450 *)this))->dtor(); return;
}

void sub_140add170(struct s_140add220_0 *a1)
{
    sub_140add220(a1); return;
}

void sub_140add180(struct s_140add180_0 *a1)
{
    uint64_t v1;

    sub_140add1c0(a1);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_140add1c0(struct s_140add1c0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_1409519a0_0 *v5;

    *(uint128_u *)a1 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a1->f0x20_64 + v2)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1409519a0(v5, 1, 0x7585d45d);
            v4 = a1->f0x1c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    return;
}

void sub_140add220(struct s_140add220_0 *a1)
{
    struct s_140add220_32 *v1;
    struct s_140add220_33 *v2;
    uint64_t v3;
    struct s_140add220_34 *v4;
    struct s_14083fc20_0 *v5;
    struct s_1409519a0_0 *v6;

    v1 = (struct s_140add220_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x10_64 != 0), 0)) {
        v2 = (struct s_140add220_33 *)a1->f0x0_64;
        if (v2 != NULL && v2->f0x110_64 != 0) {
            v3 = sub_144e66270(v1->f0x8_32);
            v4 = (struct s_140add220_34 *)sub_140504440(((void *)(v2->f0x380_64)), v2->f0x388_32, (uint32_t)v3);
            if (v4 != NULL) {
                if ((uint8_t)sub_145513000(((struct s_140077fc0_33 *)(v4))) == 1) {
                    v5 = (struct s_14083fc20_0 *)sub_140add2f0(v4->f0x18_32);
                    if (v5 != NULL) {
                        sub_14083fc20(v5, 0);
                    }
                }
            }
        }
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 28)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1409519a0(v6, 1, 0x7585d45d); return;
    }
    return;
}

void *sub_140add2f0(int32_t a1)
{
    uint16_t v1;
    struct s_140add2f0_32 *v2;

    v1 = *(uint16_u *)(g_14aa34696 + ((int64_t)a1 << 1));
    if (v1 >= 0) {
        v2 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
        if (v2->f0x14_32 > (uint32_t)v1) {
            return (void *)((uint64_t)(uint32_t)v1 * 2080 + v2->f0x18_64);
        }
    }
    return NULL;
}

void class_14631d450::dtor()
{
    struct class_14631d450 *self = this;
    uint64_t v1, v2, v5;
    void *v3, *v4;

    self->vt = ((struct class_14631d450_vtbl *)((void *)&g_14631d450));
    self->f0x10_64 = (uint64_t)&g_14631d470;
    if (__builtin_expect(!!(self->f0x80_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = v1 << 3;
            v3 = *(ptr_u *)(self->f0x78_64 + v2);
            VCALL(v3, 14)(v3);
            v4 = *(ptr_u *)(self->f0x78_64 + v2);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v1 = v1 + 1;
            if (v1 >= self->f0x80_16) break;
        }
    }
    if (__builtin_expect(!!(self->f0x82_16 != 0), 0)) {
        v5 = self->f0x78_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_146307460 *)((struct class_146307460 *)&self->f0x10_64))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)self))->dtor(); return;
}

int32_t sub_140add3d0(struct s_140add3d0_0 *a1, struct s_140add3d0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v7, v10, v14;
    uint32_t v2, v11;
    void *v3, *v9, *v15;
    uint16_t v4, v5, v13;
    struct s_14045f0d0_0 *v6;
    struct s_140add3d0_32 *v8;
    struct s_140add3d0_34 *v12;

    if ((uint8_t)sub_140add510(((struct s_140add510_0 *)(a1)), a2->f0xc_8) != 0) {
        v1 = sub_142a99790(((struct s_142a99790_0 *)(a1)), a2->f0x0_32);
        v2 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            return v2;
        }
        v3 = ((char *)((void *)a1)) + 88;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v4 = a1->f0x80_16;
        if (a2->f0xd_8 != 1) {
            v5 = v4;
        } else {
            if (v4 == 0) {
                v6 = ((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 120));
                goto L_b14;
            }
            v7 = 0;
            v5 = v4;
            do {
                v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)(a1->f0x78_64 + (v7 << 3))));
                if (v8->f0x10_32 == a2->f0x0_32) {
                    VCALL(v8, 1)(v8, a2);
                    v5 = a1->f0x80_16;
                }
                v7 = v7 + 1;
            } while (v7 < v5);
        }
        if (v5 == 0) {
            v6 = ((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 120));
        } else {
            v9 = (void *)a1->f0x78_64;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v9)) + (v10 << 3)) + 16);
                if (((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + (v11 >> 3) + 4) >> (v11 & 7)) & 1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                    return v2;
                }
                v10 = v10 + 1;
            } while (v5 != v10);
            v6 = ((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 120));
        }
    L_b14:
        v12 = (struct s_140add3d0_34 *)sub_142a999d0(a2->f0x0_32);
        if ((uint8_t)sub_142a99f70(v12, a1) == 0) {
            VCALL(v12, 0)(v12, 1);
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return v2;
        }
        v13 = a1->f0x80_16;
        if (v13 != a1->f0x82_16) {
            v14 = v13;
        } else {
            sub_14045f0d0(v6, (uint64_t)v13 + 16, v13);
            v14 = a1->f0x80_16;
        }
        v15 = (void *)a1->f0x78_64;
        a1->f0x80_16 = v14 + 1;
        *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v12;
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140add510(struct s_140add510_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_140add510_32 *v2;
    uint8_t v3, v4, v5;

    v1 = a1->f0x19c_32;
    if (v1 >= 2 || (a1->f0x218_8 & 2) != 0) {
        if ((a1->f0x219_8 & 0x10) != 0) {
            v2 = (struct s_140add510_32 *)a1->f0x100_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v3 = a1->f0xf0_64 == 0;
            } else {
                v3 = (a1->f0xf0_64 == 0) & v2->f0x44_8;
            }
            v4 = ((uint8_t)a2 ^ 1) | v3;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                a2 = (a2 & 0xffffffffffffff00) | v4;
                goto L_b9;
            }
            return v3;
        }
    }
    if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
        return 0;
    }
L_b9:
    v5 = 1;
    if (v1 != 2 && (v1 > 1 || (a1->f0x218_8 & 2) == 0)) {
        v5 = v1 > 2;
    }
    if (v5 == 0 || a1->f0xf0_64 != 0 || a1->f0xf8_64 != 0) {
        return 0;
    }
    return (int8_t)a1->f0x219_8 > -1;
}

void sub_140add5b0(struct s_140add5b0_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x120_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        a1->f0x120_64 = 0;
    }
    return;
}

void sub_140add5e0(uint32_t a1, uint64_t a2)
{
    struct s_140add620_0 *v1;
    struct s_1413f8610_0 *v2;

    v1 = (struct s_140add620_0 *)sub_144dd30d0(a1);
    if (v1 != NULL) {
        sub_140add620(v1); return;
    }
    v2 = (struct s_1413f8610_0 *)sub_144f664d0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1413f8610(v2, (a2 & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void sub_140add620(struct s_140add620_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v7;
    struct s_140add620_32 *v4;
    struct s_1413f8610_0 *v8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x40_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    v7 = atomic_add32((uint64_t)&a1->f0x44_32, 0xffffffff);
                }
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        a1->f0x3c_64 = 0x1ffff00000000;
        sub_140add900(a1, 0);
        a1->f0x58_64 = 0;
        v8 = (struct s_1413f8610_0 *)sub_144f664d0(*(uint32_u *)(v1 + 156));
        if (v8 != NULL) {
            sub_1413f8610(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_140add6e0(struct s_140add6e0_0 *a1)
{
    void *v1, *v4, *v6, *v12, *v14;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19;
    uint64_t v20;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((char *)((void *)a1)) + 8;
    sub_144f16940(v1, &local_24);
    if ((~local_24 & 0xfffffff) == 0) {
        v2 = a1->f0x0_32;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
        if (v3 == -1) {
            return;
        }
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v3;
        for (;;) {
            v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v2) break;
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v7 == -1) {
                return;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v8 != -1) {
            v9 = v8 & 0x3fffff;
            if (v9 != 0x3fffff) {
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_20, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v9);
                sub_144fefc40(v1, local_20, (__clobbered_r8 & 0xffffffffffff0000) | 46);
                a1->f0x4_32 = 1;
            }
        }
    } else {
        if ((uint8_t)sub_144e7ac10(v1) == 0) {
            return;
        }
        sub_144f16940(v1, &local_24);
        if ((~local_24 & 0xfffffff) == 0) {
            return;
        }
        v10 = a1->f0x0_32;
        v11 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v10 % *(uint32_u *)&g_14abcc550) << 2));
        if (v11 == -1) {
            return;
        }
        v12 = *(ptr_u *)&g_14abcc538;
        v13 = v11;
        for (;;) {
            v14 = ((char *)(v12)) + (uint64_t)v13 * 12;
            if (*(uint32_u *)v14 == v10) break;
            v15 = *(uint32_u *)(((char *)(v14)) + 8);
            if (v15 == -1) {
                return;
            }
            v13 = v15;
        }
        v16 = *(uint32_u *)(((char *)(v14)) + 4);
        if (v16 == -1) {
            return;
        }
        v17 = v16 & 0x3fffff;
        if (v17 != 0x3fffff) {
            v18 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v17;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, v18);
            v19 = local_1c & 0xfffffff;
            sub_144da2320(((uint64_t)(v19 != 0xfffffff ? v19 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_24);
            if ((uint8_t)sub_144da2360(&local_24) != 0) {
                v20 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v18);
                if (v20 != 0) {
                    a1->f0x10_64 = v20;
                    a1->f0x4_32 = 2;
                    *(uint32_u *)&g_14ab73a1c = *(uint32_u *)&g_14ab73a1c - 1;
                }
            }
        }
    }
    return;
}

int32_t sub_140add8c0(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_140add8c0_32 *v1;

    v1 = (struct s_140add8c0_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140add8f0(((struct s_140003730_35 *)(v1->f0x30_64)));
}

int32_t sub_140add8f0(struct s_140add8f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x18_32;
}

void sub_140add900(struct s_140add900_0 *a1, struct s_140add900_1 *a2)
{
    struct s_140add900_1 *v1;
    void *v2;
    struct s_140add900_32 *v3;
    struct s_1413f8720_0 *v4;
    struct s_140add900_33 *v5;
    struct s_142967ff0_0 *v6;

    v1 = (struct s_140add900_1 *)a1->f0x50_64;
    if (v1 == a2) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v3 = (struct s_140add900_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(v1->f0x40_64)));
        if (v3 != NULL) {
            v4 = (struct s_1413f8720_0 *)sub_144f664d0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1413f8720(v4, v2, 0xccaba3d1, 1);
            }
        }
    }
    a1->f0x50_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v5 = (struct s_140add900_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(a2->f0x40_64)));
        if (v5 != NULL) {
            v6 = (struct s_142967ff0_0 *)sub_144f664d0(v5->f0x9c_32);
            if (v6 != NULL) {
                sub_142967ff0(v6, ((struct s_140051d40_34 *)(v2)), 0xccaba3d1);
            }
        }
    }
    sub_142068d00(a1); return;
}

void sub_140add9b0(struct s_140add9b0_0 *a1)
{
    uint32_t v1, v4, v5, v9, v11;
    uint64_t v2, v8;
    struct s_140add9b0_32 *v3;
    void *v6, *v7;
    struct s_1413f8720_0 *v10;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    v8 = a1->f0x8_64;
    v9 = atomic_add32((uint64_t)&a1->f0x4c_32, 0xffffffff);
    if (a1->f0x4c_32 == 0) {
        v10 = (struct s_1413f8720_0 *)sub_144f664d0(*(uint32_u *)(((char *)(v7)) + 156));
        if (v10 != NULL) {
            v11 = a1->f0x3c_32;
            sub_1413f8720(v10, ((void *)(v8 & 0xfffffffffffffff0)), v11 != 0 ? v11 : 0xccaba3d1, 1);
        }
        a1->f0x48_32 = 0x1ffff;
    }
    return;
}

void sub_140adda80(struct s_140adda80_0 *a1)
{
    uint64_t v1, v7, v18;
    void *v2, *v3, *v30, *v31;
    struct s_140adda80_32 *v4;
    uint32_t v5, v6, v9, v10, v14, v17, v21, v23, v24, v26, v28, v29;
    float v8;
    struct s_140adda80_33 *v11;
    struct s_140adda80_34 *v12;
    struct s_140adda80_35 *v13;
    uint8_t v15;
    struct s_140adda80_36 *v16;
    struct s_140adda80_37 *v19;
    struct s_140adda80_39 *v20;
    struct s_140adda80_38 *v22;
    struct s_140adda80_40 *v25;
    struct s_140adda80_41 *v27;
    struct s_142aa3cf0_1 *v32;

    v1 = a1->f0x1e4_32;
    v2 = (void *)a1->f0x28_64;
    v3 = ((char *)(v2)) + v1 * 224;
    v4 = ((struct s_140064f50_34 *)(*(ptr_u *)(((char *)(v3)) + 168)));
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x1c0_32;
    if ((uint32_t)sub_1416cf780(((struct s_1402249b0_0 *)(v3)), v5) == 0) {
        if ((uint32_t)sub_140add8c0(((struct s_1402249b0_0 *)(v3)), v5) == 0) goto L_b6;
    }
    v6 = a1->f0x1bc_32;
    if (v6 != v5) {
        v7 = ((uint64_t)(sub_1408b19b0(((struct s_1402249b0_0 *)(v3)), v6)));
        if (v7 != ((uint64_t)(sub_1408b19b0(((struct s_1402249b0_0 *)(v3)), v5)))) {
            v8 = (float)(int32_t)sub_1456ecf80(((struct s_1402249b0_0 *)(v3)), v5);
            a1->f0x1e0_f32 = (float)(int64_t)(uint64_t)(uint32_t)sub_1456ecf50(((struct s_1402249b0_0 *)(v3)), v5) + v8;
        }
    }
L_b6:
    a1->f0x1bc_32 = v5;
    v9 = v4->f0x6c_32;
    if (v9 == 0) {
        v10 = v5;
    } else {
        v11 = (struct s_140adda80_33 *)sub_141b118d0(((void *)(a1->f0x38_64)), a1->f0x40_16, v9);
        if (v11 == NULL || v11->f0x70_8 != 1) {
            v10 = v5;
        } else {
            v12 = (struct s_140adda80_34 *)sub_145ce04a0(((struct s_1402249b0_0 *)(v3)), v5);
            if (v12 == NULL) {
                v10 = v5;
            } else {
                v12->f0x2b0_8 = v12->f0x2b0_8 & 0xbf;
                *(uint128_t *)(((char *)((void *)v12)) + 16) = *(uint128_t *)v11;
                v13 = (struct s_140adda80_35 *)sub_145ec0e50(v11->f0x48_32);
                if (__builtin_expect(!!(v13 == NULL), 0)) {
                    v14 = 0x1ffff;
                } else {
                    v15 = v13->f0x30_8;
                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                    v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                    v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                }
                v12->f0x1a4_32 = v14;
                v1 = a1->f0x1e4_32;
                v10 = a1->f0x1bc_32;
                v2 = (void *)a1->f0x28_64;
            }
        }
    }
    sub_1458c5af0(((struct s_1402249b0_0 *)(((char *)(v2)) + (uint64_t)(uint32_t)v1 * 224)), v10);
    v18 = a1->f0x28_64 + (uint64_t)a1->f0x1e4_32 * 224;
    v19 = ((struct s_1400bf940_16 *)(*(ptr_u *)(v18 + 168)));
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v21 = v19->f0x58_32;
        if (v21 == 0x1ffff) {
            v20 = NULL;
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) != 0) {
                v20 = NULL;
            } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                v20 = NULL;
            } else {
                v20 = (struct s_140adda80_39 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
            }
        }
    }
    v25 = ((struct s_1400bf940_16 *)(*(ptr_u *)(v18 + 176)));
    if (v25 != NULL) {
        v26 = v25->f0x58_32;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) == 0) {
                if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                    v30 = (void *)v27->f0x0_64;
                    if (((v30 == NULL) | (v20 == NULL)) == 0) {
                        v31 = ((char *)(v30)) + v28 * v27->f0x8_32;
                        if ((uint8_t)sub_144e238f0(v20->f0x9c_32) != 0) {
                            sub_1414029f0(((struct s_1400016d0_33 *)(v31)), 9, v20);
                        }
                        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v31)) + 156)) != 0) {
                            sub_1414029f0(v20, 9, ((struct s_1400016d0_33 *)(v31)));
                        }
                    }
                }
            }
        }
    }
    v32 = (struct s_142aa3cf0_1 *)a1->f0x118_64;
    if (v32 != NULL) {
        sub_142aa3cf0(((struct s_142aa3cf0_0 *)(*(uint64_u *)&g_14ab739c0)), v32, *(uint32_u *)&g_14abbef40);
        a1->f0x118_64 = 0;
    }
    a1->f0x219_8 = a1->f0x219_8 | 0x80;
    return;
}

void sub_140addd60(struct s_140addd60_0 *a1)
{
    struct s_140addd60_32 *v1;
    uint16_t v2;
    uint64_t v3, v6, v7, v8;
    void *v4;
    uint32_t v5;
    uint8_t local_48[16];
    uint8_t local_30[21];

    if (__builtin_expect(!!(a1->f0x120_64 != 0), 1)) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    v1 = (struct s_140addd60_32 *)sub_145717910(((struct s_140003fc0_0 *)(local_48)), 0xa7c62f08);
    v2 = v1->f0x8_16;
    if (v2 != v1->f0xa_16) {
        v3 = v2;
    } else {
        sub_140dcd720(v1, (uint64_t)v2 + 16, v2);
        v3 = v1->f0x8_16;
    }
    v1->f0x8_16 = v3 + 1;
    v4 = (void *)(((uint32_t)(uint16_t)v3 << 6) + v1->f0x0_64);
    v5 = a1->f0x128_32;
    if (v5 != 0) {
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[8] = 0;
        *(uint32_u *)&local_30[16] = 1;
        *(uint8_t *)&local_30[20] = 255;
        sub_1457179a0(((struct s_140dcd300_0 *)(local_30)), v5);
        sub_1457178f0(((struct s_140e4a360_0 *)(v4)), ((struct s_1403c72a0_45 *)(local_30)));
        if (*(uint16_u *)&local_30[10] != 0) {
            v6 = *(uint64_u *)local_30;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
    }
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    *(uint32_u *)&local_30[16] = 1;
    *(uint8_t *)&local_30[20] = 0;
    sub_140e4a910(((struct s_140ae9720_0 *)(local_30)), 0xb060c32);
    sub_145717900(v4, ((struct s_1403c72a0_45 *)(local_30)));
    sub_1405dc890(0x5b9de6b4, ((char *)((void *)a1)) + 288, ((struct s_1400095e0_32 *)(local_48)), 1);
    if (*(uint16_u *)&local_30[10] != 0) {
        v7 = *(uint64_u *)local_30;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_48)));
    v8 = *(uint64_u *)&local_48[8];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}
