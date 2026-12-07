#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006dc10.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/network/network_140091c40.h"
#include "americas/src/sub_story/game/network/network_140091c60.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_140b171b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87490.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/task/ai_140c450a0.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_140e78a50.h"
#include "americas/src/sub_story/game/network/network_140e78b30.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/peds/peds_140f51c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918e0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_1412380c0.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/network/network_1412c55f0.h"
#include "americas/src/sub_story/game/network/network_1412c5600.h"
#include "americas/src/sub_story/game/network/network_1412c5620.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4780.h"
#include "americas/src/sub_story/game/stats/stats_1413d7320.h"
#include "americas/src/sub_story/game/physics/physics_1413d7470.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/peds/peds_141434620.h"
#include "americas/src/sub_story/game/peds/peds_141434640.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_141478bc0.h"
#include "americas/src/sub_story/game/network/network_141478c50.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9f0.h"
#include "americas/src/sub_story/game/audio/audio_14155f970.h"
#include "americas/src/sub_story/game/audio/audio_14155f980.h"
#include "americas/src/sub_story/game/audio/audio_14155f9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141615220.h"
#include "americas/src/sub_story/game/network/network_141642050.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/peds/peds_141653980.h"
#include "americas/src/sub_story/game/peds/peds_1416539ca.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141697c80.h"
#include "americas/src/sub_story/game/network/network_1416ee990.h"
#include "americas/src/sub_story/game/network/network_141791850.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d020.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6650.h"
#include "americas/src/sub_story/game/network/network_1417cb130.h"
#include "americas/src/sub_story/game/network/network_14180fe20.h"
#include "americas/src/sub_story/game/network/network_14180ffa0.h"
#include "americas/src/sub_story/game/network/network_14180ffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141828430.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c070.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c0a0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/network/network_141919b40.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/text/text_14195f870.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141a50c70.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"
#include "americas/src/sub_story/game/audio/audio_141c7b900.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/renderer/renderer_141cbbd90.h"
#include "americas/src/sub_story/game/stats/stats_141cbe2a0.h"
#include "americas/src/sub_story/game/network/network_141d4b6a0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/system/system_141d68640.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82360.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95070.h"
#include "americas/src/sub_story/game/scene/scene_141d986a0.h"
#include "americas/src/sub_story/game/audio/audio_141dd7af0.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_141dec210.h"
#include "americas/src/sub_story/game/task/ai_141e28660.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1db0.h"
#include "americas/src/sub_story/game/network/network_142097c50.h"
#include "americas/src/sub_story/game/animation/animation_1420b6db0.h"
#include "americas/src/sub_story/game/animation/animation_1420b6e10.h"
#include "americas/src/sub_story/game/animation/animation_1420b6e50.h"
#include "americas/src/sub_story/game/text/text_1420b6eb0.h"
#include "americas/src/sub_story/game/animation/animation_1420b6ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b7010.h"
#include "americas/src/sub_story/game/animation/animation_1420b70f0.h"
#include "americas/src/sub_story/game/animation/animation_1420b7110.h"
#include "americas/src/sub_story/game/animation/animation_1420b7130.h"
#include "americas/src/sub_story/game/frontend/frontend_1420b7150.h"
#include "americas/src/sub_story/game/network/network_142158de6.h"
#include "americas/src/sub_story/game/network/network_142158df3.h"
#include "americas/src/sub_story/game/physics/physics_142158e00.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e0a.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142219510.h"
#include "americas/src/sub_story/game/system/system_142219530.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7910.h"
#include "americas/src/sub_story/game/network/UdpTimeoutDur.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d3900.h"
#include "americas/src/sub_story/game/network/network_1441d39d0.h"
#include "americas/src/sub_story/game/network/network_1441d3e90.h"
#include "americas/src/sub_story/game/network/network_1441d3ec0.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_1441d5070.h"
#include "americas/src/sub_story/game/network/network_1441d5ce0.h"
#include "americas/src/sub_story/game/network/network_1441d5dc0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_1441e45a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/system/system_144ec4db0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fbe0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc70.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_14512a7f0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac70.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e0b1c.h"
#include "americas/src/sub_story/game/network/network_1455e0b8c.h"
#include "americas/src/sub_story/game/network/network_1456aba80.h"
#include "americas/src/sub_story/game/peds/peds_1456abe10.h"
#include "americas/src/sub_story/game/network/network_14571d500.h"
#include "americas/src/sub_story/game/network/network_14571d5b0.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/network/network_1457c7350.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/camera/camera_1457e6a20.h"
#include "americas/src/sub_story/game/network/network_1458173c0.h"
#include "americas/src/sub_story/game/audio/audio_1458211d0.h"
#include "americas/src/sub_story/game/audio/audio_145821200.h"
#include "americas/src/sub_story/game/network/network_145861300.h"
#include "americas/src/sub_story/game/network/network_14587c8d0.h"
#include "americas/src/sub_story/game/network/network_14587c970.h"
#include "americas/src/sub_story/game/network/network_14587c9c0.h"
#include "americas/src/sub_story/game/network/network_145884350.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458dd360.h"
#include "americas/src/sub_story/game/network/network_1458e92d0.h"
#include "americas/src/sub_story/game/network/network_1458ea0f0.h"
#include "americas/src/sub_story/game/network/network_1458ee360.h"
#include "americas/src/sub_story/game/network/network_14594a280.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_1459940a0.h"
#include "americas/src/sub_story/game/peds/peds_1459e2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e920.h"
#include "americas/src/sub_story/game/network/network_145a57b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145aebc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b180.h"
#include "americas/src/sub_story/game/network/network_145b1c2f0.h"
#include "americas/src/sub_story/game/system/system_145b32720.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/system/system_145b50db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65da0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c880.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7eea0.h"
#include "americas/src/sub_story/game/network/network_145b82d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b883b0.h"
#include "americas/src/sub_story/game/system/system_145ba7350.h"
#include "americas/src/sub_story/game/scene/scene_145bdc670.h"
#include "americas/src/sub_story/game/system/system_145c8f670.h"
#include "americas/src/sub_story/game/network/network_145df01a0.h"
#include "americas/src/sub_story/game/network/network_145df27a0.h"
#include "americas/src/sub_story/game/network/network_145df2860.h"
#include "americas/src/sub_story/game/network/network_145df2ad0.h"
#include "americas/src/sub_story/game/network/network_145df2c60.h"
#include "americas/src/sub_story/game/network/network_145df2d20.h"
#include "americas/src/sub_story/game/network/network_145df2d50.h"
#include "americas/src/sub_story/game/network/network_145df2da0.h"
#include "americas/src/sub_story/game/network/network_145df2e30.h"
#include "americas/src/sub_story/game/network/network_145df2ec0.h"
#include "americas/src/sub_story/game/network/network_145df2ff0.h"
#include "americas/src/sub_story/game/network/network_145df30c0.h"
#include "americas/src/sub_story/game/physics/physics_145ebda80.h"
#include "americas/src/sub_story/game/network/network_145efddf0.h"
#include "americas/src/sub_story/game/network/network_145f04fc0.h"
#include "americas/src/sub_story/game/network/network_145f055d0.h"
#include "americas/src/sub_story/game/network/network_145f055e0.h"
#include "americas/src/sub_story/game/network/network_145f05610.h"
#include "americas/src/sub_story/game/stats/stats_145f05620.h"
#include "americas/src/sub_story/game/stats/stats_145f05630.h"
#include "americas/src/sub_story/game/stats/stats_145f056f0.h"
#include "americas/src/sub_story/game/network/network_145f05740.h"
uint64_t sub_141919bc0(FD_ANYARGS);
uint64_t sub_1441de530(FD_ANYARGS);
uint64_t sub_145f3fe00(FD_ANYARGS);

int8_t sub_1441e5710(struct class_146187d60 *a1)
{
    bool v1;

    v1 = a1 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        if (*(uint8_t *)&g_149a3cc68 != 1) {
            sub_1441e57c0(((struct s_143d9ee00_0 *)(&g_149a3cc38)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
            *(ptr_u *)&g_149a3cc60 = a1;
            *(uint8_t *)&g_149a3cc68 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40)));
        } else {
            sub_1402675a0(((uint64_t)(&g_146dd5b58)), 4, __noarg, 197, 0x87795a13, 0);
        }
        sub_1459940a0();
    } else {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 6324, 0xc08ad85f, 0);
    }
    return v1;
}

void sub_1441e57c0(struct s_1441e57c0_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434d0)));
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        sub_1402675a0(((uint64_t)(&g_146cb4828)), 1, __noarg, 52, 0x5d1af4a4, 0);
    } else {
        sub_1441d2190(a1);
        v1 = *(uint16_u *)&g_149a43518;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_149a43510;
            v3 = 0;
            do {
                v4 = ((char *)(v2)) + (v3 << 3);
                if (*(uint64_u *)v4 == 0) {
                    a1->f0x34_32 = v3;
                    *(ptr_u *)v4 = a1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434d0))); return;
                }
                v3 = v3 + 1;
            } while (v1 != v3);
        }
        if (__builtin_expect(!!(v1 == *(uint16_u *)&g_149a4351a), 0)) {
            sub_145df2ad0((uint64_t)v1 + 16, v1);
            v5 = *(uint16_u *)&g_149a43518;
        } else {
            v5 = v1;
        }
        v6 = *(ptr_u *)&g_149a43510;
        v7 = v5 + 1;
        *(uint16_u *)&g_149a43518 = v7;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = a1;
        a1->f0x34_32 = (uint32_t)v7 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434d0))); return;
}

uint64_t sub_1441e5890(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22, v23, v24, v27;
    void *v12, *v14;
    uint128_t v25;

    v1 = *(uint32_u *)&g_149a54c50;
    v2 = (uint64_t)v1 * 80;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_149a54c50 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(g_149a54c60 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_149a54c60 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_149a4c4e0;
    }
    v11 = v2 + (uint64_t)g_149a54c60;
    v12 = (void *)g_149a54c60;
    do {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_149a54c50 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (v20 >> 7) & v17;
            v22 = v21 * 80;
            v23 = v21;
            for (;;) {
                v24 = v22 + (uint64_t)g_149a54c60;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v17;
                v22 = v23 * 80;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
            *(uint32_u *)(v24 + (v27 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 80;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_149a4c4e0;
}

void sub_1441e5a10(void)
{
    sub_1441e5a70();
    if (*(uint8_t *)&g_149a3cc68 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a3cc38)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a3cc38)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
        *(uint64_u *)&g_149a3cc60 = 0;
        *(uint8_t *)&g_149a3cc68 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40))); return;
    }
    return;
}

void sub_1441e5a70(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a624e8)));
    sub_1441e5aa0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a624e8))); return;
}

void sub_1441e5aa0(void)
{
    uint64_t v1;
    struct s_1441e5aa0_32 *v2;
    struct s_1441e5aa0_33 *v3;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a624e8)));
    v1 = *(uint64_u *)&g_149a624e0;
    if (v1 == 0) {
        sub_1441e5b70();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a624e8))); return;
    }
    do {
        v2 = ((struct s_1402671c0_32 *)(*(ptr_u *)&g_149a624d0));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b68)), 1, 2752, 0xe9ca39dc);
        } else {
            *(uint64_u *)&g_149a624d0 = v2->f0x0_64;
            v2->f0x0_64 = 0;
            v3 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149a624d0));
            *(uint64_u *)((v3 == NULL ? (uint64_t)&g_149a624d0 : (uint64_t)v3) + 8) = 0;
            *(uint64_u *)&g_149a624e0 = v1 - 1;
            v4 = (void *)v2->f0x10_64;
            sub_1417cb130(v2);
            sub_14110a540(v4, v2);
        }
        v1 = *(uint64_u *)&g_149a624e0;
    } while (v1 != 0);
    sub_1441e5b70();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a624e8))); return;
}

void sub_1441e5b70(void)
{
    int32_t v1, v7, v8;
    uint32_t v2;
    void *v3, *v9;
    uint64_t v4, v6, v11, v14;
    struct s_1441e5b70_32 *v5;
    int64_t v10;
    struct s_1441e5b70_33 *v12, *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62490)));
    v1 = *(uint32_u *)&g_149a624b8;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_149a624b0;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1441e5b70_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b13;
            }
        }
        v6 = *(uint64_u *)WinHttpCloseHandle;
        do {
            ((fn_t)v6)(v5->f0x8_64);
            v7 = *(uint32_u *)&g_149a624b8;
            v5 = (struct s_1441e5b70_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= v7) continue;
            v9 = *(ptr_u *)&g_149a624b0;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = ((struct s_1441e5b70_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v5 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
        v2 = v7;
    }
L_b13:
    if (v2 != 0) {
        v11 = 0;
        do {
            v12 = ((struct s_1441e5b70_33 *)(*(ptr_u *)(*(uint64_u *)&g_149a624b0 + (v11 << 3))));
            if (v12 == NULL) goto continue_b18;
            do {
                v13 = (struct s_1441e5b70_33 *)v12->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                v12 = v13;
            } while (v12 != NULL);
            v2 = *(uint32_u *)&g_149a624b8;
        continue_b18:
            v11 = v11 + 1;
        } while (v11 < v2);
    }
    v14 = *(uint64_u *)&g_149a624b0;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_149a624b0 = 0;
    *(uint32_u *)&g_149a624c0 = 0;
    *(uint32_u *)&g_149a624b8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62490))); return;
}

void sub_1441e5c80(struct s_1441e5c90_0 *a1)
{
    sub_1441e5c90(a1); return;
}

void sub_1441e5c90(struct s_1441e5c90_0 *a1)
{
    if (a1->f0xc_32 != 36 || a1->f0x8_32 != 0) {
        return;
    }
    sub_1441e5cb0(); return;
}

void sub_1441e5cb0(void)
{
    void *v1, *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a624e8)));
    v1 = *(ptr_u *)&g_149a624d0;
    while (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        sub_1441d5b00(v1);
        v1 = v2;
    }
    sub_1441e5b70();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a624e8))); return;
}

void sub_1441e5d00(void)
{
    uint64_t v1, v2;
    struct s_1441e5d00_32 *v3, *v4, *v5;

    v1 = *(uint64_u *)&g_149a3d110;
    v2 = 0;
    v3 = ((struct s_1441e5d00_32 *)(*(ptr_u *)&g_149a3d108));
    v4 = ((struct s_1441e5d00_32 *)(*(ptr_u *)&g_149a3d100));
    do {
        v5 = ((struct s_1441e5d00_32 *)(((char *)((void *)&g_149a3cd00)) + v2));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            *(ptr_u *)&g_149a3d108 = v5;
        } else {
            v3->f0x10_64 = (uint64_t)v5;
            *(ptr_u *)(g_149a3cd18 + v2) = v3;
            *(ptr_u *)&g_149a3d108 = v5;
            if (v4 != NULL) goto continue_b3;
        }
        *(ptr_u *)&g_149a3d100 = v5;
        v4 = v5;
    continue_b3:
        v2 = v2 + 32;
        v3 = v5;
    } while (v2 != 1024);
    *(uint64_u *)&g_149a3d110 = v1 + 32;
    return;
}

void sub_1441e5d70(struct s_1441e5d70_0 *a1)
{
    if (a1->f0xc_32 != 37 || a1->f0x8_32 != 0) {
        return;
    }
    sub_141dd9350(); return;
}

void sub_1441e5d90(uint8_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1441e5d90_32 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1441e5d90_32 *)sub_141a50e80();
    sub_14512a7a0(&g_149a3fb7c, v3->f0x0_32);
    *(uint16_u *)&g_149a3fb80 = v3->f0x4_16;
    *(uint8_t *)&g_149a3fba4 = a1;
    *(uint8_t *)&g_149a3fb8e = a2;
    *(uint32_u *)&g_149a3fb90 = a3;
    *(uint32_u *)&g_149a3fb94 = a4;
    *(uint32_u *)&g_149a3fb98 = v1;
    *(uint8_t *)&g_149a3fb9c = v2;
    *(uint32_u *)&g_149a3fba0 = 0xce9c9a1b;
    *(uint16_u *)&g_149a3fb8c = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1459e2a00)(124); return;
}

uint64_t sub_1441e5e30(void)
{
    return sub_145bdc670();
}

int32_t sub_1441e5e40(struct s_1441e5e40_0 *a1, struct s_1441e5e40_1 *a2)
{
    uint64_t v1, v7, v8, v9;
    struct s_1441e5e40_32 *v2, *v3, *v4;
    struct s_1441e5e40_33 *v5, *v10;
    uint32_t v6;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    if (a1->f0x4e8_8 != 0) {
        v1 = a1->f0x4e0_64;
        if (v1 <= 7) {
            v2 = (struct s_1441e5e40_32 *)a1->f0x4c0_64;
            if ((void *)&a1->f0x4c0_64 != v2) {
                v3 = (struct s_1441e5e40_32 *)v2->f0x0_64;
                v4 = (struct s_1441e5e40_32 *)v2->f0x8_64;
                v5 = ((struct s_1441e5e40_33 *)(((char *)((void *)v2)) + 16));
                v3->f0x8_64 = (uint64_t)v4;
                v4->f0x0_64 = (uint64_t)v3;
                v2->f0x8_64 = (uint64_t)v2;
                v2->f0x0_64 = (uint64_t)a1 + 1232;
                v2->f0x8_64 = a1->f0x4d8_64;
                a1->f0x4d8_64 = (uint64_t)v2;
                *(ptr_u *)v2->f0x8_64 = v2;
                a1->f0x4e0_64 = v1 + 1;
                *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
                *(v256_u *)v5 = v256(0, 0, 0, 0);
                v2->f0x78_8 = 1;
                goto L_b8;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 8);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 243, 0xc9d32c24);
        }
        v5 = (struct s_1441e5e40_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x20_64)), 128, 16);
        if (v5 == NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 148, 0xd8224884, 2184, &g_14678d1bb, &g_14678d1bb, &g_14678d1bb);
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
            return v6;
        }
        *(v256_u *)&v5->f0x60_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
    L_b8:
        v7 = v5->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        v8 = a2->f0x0_64;
        if (!(v8 == 0)) {
            ((fn_t)a2->f0x10_64)(((uint64_t)v5 + 15) & 0xfffffffffffffff0, v8);
            v5->f0x50_64 = a2->f0x8_64;
            v5->f0x60_64 = a2->f0x18_64;
            v5->f0x58_64 = a2->f0x10_64;
        } else {
            v9 = a2->f0x8_64;
            if (v9 == 0) {
                *(uint128_u *)&v5->f0x50_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)v5 + 15) & 0xfffffffffffffff0) = v9;
                v5->f0x50_64 = (uint64_t)sub_1406b9e30;
                v5->f0x58_64 = (uint64_t)sub_145220e00;
            }
            v5->f0x60_64 = 0;
        }
        v10 = (struct s_1441e5e40_33 *)a1->f0x30_64;
        if (v10 == NULL) {
            a1->f0x30_64 = (uint64_t)v5;
            a1->f0x28_64 = (uint64_t)v5;
        } else {
            v10->f0x70_64 = (uint64_t)v5;
            v5->f0x78_64 = a1->f0x30_64;
            a1->f0x30_64 = (uint64_t)v5;
            if (a1->f0x28_64 == 0) {
                a1->f0x28_64 = (uint64_t)v5;
                a1->f0x38_64 = a1->f0x38_64 + 1;
                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
                return v6;
            }
        }
        a1->f0x38_64 = a1->f0x38_64 + 1;
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
        return v6;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 144, 0xfc3b7b6a);
    v6 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return v6;
}

int32_t sub_1441e60a0(struct s_1441e60a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1441e60d0(((struct s_1441e60d0_0 *)(a1)), 1, 1);
    if ((uint8_t)v1 != 0) {
        a1->f0x174_8 = 1;
    }
    return v1;
}

int32_t sub_1441e60d0(struct s_1441e60d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6;
    uint16_t local_1c;
    uint16_t local_1a;

    sub_1414716f0(((struct s_1414716f0_0 *)(a1)));
    a1->f0x16c_32 = 3;
    if (a3 < a2) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 401;
        v4 = 0x8f9ff16e;
    } else {
        a1->f0x168_32 = a3;
        a1->f0x164_32 = a2;
        if ((uint8_t)sub_1441e62a0(a1) == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
            v2 = 5;
            v3 = 405;
            v4 = 0x9beca2df;
        } else if ((uint8_t)sub_1441e1e00() == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 407, 0x5d9c0d26, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
            v2 = 1;
            v3 = 407;
            v4 = 0x530fa489;
        } else if ((uint8_t)sub_1441e1e10() == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 408, 0xf9a4cda3, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
            v2 = 1;
            v3 = 408;
            v4 = 0x3b12df64;
        } else {
            a1->f0x98_64 = (uint64_t)a1;
            local_1c = 0;
            local_1a = 0;
            sub_1441e64d0(&local_1a, &local_1c);
            v5 = sub_14180ffd0(((struct s_14075c920_0 *)(&g_149a42130)), local_1a, local_1c);
            v6 = ((uint64_t)&local_1a & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1441e64e0(((struct s_1414716f0_0 *)(a1->f0x98_64)), (uint16_t)v5, 1, 0, 0) != 0) {
                a1->f0x175_8 = 1;
                return v6;
            }
            sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 425, 0x3c8e1e71, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
            v2 = 1;
            v3 = 425;
            v4 = 0xc3500094;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int32_t sub_1441e62a0(struct s_1441e62a0_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v9, v12, v13, v17, v19, v20, v25, v26, v28;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v16, v18, v24;
    void *v8, *v21, *v27;
    uint16_t v22;
    struct s_1441e62a0_32 *v23;
    uint32_t local_50;
    uint8_t local_4c[12];

    if ((uint8_t)sub_1457e6a20(((struct s_141973e20_0 *)(&g_149a3fbf8))) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 447, 0x4fbb92a7, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 447;
        v4 = 0x682911ea;
    } else {
        v5 = *(uint32_u *)&g_149a3fc08;
        if (__builtin_expect(!!(v5 >= a1->f0x164_32), 1)) {
            v6 = a1->f0x168_32;
            v7 = v5 < v6 ? v5 : v6;
            a1->f0x160_32 = v7;
            if (v7 == 0) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            v8 = ((char *)((void *)a1)) + 160;
            *(ptr_u *)&local_4c[4] = a1;
            v9 = 0;
            do {
                v10 = *(uint32_u *)&g_149a3fc08;
                if (v9 == 0) {
                    v11 = 1000;
                    do {
                        v12 = (uint32_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a42130))) % v10;
                        v13 = v12 << 3;
                        v14 = *(uint32_u *)(g_149a3fc0c + v13);
                        if (__builtin_expect(!!((uint8_t)sub_14553f3a0(v14, *(uint16_u *)(g_149a3fc10 + v13)) != 0), 0)) {
                            v15 = v14;
                            goto L_b12;
                        }
                        v11 = v11 - 1;
                    } while (v11 != 0);
                } else {
                    v16 = 1;
                    do {
                        v12 = (uint32_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a42130))) % v10;
                        v17 = v12 << 3;
                        v18 = *(uint32_u *)(g_149a3fc0c + v17);
                        if ((uint8_t)sub_14553f3a0(v18, *(uint16_u *)(g_149a3fc10 + v17)) == 0) goto continue_b11;
                        v19 = 0;
                        for (;;) {
                            sub_1403df490(v18, local_4c);
                            sub_1403df490(*(uint32_u *)(((char *)(v8)) + (v19 << 3)), &local_50);
                            if ((uint8_t)sub_1412c5620(*(uint32_u *)local_4c, local_50) != 0) break;
                            v19 = v19 + 1;
                            if (v9 == v19) {
                                v15 = v18;
                                goto L_b12;
                            }
                        }
                    continue_b11:
                        v16 = v16 + 1;
                    } while (v16 != 1001);
                }
                v20 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 5, 463, 0x4510cf78);
                goto continue_b13;
            L_b12:
                v21 = ((char *)(v8)) + (v9 << 3);
                sub_14512a7a0(v21, v15);
                v22 = *(uint16_u *)(g_149a3fc10 + (v12 << 3));
                *(uint16_u *)(((char *)(v21)) + 4) = v22;
                v20 = v22;
            continue_b13:
                v23 = ((struct s_14003d080_35 *)(*(ptr_u *)&local_4c[4]));
                v9 = v9 + 1;
                v24 = v23->f0x160_32;
            } while (v9 < v24);
            if (v24 == 0) {
                return (v20 & 0xffffffffffffff00) | 1;
            }
            v25 = (uint64_t)v24 - 1;
            v26 = 0;
            for (;;) {
                v27 = ((char *)((void *)v23)) + (v26 << 3);
                v28 = sub_14553f3a0(*(uint32_u *)(((char *)(v27)) + 160), *(uint16_u *)(((char *)(v27)) + 164));
                if ((uint8_t)v28 == 0) {
                    return v28;
                }
                if (v25 != v26) {
                    v26 = v26 + 1;
                } else {
                    break;
                }
            }
            return v28;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 5;
        v3 = 448;
        v4 = 0x4f1bbbdb;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_1441e64d0(void *a1, void *a2)
{
    sub_1441e70f0(a1, a2); return;
}

int32_t sub_1441e64e0(struct s_1441e64e0_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint32_t v6, v8;
    struct s_1441e64e0_32 *v7;
    uint8_t local_30[12];

    v1 = a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43998)));
    if (__builtin_expect(!!(*(uint8_t *)&g_149a43a48 == 0), 0)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4848;
        v3 = 1;
        v4 = 486;
        v5 = 0x21a81aae;
    } else {
        if (__builtin_expect(!!((a1->f0x90_8 & 8) == 0), 1)) {
            v6 = a5;
            v7 = ((struct s_1441d39d0_35 *)(*(ptr_u *)&g_149a43988));
            if (v7 == NULL) {
                *(ptr_u *)&g_149a43988 = a1;
                *(ptr_u *)&g_149a43980 = a1;
            } else {
                v7->f0x10_64 = (uint64_t)a1;
                a1->f0x18_64 = (uint64_t)v7;
                *(ptr_u *)&g_149a43988 = a1;
                if (*(uint64_u *)&g_149a43980 == 0) {
                    *(ptr_u *)&g_149a43980 = a1;
                }
            }
            *(uint64_u *)&g_149a43990 = *(uint64_u *)&g_149a43990 + 1;
            a1->f0x90_8 = a1->f0x90_8 | 8;
            sub_1441e6610(a1, a2, a3, a4, v6);
            v8 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1441e1e10() == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998)));
                return v8;
            }
            if ((uint8_t)sub_1441e6680(a1) == 0) {
                sub_1441d39d0(a1);
                v8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998)));
                return v8;
            }
            *(ptr_u *)local_30 = (void *)&g_1465b5a30;
            *(uint32_u *)&local_30[8] = a1->f0x0_32;
            sub_1441e6970(((struct s_140014c20_0 *)(local_30)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998)));
            return v8;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4848;
        v3 = 1;
        v4 = 486;
        v5 = 0x1e32e02e;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    v8 = (v1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998)));
    return v8;
}

int32_t sub_1441e6610(struct s_1441e6610_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = (uint32_t)sub_145f055e0();
    sub_1458ee360(a1);
    a1->f0x82_16 = a2;
    a1->f0x84_16 = a2;
    a1->f0x4_8 = 0;
    a1->f0x80_8 = a3;
    a1->f0x81_8 = 0;
    a1->f0x88_32 = a4;
    a1->f0x8c_32 = v1;
    a1->f0x90_8 = a1->f0x90_8 | 1;
    return 0;
}

int32_t sub_1441e6680(struct s_1441e6680_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8, v10, v11, v12, v15, v16, v18, v19, v20, v22;
    uint32_t v3, v7, v9, v17, v21;
    struct s_1457d1ec0_0 *v13;
    int64_t v14;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_2b;
    uint16_t local_2a;
    uint8_t local_28[16];

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((fn_t)*(uint64_u *)&g_146793d60)(2, 2, 17);
    a1->f0x8_64 = v2;
    if (v2 == -1) {
        v3 = a1->f0x0_32;
        local_50 = 3;
        local_58 = 0x4380799;
        v4 = (uint64_t)&g_146cb48a0;
        v5 = 4;
        v6 = 237;
        local_48 = v3;
        sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
    } else {
        local_2a = 1;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(v2, 0xffff, 0x3005, &local_2a, 2)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 256, 0x6db7b7d5, 3, a1->f0x0_32);
        }
        *(uint64_u *)&local_28[8] = 0;
        *(uint16_u *)local_28 = 2;
        *(uint32_u *)&local_28[4] = 0;
        *(uint16_u *)&local_28[2] = bswap16(a1->f0x82_16);
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cc0))(a1->f0x8_64, local_28, 16)   != 0), 1)) {
            v7 = (uint8_t)sub_1441e45a0();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 289, 0x2517e245, 563, a1->f0x0_32, a1->f0x82_16, v7);
            *(uint16_u *)&local_28[2] = 0;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cc0))(a1->f0x8_64, local_28, 16)   != 0) {
                v8 = sub_1441e45a0();
                v9 = a1->f0x0_32;
                local_50 = 35;
                local_58 = 0xc5529569;
                local_40 = (uint8_t)v8;
                local_48 = v9;
                v10 = (uint64_t)&g_146cb48a0;
                v11 = 4;
                v12 = 301;
                sub_1402675a0(v10, v11, __noarg, v12, local_58, local_50);
                goto L_b9;
            }
        }
        if ((uint8_t)sub_145b883b0(a1, ((struct s_140746d90_0 *)(((char *)((void *)a1)) + 120))) == 0) {
            v13 = (struct s_1457d1ec0_0 *)&g_146cb48a0;
            v14 = 1;
            v15 = 304;
            v16 = 0xd23c113d;
        } else {
            a1->f0x82_16 = a1->f0x7c_16;
            local_2b = 1;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(a1->f0x8_64, 0xffff, 32, &local_2b, 4)   != 0) {
                v17 = a1->f0x0_32;
                local_50 = 3;
                local_58 = 0x4032953d;
                v18 = (uint64_t)&g_146cb48a0;
                v19 = 4;
                v20 = 323;
                local_48 = v17;
                sub_1402675a0(v18, v19, __noarg, v20, local_58, local_50);
                goto L_b9;
            }
            a1->f0x90_8 = (a1->f0x90_8 & 0xfd) | ((local_2b == 1) << 1);
            sub_1441e6d00(a1, a1->f0x88_32, a1->f0x8c_32);
            if (__builtin_expect(!!((uint8_t)sub_1441e6da0(a1) != 0), 0)) {
                v21 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x8_64 != -1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v21;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 335, 0xeec9db12, 3, a1->f0x0_32);
            v13 = (struct s_1457d1ec0_0 *)&g_146cb48a0;
            v14 = 1;
            v15 = 335;
            v16 = 0xdc4f9da7;
        }
        sub_1457d1ec0(v13, v14, v15, v16);
    }
L_b9:
    v22 = a1->f0x8_64;
    if (v22 != -1) {
        ((fn_t)*(uint64_u *)&g_146793cc8)(v22);
    }
    a1->f0x8_64 = 0xffffffffffffffff;
    v21 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v21;
}

void sub_1441e6970(struct s_1441e6970_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v16, v17, v18, v21, v30;
    bool v9, v10;
    uint8_t v11, v14, v27;
    void *v12, *v25;
    struct class_1465b5a30 *v13;
    uint32_t v15, v19, v20, v22, v23, v24, v28, v29, v31, v32, v33;
    struct class_1465b5a30 *v26;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a43a00 == 2), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 5;
        v3 = 362;
        v4 = 0xc95574d4;
    } else {
        v5 = sub_14512a480(0);
        v6 = sub_14512a480(1);
        v7 = *(uint64_u *)&g_149a43a18;
        v8 = *(uint64_u *)&g_149a43a38;
        v9 = v7 == 0;
        v10 = v8 == 0;
        if (__builtin_expect(!!(((v7 != 0) & (uint8_t)v5) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a43a08)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
            v8 = *(uint64_u *)&g_149a43a38;
        }
        if (__builtin_expect(!!(((v8 != 0) & (uint8_t)v6) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a43a28)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_149a43a04 != -1), 1)) {
            v11 = (uint8_t)v6 | v10;
            if (((uint8_t)v5 | v9) == 0) {
                v12 = *(ptr_u *)&g_149a439f8;
                if (v12 != NULL) {
                    v13 = (struct class_1465b5a30 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v12, 16, 0);
                    if (v13 != NULL) {
                        v14 = 1;
                        goto L_b10;
                    }
                }
                v13 = (struct class_1465b5a30 *)sub_144f97130(16);
                if (v13 == NULL) {
                    v15 = *(uint32_u *)&g_149a4390c;
                    local_40 = 16;
                    local_50 = 83;
                    local_58 = 0xc52ca8ea;
                    v16 = (uint64_t)&g_146dd5b58;
                    v17 = 4;
                    v18 = 406;
                    goto L_b22;
                }
                v14 = 0;
            L_b10:
                v13->vt = ((struct class_1465b5a30_vtbl *)((void *)&g_1465b5a30));
                v13->f0x8_32 = a1->f0x8_32;
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v19 = *(uint32_u *)&g_149a43a04;
                v20 = *(uint32_u *)&g_149a43524;
                if (v20 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v20 > 1 ? v20 >> 1 : 1) + v20);
                }
                v21 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v21 = v13;
                *(uint32_u *)(v21 + 8) = v19;
                *(uint8_t *)(v21 + 12) = v14;
                v23 = *(uint32_u *)&g_149a43520;
                v22 = *(uint32_u *)&g_149a4352c;
                v24 = v22 + 1;
                *(uint32_u *)&g_149a4352c = v22 + (uint64_t)-(v24 >= v23 ? v23 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v24);
            }
            if (v11 != 0) {
                return;
            }
            v25 = *(ptr_u *)&g_149a439f8;
            if (v25 != NULL) {
                v26 = (struct class_1465b5a30 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v25, 16, 0);
                if (v26 != NULL) {
                    v27 = 1;
                    goto L_b18;
                }
            }
            v26 = (struct class_1465b5a30 *)sub_144f97130(16);
            if (v26 == NULL) {
                v15 = *(uint32_u *)&g_149a4390c;
                local_40 = 16;
                local_50 = 83;
                local_58 = 0xeb968b3f;
                v16 = (uint64_t)&g_146dd5b58;
                v17 = 4;
                v18 = 421;
                goto L_b22;
            }
            v27 = 0;
        L_b18:
            v26->vt = ((struct class_1465b5a30_vtbl *)((void *)&g_1465b5a30));
            v26->f0x8_32 = a1->f0x8_32;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v28 = *(uint32_u *)&g_149a43a04;
            v29 = *(uint32_u *)&g_149a4353c;
            if (v29 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v29 > 1 ? v29 >> 1 : 1) + v29);
            }
            v30 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v30 = v26;
            *(uint32_u *)(v30 + 8) = v28;
            *(uint8_t *)(v30 + 12) = v27;
            v32 = *(uint32_u *)&g_149a43538;
            v31 = *(uint32_u *)&g_149a43544;
            v33 = v31 + 1;
            *(uint32_u *)&g_149a43544 = v31 + (uint64_t)-(v33 >= v32 ? v32 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v33); return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v2 = 1;
        v3 = 400;
        v4 = 0xeb46f5a0;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
L_b22:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v16, v17, __noarg, v18, local_58, local_50, v15);
    return;
}

uint64_t sub_1441e6d00(struct s_1441e6e60_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v6, v7;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v8;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a3 | a2;
    if (v1 == 0) {
        return v1;
    }
    local_1c = 0;
    local_20 = 0;
    if ((uint8_t)sub_1441e6e60(a1, &local_1c, &local_20) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4888;
        v3 = 1;
        v4 = 1362;
        v5 = 0x94129317;
    } else {
        if (a2 != 0) {
            v6 = a2;
        } else {
            v6 = local_1c;
        }
        if (a3 != 0) {
            v7 = a3;
        } else {
            v7 = local_20;
        }
        v8 = sub_1441e6fb0(a1, v6, v7);
        if ((uint8_t)v8 != 0) {
            return v8;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4888;
        v3 = 1;
        v4 = 1378;
        v5 = 0x7bf1fd35;
    }
    v8 = sub_1457d1ec0(v2, v3, v4, v5);
    return v8;
}

int32_t sub_1441e6da0(struct s_1441e6da0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48a0)), 1, 519, 0x73cb8440);
        v2 = 0;
    } else {
        local_1c = (uint8_t)sub_145f055d0(a1->f0x80_8) ^ 1;
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d18))(v1, 0x8004667e, &local_1c);
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48a0)), 1, 524, 0x5e09813);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 528, 0xeec9db12, 3, a1->f0x0_32);
        }
    }
    return v2;
}

int32_t sub_1441e6e60(struct s_1441e6e60_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 4;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d00))(a1->f0x8_64, 0xffff, 4097, &local_24, &local_28)   != 0), 0)) {
        v1 = (uint8_t)sub_1441e45a0();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 544, 0x726e82b1, 35, a1->f0x0_32, v1);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48a0)), 1, 544, 0xd2e589c1);
        v2 = 0;
    } else {
        local_28 = 4;
        local_2c = 0;
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d00))(a1->f0x8_64, 0xffff, 4098, &local_2c, &local_28);
        v2 = ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (uint8_t)sub_1441e45a0();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 549, 0x93fe68c, 35, a1->f0x0_32, v4);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48a0)), 1, 549, 0xd2e589c1);
        } else {
            *(uint32_u *)a2 = local_24;
            *(uint32_u *)a3 = local_2c;
        }
    }
    return v2;
}

int32_t sub_1441e6fb0(struct s_1441e6fb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint32_t v6, v7, v8, v9;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x8_64;
    if (v1 == -1) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48a0;
        v3 = 1;
        v4 = 570;
        v5 = 0x73cb8440;
    } else {
        local_14 = a2;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(v1, 0xffff, 4097, &local_14, 4)   == 0), 1)) {
            local_18 = a3;
            v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(a1->f0x8_64, 0xffff, 4098, &local_18, 4);
            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
            if (v6 != 0) {
                v8 = (uint8_t)sub_1441e45a0();
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 578, 0x51f10ba, 35, a1->f0x0_32, v8);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48a0)), 1, 578, 0xd2e589c1);
            }
            return v7;
        }
        v9 = (uint8_t)sub_1441e45a0();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 574, 0x16ea05a9, 35, a1->f0x0_32, v9);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48a0;
        v3 = 1;
        v4 = 574;
        v5 = 0xd2e589c1;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

void sub_1441e70f0(void *a1, void *a2)
{
    *(uint16_u *)a1 = 0;
    *(uint16_u *)a2 = 0;
    return;
}

int32_t sub_1441e7100(void)
{
    return *(uint32_u *)&g_149a42378;
}

uint64_t sub_1441e7110(struct s_1441e7110_0 *a1, struct s_1441e7110_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1->f0x160_32 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 582, 0xb5f5a860);
        return ((uint64_t)(sub_144f1fb20(a2)));
    }
    sub_1403df4a0(a2, a1->f0xa0_32);
    v1 = a1->f0xa4_16;
    a2->f0x4_16 = v1;
    return v1;
}

void *sub_1441e7170(struct s_1441e7170_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x98_64;
    return (void *)(v1 == 0 ? (uint64_t)a1 : v1);
}

uint64_t sub_1441e7180(void)
{
    return ((uint64_t)(sub_1403df480(((void *)(*(uint64_u *)&g_149a422b0)))));
}

int32_t sub_1441e7190(struct s_1441e7190_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144ec4db0(a1->f0x8_64);
}

void sub_1441e71b0(struct s_1441e71b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v6, *v8;
    uint32_t v7, v10, v12;
    struct s_1441e71b0_32 *v9;
    bool v11;

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 3) + 256;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (*(uint32_u *)v3 != 1) {
        return;
    }
    v4 = sub_144e4ba80();
    v5 = ((char *)((void *)a1)) + (v1 << 2);
    v6 = ((char *)(v5)) + 184;
    v7 = *(uint32_u *)v6;
    if (((v7 != 0) & ((int32_t)((uint32_t)v4 - v7) < 0)) != 0) {
        return;
    }
    v8 = ((char *)(v5)) + 196;
    if (*(uint32_u *)v8 > a1->f0x16c_32) {
        v9 = ((struct s_140005030_32 *)(*(ptr_u *)v2));
        if (v9 != NULL) {
            v9->f0x4_32 = 0xffffffff;
            v10 = atomic_cas32((uint64_t)v9, 1, 2);
            v11 = v10 == 1;
            v12 = v11 ? 1 : (uint64_t)v10;
            if (v11) {
                return;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v12);
            return;
        }
    }
    sub_1441e7290(((struct s_1441e7290_0 *)(a1)), a2);
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    *(uint32_u *)v6 = ((uint32_t)v4 | 1) + 750;
    return;
}

void sub_1441e7290(struct s_1441e7290_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1441e7290_32 *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t local_429;
    uint8_t local_428[1024];

    a1->f0x170_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144ec4db0(*(uint64_u *)(a1->f0x98_64 + 8)) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 832, 0x1ac006d3); return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 160;
    sub_1441e73c0(((struct s_1441e7670_0 *)(local_428)));
    sub_1441e73e0(local_428);
    sub_14155f980(((struct s_140088f00_0 *)(local_428)));
    local_429 = 12;
    v2 = (struct s_1441e7290_32 *)a1->f0x98_64;
    v3 = sub_14155f9c0(local_428);
    if (__builtin_expect(!!((uint8_t)sub_1441e7420(v2, ((struct s_140746d90_0 *)(v1)), ((uint64_t)(local_428)), (uint32_t)v3, ((uint64_t)(&local_429))) == 0), 0)) {
        v4 = 839;
    } else {
        if (a1->f0x174_8 != 1) {
            return;
        }
        v5 = (struct s_1441e7290_32 *)a1->f0x98_64;
        v6 = sub_14155f9c0(local_428);
        if (__builtin_expect(!!((uint8_t)sub_1441e7420(v5, ((struct s_140746d90_0 *)(v1)), ((uint64_t)(local_428)), (uint32_t)v6, ((uint64_t)(&local_429))) != 0), 1)) {
            return;
        }
        v4 = 862;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, v4, 0xf005d51e);
    return;
}

struct s_1441e7670_0 *sub_1441e73c0(struct s_1441e7670_0 *a1)
{
    sub_14186c0a0();
    sub_1441e7670(a1);
    return a1;
}

void sub_1441e73e0(void *a1)
{
    sub_1420b6e10(a1, 15, 17);
    *(uint8_t *)(((char *)(a1)) + 3) = 3;
    *(uint8_t *)(((char *)(a1)) + 4) = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a48034)));
    *(uint8_t *)(((char *)(a1)) + 5) = 5;
    return;
}

int32_t sub_1441e7420(struct s_1441e7420_0 *a1, struct s_1441e7530_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v6;

    v1 = (void *)a5;
    v2 = a4;
    v3 = (uint32_t)sub_144e4ba80();
    if (a4 < 1025) {
        v4 = a1->f0x8_64;
        if (v4 == -1) {
            if (v1 == NULL) {
                v5 = 0;
            } else {
                *(uint8_t *)v1 = 8;
                v5 = 0;
            }
        } else if ((uint8_t)sub_141919b40(v4) == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4888)), 5, 278, 0x32005ead);
            v6 = atomic_add32((uint64_t)&g_149a43b38, 1);
            v5 = (v2 & 0xffffffffffffff00) | 1;
            if (v1 != NULL) {
                *(uint8_t *)v1 = 0;
            }
        } else if ((uint8_t)sub_1441e7530(a1, a2, a3, a4, ((uint64_t)(v1)))   == 0) {
            v5 = 0;
        } else {
            if (v1 != NULL) {
                *(uint8_t *)v1 = 0;
            }
            sub_1420b6db0(((struct s_1420b6db0_0 *)(a1)), a2, a3, v2);
            v5 = (v2 & 0xffffffffffffff00) | 1;
        }
    } else if (v1 == NULL) {
        v5 = 0;
    } else {
        *(uint8_t *)v1 = 3;
        v5 = 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e4ba80() - v3 > 1999), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4888)), 5, 333, 0xd0150407);
    }
    return v5;
}

int8_t sub_1441e7530(struct s_1441e7530_0 *a1, struct s_1441e7530_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint8_t v3;
    uint8_t local_d0[2];
    uint8_t local_ce[22];
    uint8_t local_b8[128];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1412c5600(a2->f0x0_32, a2->f0x4_16, a1->f0x78_32, a1->f0x7c_16) != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48a0)), 5, 406, 0xe0bc3157);
    }
    v2 = (void *)a5;
    sub_141478bc0(a2, ((struct s_1409f8970_34 *)(local_b8)), 128);
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d48))(v1, a3, a4, 0, local_b8, 128)   != -1) {
        v3 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))()   != 0x2733) {
        v4 = sub_1441e45a0();
        v5 = ((fn_t)*(uint64_u *)&g_146793ca0)();
        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_d0)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 431, 0xdadfb1e1, 0x22883, a1->f0x0_32, local_ce, &g_14678d1bb, (uint8_t)v4, (uint32_t)v5);
        v3 = v4;
    } else {
        v3 = 0;
    }
    if (v2 != NULL) {
        *(uint8_t *)v2 = v3;
    }
    return v3 == 0;
}

void sub_1441e7670(struct s_1441e7670_0 *a1)
{
    a1->f0x10_16 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x5_8 = 5;
    return;
}

void sub_1441e7690(struct s_1441e7690_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v6, *v8;
    uint32_t v7, v10, v12;
    struct s_1441e7690_32 *v9;
    bool v11;

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 3) + 328;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (*(uint32_u *)v3 != 1) {
        return;
    }
    v4 = sub_144e4ba80();
    v5 = ((char *)((void *)a1)) + (v1 << 2);
    v6 = ((char *)(v5)) + 280;
    v7 = *(uint32_u *)v6;
    if (((v7 != 0) & ((int32_t)((uint32_t)v4 - v7) < 0)) != 0) {
        return;
    }
    v8 = ((char *)(v5)) + 292;
    if (*(uint32_u *)v8 > a1->f0x16c_32) {
        v9 = ((struct s_140005030_32 *)(*(ptr_u *)v2));
        if (v9 != NULL) {
            v9->f0x4_32 = 0xffffffff;
            v10 = atomic_cas32((uint64_t)v9, 1, 2);
            v11 = v10 == 1;
            v12 = v11 ? 1 : (uint64_t)v10;
            if (v11) {
                return;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v12);
            return;
        }
    }
    sub_1441e7770(((struct s_1441e7770_0 *)(a1)), a2);
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    *(uint32_u *)v6 = ((uint32_t)v4 | 1) + 750;
    return;
}

void sub_1441e7770(struct s_1441e7770_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1441e7770_32 *v2;
    uint64_t v3;
    uint8_t local_421;
    uint8_t local_420[1024];

    if ((uint8_t)sub_144ec4db0(*(uint64_u *)(a1->f0x98_64 + 8)) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 887, 0x1ac006d3); return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 160;
    sub_14186c070(((struct s_14001b020_1 *)(local_420)));
    sub_1441e7850(local_420);
    sub_14155f980(((struct s_140088f00_0 *)(local_420)));
    local_421 = 12;
    v2 = (struct s_1441e7770_32 *)a1->f0x98_64;
    v3 = sub_14155f9c0(local_420);
    if (__builtin_expect(!!((uint8_t)sub_1441e7420(v2, ((struct s_140746d90_0 *)(v1)), ((uint64_t)(local_420)), (uint32_t)v3, ((uint64_t)(&local_421))) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 895, 0xf005d51e);
    }
    return;
}

void sub_1441e7850(void *a1)
{
    sub_1420b6e10(a1, 9, 9);
    *(uint8_t *)(((char *)(a1)) + 3) = 3;
    *(uint8_t *)(((char *)(a1)) + 4) = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a48034)));
    *(uint8_t *)(((char *)(a1)) + 5) = 0;
    return;
}

void sub_1441e7890(struct s_1441e7890_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x175_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1441e7190(((struct s_1441e7190_0 *)(a1->f0x98_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_1441e7920(a1) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 682, 0xb5c09f0b);
        sub_1414716f0(a1); return;
    }
    if (a1->f0x160_32 != 0) {
        v1 = 0;
        do {
            sub_1441e71b0(((struct s_14063a740_0 *)(a1)), v1);
            sub_1441e7690(((struct s_14063a740_0 *)(a1)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x160_32);
    }
    return;
}

int8_t sub_1441e7920(struct s_1441e7920_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v7, v8;
    bool v4, v9;
    uint32_t v5;
    uint8_t local_a78[8];
    uint32_t local_a70;
    uint32_t local_a60;
    uint8_t local_a50[8];
    uint64_t local_a48;
    uint32_t local_a40;
    uint32_t local_838;
    uint8_t local_630[16];
    uint8_t local_428[1040];

    v1 = *(uint64_u *)(a1->f0x98_64 + 8);
    v2 = sub_144ec4db0(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    local_838 = 0;
    local_a40 = 0;
    if (v1 == -1) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_630[8] = v1;
        *(uint32_u *)local_630 = 1;
        local_a48 = 0;
        v3 = sub_141919bc0(((struct s_140015390_0 *)((uint32_t)(v1 + 1))), local_630, &local_838, &local_a40, &local_a48);
        v4 = (uint32_t)v3 == 0;
        if ((int32_t)v3 < 0) {
            v3 = sub_1441e45a0();
            if (((uint8_t)v3 & 0xe) == 6) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return (v1 != -1) & (uint8_t)rbx;
            }
            local_a60 = v1;
            local_a70 = 50;
            *(uint32_u *)local_a78 = 0x37b718ef;
            v5 = (uint8_t)v3;
            v6 = (uint64_t)&g_146cb47c8;
            v7 = 4;
            v8 = 938;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if (v4) {
                return (v1 != -1) & (uint8_t)rbx;
            }
            v3 = sub_145f3fe00(v1, local_630);
            if ((uint32_t)v3 == 0) {
                return (v1 != -1) & (uint8_t)rbx;
            }
            sub_144f1fb20(((struct s_140746d90_0 *)(local_a50)));
            v3 = sub_1441e7ab0(((struct s_1441e7190_0 *)(a1->f0x98_64)), ((struct s_140746d90_0 *)(local_a50)), ((uint64_t)(local_428)), 1024);
            v9 = (uint32_t)v3 == 0;
            if ((int32_t)v3 >= 0) {
                rbx = ((uint64_t)local_a50 & 0xffffffffffffff00) | 1;
                if (v9) {
                    return (v1 != -1) & (uint8_t)rbx;
                }
                ((void (*)(FD_ANYARGS))sub_1441e7bb0)(a1, local_a50, local_428, (uint32_t)v3,   &v3);
                return (v1 != -1) & (uint8_t)rbx;
            }
            v3 = sub_1441e45a0();
            if (((uint8_t)v3 & 0xe) == 6) {
                rbx = ((uint64_t)local_a50 & 0xffffffffffffff00) | 1;
                return (v1 != -1) & (uint8_t)rbx;
            }
            local_a60 = v1;
            local_a70 = 50;
            *(uint32_u *)local_a78 = 0x37b718ef;
            v5 = (uint8_t)v3;
            v6 = (uint64_t)&g_146cb47c8;
            v7 = 4;
            v8 = 958;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v6, v7, __noarg, v8, *(uint64_u *)local_a78, local_a70, v5,   &v3);
        rbx = 0;
    }
    return (v1 != -1) & (uint8_t)rbx;
}

int32_t sub_1441e7ab0(struct s_1441e7ab0_0 *a1, struct s_1441e7ab0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    uint8_t local_41[1];
    uint8_t local_40[2];
    uint8_t local_3e[22];

    v1 = sub_144e4ba80();
    if (a1->f0x8_64 == -1) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_1441e8050(a1, a2, a3, a4, ((uint64_t)(local_41)));
        if (__builtin_expect(!!(v3 < 1), 1)) {
            v2 = v3;
        } else if ((uint8_t)sub_14553f3a0(a2->f0x0_32, a2->f0x4_16) == 0) {
            sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_40)));
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4888, 1, __noarg, 468, 0xba0f0394, 2083, a1->f0x0_32, v3, local_3e);
            sub_144f1fc30(a2);
            v2 = 0;
        } else {
            sub_1420b6e50(((struct s_1420b6e50_0 *)(a1)), a2, a3, (uint32_t)v3);
            v2 = v3;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144e4ba80() - (uint32_t)v1 > 1999), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4888)), 5, 592, 0x586cf010);
    }
    return v2;
}

void sub_1441e7bb0(struct s_1441e7bb0_0 *a1, struct s_1441e7bb0_1 *a2, struct s_1441e7bb0_2 *a3, int32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v7, v24;
    uint32_t v5, v6, v10, v18, v20, v21, v23, v25;
    void *v8, *v12;
    int16_t v9, v17;
    bool v11, v16, v19, v22, v26;
    struct s_1441e7bb0_32 *v13;
    struct s_1441e7bb0_33 *v14;
    struct s_1441e7bb0_34 *v15;
    uint16_t local_6a;
    uint8_t local_68[6];
    uint8_t local_60[32];

    if (__builtin_expect(!!((uint32_t)(a4 - 12) > 1012), 1)) {
        return;
    }
    if ((int32_t)sub_14155f9c0(a3) > a4) {
        return;
    }
    sub_14155f970(((struct s_140088f00_0 *)(a3)));
    if ((uint8_t)sub_141434640(a3) == 0) {
        return;
    }
    if ((uint32_t)sub_14083e670(a3->f0x3_8) != 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145df2c60(((struct s_14007bb30_1 *)(a3))) == 0), 0)) {
        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_60)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47c8, 4, __noarg, 1022, 0x470c60c4, 8, &local_60[2]);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 1022;
        v4 = 0x315c8504;
    } else {
        v5 = a1->f0x160_32;
        *(uint64_u *)&local_60[24] = v5;
        if (v5 != 0) {
            local_6a = a2->f0x4_16;
            v6 = a2->f0x0_32;
            v7 = 0;
            for (;;) {
                v8 = ((char *)((void *)a1)) + (v7 << 3);
                v9 = *(uint16_u *)(((char *)(v8)) + 164);
                v10 = *(uint32_u *)(((char *)(v8)) + 160);
                v11 = (uint8_t)sub_1412c5600(v10, v9, v6, local_6a) != 0;
                if (v11) break;
                sub_1403df490(v10, local_60);
                sub_1403df490(v6, local_68);
                if ((uint8_t)sub_1412c5620(*(uint32_u *)local_60, *(uint32_u *)local_68) != 0 && v9 != local_6a) break;
                v7 = v7 + 1;
                if (*(uint64_u *)&local_60[24] == v7) goto L_b34;
            }
            if (__builtin_expect(!!((int32_t)v7 >= 0), 1)) {
                v12 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v7 & 0x7fffffff) << 3);
                v13 = ((struct s_140037f30_1 *)(*(ptr_u *)(((char *)(v12)) + 232)));
                v14 = ((struct s_140746d90_0 *)(*(ptr_u *)(v11 ? (uint64_t)v12 + 208 : (uint64_t)v12 + 304)));
                v15 = ((struct s_140005030_32 *)(*(ptr_u *)(v11 ? (uint64_t)v12 + 256 : (uint64_t)v12 + 328)));
                sub_1416ee990(((struct s_14007bb30_1 *)(a3)), ((struct s_140746d90_0 *)(local_60)));
                sub_1441e7f50(a3, ((struct s_140037f30_1 *)(local_68)));
                if (v15 == NULL) {
                    return;
                }
                if (v15->f0x0_32 != 1) {
                    return;
                }
                if (__builtin_expect(!!(((uint64_t)v14 | (uint64_t)v13) != 0), 1)) {
                    v16 = v14 == NULL;
                    if (!v16) {
                        v17 = *(uint16_u *)&local_60[4];
                        v18 = *(uint32_u *)local_60;
                        if (__builtin_expect(!!((uint8_t)sub_14553f3a0(v18, v17) == 0), 0)) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 1079, 0x31428c7b);
                            sub_144f1fc30(v14);
                        } else {
                            sub_14512a7a0(v14, v18);
                            v14->f0x4_16 = v17;
                        }
                    }
                    v19 = v13 == NULL;
                    if (!v19) {
                        if (__builtin_expect(!!((uint8_t)sub_1441e7fe0(((struct s_140037f30_1 *)(local_68))) == 0), 0)) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 1091, 0xda86017b);
                            sub_144f1fc70(v13);
                        } else {
                            v13->f0x4_16 = *(uint16_u *)&local_68[4];
                            v13->f0x0_32 = *(uint32_u *)local_68;
                        }
                    }
                    if (!v16) {
                        if ((uint8_t)sub_14553f3a0(v14->f0x0_32, v14->f0x4_16) != 0) goto L_1441e7dad;
                    }
                    if (v19) goto L_b31;
                    if ((uint8_t)sub_1441e7fe0(v13) == 0) goto L_b31;
                L_1441e7dad:
                    v20 = a1->f0x170_32 + 1;
                    a1->f0x170_32 = v20;
                    if (__builtin_expect(!!(a1->f0x174_8 == 1 && v20 < 2), 1)) {
                        return;
                    }
                    v15->f0x4_32 = 0;
                    v21 = atomic_cas32((uint64_t)v15, 1, 3);
                    v22 = v21 == 1;
                    v23 = v22 ? 1 : (uint64_t)v21;
                    if (v22) {
                        return;
                    }
                    v24 = 126;
                    goto L_b33;
                }
            L_b31:
                v15->f0x4_32 = 0xffffffff;
                v25 = atomic_cas32((uint64_t)v15, 1, 2);
                v26 = v25 == 1;
                v23 = v26 ? 1 : (uint64_t)v25;
                if (v26) {
                    return;
                }
                v24 = 133;
            L_b33:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, v24, 0x2ac1ef23, 3, v23);
                return;
            }
        }
    L_b34:
        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_60)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47c8, 4, __noarg, 1045, 0x855e5323, 8, &local_60[2]);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 1045;
        v4 = 0xd7d766b3;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return;
}

void sub_1441e7f50(void *a1, struct s_1441e7f50_1 *a2)
{
    uint32_t v1;
    uint8_t local_1e[6];

    sub_140091c60(((struct s_140037f30_1 *)(local_1e)));
    if ((uint8_t)sub_1441e8010(local_1e, ((uint64_t)(((char *)(a1)) + 6))) != 0) {
        if ((uint8_t)sub_1441e7fe0(((struct s_140037f30_1 *)(local_1e))) != 0) {
            v1 = *(uint32_u *)local_1e;
            a2->f0x4_16 = *(uint16_u *)&local_1e[4];
            a2->f0x0_32 = v1;
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 243, 0x1fd891ed);
    }
    a2->f0x4_16 = *(uint16_u *)&g_149a43afc;
    v1 = *(uint32_u *)&g_149a43af8;
    a2->f0x0_32 = v1;
    return;
}

int8_t sub_1441e7fe0(struct s_1441e7ff0_0 *a1)
{
    return sub_1441e7ff0(a1);
}

int8_t sub_1441e7ff0(struct s_1441e7ff0_0 *a1)
{
    return ((a1->f0x4_16 ^ *(uint16_u *)&g_149a43afc) | (a1->f0x0_32 ^ *(uint32_u *)&g_149a43af8)) != 0;
}

int8_t sub_1441e8010(void *a1, uint64_t a2)
{
    uint8_t local_40[40];

    sub_1410918e0(((struct s_141091900_0 *)(local_40)));
    sub_1413d7320(((struct s_141091900_0 *)(local_40)), a2, 6);
    return sub_145ba7350(((struct s_141615120_0 *)(local_40)), a1);
}

int32_t sub_1441e8050(struct s_1441e8050_0 *a1, struct s_1441e8050_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v7;
    void *v2;
    int32_t v3;
    uint32_t v4, v6;
    uint8_t v5;
    uint32_t local_ac;
    uint8_t local_a8[128];

    v1 = a1->f0x8_64;
    v2 = (void *)a5;
    local_ac = 128;
    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d30))(v1, a3, a4, 0, local_a8, &local_ac);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = v3;
        v5 = 0;
    } else {
        if (v3 != -1) {
            if (v3 >= 1) {
                sub_141d986a0(a2, ((struct s_1409f8970_34 *)(local_a8)));
            }
            v5 = 0;
        } else {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))()   == 0x2733) {
                v5 = 0;
                v6 = 0;
                goto L_b11;
            }
            v7 = sub_1441e45a0();
            v5 = v7;
            if ((uint8_t)v7 != 0) {
                if ((uint8_t)v7 != 5) {
                    sub_144f1fc30(a2);
                    v6 = 0xffffffff;
                    goto L_b11;
                }
            }
        }
        v4 = (uint8_t)sub_1412c5600(a2->f0x0_32, a2->f0x4_16, a1->f0x78_32, a1->f0x7c_16) != 0 ? 0 : v3;
    }
    v6 = v4;
L_b11:
    if (v2 != NULL) {
        *(uint8_t *)v2 = v5;
    }
    return v6;
}

int8_t sub_1441e8140(struct s_1441e8140_0 *a1, uint32_t a2, struct s_144f1fc30_0 *a3, struct s_144f1fc70_0 *a4, uint64_t a5)
{
    struct s_1441e8140_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3, v9;
    uint64_t v4, v5, v10, v11;
    bool v6, v16;
    uint8_t v7;
    struct s_1457d1ec0_0 *v8;
    void *v12, *v13;
    uint32_t v14, v15, v17;

    v1 = (struct s_1441e8140_32 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_1441e7190(((struct s_1441e7190_0 *)(a1->f0x98_64))) == 0), 0)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v3 = 1;
        v4 = 706;
        v5 = 0xfe52e1e8;
    } else {
        if (__builtin_expect(!!(a1->f0x160_32 > a2), 1)) {
            v6 = a3 == NULL;
            if (v6) {
                if (a4 == NULL) {
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
                    v3 = 1;
                    v4 = 709;
                    v5 = 0x704dc6c7;
                    goto L_b22;
                }
                v7 = 1;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1416eea70() != 0), 0)) {
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
                    v3 = 5;
                    v4 = 708;
                    v5 = 0x305b1fb;
                    goto L_b22;
                }
                v7 = a4 != NULL;
            }
            if (v1 == NULL) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 710, 0x6609b863);
                return 0;
            }
            if (v1->f0x0_32 == 1) {
                v8 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
                v9 = 1;
                v10 = 711;
                v11 = 0x4dc14e5c;
            } else {
                v12 = ((char *)((void *)a1)) + ((uint64_t)a2 << 3);
                v13 = ((char *)(v12)) + 256;
                if (__builtin_expect(!!(*(uint64_u *)v13 == 0), 1)) {
                    v1->f0x4_32 = 0;
                    *(ptr_u *)v13 = v1;
                    v1->f0x0_32 = 1;
                    if (!v6) {
                        sub_144f1fc30(a3);
                    }
                    *(ptr_u *)(((char *)(v12)) + 208) = a3;
                    if (v7 != 0) {
                        sub_144f1fc70(a4);
                    }
                    *(ptr_u *)(((char *)(v12)) + 232) = a4;
                    sub_1441e71b0(((struct s_14063a740_0 *)(a1)), a2);
                    return 1;
                }
                v8 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
                v9 = 1;
                v10 = 712;
                v11 = 0x22e1435e;
            }
            sub_1457d1ec0(v8, v9, v10, v11);
            goto L_b23;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v3 = 1;
        v4 = 707;
        v5 = 0xb5f5a860;
    }
L_b22:
    sub_1457d1ec0(v2, v3, v4, v5);
    if (v1 == NULL) {
        return 0;
    }
L_b23:
    v1->f0x4_32 = 0xffffffff;
    v14 = v1->f0x0_32;
    if (__builtin_expect(!!(v14 != 1), 0)) {
        v1->f0x0_32 = 2;
        return 0;
    }
    v15 = atomic_cas32((uint64_t)v1, 1, 2);
    v16 = v15 == 1;
    v17 = v16 ? 1 : (uint64_t)v15;
    if (v16) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v17);
    return 0;
}

int8_t sub_1441e8360(struct s_1441e8140_0 *a1, struct s_144f1fc70_0 *a2, void *a3)
{
    return sub_1441e8140(a1, 0, 0, a2, ((uint64_t)(a3)));
}

void sub_1441e8380(uint32_t a1, struct s_144f1fc30_0 *a2, uint64_t a3)
{
    sub_1441e8140(((struct s_1414716f0_0 *)(&g_149a42218)), a1, a2, 0, a3);
    return;
}

void sub_1441e83b0(void)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v8;
    bool v7;

    if (__builtin_expect(!!((uint8_t)sub_1416eea70() != 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 5;
        v3 = 773;
        v4 = 0x305b1fb;
    } else if ((uint8_t)sub_1441e7190(((struct s_1441e7190_0 *)(*(uint64_u *)&g_149a422b0))) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 774;
        v4 = 0xfe52e1e8;
    } else if (*(uint32_u *)&g_149a42378 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 775;
        v4 = 0xb5f5a860;
    } else if (*(uint32_u *)&g_149a3fbf0 == 1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 778;
        v4 = 0x4dc14e5c;
    } else {
        if (*(uint64_u *)&g_149a42360 == 0) {
            *(uint32_u *)&g_149a3fbf4 = 0;
            *(uint32_u *)&g_149a3fbf0 = 1;
            *(ptr_u *)&g_149a42360 = (void *)&g_149a3fbf0;
            sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a3fbe8)));
            *(ptr_u *)&g_149a42348 = (void *)&g_149a3fbe8;
            sub_1441e7690(((struct s_14063a740_0 *)(&g_149a42218)), 0); return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 779;
        v4 = 0x24fb1d97;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    *(uint32_u *)&g_149a3fbf4 = 0xffffffff;
    v5 = *(uint32_u *)&g_149a3fbf0;
    if (v5 != 1) {
        (void)(atomic_xchg32((uint64_t)&g_149a3fbf0, 2));
    } else {
        v6 = atomic_cas32((uint64_t)&g_149a3fbf0, 1, 2);
        v7 = v6 == 1;
        v8 = v7 ? 1 : (uint64_t)v6;
        if (!v7) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v8);
        }
    }
    return;
}

void sub_1441e8540(uint8_t a1, struct s_1441e8540_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v10, v14;
    bool v5;
    struct s_1441e8540_32 *v6;
    struct s_1441e8540_33 *v7;
    struct s_1441e8540_34 *v8;
    struct s_1441e8540_38 *v9;
    struct s_1441e8540_35 *v11;
    struct s_1441e8540_39 *v12;
    struct s_1441e8540_36 *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (__builtin_expect(!!((uint8_t)sub_141a50ee0() == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 950, 0x6680ec83);
    } else {
        v1 = a1;
        v2 = v1 << 5;
        v3 = v2 + (uint64_t)g_149a4c2d0;
        if (__builtin_expect(!!(a2->f0x20_64 != v3), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 1, __noarg, 954, 0xb53df93e, 2, v1);
        } else {
            v4 = atomic_cas64((uint64_t)&a2->f0x20_64, v3, 0);
            v5 = v3 == v4;
            if (v3 != (v5 ? v3 : v4)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
            }
            v6 = ((struct s_1441e8540_32 *)(*(ptr_u *)(g_149a4c2e8 + v2)));
            for (; v6 != NULL; v6 = ((struct s_1441e8540_32 *)(v6->f0x0_64))) {
                v7 = (struct s_1441e8540_33 *)v6->f0x8_64;
                if ((void *)v7 == a2 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = ((struct s_140001830_35 *)(*(ptr_u *)v3));
            if ((void *)v8 == a2) {
                *(uint64_u *)v3 = v8->f0x10_64;
                a2->f0x10_64 = 0;
                v9 = ((struct s_140014c60_34 *)(*(ptr_u *)v3));
                if (v9 == NULL) {
                    *(uint64_u *)(g_149a4c2d8 + v2) = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = v2 + (uint64_t)g_149a4c2d8;
                v11 = ((struct s_140014c60_34 *)(*(ptr_u *)v10));
                if ((void *)v11 == a2) {
                    *(uint64_u *)v10 = v11->f0x18_64;
                    a2->f0x18_64 = 0;
                    v12 = ((struct s_140001830_35 *)(*(ptr_u *)v10));
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                } else {
                    v13 = (struct s_1441e8540_36 *)a2->f0x10_64;
                    *(ptr_u *)(a2->f0x18_64 + 16) = v13;
                    v13->f0x18_64 = a2->f0x18_64;
                    *(uint128_u *)&a2->f0x10_64 = 0;
                }
            }
            v14 = v2 + (uint64_t)g_149a4c2e0;
            *(uint64_u *)v14 = *(uint64_u *)v14 - 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

int8_t sub_1441e86a0(struct s_1441e86a0_0 *a1, uint32_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    sub_1414715d0(a1);
    a1->f0x220_32 = a2 * 1000;
    if ((uint8_t)sub_1441e1e00() == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 1740, 0x6afa1b9f, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 1740;
        v4 = 0x530fa489;
    } else if ((uint8_t)sub_1441e1e10() == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 1741, 0xffc4d7fd, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 1741;
        v4 = 0x3b12df64;
    } else if ((uint8_t)sub_1441e64e0(((struct s_1414716f0_0 *)(((char *)((void *)a1)) + 376)), 0, 1, 0, 0) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 1745, 0x120733c8, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 1745;
        v4 = 0x8f6fe806;
    } else {
        v5 = sub_1441e60a0(((struct s_140002670_34 *)(a1)));
        if ((uint8_t)v5 != 0) {
            a1->f0x22d_8 = 1;
            return 1;
        }
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 1749, 0x46581a67, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 1749;
        v4 = 0xf9bf4c6d;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_1414715d0(a1);
    return 0;
}

void sub_1441e8830(struct s_1441e8830_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v5, v7;
    uint32_t v4;
    struct s_1441e8b70_1 *v6;

    if (a1->f0x22d_8 != 1) {
        return;
    }
    v1 = a1->f0x210_8;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if ((uint8_t)sub_144ec4db0(a1->f0x180_64) == 0) {
            return;
        }
        if ((uint8_t)sub_1441e7190(((struct s_1441e7190_0 *)(a1->f0x98_64))) == 0) {
            return;
        }
        v2 = sub_1441e8360(a1, ((struct s_140037f30_1 *)(((char *)((void *)a1)) + 529)), ((char *)((void *)a1)) + 536);
        v3 = (((uint8_t)v2 ^ 1) << 2) + 1;
        break;
    case 1:
        sub_1441e7890(a1);
        if (a1->f0x224_32 == 0) {
            a1->f0x224_32 = (uint32_t)sub_144e4ba80();
        }
        v4 = a1->f0x218_32;
        if (v4 == 1) {
            return;
        }
        if (v4 == 3) {
            v3 = 2;
        } else {
            v3 = 5;
        }
        break;
    case 2:
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(168);
        if ((uint32_t)v5 - a1->f0x224_32 < a1->f0x220_32 - 500) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1441e8970(a1) == 0), 1)) {
            v3 = 5;
        } else {
            a1->f0x228_32 = (uint32_t)sub_144e4ba80();
            v3 = 3;
        }
        break;
    case 3:
        v6 = (struct s_1441e8b70_1 *)sub_1441e7170(a1);
        if (__builtin_expect(!!((uint8_t)sub_1441e8b70(a1, v6) == 0), 1)) {
            v3 = 5;
        } else {
            v3 = 4;
            if (a1->f0x22c_8 == 0) {
                v7 = sub_144e4ba80();
                if ((uint32_t)v7 - a1->f0x228_32 <= 4999) {
                    return;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    a1->f0x210_8 = v3;
    return;
}

int8_t sub_1441e8970(struct s_1441e8970_0 *a1)
{
    void *v1, *v2, *v6, *v10;
    uint64_t v3, v4, v7, v9, v11;
    uint8_t v5, v8;
    uint8_t local_478[31];
    uint8_t local_454;
    uint8_t local_452[42];
    uint8_t local_428[1024];

    sub_1441e8ec0(((struct s_1441e93a0_0 *)(local_428)));
    v1 = (void *)sub_1441e8ee0(((struct s_14007bb30_1 *)(local_428)));
    v2 = (void *)sub_1441e8ef0(v1);
    sub_1441e8f00(v2);
    *(uint32_u *)sub_1441e8fa0(v2) = 0;
    v3 = sub_1441e8fb0(v2);
    sub_1420b6e10(v1, (uint32_t)v3, 0);
    v4 = sub_14155f9d0(((void *)(sub_1441e8ee0(((struct s_14007bb30_1 *)(local_428))))));
    if ((uint32_t)v4 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 1932, 0x3a9d5a33, 0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 1932, 0x32e6a083);
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a1)) + 529;
        sub_1441e7110(a1, ((struct s_140746d90_0 *)(&local_454)));
        sub_1441e8fe0(((struct s_140746d90_0 *)(local_478)), ((struct s_140037f30_1 *)(&local_454)), ((struct s_140037f30_1 *)(v6)));
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)&local_478[30]) == 0) {
            sub_1441e9030(((struct s_140746d90_0 *)(local_478)), ((struct s_140143bb0_42 *)(&local_454)));
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47c8, 4, __noarg, 1936, 0x1767e6fc, 8, local_452);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 1, 1936, 0xfabbbfc8);
            v7 = 0;
            v8 = __clobbered_rcx;
        } else if ((uint8_t)sub_144ec4db0(a1->f0x180_64) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47c8, 4, __noarg, 1940, 0x52d1a648, 0,   &v9);
            v7 = (v9 & 0xffffffffffffff00) | 1;
            v8 = 0;
        } else {
            v10 = ((char *)((void *)a1)) + 376;
            sub_1441e9060(local_428, (uint32_t)v4, ((uint64_t)(local_478)), ((struct s_140037f30_1 *)(local_478)));
            sub_14155f980(((struct s_140088f00_0 *)(local_428)));
            local_454 = 12;
            v11 = sub_14155f9c0(local_428);
            v7 = sub_1441e7420(((struct s_1441e7190_0 *)(v10)), ((struct s_140746d90_0 *)(local_478)), ((uint64_t)(local_428)), (uint32_t)v11, ((uint64_t)(&local_454)));
            v8 = 1;
        }
        v5 = (uint8_t)v7 & v8;
    }
    return v5;
}

int32_t sub_1441e8b70(struct s_1441e8cf0_0 *a1, struct s_1441e8b70_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9;
    int32_t v2;
    bool v3, v10;
    uint8_t v4, v12;
    uint32_t v5, v11;
    uint8_t local_a78[8];
    uint32_t local_a70;
    uint32_t local_a60;
    uint8_t local_a50[8];
    uint64_t local_a48;
    uint32_t local_a40;
    uint32_t local_838;
    uint8_t local_630[16];
    uint8_t local_428[1032];

    v1 = a2->f0x8_64;
    if ((uint8_t)sub_144ec4db0(v1) == 0) {
        return 0;
    }
    local_838 = 0;
    local_a40 = 0;
    if (v1 == -1) {
        return 0;
    }
    *(uint64_u *)&local_630[8] = v1;
    *(uint32_u *)local_630 = 1;
    local_a48 = 0;
    v2 = (uint32_t)sub_141919bc0(((struct s_140015390_0 *)((uint32_t)(v1 + 1))), local_630, &local_838, &local_a40, &local_a48);
    v3 = v2 == 0;
    if (v2 < 0) {
        v4 = (uint8_t)sub_1441e45a0();
        if ((v4 & 0xe) == 6) {
            return 1;
        }
        local_a60 = v1;
        local_a70 = 50;
        *(uint32_u *)local_a78 = 0x37b718ef;
        v5 = v4;
        v6 = (uint64_t)&g_146cb47c8;
        v7 = 4;
        v8 = 1996;
    } else {
        if (v3) {
            return 1;
        }
        if ((uint32_t)sub_145f3fe00(v1, local_630)   == 0) {
            return 1;
        }
        sub_144f1fb20(((struct s_140746d90_0 *)(local_a50)));
        v9 = sub_1441e7ab0(a2, ((struct s_140746d90_0 *)(local_a50)), ((uint64_t)(local_428)), 1024);
        v10 = (uint32_t)v9 == 0;
        if ((int32_t)v9 >= 0) {
            v11 = ((uint64_t)local_a50 & 0xffffffffffffff00) | 1;
            if (v10) {
                return v11;
            }
            sub_1441e8cf0(a1, ((struct s_140746d90_0 *)(local_a50)), ((struct s_14010e990_2 *)(local_428)), (uint32_t)v9);
            return v11;
        }
        v12 = (uint8_t)sub_1441e45a0();
        if ((v12 & 0xe) == 6) {
            return ((uint64_t)local_a50 & 0xffffffffffffff00) | 1;
        }
        local_a60 = v1;
        local_a70 = 50;
        *(uint32_u *)local_a78 = 0x37b718ef;
        v5 = v12;
        v6 = (uint64_t)&g_146cb47c8;
        v7 = 4;
        v8 = 2016;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v6, v7, __noarg, v8, *(uint64_u *)local_a78, local_a70, v5);
    return 0;
}

void sub_1441e8cf0(struct s_1441e8cf0_0 *a1, struct s_1441e8cf0_1 *a2, struct s_1441e8cf0_2 *a3, int32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint8_t local_58[6];
    uint8_t local_50[2];
    uint8_t local_4e[22];
    uint8_t local_38[2];
    uint8_t local_36[22];

    if ((uint32_t)(a4 - 12) > 1012) {
        return;
    }
    if ((int32_t)sub_14155f9c0(a3) > a4) {
        return;
    }
    sub_14155f970(((struct s_140088f00_0 *)(a3)));
    if (__builtin_expect(!!((uint8_t)sub_141434640(a3) == 0), 1)) {
        return;
    }
    if ((uint32_t)sub_14083e670(a3->f0x3_8) != 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141434620(((struct s_14007bb30_1 *)(a3))) != 0), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 5, 2080, 0x833fe054); return;
    }
    if ((uint8_t)sub_145df2c60(((struct s_14007bb30_1 *)(a3))) != 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 5, 2080, 0x833fe054); return;
    }
    if ((uint8_t)sub_1441e8ea0(((struct s_14007bb30_1 *)(a3))) == 0) {
        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_50)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47c8, 4, __noarg, 2086, 0x470c60c4, 8, local_4e);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 2086;
        v4 = 0x6a80a524;
    } else {
        sub_1441e7110(a1, ((struct s_140746d90_0 *)(local_58)));
        if ((uint8_t)sub_1412c5600(a2->f0x0_32, a2->f0x4_16, *(uint32_u *)local_58, *(uint16_u *)&local_58[4]) != 0) {
            a1->f0x22c_8 = 1;
            return;
        }
        sub_1441e3220(((struct s_140746d90_0 *)(local_58)), ((struct s_140143bb0_42 *)(local_50)));
        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_38)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47c8, 4, __noarg, 2091, 0x89376d9f, 136, local_36, local_4e);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 2091;
        v4 = 0xb37e8c3f;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return;
}

int8_t sub_1441e8ea0(struct s_1441e8ea0_0 *a1)
{
    uint64_t v1;

    v1 = sub_141434640(a1);
    return (uint8_t)v1 & (a1->f0x5_8 == 3);
}

struct s_1441e93a0_0 *sub_1441e8ec0(struct s_1441e93a0_0 *a1)
{
    sub_14186c0a0();
    sub_1441e93a0(a1);
    return a1;
}

uint64_t sub_1441e8ee0(struct s_141697c80_0 *a1)
{
    return ((uint64_t)(sub_141697c80(a1)));
}

void *sub_1441e8ef0(void *a1)
{
    return ((char *)(a1)) + 3;
}

void sub_1441e8f00(void *a1)
{
    sub_141642050(a1, 13, 10, 0);
    sub_141642050(a1, 8, 4, 10);
    sub_141642050(a1, 1, 4, 14);
    sub_141642050(a1, 0, 16, 18);
    sub_141642050(a1, 0, 16, 34);
    sub_141642050(a1, 0, 22, 50); return;
}

void *sub_1441e8fa0(void *a1)
{
    return ((char *)(a1)) + 9;
}

int32_t sub_1441e8fb0(void *a1)
{
    uint32_t local_c;

    sub_141615220(a1, &local_c, 10, 0);
    return local_c;
}

struct s_1441e9340_0 *sub_1441e8fe0(struct s_1441e9340_0 *a1, struct s_1441e9340_1 *a2, struct s_1441e9340_2 *a3)
{
    sub_144f1fb20(a1);
    sub_144f1fb20(((struct s_140746d90_0 *)(((char *)((void *)a1)) + 8)));
    sub_140091c40(((char *)((void *)a1)) + 16);
    sub_140091c60(((struct s_140037f30_1 *)(((char *)((void *)a1)) + 24)));
    sub_1441e9340(a1, a2, a3);
    return a1;
}

void sub_1441e9030(struct s_1441e9160_0 *a1, struct s_1441e9030_1 *a2)
{
    a2->f0x2_8 = 0;
    a2->f0x0_16 = 0;
    sub_1441e9160(a1, ((char *)((void *)a2)) + 2);
    a2->f0x0_16 = (uint16_t)strlen(((char *)((void *)a2)) + 2);
    return;
}

void sub_1441e9060(void *a1, uint32_t a2, uint64_t a3, struct s_1441e9060_3 *a4)
{
    void *v1;
    uint16_t v2;
    uint32_t v3;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)sub_1405926e0(((void *)(a3)));
    sub_1420b6e10(a1, a2 + 21, 17);
    *(uint8_t *)(((char *)(a1)) + 3) = 3;
    *(uint8_t *)(((char *)(a1)) + 4) = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a48034)));
    sub_1403df490(a4->f0x0_32, &local_34);
    v2 = a4->f0x4_16;
    sub_141478c50(local_34, &local_38);
    v3 = local_38;
    *(uint8_t *)(((char *)(a1)) + 5) = 2;
    *(uint8_t *)(((char *)(a1)) + 12) = (uint8_t)(v3 >> 24);
    *(uint8_t *)(((char *)(a1)) + 13) = (uint8_t)(v3 >> 16);
    *(uint8_t *)(((char *)(a1)) + 14) = (uint8_t)(v3 >> 8);
    *(uint8_t *)(((char *)(a1)) + 15) = v3;
    *(uint8_t *)(((char *)(a1)) + 16) = (uint8_t)(v2 >> 8);
    *(uint8_t *)(((char *)(a1)) + 17) = v2;
    if ((uint8_t)sub_1441e9120(v1, ((char *)(a1)) + 6) != 0) {
        sub_1441e9120(sub_1405926e0(a4), ((char *)(a1)) + 18);
    }
    return;
}

int32_t sub_1441e9120(void *a1, void *a2)
{
    uint8_t local_40[40];

    sub_1410918e0(((struct s_141091900_0 *)(local_40)));
    sub_1413b4780(((struct s_141091900_0 *)(local_40)), ((uint64_t)(a2)), 6);
    return sub_1428d51a0(((struct s_141641f90_0 *)(local_40)), a1);
}

void sub_1441e9160(struct s_1441e9160_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint64_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[24];

    v1 = a1->f0x1e_8;
    if (v1 == 3) {
        sub_1441e9300(a1->f0x10_64, local_38);
        sub_1441e3250(a1, local_58);
        local_68 = (uint64_t)local_38;
        v2 = (uint64_t)local_58;
    } else {
        if (v1 != 2) {
            if (v1 != 1) {
                sub_144fcb2d0(a2, 42, ((void *)("[invalid address]")));
                return;
            }
            sub_1441e3250(((struct s_140746d90_0 *)(((char *)((void *)a1)) + 8)), local_58);
            v3 = 42;
            v4 = (void *)"%s";
            v2 = (uint64_t)local_58;
            sub_144fcb2d0(a2, v3, v4, v2);
            return;
        }
        v5 = sub_1441e9240(((char *)((void *)a1)) + 24, ((struct s_140143bb0_42 *)(local_38)));
        sub_1441e3250(a1, local_58);
        local_68 = v5;
        v2 = (uint64_t)local_58;
    }
    v3 = 42;
    v4 = (void *)"%s/%s";
    sub_144fcb2d0(a2, v3, v4, v2);
    return;
}

uint64_t sub_1441e9240(void *a1, struct s_1441e9330_0 *a2)
{
    if (a2 == NULL) {
        a2 = (struct s_1441e9330_0 *)&g_14678d1bb;
    } else {
        sub_1441e9330(a2);
        sub_144fcb2d0(((char *)((void *)a2)) + 2, 3, ((void *)("%02x")), *(uint8_t *)a1);
        sub_144fcb2d0(((char *)((void *)a2)) + 4, 3, ((void *)("%02x")), *(uint8_t *)(((char *)(a1)) + 1));
        sub_144fcb2d0(((char *)((void *)a2)) + 6, 3, ((void *)("%02x")), *(uint8_t *)(((char *)(a1)) + 2));
        sub_144fcb2d0(((char *)((void *)a2)) + 8, 3, ((void *)("%02x")), *(uint8_t *)(((char *)(a1)) + 3));
        sub_144fcb2d0(((char *)((void *)a2)) + 10, 3, ((void *)("%02x")), *(uint8_t *)(((char *)(a1)) + 4));
        sub_144fcb2d0(((char *)((void *)a2)) + 12, 3, ((void *)("%02x")), *(uint8_t *)(((char *)(a1)) + 5));
    }
    return (uint64_t)a2;
}

void sub_1441e9300(uint64_t a1, void *a2)
{
    sub_144fcb2d0(a2, 19, ((void *)("0x%I64x")), a1);
    return;
}

struct s_1441e9330_0 *sub_1441e9330(struct s_1441e9330_0 *a1)
{
    a1->f0x0_16 = 0x7830;
    a1->f0x2_8 = 0;
    return a1;
}

void sub_1441e9340(struct s_1441e9340_0 *a1, struct s_1441e9340_1 *a2, struct s_1441e9340_2 *a3)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3;

    sub_144f1fbe0(a1);
    sub_14512a7a0(a1, a2->f0x0_32);
    v1 = a2->f0x4_16;
    a1->f0x4_16 = v1;
    a1->f0x1c_16 = a3->f0x4_16;
    a1->f0x18_32 = a3->f0x0_32;
    if ((uint8_t)sub_14553f3a0(a1->f0x0_32, v1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1441e7fe0(((struct s_140037f30_1 *)(((char *)((void *)a1)) + 24)));
        v2 = (uint8_t)v3 << 1;
    }
    a1->f0x1e_8 = v2;
    return;
}

void sub_1441e93a0(struct s_1441e93a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x5_8 = 2;
    return;
}

int8_t sub_1441e93c0(uint8_t a1)
{
    return (uint8_t)(a1 - 6) < 254;
}

int8_t sub_1441e93d0(void)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    sub_1414715a0();
    if (__builtin_expect(!!((uint8_t)sub_1441e1e00() == 0), 0)) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 2165, 0x8b4fa799, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 2165;
        v4 = 0x530fa489;
    } else if ((uint8_t)sub_1441e1e10() == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 2166, 0x9bf4187, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 2166;
        v4 = 0x3b12df64;
    } else {
        if ((uint8_t)sub_1441e86a0(((struct s_1414715d0_0 *)(&g_149a42390)), 30) != 0) {
            v5 = sub_1441e86a0(((struct s_1414715d0_0 *)(&g_149a425c0)), 60);
            if ((uint8_t)v5 != 0) {
                *(uint8_t *)&g_149a427f1 = 1;
                return 1;
            }
        }
        sub_1402675a0(((uint64_t)(&g_146cb47c8)), 4, __noarg, 2170, 0x4779949f, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47c8;
        v2 = 1;
        v3 = 2170;
        v4 = 0xe1aeed60;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_1414715a0();
    return 0;
}

void sub_1441e9500(void)
{
    uint8_t v1, v2, v5;
    uint64_t v3, v4;

    if (*(uint8_t *)&g_149a427f1 != 1) {
        return;
    }
    sub_1441e8830(((struct s_1414716f0_0 *)(&g_149a42390)));
    sub_1441e8830(((struct s_1414716f0_0 *)(&g_149a425c0)));
    if (*(uint8_t *)&g_149a427f0 != 0) {
        return;
    }
    v1 = *(uint8_t *)&g_149a425a0;
    if ((uint8_t)sub_1441e93c0(v1) != 0) {
        return;
    }
    v2 = *(uint8_t *)&g_149a427d0;
    if ((uint8_t)sub_1441e93c0(v2) != 0) {
        return;
    }
    v3 = sub_1407d4330(v1);
    v4 = sub_1407d4330(v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0 || (uint8_t)v4 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47c8)), 5, 2242, 0x681626f0);
        v5 = 2;
    } else {
        v5 = ((uint32_t)sub_1441e95b0() == 0) + 1;
    }
    *(uint8_t *)&g_149a427f0 = v5;
    return;
}

int32_t sub_1441e95b0(void)
{
    uint32_t v1, v2;

    if (*(uint8_t *)&g_149a425bc != 1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_149a425b0 / 1000;
    }
    if (*(uint8_t *)&g_149a427ec == 1) {
        v2 = *(uint32_u *)&g_149a427e0 / 1000;
        v1 = v2 > v1 ? v2 : v1;
    }
    return v1;
}

int8_t sub_1441e95f0(void)
{
    return (uint8_t)(*(uint8_t *)&g_149a427f0 - 3) < 254;
}

int8_t sub_1441e9600(void)
{
    return *(uint8_t *)&g_149a427f0 == 1;
}

void sub_1441e9610(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a421b8)));
    if (*(uint8_t *)&g_149a3fa91 == 1) {
        sub_1441e96b0();
        sub_1441e96f0();
        if (*(uint8_t *)&g_149a42170 != 2) {
            sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a42140)));
            sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a42140)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a42148)));
            *(uint64_u *)&g_149a42168 = 0;
            *(uint8_t *)&g_149a42170 = 2;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148)));
        }
        *(uint8_t *)&g_149a427f8 = 0;
        *(uint8_t *)&g_149a3fa91 = 0;
        *(uint8_t *)&g_149a3fa90 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a421b8))); return;
}

void sub_1441e96b0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42aa8)));
    *(uint128_u *)&g_149a42ac8 = 0;
    sub_143ecaf00(((struct s_141ce5350_0 *)(&g_149a42ac8)));
    *(uint8_t *)&g_149a42918 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42aa8))); return;
}

void sub_1441e96f0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a428d0)));
    *(uint128_u *)&g_149a428f0 = 0;
    sub_143ecaf00(((struct s_141ce5350_0 *)(&g_149a428f0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a428d0))); return;
}

void sub_1441e9730(struct s_1441e9730_0 *a1)
{
    if (*(uint8_t *)&g_149a3fa91 != 1 || a1->f0xc_32 != 37 || a1->f0x8_32 != 0) {
        return;
    }
    (void)(atomic_xchg8((uint64_t)&g_149a3fa90, 1));
    return;
}

void sub_1441e9750(void)
{
    uint64_t v1, v8;
    bool v2, v9;
    struct s_1441e9750_35 *v3;
    struct s_1441e9750_40 *v4;
    void *v5;
    struct s_1441e9750_36 *v6;
    struct s_1441e9750_39 *v7;
    struct s_1441e9750_32 *v10;
    struct s_1441e9750_38 *v11;
    struct s_1441e9750_33 *v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42148)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149848968 == (uint64_t)&g_149a42198), 0)) {
        v1 = atomic_cas64((uint64_t)&g_149848968, (uint64_t)&g_149a42198, 0);
        v2 = v1 == (uint64_t)&g_149a42198;
        if ((v2 ? (uint64_t)&g_149a42198 : v1) != (uint64_t)&g_149a42198) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
        }
        v3 = ((struct s_1441e9750_35 *)(*(ptr_u *)&g_149a421b0));
        while (v3 != NULL) {
            if (v3->f0x8_64 == (uint64_t)&g_149848948 && v3->f0x18_64 != (uint64_t)&g_149848948) {
                v3->f0x8_64 = *(uint64_u *)&g_149848958;
                v3->f0x28_8 = v3->f0x28_8 & 0xfe;
            }
            v3 = (struct s_1441e9750_35 *)v3->f0x0_64;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a42198 == (uint64_t)&g_149848948), 0)) {
            v4 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848958));
            *(uint64_u *)&g_149848958 = 0;
            *(ptr_u *)&g_149a42198 = v4;
            if (v4 == NULL) {
                *(uint64_u *)&g_149a421a0 = 0;
                v5 = (void *)&g_149a421a8;
                *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
            }
            v4->f0x18_64 = 0;
            v5 = (void *)&g_149a421a8;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a421a0 != (uint64_t)&g_149848948), 1)) {
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848958));
            *(ptr_u *)(*(uint64_u *)&g_149848960 + 16) = v6;
            v6->f0x18_64 = *(uint64_u *)&g_149848960;
            *(uint128_u *)&g_149848958 = 0;
            v5 = (void *)&g_149a421a8;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
        }
        v7 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149848960));
        *(ptr_u *)&g_149a421a0 = v7;
        *(uint64_u *)&g_149848960 = 0;
        v5 = (void *)&g_149a421a8;
    } else {
        v8 = atomic_cas64((uint64_t)&g_149848968, (uint64_t)&g_149a42178, 0);
        v9 = v8 == (uint64_t)&g_149a42178;
        if ((v9 ? (uint64_t)&g_149a42178 : v8) != (uint64_t)&g_149a42178) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
        }
        v10 = ((struct s_1441e9750_32 *)(*(ptr_u *)&g_149a42190));
        while (v10 != NULL) {
            if (v10->f0x8_64 == (uint64_t)&g_149848948 && v10->f0x18_64 != (uint64_t)&g_149848948) {
                v10->f0x8_64 = *(uint64_u *)&g_149848958;
                v10->f0x28_8 = v10->f0x28_8 & 0xfe;
            }
            v10 = (struct s_1441e9750_32 *)v10->f0x0_64;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a42178 == (uint64_t)&g_149848948), 0)) {
            v11 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848958));
            *(uint64_u *)&g_149848958 = 0;
            *(ptr_u *)&g_149a42178 = v11;
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                *(uint64_u *)&g_149a42180 = 0;
                v5 = (void *)&g_149a42188;
                *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
            }
            v11->f0x18_64 = 0;
            v5 = (void *)&g_149a42188;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a42180 != (uint64_t)&g_149848948), 1)) {
            v12 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848958));
            *(ptr_u *)(*(uint64_u *)&g_149848960 + 16) = v12;
            v12->f0x18_64 = *(uint64_u *)&g_149848960;
            *(uint128_u *)&g_149848958 = 0;
            v5 = (void *)&g_149a42188;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
        }
        v7 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149848960));
        *(uint64_u *)&g_149848960 = 0;
        *(ptr_u *)&g_149a42180 = v7;
        v5 = (void *)&g_149a42188;
    }
    if (v7 == NULL) {
        *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
    }
    v7->f0x10_64 = 0;
    *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148))); return;
}

void sub_1441e99a0(struct class_146187d60 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = atomic_add32((uint64_t)&g_149a436c8, 1);
    if (v1 != 0) {
        return;
    }
    sub_144fab4b0(1024);
    if (__builtin_expect(!!(*(int32_u *)&g_149a43770 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149a43770);
        if (*(uint32_u *)&g_149a43770 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a436d0))->ctor(0x54d0d61b);
            *(ptr_u *)&g_149a436d0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_149a43700 = 0;
            v2 = *(uint32_u *)&g_149a436dc;
            if ((*(uint64_u *)&g_149a436f0 | *(uint64_u *)&g_149a436e0) == 0) {
                v3 = *(uint32_u *)&g_149a436d8;
            } else {
                v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a436f8))(&g_149a436e0);
            }
            v4 = (uint8_t)sub_1409d3e70(v3 + v2, 0);
            *(uint8_t *)&g_149a43700 = v4;
            *(ptr_u *)&g_149a436d0 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_149a43758 = (void *)sub_1406127e0;
            *(ptr_u *)&g_149a43710 = (void *)sub_1441e9ce0;
            *(ptr_u *)&g_149a43760 = (void *)sub_145220e00;
            *(uint64_u *)&g_149a43768 = 0;
            if (v4 != 0) {
                ((fn_t)*(uint64_u *)&g_149a43710)(&g_1465b5a01, &g_149a43710, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_1441e9d00);
            sub_1455db934(&g_149a43770);
        }
    }
    sub_145b82d80();
    if ((uint8_t)sub_1441e9d40() == 0) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 91, 0x71aa920c, 0);
    }
    sub_145f05610(a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42af0)));
    *(ptr_u *)&g_149a42b10 = a1;
    *(uint8_t *)&g_149a42fd8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42af0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42fe0)));
    *(ptr_u *)&g_149a43000 = a1;
    *(uint8_t *)&g_149a434c8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42fe0)));
    sub_1458e92d0();
    if ((uint8_t)sub_1441d5ce0() == 0) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 115, 0x5cfadd27, 0);
    }
    if ((uint8_t)sub_1441e9e70(a1) == 0) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 117, 0xdf9494f6, 0);
    }
    sub_1441e9f90(a1);
    if ((uint8_t)sub_1441e9fc0(a1, a2) == 0) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 119, 0x93849d18, 0);
    }
    sub_1441e5d00();
    sub_145b65da0(a1);
    if ((uint8_t)sub_1441ea0b0(a1) == 0) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 130, 0xdf680e55, 0);
    }
    if ((uint8_t)sub_1441e5710(a1) == 0) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 132, 0x8de9a9da, 0);
    }
    sub_1441ea180(a1);
    sub_144da28d0(1024); return;
}

int8_t sub_1441e9ce0(uint8_t a1)
{
    uint8_t v1;

    v1 = ~*(uint8_t *)&g_149a43774 & a1;
    if (v1 == 1) {
        *(uint8_t *)&g_149a43774 = 1;
    }
    return v1;
}

uint64_t sub_1441e9d00(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149a436d0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_149a43768;
    if (v1 != 0) {
        ((fn_t)v1)(&g_149a43710);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a436d0))->dtor();
}

int8_t sub_1441e9d40(void)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_28[32];

    if ((uint8_t)sub_145c8f670() == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 1;
        v3 = 243;
        v4 = 0x9d1be90;
    } else {
        sub_145373ee0(local_28, ((void *)("%08x:%u")), 0x910f763a, 1);
        if ((uint8_t)sub_145c8f6d0(((struct s_142216d90_0 *)(&g_149a43550)), local_28) == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v2 = 1;
            v3 = 256;
            v4 = 0x951f5f22;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        sub_145373ee0(local_28, ((void *)("%08x:%u")), 0x910f763a, 2);
        if ((uint8_t)sub_145c8f6d0(((struct s_142216d90_0 *)(&g_149a43588)), local_28) != 0) {
            sub_145373ee0(local_28, ((void *)("%08x:%u")), 0x910f763a, 3);
            if ((uint8_t)sub_145c8f6d0(((struct s_142216d90_0 *)(&g_149a435c0)), local_28) != 0) {
                sub_145373ee0(local_28, ((void *)("%08x:%u")), 0x910f763a, 4);
                v5 = sub_145c8f6d0(((struct s_142216d90_0 *)(&g_149a435f8)), local_28);
                if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                    return 1;
                }
            }
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 1;
        v3 = 256;
        v4 = 0x951f5f22;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int32_t sub_1441e9e70(struct class_146187d60 *a1)
{
    uint64_t rbx;
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint32_t local_38;
    uint32_t local_30;
    uint8_t local_1e[6];

    v1 = *(uint8_t *)&g_149a43a48;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4848)), 1, 80, 0x20fb0dc4);
        if (*(uint8_t *)&g_149a43a48 != 1) goto L_b8;
    } else {
        sub_141dec210(0);
        sub_1458211d0();
        *(uint8_t *)&g_149a43a48 = 1;
    }
    *(ptr_u *)&g_149a43978 = a1;
    v2 = *(uint8_t *)&g_149a43a00;
    if (v2 != 1) {
        if (__builtin_expect(!!(a1 != NULL), 1)) {
            sub_1441e57c0(((struct s_143d9ee00_0 *)(&g_149a439d0)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
            *(ptr_u *)&g_149a439f8 = a1;
            *(uint8_t *)&g_149a43a00 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
        } else {
            local_30 = 0;
            local_38 = 0x7ec37d0f;
            v3 = (uint64_t)&g_146dd5b58;
            v4 = 4;
            v5 = 198;
            sub_1402675a0(v3, v4, __noarg, v5, local_38, local_30);
        }
    } else {
        local_30 = 0;
        local_38 = 0x87795a13;
        v6 = (uint64_t)&g_146dd5b58;
        v7 = 4;
        v8 = 197;
        sub_1402675a0(v6, v7, __noarg, v8, local_38, local_30);
    }
L_b8:
    if ((uint8_t)sub_1456abe10(((struct s_140037f30_1 *)(local_1e))) != 0) {
        sub_142219530(((struct s_140063cc0_0 *)(local_1e)));
        sub_142219510(((struct s_140037f30_1 *)(local_1e)));
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_1441e9f90(struct class_146187d60 *a1)
{
    if (a1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 5, 981, 0x4780e06f); return;
    }
    *(ptr_u *)&g_149a62080 = a1;
    return;
}

int8_t sub_1441e9fc0(struct class_146187d60 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141a50ee0();
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 706, 0x6d552efc);
    } else {
        sub_1456abb10(((struct s_14075c920_0 *)(&g_149a48108)));
        *(ptr_u *)&g_149a4c4b0 = a1;
        *(uint64_u *)&g_149a4c4b8 = a2;
        ((void (*)(FD_ANYARGS))sub_145df2da0)(8);
        sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4bfe0)));
        sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c0a4)));
        sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4c1d0)));
        sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c294)));
        sub_145a2e920(a1);
        sub_1441eb7a0(0);
        if (__builtin_expect(!!((uint8_t)sub_1441eb7e0() == 0), 0)) {
            sub_1402675a0(((uint64_t)(&g_146cb4870)), 1, __noarg, 729, 0xdfe810a0, 0);
        }
        *(uint8_t *)&g_149a4c4c0 = 1;
    }
    return v1 ^ 1;
}

int8_t sub_1441ea0b0(struct class_146187d60 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    if (*(uint8_t *)&g_149a46daa != 1) {
        if (__builtin_expect(!!(a1 != NULL), 1)) {
            *(ptr_u *)&g_149a46d28 = a1;
            *(uint8_t *)&g_149a46daa = 1;
            sub_1441eb430(0, 1024);
            sub_1441eb430(2, 1);
            sub_1441eb430(1, 8192);
            sub_1441eb430(3, 1024);
            sub_1441eb430(4, 2048);
            sub_145df2d50();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
            return *(uint8_t *)&g_149a46daa;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v2 = 1;
        v3 = 905;
        v4 = 0x930748f9;
    } else {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v2 = 1;
        v3 = 904;
        v4 = 0x3ff68517;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
    return *(uint8_t *)&g_149a46daa;
}

void sub_1441ea180(struct class_146187d60 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t local_28;
    uint32_t local_20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
    sub_145f05620(a1);
    sub_1441ea2a0();
    if (*(uint8_t *)&g_149a62108 != 1) {
        if (a1 != NULL) {
            sub_1441e57c0(((struct s_143d9ee00_0 *)(&g_149a620d8)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
            *(ptr_u *)&g_149a62100 = a1;
            *(uint8_t *)&g_149a62108 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
        } else {
            local_20 = 0;
            local_28 = 0x7ec37d0f;
            v1 = (uint64_t)&g_146dd5b58;
            v2 = 4;
            v3 = 198;
            sub_1402675a0(v1, v2, __noarg, v3, local_28, local_20);
        }
    } else {
        local_20 = 0;
        local_28 = 0x87795a13;
        v4 = (uint64_t)&g_146dd5b58;
        v5 = 4;
        v6 = 197;
        sub_1402675a0(v4, v5, __noarg, v6, local_28, local_20);
    }
    sub_145b1c4f0();
    if (*(uint64_u *)&g_149a621b0 == 0) {
        *(uint8_t *)&g_149a621b8 = 1;
        *(uint64_u *)&g_149a621b0 = sub_141662430(0);
        *(uint64_u *)&g_149a621d8 = sub_141ad0ef0(((uint64_t)(sub_1441ea2b0)), 0, 0x8000, 0, 0xffffffff, 0, 0);
    }
    sub_1441ea650();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150))); return;
}

void sub_1441ea2a0(void)
{
    sub_145df2d20(); return;
}

int8_t sub_1441ea2b0(void)
{
    int8_t v1;
    struct s_1441ea2b0_32 *v2;
    void *v3, *v4, *v9, *v15;
    int32_t v5, v6, v11, v19;
    uint64_t v7, v8, v10, v12, v13, v14, v16, v17, v18;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        sub_1402a1be0(*(uint64_u *)&g_149a621b0, 1);
        v1 = *(uint8_t *)&g_149a621b8;
        if ((v1 & 1) == 0) break;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62190)));
        v2 = ((struct s_1441ea2b0_32 *)(*(ptr_u *)&g_149a621c0));
        *(uint64_u *)&g_149a621c0 = v2->f0x158_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62190)));
        v3 = ((char *)((void *)v2)) + 88;
        v2->f0x170_32 = 1;
        v4 = (void *)sub_140968480(v3, 1);
        v5 = v2->f0x16c_32 - 1;
        if (v5 > 4) {
            v6 = 2;
            goto continue_b10;
        }
        switch ((uint64_t)v5) {
        case 0:
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v7 = (uint64_t)"nullptr";
            } else {
                v8 = VCALL(v4, 9)(v4, v3);
                v9 = *(ptr_u *)v4;
                if (__builtin_expect(!!(v8 != -1), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v9, 51))(v4, v8, &g_1465b5750, 4)   == 0) {
                        v10 = VCALL(v4, 62)(v4);
                        v11 = v2->f0x168_32;
                        local_50 = v10;
                        local_48 = (uint64_t)&g_14678d1bb;
                        local_58 = (uint64_t)v3;
                        local_60 = (uint64_t)&g_14678d1bb;
                        local_70 = 0x88882;
                        local_78 = 0xed78f941;
                        v12 = 218;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 51))(v4, v8, ((char *)((void *)v2)) + 32, 32)   == 0) {
                        v13 = VCALL(v4, 62)(v4);
                        v11 = v2->f0x168_32;
                        local_48 = (uint64_t)&g_14678d1bb;
                        local_50 = v13;
                        local_58 = (uint64_t)v3;
                        local_60 = (uint64_t)&g_14678d1bb;
                        local_70 = 0x88882;
                        local_78 = 0x6e029be;
                        v12 = 221;
                    } else {
                        v14 = VCALL(v4, 51)(v4, v8, v2->f0x48_64, v2->f0x50_32);
                        v15 = *(ptr_u *)v4;
                        if ((uint8_t)v14 == 0) {
                            v16 = VTCALL(v15, 62)(v4);
                            v11 = v2->f0x168_32;
                            local_48 = (uint64_t)&g_14678d1bb;
                            local_50 = v16;
                            local_58 = (uint64_t)v3;
                            local_60 = (uint64_t)&g_14678d1bb;
                            local_70 = 0x88882;
                            local_78 = 0x76ac6328;
                            v12 = 224;
                        } else {
                            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VTCALL(v15, 15))(v4, v8, 0, 0)   == 0), 1)) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 51))(v4, v8, &g_1465b5754, 4)   != 0) {
                                    v6 = 3;
                                    goto L_b25;
                                }
                            }
                            v17 = VCALL(v4, 62)(v4);
                            v11 = v2->f0x168_32;
                            local_48 = (uint64_t)&g_14678d1bb;
                            local_50 = v17;
                            local_58 = (uint64_t)v3;
                            local_60 = (uint64_t)&g_14678d1bb;
                            local_70 = 0x88882;
                            local_78 = 0x9d250087;
                            v12 = 228;
                        }
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, v12, local_78, local_70, v11);
                    v6 = 2;
                L_b25:
                    sub_14587c9c0(((struct s_140045f20_0 *)(((char *)((void *)v2)) + 64)));
                    VCALL(v4, 17)(v4, v8);
                    goto continue_b10;
                }
                v7 = VTCALL(v9, 62)(v4);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 214, 0xc423c144, 0x88882, v2->f0x168_32, &g_14678d1bb, v3, v7, &g_14678d1bb);
            sub_14587c9c0(((struct s_140045f20_0 *)(((char *)((void *)v2)) + 64)));
            v6 = 2;
            goto continue_b10;
        case 1:
            v18 = sub_1441ea710(v4, ((uint64_t)(v2)), __noarg);
            break;
        case 2:
            v18 = sub_1441eaa70(v4, v2);
            break;
        case 3:
            if (v4 == NULL) {
                v6 = 2;
                goto continue_b10;
            }
            v18 = VCALL(v4, 23)(v4, v3);
            break;
        case 4:
            sub_1428cb0a0();
            v6 = 3;
            goto continue_b10;
        default:
            __unreachable();
        }
        v6 = (uint32_t)(uint8_t)v18 | 2;
    continue_b10:
        sfence();
        v2->f0x170_32 = v6;
        v19 = atomic_add32((uint64_t)&g_149a621c8, 0xffffffff);
    }
    return v1;
}

void sub_1441ea650(void)
{
    struct s_1441ea650_32 *v1;
    uint32_t v2;
    struct s_14587c980_0 *v3;
    uint64_t local_20;

    v1 = (struct s_1441ea650_32 *)sub_1458ea0f0();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        memset(v1, 0, 400);
        sub_1441d86a0(v1);
        v1->f0x180_64 = 0;
        v1->f0x188_32 = 0;
        v1->f0x18c_8 = 0;
        v2 = *(uint32_u *)&g_149a62098;
        local_20 = (uint64_t)v1;
        *(uint32_u *)&g_149a62098 = v2 + 1;
        sub_1441d8700(v1, 5, ((uint64_t)("cleanold")), v2, 0, ((uint64_t)(v1)));
        sub_1441d8710(v1);
        sub_145b50db0(&local_20);
        v3 = (struct s_14587c980_0 *)local_20;
        if (v3 != NULL) {
            sub_14587c970(v3);
            sub_141b827b0(v3); return;
        }
    }
    return;
}

int32_t sub_1441ea710(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v10, v12, v13, v16, v17, v18, v20, v22, v24, v26;
    void *v4, *v19;
    int32_t v6, v8, v9, v11, v14, v15, v21, v23, v25, v27;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;

    if (a1 == NULL) {
        sub_14587c9c0(((struct s_140045f20_0 *)(a2 + 64)));
        return 0;
    }
    v1 = a2 + 88;
    v2 = VCALL(a1, 4)(a1, v1, 1);
    if (v2 == -1) {
        sub_14587c9c0(((struct s_140045f20_0 *)(a2 + 64)));
        return 0;
    }
    local_54 = 0;
    v3 = VCALL(a1, 10)(a1, v2, &local_54, 4);
    v4 = *(ptr_u *)a1;
    if (__builtin_expect(!!((uint32_t)v3 != 4 || local_54 != 0x434c4f55), 0)) {
        v5 = VTCALL(v4, 62)(a1);
        v6 = *(uint32_u *)(a2 + 360);
        local_68 = v5;
        *(uint64_u *)local_70 = v1;
        local_80 = 2178;
        local_88 = 0xa43a2cb8;
        v7 = 1066;
        local_78 = v6;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 19))(a1, v2);
        v9 = v8 - 4;
        if (v9 < 32) {
            v10 = VCALL(a1, 62)(a1);
            v11 = *(uint32_u *)(a2 + 360);
            local_60 = v10;
            local_68 = v1;
            local_78 = v9;
            local_80 = 0x8822;
            local_88 = 0xdceb3ce7;
            v7 = 1077;
            *(uint32_u *)local_70 = v11;
        } else {
            v12 = a2 + 32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 50))(a1, v2, v12, 32)   == 0) {
                v13 = VCALL(a1, 62)(a1);
                v14 = *(uint32_u *)(a2 + 360);
                local_68 = v13;
                *(uint64_u *)local_70 = v1;
                local_80 = 2178;
                local_88 = 0xb7252416;
                v7 = 1086;
                local_78 = v14;
            } else {
                v15 = v8 - 36;
                *(v256_u *)a2 = *(v256_u *)v12;
                v16 = a2 + 80;
                *(uint32_u *)v16 = v15;
                v17 = ((uint64_t)(sub_145df27a0(v8 - 35)));
                v18 = a2 + 72;
                *(uint64_u *)v18 = v17;
                v19 = *(ptr_u *)a1;
                if (v17 == 0) {
                    v20 = VTCALL(v19, 62)(a1);
                    v21 = *(uint32_u *)(a2 + 360);
                    local_60 = v20;
                    local_68 = v1;
                    local_78 = v15;
                    local_80 = 0x8822;
                    local_88 = 0x716738d4;
                    v7 = 1101;
                    *(uint32_u *)local_70 = v21;
                } else if (((uint8_t (*)(FD_ANYARGS))VTCALL(v19, 50))(a1, v2, v17, v15)   == 0) {
                    v22 = VCALL(a1, 62)(a1);
                    v23 = *(uint32_u *)(a2 + 360);
                    local_68 = v22;
                    *(uint64_u *)local_70 = v1;
                    local_80 = 2178;
                    local_88 = 0x1163e1fb;
                    v7 = 1110;
                    local_78 = v23;
                } else {
                    v24 = a2 + 360;
                    if ((uint8_t)sub_1441eb1c0(*(uint32_u *)v24, ((struct s_142dfa7a0_0 *)(a2)), ((void *)(*(uint64_u *)v18)), *(uint32_u *)v16) != 0) {
                        *(uint8_t *)(*(uint64_u *)v18 + *(uint32_u *)(a2 + 16)) = 0;
                        if (__builtin_expect(!!(*(uint8_t *)(a2 + 372) == 1), 0)) {
                            local_50 = 0;
                            local_48 = 0;
                            GetSystemTime(&local_48);
                            sub_145ebda80(((struct _SYSTEMTIME *)(&local_48)), &local_50);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1, v1, local_50)   != 0) {
                                a2 = (uint64_t)&local_50;
                            } else {
                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 5, 1136, 0x10fd6994);
                                a2 = (uint64_t)&local_50;
                            }
                        }
                        v25 = (a2 & 0xffffffffffffff00) | 1;
                        VCALL(a1, 17)(a1, v2);
                        return v25;
                    }
                    v26 = VCALL(a1, 62)(a1);
                    v27 = *(uint32_u *)v24;
                    local_68 = v26;
                    *(uint64_u *)local_70 = v1;
                    local_80 = 2178;
                    local_88 = 0xb1417eb5;
                    v7 = 1123;
                    local_78 = v27;
                }
            }
        }
    }
    sub_1402675a0(((uint64_t)(&g_146cb4920)), 4, __noarg, v7, local_88, local_80);
    sub_14587c9c0(((struct s_140045f20_0 *)(a2 + 64)));
    v25 = 0;
    VCALL(a1, 17)(a1, v2);
    return v25;
}

int32_t sub_1441eaa70(void *a1, struct s_1441eaa70_1 *a2)
{
    void *v1, *v10, *v33, *v39;
    uint32_t v2, v6, v12, v15, v16, v18, v22, v26, v27, v31, v35, v41, v45, v49;
    uint64_t v3, v5, v7, v8, v9, v11, v13, v14, v17, v19, v20, v21, v23, v24, v25, v28, v29, v30, v32,
        v34, v36, v37, v38, v40, v42, v43, v44, v46, v47, v48, v50, v51, v52;
    bool v4;
    uint8_t local_e8[8];
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_ac[12];
    uint8_t local_a0[28];
    uint64_t local_80;
    uint8_t local_78[28];
    uint128_t local_58;

    v1 = ((char *)((void *)a2)) + 88;
    if (a1 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1396, 0xaedd69da, 2178, a2->f0x168_32, v1, "nullptr");
        v2 = 0;
    } else {
        v3 = VCALL(a1, 4)(a1, v1, 0);
        v4 = v3 == -1;
        if (!(v4)) {
            *(uint32_u *)local_ac = 0;
            v9 = VCALL(a1, 10)(a1, v3, local_ac, 4);
            v10 = *(ptr_u *)a1;
            if ((uint32_t)v9 != 4 || *(uint32_u *)local_ac != 0x434c4f55) {
                v11 = VTCALL(v10, 62)(a1);
                v12 = a2->f0x168_32;
                local_c8 = v11;
                *(ptr_u *)local_d0 = v1;
                *(uint32_u *)local_e0 = 2178;
                *(uint32_u *)local_e8 = 0x3cf9800f;
                v13 = 4;
                v14 = 1274;
                *(uint32_u *)&local_e0[8] = v12;
                sub_1402675a0(((uint64_t)(&g_146cb4920)), v13, __noarg, v14, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
            } else {
                v15 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v10, 19))(a1, v3);
                v16 = v15 - 4;
                if (v16 < 32) {
                    v17 = VCALL(a1, 62)(a1);
                    v18 = a2->f0x168_32;
                    local_c0 = v17;
                    local_c8 = (uint64_t)v1;
                    *(uint32_u *)&local_e0[8] = v16;
                    *(uint32_u *)local_e0 = 0x8822;
                    *(uint32_u *)local_e8 = 0x72b2f9a7;
                    *(uint32_u *)local_d0 = v18;
                    v19 = 4;
                    v20 = 1285;
                    sub_1402675a0(((uint64_t)(&g_146cb4920)), v19, __noarg, v20, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 50))(a1, v3, local_a0, 32)   == 0) {
                    v21 = VCALL(a1, 62)(a1);
                    v22 = a2->f0x168_32;
                    local_c8 = v21;
                    *(ptr_u *)local_d0 = v1;
                    *(uint32_u *)local_e0 = 2178;
                    *(uint32_u *)local_e8 = 0x218e6ee1;
                    v23 = 4;
                    v24 = 1296;
                    *(uint32_u *)&local_e0[8] = v22;
                    sub_1402675a0(((uint64_t)(&g_146cb4920)), v23, __noarg, v24, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
                } else if ((uint8_t)sub_1441eb040(a2->f0x168_32, ((struct s_142dfa7a0_0 *)(local_a0)), v15 - 36) != 0) {
                    v25 = a2->f0x178_64;
                    v26 = *(uint32_u *)&local_a0[20];
                    v27 = *(uint32_u *)&local_a0[16];
                    v28 = *(uint64_u *)local_a0;
                    v29 = *(uint64_u *)&local_a0[8];
                    *(uint64_u *)&local_78[8] = v25;
                    *(uint64_u *)&local_ac[4] = v25;
                    *(uint32_u *)&local_78[20] = v26;
                    *(uint64_u *)local_78 = v28;
                    *(uint32_u *)&local_78[16] = v27;
                    v30 = sub_145df2860(v28, v29, v27, v26);
                    v31 = *(uint32_u *)&local_a0[24] - (uint32_t)v30;
                    *(uint32_u *)&local_78[24] = (uint32_t)sub_145df2860(v28, *(uint64_u *)&local_ac[4], v27, v26) + v31;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62170)));
                    *(uint128_u *)local_e0 = 0;
                    if ((uint8_t)sub_1458dd360(((struct s_1400f9e50_32 *)(&g_149a620b0)), 2, 0xfffffff0, local_78, 32, *(uint64_u *)local_e0, *(uint64_u *)&local_e0[8]) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1357, 0xd79655a0, 2, a2->f0x168_32);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 1, 1357, 0x1768b047);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
                    } else {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1, v3, 0, 0)   == 0) {
                            v32 = VCALL(a1, 14)(a1, v3, &g_1465b5750, 4);
                            v33 = *(ptr_u *)a1;
                            if ((uint32_t)v32 == 0) {
                                v34 = VTCALL(v33, 62)(a1);
                                v35 = a2->f0x168_32;
                                local_c8 = v34;
                                *(ptr_u *)local_d0 = v1;
                                *(uint32_u *)local_e0 = 2178;
                                *(uint32_u *)local_e8 = 0x76ad2287;
                                v36 = 4;
                                v37 = 1365;
                                *(uint32_u *)&local_e0[8] = v35;
                                sub_1402675a0(((uint64_t)(&g_146cb4920)), v36, __noarg, v37, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
                            } else {
                                v38 = VTCALL(v33, 14)(a1, v3, local_78, 32);
                                v39 = *(ptr_u *)a1;
                                if ((uint32_t)v38 == 0) {
                                    v40 = VTCALL(v39, 62)(a1);
                                    v41 = a2->f0x168_32;
                                    local_c8 = v40;
                                    *(ptr_u *)local_d0 = v1;
                                    *(uint32_u *)local_e0 = 2178;
                                    *(uint32_u *)local_e8 = 0x7b5dd96b;
                                    v42 = 4;
                                    v43 = 1370;
                                    *(uint32_u *)&local_e0[8] = v41;
                                    sub_1402675a0(((uint64_t)(&g_146cb4920)), v42, __noarg, v43, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
                                } else if (((uint32_t (*)(FD_ANYARGS))VTCALL(v39, 15))(a1, v3, 0, 0)   == 0) {
                                    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1, v3, 0, 0)   == 0) {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, v3, &g_1465b5754, 4)   != 0) {
                                            if (a2->f0x174_8 == 1) {
                                                local_80 = 0;
                                                local_58 = 0;
                                                GetSystemTime(&local_58);
                                                sub_145ebda80(((struct _SYSTEMTIME *)(&local_58)), &local_80);
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1, v1, local_80)   == 0) {
                                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 5, 1388, 0xb9bc648b);
                                                }
                                            }
                                            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                                            VCALL(a1, 17)(a1, v3);
                                            return v2;
                                        }
                                    }
                                    v44 = VCALL(a1, 62)(a1);
                                    v45 = a2->f0x168_32;
                                    local_c8 = v44;
                                    *(ptr_u *)local_d0 = v1;
                                    *(uint32_u *)local_e0 = 2178;
                                    *(uint32_u *)local_e8 = 0x868ffd72;
                                    v46 = 4;
                                    v47 = 1377;
                                    *(uint32_u *)&local_e0[8] = v45;
                                    sub_1402675a0(((uint64_t)(&g_146cb4920)), v46, __noarg, v47, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
                                }
                            }
                        }
                    }
                } else {
                    v48 = VCALL(a1, 62)(a1);
                    v49 = a2->f0x168_32;
                    local_c8 = v48;
                    *(ptr_u *)local_d0 = v1;
                    *(uint32_u *)local_e0 = 2178;
                    *(uint32_u *)local_e8 = 0x9129acee;
                    v50 = 4;
                    v51 = 1307;
                    *(uint32_u *)&local_e0[8] = v49;
                    sub_1402675a0(((uint64_t)(&g_146cb4920)), v50, __noarg, v51, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
                }
            }
        } else {
            v5 = VCALL(a1, 62)(a1);
            v6 = a2->f0x168_32;
            local_c8 = v5;
            *(ptr_u *)local_d0 = v1;
            *(uint32_u *)local_e0 = 2178;
            *(uint32_u *)local_e8 = 0x1e7c5e2b;
            v7 = 4;
            v8 = 1264;
            *(uint32_u *)&local_e0[8] = v6;
            sub_1402675a0(((uint64_t)(&g_146cb4920)), v7, __noarg, v8, *(uint64_u *)local_e8, *(uint64_u *)local_e0);
        }
        v52 = VCALL(a1, 62)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1396, 0xaedd69da, 2178, a2->f0x168_32, v1, v52);
        if (v4) {
            v2 = 0;
        } else {
            v2 = 0;
            VCALL(a1, 17)(a1, v3);
        }
    }
    return v2;
}

int32_t sub_1441eb040(uint32_t a1, struct s_1441eb040_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint32_t local_30;
    uint32_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62170)));
    *(uint128_u *)local_40 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140613660(((struct s_1400f9e50_32 *)(&g_149a620b0)), 2, 0xfffffff0, a2, 32, *(uint64_u *)local_40, *(uint64_u *)&local_40[8]) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1419, 0x654cdd67, 2, a1);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 1, 1419, 0x1768b047);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
    } else {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
        v1 = a2->f0x10_32;
        if (v1 <= a3) {
            if (((a3 == 0) | (v1 != 0)) == 0) {
                *(uint32_u *)&local_40[8] = a3;
                *(uint32_u *)local_40 = 3;
                *(uint32_u *)local_48 = 0x43ebd2e1;
                v2 = (uint64_t)&g_146cb4920;
                v3 = 4;
                v4 = 1423;
            } else {
                if ((uint8_t)(a2->f0x14_32 == 0 ? (uint32_t)(v1 == a3) : (uint32_t)(((uint8_t)a3 & 0xf) == 0)) != 0) {
                    return 1;
                }
                local_28 = v1;
                local_30 = a3;
                *(uint32_u *)&local_40[8] = a1;
                *(uint32_u *)local_40 = 546;
                *(uint32_u *)local_48 = 0xbbdb3bb8;
                v2 = (uint64_t)&g_146cb4920;
                v3 = 4;
                v4 = 1439;
            }
        } else {
            *(uint32_u *)&local_40[8] = v1;
            local_30 = a3;
            *(uint32_u *)local_40 = 51;
            *(uint32_u *)local_48 = 0x538f0ee8;
            v2 = (uint64_t)&g_146cb4920;
            v3 = 4;
            v4 = 1422;
        }
        sub_1402675a0(v2, v3, __noarg, v4, *(uint64_u *)local_48, *(uint64_u *)local_40);
    }
    return 0;
}

int8_t sub_1441eb1c0(uint32_t a1, struct s_1441eb1c0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v7;
    uint32_t v2, v6;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((uint8_t)sub_1441eb040(a1, a2, a4) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1464, 0x62aba6d6, 2, a1);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 1, 1464, 0xdb18cc7e);
            return 0;
        }
        v1 = sub_145df2860(a2->f0x0_64, a2->f0x8_64, a2->f0x10_32, a2->f0x14_32);
        v2 = a2->f0x18_32;
        if (a2->f0x14_32 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1441eb320(a3, a4) == 0), 0)) {
                local_48 = a1;
                local_50 = 2;
                local_58 = 0x3bbd7bf1;
                v3 = (uint64_t)&g_146cb4920;
                v4 = 4;
                v5 = 1475;
                sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
                return 0;
            }
        }
        v6 = v2 - (uint32_t)v1;
        v7 = sub_144dd1900(a3, a4, 0xcac4e);
        if ((uint32_t)v7 == v6) {
            return 1;
        }
        local_40 = v7;
        local_38 = v6;
        local_48 = a1;
        local_50 = 818;
        local_58 = 0xc40daebf;
        v3 = (uint64_t)&g_146cb4920;
        v4 = 4;
        v5 = 1496;
    } else {
        local_50 = 0;
        local_58 = 0xdc8b27e;
        v3 = (uint64_t)&g_146cb4920;
        v4 = 4;
        v5 = 1459;
    }
    sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
    return 0;
}

int32_t sub_1441eb320(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint32_t local_20;

    if (a1 == NULL) {
        *(uint32_u *)local_30 = 0;
        *(uint32_u *)local_38 = 0x53aad177;
        v1 = (uint64_t)&g_146cb4920;
        v2 = 1;
        v3 = 772;
    } else {
        if (((uint8_t)a2 & 0xf) == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a62170)));
            *(uint128_u *)local_30 = 0;
            v4 = sub_140613660(((struct s_1400f9e50_32 *)(&g_149a620b0)), 2, 0xfffffff0, a1, a2, *(uint64_u *)local_30, *(uint64_u *)&local_30[8]);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 1, 784, 0x1768b047);
                sub_1402675a0(((uint64_t)(&g_146cb4920)), 4, __noarg, 786, 0x4cd7cad8, 0);
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
            return v4;
        }
        *(uint32_u *)&local_30[8] = a2;
        local_20 = 16;
        *(uint32_u *)local_30 = 34;
        *(uint32_u *)local_38 = 0x8f84e26e;
        v1 = (uint64_t)&g_146cb4920;
        v2 = 1;
        v3 = 776;
    }
    sub_1402675a0(v1, v2, __noarg, v3, *(uint64_u *)local_38, *(uint64_u *)local_30);
    return 0;
}

void sub_1441eb430(uint8_t a1, uint32_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    if (__builtin_expect(!!(*(uint8_t *)&g_149a46daa == 0), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v2 = 1;
        v3 = 1640;
        v4 = 0x9c5f0a3b;
    } else {
        v5 = (uint64_t)a1 * 88 + (uint64_t)g_149a46bc0;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            *(uint32_u *)v5 = a2;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78))); return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, 112, 1645, 0xa67f9c21, 51, a1, v6);
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b28;
        v2 = 1;
        v3 = 1645;
        v4 = 0x5b48654f;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78))); return;
}

uint64_t sub_1441eb4f0(void)
{
    uint64_t v1;

    sub_144fab4b0(2048);
    if (*(uint8_t *)&g_149a46dab != 0) {
        return ((uint64_t)(sub_144da28d0(2048)));
    }
    v1 = (uint64_t)(uint32_t)sub_1404e0d90(4) * 88;
    do {
        sub_1401784d0(((void *)(*(uint64_u *)&g_149a46d98)));
        for (;;) {
            if ((uint8_t)sub_140b956e0(*(uint64_u *)(g_149a46b80 + v1), *(uint64_u *)(g_149a46b98 + v1)) != 0) goto continue_b3;
            if ((uint8_t)sub_145f05630() == 0) break;
        continue_b3:
            sub_140267410();
            Sleep(8);
        }
    } while (*(uint8_t *)&g_149a46dab != 1);
    return ((uint64_t)(sub_144da28d0(2048)));
}

void sub_1441eb570(struct s_1441eb570_0 *a1, uint64_t a2)
{
    struct s_1441eb570_32 *v1, *v9;
    uint32_t v2, v10;
    uint64_t v3, v5, v7, v8;
    uint8_t v4;
    uint16_t v6;

    v1 = (struct s_1441eb570_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 6)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, __noarg, 1948, 0x4df9fa78, 56, v3, v2);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1948, 0xfab02c96);
    } else {
        v4 = v1->f0x1c_8;
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v4;
        if ((uint8_t)sub_1408734d0(v4) == 0) {
            if (__builtin_expect(!!((v1->f0x30_8 & 1) != 0), 1)) {
                return;
            }
        } else {
            if ((uint8_t)sub_144e628a0(a1->f0x11e_8) != 0) {
                sub_140772850(a1); return;
            }
            v6 = a1->f0x11c_16;
            if (__builtin_expect(!!((uint8_t)sub_144da4370(v6) != 0), 0)) {
                v7 = (a2 & 0xffffffffffffff00) | 2;
                sub_141921780(a1, v7);
                sub_140772850(a1); return;
            }
            v1->f0x30_8 = 0;
            v5 = v6;
        }
        if ((uint8_t)sub_140005970((v5 & 0xffffffffffffff00) | v1->f0x1d_8) != 0) {
            sub_141921780(a1, (a2 & 0xffffffffffffff00) | 2); return;
        }
        v8 = sub_145c8f7f0(v1);
        v9 = (struct s_1441eb570_32 *)a1->f0x100_64;
        if ((uint8_t)v8 != 0) {
            v9->f0x30_8 = 1;
            return;
        }
        if ((uint32_t)sub_1441eb6f0(((struct s_1400ca9a0_35 *)(v9))) < 0x7531) {
            return;
        }
        if ((uint32_t)sub_1441eb6f0(((struct s_1400ca9a0_35 *)(a1->f0x100_64))) < 0x7530) {
            return;
        }
        v10 = (uint32_t)sub_1441eb6f0(((struct s_1400ca9a0_35 *)(a1->f0x100_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 4, __noarg, 1981, 0xd2a6471a, 3, v10);
    }
    v7 = 0;
    sub_141921780(a1, v7);
    sub_140772850(a1); return;
}

int32_t sub_1441eb6f0(struct s_1441eb6f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e4ba80();
    return (uint32_t)v1 - a1->f0x28_32;
}

int8_t sub_1441eb710(struct s_1441eb710_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x11f_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = a1->f0x11f_8;
    }
    if (v2 <= 4) {
        v3 = *(uint32_u *)(g_149a46bc0 + (uint64_t)v2 * 88);
        return (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & v3) != 0;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 613, 0xac3afe54);
    return 0;
}

void sub_1441eb7a0(uint8_t a1)
{
    if (a1 <= 1) {
        sub_144f1fbe0(((struct s_140746d90_0 *)(&g_149a48590)));
        sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d8)));
    }
    if (*(uint8_t *)&g_149a4c4a8 != a1) {
        *(uint8_t *)&g_149a4c4a8 = a1;
    }
    return;
}

int8_t sub_1441eb7e0(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_d0[104];
    uint8_t local_68[104];

    if ((uint8_t)sub_141c99500() == 0) {
        v1 = *(uint32_u *)&g_149a48378;
        *(ptr_u *)&local_68[80] = (void *)sub_1441eb8b0;
        *(ptr_u *)&local_68[88] = (void *)sub_140004380;
        *(ptr_u *)&local_68[96] = (void *)sub_140004380;
        *(ptr_u *)&local_d0[80] = (void *)sub_1441eb8d0;
        *(ptr_u *)&local_d0[88] = (void *)sub_145955790;
        *(ptr_u *)&local_d0[96] = (void *)sub_145955790;
        v2 = sub_1441eb920(((struct s_14006be10_32 *)(local_d0)), v1, ((struct s_14006be10_32 *)(local_68)));
        *(uint64_u *)&g_149a4bfd8 = v2;
        if (v2 != 0) {
            return 1;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 5, 3950, 0x10780105);
    } else {
        sub_1402675a0(((uint64_t)(&g_146cb4870)), 4, __noarg, 3925, 0xef711624, 0);
    }
    return 0;
}

uint64_t sub_1441eb8b0(void)
{
    return sub_1441ebc40(*(uint64_u *)&g_149a4bfd8, *(uint32_u *)&g_149a48378);
}

int8_t sub_1441eb8d0(void)
{
    uint64_t v1;

    v1 = sub_145268620();
    sub_140bb9680((uint32_t)v1, &g_149a4bf80);
    *(uint32_u *)&g_149a4bfc0 = 0;
    *(v256_u *)&g_149a4bfa0 = v256(0, 0, 0, 0);
    sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a4bfc4)));
    sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a4bfcc)));
    return 1;
}

uint64_t sub_1441eb920(struct s_1441eb920_0 *a1, uint32_t a2, struct s_1441eb920_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v8;
    struct s_1441ebb10_0 *v9;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint8_t local_108[15];
    uint8_t local_f9[89];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    if (*(uint64_u *)&g_149a62080 == 0) {
        local_120 = 0;
        *(uint32_u *)local_128 = 0xf8412064;
        v1 = (uint64_t)&g_146cb4908;
        v2 = 4;
        v3 = 1035;
        sub_1402675a0(v1, v2, __noarg, v3, *(uint64_u *)local_128, local_120);
        v4 = 0;
    } else if ((uint8_t)sub_14512a480(0) == 0) {
        local_118 = 0;
        local_120 = 3;
        *(uint32_u *)local_128 = 0x1a1ef716;
        v5 = (uint64_t)&g_146cb4908;
        v6 = 4;
        v7 = 1036;
        sub_1402675a0(v5, v6, __noarg, v7, *(uint64_u *)local_128, local_120);
        v4 = 0;
    } else {
        v8 = (uint8_t)sub_14512a480(0) != 0 ? (void *)&g_149a62060 : (void *)&g_149a62048;
        v9 = (struct s_1441ebb10_0 *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_149a62080)), 256, 0);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = atomic_add64((uint64_t)&g_149a62078, 1);
            v4 = v10 + 1;
            v11 = a3->f0x58_64;
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_f9 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_f9[65] = a3->f0x50_64;
            *(uint64_u *)&local_f9[73] = v11;
            *(uint64_u *)&local_f9[81] = a3->f0x60_64;
            v12 = a1->f0x58_64;
            if (v12 != 0) {
                ((fn_t)v12)((uint64_t)local_91 & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_91[65] = a1->f0x50_64;
            *(uint64_u *)&local_91[73] = v12;
            *(uint64_u *)&local_91[81] = a1->f0x60_64;
            sub_1441ebb10(v9, ((struct s_14006be10_32 *)(local_a0)), ((struct s_14006be10_32 *)(local_108)), a2, v4);
            sub_145b1b180(((struct s_140266fd0_0 *)(v8)), v9);
        } else {
            local_118 = 0x1149cc3f;
            local_120 = 3;
            *(uint32_u *)local_128 = 0xda51028a;
            v13 = (uint64_t)&g_146cb4908;
            v14 = 4;
            v15 = 1040;
            sub_1402675a0(v13, v14, __noarg, v15, *(uint64_u *)local_128, local_120);
            v4 = 0;
        }
    }
    v16 = a1->f0x60_64;
    if (v16 != 0) {
        ((fn_t)v16)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    v17 = a3->f0x60_64;
    if (v17 != 0) {
        ((fn_t)v17)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return v4;
}

struct s_1441ebb10_0 *sub_1441ebb10(struct s_1441ebb10_0 *a1, struct s_1441ebb10_1 *a2, struct s_1441ebb10_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    bool v4;

    v1 = a5;
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = v2;
    a1->f0x60_64 = a2->f0x60_64;
    v3 = a3->f0x58_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    a1->f0xb8_64 = a3->f0x50_64;
    a1->f0xc0_64 = v3;
    a1->f0xc8_64 = a3->f0x60_64;
    a1->f0xd0_64 = v1;
    v4 = a4 != 0;
    a1->f0xd8_32 = v4 ? a4 : 0x7530;
    v5 = sub_144e4ba80();
    a1->f0xed_8 = v4;
    a1->f0xdc_32 = (uint32_t)v5 + a1->f0xd8_32;
    a1->f0xe0_64 = 0x1149cc3f00000000;
    a1->f0xe8_32 = 0;
    a1->f0xec_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 240) = 0;
    v6 = a2->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return a1;
}

uint64_t sub_1441ebc40(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_1441ebc40_32 *v2;
    uint8_t v3, v5, v6, v7;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_14512a480(0) != 0), 0)) {
        v1 = sub_145f056f0(((void *)((uint8_t)sub_14512a480(0) != 0 ? (uint64_t)&g_149a62060 : (uint64_t)&g_149a62048)), ((struct s_145f056f0_1 *)(&local_30)), a1);
        v2 = (struct s_1441ebc40_32 *)local_30;
        v3 = v2->f0xed_8;
        v4 = (v1 & 0xffffffffffffff00) | v3;
        v5 = a2 != 0;
        if ((v5 | v3) != 1) {
            return v4;
        }
        v6 = v2->f0xd8_32 == a2;
        if (__builtin_expect(!!((v3 & v6) == 0), 0)) {
            v7 = a2 == 0;
            if ((v6 | v7) != 0) {
                v4 = (v1 & 0xffffffffffffff00) | v7;
            } else {
                v4 = sub_1441ebd10(a1, a2);
            }
            v2->f0xed_8 = v5;
        }
    } else {
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4908, 4, __noarg, 1103, 0x9c590db3, 3, 0);
    }
    return v4;
}

uint64_t sub_1441ebd10(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_1441ebd10_32 *v2;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_14512a480(0) == 0), 1)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4908, 4, __noarg, 1242, 0xdc23d999, 3, 0);
    }
    v1 = (uint8_t)sub_14512a480(0) != 0 ? (void *)&g_149a62060 : (void *)&g_149a62048;
    sub_145f056f0(v1, ((struct s_145f056f0_1 *)(&local_30)), a1);
    v2 = (struct s_1441ebd10_32 *)local_30;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0xd8_32 = a2;
        v2->f0xdc_32 = (uint32_t)sub_144e4ba80() + a2;
        sub_145f04fc0(((struct s_140266fd0_0 *)(v1)), v2);
        return sub_145b1b180(((struct s_140266fd0_0 *)(v1)), v2);
    }
    return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 5, 1270, 0xf82238d3);
}

void sub_1441ebe00(struct s_1441ebe00_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v16, v17, v18, v21, v30;
    bool v9, v10;
    uint8_t v11, v14, v27;
    void *v12, *v25;
    struct class_1465b5a40 *v13;
    uint32_t v15, v19, v20, v22, v23, v24, v28, v29, v31, v32, v33;
    struct class_1465b5a40 *v26;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a43a00 == 2), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 5;
        v3 = 362;
        v4 = 0xc95574d4;
    } else {
        v5 = sub_14512a480(0);
        v6 = sub_14512a480(1);
        v7 = *(uint64_u *)&g_149a43a18;
        v8 = *(uint64_u *)&g_149a43a38;
        v9 = v7 == 0;
        v10 = v8 == 0;
        if (__builtin_expect(!!(((v7 != 0) & (uint8_t)v5) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a43a08)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
            v8 = *(uint64_u *)&g_149a43a38;
        }
        if (__builtin_expect(!!(((v8 != 0) & (uint8_t)v6) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a43a28)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_149a43a04 != -1), 1)) {
            v11 = (uint8_t)v6 | v10;
            if (((uint8_t)v5 | v9) == 0) {
                v12 = *(ptr_u *)&g_149a439f8;
                if (v12 != NULL) {
                    v13 = (struct class_1465b5a40 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v12, 16, 0);
                    if (v13 != NULL) {
                        v14 = 1;
                        goto L_b10;
                    }
                }
                v13 = (struct class_1465b5a40 *)sub_144f97130(16);
                if (v13 == NULL) {
                    v15 = *(uint32_u *)&g_149a438d4;
                    local_40 = 16;
                    local_50 = 83;
                    local_58 = 0xc52ca8ea;
                    v16 = (uint64_t)&g_146dd5b58;
                    v17 = 4;
                    v18 = 406;
                    goto L_b22;
                }
                v14 = 0;
            L_b10:
                v13->vt = ((struct class_1465b5a40_vtbl *)((void *)&g_1465b5a40));
                v13->f0x8_8 = a1->f0x8_8;
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v19 = *(uint32_u *)&g_149a43a04;
                v20 = *(uint32_u *)&g_149a43524;
                if (v20 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v20 > 1 ? v20 >> 1 : 1) + v20);
                }
                v21 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v21 = v13;
                *(uint32_u *)(v21 + 8) = v19;
                *(uint8_t *)(v21 + 12) = v14;
                v23 = *(uint32_u *)&g_149a43520;
                v22 = *(uint32_u *)&g_149a4352c;
                v24 = v22 + 1;
                *(uint32_u *)&g_149a4352c = v22 + (uint64_t)-(v24 >= v23 ? v23 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v24);
            }
            if (v11 != 0) {
                return;
            }
            v25 = *(ptr_u *)&g_149a439f8;
            if (v25 != NULL) {
                v26 = (struct class_1465b5a40 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v25, 16, 0);
                if (v26 != NULL) {
                    v27 = 1;
                    goto L_b18;
                }
            }
            v26 = (struct class_1465b5a40 *)sub_144f97130(16);
            if (v26 == NULL) {
                v15 = *(uint32_u *)&g_149a438d4;
                local_40 = 16;
                local_50 = 83;
                local_58 = 0xeb968b3f;
                v16 = (uint64_t)&g_146dd5b58;
                v17 = 4;
                v18 = 421;
                goto L_b22;
            }
            v27 = 0;
        L_b18:
            v26->vt = ((struct class_1465b5a40_vtbl *)((void *)&g_1465b5a40));
            v26->f0x8_8 = a1->f0x8_8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v28 = *(uint32_u *)&g_149a43a04;
            v29 = *(uint32_u *)&g_149a4353c;
            if (v29 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v29 > 1 ? v29 >> 1 : 1) + v29);
            }
            v30 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v30 = v26;
            *(uint32_u *)(v30 + 8) = v28;
            *(uint8_t *)(v30 + 12) = v27;
            v32 = *(uint32_u *)&g_149a43538;
            v31 = *(uint32_u *)&g_149a43544;
            v33 = v31 + 1;
            *(uint32_u *)&g_149a43544 = v31 + (uint64_t)-(v33 >= v32 ? v32 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v33); return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v2 = 1;
        v3 = 400;
        v4 = 0xeb46f5a0;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
L_b22:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v16, v17, __noarg, v18, local_58, local_50, v15);
    return;
}

void sub_1441ec190(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149a62040 == 0), 1)) {
        do {
            sub_1401784d0(((void *)(*(uint64_u *)&g_149a62038)));
            if (*(uint8_t *)&g_149a62040 != 0) break;
            sub_1441ec1d0();
        } while (*(uint8_t *)&g_149a62040 != 1);
    }
    return;
}

void sub_1441ec1d0(void)
{
    uint8_t v1;
    uint8_t local_1;

    sub_1441ec220(&local_1);
    if (*(uint8_t *)&g_149a62010 != 1) {
        sub_1441ece90(local_1);
        return;
    }
    do {
        v1 = (uint8_t)sub_1441ec240();
        if (v1 == 2) {
            Sleep(20);
        } else if (v1 == 0) break;
    } while (*(uint8_t *)&g_149a62010 != 0);
    sub_1441ece90(local_1);
    return;
}

void *sub_1441ec220(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4288;
    *(uint8_t *)a1 = *(uint8_t *)v1;
    *(uint8_t *)v1 = 1;
    return a1;
}

int32_t sub_1441ec240(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v6, v11, v13, v14, v16, v17, v18, v19, v20, v23, v24, v26, v27, v29, v30,
        v32, v34, v36, v37, v42, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v69, v72, v73, v76, v81, v82, v83, v84, v88, v89, v90, v91,
        v92, v93, v95, v96, v98, v100, v103, v104, v105, v106, v107, v109, v110, v111, v112, v118, v119,
        v120, v121, v124, v125, v131, v132, v133, v134, v137, v138, v142, v143, v144, v145, v146, v147,
        v148, v149, v151, v152, v153, v154, v159;
    struct s_1441ec240_32 *v5, *v10;
    uint32_t v7, v8, v9, v15, v21, v25, v28, v31, v33, v40, v43, v74, v77, v78, v79, v80, v85, v94, v97,
        v99, v101, v102, v114, v117, v129, v130, v150, v155, v158;
    uint8_t v12, v22, v45, v68, v70, v86, v87;
    int32_t v35, v38, v108, v162;
    struct s_1441ec240_33 *v39, *v41;
    struct s_1441ec240_34 *v44;
    int64_t v50;
    struct s_142177463_0 *v71;
    void *v75;
    v256_t v113, v115, v116, v122, v123, v126, v135, v136, v139;
    uint128_t v127, v128, v140, v141;
    struct s_1441ec240_35 *v156, *v157;
    struct s_1441ec240_36 *v160, *v161;
    uint8_t local_6e8[56];
    uint8_t local_6a0[8];
    uint8_t local_698[4];
    uint8_t local_680[40];
    uint32_t local_658;
    uint8_t local_648[504];
    uint32_t local_450;
    uint32_t local_248;
    uint8_t local_238[504];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = sub_144e4ba80();
    sub_1420b6ec0();
    local_248 = 0;
    local_658 = 0;
    local_450 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fa0)));
    v2 = 56;
    do {
        v3 = v2 + (uint64_t)g_149a613a0;
        if ((*(uint8_t *)v3 & 2) != 0) {
            v4 = v2 + (uint64_t)g_149a61390;
            sub_1441e3080(*(uint64_u *)v4);
            *(uint64_u *)v4 = 0xffffffffffffffff;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf8;
        }
        v2 = v2 + 64;
    } while (v2 != 3128);
    if (*(uint64_u *)&g_149a61ff0 != 0) {
        v5 = ((struct s_1441ec240_32 *)(*(ptr_u *)&g_149a61fe0));
        *(uint32_u *)&local_680[8] = v1;
        if (v5 == NULL) {
            v6 = 0xffffffffffffffff;
        } else {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            v6 = 0xffffffffffffffff;
            do {
                v10 = (struct s_1441ec240_32 *)v5->f0x58_64;
                v11 = sub_140c450a0(v5->f0x4_32);
                if (v11 == -1) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 2282, 0xd0e608bf);
                    sub_1441d3ec0(v5->f0x54_32, (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 253, 0);
                } else {
                    v12 = v5->f0x0_8;
                    if (v12 > 3) goto continue_b47;
                    switch ((uint64_t)v12) {
                    case 0: case 3:
                        if (v9 == 0) {
                            v13 = 0;
                        } else {
                            v14 = v9;
                            v13 = 0;
                            while (*(uint64_u *)(local_6e8 + (v13 << 3) + 152) != v11) {
                                v13 = v13 + 1;
                                if (v14 == v13) {
                                    v13 = v14;
                                    break;
                                }
                            }
                        }
                        if (((v9 > 63) | ((uint32_t)v13 != v9)) == 0) {
                            v15 = v9 + 1;
                            *(uint64_u *)(local_6e8 + ((uint64_t)v9 << 3) + 152) = v11;
                            local_658 = v15;
                            v9 = v15;
                        }
                        if (v8 == 0) {
                            v16 = 0;
                        } else {
                            v17 = v8;
                            v16 = 0;
                            while (*(uint64_u *)(local_6e8 + (v16 << 3) + 672) != v11) {
                                v16 = v16 + 1;
                                if (v17 == v16) {
                                    v16 = v17;
                                    break;
                                }
                            }
                        }
                        if (((v8 > 63) | ((uint32_t)v16 != v8)) != 0) goto L_b44;
                        v18 = v8;
                        break;
                    case 1:
                        if (v8 == 0) {
                            v19 = 0;
                        } else {
                            v20 = v8;
                            v19 = 0;
                            while (*(uint64_u *)(local_6e8 + (v19 << 3) + 672) != v11) {
                                v19 = v19 + 1;
                                if (v20 == v19) {
                                    v19 = v20;
                                    break;
                                }
                            }
                        }
                        if (((v8 > 63) | ((uint32_t)v19 != v8)) == 0) {
                            v21 = v8 + 1;
                            *(uint64_u *)(local_6e8 + ((uint64_t)v8 << 3) + 672) = v11;
                            local_450 = v21;
                            v8 = v21;
                        }
                        v22 = v5->f0x29_8;
                        if (v22 != 0) {
                            if (v22 != 1) goto L_b44;
                            v23 = v9;
                            if (v9 == 0) {
                                v24 = 0;
                            } else {
                                v24 = 0;
                                while (*(uint64_u *)(local_6e8 + (v24 << 3) + 152) != v11) {
                                    v24 = v24 + 1;
                                    if (v23 == v24) {
                                        v24 = v23;
                                        break;
                                    }
                                }
                            }
                            if (((v9 > 63) | ((uint32_t)v24 != v9)) != 0) goto L_b44;
                            v25 = v9 + 1;
                            *(uint64_u *)(local_6e8 + (v23 << 3) + 152) = v11;
                            local_658 = v25;
                            v9 = v25;
                            goto L_b44;
                        }
                        if (v7 == 0) {
                            v26 = 0;
                        } else {
                            v27 = v7;
                            v26 = 0;
                            while (*(uint64_u *)(local_6e8 + (v26 << 3) + 1192) != v11) {
                                v26 = v26 + 1;
                                if (v27 == v26) {
                                    v26 = v27;
                                    break;
                                }
                            }
                        }
                        if (((v7 > 63) | ((uint32_t)v26 != v7)) != 0) goto L_b44;
                        v28 = v7 + 1;
                        *(uint64_u *)(local_6e8 + ((uint64_t)v7 << 3) + 1192) = v11;
                        local_248 = v28;
                        v7 = v28;
                        goto L_b44;
                    case 2:
                        v29 = v7;
                        if (v7 == 0) {
                            v30 = 0;
                        } else {
                            v30 = 0;
                            while (*(uint64_u *)(local_6e8 + (v30 << 3) + 1192) != v11) {
                                v30 = v30 + 1;
                                if (v29 == v30) {
                                    v30 = v29;
                                    break;
                                }
                            }
                        }
                        if (((v7 > 63) | ((uint32_t)v30 != v7)) == 0) {
                            v31 = v7 + 1;
                            *(uint64_u *)(local_6e8 + (v29 << 3) + 1192) = v11;
                            local_248 = v31;
                            v7 = v31;
                        }
                        v18 = v8;
                        if (v8 == 0) {
                            v32 = 0;
                        } else {
                            v32 = 0;
                            while (*(uint64_u *)(local_6e8 + (v32 << 3) + 672) != v11) {
                                v32 = v32 + 1;
                                if (v18 == v32) {
                                    v32 = v18;
                                    break;
                                }
                            }
                        }
                        if (((v8 > 63) | ((uint32_t)v32 != v8)) != 0) goto L_b44;
                        break;
                    default:
                        __unreachable();
                    }
                    v33 = v8 + 1;
                    *(uint64_u *)(local_6e8 + (v18 << 3) + 672) = v11;
                    local_450 = v33;
                    v8 = v33;
                L_b44:
                    if (((uint8_t)rbp & 1) == 0) {
                        v6 = v11 > v6 ? v11 : v6;
                    } else {
                        rbp = 0;
                        v6 = v11;
                    }
                }
            continue_b47:
                v5 = v10;
            } while (v5 != NULL);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
        *(uint64_u *)local_680 = 1;
        if (v6 == -1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 2343, 0xf3ee0408);
            v34 = sub_144e4ba80();
            v35 = (uint32_t)v34 - *(uint32_u *)&local_680[8];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fa0)));
        } else {
            v36 = sub_141919bc0(((struct s_140015390_0 *)((uint32_t)v6 + 1)), &local_248, &local_658, &local_450, local_680);
            v37 = sub_144e4ba80();
            v38 = (uint32_t)v37 - *(uint32_u *)&local_680[8];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fa0)));
            if ((int32_t)v36 >= 1) {
                v39 = ((struct s_1441ec240_33 *)(*(ptr_u *)&g_149a61fe0));
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v39 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
                    return rbp;
                }
                *(v256_u *)&local_680[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                v40 = 0;
                do {
                    v41 = (struct s_1441ec240_33 *)v39->f0x58_64;
                    v42 = sub_144e4ba80();
                    if (v40 == 0) {
                        v40 = v42;
                    } else if ((uint32_t)v42 - v40 >= 2) {
                        rbp = (rbp & 0xffffffffffffff00) | 2;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
                        return rbp;
                    }
                    v43 = v39->f0x4_32;
                    v44 = (struct s_1441ec240_34 *)sub_140c450c0(v43);
                    rbp = sub_140c450a0(v43);
                    if (rbp == -1) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 2437, 0xd0e608bf);
                        sub_1441d3ec0(v39->f0x54_32, (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 253, 0);
                        rbp = v43;
                        goto continue_b160;
                    }
                    *(uint32_u *)local_6a0 = 0;
                    v45 = v39->f0x0_8;
                    if (v45 > 4) {
                        if (v45 == 255) {
                            v46 = v39->f0x54_32;
                            v47 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                            v48 = (__clobbered_r8 & 0xffffffffffffff00) | 254;
                            v49 = 0;
                            sub_1441d3ec0(v46, v47, v48, v49);
                            goto L_b142;
                        }
                        v50 = __clobbered_rdx;
                    } else {
                        switch ((uint64_t)v45) {
                        case 0:
                            if ((uint32_t)sub_145f3fe00(rbp, &local_450)   != 0) {
                                sub_1441e3220(((struct s_140746d90_0 *)(v39->f0x18_64)), ((struct s_140143bb0_42 *)(local_698)));
                                *(ptr_u *)&local_6e8[48] = &local_698[2];
                                *(uint32_u *)&local_6e8[40] = 8;
                                *(uint32_u *)&local_6e8[32] = 0x13590a6d;
                                v51 = (uint64_t)&g_146cb48e8;
                                v52 = 2455;
                                sub_1402675a0(v51, 4, __noarg, v52, *(uint64_u *)&local_6e8[32], *(uint32_u *)&local_6e8[40]);
                                v53 = v39->f0x54_32;
                                v54 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                                v55 = (__clobbered_r8 & 0xffffffffffffff00) | 254;
                                v56 = *(uint32_u *)local_6a0;
                                sub_1441d3ec0(v53, v54, v55, v56);
                                goto L_b142;
                            }
                            if (v39->f0x29_8 != 0) {
                                v50 = __clobbered_rdx;
                            } else {
                                if ((uint32_t)sub_145f3fe00(rbp, &local_658)   != 0) {
                                    v57 = v39->f0x54_32;
                                    v58 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                                    v59 = 0;
                                    v60 = *(uint32_u *)local_6a0;
                                    sub_1441d3ec0(v57, v58, v59, v60);
                                    goto L_b142;
                                }
                                v50 = __clobbered_rdx;
                            }
                            break;
                        case 1:
                            v61 = sub_145f3fe00(rbp, &local_450);
                            if ((uint32_t)v61 != 0) {
                                sub_1441e3220(((struct s_140746d90_0 *)(v39->f0x18_64)), ((struct s_140143bb0_42 *)(local_698)));
                                *(ptr_u *)&local_6e8[48] = &local_698[2];
                                *(uint32_u *)&local_6e8[40] = 8;
                                *(uint32_u *)&local_6e8[32] = 0x13590a6d;
                                v62 = (uint64_t)&g_146cb48e8;
                                v63 = 2559;
                                sub_1402675a0(v62, 4, __noarg, v63, *(uint64_u *)&local_6e8[32], *(uint32_u *)&local_6e8[40]);
                                v64 = v39->f0x54_32;
                                v65 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                                v66 = (__clobbered_r8 & 0xffffffffffffff00) | 254;
                                v67 = *(uint32_u *)local_6a0;
                                sub_1441d3ec0(v64, v65, v66, v67);
                                goto L_b142;
                            }
                            v68 = v39->f0x28_8;
                            if (v68 == 0) {
                                v69 = sub_145f3fe00(rbp, &local_658);
                                if ((uint32_t)v69 == 0) {
                                    v70 = v39->f0x28_8;
                                } else {
                                    v39->f0x28_8 = 1;
                                    v70 = 1;
                                }
                            } else {
                                v70 = v68;
                            }
                            if (v70 == 1) {
                                if (v44->f0x30_64 == 0) {
                                    v71 = (struct s_142177463_0 *)sub_142177409(((struct s_14165392a_32 *)(v39->f0x30_64)));
                                    v44->f0x30_64 = (uint64_t)v71;
                                    if (v71 == NULL) {
                                        *(uint32_u *)&local_6e8[40] = 0;
                                        *(uint32_u *)&local_6e8[32] = 0xe88eaf9d;
                                        v72 = (uint64_t)&g_146cb48e8;
                                        v73 = 2670;
                                    } else {
                                        if ((uint32_t)sub_142177463(v71, (uint32_t)rbp) == 1) {
                                            v74 = 0;
                                            v50 = (uint32_t)rbp;
                                            goto L_b120;
                                        }
                                        *(uint32_u *)&local_6e8[40] = 0;
                                        *(uint32_u *)&local_6e8[32] = 0xc23f0d61;
                                        v72 = (uint64_t)&g_146cb48e8;
                                        v73 = 2675;
                                    }
                                    sub_1402675a0(v72, 4, __noarg, v73, *(uint64_u *)&local_6e8[32], *(uint32_u *)&local_6e8[40]);
                                    v74 = (sub_1441d3ec0(v39->f0x54_32, (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 254, *(uint32_u *)local_6a0)   & 0xffffffffffffff00) | 1;
                                    v50 = __clobbered_rdx;
                                L_b120:
                                    if (v44->f0x30_64 == 0) goto L_b138;
                                } else {
                                    v74 = 0;
                                }
                                *(uint32_u *)&local_6a0[4] = v74;
                                if ((uint32_t)sub_145f3fe00(rbp, &local_658)   == 0) {
                                    if ((uint32_t)sub_145f3fe00(rbp, &local_248)   == 0) {
                                        v74 = *(uint32_u *)&local_6a0[4];
                                        v50 = __clobbered_rdx;
                                        goto L_b138;
                                    }
                                }
                                v75 = (void *)v39->f0x38_64;
                                v76 = strlen(v75);
                                v77 = (uint32_t)sub_142177dc8(((struct s_14005bce0_47 *)(v44->f0x30_64)), 0, v75, (uint16_t)v76);
                                if (v77 != 1) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 2698, 0x2741edb8, 40, v39->f0x38_64, v77);
                                }
                                v78 = (uint32_t)sub_14217960a(((struct s_14165392a_0 *)(v44->f0x30_64)), ((void *)(v39->f0x38_64)));
                                if (v78 != 1) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 2709, 0x418674fc, 8, v39->f0x38_64);
                                    v79 = v78;
                                } else {
                                    v80 = (uint32_t)sub_1421779d0(((struct s_14165392a_0 *)(v44->f0x30_64)));
                                    if (v80 == 1) {
                                        v81 = v39->f0x54_32;
                                        v82 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                                        v83 = 0;
                                        v84 = *(uint32_u *)local_6a0;
                                        sub_1441d3ec0(v81, v82, v83, v84);
                                        goto L_b142;
                                    }
                                    v79 = v80;
                                }
                                v50 = v79;
                                v85 = (uint32_t)sub_142177df2(((struct s_14165392a_0 *)(v44->f0x30_64)), v79);
                                *(uint32_u *)local_6a0 = v85;
                                if (v85 == 3) {
                                    v86 = *(uint8_t *)&local_6a0[4];
                                    v39->f0x29_8 = 1;
                                    if (v86 == 0) break;
                                    goto L_b142;
                                }
                                if (v85 == 2) {
                                    v87 = *(uint8_t *)&local_6a0[4];
                                    v39->f0x29_8 = 0;
                                    if (v87 == 0) break;
                                    goto L_b142;
                                }
                                *(uint32_u *)&local_6e8[48] = v85;
                                *(uint32_u *)&local_6e8[40] = 2;
                                *(uint32_u *)&local_6e8[32] = 0x48d32075;
                                v88 = (uint64_t)&g_146cb48e8;
                                v89 = 2735;
                                sub_1402675a0(v88, 4, __noarg, v89, *(uint64_u *)&local_6e8[32], *(uint32_u *)&local_6e8[40]);
                                v90 = v39->f0x54_32;
                                v91 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                                v92 = (__clobbered_r8 & 0xffffffffffffff00) | 254;
                                v93 = *(uint32_u *)local_6a0;
                                sub_1441d3ec0(v90, v91, v92, v93);
                                goto L_b142;
                            L_b138:
                                if ((uint8_t)v74 != 0) goto L_b142;
                            } else {
                                v50 = __clobbered_rdx;
                            }
                            break;
                        case 2:
                            if ((uint32_t)sub_145f3fe00(rbp, &local_450)   != 0) {
                                v94 = v39->f0x4_32;
                                *(uint32_u *)&local_6e8[40] = 3;
                                *(uint32_u *)&local_6e8[32] = 0x929c7308;
                                v95 = (uint64_t)&g_146cb48e8;
                                v96 = 2749;
                                goto L_b92;
                            }
                            if ((uint32_t)sub_145f3fe00(rbp, &local_248)   != 0) {
                                v97 = v39->f0x1c_32;
                                v98 = sub_1441de240(v39->f0x4_32, ((void *)(v97 + v39->f0x10_64)), v39->f0x18_32 - v97, local_698, ((uint64_t)(local_6a0)));
                                if ((uint8_t)v98 == 0) goto L_b107;
                                v99 = v39->f0x4_32;
                                *(uint32_u *)&local_6e8[40] = 3;
                                *(uint32_u *)&local_6e8[32] = 0x1b3a622e;
                                v100 = 2763;
                                v101 = v98;
                                goto L_b103;
                            }
                            v50 = __clobbered_rdx;
                            break;
                        case 3:
                            if ((uint32_t)sub_145f3fe00(rbp, &local_450)   != 0) {
                                v94 = v39->f0x4_32;
                                *(uint32_u *)&local_6e8[40] = 3;
                                *(uint32_u *)&local_6e8[32] = 0xf2aa4aea;
                                v95 = (uint64_t)&g_146cb48e8;
                                v96 = 2781;
                                goto L_b92;
                            }
                            if ((uint32_t)sub_145f3fe00(rbp, &local_658)   != 0) {
                                v102 = v39->f0x1c_32;
                                v103 = sub_1441df600(v39->f0x4_32, ((void *)(v102 + v39->f0x10_64)), v39->f0x18_32 - v102, local_698, ((uint64_t)(local_6a0)));
                                if ((uint8_t)v103 == 0) goto L_b107;
                                v99 = v39->f0x4_32;
                                *(uint32_u *)&local_6e8[40] = 3;
                                *(uint32_u *)&local_6e8[32] = 0x53305273;
                                v100 = 2795;
                                v101 = v103;
                                goto L_b103;
                            }
                            v50 = __clobbered_rdx;
                            break;
                        case 4:
                            v104 = v39->f0x54_32;
                            v105 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                            v106 = (__clobbered_r8 & 0xffffffffffffff00) | 254;
                            v107 = 0;
                            sub_1441d3ec0(v104, v105, v106, v107);
                            goto L_b142;
                        default:
                            __unreachable();
                        }
                    }
                L_b139:
                    v108 = v39->f0x48_32;
                    v39->f0x48_32 = v108 - v38;
                    if (v108 <= v38) {
                        v109 = v39->f0x54_32;
                        v110 = ((uint64_t)v50 & 0xffffffffffffff00) | 2;
                        v111 = (__clobbered_r8 & 0xffffffffffffff00) | 253;
                        v112 = *(uint32_u *)local_6a0;
                        sub_1441d3ec0(v109, v110, v111, v112);
                    }
                L_b142:
                    v113 = *(v256_u *)&local_680[8];
                    v114 = local_248;
                    v115 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v116 = v_eq32x8(v115, v115);
                    if (v114 != 0) {
                        v117 = v114 - 1;
                        v118 = 0;
                        v119 = (uint64_t)v117 + 3;
                        v120 = (uint64_t)local_238;
                        while (*(uint64_u *)(local_6e8 + (v118 << 3) + 1192) != rbp) {
                            v118 = v118 + 1;
                            if (v114 == v118) goto L_b151;
                            v119 = v119 - 1;
                            v120 = v120 + 8;
                        }
                        if (v117 <= (uint32_t)v118) {
                            local_248 = v117;
                        } else {
                            v121 = v119 & 0xfffffffffffffffc;
                            v122 = zext256_64(~v118 + v117);
                            v123 = xor256(v_shuffle64x4(v122, v122, 0, 0, 0, 0), v113);
                            v124 = 0;
                            do {
                                v125 = v124 + 4;
                                v126 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v124), zext256_64(v124), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v113), v123), v116);
                                __unknown("unlifted vpmaskmovq mem=read",   v120,   trunc128_256(v126),   extract128_256(v126, 128),   &v127,   &v128);
                                __unknown("unlifted vpmaskmovq mem=rw",   v120,   trunc128_256(v126),   v128,   extract128_256(v126, 128),   v127);
                                v124 = v125;
                                v120 = v120 + 32;
                            } while (v121 != v124);
                            local_248 = v117;
                        }
                    }
                L_b151:
                    v129 = local_658;
                    if (v129 == 0) goto continue_b160;
                    v130 = v129 - 1;
                    v131 = 0;
                    v132 = (uint64_t)v130 + 3;
                    v133 = (uint64_t)local_648;
                    while (*(uint64_u *)(local_6e8 + (v131 << 3) + 152) != rbp) {
                        v131 = v131 + 1;
                        if (v129 == v131) goto continue_b160;
                        v132 = v132 - 1;
                        v133 = v133 + 8;
                    }
                    if (v130 <= (uint32_t)v131) {
                        local_658 = v130;
                        goto continue_b160;
                    }
                    v134 = v132 & 0xfffffffffffffffc;
                    v135 = zext256_64(~v131 + v130);
                    v136 = xor256(v_shuffle64x4(v135, v135, 0, 0, 0, 0), v113);
                    v137 = 0;
                    do {
                        v138 = v137 + 4;
                        v139 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v137), zext256_64(v137), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v113), v136), v116);
                        __unknown("unlifted vpmaskmovq mem=read",   v133,   trunc128_256(v139),   extract128_256(v139, 128),   &v140,   &v141);
                        __unknown("unlifted vpmaskmovq mem=rw",   v133,   trunc128_256(v139),   v141,   extract128_256(v139, 128),   v140);
                        v137 = v138;
                        v133 = v133 + 32;
                    } while (v134 != v137);
                    local_658 = v130;
                    goto continue_b160;
                L_b92:
                    *(uint32_u *)&local_6e8[48] = v94;
                    sub_1402675a0(v95, 4, __noarg, v96, *(uint64_u *)&local_6e8[32], *(uint32_u *)&local_6e8[40]);
                    v142 = v39->f0x54_32;
                    v143 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                    v144 = (__clobbered_r8 & 0xffffffffffffff00) | 254;
                    v145 = *(uint32_u *)local_6a0;
                    sub_1441d3ec0(v142, v143, v144, v145);
                    goto L_b142;
                L_b103:
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, v100, *(uint64_u *)&local_6e8[32], *(uint32_u *)&local_6e8[40], v99);
                    v146 = v39->f0x54_32;
                    v147 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                    v148 = v101;
                    v149 = *(uint32_u *)local_6a0;
                    sub_1441d3ec0(v146, v147, v148, v149);
                    goto L_b142;
                L_b107:
                    v150 = v39->f0x1c_32 + *(uint32_u *)local_698;
                    v39->f0x1c_32 = v150;
                    if (v150 != v39->f0x18_32) {
                        v50 = __clobbered_rdx;
                        goto L_b139;
                    }
                    v151 = v39->f0x54_32;
                    v152 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                    v153 = 0;
                    v154 = *(uint32_u *)local_6a0;
                    sub_1441d3ec0(v151, v152, v153, v154);
                    goto L_b142;
                continue_b160:
                    v39 = v41;
                } while (v39 != NULL);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
                return rbp;
            }
            if ((v36 >> 31) & 1) {
                v155 = (uint32_t)sub_1441de530();
                if (v155 - 0x2735 > 0xfffffffd) {
                    v35 = v38;
                } else {
                    v156 = ((struct s_1441ec240_35 *)(*(ptr_u *)&g_149a61fe0));
                    if (v156 == NULL) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
                        return rbp;
                    }
                    do {
                        v157 = (struct s_1441ec240_35 *)v156->f0x58_64;
                        v158 = v156->f0x4_32;
                        v159 = sub_140c450a0(v158);
                        if (v159 == -1) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 2376, 0xce7aa6ed, 3, v158);
                        } else {
                            if ((uint32_t)sub_145f3fe00(v159, &local_658)   == 0) {
                                if ((uint32_t)sub_145f3fe00(v159, &local_248)   == 0) goto continue_b172;
                            }
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 2380, 0x37b718ef, 50, v155, v158);
                            sub_1441d3ec0(v156->f0x54_32, (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 254, v155);
                        }
                    continue_b172:
                        v156 = v157;
                    } while (v156 != NULL);
                    rbp = v158;
                    v35 = v38;
                }
            } else {
                v35 = v38;
            }
        }
        v160 = ((struct s_1441ec240_36 *)(*(ptr_u *)&g_149a61fe0));
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v160 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
            return rbp;
        }
        do {
            v161 = (struct s_1441ec240_36 *)v160->f0x58_64;
            v162 = v160->f0x48_32;
            v160->f0x48_32 = v162 - v35;
            if (v162 <= v35) {
                sub_1441d3ec0(v160->f0x54_32, (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 253, 0);
            }
            v160 = v161;
        } while (v160 != NULL);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
        return rbp;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
    rbp = 0;
    return rbp;
}

void sub_1441ece90(uint8_t a1)
{
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4288) = a1;
    return;
}

struct class_1465b5788 *class_1465b5788::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1465b5788_vtbl *)((void *)&g_1465b5788));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

struct class_1465b57b8 *class_1465b57b8::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1465b57b8_vtbl *)((void *)&g_1465b57b8));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

void sub_1441ecef0(struct s_1441ed2e0_1 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v16, v17, v18, v21, v30;
    bool v9, v10;
    uint8_t v11, v14, v27;
    void *v12, *v25;
    struct class_1465b57a8 *v13;
    uint32_t v15, v19, v20, v22, v23, v24, v28, v29, v31, v32, v33;
    struct class_1465b57a8 *v26;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a62108 == 2), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 5;
        v3 = 362;
        v4 = 0xc95574d4;
    } else {
        v5 = sub_14512a480(0);
        v6 = sub_14512a480(1);
        v7 = *(uint64_u *)&g_149a62120;
        v8 = *(uint64_u *)&g_149a62140;
        v9 = v7 == 0;
        v10 = v8 == 0;
        if (__builtin_expect(!!(((v7 != 0) & (uint8_t)v5) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62110)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
            v8 = *(uint64_u *)&g_149a62140;
        }
        if (__builtin_expect(!!(((v8 != 0) & (uint8_t)v6) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62130)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_149a6210c != -1), 1)) {
            v11 = (uint8_t)v6 | v10;
            if (((uint8_t)v5 | v9) == 0) {
                v12 = *(ptr_u *)&g_149a62100;
                if (v12 != NULL) {
                    v13 = (struct class_1465b57a8 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v12, 24, 0);
                    if (v13 != NULL) {
                        v14 = 1;
                        goto L_b10;
                    }
                }
                v13 = (struct class_1465b57a8 *)sub_144f97130(24);
                if (v13 == NULL) {
                    v15 = *(uint32_u *)&g_149a62224;
                    local_40 = 24;
                    local_50 = 83;
                    local_58 = 0xc52ca8ea;
                    v16 = (uint64_t)&g_146dd5b58;
                    v17 = 4;
                    v18 = 406;
                    goto L_b22;
                }
                v14 = 0;
            L_b10:
                sub_1441ed2e0(v13, a1);
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v19 = *(uint32_u *)&g_149a6210c;
                v20 = *(uint32_u *)&g_149a43524;
                if (v20 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v20 > 1 ? v20 >> 1 : 1) + v20);
                }
                v21 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v21 = v13;
                *(uint32_u *)(v21 + 8) = v19;
                *(uint8_t *)(v21 + 12) = v14;
                v23 = *(uint32_u *)&g_149a43520;
                v22 = *(uint32_u *)&g_149a4352c;
                v24 = v22 + 1;
                *(uint32_u *)&g_149a4352c = v22 + (uint64_t)-(v24 >= v23 ? v23 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v24);
            }
            if (v11 != 0) {
                return;
            }
            v25 = *(ptr_u *)&g_149a62100;
            if (v25 != NULL) {
                v26 = (struct class_1465b57a8 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v25, 24, 0);
                if (v26 != NULL) {
                    v27 = 1;
                    goto L_b18;
                }
            }
            v26 = (struct class_1465b57a8 *)sub_144f97130(24);
            if (v26 == NULL) {
                v15 = *(uint32_u *)&g_149a62224;
                local_40 = 24;
                local_50 = 83;
                local_58 = 0xeb968b3f;
                v16 = (uint64_t)&g_146dd5b58;
                v17 = 4;
                v18 = 421;
                goto L_b22;
            }
            v27 = 0;
        L_b18:
            sub_1441ed2e0(v26, a1);
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v28 = *(uint32_u *)&g_149a6210c;
            v29 = *(uint32_u *)&g_149a4353c;
            if (v29 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v29 > 1 ? v29 >> 1 : 1) + v29);
            }
            v30 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v30 = v26;
            *(uint32_u *)(v30 + 8) = v28;
            *(uint8_t *)(v30 + 12) = v27;
            v32 = *(uint32_u *)&g_149a43538;
            v31 = *(uint32_u *)&g_149a43544;
            v33 = v31 + 1;
            *(uint32_u *)&g_149a43544 = v31 + (uint64_t)-(v33 >= v32 ? v32 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v33); return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v2 = 1;
        v3 = 400;
        v4 = 0xeb46f5a0;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
L_b22:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v16, v17, __noarg, v18, local_58, local_50, v15);
    return;
}

struct class_1465b5798 *class_1465b5798::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1465b5798_vtbl *)((void *)&g_1465b5798));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

int32_t class_1465b5798__vf1(void)
{
    return *(uint32_u *)&g_149a62294;
}

struct class_1465b5778 *class_1465b5778::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t class_1465b5778__vf1(void)
{
    return *(uint32_u *)&g_149a621ec;
}

void sub_1441ed2e0(struct class_1465b57a8 *a1, struct s_1441ed2e0_1 *a2)
{
    ((struct class_1465b57a8 *)(a1))->ctor(a2->f0x10_32, a2->f0x14_8, ((void *)(a2->f0x8_64))); return;
}

struct class_1465b57a8 *class_1465b57a8::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5778 *)((struct class_1465b5778 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int32_t class_1465b57b8__vf1(void)
{
    return *(uint32_u *)&g_149a622cc;
}

int32_t class_1465b5788__vf1(void)
{
    return *(uint32_u *)&g_149a6225c;
}

void sub_1441ed340(void)
{
    struct s_1441ed340_32 *v1, *v2;
    int32_t v3;
    uint8_t v4, v42;
    uint64_t v5, v9, v11, v16, v17, v18, v20, v21, v23, v25, v30, v33, v35, v37, v41, v43, v44, v46;
    uint16_t v6, v10, v22, v24, v47, v49, v50, v52;
    void *v7, *v8, *v19, *v31, *v32, *v34, *v36, *v38, *v39;
    struct s_1441ed340_33 *v12;
    uint32_t v13, v15, v27, v29, v40, v48, v51;
    bool v14, v28;
    struct s_1441ed340_34 *v26;
    struct s_14165392a_0 *v45;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint32_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149a48530 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return;
    }
    v1 = ((struct s_1441ed340_32 *)(*(ptr_u *)&g_149a48520));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return;
    }
    do {
        v2 = (struct s_1441ed340_32 *)v1->f0x48_64;
        sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 16)));
        if (v1->f0x30_8 != 2) {
            sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 32)));
            if ((uint8_t)sub_1450496f0(v1->f0x20_32, v1->f0x2c_32) != 0) {
                v3 = (uint32_t)sub_142179468(((struct s_14165392a_0 *)(v1->f0x8_64)));
                if (v3 <= -1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 4, __noarg, 1015, 0x234e427, 2, v3);
                }
                sub_1413d7480(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 32)), 1000);
            }
        } else {
            sub_141288090(((char *)((void *)v1)) + 32);
        }
        if ((uint8_t)sub_1450496f0(v1->f0x10_32, v1->f0x1c_32) == 0) {
            v4 = v1->f0x30_8;
            if (v4 > 1) goto continue_b82;
            if (v4 == 0) {
                v1->f0x30_8 = 1;
                sub_1413d7470(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 16)), 7);
            }
            v5 = sub_1421779d0(((struct s_14165392a_0 *)(v1->f0x8_64)));
            if ((uint32_t)v5 == 1) {
                v1->f0x30_16 = 2;
                v6 = v1->f0x40_16;
                if (v6 == 0) {
                    v7 = (void *)v1->f0x38_64;
                    v8 = v7;
                } else {
                    v9 = 0;
                    v10 = v6;
                    do {
                        v11 = v9 << 3;
                        v12 = ((struct s_140005030_32 *)(*(ptr_u *)(v1->f0x38_64 + v11)));
                        if (v12 == NULL) goto continue_b23;
                        v12->f0x4_32 = 0;
                        v13 = atomic_cas32((uint64_t)v12, 1, 3);
                        v14 = v13 == 1;
                        v15 = v14 ? 1 : (uint64_t)v13;
                        if (__builtin_expect(!!(v13 != 1), 0)) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v15);
                        }
                        *(uint64_u *)(v1->f0x38_64 + v11) = 0;
                        v10 = v1->f0x40_16;
                    continue_b23:
                        v9 = v9 + 1;
                        v16 = v10;
                    } while (v9 < v16);
                    v7 = (void *)v1->f0x38_64;
                    v8 = ((char *)(v7)) + (v16 << 3);
                    if (v10 != 0) {
                        v17 = (uint32_t)v10 << 3;
                        while (*(uint64_u *)v7 != 0) {
                            if (v17 == 8) {
                                v7 = v8;
                                goto L_b67;
                            }
                            v7 = ((char *)(v7)) + 8;
                            v17 = v17 - 8;
                        }
                        if (v17 != 8) {
                            v18 = 8;
                            v19 = v7;
                            do {
                                v20 = *(uint64_u *)(((char *)(v7)) + v18);
                                if (v20 != 0) {
                                    *(uint64_u *)v19 = v20;
                                    v19 = ((char *)(v19)) + 8;
                                }
                                v18 = v18 + 8;
                            } while (v17 != v18);
                            v7 = v19;
                        }
                    }
                }
            L_b67:
                sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)v1)) + 56)), v7, v8);
                sub_1413d7470(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 16)), 190);
                goto continue_b82;
            }
            v21 = sub_142177df2(((struct s_14165392a_0 *)(v1->f0x8_64)), (uint32_t)v5);
            if ((uint32_t)(v21 - 4) > 0xfffffffd) goto continue_b82;
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 4, __noarg, 1192, 0x48d32075, 2, (uint32_t)v21);
            v22 = v1->f0x40_16;
            if (v22 != 0) {
                v23 = 0;
                v24 = v22;
                do {
                    v25 = v23 << 3;
                    v26 = ((struct s_140005030_32 *)(*(ptr_u *)(v1->f0x38_64 + v25)));
                    if (v26 == NULL) goto continue_b34;
                    v26->f0x4_32 = 0xffffffff;
                    v27 = atomic_cas32((uint64_t)v26, 1, 2);
                    v28 = v27 == 1;
                    v29 = v28 ? 1 : (uint64_t)v27;
                    if (__builtin_expect(!!(v27 != 1), 0)) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v29);
                    }
                    *(uint64_u *)(v1->f0x38_64 + v25) = 0;
                    v24 = v1->f0x40_16;
                continue_b34:
                    v23 = v23 + 1;
                    v30 = v24;
                } while (v23 < v30);
                v31 = (void *)v1->f0x38_64;
                v32 = ((char *)(v31)) + (v30 << 3);
                if (v24 == 0) {
                    sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)v1)) + 56)), v31, v32);
                    sub_1441ef060(v1);
                    goto continue_b82;
                }
                v33 = (uint32_t)v24 << 3;
                while (*(uint64_u *)v31 != 0) {
                    if (v33 == 8) {
                        v34 = v32;
                        sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)v1)) + 56)), v32, v34);
                        sub_1441ef060(v1);
                        goto continue_b82;
                    }
                    v31 = ((char *)(v31)) + 8;
                    v33 = v33 - 8;
                }
                if (v33 == 8) {
                    sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)v1)) + 56)), v31, v32);
                    sub_1441ef060(v1);
                    goto continue_b82;
                }
                v35 = 8;
                v36 = v31;
                do {
                    v37 = *(uint64_u *)(((char *)(v31)) + v35);
                    if (v37 != 0) {
                        *(uint64_u *)v36 = v37;
                        v36 = ((char *)(v36)) + 8;
                    }
                    v35 = v35 + 8;
                } while (v33 != v35);
                sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)v1)) + 56)), v36, v32);
                sub_1441ef060(v1);
                goto continue_b82;
            }
            v38 = (void *)v1->f0x38_64;
            v39 = v38;
            sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)v1)) + 56)), v38, v39);
        } else {
            v40 = v1->f0x0_32;
            v41 = sub_1412c5600(v40, v1->f0x4_16, *(uint32_u *)&g_149a4c1d0, *(uint16_u *)&g_149a4c1d4);
            v42 = v1->f0x30_8;
            if (!(v42 == 2)) {
                if (v42 != 1) goto L_b53;
                if ((uint8_t)v41 == 0) {
                    sub_14512a7a0(&g_149a4bfc4, v40);
                    *(uint16_u *)&g_149a4bfc8 = v1->f0x4_16;
                    *(uint16_u *)&g_149a4bfb0 = *(uint16_u *)&g_149a4bfb0 + 1;
                } else {
                    sub_14512a7a0(&g_149a4bfcc, v40);
                    *(uint16_u *)&g_149a4bfd0 = v1->f0x4_16;
                    *(uint16_u *)&g_149a4bfa6 = *(uint16_u *)&g_149a4bfa6 + 1;
                }
            } else {
                if ((uint8_t)v41 == 0) {
                    *(uint16_u *)&g_149a4bfb2 = *(uint16_u *)&g_149a4bfb2 + 1;
                } else {
                    sub_1402675a0(((uint64_t)(&g_146cb4870)), 4, __noarg, 1054, 0xbbc8de76, 0);
                    *(uint16_u *)&g_149a4bfa8 = *(uint16_u *)&g_149a4bfa8 + 1;
                }
            }
            if (v1->f0x30_8 == 2) {
                v1->f0x30_8 = 3;
                sub_1413d7470(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 16)), 7);
                v43 = sub_1416539ca(((struct s_14165392a_0 *)(v1->f0x8_64)));
                if ((uint32_t)v43 == 2) goto continue_b82;
                if (__builtin_expect(!!((uint32_t)v43 != 1), 1)) {
                    v44 = sub_142177df2(((struct s_14165392a_0 *)(v1->f0x8_64)), (uint32_t)v43);
                    if ((uint32_t)(v44 - 4) > 0xfffffffd) goto continue_b82;
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 4, __noarg, 1106, 0xfb35fef0, 2, (uint32_t)v44);
                } else if (v1->f0x31_8 == 1) {
                    sub_141288090(((char *)((void *)v1)) + 16);
                    sub_141288090(((char *)((void *)v1)) + 32);
                    v45 = (struct s_14165392a_0 *)v1->f0x8_64;
                    if (v45 != NULL) {
                        sub_14165392a(v45);
                        v1->f0x8_64 = 0;
                    }
                    v46 = ((uint64_t)(sub_142177409(((struct s_14165392a_32 *)(*(uint64_u *)&g_149a4c4d0)))));
                    v1->f0x8_64 = v46;
                    if (v46 == 0) {
                        sub_1402675a0(((uint64_t)(&g_146cb4870)), 4, __noarg, 308, 0x5c220775, 0);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 308, 0xba772c4f);
                        goto continue_b82;
                    }
                    v1->f0x30_8 = 0;
                    goto continue_b82;
                }
            }
        L_b53:
            sub_144f1fb20(((struct s_140746d90_0 *)(local_50)));
            sub_1403df4a0(&local_48, *(uint32_u *)&g_149a4bfe0);
            v47 = *(uint16_u *)&g_149a4bfe4;
            v48 = local_48;
            if ((uint8_t)sub_14553f3a0(v48, v47) == 0) {
                v49 = *(uint16_u *)&local_50[4];
            } else {
                sub_14512a7a0(local_50, v48);
                *(uint16_u *)&local_50[4] = v47;
                v49 = v47;
            }
            if (__builtin_expect(!!((uint8_t)sub_1412c5600(v1->f0x0_32, v1->f0x4_16, *(uint32_u *)local_50, v49) != 0), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)&g_149a4c028 == 3), 1)) {
                    *(uint32_u *)&g_149a4c02c = 0;
                    *(uint32_u *)&g_149a4c028 = 0;
                    sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c058)), 4000);
                }
            }
            sub_144f1fb20(((struct s_140746d90_0 *)(local_58)));
            sub_1403df4a0(&local_48, *(uint32_u *)&g_149a4c1d0);
            v50 = *(uint16_u *)&g_149a4c1d4;
            v51 = local_48;
            if (__builtin_expect(!!((uint8_t)sub_14553f3a0(v51, v50) == 0), 0)) {
                v52 = *(uint16_u *)&local_58[4];
            } else {
                sub_14512a7a0(local_58, v51);
                *(uint16_u *)&local_58[4] = v50;
                v52 = v50;
            }
            if ((uint8_t)sub_1412c5600(v1->f0x0_32, v1->f0x4_16, *(uint32_u *)local_58, v52) != 0) {
                if (*(uint32_u *)&g_149a4c218 != 3) {
                    sub_1441ef060(v1);
                    goto continue_b82;
                }
                *(uint32_u *)&g_149a4c21c = 0;
                *(uint32_u *)&g_149a4c218 = 0;
                sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c248)), 4000);
                sub_1441ef060(v1);
                goto continue_b82;
            }
        }
        sub_1441ef060(v1);
    continue_b82:
        v1 = v2;
    } while (v1 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return;
}

__regs_t sub_1441ed9c0(void)
{
    uint64_t rsi;
    uint64_t v1, v3, v4, v5, v6, v7;
    uint128_t v2;
    uint32_t v8;
    uint8_t local_98[9];
    uint8_t local_88[128];
    uint64_t local_8;

    local_8 = rsi;
    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_149a4c294)));
    if ((uint8_t)sub_1451180d0(0) != 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_14025cda0)(0,   &v2);
        if ((uint8_t)v1 != 0) goto L_b8;
    }
    if ((uint8_t)sub_1451180d0(1) != 0) {
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14025cda0)(1,   &v2);
        if ((uint8_t)v3 != 0) goto L_b8;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451180d0(2) != 0), 1)) {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_14025cda0)(2,   &v2);
        if ((uint8_t)v4 != 0) goto L_b8;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451180d0(3) != 0), 1)) {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_14025cda0)(3,   &v2);
        if ((uint8_t)v5 != 0) goto L_b8;
    }
    if (*(uint32_u *)&g_149a4c2bc == 1) {
        sub_1441d57f0(((struct s_140005030_32 *)(&g_149a4c2bc)));
    }
    sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4c1d0)));
    *(uint8_t *)&g_149a4aaf8 = 0;
    ((void * (*)(FD_ANYARGS))memset)(&g_149a4aafc, 0, 4164,   &v6);
    *(uint8_t *)&g_149a4c4d8 = 0;
    return __regs(  v6,   __clobbered_xmm0);
L_b8:
    v7 = *(uint8_t *)&g_149a4c4d8;
    v6 = *(int32_u *)(g_146765328 + (v7 << 2)) + (uint64_t)g_146765328;
    switch (v7) {
    case 0:
        *(uint8_t *)&g_149a4c4d8 = 1;
        return __regs(  v6,   v2);
    case 1:
        v6 = sub_14553f3a0(*(uint32_u *)&g_149a4c1d0, *(uint16_u *)&g_149a4c1d4);
        if ((uint8_t)v6 != 0) {
            *(uint8_t *)&g_149a4c4d8 = 3;
            return __regs(  v6,   v2);
        }
        v6 = sub_1455caa00(*(uint32_u *)&g_149a4c2b0);
        if ((uint8_t)v6 == 0) {
            return __regs(  v6,   v2);
        }
        *(v256_u *)&local_88[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        v6 = ((int32_t (*)(FD_ANYARGS))sub_1441ef3b0)(local_88,   &v2);
        if ((uint8_t)v6 != 0) {
            *(uint64_u *)local_98 = 0;
            *(uint8_t *)&local_98[8] = 0;
            if ((uint8_t)sub_1441e36b0(local_88, &g_149a483b8, ((struct s_140003a10_33 *)(local_98)), ((struct s_140005030_32 *)(&g_149a4c2bc))) != 0) {
                *(uint8_t *)&g_149a4c4d8 = 2;
                ((uint64_t (*)(FD_ANYARGS))sub_141791850)(&g_149a4c294,   &v2,   &v6);
                return __regs(  v6,   v2);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 4, __noarg, 2934, 0x23aaa757, 8, local_88,   &v2,   &v6);
        }
        if (*(uint8_t *)&g_149a4c4d8 != 2) {
            return __regs(  v6,   v2);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_141791850)(&g_149a4c294,   &v2,   &v6);
        return __regs(  v6,   v2);
    case 2:
        v8 = *(uint32_u *)&g_149a4c2bc;
        if (v8 == 1) {
            return __regs(  v8,   v2);
        }
        if (v8 == 3) {
            ((uint64_t (*)(FD_ANYARGS))sub_1416eea00)(&g_149a4c1d0, &g_149a483b8, *(uint16_u *)&g_149a4c4da,   &v6);
            *(uint8_t *)&g_149a4c4d8 = 3;
            return __regs(  v6,   v2);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 4, __noarg, 2956, 0x78018167, 0,   &v2,   &v6);
        break;
    case 3:
        v6 = sub_14553f3a0(*(uint32_u *)&g_149a4c1d0, *(uint16_u *)&g_149a4c1d4);
        if ((uint8_t)v6 != 0) {
            return __regs(  v6,   v2);
        }
        break;
    default:
        __indirect_jump(__undef64(),   v6,   g_146765328);
    }
    *(uint8_t *)&g_149a4c4d8 = 0;
    return __regs(  v6,   v2);
}

int8_t sub_1441edc30(void)
{
    return *(uint8_t *)&g_149a4aaf8;
}

void sub_1441edc40(struct s_1441edc40_0 *a1, uint8_t a2, struct s_1441edc40_2 *a3)
{
    bool v1, v18;
    struct s_1441edc40_32 *v2;
    void *v3, *v12;
    int16_t v4;
    uint64_t v5, v6, v9, v10, v11, v13, v14;
    struct s_1457d1ec0_0 *v7;
    int64_t v8;
    uint32_t v15, v16, v17, v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = a3 == NULL;
    if (__builtin_expect(!!(v1 || a3->f0x0_32 != 1), 1)) {
        if ((uint8_t)sub_14553f3a0(a1->f0x0_32, a1->f0x4_16) != 0) {
            if (a2 != 0) {
                v2 = (struct s_1441edc40_32 *)sub_1441ee950(a1);
                if (v2 != NULL) {
                    if (v2->f0x30_8 == 2) goto L_b6;
                    v2->f0x31_8 = 1;
                    if (__builtin_expect(!!(v1), 0)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
                    }
                    v3 = (void *)v2->f0x38_64;
                    v4 = v2->f0x40_16;
                    if (v4 != 0) {
                        v5 = (uint64_t)v4 << 3;
                        v6 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v3)) + v6) == (uint64_t)a3) {
                                v7 = (struct s_1457d1ec0_0 *)&g_146cb4870;
                                v8 = 1;
                                v9 = 2481;
                                v10 = 0x86817b4e;
                                goto L_b23;
                            }
                            v6 = v6 + 8;
                        } while (v5 != v6);
                    }
                    if (v4 != v2->f0x42_16) {
                        v11 = v4;
                        v12 = v3;
                        v13 = v4;
                    } else {
                        v14 = (uint64_t)v4 << 3;
                        v12 = (void *)sub_144d9c140(8, v14 + 128);
                        memcpy(v12, v3, v14);
                        if (v3 != NULL) {
                            sub_144d9c130(((uint64_t)(v3)));
                        }
                        v2->f0x42_16 = v4 + 16;
                        v2->f0x38_64 = (uint64_t)v12;
                        v11 = v2->f0x40_16;
                        v13 = v11;
                    }
                    v2->f0x40_16 = (uint32_t)v11 + 1;
                    *(ptr_u *)(((char *)(v12)) + (v13 << 3)) = a3;
                    a3->f0x4_32 = 0;
                    v15 = 1;
                    a3->f0x0_32 = v15;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
                }
                v7 = (struct s_1457d1ec0_0 *)&g_146cb4870;
                v8 = 1;
                v9 = 2461;
                v10 = 0x970fbc2a;
            L_b23:
                sub_1457d1ec0(v7, v8, v9, v10);
                if ((v1 | (v2 != NULL)) == 0) goto L_b24;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
            }
        L_b6:
            if (v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
            }
            a3->f0x4_32 = 0;
            v15 = 3;
            a3->f0x0_32 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 2455, 0xd7a21420);
        if (a3 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
        }
    } else {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 2454, 0xe04fe6e8);
    }
L_b24:
    a3->f0x4_32 = 0xffffffff;
    v16 = a3->f0x0_32;
    if (__builtin_expect(!!(v16 != 1), 0)) {
        v15 = 2;
        a3->f0x0_32 = v15;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
    }
    v17 = atomic_cas32((uint64_t)a3, 1, 2);
    v18 = v17 == 1;
    v19 = v18 ? 1 : (uint64_t)v17;
    if (v18) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

void sub_1441ede70(void)
{
    uint64_t v1, v4;
    struct s_1441ede70_32 *v2, *v3;
    struct s_1441ede70_33 *v5, *v6;
    struct s_14165392a_0 *v7;
    struct s_1441ede70_34 *v8;
    struct s_14165392a_0 *v9;
    struct s_1441ede70_35 *v10;
    struct s_14165392a_0 *v11;
    struct s_1441ede70_36 *v12;
    struct s_14165392a_0 *v13;
    struct s_1441ede70_37 *v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = *(uint64_u *)&g_149a48548;
    v2 = ((struct s_1441ede70_32 *)(*(ptr_u *)&g_149a48538));
    while (v1 != 0) {
        if (v2 != NULL) {
            v3 = (struct s_1441ede70_32 *)v2->f0x48_64;
            *(ptr_u *)&g_149a48538 = v3;
            v2->f0x48_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a48540 : (uint64_t)v3 + 80) = 0;
            *(uint64_u *)&g_149a48548 = v1;
            v2 = v3;
        }
    }
    v4 = *(uint64_u *)&g_149a48530;
    v5 = ((struct s_1441ede70_33 *)(*(ptr_u *)&g_149a48520));
    while (v4 != 0) {
        if (v5 != NULL) {
            v6 = (struct s_1441ede70_33 *)v5->f0x48_64;
            *(ptr_u *)&g_149a48520 = v6;
            v5->f0x48_64 = 0;
            v4 = v4 - 1;
            *(uint64_u *)(v6 == NULL ? (uint64_t)&g_149a48528 : (uint64_t)v6 + 80) = 0;
            *(uint64_u *)&g_149a48530 = v4;
            v5 = v6;
        }
    }
    v7 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a483c8));
    if (v7 != NULL) {
        if (*(uint8_t *)&g_149a483f0 == 2) {
            sub_1416539ca(v7);
            v7 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a483c8));
        }
        sub_14165392a(v7);
        *(uint64_u *)&g_149a483c8 = 0;
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a483c0)));
    v8 = ((struct s_1400720b0_37 *)(*(ptr_u *)&g_149a48540));
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v8->f0x48_64 = (uint64_t)&g_149a483c0;
        *(ptr_u *)&g_149a48540 = (void *)&g_149a483c0;
        *(ptr_u *)&g_149a48410 = v8;
        if (*(uint64_u *)&g_149a48538 == 0) {
            *(ptr_u *)&g_149a48538 = (void *)&g_149a483c0;
        }
    } else {
        *(ptr_u *)&g_149a48540 = (void *)&g_149a483c0;
        *(ptr_u *)&g_149a48538 = (void *)&g_149a483c0;
    }
    *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
    v9 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a48420));
    if (v9 != NULL) {
        if (*(uint8_t *)&g_149a48448 == 2) {
            sub_1416539ca(v9);
            v9 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a48420));
        }
        sub_14165392a(v9);
        *(uint64_u *)&g_149a48420 = 0;
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a48418)));
    v10 = ((struct s_1400720b0_37 *)(*(ptr_u *)&g_149a48540));
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        v10->f0x48_64 = (uint64_t)&g_149a48418;
        *(ptr_u *)&g_149a48540 = (void *)&g_149a48418;
        *(ptr_u *)&g_149a48468 = v10;
        if (*(uint64_u *)&g_149a48538 == 0) {
            *(ptr_u *)&g_149a48538 = (void *)&g_149a48418;
        }
    } else {
        *(ptr_u *)&g_149a48540 = (void *)&g_149a48418;
        *(ptr_u *)&g_149a48538 = (void *)&g_149a48418;
    }
    *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
    v11 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a48478));
    if (v11 != NULL) {
        if (*(uint8_t *)&g_149a484a0 == 2) {
            sub_1416539ca(v11);
            v11 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a48478));
        }
        sub_14165392a(v11);
        *(uint64_u *)&g_149a48478 = 0;
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a48470)));
    v12 = ((struct s_1400720b0_37 *)(*(ptr_u *)&g_149a48540));
    if (__builtin_expect(!!(v12 != NULL), 1)) {
        v12->f0x48_64 = (uint64_t)&g_149a48470;
        *(ptr_u *)&g_149a48540 = (void *)&g_149a48470;
        *(ptr_u *)&g_149a484c0 = v12;
        if (*(uint64_u *)&g_149a48538 == 0) {
            *(ptr_u *)&g_149a48538 = (void *)&g_149a48470;
        }
    } else {
        *(ptr_u *)&g_149a48540 = (void *)&g_149a48470;
        *(ptr_u *)&g_149a48538 = (void *)&g_149a48470;
    }
    *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
    v13 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a484d0));
    if (v13 != NULL) {
        if (*(uint8_t *)&g_149a484f8 == 2) {
            sub_1416539ca(v13);
            v13 = ((struct s_14165392a_0 *)(*(ptr_u *)&g_149a484d0));
        }
        sub_14165392a(v13);
        *(uint64_u *)&g_149a484d0 = 0;
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a484c8)));
    v14 = ((struct s_1400720b0_37 *)(*(ptr_u *)&g_149a48540));
    if (v14 == NULL) {
        *(ptr_u *)&g_149a48540 = (void *)&g_149a484c8;
    } else {
        v14->f0x48_64 = (uint64_t)&g_149a484c8;
        *(ptr_u *)&g_149a48540 = (void *)&g_149a484c8;
        *(ptr_u *)&g_149a48518 = v14;
        if (*(uint64_u *)&g_149a48538 != 0) {
            *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
        }
    }
    *(ptr_u *)&g_149a48538 = (void *)&g_149a484c8;
    *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

void sub_1441ee140(void)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v15;
    void *v7, *v10, *v13;
    struct s_1441ee140_34 *v8;
    uint64_t v11, v14, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30;
    int32_t v12;
    struct s_1441ee140_35 *v16;
    struct s_1441ee140_36 *v19;
    struct s_1441ee140_37 *v22;
    uint8_t local_840[16];
    uint8_t local_830[6];
    uint8_t local_828[1024];
    uint32_t local_428;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_149a4c030)));
    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_149a4c220)));
    if (__builtin_expect(!!((uint8_t)sub_14006dc10(*(uint64_u *)(*(uint64_u *)&g_149a4c4b8 + 128)) == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return;
    }
    sub_144f1fb20(((struct s_140746d90_0 *)(local_830)));
    if ((uint8_t)sub_1455caa00(*(uint32_u *)&g_149a4c23c) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return;
    }
    sub_1403df4a0(&local_428, *(uint32_u *)&g_149a4c1d0);
    v1 = *(uint16_u *)&g_149a4c1d4;
    v2 = local_428;
    if ((uint8_t)sub_14553f3a0(v2, v1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return;
    }
    sub_14512a7a0(local_830, v2);
    *(uint16_u *)&local_830[4] = v1;
    if ((uint8_t)sub_141919b40(*(uint64_u *)(sub_1420b6eb0() + 8)) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return;
    }
    sub_14186c070(((struct s_14001b020_1 *)(&local_428)));
    v3 = (uint32_t)sub_144e4ba80();
    *(uint32_u *)&g_149a4c270 = v3;
    v4 = (uint32_t)sub_1441ee720() + v3;
    *(uint32_u *)&g_149a4c27c = v4;
    v5 = *(uint32_u *)&g_149a4c284;
    if (((v5 == 0) | *(uint8_t *)&g_149a48298) == 0) {
        v6 = v3 - v5;
        if (v6 < (uint32_t)sub_1441ee780() && v4 < *(uint32_u *)&g_149a4c280 + 1000) goto L_1441ee5cd;
    }
    *(uint32_u *)&g_149a4c284 = v3;
    *(uint32_u *)&g_149a4c280 = (uint32_t)sub_1441ee780() + v3;
    v7 = (void *)sub_141697c80(((struct s_14007bb30_1 *)(&local_428)));
    *(uint8_t *)v7 = 0;
    v8 = (struct s_1441ee140_34 *)sub_1451181c0(0, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v8->f0x280_32) == 0) {
        v9 = 0;
        v10 = v7;
    } else {
        sub_140091b50(local_840);
        if ((uint8_t)sub_142097c50(0, local_840, ((void *)(__noarg)))   == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 3029, 0x67342100);
            v9 = 0;
            v10 = v7;
        } else {
            v11 = ((uint64_t)(sub_144f507b0()));
            v12 = (uint32_t)sub_1403a8ee0(v7, 1012, ((void *)("%s,%s,%s")), "PRES1", v11, "xboxsx");
            v13 = ((char *)(v7)) + v12;
            v14 = sub_141d4b6a0(v8->f0x280_32, v8->f0x418_64);
            v10 = ((char *)(v13)) + (int32_t)sub_1403a8ee0(v13, (int64_t)(1012 - v12), ((void *)(",%s,%I64d")), sub_143da1060(((struct s_14323ad10_1 *)(local_840)), ((struct s_142475f80_32 *)(local_828))), v14);
            v9 = 1;
        }
    }
    v15 = (uint64_t)v7 + 1012;
    v16 = (struct s_1441ee140_35 *)sub_1451181c0(1, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v16->f0x280_32) != 0) {
        sub_140091b50(local_840);
        if (__builtin_expect(!!((uint8_t)sub_142097c50(1, local_840, ((void *)(__noarg)))   == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 3029, 0x67342100);
        } else {
            if (v9 == 0) {
                v17 = ((uint64_t)(sub_144f507b0()));
                v10 = ((char *)(v10)) + (int32_t)sub_1403a8ee0(v10, (int64_t)(int32_t)(v15 - (uint32_t)(uint64_t)v10), ((void *)("%s,%s,%s")), "PRES1", v17, "xboxsx");
            }
            v18 = sub_141d4b6a0(v16->f0x280_32, v16->f0x418_64);
            v10 = ((char *)(v10)) + (int32_t)sub_1403a8ee0(v10, (int64_t)(int32_t)(v15 - (uint32_t)(uint64_t)v10), ((void *)(",%s,%I64d")), sub_143da1060(((struct s_14323ad10_1 *)(local_840)), ((struct s_142475f80_32 *)(local_828))), v18);
            v9 = v9 + 1;
        }
    }
    v19 = (struct s_1441ee140_36 *)sub_1451181c0(2, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v19->f0x280_32) != 0) {
        sub_140091b50(local_840);
        if (__builtin_expect(!!((uint8_t)sub_142097c50(2, local_840, ((void *)(__noarg)))   == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 3029, 0x67342100);
        } else {
            if (v9 == 0) {
                v20 = ((uint64_t)(sub_144f507b0()));
                v10 = ((char *)(v10)) + (int32_t)sub_1403a8ee0(v10, (int64_t)(int32_t)(v15 - (uint32_t)(uint64_t)v10), ((void *)("%s,%s,%s")), "PRES1", v20, "xboxsx");
            }
            v21 = sub_141d4b6a0(v19->f0x280_32, v19->f0x418_64);
            v10 = ((char *)(v10)) + (int32_t)sub_1403a8ee0(v10, (int64_t)(int32_t)(v15 - (uint32_t)(uint64_t)v10), ((void *)(",%s,%I64d")), sub_143da1060(((struct s_14323ad10_1 *)(local_840)), ((struct s_142475f80_32 *)(local_828))), v21);
            v9 = v9 + 1;
        }
    }
    v22 = (struct s_1441ee140_37 *)sub_1451181c0(3, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v22->f0x280_32) != 0) {
        sub_140091b50(local_840);
        if (__builtin_expect(!!((uint8_t)sub_142097c50(3, local_840, ((void *)(__noarg)))   == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 3029, 0x67342100);
        } else {
            if (v9 == 0) {
                v23 = ((uint64_t)(sub_144f507b0()));
                v10 = ((char *)(v10)) + (int32_t)sub_1403a8ee0(v10, (int64_t)(int32_t)(v15 - (uint32_t)(uint64_t)v10), ((void *)("%s,%s,%s")), "PRES1", v23, "xboxsx");
            }
            v24 = sub_141d4b6a0(v22->f0x280_32, v22->f0x418_64);
            sub_1403a8ee0(v10, (int64_t)(int32_t)(v15 - (uint32_t)(uint64_t)v10), ((void *)(",%s,%I64d")), sub_143da1060(((struct s_14323ad10_1 *)(local_840)), ((struct s_142475f80_32 *)(local_828))), v24);
        }
    }
L_1441ee5cd:
    v25 = strlen(sub_141697c80(((struct s_14007bb30_1 *)(&local_428))));
    sub_1441ee790(&local_428, (uint32_t)v25);
    sub_14155f980(((struct s_140088f00_0 *)(&local_428)));
    v26 = sub_14155f9c0(&local_428);
    v27 = sub_1441edc30();
    sub_1441ee7d0(((struct s_140746d90_0 *)(local_830)), (uint8_t)v27, &local_428, (uint32_t)v26);
    if (*(uint8_t *)&g_149a4c2c4 == 1) {
        sub_14186c070(((struct s_14001b020_1 *)(local_828)));
        sub_1441ee790(local_828, 0);
        sub_14155f980(((struct s_140088f00_0 *)(local_828)));
        *(uint8_t *)&g_149a4c2c4 = 0;
        v28 = sub_14155f9c0(local_828);
        v29 = sub_1441edc30();
        sub_1441ee7d0(((struct s_140746d90_0 *)(local_830)), (uint8_t)v29, local_828, (uint32_t)v28);
    }
    *(uint32_u *)&g_149a4c28c = *(uint32_u *)&g_149a4c28c + 1;
    v30 = sub_1441ee720();
    sub_14195f870(((struct s_14003ac60_0 *)(&g_149a4c220)), 110, (uint32_t)v30);
    sub_141791850(((struct s_14003ac60_0 *)(&g_149a4c220)));
    *(uint32_u *)&g_149a4c288 = *(uint32_u *)&g_149a4c288 + 1;
    *(uint16_u *)&g_149a4bfaa = *(uint16_u *)&g_149a4bfaa + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return;
}

int32_t sub_1441ee720(void)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    bool v5;

    v1 = *(uint32_u *)&g_149a48308;
    if (v1 == 0) {
        if (*(uint8_t *)&g_149a48260 != 1) {
            v2 = 0xea60;
        } else {
            v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1441ef350)(96)   * 1000;
        }
        v3 = v2 - *(uint32_u *)&g_149a48228;
        v4 = v3 > 0xea5f ? 0xea60 : v3;
        v5 = v4 < 0x3a99;
        v6 = 0x3a98;
        v7 = v4;
    } else {
        v5 = v1 < 7501;
        v6 = 7500;
        v7 = v1;
    }
    return v5 ? v6 : v7;
}

int32_t sub_1441ee780(void)
{
    return *(uint32_u *)&g_149a48340;
}

void sub_1441ee790(void *a1, uint32_t a2)
{
    sub_1420b6e10(a1, a2 + 9, 1);
    *(uint8_t *)(((char *)(a1)) + 3) = 3;
    *(uint8_t *)(((char *)(a1)) + 4) = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a48034)));
    *(uint8_t *)(((char *)(a1)) + 5) = 0;
    return;
}

void sub_1441ee7d0(struct s_1441edc40_0 *a1, uint8_t a2, void *a3, uint64_t a4)
{
    struct s_1441ee7d0_32 *v1;
    struct s_142177df2_0 *v2;

    if (a3 == NULL) {
        return;
    }
    if (a2 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
        v1 = (struct s_1441ee7d0_32 *)sub_1441ee950(a1);
        if (v1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
        }
        v2 = (struct s_142177df2_0 *)v1->f0x8_64;
        if (v2 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
        }
        if (v1->f0x30_8 != 2) {
            sub_1441edc40(a1, 1, 0);
        } else if ((uint32_t)sub_14179d1c2(v2, a3, (uint32_t)a4) != (uint32_t)a4) {
            sub_142177df2(((struct s_14165392a_0 *)(v1->f0x8_64)), 0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
    }
    sub_1441ee9a0(((struct s_1441ee9a0_0 *)(*(uint64_u *)&g_149a4c4b8)), a1, a3, a4, 0);
    return;
}

int32_t sub_1441ee880(struct s_1441ee880_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v7;
    struct s_1441ee880_32 *v2, *v4, *v10;
    uint32_t v3, v6;
    uint16_t v5;
    int64_t v8;
    void *v9;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1441ef2f0() == 0) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a4bb40)));
    v2 = ((struct s_140037f30_1 *)(*(ptr_u *)&g_149a4bb68));
    v3 = *(uint32_u *)&g_149a4bb64;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = a1->f0x4_16;
        v6 = a1->f0x0_32;
        v7 = v3;
        v4 = v2;
        v8 = v3;
        do {
            v7 = v7 >> 1;
            v9 = ((char *)((void *)v4)) + (v7 << 3);
            if ((uint8_t)sub_1441ef300(*(uint32_u *)v9, *(uint16_u *)(((char *)(v9)) + 4), v6, v5) != 0) {
                v7 = ~v7 + v8;
                v4 = ((struct s_140037f30_1 *)(((char *)(v9)) + 8));
            }
            v8 = v7;
        } while (v8 > 0);
        v1 = v6;
    }
    v10 = ((struct s_140037f30_1 *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3)));
    if (v4 != v10) {
        if ((uint8_t)sub_1441ef300(a1->f0x0_32, a1->f0x4_16, v4->f0x0_32, v4->f0x4_16) == 0) {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 != v10);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a4bb40)));
            return v1;
        }
    }
    v4 = v10;
    v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 != v10);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a4bb40)));
    return v1;
}

void *sub_1441ee950(struct s_1441eec10_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = ((uint64_t)(sub_1441eec10(a1)));
    if (v1 == 0) {
        v1 = sub_1441eec70(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return (void *)v1;
}

int32_t sub_1441ee9a0(struct s_1441ee9a0_0 *a1, struct s_1441ee9a0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    bool v3;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    uint64_t v6, v7;
    uint32_t v8;
    uint8_t local_48[2];
    uint8_t local_46[22];

    v1 = (void *)a5;
    v2 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = v1 == NULL;
    if (!v3) {
        *(uint8_t *)v1 = 12;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x0_8) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48b8)), 4, __noarg, 1073, 0x9fb2c5b6, 0);
        v4 = (struct s_1457d1ec0_0 *)&g_146cb48b8;
        v5 = 1;
        v6 = 1073;
        v7 = 0x6680ec83;
    } else if ((uint8_t)sub_14553f3a0(a2->f0x0_32, a2->f0x4_16) == 0) {
        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_48)));
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48b8, 4, __noarg, 1077, 0xdfa7759d, 8, local_46);
        v4 = (struct s_1457d1ec0_0 *)&g_146cb48b8;
        v5 = 1;
        v6 = 1077;
        v7 = 0xd7a21420;
    } else if (a3 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146cb48b8)), 4, __noarg, 1081, 0xdc8b27e, 0);
        v4 = (struct s_1457d1ec0_0 *)&g_146cb48b8;
        v5 = 1;
        v6 = 1081;
        v7 = 0x5eb5e655;
    } else {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (a4 > 1024) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48b8)), 1, 1087, 0x2f8a003f);
                sub_1402675a0(((uint64_t)(&g_146cb48b8)), 4, __noarg, 1089, 0xca43c343, 0);
                if (v3) {
                    v8 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                    return v8;
                }
                *(uint8_t *)v1 = 3;
                v8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                return v8;
            }
            if ((uint8_t)sub_144ec4db0(a1->f0x80_64) != 0) {
                v8 = (uint32_t)sub_1441e7420(((struct s_1441e7190_0 *)(((char *)((void *)a1)) + 120)), a2, ((uint64_t)(a3)), a4, ((uint64_t)(v1)));
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                return v8;
            }
            sub_1402675a0(((uint64_t)(&g_146cb48b8)), 4, __noarg, 1109, 0x52d1a648, 0);
            if (v3) {
                v8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                return v8;
            }
            *(uint8_t *)v1 = 8;
            v8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            return v8;
        }
        sub_1402675a0(((uint64_t)(&g_146cb48b8)), 4, __noarg, 1085, 0x3a9d5a33, 0);
        v4 = (struct s_1457d1ec0_0 *)&g_146cb48b8;
        v5 = 1;
        v6 = 1085;
        v7 = 0x33a8d378;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return v8;
}

void *sub_1441eec10(struct s_1441eec10_0 *a1)
{
    struct s_1441eec10_32 *v1;
    uint32_t v2;
    uint16_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = ((struct s_1441eec10_32 *)(*(ptr_u *)&g_149a48520));
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_16;
    while (v1 != NULL) {
        if ((uint8_t)sub_1412c5600(v1->f0x0_32, v1->f0x4_16, v2, v3) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
            return (void *)v1;
        }
        v1 = (struct s_1441eec10_32 *)v1->f0x48_64;
    }
    v1 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return (void *)v1;
}

uint64_t sub_1441eec70(struct s_1441eec70_0 *a1)
{
    uint64_t v1, v4, v5, v6, v10;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    struct s_1441eec70_32 *v7;
    void *v8;
    struct s_1441eec70_33 *v9;
    uint8_t local_128[256];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (__builtin_expect(!!(sub_144f507b0() != 0), 0)) {
        v1 = sub_1458173c0();
        if (v1 == 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
            v3 = 5;
            v4 = 2179;
            v5 = 0xfe761933;
        } else if ((uint8_t)sub_1441eef30() == 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
            v3 = 1;
            v4 = 2185;
            v5 = 0xcbbce1c6;
        } else {
            v6 = *(uint64_u *)&g_149a48548;
            if (!(v6 == 0)) {
                v7 = ((struct s_1441ed340_32 *)(*(ptr_u *)&g_149a48538));
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v8 = (void *)v7->f0x48_64;
                    *(ptr_u *)&g_149a48538 = v8;
                    v7->f0x48_64 = 0;
                    *(uint64_u *)(v8 != NULL ? (uint64_t)v8 + 80 : (uint64_t)&g_149a48540) = 0;
                    *(uint64_u *)&g_149a48548 = v6 - 1;
                    v9 = ((struct s_1441eec70_33 *)(*(ptr_u *)&g_149a48528));
                    if (v9 == NULL) {
                        *(ptr_u *)&g_149a48528 = v7;
                        *(ptr_u *)&g_149a48520 = v7;
                    } else {
                        v9->f0x48_64 = (uint64_t)v7;
                        v7->f0x50_64 = (uint64_t)v9;
                        *(ptr_u *)&g_149a48528 = v7;
                        if (*(uint64_u *)&g_149a48520 == 0) {
                            *(ptr_u *)&g_149a48520 = v7;
                        }
                    }
                    *(uint64_u *)&g_149a48530 = *(uint64_u *)&g_149a48530 + 1;
                    v10 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_142177409)(*(uint64_u *)&g_149a4c4d0, 0)));
                    v7->f0x8_64 = v10;
                    if (v10 == 0) {
                        sub_1402675a0(((uint64_t)(&g_146cb4870)), 4, __noarg, 2198, 0x5c220775, 0);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 2198, 0xc688d6cf);
                        sub_1441ef060(v7);
                        v7 = NULL;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
                        return (uint64_t)v7;
                    }
                    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_128 = v256(0, 0, 0, 0);
                    sub_144e4cc20(local_128, ((void *)("%s.relay.%s")), v1, "ros.rockstargames.com");
                    sub_14217960a(((struct s_14165392a_0 *)(v7->f0x8_64)), local_128);
                    sub_14512a7a0(v7, a1->f0x0_32);
                    v7->f0x4_16 = a1->f0x4_16;
                    sub_142158e0a(((struct s_140014250_35 *)(v7->f0x8_64)), v7);
                    sub_142158e00(((struct s_14165392a_0 *)(v7->f0x8_64)), v7);
                    sub_14217942c(((struct s_14217942c_0 *)(v7->f0x8_64)), 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
                    return (uint64_t)v7;
                }
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
                v3 = 1;
                v4 = 2190;
                v5 = 0x970fbc2a;
            } else {
                sub_1402675a0(((uint64_t)(&g_146cb4870)), 4, __noarg, 2187, 0x466f26bd, 0);
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
                v3 = 1;
                v4 = 2187;
                v5 = 0x2c55531b;
            }
        }
    } else {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
        v3 = 5;
        v4 = 2176;
        v5 = 0xda18827d;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    v7 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return (uint64_t)v7;
}

int32_t sub_1441eef30(void)
{
    uint64_t rsi;
    uint32_t v1, v6;
    struct s_1421775c9_0 *v2;
    uint64_t v3, v4, v5;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_18;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint64_u *)&g_149a4c4d0 != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return v1;
    }
    sub_1421772ad();
    v2 = (struct s_1421775c9_0 *)sub_1421773e6(((void *)(sub_142176079())));
    *(ptr_u *)&g_149a4c4d0 = v2;
    if (v2 == NULL) {
        local_20 = 0;
        local_28 = 0xc81b3755;
        v3 = (uint64_t)&g_146cb4870;
        v4 = 4;
        v5 = 2082;
    } else {
        sub_1421775c9(v2, 1024);
        sub_1421762e7(((struct s_1421762e7_0 *)(*(uint64_u *)&g_149a4c4d0)), 1, 0);
        sub_142177eac(((struct s_140008b80_2 *)(*(uint64_u *)&g_149a4c4d0)));
        v6 = (uint32_t)sub_1421793f4(((struct s_14165392a_32 *)(*(uint64_u *)&g_149a4c4d0)), ((void *)("-----BEGIN CERTIFICATE-----\nMIIC7zCCAdegAwIBAgIJAJqoUEaKbdKaMA0GCSqGSIb3DQEBBQUAMA0xCzAJBgNV\nBAYTAlVTMCAXDTE0MDkxMjIxMjcwOFoYDzIwNTkwNzIyMjEyNzA4WjANMQswCQYD\nVQQGEwJVUzCCASIwDQYJKoZIhvcNAQEBBQADggEPADCCAQoCggEBALSm5zyAOGZF\niXq5Sb8qzKcg7IEe5SVrpZFygrYKfeHsKHxa0jHUdh4iBsHAKi3Ld8VHsf4F2Vu5\nb27rfCfYW1bL7Hk4GG/kEYkoYQGpfykn4+xxx2LKtk3Uw7lcaHIbbne8tCIEzfAT\npu2h2LXq/zJnJcFChEKq3w6YPhTe21C7tNP2m7IsWCewYClRMRvk+hL2V4erYZHu\nLRiWvGYZjKfA60AXwqjOFO+YBfsnbjUlftkS4/TtjPglct7MnXGOMvlgKlT45sqE\niYbunL8bUZYFBZtKvi9R59uXyNFzZvNM53nIoOe8fWGO5I6iGk2tP7HvcVrnMS4G\nQpInf3LlUMUCAwEAAaNQME4wHQYDVR0OBBYEFPuaxRHiYZyXCKVZ90WKuf5od2vX\nMB8GA1UdIwQYMBaAFPuaxRHiYZyXCKVZ90WKuf5od2vXMAwGA1UdEwQFMAMBAf8w\nDQYJKoZIhvcNAQEFBQADggEBAD7CHXIcDgeOPUHyNBq8WFYYj8PZdz6AKPy6I/oZ\nK7UcfVaQ0uYRv2Yt6IGU1frXHXTGgLkBH+3YgCb37Phyh531N8OARrrtVLfKXpll\noPBmcAxnnw+g3pAyVJCQRbRrvk/h8kKVSKdH/o4LjTnPXZLXw9RNBPhhvqNiwONM\n74CITGXNS1GqGs/RoC0xxBabYqZfwgxcmpbcyafMjpScSR49s8Redksa6o+TCp5b\n57dK1+h+ZYR0sS90/Qgz4PxNReh00E8Ltn5FHbJLd/EWET/udNtLC1ZzBaz4jaYz\npy2Wxj/fAujhGUa0T0mzv4EAVMYJdkIb6ID8pjl88cFTH74=\n-----END CERTIFICATE-----\n")), 1078, 1);
        if (v6 == 1) {
            sub_142158de6(((struct s_1400152e0_32 *)(*(uint64_u *)&g_149a4c4d0)), ((uint64_t)(sub_1441ef160)));
            sub_142158df3(((struct s_14002fbc0_0 *)(*(uint64_u *)&g_149a4c4d0)), ((uint64_t)(sub_1441ef1e0)));
            sub_1441ede70();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
            return v1;
        }
        local_18 = v6;
        local_20 = 2;
        local_28 = 0x39607ed8;
        v3 = (uint64_t)&g_146cb4870;
        v4 = 4;
        v5 = 2109;
    }
    sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v1;
}

uint64_t sub_1441ef060(struct s_1441ef060_0 *a1)
{
    struct s_1441ef060_32 *v1;
    struct s_1441ef060_35 *v2;
    struct s_1441ef060_33 *v3;
    struct s_1441ef060_36 *v4;
    struct s_1441ef060_0 *v5;
    struct s_1441ef060_34 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    sub_145a57b60(a1);
    v1 = ((struct s_1441ef060_32 *)(*(ptr_u *)&g_149a48520));
    if ((void *)v1 == a1) {
        v2 = (struct s_1441ef060_35 *)v1->f0x48_64;
        *(ptr_u *)&g_149a48520 = v2;
        a1->f0x48_64 = 0;
        if (v2 == NULL) {
            *(uint64_u *)&g_149a48528 = 0;
        } else {
            v2->f0x50_64 = 0;
        }
    } else {
        v3 = ((struct s_1441ef060_33 *)(*(ptr_u *)&g_149a48528));
        if ((void *)v3 == a1) {
            v4 = (struct s_1441ef060_36 *)v3->f0x50_64;
            *(ptr_u *)&g_149a48528 = v4;
            a1->f0x50_64 = 0;
            if (v4 != NULL) {
                v4->f0x48_64 = 0;
            }
        } else {
            v5 = (struct s_1441ef060_0 *)a1->f0x48_64;
            *(ptr_u *)(a1->f0x50_64 + 72) = v5;
            v5->f0x50_64 = a1->f0x50_64;
            *(uint128_u *)&a1->f0x48_64 = 0;
        }
    }
    *(uint64_u *)&g_149a48530 = *(uint64_u *)&g_149a48530 - 1;
    v6 = ((struct s_1441eec70_33 *)(*(ptr_u *)&g_149a48540));
    if (v6 == NULL) {
        *(ptr_u *)&g_149a48540 = a1;
    } else {
        v6->f0x48_64 = (uint64_t)a1;
        a1->f0x50_64 = (uint64_t)v6;
        *(ptr_u *)&g_149a48540 = a1;
        if (*(uint64_u *)&g_149a48538 != 0) {
            *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)))));
        }
    }
    *(ptr_u *)&g_149a48538 = a1;
    *(uint64_u *)&g_149a48548 = *(uint64_u *)&g_149a48548 + 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)))));
}

int32_t sub_1441ef160(uint64_t a1, void *a2)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (*(int32_u *)&g_149a4c4c4 < 1) {
        v1 = 0xfffffffe;
    } else if (*(uint64_u *)&g_149a4c4b8 == 0) {
        v1 = 0xfffffffe;
    } else {
        v2 = sub_1441ef290();
        if (v2 != *(uint64_u *)(*(uint64_u *)&g_149a4c4b8 + 96)) {
            v1 = 0xfffffffe;
        } else {
            v1 = *(uint32_u *)&g_149a4c4c4;
            memcpy(a2, ((void *)(*(uint64_u *)&g_149a4c4c8)), v1);
            *(uint32_u *)&g_149a4c4c4 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v1;
}

int32_t sub_1441ef1e0(uint64_t a1, uint64_t a2, uint32_t a3, struct s_1441ef1e0_3 *a4)
{
    uint64_t v1, v3;
    struct s_1441ee9a0_0 *v2;
    uint8_t v4;
    uint8_t local_21;

    v1 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v2 = ((struct s_1441ee9a0_0 *)(*(ptr_u *)&g_149a4c4b8));
    local_21 = 12;
    v3 = sub_1441ee9a0(v2, ((struct s_140746d90_0 *)(a4)), ((void *)(a2)), v1, ((uint64_t)(&local_21)));
    if (a4->f0x30_8 != 2) {
        sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)a4)) + 32)));
        if ((uint8_t)sub_1450496f0(a4->f0x20_32, a4->f0x2c_32) == 0) {
            sub_1413d7480(((struct s_14007c4d0_32 *)(((char *)((void *)a4)) + 32)), 1000);
        }
    }
    if ((uint8_t)v3 == 0) {
        v4 = local_21;
        v1 = v4 != 6 ? (uint32_t)-(int32_t)(v4 != 5) | 0xfffffffd : 0xfffffffe;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v1;
}

uint64_t sub_1441ef290(void)
{
    struct s_1441ef290_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    return v2;
}

int8_t sub_1441ef2f0(void)
{
    return *(uint8_t *)&g_149a43ab0;
}

int8_t sub_1441ef300(uint32_t a1, uint16_t a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1441ef340(a1, a3);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_1412c5620(a1, a3);
        v2 = (a2 < a4) & (uint8_t)v3;
    }
    return v2;
}

int8_t sub_1441ef340(uint32_t a1, uint32_t a2)
{
    return sub_1417b6650(a1, a2);
}

int32_t sub_1441ef350(void)
{
    uint32_t v1, v2, v4;
    uint16_t v3;

    if (*(uint8_t *)&g_149a3fb38 != 1) {
        return 60;
    }
    v1 = *(uint32_u *)&g_149a3fba0;
    if (v1 == 0xfdb0dbb2) {
        v2 = *(uint32_u *)&g_149a3fb8c;
        v3 = (uint16_t)v2 > 15 ? v2 : 15;
    } else if (v1 != 0xbc3b8a72) {
        v3 = 15;
    } else {
        v4 = *(uint32_u *)&g_149a3fb8c;
        v3 = (uint16_t)v4 != 0 ? v4 : 60;
    }
    return (uint32_t)v3;
}

int32_t sub_1441ef3b0(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v8;
    uint64_t v5, v6, v7, v9, v10, v11;
    uint32_t local_28;
    uint32_t local_20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    *(uint8_t *)a1 = 0;
    *(uint16_u *)&g_149a4c4da = 0;
    sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4c1d0)));
    v1 = *(uint32_u *)&g_149a4aafc;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_145efddf0() == 0) {
            v3 = (rbx & 0xffffffffffffff00) | ((*(uint16_u *)&g_149a4c4da != 0) & (*(uint8_t *)a1 != 0));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
            return v3;
        }
        v4 = *(uint32_u *)&g_149a4aafc;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            local_20 = 0;
            local_28 = 0x38dc3150;
            v5 = (uint64_t)&g_146cb4870;
            v6 = 1;
            v7 = 2851;
            sub_1402675a0(v5, v6, __noarg, v7, local_28, local_20);
            v3 = (rbx & 0xffffffffffffff00) | ((*(uint16_u *)&g_149a4c4da != 0) & (*(uint8_t *)a1 != 0));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
            return v3;
        }
        v2 = v4;
    }
    v8 = (uint32_t)sub_1412380c0(((struct s_14075c920_0 *)(&g_149a48108))) % v2;
    if (__builtin_expect(!!((uint8_t)sub_145df2e30(v8, a1) != 0), 1)) {
        v3 = (rbx & 0xffffffffffffff00) | ((*(uint16_u *)&g_149a4c4da != 0) & (*(uint8_t *)a1 != 0));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        return v3;
    }
    local_20 = 0;
    local_28 = 0x47acd14;
    v9 = (uint64_t)&g_146cb4870;
    v10 = 1;
    v11 = 2856;
    sub_1402675a0(v9, v10, __noarg, v11, local_28, local_20);
    v3 = (rbx & 0xffffffffffffff00) | ((*(uint16_u *)&g_149a4c4da != 0) & (*(uint8_t *)a1 != 0));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v3;
}

void sub_1441ef490(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43998)));
    if (*(uint8_t *)&g_149a43970 != 0) {
        sub_1428ca240();
        sub_141dec210(0);
    }
    *(uint32_u *)&g_149a439b8 = 0;
    *(uint8_t *)&g_149a439bc = 0;
    sub_144f1fc50(&g_149a439c0);
    sub_144f1fc50(&g_149a439c4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
}

void sub_1441ef4f0(struct s_145f04fc0_0 *a1, struct s_1441ef4f0_1 *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 1, 1316, 0xce5a5990); return;
    }
    sub_145f04fc0(a1, a2);
    v1 = a2->f0xc8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 119) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    sub_140093420(((void *)(*(uint64_u *)&g_149a62080)), ((uint64_t)(a2))); return;
}

void sub_1441ef570(void)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_1441ef570_32 *v3;
    void *v4, *v7;
    struct s_1441ef570_33 *v6;

    v1 = atomic_add32((uint64_t)&g_149a436c8, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    sub_144fab4b0(1024);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42af0)));
    if (*(uint8_t *)&g_149a42fd8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a42af0)));
        v2 = *(uint64_u *)&g_149a42b28;
        while (v2 != 0) {
            v3 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_149a42b18));
            if (v3 != NULL) {
                v4 = (void *)v3->f0x70_64;
                *(ptr_u *)&g_149a42b18 = v4;
                v3->f0x70_64 = 0;
                *(uint64_u *)(v4 == NULL ? (uint64_t)&g_149a42b20 : (uint64_t)v4 + 120) = 0;
                *(uint64_u *)&g_149a42b28 = v2 - 1;
            }
            sub_14220ec10(((struct s_140004b40_0 *)(&g_149a42af0)), ((struct s_14220ec10_1 *)(v3)));
            v2 = *(uint64_u *)&g_149a42b28;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42af0)));
        *(uint64_u *)&g_149a42b10 = 0;
        *(uint8_t *)&g_149a42fd8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42af0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42fe0)));
    if (*(uint8_t *)&g_149a434c8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a42fe0)));
        v5 = *(uint64_u *)&g_149a43018;
        while (v5 != 0) {
            v6 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_149a43008));
            if (v6 != NULL) {
                v7 = (void *)v6->f0x70_64;
                *(ptr_u *)&g_149a43008 = v7;
                v6->f0x70_64 = 0;
                *(uint64_u *)(v7 == NULL ? (uint64_t)&g_149a43010 : (uint64_t)v7 + 120) = 0;
                *(uint64_u *)&g_149a43018 = v5 - 1;
            }
            sub_14220ec10(((struct s_140004b40_0 *)(&g_149a42fe0)), ((struct s_14220ec10_1 *)(v6)));
            v5 = *(uint64_u *)&g_149a43018;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42fe0)));
        *(uint64_u *)&g_149a43000 = 0;
        *(uint8_t *)&g_149a434c8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42fe0)));
    sub_1441ef760();
    sub_1441e5a10();
    sub_1441ef870();
    sub_1441ef9e0();
    sub_1441e9610();
    sub_141dd92d0();
    sub_1441efca0();
    sub_1441efd60();
    sub_1441d5dd0();
    sub_1441efde0();
    sub_1441efea0();
    sub_1441efeb0();
    sub_1441efec0();
    sub_144da28d0(1024); return;
}

void sub_1441ef760(void)
{
    int32_t v1;
    uint32_t v2, v3;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
    v1 = *(uint32_u *)&g_149a620a4;
    if (v1 >= 1) {
        v2 = v1 + 1;
        do {
            sub_14587c8d0(((void *)(*(uint64_u *)&g_149a620a8)));
            v3 = v2 - 1;
            v2 = v3;
        } while (v2 > 1);
    }
    v4 = *(ptr_u *)&g_149a621b0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        *(uint8_t *)&g_149a621b8 = 0;
        sub_144daa220(v4, 1);
        sub_145b32780(((void *)(*(uint64_u *)&g_149a621d8)));
        CloseHandle(((void *)(*(uint64_u *)&g_149a621b0)));
        *(uint64_u *)&g_149a621b0 = 0;
    }
    if (*(uint8_t *)&g_149a62108 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a620d8)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a620d8)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
        *(uint64_u *)&g_149a62100 = 0;
        *(uint8_t *)&g_149a62108 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
    }
    sub_1441f0440();
    if (__builtin_expect(!!((uint8_t)sub_143da3320(0xfffffff000000000) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 5, 497, 0xf6dbcdf6);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150))); return;
}

void sub_1441ef870(void)
{
    uint64_t v1;
    struct s_1441ef870_32 *v2, *v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a46daa != 1), 1)) {
        return;
    }
    sub_145df2ec0(0xffff, 1);
    sub_1441f02a0(0);
    sub_1441f0400();
    sub_140268140(0);
    sub_14512a7f0(0);
    sub_140268140(1);
    sub_14512a7f0(1);
    sub_140268140(2);
    sub_14512a7f0(2);
    sub_140268140(4);
    sub_14512a7f0(4);
    do {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
        v1 = *(uint64_u *)&g_149a46d38;
        v2 = ((struct class_14654bc50 *)(*(ptr_u *)&g_149a46d30));
        if (((v2 == NULL) | (v1 == 0)) == 0) {
            for (;;) {
                v3 = (struct s_1441ef870_32 *)v2->f0x10_64;
                if (v3 != NULL) {
                    v2 = v3;
                } else {
                    break;
                }
            }
            sub_141897a40(0);
            sub_141897a80(((struct s_140201750_32 *)(v2)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
            sub_140b87490(v2, 0);
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
            v2 = NULL;
        }
        sub_141897a40(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
    } while (v1 != 0);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    *(uint64_u *)&g_149a46d28 = 0;
    sub_14080a690(((struct s_140809370_32 *)(&g_149a46b70)));
    sub_14080a690(((struct s_140809370_32 *)(&g_149a46bc8)));
    sub_14080a690(((struct s_140809370_32 *)(&g_149a46c20)));
    sub_14080a690(((struct s_140809370_32 *)(&g_149a46c78)));
    sub_14080a690(((struct s_140809370_32 *)(&g_149a46cd0)));
    *(uint16_u *)&g_149a46da8 = 0;
    *(uint8_t *)&g_149a46daa = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
    sub_141897a40(0); return;
}

void sub_1441ef9e0(void)
{
    uint64_t v1, v2, v3, v4, v5, v7, v13, v17, v18, v19, v21, v27, v31;
    struct s_1441ef9e0_32 *v6;
    bool v8, v22;
    struct s_1441ef9e0_33 *v9;
    struct s_1441ef9e0_34 *v10;
    struct s_1441ef9e0_35 *v11;
    struct s_1441ef9e0_39 *v12;
    struct s_1441ef9e0_36 *v14;
    struct s_1441ef9e0_40 *v15;
    struct s_1441ef9e0_37 *v16;
    struct s_1441ef9e0_41 *v20;
    struct s_1441ef9e0_42 *v23;
    struct s_1441ef9e0_43 *v24;
    struct s_1441ef9e0_44 *v25;
    struct s_1441ef9e0_48 *v26;
    struct s_1441ef9e0_45 *v28;
    struct s_1441ef9e0_49 *v29;
    struct s_1441ef9e0_46 *v30;

    if (__builtin_expect(!!((uint8_t)sub_141a50ee0() == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = *(uint64_u *)&g_149a4bfd8;
    if (v1 != 0) {
        sub_1441f0150(v1);
    }
    sub_1441ede70();
    sub_1441f0200();
    v2 = 0;
    do {
        v3 = v2 << 5;
        v4 = v3 + (uint64_t)g_149a4c2e0;
        if (*(uint64_u *)v4 != 0) {
            v5 = v3 + (uint64_t)g_149a4c2d0;
            for (;;) {
                v6 = ((struct s_1441ef9e0_32 *)(*(ptr_u *)v5));
                if (v6 == NULL) continue;
                v7 = atomic_cas64((uint64_t)&v6->f0x20_64, v5, 0);
                v8 = v5 == v7;
                if (v5 == (v8 ? v5 : v7)) {
                    v9 = ((struct s_1441ef9e0_33 *)(*(ptr_u *)(g_149a4c2e8 + v3)));
                    for (; v9 != NULL; v9 = ((struct s_1441ef9e0_33 *)(v9->f0x0_64))) {
                        v10 = (struct s_1441ef9e0_34 *)v9->f0x8_64;
                        if ((void *)v10 == v6 && (uint64_t)v10 != v9->f0x18_64) {
                            v9->f0x8_64 = v10->f0x10_64;
                            v9->f0x28_8 = v9->f0x28_8 & 0xfe;
                        }
                    }
                    v11 = ((struct s_140001830_35 *)(*(ptr_u *)v5));
                    if ((void *)v11 == v6) {
                        *(uint64_u *)v5 = v11->f0x10_64;
                        v6->f0x10_64 = 0;
                        v12 = ((struct s_140014c60_34 *)(*(ptr_u *)v5));
                        if (v12 == NULL) {
                            *(uint64_u *)(g_149a4c2d8 + v3) = 0;
                        } else {
                            v12->f0x18_64 = 0;
                        }
                    } else {
                        v13 = v3 + (uint64_t)g_149a4c2d8;
                        v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                        if ((void *)v14 == v6) {
                            *(uint64_u *)v13 = v14->f0x18_64;
                            v6->f0x18_64 = 0;
                            v15 = ((struct s_140001830_35 *)(*(ptr_u *)v13));
                            if (v15 != NULL) {
                                v15->f0x10_64 = 0;
                            }
                        } else {
                            v16 = (struct s_1441ef9e0_37 *)v6->f0x10_64;
                            *(ptr_u *)(v6->f0x18_64 + 16) = v16;
                            v16->f0x18_64 = v6->f0x18_64;
                            *(uint128_u *)&v6->f0x10_64 = 0;
                        }
                    }
                    v17 = *(uint64_u *)v4 - 1;
                    *(uint64_u *)v4 = v17;
                } else {
                    v17 = *(uint64_u *)v4;
                }
                if (v17 == 0) break;
            }
        }
        v18 = v3 + (uint64_t)g_149a4c380;
        if (*(uint64_u *)v18 == 0) goto continue_b47;
        v19 = v3 + (uint64_t)g_149a4c370;
        for (;;) {
            v20 = ((struct s_1441ef9e0_41 *)(*(ptr_u *)v19));
            if (v20 == NULL) continue;
            v21 = atomic_cas64((uint64_t)&v20->f0x20_64, v19, 0);
            v22 = v19 == v21;
            if (v19 == (v22 ? v19 : v21)) {
                v23 = ((struct s_1441ef9e0_42 *)(*(ptr_u *)(g_149a4c388 + v3)));
                for (; v23 != NULL; v23 = ((struct s_1441ef9e0_42 *)(v23->f0x0_64))) {
                    v24 = (struct s_1441ef9e0_43 *)v23->f0x8_64;
                    if ((void *)v24 == v20 && (uint64_t)v24 != v23->f0x18_64) {
                        v23->f0x8_64 = v24->f0x10_64;
                        v23->f0x28_8 = v23->f0x28_8 & 0xfe;
                    }
                }
                v25 = ((struct s_140001830_35 *)(*(ptr_u *)v19));
                if ((void *)v25 == v20) {
                    *(uint64_u *)v19 = v25->f0x10_64;
                    v20->f0x10_64 = 0;
                    v26 = ((struct s_140014c60_34 *)(*(ptr_u *)v19));
                    if (v26 == NULL) {
                        *(uint64_u *)(g_149a4c378 + v3) = 0;
                    } else {
                        v26->f0x18_64 = 0;
                    }
                } else {
                    v27 = v3 + (uint64_t)g_149a4c378;
                    v28 = ((struct s_140014c60_34 *)(*(ptr_u *)v27));
                    if ((void *)v28 == v20) {
                        *(uint64_u *)v27 = v28->f0x18_64;
                        v20->f0x18_64 = 0;
                        v29 = ((struct s_140001830_35 *)(*(ptr_u *)v27));
                        if (v29 != NULL) {
                            v29->f0x10_64 = 0;
                        }
                    } else {
                        v30 = (struct s_1441ef9e0_46 *)v20->f0x10_64;
                        *(ptr_u *)(v20->f0x18_64 + 16) = v30;
                        v30->f0x18_64 = v20->f0x18_64;
                        *(uint128_u *)&v20->f0x10_64 = 0;
                    }
                }
                v31 = *(uint64_u *)v18 - 1;
                *(uint64_u *)v18 = v31;
            } else {
                v31 = *(uint64_u *)v18;
            }
            if (v31 == 0) break;
        }
    continue_b47:
        v2 = v2 + 1;
    } while (v2 != 5);
    sub_144f1fbe0(((struct s_140746d90_0 *)(&g_149a48590)));
    sub_144f1fbe0(((struct s_140746d90_0 *)(&g_149a485b0)));
    sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d0)));
    sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d8)));
    sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4bfe0)));
    sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4c1d0)));
    sub_14594a300();
    sub_1441d2d90(((struct s_140e78ba0_0 *)(&g_149a4c410)));
    sub_1441f0240();
    *(uint8_t *)&g_149a4c4c0 = 0;
    *(uint64_u *)&g_149a4c4b0 = 0;
    *(uint64_u *)&g_149a4c4b8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

void sub_1441efca0(void)
{
    struct s_1441efca0_32 *v1, *v2;
    struct s_1441efca0_33 *v3, *v4;

    v1 = ((struct s_140266fd0_32 *)(*(ptr_u *)&g_149a62048));
    while (v1 != NULL) {
        v2 = (struct s_1441efca0_32 *)v1->f0xf0_64;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 5, 996, 0x6207608e);
        sub_1441ef4f0(((struct s_140266fd0_0 *)(&g_149a62048)), v1);
        v1 = v2;
    }
    v3 = ((struct s_140266fd0_32 *)(*(ptr_u *)&g_149a62060));
    while (v3 != NULL) {
        v4 = (struct s_1441efca0_33 *)v3->f0xf0_64;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 5, 1005, 0x6207608e);
        sub_1441ef4f0(((struct s_140266fd0_0 *)(&g_149a62060)), v3);
        v3 = v4;
    }
    *(uint64_u *)&g_149a62080 = 0;
    *(uint64_u *)&g_149a62078 = 0;
    return;
}

void sub_1441efd60(void)
{
    if (*(uint8_t *)&g_149a43a48 == 1) {
        sub_1441f0100();
        sub_1441f0140();
        if (*(uint8_t *)&g_149a43a00 != 2) {
            sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a439d0)));
            sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a439d0)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
            *(uint64_u *)&g_149a439f8 = 0;
            *(uint8_t *)&g_149a43a00 = 2;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
        }
        *(uint8_t *)&g_149a43a48 = 0;
        *(uint8_t *)&g_149a43a49 = 0;
    }
    return;
}

void sub_1441efde0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fa0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fc0)));
    sub_1441f0040();
    if (*(uint64_u *)&g_149a62018 != 0) {
        sub_14217645b(((struct s_14165392a_32 *)(*(uint64_u *)&g_149a62018)));
        *(uint64_u *)&g_149a62018 = 0;
    }
    if (*(uint64_u *)&g_149a62020 != 0) {
        sub_14217645b(((struct s_14165392a_32 *)(*(uint64_u *)&g_149a62020)));
        *(uint64_u *)&g_149a62020 = 0;
    }
    if (*(uint64_u *)&g_149a62028 != 0) {
        sub_14217645b(((struct s_14165392a_32 *)(*(uint64_u *)&g_149a62028)));
        *(uint64_u *)&g_149a62028 = 0;
    }
    *(uint8_t *)&g_149a62010 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fc0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0)));
    sub_145b32720(); return;
}

void sub_1441efea0(void)
{
    sub_142216ff0(((struct s_142216c10_0 *)(&g_149a43630))); return;
}

void sub_1441efeb0(void)
{
    sub_1441eff50(); return;
}

void sub_1441efec0(void)
{
    if (*(uint32_u *)&g_149a43524 != 0) {
        *(uint32_u *)&g_149a43524 = 0;
    }
    *(uint64_u *)&g_149a43528 = 0;
    sub_145895be0(*(uint64_u *)&g_149a43530);
    *(uint64_u *)&g_149a43530 = 0;
    *(uint32_u *)&g_149a43520 = 0;
    if (*(uint32_u *)&g_149a4353c != 0) {
        *(uint32_u *)&g_149a4353c = 0;
    }
    *(uint64_u *)&g_149a43540 = 0;
    sub_145895be0(*(uint64_u *)&g_149a43548);
    *(uint64_u *)&g_149a43548 = 0;
    *(uint32_u *)&g_149a43538 = 0;
    *(uint64_u *)&g_149a437a0 = 0;
    return;
}

void sub_1441eff50(void)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    struct s_1441eff50_32 *v4, *v6;
    struct s_1441eff50_33 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43860)));
    v1 = *(uint32_u *)&g_149a43820;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1441eff50_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a43818 + (v2 << 3))));
            v5 = ((struct s_1441eff50_33 *)(*(ptr_u *)&g_149a43830));
            if (((v5 == NULL) | (v4 == NULL)) != 0) goto continue_b8;
            for (;;) {
                v6 = (struct s_1441eff50_32 *)v4->f0x10_64;
                if (v5 != NULL) {
                    v4->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v4;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v4 = v6;
                v5 = ((struct s_1441eff50_33 *)(*(ptr_u *)&g_149a43830));
            }
            v3 = *(uint32_u *)&g_149a43820;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_149a43818;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_149a43818 = 0;
    *(uint32_u *)&g_149a43828 = 0;
    *(uint32_u *)&g_149a43820 = 0;
    v8 = *(uint64_u *)&g_149a43810;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint8_t *)&g_149a4385c = 0;
    *(uint32_u *)&g_149a43814 = 0;
    *(uint128_u *)&g_149a43804 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860))); return;
}

void sub_1441f0040(void)
{
    struct s_1441f0040_32 *v1, *v2;
    struct s_1441f0040_33 *v3, *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fa0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fc0)));
    v1 = ((struct s_1441f0040_32 *)(*(ptr_u *)&g_149a61fe0));
    while (v1 != NULL) {
        v2 = (struct s_1441f0040_32 *)v1->f0x58_64;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 5, 924, 0x56cdc5bd);
        sub_1441d3e90(((struct s_14110a560_0 *)(v1)), __noarg, __noarg);
        v1 = v2;
    }
    v3 = ((struct s_1441f0040_33 *)(*(ptr_u *)&g_149a61ff8));
    while (v3 != NULL) {
        v4 = (struct s_1441f0040_33 *)v3->f0x58_64;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 5, 936, 0x56cfd94e);
        sub_1441d3e90(((struct s_14110a560_0 *)(v3)), __noarg, __noarg);
        v3 = v4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fc0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fa0))); return;
}

void sub_1441f0100(void)
{
    if (*(uint8_t *)&g_149a43a48 == 1) {
        while (*(uint64_u *)&g_149a43990 != 0) {
            sub_1441d39d0(((struct s_1414716f0_0 *)(*(uint64_u *)&g_149a43980)));
        }
        sub_1441ef490();
        *(uint8_t *)&g_149a43a49 = 0;
    }
    return;
}

void sub_1441f0140(void)
{
    sub_1441ef490(); return;
}

void sub_1441f0150(uint64_t a1)
{
    struct s_1441f0150_32 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!((uint8_t)sub_14512a480(0) != 0), 0)) {
        sub_145f056f0(((void *)((uint8_t)sub_14512a480(0) != 0 ? (uint64_t)&g_149a62060 : (uint64_t)&g_149a62048)), ((struct s_145f056f0_1 *)(&local_20)), a1);
        v1 = (struct s_1441f0150_32 *)local_20;
        if (v1 == NULL) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 5, 1076, 0xba9042b9); return;
        }
        v1->f0xec_8 = 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4908, 4, __noarg, 1064, 0xc1348bcf, 3, 0);
    }
    return;
}

void sub_1441f0200(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    sub_14217645b(((struct s_14165392a_32 *)(*(uint64_u *)&g_149a4c4d0)));
    *(uint64_u *)&g_149a4c4d0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

void sub_1441f0240(void)
{
    struct s_1441f0240_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a4c468)));
    v1 = ((struct s_1441f0240_32 *)(*(ptr_u *)&g_149a4c458));
    if (v1 != NULL) {
        for (;;) {
            if (sub_140e78b30(((struct s_140e78ba0_0 *)(&g_149a4c410)), ((struct s_140e78b30_1 *)(v1))) == 0) {
                v1 = (struct s_1441f0240_32 *)v1->f0x10_64;
                if (v1 == NULL) break;
            }
        }
    }
    sub_140e78ba0(((struct s_140e78ba0_0 *)(&g_149a4c410)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a4c468))); return;
}

void sub_1441f02a0(uint32_t a1)
{
    struct s_1441f02a0_32 *v1, *v2;
    uint8_t local_50[24];
    uint8_t local_38[24];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46ba0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46bf8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46c50)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46ca8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d00)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    v1 = ((struct class_14654bc50 *)(*(ptr_u *)&g_149a46d30));
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1441f02a0_32 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        *(ptr_u *)&local_50[16] = (void *)&g_149a46d30;
        *(uint32_u *)local_50 = v1->f0x20_32;
        *(ptr_u *)&local_50[8] = v1;
        if ((uint16_t)a1 == 0) {
            do {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 2) {
                    sub_1441d44c0(v1);
                }
                sub_145f05740(((struct s_145f05740_0 *)(local_50)), ((struct s_140c8f740_41 *)(local_38)));
                v1 = ((struct class_14654bc50 *)(*(ptr_u *)&local_50[8]));
            } while (v1 != NULL);
        } else {
            do {
                if ((uint8_t)sub_1455bac70((uint8_t)v1->f0x11c_16, (uint8_t)a1) == 0) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, a1)   != 2) {
                    sub_1441d44c0(v1);
                }
            continue_b7:
                sub_145f05740(((struct s_145f05740_0 *)(local_50)), ((struct s_140c8f740_41 *)(local_38)));
                v1 = ((struct class_14654bc50 *)(*(ptr_u *)&local_50[8]));
            } while (v1 != NULL);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46ba0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46bf8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46c50)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46ca8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d00))); return;
}

void sub_1441f0400(void)
{
    *(uint8_t *)&g_149a46dab = 1;
    if (__builtin_expect(!!(*(uint64_u *)&g_149a46da0 != -1), 0)) {
        sub_1441e0fa0();
        sub_145b32780(((void *)(*(uint64_u *)&g_149a46da0)));
        *(uint64_u *)&g_149a46da0 = 0xffffffffffffffff;
    }
    *(uint8_t *)&g_149a46dab = 0;
    return;
}

void sub_1441f0440(void)
{
    *(uint64_u *)&g_149a62328 = 0;
    return;
}

void sub_1441f0450(struct s_1441e5c90_0 *a1)
{
    sub_1441e9730(a1);
    sub_1441f0490(a1);
    sub_1441e5c80(a1);
    sub_1441f0560(a1);
    sub_1441e5d70(a1);
    sub_1441f0580(a1); return;
}

void sub_1441f0490(struct s_1441f0490_0 *a1)
{
    if ((uint8_t)sub_141a50ee0() != 0) {
        if ((a1->f0xc_32 & 0xfffffffe) == 36 && a1->f0x8_32 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
            sub_1441ede70();
            sub_144f1fbe0(((struct s_140746d90_0 *)(&g_149a48590)));
            sub_144f1fbe0(((struct s_140746d90_0 *)(&g_149a485b0)));
            sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d0)));
            sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d8)));
            sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4bfe0)));
            sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4c1d0)));
            sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c0a4)));
            sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c294)));
            sub_1441eb7a0(0);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
        }
    }
    return;
}

void sub_1441f0560(struct s_1441f0560_0 *a1)
{
    if (a1->f0xc_32 != 36 || a1->f0x8_32 != 0) {
        return;
    }
    sub_1441f0040(); return;
}

void sub_1441f0580(struct s_1441f0580_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if (v1 == 37) {
        if (a1->f0x8_32 == 0) {
            *(uint8_t *)&g_149a43a4a = 0;
            return;
        }
    } else if (v1 == 36 && a1->f0x8_32 == 0) {
        *(uint8_t *)&g_149a43a4a = 1;
        sub_1441f0100(); return;
    }
    return;
}

int32_t sub_1441f05b0(uint32_t a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = sub_141a50c70(a1, 0);
    v2 = a1;
    v3 = sub_141a50c70(a1, 1);
    v4 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 != 10) {
        if (((((uint32_t)v3 & 0xfffffff0) ^ 0x10) | ((uint32_t)v1 ^ 0xac)) != 0) {
            v4 = (v2 & 0xffffffffffffff00) | (uint8_t)((((uint32_t)v3 ^ 0xa8) | ((uint32_t)v1 ^ 0xc0)) == 0);
        }
    }
    return v4;
}

int8_t sub_1441f0610(struct s_1441f0610_0 *a1, struct s_1441f0610_1 *a2)
{
    return ((a1->f0x4_16 ^ a2->f0x4_16) | (a1->f0x0_32 ^ a2->f0x0_32)) == 0;
}

void sub_1441f0630(struct s_140468000_0 *a1)
{
    struct s_1457d1ec0_0 *v1, *v5, *v9;
    int64_t v2, v6, v10, v15, v24;
    uint64_t v3, v4, v7, v8, v11, v12, v16, v17, v18, v25, v26;
    uint32_t v13, v20, v21, v28, v29;
    struct s_1457d1ec0_0 *v14;
    struct class_14633d7c0 *v19;
    uint8_t v22;
    struct s_1457d1ec0_0 *v23;
    struct class_14633d7c0 *v27;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_60[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43860)));
    if (__builtin_expect(!!(*(uint8_t *)&g_149a4385c == 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 1;
        v3 = 370;
        v4 = 0xfc3b7b6a;
        sub_1457d1ec0(v1, v2, v3, v4);
        sub_1441f09d0();
    } else {
        sub_1441f09d0();
        if ((uint8_t)sub_1428d5590(a1, ((void *)("MaxHitsPerHour"))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141cbe2a0(a1, ((void *)("MaxHitsPerHour")), &g_149a43850) == 0), 0)) {
                v5 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v6 = 1;
                v7 = 373;
                v8 = 0x5fafe5f9;
                sub_1457d1ec0(v5, v6, v7, v8);
                sub_1441f09d0();
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
                return;
            }
        }
        if ((uint8_t)sub_1428d5590(a1, ((void *)("MaxHitsPerHourPerType"))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141cbe2a0(a1, ((void *)("MaxHitsPerHourPerType")), &g_149a43854) == 0), 0)) {
                v9 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v10 = 1;
                v11 = 374;
                v12 = 0x7edd5e75;
                sub_1457d1ec0(v9, v10, v11, v12);
                sub_1441f09d0();
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
                return;
            }
        }
        sub_1441f09f0();
        sub_140467f00(local_60);
        sub_140467df0(a1, ((void *)("channels")), ((struct s_140467df0_2 *)(local_60)));
        local_78 = 0;
        if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) == 0) {
            v13 = 0;
        } else {
            for (;;) {
                local_80 = 0;
                if (__builtin_expect(!!((uint8_t)sub_141cbe2a0(((struct s_140468000_0 *)(local_60)), ((void *)("id")), &local_80) == 0), 1)) {
                    v14 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                    v15 = 1;
                    v16 = 389;
                    v17 = 0xd234524b;
                } else {
                    if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_60)), ((void *)("severity")), &local_78, 16) != 0) goto continue_1441f075c;
                    v14 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                    v15 = 1;
                    v16 = 390;
                    v17 = 0x7db49672;
                }
                sub_1457d1ec0(v14, v15, v16, v17);
                v13 = 10;
                break;
            continue_1441f075c:
                v18 = sub_141fb1db0(&local_78);
                sub_1441f0a60(local_80, (uint8_t)v18);
                if ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) == 0) {
                    v13 = 0;
                    break;
                }
            }
        }
        v19 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_60[8]));
        if (v19 != NULL) {
            v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
            if (v20 == 1) {
                v19->vt->vf1(v19);
                v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                if (v21 == 1) {
                    v19->vt->vf2(v19);
                }
            }
        }
        if (__builtin_expect(!!(v13 == 10), 0)) {
            sub_1441f09d0();
        } else {
            if (v13 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
                return;
            }
            sub_140467f00(local_60);
            sub_140467df0(a1, ((void *)("hits")), ((struct s_140467df0_2 *)(local_60)));
            local_78 = 0;
            if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) == 0) {
                v22 = 0;
            } else {
                do {
                    local_80 = 0;
                    local_7c = 0;
                    if (__builtin_expect(!!((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_60)), ((void *)("id")), &local_78, 16) == 0), 1)) {
                        v23 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                        v24 = 1;
                        v25 = 410;
                        v26 = 0xeda651ae;
                    } else if ((uint32_t)sub_1412da520(&local_78, ((void *)("%u")), &local_80)   != 1) {
                        v23 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                        v24 = 1;
                        v25 = 411;
                        v26 = 0x843f2c24;
                    } else {
                        if ((uint8_t)sub_141cbe2a0(((struct s_140468000_0 *)(local_60)), ((void *)("HitsPerHour")), &local_7c) != 0) goto continue_1441f086c;
                        v23 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                        v24 = 1;
                        v25 = 412;
                        v26 = 0xf61a566c;
                    }
                    sub_1457d1ec0(v23, v24, v25, v26);
                    v22 = 1;
                    goto L_b23;
                continue_1441f086c:
                    sub_1441f0ab0(local_80, local_7c);
                } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) != 0);
                v22 = 0;
            }
        L_b23:
            v27 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_60[8]));
            if (v27 != NULL) {
                v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                if (v28 == 1) {
                    v27->vt->vf1(v27);
                    v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                    if (v29 == 1) {
                        v27->vt->vf2(v27);
                    }
                }
            }
            if (v22 != 0) {
                sub_1441f09d0();
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
    return;
}

void sub_1441f09d0(void)
{
    if (*(uint8_t *)&g_149a4385c != 1) {
        return;
    }
    *(uint64_u *)&g_149a43850 = 0x140000012c;
    sub_1441f09f0(); return;
}

void sub_1441f09f0(void)
{
    int32_t v1, v6;
    void *v2;
    uint64_t v3;
    struct s_1441f09f0_32 *v4;
    uint32_t v5;
    int64_t v7;

    v1 = *(uint32_u *)&g_149a43820;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149a43818;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1441f09f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = *(uint32_u *)&g_149a43854;
    do {
        v4->f0x8_32 = v5;
        v4 = (struct s_1441f09f0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = v3 + 1;
        if (v6 >= v1) continue;
        v7 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_1441f09f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v7 << 3) - 8)));
            if (v4 != NULL) break;
            if (v7 < v1) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
        v3 = v7 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1441f0a60(uint32_t a1, uint8_t a2)
{
    struct s_1441f0a60_32 *v1, *v2;

    v1 = ((struct s_1441f0a60_32 *)(*(ptr_u *)&g_146cb4b80));
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1441f0a60_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v2->f0x4_8 = a2;
    do {
        if ((uint8_t)sub_1455b2350(((struct s_1455b2350_0 *)(v1)), v2) != 0) {
            v1->f0x4_8 = a2;
        }
        v1 = (struct s_1441f0a60_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}

void sub_1441f0ab0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1441f0ab0_32 *v2;
    uint32_t local_c;
    uint8_t local_8[8];

    v1 = *(uint32_u *)&g_149a43820;
    local_c = a1;
    if (v1 != 0) {
        v2 = ((struct s_1441f0ab0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a43818 + ((uint64_t)(a1 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1441f0ab0_32 *)(v2->f0x10_64))) {
            if (v2->f0x0_32 == a1) {
                v2->f0x8_32 = a2;
                return;
            }
        }
    }
    if (*(uint64_u *)&g_149a43808 == 0) {
        return;
    }
    *(uint32_u *)local_8 = 0;
    *(uint32_u *)&local_8[4] = a2;
    sub_1441d2770(&local_c, local_8);
    return;
}

int8_t sub_1441f0b20(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4288);
}

void *sub_1441f0b40(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4289;
    *(uint8_t *)a1 = *(uint8_t *)v1;
    *(uint8_t *)v1 = 1;
    return a1;
}

void sub_1441f0b60(uint8_t a1)
{
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4289) = a1;
    return;
}

void sub_1441f0b80(struct s_140468000_0 *a1)
{
    sub_1441f0630(a1); return;
}

void sub_1441f0b90(void)
{
    uint64_t v1, v8;
    bool v2, v9;
    struct s_1441f0b90_35 *v3;
    struct s_1441f0b90_40 *v4;
    void *v5;
    struct s_1441f0b90_36 *v6;
    struct s_1441f0b90_39 *v7;
    struct s_1441f0b90_32 *v10;
    struct s_1441f0b90_38 *v11;
    struct s_1441f0b90_33 *v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149848990 == (uint64_t)&g_149a43a28), 0)) {
        v1 = atomic_cas64((uint64_t)&g_149848990, (uint64_t)&g_149a43a28, 0);
        v2 = v1 == (uint64_t)&g_149a43a28;
        if ((v2 ? (uint64_t)&g_149a43a28 : v1) != (uint64_t)&g_149a43a28) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
        }
        v3 = ((struct s_1441f0b90_35 *)(*(ptr_u *)&g_149a43a40));
        while (v3 != NULL) {
            if (v3->f0x8_64 == (uint64_t)&g_149848970 && v3->f0x18_64 != (uint64_t)&g_149848970) {
                v3->f0x8_64 = *(uint64_u *)&g_149848980;
                v3->f0x28_8 = v3->f0x28_8 & 0xfe;
            }
            v3 = (struct s_1441f0b90_35 *)v3->f0x0_64;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a43a28 == (uint64_t)&g_149848970), 0)) {
            v4 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848980));
            *(uint64_u *)&g_149848980 = 0;
            *(ptr_u *)&g_149a43a28 = v4;
            if (v4 == NULL) {
                *(uint64_u *)&g_149a43a30 = 0;
                v5 = (void *)&g_149a43a38;
                *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
            }
            v4->f0x18_64 = 0;
            v5 = (void *)&g_149a43a38;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a43a30 != (uint64_t)&g_149848970), 1)) {
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848980));
            *(ptr_u *)(*(uint64_u *)&g_149848988 + 16) = v6;
            v6->f0x18_64 = *(uint64_u *)&g_149848988;
            *(uint128_u *)&g_149848980 = 0;
            v5 = (void *)&g_149a43a38;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
        }
        v7 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149848988));
        *(ptr_u *)&g_149a43a30 = v7;
        *(uint64_u *)&g_149848988 = 0;
        v5 = (void *)&g_149a43a38;
    } else {
        v8 = atomic_cas64((uint64_t)&g_149848990, (uint64_t)&g_149a43a08, 0);
        v9 = v8 == (uint64_t)&g_149a43a08;
        if ((v9 ? (uint64_t)&g_149a43a08 : v8) != (uint64_t)&g_149a43a08) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
        }
        v10 = ((struct s_1441f0b90_32 *)(*(ptr_u *)&g_149a43a20));
        while (v10 != NULL) {
            if (v10->f0x8_64 == (uint64_t)&g_149848970 && v10->f0x18_64 != (uint64_t)&g_149848970) {
                v10->f0x8_64 = *(uint64_u *)&g_149848980;
                v10->f0x28_8 = v10->f0x28_8 & 0xfe;
            }
            v10 = (struct s_1441f0b90_32 *)v10->f0x0_64;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a43a08 == (uint64_t)&g_149848970), 0)) {
            v11 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848980));
            *(uint64_u *)&g_149848980 = 0;
            *(ptr_u *)&g_149a43a08 = v11;
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                *(uint64_u *)&g_149a43a10 = 0;
                v5 = (void *)&g_149a43a18;
                *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
            }
            v11->f0x18_64 = 0;
            v5 = (void *)&g_149a43a18;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
        }
        if (__builtin_expect(!!(*(uint64_u *)&g_149a43a10 != (uint64_t)&g_149848970), 1)) {
            v12 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149848980));
            *(ptr_u *)(*(uint64_u *)&g_149848988 + 16) = v12;
            v12->f0x18_64 = *(uint64_u *)&g_149848988;
            *(uint128_u *)&g_149848980 = 0;
            v5 = (void *)&g_149a43a18;
            *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
        }
        v7 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149848988));
        *(uint64_u *)&g_149848988 = 0;
        *(ptr_u *)&g_149a43a10 = v7;
        v5 = (void *)&g_149a43a18;
    }
    if (v7 == NULL) {
        *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
    }
    v7->f0x10_64 = 0;
    *(uint64_u *)v5 = *(uint64_u *)v5 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8))); return;
}

uint64_t sub_1441f0de0(void)
{
    uint64_t v1, v7, v9, v10;
    uint32_t v2, v4, v5;
    bool v3, v6;
    struct s_1441f0de0_33 *v8;
    uint8_t local_30[8];
    uint8_t local_24[12];

    sub_145df01a0(((struct s_14075c920_0 *)(local_24)));
    v1 = sub_144e4ba80();
    v2 = atomic_cas32((uint64_t)&g_149a43a50, 0, 1);
    v3 = v2 == 0;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        do {
            *(uint32_u *)local_30 = 0;
            for (;;) {
                if (*(uint32_u *)local_30 >= v4) break;
                *(uint32_u *)local_30 = *(uint32_u *)local_30 + 1;
            }
            v5 = atomic_cas32((uint64_t)&g_149a43a50, 0, 1);
            v6 = v5 == 0;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = *(uint64_u *)&g_146cb4860;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v8 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v8->f0x1440_8 = 1;
        v9 = sub_1400063f0();
        v8->f0x1438_64 = v9;
    } else {
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v10 = (((uint64_t)local_30 << 16) | ((uint32_t)(uint64_t)local_30 >> 16)) ^ (((uint32_t)v1 >> 16) | ((uint64_t)(uint32_t)v1 << 16)) ^ (v7 ^ v9);
    *(uint64_u *)&g_146cb4860 = v10;
    *(uint32_u *)&g_149a43a50 = 0;
    sub_14180ffa0(((struct s_14075c920_0 *)(local_24)), v10);
    *(uint8_t *)local_30 = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[1] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[2] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[3] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[4] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[5] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[6] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    *(uint8_t *)&local_30[7] = (uint8_t)sub_1412380c0(((struct s_14075c920_0 *)(local_24)));
    return *(uint64_u *)local_30;
}

int8_t sub_1441f0f50(void *a1)
{
    return sub_1441f0f60(a1);
}

int8_t sub_1441f0f60(void *a1)
{
    return ne1_256(or256(xor256(*(v256_u *)a1, *(v256_u *)&g_149a421d8), xor256(*(v256_u *)(((char *)(a1)) + 32), *(v256_u *)&g_149a421f8)), v256(0, 0, 0, 0));
}

int8_t sub_1441f0f90(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_14;

    if ((uint8_t)sub_144f136c0(a2) != 0) {
        sub_144f1fbc0(a1);
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_140b17230(a2) > 64), 0)) {
        local_20 = 0;
        local_28 = 0xc576fd9b;
        v1 = (uint64_t)&g_146dd5b58;
        v2 = 1;
        v3 = 93;
    } else {
        v4 = sub_140b171b0(a2, 64, a1, &local_14);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
            if (local_14 == 64) {
                return 1;
            }
            sub_144f1fbc0(a1);
            return 0;
        }
        local_20 = 0;
        local_28 = 0xe1e6d47d;
        v1 = (uint64_t)&g_146dd5b58;
        v2 = 1;
        v3 = 95;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_28, local_20);
    sub_144f1fbc0(a1);
    return 0;
}

int8_t sub_1441f1040(struct s_1441f1040_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 105;
        v4 = 0xce3ac7ee;
    } else {
        if (a3 != 0) {
            a1->f0x1a8_64 = a2;
            a1->f0x1b0_64 = a3;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 106;
        v4 = 0xf922821a;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_1441f10a0(struct s_1441f10a0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;
    uint16_t local_12;

    local_12 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e0b8c)(a1->f0x20_64)   < 0) {
        v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4af0)), 1, 139, 0x96c47e7b);
    } else {
        v2 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(*(uint8_t *)(((char *)((void *)a1)) - 33)) * 88 + 0x149a46ba0);
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = local_12;
        *(uint16_u *)a1->f0x68_64 = v3;
        *(uint16_u *)a1->f0x70_64 = v3;
        v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    return v1;
}

uint64_t class_1465b57d0__vf7(void)
{
    return 0xe47f59c3;
}

uint64_t class_1465b57d0__vf9(void)
{
    return (uint64_t)&g_149a62618;
}

int8_t class_1465b57d0::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27090001) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1455e0b1c)(this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XNetworkingQueryPreferredLocalUdpMultiplayerPortAsync";
            goto L_b5;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XNetworkingQueryPreferredLocalUdpMultiplayerPortAsync";
L_b5:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 123, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}

void sub_1441f1270(struct s_1441f1270_0 *a1)
{
    struct s_1441f1270_32 *v1, *v6, *v7;
    uint64_t v2, v11, v13, v22;
    bool v3, v14;
    struct s_1441f1270_33 *v4;
    struct s_1441f1270_34 *v5;
    struct s_1441f1270_35 *v8, *v9;
    struct s_1441f1270_36 *v10;
    struct s_1441f1270_38 *v12, *v17, *v18;
    struct s_1441f1270_39 *v15;
    struct s_1441f1270_40 *v16;
    struct s_1441f1270_41 *v19, *v20;
    struct s_1441f1270_42 *v21;

    sub_1441f14b0(a1);
    if (a1->f0x178_64 != 0) {
        for (;;) {
            v1 = (struct s_1441f1270_32 *)a1->f0x168_64;
            if (v1 == NULL) continue;
            v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&a1->f0x168_64, 0);
            v3 = (uint64_t)&a1->f0x168_64 == v2;
            if (__builtin_expect(!!((uint64_t)&a1->f0x168_64 == (v3 ? (uint64_t)&a1->f0x168_64 : v2)), 0)) {
                v4 = (struct s_1441f1270_33 *)a1->f0x180_64;
                for (; v4 != NULL; v4 = ((struct s_1441f1270_33 *)(v4->f0x0_64))) {
                    v5 = (struct s_1441f1270_34 *)v4->f0x8_64;
                    if ((void *)v5 == v1 && (uint64_t)v5 != v4->f0x18_64) {
                        v4->f0x8_64 = v5->f0x10_64;
                        v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                    }
                }
                v6 = (struct s_1441f1270_32 *)a1->f0x168_64;
                if (v6 == v1) {
                    a1->f0x168_64 = v6->f0x10_64;
                    v1->f0x10_64 = 0;
                    v7 = (struct s_1441f1270_32 *)a1->f0x168_64;
                    if (v7 == NULL) {
                        a1->f0x170_64 = 0;
                    } else {
                        v7->f0x18_64 = 0;
                    }
                } else {
                    v8 = (struct s_1441f1270_35 *)a1->f0x170_64;
                    if ((void *)v8 == v1) {
                        a1->f0x170_64 = v8->f0x18_64;
                        v1->f0x18_64 = 0;
                        v9 = (struct s_1441f1270_35 *)a1->f0x170_64;
                        if (v9 != NULL) {
                            v9->f0x10_64 = 0;
                        }
                    } else {
                        v10 = (struct s_1441f1270_36 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                        v10->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                }
                v11 = a1->f0x178_64 - 1;
                a1->f0x178_64 = v11;
            } else {
                v11 = a1->f0x178_64;
            }
            if (v11 == 0) break;
        }
    }
    if (a1->f0x158_64 == 0) {
        sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 272)));
        sub_1441d3960(((struct s_1414716f0_0 *)(((char *)((void *)a1)) + 120))); return;
    }
    for (;;) {
        v12 = (struct s_1441f1270_38 *)a1->f0x148_64;
        if (v12 == NULL) continue;
        v13 = atomic_cas64((uint64_t)&v12->f0x20_64, (uint64_t)&a1->f0x148_64, 0);
        v14 = (uint64_t)&a1->f0x148_64 == v13;
        if (__builtin_expect(!!((uint64_t)&a1->f0x148_64 == (v14 ? (uint64_t)&a1->f0x148_64 : v13)), 0)) {
            v15 = (struct s_1441f1270_39 *)a1->f0x160_64;
            for (; v15 != NULL; v15 = ((struct s_1441f1270_39 *)(v15->f0x0_64))) {
                v16 = (struct s_1441f1270_40 *)v15->f0x8_64;
                if ((void *)v16 == v12 && (uint64_t)v16 != v15->f0x18_64) {
                    v15->f0x8_64 = v16->f0x10_64;
                    v15->f0x28_8 = v15->f0x28_8 & 0xfe;
                }
            }
            v17 = (struct s_1441f1270_38 *)a1->f0x148_64;
            if (v17 == v12) {
                a1->f0x148_64 = v17->f0x10_64;
                v12->f0x10_64 = 0;
                v18 = (struct s_1441f1270_38 *)a1->f0x148_64;
                if (v18 == NULL) {
                    a1->f0x150_64 = 0;
                } else {
                    v18->f0x18_64 = 0;
                }
            } else {
                v19 = (struct s_1441f1270_41 *)a1->f0x150_64;
                if ((void *)v19 == v12) {
                    a1->f0x150_64 = v19->f0x18_64;
                    v12->f0x18_64 = 0;
                    v20 = (struct s_1441f1270_41 *)a1->f0x150_64;
                    if (v20 != NULL) {
                        v20->f0x10_64 = 0;
                    }
                } else {
                    v21 = (struct s_1441f1270_42 *)v12->f0x10_64;
                    *(ptr_u *)(v12->f0x18_64 + 16) = v21;
                    v21->f0x18_64 = v12->f0x18_64;
                    *(uint128_u *)&v12->f0x10_64 = 0;
                }
            }
            v22 = a1->f0x158_64 - 1;
            a1->f0x158_64 = v22;
        } else {
            v22 = a1->f0x158_64;
        }
        if (v22 == 0) break;
    }
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 272)));
    sub_1441d3960(((struct s_1414716f0_0 *)(((char *)((void *)a1)) + 120))); return;
}

void sub_1441f14b0(struct s_1441f14b0_0 *a1)
{
    void *v1;
    struct s_1441f14b0_32 *v2, *v7, *v8;
    uint64_t v3, v12, v14, v23;
    bool v4, v15;
    struct s_1441f14b0_33 *v5;
    struct s_1441f14b0_34 *v6;
    struct s_1441f14b0_35 *v9, *v10;
    struct s_1441f14b0_36 *v11;
    struct s_1441f14b0_38 *v13, *v18, *v19;
    struct s_1441f14b0_39 *v16;
    struct s_1441f14b0_40 *v17;
    struct s_1441f14b0_41 *v20, *v21;
    struct s_1441f14b0_42 *v22;

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8) == 0), 1)) {
        return;
    }
    sub_1441f1710(((struct s_1441f1710_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x158_64 != 0) {
        for (;;) {
            v2 = (struct s_1441f14b0_32 *)a1->f0x148_64;
            if (v2 == NULL) continue;
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&a1->f0x148_64, 0);
            v4 = (uint64_t)&a1->f0x148_64 == v3;
            if (__builtin_expect(!!((uint64_t)&a1->f0x148_64 == (v4 ? (uint64_t)&a1->f0x148_64 : v3)), 0)) {
                v5 = (struct s_1441f14b0_33 *)a1->f0x160_64;
                for (; v5 != NULL; v5 = ((struct s_1441f1270_39 *)(v5->f0x0_64))) {
                    v6 = (struct s_1441f14b0_34 *)v5->f0x8_64;
                    if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1441f14b0_32 *)a1->f0x148_64;
                if (v7 == v2) {
                    a1->f0x148_64 = v7->f0x10_64;
                    v2->f0x10_64 = 0;
                    v8 = (struct s_1441f14b0_32 *)a1->f0x148_64;
                    if (v8 == NULL) {
                        a1->f0x150_64 = 0;
                    } else {
                        v8->f0x18_64 = 0;
                    }
                } else {
                    v9 = (struct s_1441f14b0_35 *)a1->f0x150_64;
                    if ((void *)v9 == v2) {
                        a1->f0x150_64 = v9->f0x18_64;
                        v2->f0x18_64 = 0;
                        v10 = (struct s_1441f14b0_35 *)a1->f0x150_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    } else {
                        v11 = (struct s_1441f14b0_36 *)v2->f0x10_64;
                        *(ptr_u *)(v2->f0x18_64 + 16) = v11;
                        v11->f0x18_64 = v2->f0x18_64;
                        *(uint128_u *)&v2->f0x10_64 = 0;
                    }
                }
                v12 = a1->f0x158_64 - 1;
                a1->f0x158_64 = v12;
            } else {
                v12 = a1->f0x158_64;
            }
            if (v12 == 0) break;
        }
    }
    if (a1->f0x178_64 == 0) {
        sub_145b7ef30(((struct s_145b7ef30_0 *)(a1)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    for (;;) {
        v13 = (struct s_1441f14b0_38 *)a1->f0x168_64;
        if (v13 == NULL) continue;
        v14 = atomic_cas64((uint64_t)&v13->f0x20_64, (uint64_t)&a1->f0x168_64, 0);
        v15 = (uint64_t)&a1->f0x168_64 == v14;
        if (__builtin_expect(!!((uint64_t)&a1->f0x168_64 == (v15 ? (uint64_t)&a1->f0x168_64 : v14)), 0)) {
            v16 = (struct s_1441f14b0_39 *)a1->f0x180_64;
            for (; v16 != NULL; v16 = ((struct s_1441f1270_33 *)(v16->f0x0_64))) {
                v17 = (struct s_1441f14b0_40 *)v16->f0x8_64;
                if ((void *)v17 == v13 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_1441f14b0_38 *)a1->f0x168_64;
            if (v18 == v13) {
                a1->f0x168_64 = v18->f0x10_64;
                v13->f0x10_64 = 0;
                v19 = (struct s_1441f14b0_38 *)a1->f0x168_64;
                if (v19 == NULL) {
                    a1->f0x170_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_1441f14b0_41 *)a1->f0x170_64;
                if ((void *)v20 == v13) {
                    a1->f0x170_64 = v20->f0x18_64;
                    v13->f0x18_64 = 0;
                    v21 = (struct s_1441f14b0_41 *)a1->f0x170_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_1441f14b0_42 *)v13->f0x10_64;
                    *(ptr_u *)(v13->f0x18_64 + 16) = v22;
                    v22->f0x18_64 = v13->f0x18_64;
                    *(uint128_u *)&v13->f0x10_64 = 0;
                }
            }
            v23 = a1->f0x178_64 - 1;
            a1->f0x178_64 = v23;
        } else {
            v23 = a1->f0x178_64;
        }
        if (v23 == 0) break;
    }
    sub_145b7ef30(((struct s_145b7ef30_0 *)(a1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1441f1710(struct s_1441f1710_0 *a1)
{
    void *v1;

    a1->f0x70_8 = 1;
    sub_1441f1770(((struct s_140219020_34 *)(a1)));
    if (__builtin_expect(!!(a1->f0x58_64 != -1), 0)) {
        sub_144daa220(((void *)(a1->f0x68_64)), 1);
        sub_145b32780(((void *)(a1->f0x58_64)));
        a1->f0x58_64 = 0xffffffffffffffff;
    }
    a1->f0x70_8 = 0;
    v1 = (void *)a1->f0x68_64;
    if (v1 != NULL) {
        CloseHandle(v1);
        a1->f0x68_64 = 0;
    }
    return;
}

void sub_1441f1770(struct s_1441f1770_0 *a1)
{
    if ((uint8_t)sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x108_8) == 0) {
        return;
    }
    sub_1441d39d0(((struct s_1414716f0_0 *)(((char *)((void *)a1)) + 120))); return;
}

uint64_t sub_1441f17a0(struct s_1441f17a0_0 *a1, struct class_146187d60 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8) != 0), 0)) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48b8)), 1, 301, 0x6d552efc);
    }
    a1->f0x10_16 = 6672;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)a1)) + 272;
    sub_145aebc80(((struct s_14003ac60_0 *)(v1)), 30, 90);
    sub_1457c72d0(((struct s_1408a0000_0 *)(v1)));
    a1->f0x70_8 = 0;
    v2 = sub_141662430(0);
    a1->f0x68_64 = v2;
    if (v2 != 0) {
        v3 = sub_141ad0ef0(((uint64_t)(sub_1441f18b0)), a1, 0x18000, 0, 0xffffffff, 0x6ca5d587, 1);
        a1->f0x58_64 = v3;
        if (v3 == -1) {
            sub_1441f1710(a1);
            sub_1402675a0(((uint64_t)(&g_146cb48b8)), 4, __noarg, 340, 0xa6379a4e, 0);
            a1->f0x8_64 = 0;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1441f1c30)(((struct s_1441f1c30_0 *)(a1)), 0)));
        }
    }
    a1->f0x0_8 = 1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1441f1c30)(((struct s_1441f1c30_0 *)(a1)), 0)));
}

uint64_t sub_1441f18b0(struct s_1441f18b0_0 *a1)
{
    struct s_1441f18b0_33 *v1;
    uint64_t v2, v4, v6, v7, v9, v10, v11, v14, v15, v16, v17;
    void *v3;
    int32_t v5;
    struct s_1441f18b0_34 *v8;
    uint8_t v12;
    struct s_1441f18b0_35 *v13;
    uint8_t local_aa8[64];
    uint64_t local_a68;
    uint8_t local_a60[16];
    uint32_t local_858;
    uint32_t local_650;
    uint8_t local_448[65];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    a1->f0x60_64 = v2;
    if (a1->f0x70_8 != 0) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 56;
    *(ptr_u *)&local_aa8[56] = ((char *)((void *)a1)) + 120;
    *(ptr_u *)&local_aa8[48] = ((char *)((void *)a1)) + 360;
    do {
        sub_140225110(((void *)(a1->f0x68_64)), 0xea60);
        for (;;) {
            v4 = a1->f0x80_64;
            v2 = sub_144ec4db0(v4);
            if ((uint8_t)v2 == 0) break;
            if ((uint8_t)sub_140005970((v4 & 0xffffffffffffff00) | a1->f0x0_8) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48b8)), 1, 1259, 0x9f183507);
            } else {
                *(uint32_u *)local_a60 = 0;
                local_650 = 0;
                local_858 = 0;
                if (v4 == -1) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48b8)), 1, 1268, 0xd0e608bf);
                } else {
                    *(uint64_u *)&local_a60[8] = v4;
                    *(uint32_u *)local_a60 = 1;
                    local_a68 = 1;
                    v5 = (uint32_t)sub_141919bc0(((struct s_140015390_0 *)((uint32_t)v4 + 1)), local_a60, &local_650, &local_858, &local_a68);
                    if (v5 < 0) {
                        if (a1->f0x70_8 != 0) continue;
                        if ((uint8_t)sub_144ec4db0(a1->f0x80_64) == 0) continue;
                        v6 = sub_1441e45a0();
                        if ((uint8_t)(v6 - 8) <= 253) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48b8, 4, __noarg, 1359, 0x3cd84d0e, 2, (uint8_t)v6);
                        }
                    }
                    sub_140004b40(((struct s_140004b40_0 *)(v3)));
                    if (a1->f0x178_64 != 0) {
                        ((struct class_1465b5218 *)((struct class_1465b5218 *)local_448))->ctor(a1->f0x8_64);
                        *(uint8_t *)&local_448[64] = 1;
                        v7 = *(uint64_u *)&local_aa8[48];
                        *(ptr_u *)local_448 = (void *)&g_1465b5a50;
                        v8 = (struct s_1441f18b0_34 *)a1->f0x168_64;
                        *(ptr_u *)&local_aa8[8] = v8;
                        *(uint64_u *)&local_aa8[16] = v7;
                        *(uint64_u *)&local_aa8[24] = 0;
                        *(uint64_u *)&local_aa8[32] = v7;
                        *(uint8_t *)&local_aa8[40] = 255;
                        v9 = a1->f0x180_64;
                        *(uint64_u *)local_aa8 = v9;
                        a1->f0x180_64 = (uint64_t)local_aa8;
                        if (v8 != NULL) {
                            do {
                                v10 = v8->f0x0_64;
                                v11 = v8->f0x8_64;
                                if (v10 == 0) {
                                    ((fn_t)v11)(local_448);
                                } else {
                                    ((fn_t)v11)(v10, local_448);
                                }
                                v12 = *(uint8_t *)&local_aa8[40];
                                if ((v12 & 1) == 0) {
                                    *(uint8_t *)&local_aa8[40] = v12 | 1;
                                    v8 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_aa8[8]));
                                } else {
                                    v13 = ((struct s_1441f18b0_35 *)(*(ptr_u *)&local_aa8[8]));
                                    if (v13 == NULL) {
                                        v14 = *(uint64_u *)&local_aa8[16];
                                        if (((((uint8_t)v14 & 1) == 0) | (v14 < 2)) != 0) {
                                            v8 = NULL;
                                            continue;
                                        }
                                        v15 = v14 & 0xfffffffffffffffe;
                                        *(uint64_u *)&local_aa8[16] = v15;
                                        v8 = ((struct s_140007b80_0 *)(*(ptr_u *)v15));
                                    } else {
                                        v8 = (struct s_1441f18b0_34 *)v13->f0x10_64;
                                    }
                                    *(ptr_u *)&local_aa8[8] = v8;
                                }
                            } while ((uint64_t)v8 != *(uint64_u *)&local_aa8[24]);
                            v9 = *(uint64_u *)a1->f0x180_64;
                        }
                        a1->f0x180_64 = v9;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                    if (v5 < 1) continue;
                    v16 = a1->f0x80_64;
                    if (v16 == -1) continue;
                    if ((uint32_t)sub_145f3fe00(v16, local_a60)   != 0) {
                        sub_144f1fb20(((struct s_140746d90_0 *)(local_aa8)));
                        v17 = sub_1441e7ab0(((struct s_1441e7190_0 *)(*(uint64_u *)&local_aa8[56])), ((struct s_140746d90_0 *)(local_aa8)), ((uint64_t)(local_448)), 1025);
                        sub_141ba1440(((struct s_140746d90_0 *)(local_aa8)), ((struct class_1465b5218 *)(local_448)), (uint32_t)v17);
                    }
                }
            }
        }
    } while (a1->f0x70_8 == 0);
    return v2;
}

void sub_1441f1c30(struct s_1441f1c30_0 *a1, uint8_t a2)
{
    if (a1->f0x71_8 != a2) {
        a1->f0x71_8 = a2;
    }
    return;
}

int8_t sub_1441f1c40(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_28[4];

    if (a2 != 18 && a2 != 12) {
        return 0;
    }
    memcpy(local_28, a1, a2);
    if ((uint32_t)sub_14155f9c0(local_28) != a2) {
        return 0;
    }
    sub_14155f970(((struct s_140088f00_0 *)(local_28)));
    if ((uint32_t)sub_14083e670(*(uint8_t *)&local_28[3]) == 3) {
        v1 = sub_141434620(((struct s_14007bb30_1 *)(local_28)));
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v1 = sub_145df2c60(((struct s_14007bb30_1 *)(local_28)));
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_1441f1cc0(struct s_1441f1cc0_0 *a1, struct s_1441f1cc0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v17;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint16_t v6, v8, v10, v13, v14, v19;
    uint32_t v7, v9, v12, v15, v16, v18;
    struct class_1465b5b20 *v11;
    uint8_t local_b0[6];
    uint8_t local_a8[6];
    uint8_t local_a0[6];
    uint8_t local_98[65];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = sub_141a50ee0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a3 < 12) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
        v3 = 5;
        v4 = 3285;
        v5 = 0x8ef3f72f;
        return sub_1457d1ec0(v2, v3, v4, v5);
    }
    if ((uint32_t)sub_141828430() < a3) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
        v3 = 5;
        v4 = 3285;
        v5 = 0x8ef3f72f;
        return sub_1457d1ec0(v2, v3, v4, v5);
    }
    if (__builtin_expect(!!((int32_t)sub_14155f9c0(a2) > (int32_t)a3), 0)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4870;
        v3 = 5;
        v4 = 3295;
        v5 = 0x69afd576;
        return sub_1457d1ec0(v2, v3, v4, v5);
    }
    sub_14155f970(((struct s_140088f00_0 *)(a2)));
    v1 = sub_141434640(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_14083e670(a2->f0x3_8);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 1)) {
        return v1;
    }
    sub_144f1fb20(((struct s_140746d90_0 *)(local_a0)));
    sub_144f1fb20(((struct s_140746d90_0 *)(local_b0)));
    sub_1403df4a0(local_98, *(uint32_u *)&g_149a4bfe0);
    v6 = *(uint16_u *)&g_149a4bfe4;
    v7 = *(uint32_u *)local_98;
    if ((uint8_t)sub_14553f3a0(v7, v6) != 0) {
        sub_14512a7a0(local_a0, v7);
        *(uint16_u *)&local_a0[4] = v6;
    }
    sub_1403df4a0(local_98, *(uint32_u *)&g_149a4c1d0);
    v8 = *(uint16_u *)&g_149a4c1d4;
    v9 = *(uint32_u *)local_98;
    if ((uint8_t)sub_14553f3a0(v9, v8) == 0) {
        v10 = *(uint16_u *)&local_b0[4];
    } else {
        sub_14512a7a0(local_b0, v9);
        *(uint16_u *)&local_b0[4] = v8;
        v10 = v8;
    }
    if ((uint8_t)sub_1412c55f0(*(uint32_u *)local_b0, v10, a1->f0x0_32, a1->f0x4_16) != 0 && *(uint8_t *)&g_149a48148 == 1) {
        if ((uint8_t)sub_1441ee880(a1) == 0) {
            sub_1441e3220(a1, ((struct s_140143bb0_42 *)(local_98)));
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4870, 4, __noarg, 3327, 0x50ea797b, 8, &local_98[2]);
            v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 3327, 0xd4dec322);
            return v1;
        }
    }
    v1 = sub_1420b70f0(((struct s_14007bb30_1 *)(a2)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_1420b7110(((struct s_14007bb30_1 *)(a2)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_1420b7130(((struct s_14007bb30_1 *)(a2)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if ((uint8_t)sub_141434620(((struct s_14007bb30_1 *)(a2))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_145df2c60(((struct s_14007bb30_1 *)(a2))) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_145df30c0(((struct s_14007bb30_1 *)(a2))) == 0), 0)) {
                v1 = sub_1441e8ea0(((struct s_14007bb30_1 *)(a2)));
                return v1;
            }
            v1 = sub_1412c5600(*(uint32_u *)local_b0, *(uint16_u *)&local_b0[4], a1->f0x0_32, a1->f0x4_16);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v1 = sub_1441f2240(((struct s_14007bb30_1 *)(a2)));
            return v1;
        }
    }
    sub_1416ee990(((struct s_14007bb30_1 *)(a2)), ((struct s_140746d90_0 *)(local_a8)));
    if ((uint8_t)sub_14553f3a0(*(uint32_u *)local_a8, *(uint16_u *)&local_a8[4]) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
        if (*(uint64_u *)&g_149a4c360 != 0) {
            v11 = (struct class_1465b5b20 *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_149a4c4b0)), 88, 0);
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                sub_1402675a0(((uint64_t)(&g_146cb4870)), 1, __noarg, 3355, 0x92b0bed, 0);
            } else {
                ((struct class_1465b5218 *)((struct class_1465b5218 *)v11))->ctor(*(uint64_u *)&g_149a4c4b0);
                v11->f0x40_8 = 4;
                v11->vt = ((struct class_1465b5b20_vtbl *)((void *)&g_1465b5b20));
                sub_1403df4a0(((char *)((void *)v11)) + 72, a1->f0x0_32);
                v11->f0x4c_16 = a1->f0x4_16;
                sub_1403df4a0(((char *)((void *)v11)) + 80, *(uint32_u *)local_a8);
                v11->f0x54_16 = *(uint16_u *)&local_a8[4];
                ((struct class_1465b5218 *)(v11))->sub_145df2ff0();
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a48570)));
        if (__builtin_expect(!!(*(uint64_u *)&g_149a4c400 != 0), 0)) {
            ((struct class_1465b5218 *)((struct class_1465b5218 *)local_98))->ctor(0);
            *(uint8_t *)&local_98[64] = 4;
            *(ptr_u *)local_98 = (void *)&g_1465b5b20;
            sub_1403df4a0(local_50, a1->f0x0_32);
            v12 = *(uint32_u *)local_a8;
            *(uint16_u *)&local_50[4] = a1->f0x4_16;
            sub_1403df4a0(local_48, v12);
            *(uint16_u *)&local_48[4] = *(uint16_u *)&local_a8[4];
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a4c3f0)), local_98);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48570)));
    }
    v13 = *(uint16_u *)&local_a0[4];
    v14 = *(uint16_u *)&local_b0[4];
    v15 = *(uint32_u *)local_a0;
    v16 = *(uint32_u *)local_b0;
    v17 = sub_1412c5600(v15, v13, v16, v14);
    v18 = a1->f0x0_32;
    v19 = a1->f0x4_16;
    v1 = sub_1412c5600(v15, v13, v18, v19);
    if (__builtin_expect(!!(((uint8_t)v17 & (uint8_t)v1) == 0), 1)) {
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        v1 = sub_1412c5600(v16, v14, v18, v19);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v1 = sub_1441f2130(((struct s_14007bb30_1 *)(a2)));
    return v1;
}

uint64_t sub_1441f2130(struct s_141697c80_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v5, v6, v7;
    uint64_t v3;
    uint8_t local_20[6];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    *(uint16_u *)&g_149a4bfac = *(uint16_u *)&g_149a4bfac + 1;
    sub_1416ee990(a1, ((struct s_140746d90_0 *)(local_20)));
    if (__builtin_expect(!!((uint8_t)sub_14553f3a0(*(uint32_u *)&g_149a4c1d0, *(uint16_u *)&g_149a4c1d4) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 5, 3825, 0xc9f6601e);
    }
    v1 = *(uint16_u *)&local_20[4];
    v2 = *(uint32_u *)local_20;
    if ((uint8_t)sub_1412c55f0(*(uint32_u *)&g_149a485d8, *(uint16_u *)&g_149a485dc, v2, v1) != 0) {
        sub_14512a7a0(&g_149a485d8, v2);
        *(uint16_u *)&g_149a485dc = v1;
    }
    v3 = sub_144e4ba80();
    v4 = *(uint32_u *)&g_149a4c27c;
    v5 = v4 - (uint32_t)v3;
    v6 = v4 > (uint32_t)v3 ? v5 : 0x3a98;
    v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1441ee720)((uint8_t)v5);
    sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c220)), v7 < v6 ? v7 : v6);
    if ((uint32_t)sub_1420b7150(a1) != 0) {
        sub_1441f2240(a1);
    }
    *(uint64_u *)&g_149a4c288 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)))));
}

uint64_t sub_1441f2240(struct s_141697c80_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    struct class_1465b5b30 *v3;
    uint8_t local_80[84];

    *(uint32_u *)&g_149a4bfa0 = *(uint32_u *)&g_149a4bfa0 + 1;
    v1 = (void *)sub_141697c80(a1);
    v2 = (uint32_t)sub_1420b7150(a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (*(uint64_u *)&g_149a4c340 != 0) {
        v3 = (struct class_1465b5b30 *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_149a4c4b0)), (int64_t)(int32_t)(v2 + 89), 0);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            sub_1402675a0(((uint64_t)(&g_146cb4870)), 1, __noarg, 3896, 0x92b0bed, 0);
        } else {
            v4 = ((char *)((void *)v3)) + 88;
            memcpy(v4, v1, v2);
            *(uint8_t *)(((char *)((void *)v3)) + v2 + 88) = 0;
            ((struct class_1465b5218 *)((struct class_1465b5218 *)v3))->ctor(*(uint64_u *)&g_149a4c4b0);
            v3->f0x40_8 = 3;
            v3->vt = ((struct class_1465b5b30_vtbl *)((void *)&g_1465b5b30));
            v3->f0x48_64 = (uint64_t)v4;
            v3->f0x50_32 = v2;
            ((struct class_1465b5218 *)(v3))->sub_145df2ff0();
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48570)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149a4c3e0 != 0), 0)) {
        ((struct class_1465b5218 *)((struct class_1465b5218 *)local_80))->ctor(0);
        *(uint8_t *)&local_80[64] = 3;
        *(ptr_u *)local_80 = (void *)&g_1465b5b30;
        *(ptr_u *)&local_80[72] = v1;
        *(uint32_u *)&local_80[80] = v2;
        sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a4c3d0)), local_80);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48570)))));
}

void sub_1441f2390(struct s_1441f2390_0 *a1)
{
    if (a1->f0x18_64 != (uint64_t)&g_149a4c410) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 1096, 0xe37b6e64); return;
    }
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return;
}

struct class_1465b5b20 *class_1465b5b20::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_1441f23f0(struct s_1441f23f0_0 *a1, struct s_1441f23f0_1 *a2)
{
    uint32_t v1;
    struct s_140004b40_0 *v2;
    uint8_t v3;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8) == 0) {
        return;
    }
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 37), 1)) {
        if (__builtin_expect(!!(a2->f0x8_32 != 0), 0)) {
            return;
        }
        v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24));
        sub_140004b40(v2);
        sub_1441f1770(((struct s_140219020_34 *)(a1)));
        sub_1457c72d0(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 272)));
        sub_1441f1c30(((struct s_1441f1c30_0 *)(a1)), 0);
        v3 = 0;
    } else {
        if (v1 != 36 || a2->f0x8_32 != 0) {
            return;
        }
        v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24));
        sub_140004b40(v2);
        sub_1441f1770(((struct s_140219020_34 *)(a1)));
        v3 = 1;
    }
    a1->f0x1_8 = v3;
    sub_144d9dab0(v2); return;
}

void sub_1441f2480(struct s_1441f2480_0 *a1)
{
    uint8_t v1;
    struct s_140004b40_0 *v2;
    void *v3, *v5;
    uint64_t v4;
    uint32_t v6, v7, v9, v10;
    bool v8;
    uint16_t v11, v12;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1_8) != 0), 1)) {
        return;
    }
    v1 = a1->f0x71_8;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24));
        sub_140004b40(v2);
        if ((uint8_t)sub_1441e1e10() == 0) {
            sub_144d9dab0(v2); return;
        }
        sub_1441f1c30(a1, 1);
        sub_144d9dab0(v2);
        break;
    case 1:
        break;
    case 2:
        goto L_b19;
    case 3:
        v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24));
        sub_140004b40(v2);
        v3 = ((char *)((void *)a1)) + 272;
        sub_144e4ba50(((struct s_14003ac60_0 *)(v3)));
        if ((uint8_t)sub_1441e1e10() == 0) {
            sub_144d9dab0(v2); return;
        }
        if ((uint8_t)sub_1455caa00(a1->f0x12c_32) == 0) {
            sub_144d9dab0(v2); return;
        }
        sub_141791850(((struct s_14003ac60_0 *)(v3)));
        if ((uint8_t)sub_1441e64e0(((struct s_1414716f0_0 *)(((char *)((void *)a1)) + 120)), a1->f0x10_16, 0, 0x8000, 0x10000) == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb48b8)), 1, __noarg, 647, 0x55e14512, 0);
            sub_144d9dab0(v2); return;
        }
        sub_144daa220(((void *)(a1->f0x68_64)), 1);
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
        sub_1441f1c30(a1, v4);
        sub_144d9dab0(v2); return;
    case 4:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1441e1e10)(56)   != 0) {
            return;
        }
        v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24));
        sub_140004b40(v2);
        sub_1441f1770(((struct s_140219020_34 *)(a1)));
        sub_1457c72d0(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 272)));
        v4 = 0;
        sub_1441f1c30(a1, v4);
        sub_144d9dab0(v2); return;
    default:
        __unreachable();
    }
    v5 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    if ((uint8_t)sub_145821200(((char *)((void *)a1)) + 320, ((char *)((void *)a1)) + 322, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 312))) == 0) {
        a1->f0x13c_32 = 0xffffffff;
        v6 = a1->f0x138_32;
        if (v6 != 1) {
            a1->f0x138_32 = 2;
        } else {
            v7 = atomic_cas32((uint64_t)&a1->f0x138_32, 1, 2);
            v8 = v7 == 1;
            v9 = v8 ? 1 : (uint64_t)v7;
            if (!v8) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v9);
            }
        }
    }
    sub_1441f1c30(a1, 2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
L_b19:
    v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24));
    sub_140004b40(v2);
    v10 = a1->f0x138_32;
    if (v10 == 1) {
        sub_144d9dab0(v2); return;
    }
    if (v10 != 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48b8, 4, __noarg, 619, 0xfebd6803, 3, a1->f0x10_16);
    } else {
        v11 = a1->f0x10_16;
        v12 = a1->f0x140_16;
        if (v11 < v12 || v11 > a1->f0x142_16) {
            a1->f0x10_16 = v12;
        }
    }
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
    sub_1441f1c30(a1, v4);
    sub_144d9dab0(v2); return;
}
