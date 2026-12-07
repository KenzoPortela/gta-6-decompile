#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc7c0.h"
#include "americas/src/sub_story/game/audio/audio_1401ccb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_1402e9480.h"
#include "americas/src/sub_story/game/scene/scene_140344810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/control/control_140755860.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14089b680.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/game/physics/physics_140a33330.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/physics/physics_140bdacc0.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/script/script_140e5ea60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/system/system_140f31440.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/network/network_1410a4a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141181300.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14122f2f0.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_141393b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/physics/physics_1414527b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141491040.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/physics/physics_14173d3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95280.h"
#include "americas/src/sub_story/game/network/network_141df6f90.h"
#include "americas/src/sub_story/game/network/network_141df72c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f916c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91730.h"
#include "americas/src/sub_story/game/audio/audio_141fb4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5090.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5470.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6180.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6320.h"
#include "americas/src/sub_story/game/network/network_14200dd80.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142923fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429247a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429249b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/renderer/renderer_142927190.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b100.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b410.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_143752d80.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/audio/audio_144e60790.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fd1160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/audio/audio_1450b7440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/script/script_14520f1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/physics/physics_1453f67b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/physics/physics_1455698c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3070.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b30a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_14586dcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"
#include "americas/src/sub_story/game/network/network_1458dd9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591aec0.h"
#include "americas/src/sub_story/game/peds/peds_1459867e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17460.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29fd0.h"
#include "americas/src/sub_story/game/task/ai_145a69540.h"
#include "americas/src/sub_story/game/network/network_145b82dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88540.h"
#include "americas/src/sub_story/game/scene/WaterVelZ.h"
#include "americas/src/sub_story/game/animation/animation_145be7810.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf97a0.h"
#include "americas/src/sub_story/game/audio/audio_145bff720.h"
#include "americas/src/sub_story/game/scene/scene_145c4a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c56dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6650.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6710.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6940.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd69b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd74b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd74f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd75c0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe9c0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe9d0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe9e0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe9f0.h"
#include "americas/src/sub_story/game/stats/stats_145ebea00.h"

void sub_142620140(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_58[60];
    uint8_t local_1c[28];

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_58[43] = 0x2e2b1d2b172ce314;
    *(uint64_u *)&local_58[51] = 0xc22d2d37ec222a30;
    *(uint64_u *)&local_58[32] = 0xdee81b1b1817180b;
    *(uint64_u *)&local_58[40] = 0x2b172ce314261214;
    *(uint8_t *)&local_58[59] = 1;
    v2 = 0;
    v3 = 88;
    do {
        v4 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v4 + 60) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 27);
    sub_14591aec0(v1, local_1c);
    if (*(uint8_t *)&local_58[59] == 1) {
        v5 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_58 + v5 + 87) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}

void sub_1426201b0(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147b99998 + 232))(&g_147b99998, 0, 0);
    sub_1426201e0(); return;
}

void sub_1426201e0(void)
{
    struct s_1426201e0_33 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_1426201e0_34 *v5, *v11;
    void *v6;
    struct s_1426201e0_35 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint8_t *)(*(uint64_u *)&g_1492db3b0 + 304) != 0) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000003f;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 63) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 == -1), 0)) {
        sub_142923730(((struct s_142923730_0 *)(*(uint64_u *)&g_1492db3b0)), 0, __noarg); return;
    }
    do {
        sub_142923730(((struct s_142923730_0 *)(*(uint64_u *)&g_1492db3b0)), v5, __noarg);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v10 = v5->f0x94_32 + 1;
        v9 = v8->f0x4_32;
        for (;;) {
            if (v10 >= v9) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
                break;
            }
            v11 = (struct s_1426201e0_34 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                break;
            }
            v10 = v10 + 1;
        }
    } while (v5->f0x94_32 != -1);
    return;
}

void sub_142620330(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct class_146197d60 *v8;
    struct class_146197d60 *v9;
    struct class_146197d60 *v10;
    struct class_146197d60 *v11;
    struct class_146197d60 *v12;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3a0));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1476af3a0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3a8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1476af3a8 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3b0));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_1476af3b0 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3b8));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1476af3b8 = 0;
    }
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3c0));
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_1476af3c0 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3c8));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_1476af3c8 = 0;
    }
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3d0));
    if (v7 != NULL) {
        sub_14529c130(v7);
        *(uint64_u *)&g_1476af3d0 = 0;
    }
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3d8));
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_1476af3d8 = 0;
    }
    v9 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3e0));
    if (v9 != NULL) {
        sub_14529c130(v9);
        *(uint64_u *)&g_1476af3e0 = 0;
    }
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3e8));
    if (v10 != NULL) {
        sub_14529c130(v10);
        *(uint64_u *)&g_1476af3e8 = 0;
    }
    v11 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af3f0));
    if (v11 != NULL) {
        sub_14529c130(v11);
        *(uint64_u *)&g_1476af3f0 = 0;
    }
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476af398));
    if (v12 != NULL) {
        sub_14529c130(v12);
        *(uint64_u *)&g_1476af398 = 0;
    }
    return;
}

void sub_142620490(void)
{
    sub_142620330();
    sub_1429247a0(); return;
}

void sub_1426204b0(void)
{
    void *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1476b8dd0 == 1), 0)) {
        sub_142620490();
        sub_14291ffd0();
        sub_142918c20();
        sub_142913630();
        sub_142914510();
        sub_14291ff60();
        sub_145875350();
        sub_145a2a010();
        sub_145b82dd0();
        sub_145bf97a0();
        if (sub_1453f67c0() != 0) {
            v1 = (void *)sub_1453f67c0();
            VCALL(v1, 45)(v1); return;
        }
    }
    return;
}

void sub_142620520(void)
{
    void *v1, *v7, *v9;
    uint32_t v2, v5, v8, v10, v11;
    uint128_t v3, v4;
    uint64_t v6;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42e94;
    v3 = *(uint32_u *)&g_14ab42f20;
    v4 = 0x7d4e2f9688edf065 / v3;
    if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
    v5 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)(0x7d4e2f9688edf065 % v3) << 2));
    if (v5 == -1) {
        v6 = 0x3fffff;
        sub_1451d0a60(&local_c, v6, v2);
        sub_144fefc40(&g_1476aaad0, local_c, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
    }
    v7 = *(ptr_u *)&g_14ab42f08;
    v8 = v5;
    for (;;) {
        v9 = ((char *)(v7)) + ((uint64_t)v8 << 4);
        if (*(uint64_u *)v9 == 0x7d4e2f9688edf065) break;
        v10 = *(uint32_u *)(((char *)(v9)) + 12);
        if (v10 == -1) {
            v6 = 0x3fffff;
            sub_1451d0a60(&local_c, v6, v2);
            sub_144fefc40(&g_1476aaad0, local_c, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
        }
        v8 = v10;
    }
    v11 = *(uint32_u *)(((char *)(v9)) + 8);
    if (__builtin_expect(!!(v11 == -1), 1)) {
        v6 = 0x3fffff;
    } else {
        v6 = ((v2 & 0x3f) << 22) | (v11 & 0x3fffff);
    }
    sub_1451d0a60(&local_c, v6, v2);
    sub_144fefc40(&g_1476aaad0, local_c, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
}

void sub_1426205c0(uint32_t a1)
{
    struct s_1458dd9e0_0 *v1;
    v256_t v2, v3, v4, v6, v7, v8, v9;
    uint64_t v5, v12, v14, v15, v17, v19, v20, v21;
    uint32_t v10;
    struct s_140715f40_0 *v11;
    uint8_t v13, v18;
    struct s_140715f40_0 *v16;
    struct s_145bda140_0 *v22;
    uint8_t local_1e8[40];
    uint64_t local_1c0;
    uint8_t local_1b8[22];
    uint8_t local_1a2[74];
    uint8_t local_158[16];
    uint8_t local_148[24];
    uint8_t local_130[24];
    uint8_t local_118[104];
    uint8_t local_a8[68];
    uint8_t local_64[68];

    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1426201b0();
        sub_145b88540(((struct s_1458dd9e0_0 *)(*(uint64_u *)&g_1492db3b0)), 8);
        *(uint128_t *)local_118 = 0;
        sub_142e77db0(0, local_118);
    } else {
        if (__builtin_expect(!!(a1 == 4), 1)) {
            sub_1459867e0();
            sub_145b88540(((struct s_1458dd9e0_0 *)(*(uint64_u *)&g_1492db3b0)), 4); return;
        }
        if (a1 != 2) {
            return;
        }
        v1 = ((struct s_1458dd9e0_0 *)(*(ptr_u *)&g_1492db3b0));
        if (v1 == NULL) {
            v1 = (struct s_1458dd9e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0xc170, 16);
            if (v1 != NULL) {
                sub_1458dd9e0(v1);
            }
            *(ptr_u *)&g_1492db3b0 = v1;
        }
        sub_145b88540(v1, 2);
        sub_145b83070(((struct s_145b83070_0 *)(local_118)), ((struct s_145b83070_1 *)(sub_14504c1b0())));
        v2 = *(v256_u *)local_118;
        v3 = *(v256_u *)&local_118[32];
        v4 = *(v256_u *)&local_118[64];
        *(uint64_u *)&g_1476b89f4 = *(uint64_u *)&local_118[96];
        *(v256_u *)&g_1476b8994 = v2;
        *(v256_u *)&g_1476b89b4 = v3;
        *(v256_u *)&g_1476b89d4 = v4;
        sub_145c4a7f0();
        sub_142620140();
        *(uint64_u *)&g_1476af368 = sub_14586dd70(0xb1f1d39c);
        v5 = sub_14586dd70(0xe8ebf54f);
        *(uint64_u *)&g_1476af370 = v5;
        if (v5 == 0) {
            *(uint64_u *)&g_1476af370 = *(uint64_u *)&g_1476af368;
        }
        *(uint64_u *)&g_1476af378 = ((uint64_u)(sub_1450cd090(0x8170356)));
        *(uint64_u *)&g_1476af380 = sub_14586dd70(0x4c7bd8c9);
        *(uint16_u *)local_130 = 257;
        *(uint64_u *)&local_130[14] = 0;
        *(uint16_u *)&local_130[22] = 257;
        *(uint64_u *)&local_130[2] = 0x803010117000105;
        *(uint32_u *)&local_130[10] = 0x8030101;
        *(uint16_u *)&g_1476b8dd2 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        *(uint8_t *)&local_130[2] = 2;
        *(uint16_u *)&g_1476b8dd4 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        *(uint16_u *)&local_130[4] = 2056;
        *(uint16_u *)&g_1476b8dd6 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        *(uint16_u *)&local_130[4] = 5888;
        *(uint8_t *)&local_130[2] = 5;
        *(uint64_u *)&local_130[6] = 0x801010108010101;
        *(uint16_u *)&g_1476b8dd8 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        *(uint64_u *)&local_130[6] = 0x803010108030101;
        *(uint16_u *)&local_130[4] = 0xffff;
        sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        *(uint8_t *)&local_130[5] = 0;
        *(uint32_u *)&local_130[1] = 1281;
        sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        *(uint16_u *)local_148 = 257;
        *(uint64_u *)&local_148[14] = 0;
        *(uint16_u *)&local_148[22] = 257;
        *(uint8_t *)&local_148[2] = 2;
        *(uint64_u *)&local_148[6] = 0x301010103010101;
        *(uint16_u *)&local_148[3] = 1793;
        *(uint8_t *)&local_148[5] = 0;
        sub_1411bc610(((struct s_140001830_35 *)(local_148)));
        sub_141d4f270();
        v6 = *(v256_t *)&g_14615fd80;
        *(uint32_u *)local_118 = 0;
        *(v256_u *)&local_118[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_1a2[42] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_118[4] = v6;
        sub_141819250(((struct s_1400df830_33 *)(local_118)));
        v7 = *(v256_u *)&local_1a2[42];
        v8 = *(v256_t *)&g_14615fda0;
        *(uint32_u *)local_64 = 0;
        *(v256_u *)&local_64[36] = v7;
        *(v256_u *)&local_64[4] = v8;
        sub_141819250(((struct s_1400df830_33 *)(local_64)));
        v9 = *(v256_t *)&g_14615fdc0;
        *(uint8_t *)&local_a8[4] = 0;
        *(uint32_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[37] = 0xf010102010102;
        *(uint64_u *)&local_a8[45] = 0xf010102010102;
        *(uint64_u *)&local_a8[53] = 0xf010102010102;
        *(uint32_u *)&local_a8[61] = 0x2010102;
        *(uint16_u *)&local_a8[65] = 257;
        *(uint8_t *)&local_a8[67] = 15;
        *(v256_u *)&local_a8[5] = v9;
        sub_141819250(((struct s_1400df830_33 *)(local_a8)));
        *(uint16_u *)local_158 = 515;
        *(uint8_t *)&local_158[2] = 1;
        *(uint64_u *)&local_158[3] = 0;
        *(uint8_t *)&local_158[11] = 0;
        *(uint32_u *)&local_158[12] = 257;
        *(uint8_t *)&g_1476af38c = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_158)));
        *(uint8_t *)&local_158[1] = 2;
        *(uint8_t *)&g_1476af38d = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_158)));
        local_1c0 = (uint64_t)"water_heightpass";
        sub_144dac8f0(local_1b8, &local_1c0, 64);
        sub_1419f4000(local_1b8, ((void *)("_draw")), 64);
        sub_1415f2230(local_1b8);
        local_1c0 = (uint64_t)"water_depthoccluderpass";
        sub_144dac8f0(local_1b8, &local_1c0, 64);
        sub_1419f4000(local_1b8, ((void *)("_draw")), 64);
        v10 = (uint8_t)sub_1415f2230(local_1b8);
        local_1c0 = (uint64_t)"water_mainscenedeferred";
        *(uint32_u *)&g_1476b87d0 = v10;
        sub_144dac8f0(local_1b8, &local_1c0, 64);
        sub_1419f4000(local_1b8, ((void *)("_draw")), 64);
        sub_1415f2230(local_1b8);
        sub_145cd69b0();
        sub_145cd74f0();
        ((struct class_1463008d0 *)((struct class_1463008d0 *)&g_1476af4e0))->vf1();
        sub_145874dd0();
        sub_145a29fd0();
        sub_145cd6f20();
        sub_141fb6180();
        sub_145cd6650();
        sub_145cd66b0();
        sub_145cd6710();
        sub_145cd6fa0();
        *(ptr_u *)&g_1476b3f70 = (void *)&g_1476af4e0;
        *(ptr_u *)&g_1476b3f78 = (void *)&g_1476b2798;
        if ((uint8_t)sub_1406c7060() != 0) {
            sub_1415ddf70(&g_1476b3f50, 0x9fb9b300, 1, 2);
            sub_1415ddf70(&g_1476b3f58, 0xa53b890a, 2, 1);
            sub_1415ddf70(&g_1476b3f60, 0x978cc0ff, 1, 2);
            sub_1415ddf70(&g_1476b3f68, 0x4d3c273f, 2, 1);
        }
        sub_142e7a650(__noarg);
        sub_145b82dd0();
        sub_145cd6940();
        sub_141df6f90();
        sub_145a17460();
        *(uint16_u *)&g_1476b8dda = (uint16_t)sub_1408e8930(0xb94f91fa, 0);
        *(uint16_u *)&g_1476b8ddc = (uint16_t)sub_1408e8930(0xde2d7941, 0);
        *(uint16_u *)&g_1476b8dde = (uint16_t)sub_1408e8930(0xcbe4a990, 0);
        *(uint16_u *)&g_1476b8de0 = (uint16_t)sub_1408e8930(0x90c49a89, 0);
        *(uint16_u *)&g_1476b8de2 = (uint16_t)sub_1408e8930(0xbcb5b410, 0);
        v11 = (struct s_140715f40_0 *)((struct s_140643d60_0 * (*)(FD_ANYARGS))sub_140643cd0)(16);
        *(uint64_u *)local_1b8 = 0xa0e0a000df90306;
        *(uint64_u *)&local_1b8[8] = 0x170907030913ced8;
        *(uint64_u *)&local_1b8[13] = 0xaadb1ed619170907;
        *(uint8_t *)&local_1b8[21] = 1;
        v12 = 0;
        v13 = 106;
        do {
            v14 = (uint64_t)local_1e8 + v12;
            *(uint8_t *)(v14 + 70) = *(uint8_t *)(v14 + 48) + v13;
            v12 = v12 + 1;
            v13 = v13 - 1;
        } while (v12 != 21);
        sub_140715f40(v11, local_1a2);
        if (*(uint8_t *)&local_1b8[21] == 1) {
            v15 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_1e8 + v15 + 91) = 0;
                v15 = v15 + 1;
            } while (v15 != 0);
        }
        *(uint64_u *)&g_1476b8de8 = ((uint64_u)(sub_141adcc20(((void *)("water")), 0)));
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
        sub_145cd74b0(((struct s_14036b6e0_35 *)(*(uint64_u *)&g_1476b8de8)));
        sub_142913dd0();
        sub_14291fdc0();
        sub_145a69540();
        sub_145bf97a0();
        v16 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_1b8 = 0x20602f805f1fbfe;
        *(uint64_u *)&local_1b8[8] = 0xf01fffb010bc6d0;
        *(uint64_u *)&local_1b8[13] = 0xa2d316ce110f01ff;
        *(uint8_t *)&local_1b8[21] = 1;
        v17 = 0;
        v18 = 114;
        do {
            v19 = (uint64_t)local_1e8 + v17;
            *(uint8_t *)(v19 + 70) = *(uint8_t *)(v19 + 48) + v18;
            v17 = v17 + 1;
            v18 = v18 - 1;
        } while (v17 != 21);
        sub_140715f40(v16, local_1a2);
        if (*(uint8_t *)&local_1b8[21] == 1) {
            v20 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_1e8 + v20 + 91) = 0;
                v20 = v20 + 1;
            } while (v20 != 0);
        }
        *(uint64_u *)&g_147b9a7c0 = ((uint64_u)(sub_141adcc20(((void *)("waterTex")), 0)));
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
        *(uint16_u *)&g_1476b45f0 = (uint16_t)sub_1408e8930(0xbc851c9b, 0);
        *(uint16_u *)&g_1476b45f2 = (uint16_t)sub_1408e8930(0xf0a6594, 0);
        *(uint16_u *)&g_1476b45f4 = (uint16_t)sub_1408e8930(0x8c68456a, 0);
        *(uint16_u *)&g_1476b45f6 = (uint16_t)sub_1408e8930(0xd7911b6e, 0);
        *(uint16_u *)&g_1476b45f8 = (uint16_t)sub_1408e8930(0x759cfe6f, 0);
        *(uint16_u *)&g_1476b48b0 = (uint16_t)sub_1408e8930(0xc1d103a8, 0);
        *(uint16_u *)&g_1476b48b2 = (uint16_t)sub_1408e8930(0x71e7a83b, 0);
        *(uint16_u *)&g_1476b48b4 = (uint16_t)sub_1408e8930(0x15488d3d, 0);
        v21 = sub_1408e8930(0x9c1b87d4, 0);
        v22 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_147b9a7c0));
        *(uint16_u *)&g_1476b48b6 = v21;
        sub_145bda140(v22);
        *(uint64_u *)local_1b8 = 0x7000948700001300;
        *(uint64_u *)&g_1476b8a00 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(local_1b8)), 2, 0, 0)));
        sub_142620d20();
        sub_14291b0d0();
        sub_145cd75c0();
    }
    return;
}

void sub_142620d20(void)
{
    struct s_142620d20_35 *v1;
    void *v2;
    uint8_t v3, v6, v11, v13, v23, v33, v42, v45, v48, v51, v57, v69, v73;
    struct s_142620d20_36 *v4;
    uint16_t v5, v7, v8, v12, v14, v22, v24, v32, v34, v54, v56, v68, v72;
    struct s_142620d20_37 *v9;
    struct s_142620d20_39 *v10;
    struct s_142620d20_40 *v15;
    struct s_142620d20_42 *v16;
    uint64_t v17, v19, v21, v27, v29, v31, v37, v39, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55,
        v58, v60, v61, v62, v63, v64, v65, v67, v71, v74;
    uint32_t v18, v28, v38;
    struct s_142620d20_44 *v20;
    struct s_142620d20_45 *v25;
    struct s_142620d20_47 *v26;
    struct s_142620d20_49 *v30;
    struct s_142620d20_50 *v35;
    struct s_142620d20_52 *v36;
    struct s_142620d20_53 *v40;
    struct s_142620d20_54 *v59;
    struct s_142620d20_55 *v66;
    struct s_142620d20_56 *v70;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint8_t local_88[9];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = (struct s_142620d20_35 *)sub_1452159a0();
    v2 = (void *)sub_144d9c140(8, 8);
    if (v2 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)v2 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x13_8;
    }
    sub_144d9c130(((uint64_t)(v2)));
    v4 = (struct s_142620d20_36 *)sub_144d9c140(1, 10);
    if (v4 == NULL) {
        __trap("bp");
    }
    v4->f0x0_64 = 0;
    v5 = *(uint16_u *)&g_1476b8dd8;
    v4->f0x8_8 = v3;
    v4->f0x9_8 = 0;
    v6 = *(uint8_t *)&g_149c3d7e4;
    v7 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_1476aaad6 = v5;
    *(uint8_t *)&g_1476aaad8 = v6;
    *(uint16_u *)&g_1476aaadc = v5;
    *(uint8_t *)&g_1476aaade = v6;
    v8 = *(uint16_u *)&g_149dd6f42;
    *(uint16_u *)&g_1476aaad4 = v7;
    *(uint16_u *)&g_1476aaada = v8;
    v9 = (struct s_142620d20_37 *)sub_144d9c140(2, 12);
    if (v9 == NULL) {
        __trap("bp");
    }
    v9->f0x8_32 = *(uint32_u *)&g_1476aaadc;
    v9->f0x0_64 = *(uint64_u *)&g_1476aaad4;
    local_cc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_fc = 64;
    } else {
        sub_1455db994();
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_fc = 64;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v11 = *(uint8_t *)&g_1476b87d0;
    *(ptr_u *)local_c8 = v9;
    *(ptr_u *)local_f8 = v4;
    local_44 = 64;
    *(uint32_u *)&local_c8[8] = 2;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(v11, 1, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_c8)), ((uint64_t)(&local_44)), ((uint64_t)(&local_fc)), ((uint64_t)(&local_cc)), 0);
    sub_144d9c130(((uint64_t)(v9)));
    sub_144d9c130(((uint64_t)(v4)));
    *(uint64_u *)local_88 = 0x311c1c;
    *(uint8_t *)&local_88[8] = 40;
    *(uint128_t *)local_f8 = 0;
    sub_145c56dc0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140004550_1 *)(local_88)));
    v13 = *(uint8_t *)&g_149c3d7e4;
    v12 = *(uint16_u *)&g_148fcf8c8;
    *(uint16_u *)&g_1476aaae0 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_1476aaae2 = v12;
    *(uint8_t *)&g_1476aaae4 = v13;
    v14 = *(uint16_u *)&g_1476aaae4;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_1476aaae0;
    *(uint16_u *)&local_c8[4] = v14;
    v15 = (struct s_142620d20_40 *)sub_144d9c140(2, 6);
    if (v15 == NULL) {
        __trap("bp");
    }
    v15->f0x4_16 = *(uint16_u *)&local_c8[4];
    v15->f0x0_32 = *(uint32_u *)local_c8;
    local_d0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_100 = 64;
    } else {
        sub_1455db994();
        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_100 = 64;
        if (v16->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v17 = *(uint64_u *)&local_f8[8];
    v18 = *(uint32_u *)&local_f8[4];
    *(ptr_u *)local_68 = v15;
    local_48 = 64;
    *(uint32_u *)&local_68[8] = 1;
    local_e8 = (uint64_t)"river_fog";
    *(uint64_u *)local_78 = v17;
    *(uint32_u *)&local_78[8] = v18;
    sub_144dac8f0(local_c8, &local_e8, 64);
    sub_1419f4000(local_c8, ((void *)("_draw")), 64);
    v19 = sub_1415f2230(local_c8);
    sub_1419f4070((uint8_t)v19, 0xfffff, ((uint64_t)(local_78)), ((struct s_140004ce0_1 *)(local_68)), ((uint64_t)(&local_48)), ((uint64_t)(&local_100)), ((uint64_t)(&local_d0)), 0);
    local_d4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_104 = 64;
    } else {
        sub_1455db994();
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_104 = 64;
        if (v20->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_68 = v15;
    *(uint64_u *)local_78 = v17;
    local_4c = 64;
    *(uint32_u *)&local_68[8] = 1;
    *(uint32_u *)&local_78[8] = v18;
    local_e8 = (uint64_t)"river_fog_ortho";
    sub_144dac8f0(local_c8, &local_e8, 64);
    sub_1419f4000(local_c8, ((void *)("_draw")), 64);
    v21 = sub_1415f2230(local_c8);
    sub_1419f4070((uint8_t)v21, 1, ((uint64_t)(local_78)), ((struct s_140004ce0_1 *)(local_68)), ((uint64_t)(&local_4c)), ((uint64_t)(&local_104)), ((uint64_t)(&local_d4)), 0);
    sub_144d9c130(((uint64_t)(v15)));
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)local_88 = 49;
    *(uint8_t *)&local_88[8] = 40;
    *(uint128_t *)local_f8 = 0;
    sub_145c56dc0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140004550_1 *)(local_88)));
    v22 = *(uint16_u *)&g_148fcf8c8;
    v23 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_1476aaae8 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_1476aaaea = v22;
    v24 = *(uint16_u *)&g_1476aaaec;
    *(uint8_t *)&g_1476aaaec = v23;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_1476aaae8;
    *(uint16_u *)&local_c8[4] = v24;
    v25 = (struct s_142620d20_45 *)sub_144d9c140(2, 6);
    if (v25 == NULL) {
        __trap("bp");
    }
    v25->f0x4_16 = *(uint16_u *)&local_c8[4];
    v25->f0x0_32 = *(uint32_u *)local_c8;
    local_d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_108 = 64;
    } else {
        sub_1455db994();
        v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_108 = 64;
        if (v26->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v27 = *(uint64_u *)&local_f8[8];
    v28 = *(uint32_u *)&local_f8[4];
    *(ptr_u *)local_68 = v25;
    local_50 = 64;
    *(uint32_u *)&local_68[8] = 1;
    local_e8 = (uint64_t)"river_reflprepass";
    *(uint64_u *)local_78 = v27;
    *(uint32_u *)&local_78[8] = v28;
    sub_144dac8f0(local_c8, &local_e8, 64);
    sub_1419f4000(local_c8, ((void *)("_draw")), 64);
    v29 = sub_1415f2230(local_c8);
    sub_1419f4070((uint8_t)v29, 1, ((uint64_t)(local_78)), ((struct s_140004ce0_1 *)(local_68)), ((uint64_t)(&local_50)), ((uint64_t)(&local_108)), ((uint64_t)(&local_d8)), 0);
    local_dc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_10c = 64;
    } else {
        sub_1455db994();
        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_10c = 64;
        if (v30->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_68 = v25;
    *(uint64_u *)local_78 = v27;
    local_54 = 64;
    *(uint32_u *)&local_68[8] = 1;
    *(uint32_u *)&local_78[8] = v28;
    local_e8 = (uint64_t)"river_reflprepass_ortho";
    sub_144dac8f0(local_c8, &local_e8, 64);
    sub_1419f4000(local_c8, ((void *)("_draw")), 64);
    v31 = sub_1415f2230(local_c8);
    sub_1419f4070((uint8_t)v31, 1, ((uint64_t)(local_78)), ((struct s_140004ce0_1 *)(local_68)), ((uint64_t)(&local_54)), ((uint64_t)(&local_10c)), ((uint64_t)(&local_dc)), 0);
    sub_144d9c130(((uint64_t)(v25)));
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint64_u *)local_88 = 0x1c1c1c;
    *(uint8_t *)&local_88[8] = 20;
    *(uint128_t *)local_f8 = 0;
    sub_145c56dc0(((struct s_140003fc0_0 *)(local_f8)), ((struct s_140004550_1 *)(local_88)));
    v32 = *(uint16_u *)&g_1484a35a0;
    v33 = *(uint8_t *)&g_1476af38c;
    *(uint16_u *)&g_1476aaaee = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_1476aaaf0 = v32;
    v34 = *(uint16_u *)&g_1476aaaf2;
    *(uint8_t *)&g_1476aaaf2 = v33;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_1476aaaee;
    *(uint16_u *)&local_c8[4] = v34;
    v35 = (struct s_142620d20_50 *)sub_144d9c140(2, 6);
    if (v35 == NULL) {
        __trap("bp");
    }
    v35->f0x4_16 = *(uint16_u *)&local_c8[4];
    v35->f0x0_32 = *(uint32_u *)local_c8;
    local_e0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_110 = 64;
    } else {
        sub_1455db994();
        v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_110 = 64;
        if (v36->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v37 = *(uint64_u *)&local_f8[8];
    v38 = *(uint32_u *)&local_f8[4];
    local_e8 = (uint64_t)"river_reflmap";
    *(ptr_u *)local_68 = v35;
    local_58 = 64;
    *(uint32_u *)&local_68[8] = 1;
    *(uint64_u *)local_78 = v37;
    *(uint32_u *)&local_78[8] = v38;
    sub_144dac8f0(local_c8, &local_e8, 64);
    sub_1419f4000(local_c8, ((void *)("_draw")), 64);
    v39 = sub_1415f2230(local_c8);
    sub_1419f4070((uint8_t)v39, 1, ((uint64_t)(local_78)), ((struct s_140004ce0_1 *)(local_68)), ((uint64_t)(&local_58)), ((uint64_t)(&local_110)), ((uint64_t)(&local_e0)), 0);
    sub_144d9c130(((uint64_t)(v35)));
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    v40 = (struct s_142620d20_53 *)sub_141df72c0();
    v41 = sub_14122f4a0();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    v42 = *(uint8_t *)&g_1476aaaec;
    v43 = (uint32_t)(uint8_t)v41 << 2;
    *(uint32_u *)&local_c8[16] = *(uint32_u *)&g_1476aaae8;
    *(uint8_t *)&local_c8[20] = v42;
    *(uint8_t *)&local_c8[24] = 34;
    *(uint32_u *)&local_c8[25] = 0;
    *(uint16_u *)&local_c8[29] = 0;
    *(uint8_t *)&local_c8[31] = 40;
    *(uint16_u *)&local_c8[22] = 0x3904;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_1476af3f8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint8_t *)&local_c8[22] = 4;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_1476af400 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint8_t *)&local_c8[22] = 4;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3) + 24);
    *(uint64_u *)&g_1476af408 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3) + 32);
    *(uint64_u *)&g_1476af410 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3) + 40);
    *(uint64_u *)&g_1476af418 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3) + 48);
    *(uint64_u *)&g_1476af420 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint8_t *)&local_c8[22] = 4;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v43) >> 15) & 0x1ff) << 3) + 16);
    *(uint64_u *)&g_1476af428 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v44 = sub_145ebe9e0();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    v45 = *(uint8_t *)&g_1476aaaec;
    v46 = (uint32_t)(uint8_t)v44 << 2;
    *(uint32_u *)&local_c8[16] = *(uint32_u *)&g_1476aaae8;
    *(uint8_t *)&local_c8[20] = v45;
    *(uint8_t *)&local_c8[24] = 62;
    *(uint32_u *)&local_c8[25] = 0;
    *(uint16_u *)&local_c8[29] = 0;
    *(uint8_t *)&local_c8[31] = 55;
    *(uint16_u *)&local_c8[22] = 0x3d04;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v46) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_1476af430 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v46) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_1476af438 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v47 = sub_145ebe9f0();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    v48 = *(uint8_t *)&g_1476aaaec;
    v49 = (uint32_t)(uint8_t)v47 << 2;
    *(uint32_u *)&local_c8[16] = *(uint32_u *)&g_1476aaae8;
    *(uint8_t *)&local_c8[20] = v48;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[27] = 0;
    *(uint8_t *)&local_c8[31] = 55;
    *(uint16_u *)&local_c8[22] = 0x3e04;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v49) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_1476af450 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_c8, v48);
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v49) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_1476af458 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v50 = sub_145ebea00();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    v51 = *(uint8_t *)&g_1476aaaec;
    v52 = (uint32_t)(uint8_t)v50 << 2;
    *(uint32_u *)&local_c8[16] = *(uint32_u *)&g_1476aaae8;
    *(uint8_t *)&local_c8[20] = v51;
    *(uint8_t *)&local_c8[24] = 34;
    *(uint32_u *)&local_c8[25] = 0;
    *(uint16_u *)&local_c8[29] = 0;
    *(uint8_t *)&local_c8[31] = 40;
    *(uint16_u *)&local_c8[22] = 0x3904;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v52) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_1476af470 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + v52) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_1476af478 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v53 = sub_142918b10();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    *(uint16_u *)&local_c8[16] = *(uint16_u *)&g_147b9a2d8;
    v54 = *(uint16_u *)&g_147b9a2da;
    *(uint16_u *)&local_c8[18] = v54;
    *(uint8_t *)&local_c8[20] = *(uint8_t *)&g_147b9a2dc;
    *(uint8_t *)&local_c8[24] = 49;
    *(uint32_u *)&local_c8[25] = 0;
    *(uint16_u *)&local_c8[29] = 0;
    *(uint8_t *)&local_c8[31] = 40;
    *(uint16_u *)&local_c8[22] = 7172;
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + ((uint64_t)(uint8_t)v53 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_1476af490 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v55 = sub_145bff720();
    v56 = *(uint16_u *)&g_1476b8dd6;
    v57 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_1476aaaf4 = *(uint16_u *)&g_1490a2e7a;
    *(uint16_u *)&g_1476aaaf6 = v56;
    *(uint8_t *)&g_1476aaaf8 = v57;
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    *(uint32_u *)&local_c8[16] = *(uint32_u *)&g_1476aaaf4;
    *(uint8_t *)&local_c8[20] = v57;
    *(uint64_u *)&local_c8[23] = 0;
    *(uint8_t *)&local_c8[31] = 118;
    *(uint8_t *)&local_c8[22] = 4;
    v58 = sub_14089d3a0(0);
    *(uint64_u *)local_c8 = *(uint64_u *)(v40->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v40->f0xc68_64 + ((uint64_t)(uint8_t)v55 << 2)) >> 15) & 0x1ff) + (uint32_t)v58) << 3));
    *(uint64_u *)&g_1476af4d8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v59 = (struct s_142620d20_54 *)sub_145ebe9c0();
    v60 = sub_145ebe9d0();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    *(uint16_u *)&local_c8[16] = *(uint16_u *)&g_147b9a20c;
    *(uint16_u *)&local_c8[18] = *(uint16_u *)&g_147b9a20e;
    *(uint8_t *)&local_c8[20] = *(uint8_t *)&g_147b9a210;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[27] = 0;
    *(uint8_t *)&local_c8[31] = 20;
    *(uint16_u *)&local_c8[22] = 2564;
    v61 = sub_142918000(0);
    v62 = (uint32_t)(uint8_t)v60 << 2;
    *(uint64_u *)local_c8 = *(uint64_u *)(v59->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v59->f0xc68_64 + v62) >> 15) & 0x1ff) + (uint32_t)v61) << 3));
    *(uint64_u *)&g_1476af498 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v63 = sub_142918000(1);
    *(uint64_u *)local_c8 = *(uint64_u *)(v59->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v59->f0xc68_64 + v62) >> 15) & 0x1ff) + (uint32_t)v63) << 3));
    *(uint64_u *)&g_1476af4a0 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v64 = sub_142918000(2);
    *(uint64_u *)local_c8 = *(uint64_u *)(v59->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v59->f0xc68_64 + v62) >> 15) & 0x1ff) + (uint32_t)v64) << 3));
    *(uint64_u *)&g_1476af4a8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v65 = sub_142918000(3);
    *(uint64_u *)local_c8 = *(uint64_u *)(v59->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v59->f0xc68_64 + v62) >> 15) & 0x1ff) + (uint32_t)v65) << 3));
    *(uint64_u *)&g_1476af4b0 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v66 = (struct s_142620d20_55 *)sub_145ebe9c0();
    v67 = sub_145ebe9d0();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    v68 = *(uint16_u *)&g_147b9a218;
    v69 = *(uint8_t *)&g_147b9a21a;
    *(uint16_u *)&local_c8[16] = *(uint16_u *)&g_147b9a216;
    *(uint16_u *)&local_c8[18] = v68;
    *(uint8_t *)&local_c8[20] = v69;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[27] = 0;
    *(uint8_t *)&local_c8[31] = 20;
    *(uint16_u *)&local_c8[22] = 2564;
    *(uint64_u *)local_c8 = *(uint64_u *)(v66->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v66->f0xc68_64 + ((uint64_t)(uint8_t)v67 << 2)) >> 15) & 0x1ff) << 3) + 160);
    *(uint64_u *)&g_1476af4b8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    v70 = (struct s_142620d20_56 *)sub_145ebe9c0();
    v71 = sub_145ebe9d0();
    sub_14140f340(((struct s_14140f340_0 *)(local_c8)));
    v72 = *(uint16_u *)&g_147b9a220;
    v73 = *(uint8_t *)&g_147b9a222;
    v74 = (uint32_t)(uint8_t)v71 << 2;
    *(uint16_u *)&local_c8[16] = *(uint16_u *)&g_147b9a21e;
    *(uint16_u *)&local_c8[18] = v72;
    *(uint8_t *)&local_c8[20] = v73;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint16_u *)&local_c8[22] = 0x3e04;
    *(uint64_u *)local_c8 = *(uint64_u *)(v70->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v70->f0xc68_64 + v74) >> 15) & 0x1ff) << 3) + 216);
    *(uint64_u *)&g_1476af4c0 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_c8, v73, (uint8_t)v72);
    *(uint64_u *)local_c8 = *(uint64_u *)(v70->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v70->f0xc68_64 + v74) >> 15) & 0x1ff) << 3) + 208);
    *(uint64_u *)&g_1476af4c8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)local_c8 = *(uint64_u *)(v70->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v70->f0xc68_64 + v74) >> 15) & 0x1ff) << 3) + 224);
    *(uint64_u *)&g_1476af4d0 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_c8)));
    return;
}

void sub_142621d90(uint32_t a1)
{
    void *v1;
    struct s_1412e3400_0 *v2;

    if (a1 == 4) {
        v1 = (void *)sub_1453f67c0();
        VCALL(v1, 2)(v1, 4); return;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        return;
    }
    sub_142620490();
    ((struct class_1463008d0 *)((struct class_1463008d0 *)&g_1476af4e0))->vf2();
    if ((uint8_t)sub_1406c7060() != 0) {
        sub_1424957b0(&g_1476b3f58);
        sub_1424957b0(&g_1476b3f50);
        sub_1424957b0(&g_1476b3f68);
        sub_1424957b0(&g_1476b3f60);
    }
    sub_14291ffc0();
    sub_1429144f0();
    sub_142913870();
    sub_142914ed0();
    sub_144fefc30(&g_1476aaad0);
    *(uint64_u *)&g_147b9a7c0 = 0;
    sub_142914f00();
    sub_142918770();
    sub_14291ff10();
    sub_142918b50();
    sub_142918c10();
    sub_142e7a960();
    sub_142925ac0();
    sub_1429273d0();
    sub_142923670(((struct s_142923670_0 *)(*(uint64_u *)&g_1492db3b0)));
    v2 = ((struct s_140238170_38 *)(*(ptr_u *)&g_1492db3b0));
    if (v2 != NULL) {
        sub_1412e3400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112);
    }
    *(uint64_u *)&g_1492db3b0 = 0;
    return;
}

void sub_142621ea0(struct s_1453e4c60_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    sub_1453e4c60(a1, a2, a3, a4, 0, a5, 1, 0);
    return;
}

void sub_142621ed0(uint128_t a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    sub_144e60830(a1, a2, a3, a4, a5, 0, a6, a7);
    return;
}

uint64_t sub_142621f10(struct s_1453e4c60_0 *a1, struct s_142621f10_1 *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint128_t v3, v4;
    uint8_t local_48[16];
    uint128_t local_28;

    v1 = a5;
    local_28 = *(uint128_t *)a2;
    v2 = sub_14520f1a0(&local_28, a3, a4, 0, v1, 0);
    if ((uint8_t)v2 != 0) {
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        *(uint128_u *)local_48 = 0;
        sub_1453e4c60(a1, v3, v4, a3, *(uint64_u *)local_48, *(uint64_u *)&local_48[8], 1, 0);
        v2 = (uint32_t)v2;
    }
    return v2;
}

uint64_t sub_142621f90(void *a1, void *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_148;
    uint8_t local_138[264];

    v1 = a5;
    sub_144f414d0(((struct s_144f414d0_0 *)(local_138)));
    local_148 = *(uint128_t *)a1;
    return sub_142622000(((struct s_1453e4c60_0 *)(local_138)), ((struct s_140005030_32 *)(&local_148)), a2, a3, ((uint64_t)(a4)), v1);
}

uint64_t sub_142622000(struct s_1453e4c60_0 *a1, struct s_142622000_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint128_t local_38;

    v1 = a6;
    local_38 = *(uint128_t *)a2;
    v2 = sub_14520f1a0(&local_38, a3, 6.0f, 0, 0, v1);
    if ((uint8_t)v2 != 0) {
        v3 = (void *)a5;
        if (v3 != NULL) {
            *(uint32_u *)v3 = *(uint32_u *)a3;
        }
        sub_1453e4c60(a1, a2->f0x0_32, a2->f0x4_32, a3, a4, 0, 1, 0);
        v2 = (uint32_t)v2;
    }
    return v2;
}

uint64_t sub_1426220b0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a1;
    return sub_14520f1a0(&local_18, a2, a3, ((uint64_t)(a4)), v1, v2);
}

float sub_1426220e0(uint64_t a1, void *a2)
{
    uint128_t v1;
    uint64_t local_18;

    sub_1450b7440(((struct s_140008a30_3 *)(&local_18)), a1);
    ((void (*)(FD_ANYARGS))sub_142e7aa90)(local_18, a2,   &v1);
    return f32_fma(1600.0f, as_f32((uint32_t)v1), -800.0f);
}

uint64_t sub_142622120(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    return VCALL(v1, 4)(v1);
}

void sub_142622140(void)
{
    void *v1, *v3;
    struct s_142622140_35 *v2;
    struct s_142622140_36 *v4;
    struct s_142622140_37 *v5;
    uint8_t local_10[6];

    if (sub_1453f67c0() == 0) {
        return;
    }
    v1 = (void *)sub_1453f67c0();
    if (VCALL(v1, 19)(v1)   == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (void *)sub_1453f67c0();
    v4 = (struct s_142622140_36 *)VCALL(v3, 19)(v3);
    v5 = (struct s_142622140_37 *)v4->f0x8_64;
    if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_10[4] = v4->f0x1c_16;
        *(uint32_u *)local_10 = v4->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v5, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    return;
}

void sub_142622200(void)
{
    uint128_t v1, v5, v8, v9, v10, v28;
    uint64_t v2, v4, v6, v7, v11, v14, v15, v17, v18, v20;
    struct s_142622200_32 *v3;
    void *v12, *v13, *v16;
    struct class_146300770 *v19;
    float v21, v22, v24, v25, v26;
    struct s_142622200_36 *v23;
    uint32_t v27;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[40];

    sub_141f91490(((struct s_140003340_34 *)(local_58)));
    v1 = *(uint64_u *)&local_58[32];
    v2 = *(uint64_u *)&g_1476b3f70;
    v3 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1476af4e0));
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(uint128_u *)local_b8 = v1;
    ((fn_t)v3->f0x18_64)(v2, v1);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 24))(*(uint64_u *)&g_1476b3f78);
    v4 = sub_144e60050();
    sub_140844dd0((uint32_t)v4, 1);
    if (sub_1453f67c0() != 0) {
        v5 = *(uint64_u *)&g_1476b41d8;
        v6 = *(int32_u *)&g_14a210d14;
        v7 = (uint64_t)(uint32_t)v4 * 480;
        v8 = *(uint64_u *)(g_1476b8a20 + v7);
        *(uint128_t *)&g_14a729a60 = *(uint128_t *)&g_14a729a30;
        *(uint32_u *)&g_14a729a58 = *(uint32_u *)&g_14a729a28;
        *(uint128_u *)&g_14a729a6c = *(uint128_u *)&g_14a729a3c;
        v9 = (uint128_t)as_u32(*(float_u *)&g_1476b41e0 * 0.5f);
        *(uint64_u *)&g_1476b41e4 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4(v5, v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)))), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
        v10 = sub_140a9d4a0();
        v11 = v6 * 1840 + (uint64_t)g_14a94bca0;
        local_68 = *(uint128_t *)v11;
        sub_14291ff70(&local_68, v10);
        local_78 = *(uint128_t *)v11;
        sub_142918d60(((struct s_1429141e0_0 *)(&g_147b9a460)), &local_78);
        if (sub_1453f67c0() != 0) {
            v12 = (void *)sub_1453f67c0();
            VCALL(v12, 22)(v12, 1, local_58);
            *(uint128_u *)&local_b8[32] = *(uint128_t *)local_58;
            v13 = (void *)sub_1453f67c0();
            VCALL(v13, 23)(v13, 1, local_58);
            *(uint128_u *)&local_b8[16] = *(uint128_t *)local_58;
        }
        if (sub_141fb4ef0() != 0) {
            v14 = v7 + (uint64_t)g_1476b8a10;
            v15 = ((uint64_t)(sub_141fb4ef0()));
            v16 = (void *)(v15 + (int64_t)(int32_t)sub_1453f67b0() * 36);
            *(v256_u *)(((char *)(v16)) + 8) = *(v256_u *)v14;
            *(uint32_u *)(((char *)(v16)) + 40) = *(uint32_u *)(g_1476b8a30 + v7);
        }
    }
    sub_140639030();
    sub_14173d3c0(((struct s_14173d3c0_0 *)(*(uint64_u *)&g_1492db3b0)));
    v17 = *(uint64_u *)&g_1476b3f70;
    v18 = (uint32_t)sub_144e60050();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 64))(v17, g_1476aab00 + v18 * 8164, g_1476aead0 + v18 * 912);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 56))(*(uint64_u *)&g_1476b3f78);
    v19 = ((struct class_146300770 *)(*(ptr_u *)&g_1476b48a0));
    if (v19 != NULL) {
        v20 = (uint32_t)sub_144e60050();
        v19->vt->vf8(v19, g_1476aab00 + v20 * 8164, g_1476aead0 + v20 * 912);
    }
    v21 = *(float_u *)&g_1476aa944;
    v22 = *(float_u *)&g_1476aa948;
    v23 = ((struct s_142622200_36 *)(*(ptr_u *)&g_14983c0d8));
    v24 = f32_min_x86(v21, v22);
    v25 = *(float_u *)&g_14ab46204;
    v26 = as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))) / f32_max_x86(f32_max_x86(v21, v22) - v24, 0.1f);
    *(float_u *)&local_b8[48] = v26;
    *(float_u *)&local_b8[52] = f32_fma(-v26, v24, v25);
    if (*(int32_u *)(v23->f0x90_64 + 5436) > 0) {
        v27 = 0x3f800000;
    } else {
        v27 = 0;
    }
    *(uint32_u *)&local_b8[56] = v27;
    ((void (*)(FD_ANYARGS))sub_142622510)(  &v28);
    *(uint32_u *)&local_b8[60] = v28;
    sub_143752d80(local_b8);
    return;
}

void sub_142622510(void)
{
    return;
}

void sub_142622530(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            sub_144e5f6d0(((struct s_140046740_1 *)(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840))); return;
        }
    }
    v4 = 92;
    sub_144e5f6d0(((struct s_140046740_1 *)(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840))); return;
}

void sub_1426225d0(struct s_140047530_1 *a1)
{
    v256_t v1;
    void *v2;
    uint64_t v3, v6;
    uint32_t v4;
    uint128_t v5, v7;

    if (*(uint8_t *)(*(uint64_u *)&g_1492db3b0 + 304) == 1) {
        if ((uint8_t)sub_1402e9480() != 0) {
            v1 = *(v256_u *)(((char *)((void *)a1)) + 1472);
            v2 = (void *)(*(uint64_u *)&g_1492db3b0 + 0xc07c);
            *(v256_u *)&g_1476b8e10 = *(v256_u *)(((char *)((void *)a1)) + 1504);
            *(v256_u *)&g_1476b8df0 = v1;
            *(uint128_t *)&g_1476b8e30 = *(uint128_t *)(((char *)((void *)a1)) + 240);
            v3 = sub_142923fd0(((struct s_145087320_0 *)(v2)), a1);
            v4 = *(uint32_u *)&g_14ab4a098;
            v5 = *(uint32_u *)&g_1498e6494;
            *(uint8_t *)&g_1476af280 = v3;
            v6 = *(int32_u *)&g_14a210d10;
            v7 = *(uint128_u *)&g_1498e6460;
            *(float_u *)(g_1476af320 + (v6 << 2)) = as_f32(v4 ^ 0x80000000) * *(float_u *)&g_1498e6478;
            *(uint128_t *)(g_1476af330 + (v6 << 4)) = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 1, 2, 1));
        }
    }
    return;
}

void sub_1426226b0(void)
{
    sub_140bdacc0();
    if ((uint8_t)sub_144dbcd50() == 0) {
        return;
    }
    sub_141fb5ca0();
    sub_1409f4920();
    sub_141f91540();
    sub_142e78890();
    sub_140ee5350();
    sub_142622140(); return;
}

uint64_t sub_1426226f0(void)
{
    void *v1, *v4, *v10, *v12;
    uint64_t v2, v5, v6, v7, v11, v13, v14;
    struct s_1426226f0_35 *v3, *v9;
    struct s_1426226f0_44 *v8;
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v3)), 0x143b9230);
    sub_14005a930();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 24);
    v4 = (void *)sub_1453f67c0();
    v5 = (uint32_t)sub_144e60050();
    VCALL(v4, 15)(v4, *(uint8_t *)&g_1476aaab9, v5, *(uint8_t *)(g_1476b8a34 + v5 * 480));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    v6 = *(uint64_u *)&g_1476b3f70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 88))(v6, *(uint64_u *)v2);
    v7 = *(uint64_u *)&g_1476b3f78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 80))(v7, *(uint64_u *)v2);
    if ((uint8_t)sub_144dbcd50() == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(((struct s_14249d0f0_1 *)(v3)), 0x143b9230)));
    }
    sub_140205970();
    sub_14200dd80();
    sub_1418fbae0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_1476b4f80 + 8)));
    if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_1e)), 259);
    }
    sub_142619500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 22);
    if (sub_141fb4ef0() != 0) {
        v10 = (void *)sub_141fb4ef0();
        v11 = sub_141f916c0();
        VCALL(v10, 1)(v10, v11, &g_147b99478);
    }
    sub_141181300();
    v12 = (void *)sub_1453f67c0();
    VCALL(v12, 28)(v12);
    sub_1426229f0();
    sub_142622e60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    v13 = *(uint64_u *)&g_1476b3f70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 96))(v13, *(uint64_u *)v2);
    v14 = *(uint64_u *)&g_1476b3f78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 88))(v14, *(uint64_u *)v2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(((struct s_14249d0f0_1 *)(v3)), 0x143b9230)));
}

void sub_1426229f0(void)
{
    uint64_t v1, v3, v5, v6, v18, v23, v24;
    struct s_1426229f0_35 *v2, *v9, *v12, *v13, *v17, *v21;
    void *v4;
    struct s_1426229f0_38 *v7;
    struct s_1426229f0_40 *v8;
    struct s_1426229f0_41 *v10;
    struct s_1426229f0_45 *v11;
    struct s_1426229f0_47 *v14;
    struct s_1426229f0_48 *v15;
    struct s_1452b8c20_3 *v16;
    struct s_1452b8c20_3 *v19;
    uint16_t v20, v25;
    uint8_t v22;
    uint8_t local_58[16];

    if ((uint8_t)sub_140a74f40() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = sub_140a74f40();
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            sub_1408cf630(v2, 0, ((uint64_t)(sub_1407d21d0)));
        } else {
            sub_144e39d60(((struct s_140066da0_32 *)(*(uint64_u *)&g_1476b3f68)), v2, 0, ((uint64_t)(sub_1407d21d0)));
        }
    }
    v3 = sub_144e60050();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    v6 = ((uint64_t)(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v5)))));
    sub_141f91490(((struct s_140003340_34 *)(local_58)));
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 72))(*(uint64_u *)&g_1476b3f70, v6, g_1476aab00 + (uint64_t)(uint32_t)v3 * 8164, local_58);
    sub_14291e360();
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6f0));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v7 != NULL) {
        v8 = (struct s_1426229f0_40 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
            *(uint16_u *)&local_58[4] = v7->f0x16_16;
            *(uint32_u *)local_58 = v7->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 1, v8, ((struct s_140037f30_1 *)(local_58)), 261);
        }
    }
    v10 = ((struct s_1426229f0_41 *)(*(ptr_u *)&g_1476af3a0));
    *(uint64_u *)local_58 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v10->f0x8_64 + 56), (uint64_t)(((uint32_t)v10->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_58, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148fdc518 + 8)));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    v14 = (struct s_1426229f0_47 *)sub_144e6b070();
    if (v14 != NULL) {
        v15 = (struct s_1426229f0_48 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v14->f0x1c_16;
            *(uint32_u *)local_58 = v14->f0x18_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 0, v15, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    v16 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1476af3b8));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v5)), 0, 0, v16, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v17->f0x1237c_8 == 1) {
        v17->f0x1237c_8 = 0;
    }
    v18 = *(uint64_u *)&g_149188b60;
    v19 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1476af3b8));
    *(uint64_u *)local_58 = *(uint64_u *)&g_1476af398;
    *(uint64_u *)&local_58[8] = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    }
    sub_1452b8c20(v17, 2, local_58, v19, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(uint16_u *)&g_1476aaaea;
    v21 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (__builtin_expect(!!(v21->f0x1236e_16 != v20), 0)) {
        v21->f0x1236e_16 = v20;
        v21->f0x12520_64 = ((uint32_t)(v21->f0x123ee_16 != v20) << 20) | (v21->f0x12520_64 & 0xffffffffffefffff);
    }
    v22 = *(uint8_t *)&g_1476aaaec;
    if (v21->f0x1236c_8 != v22) {
        v21->f0x1236c_8 = v22;
        v23 = v21->f0x12520_64;
        if (__builtin_expect(!!(v21->f0x123ec_8 == v22), 0)) {
            v24 = v23 & 0xfffffffffff7ffff;
        } else {
            v24 = v23 | 0x80000;
        }
        v21->f0x12520_64 = v24;
    }
    v25 = *(uint16_u *)&g_1476aaae8;
    if (__builtin_expect(!!(v21->f0x12378_16 != v25), 0)) {
        v21->f0x12378_16 = v25;
        v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 128))(*(uint64_u *)&g_1476b3f70, *(uint8_t *)&g_1476aaab7, &g_1476af3f8);
    return;
}

struct s_142622e60_16 *sub_142622e60(void)
{
    struct s_142622e60_16 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140fe48b0_45 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1->f0x1237c_8 == 1) {
        v1->f0x1237c_8 = 0;
    }
    return v1;
}

void sub_142622eb0(void)
{
    void *v1;
    uint64_t v2, v3, v4, v8, v9, v10, v11;
    struct s_1435ce880_3 *v5;
    struct s_1435ce880_2 *v6;
    struct s_1435ce880_1 *v7;
    uint8_t local_48[16];

    if (sub_141fb4ef0() != 0) {
        v1 = (void *)sub_141fb4ef0();
        v2 = sub_141f916c0();
        VCALL(v1, 1)(v1, v2, &g_147b99478);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v3)), 98);
    if ((uint8_t)sub_144dbcd50() != 0) {
        if (1.0f > *(float_u *)&g_14ab4b86c) {
            v4 = *(uint64_u *)&g_14a9228d0;
            if (v4 != 0 && *(uint64_u *)&g_14a9228e0 != 0) {
                sub_1406393d0(&g_14a4dc080, local_48);
                sub_14336b410(v4, ((struct s_14007c4d0_32 *)(local_48)));
            }
        }
        sub_14358f5a0(2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v3)), 22);
        sub_141393b60(*(uint64_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3)), *(uint64_u *)&g_1476af3b0, ((struct s_140032520_50 *)(*(uint64_u *)&g_1476af3b8)), ((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af398)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
        sub_142915030();
        sub_145338c90();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v3)), 103);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v3)), 22);
        sub_1414527b0(((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af3b8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
        if (1.0f > *(float_u *)&g_14ab4b86c) {
            sub_14336b100(((struct s_140032520_50 *)(*(uint64_u *)&g_1476af3b8)), ((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af3b0)));
            sub_142623370();
            sub_142915850();
            v5 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_1476af3b0));
            v6 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_1476af3b8));
            v7 = (struct s_1435ce880_1 *)sub_145098370();
            sub_1435ce880(((struct s_1435ce880_0 *)(sub_142918600())), v7, v6, v5);
            v8 = sub_1455698c0();
            sub_140e5ea60(*(uint64_u *)&g_1476af3b8, *(uint64_u *)&g_1476af3c0, *(uint64_u *)&g_1476af3c8, *(uint64_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3)), *(uint64_u *)&g_1476af3b0, *(uint64_u *)&g_1476af3d0, v8);
            sub_142915ad0(((struct s_142915ad0_0 *)(*(uint64_u *)&g_1476af3b8)), ((struct s_142915ad0_1 *)(*(uint64_u *)&g_1476af3c0)), ((void *)(*(uint64_u *)&g_1476af3c8)));
            v9 = sub_1406c8980();
            if ((uint32_t)sub_1406c8960() + (uint32_t)v9 != 0) {
                sub_141fb5470(((struct s_141fb5470_0 *)(*(uint64_u *)&g_1476af3c0)));
            }
            sub_142915ef0();
            sub_142916230(((struct s_142916230_0 *)(*(uint64_u *)&g_1476af3b8)), ((struct s_142916230_1 *)(*(uint64_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3)))), ((struct s_142916230_2 *)(*(uint64_u *)&g_1476af3b0)), ((void *)(*(uint64_u *)&g_1476af3c0)), *(uint64_u *)&g_1476af3d0, 1, 0);
            sub_142917cd0();
            v10 = sub_1455698c0();
            sub_141fb53b0(*(uint64_u *)&g_1476af3b8, *(uint64_u *)&g_1476af3c0, *(uint64_u *)&g_1476af3c8, *(uint64_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3)), *(uint64_u *)&g_1476af3b0, *(uint64_u *)&g_1476af3d0, v10);
            sub_143598ef0();
            sub_1435942a0();
            sub_140a52d90();
            sub_143598fe0();
            sub_143599560();
            sub_14359a320();
            sub_143591060();
            sub_143595e10();
            sub_143596520();
            sub_1404d57c0();
            v11 = sub_1455698c0();
            sub_142915790(*(uint64_u *)&g_1476af3b8, *(uint64_u *)&g_1476af3c0, *(uint64_u *)&g_1476af3c8, *(uint64_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3)), *(uint64_u *)&g_1476af3b0, *(uint64_u *)&g_1476af3d0, v11);
            if ((uint32_t)sub_1406c8960() == 0) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v3)), 22);
            sub_1429172b0(((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af3c0)), ((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af3c8)), ((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af3d8)), ((struct s_14005a470_37 *)(*(uint64_u *)&g_1476af3e0)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v3))); return;
        }
        sub_142917cd0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v3)), 103); return;
}

void sub_142623370(void)
{
    void *v1;
    uint64_t v2, v7, v8, v10;
    struct s_142623370_35 *v3;
    struct s_1452b8c20_3 *v4;
    uint16_t v5, v9;
    uint8_t v6;
    uint64_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_1452d22e0(v3, 22);
    v4 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1476af3c8));
    local_28 = *(uint64_u *)&g_1476af3e0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, &local_28, v4, 1, 1, 0, 0);
    v5 = *(uint16_u *)&g_1476aaaea;
    if (__builtin_expect(!!(v3->f0x1236e_16 != v5), 0)) {
        v3->f0x1236e_16 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v5) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v6 = *(uint8_t *)&g_1476aaaec;
    if (v3->f0x1236c_8 != v6) {
        v3->f0x1236c_8 = v6;
        v7 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v6), 0)) {
            v8 = v7 & 0xfffffffffff7ffff;
        } else {
            v8 = v7 | 0x80000;
        }
        v3->f0x12520_64 = v8;
    }
    v9 = *(uint16_u *)&g_1476aaae8;
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 112))(*(uint64_u *)&g_1476b3f70, &g_1476af3f8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v10 == 1) {
        *(uint8_t *)v10 = 0;
    }
    sub_144fa7ab0(v3); return;
}

int8_t sub_142623520(void)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1476aaab4 == 1 && *(uint8_t *)&g_1476aaab6 == 1), 0)) {
        v1 = *(uint8_t *)&g_1476aaab5;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_142623540(void)
{
    void *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    uint8_t v3;
    struct s_142623540_41 *v6;
    uint64_t local_20;

    if (__builtin_expect(!!((uint8_t)sub_142623520() == 0), 1)) {
        if ((uint8_t)sub_144dbcd50() == 0) {
            return;
        }
        if ((uint32_t)sub_1406c8980() == 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_145215520();
    v3 = (uint8_t)sub_142623520();
    sub_142916230(((struct s_142916230_0 *)(*(uint64_u *)&g_1476af3b8)), ((struct s_142916230_1 *)(*(uint64_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3)))), ((struct s_142916230_2 *)(*(uint64_u *)&g_1476af3b0)), ((void *)(*(uint64_u *)&g_1476af3c0)), *(uint64_u *)&g_1476af3d0, 0, v3);
    v4 = *(uint64_u *)&g_1476b3f70;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 88))(v4, *(uint64_u *)v2);
    v5 = *(uint64_u *)&g_1476b3f78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 80))(v5, *(uint64_u *)v2);
    sub_14131ea30();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140032520_50 *)(*(ptr_u *)(*(uint64_u *)v2 + 0x12640)));
    local_20 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(&local_20, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 23);
    sub_142623810(1, 1, 1);
    sub_14131eca0(0);
    if (1.0f > *(float_u *)&g_1476aaac8) {
        v7 = sub_1406c8980();
        if ((uint32_t)sub_1406c8960() + (uint32_t)v7 != 0) {
            sub_142918010();
        }
    }
    sub_14131e9d0();
    v8 = *(uint64_u *)&g_1476b3f70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 96))(v8, *(uint64_u *)v2);
    v9 = *(uint64_u *)&g_1476b3f78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 88))(v9, *(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void sub_142623810(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_142623810_35 *v3;
    void *v4;
    uint8_t v5, v6, v7, v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(a1 != 0 ? (uint64_t)&g_1476b8dd2 : (uint64_t)&g_1476b8dd4);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_142623810_35 *)(*(ptr_u *)v2));
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_142623810_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 16) {
        v3->f0x12368_32 = 16;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 16) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_142623810_35 *)(*(ptr_u *)v2));
    }
    v4 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_142623810_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    v6 = *(uint8_t *)&g_14a9583d8;
    v7 = *(uint8_t *)&g_1476af38d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_142623810_35 *)(*(ptr_u *)v2));
    }
    v8 = a3 == 0 ? (a2 != 0 ? (uint32_t)v5 : (uint32_t)v6) : (uint32_t)v7;
    if (v3->f0x1236c_8 != v8) {
        v3->f0x1236c_8 = v8;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v8) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_142623a60(void)
{
    uint64_t v1;
    struct s_145378ae0_1 *v2;
    bool v3;
    struct s_145207e20_1 *v4;
    struct s_142623a60_36 *v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_1476aaabb != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144dbcd50() == 0) {
        return;
    }
    v1 = sub_140a74f40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (uint8_t)v1 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        sub_1408cf630(v2, 0, ((uint64_t)(sub_140344820)));
    } else {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360)));
        sub_145378ae0(((struct s_140066da0_32 *)(*(uint64_u *)&g_1476b3f60)), v2, 0, ((uint64_t)(sub_140344820)));
        sub_145207e20(((struct s_140066da0_32 *)(*(uint64_u *)&g_1476b3f60)), v4, 0, ((uint64_t)(sub_140344820)));
    }
    v5 = (struct s_142623a60_36 *)sub_141f916c0();
    sub_144fa7a70(((struct s_140004430_0 *)(v5->f0x8_64)), 22);
    sub_1429249b0(v5);
    sub_144fa7a90(((struct s_140004430_0 *)(v5->f0x8_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v3) {
        sub_1453d5db0(((struct s_1400095e0_35 *)(*(uint64_u *)&g_1476b3f68)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))), 0, ((uint64_t)(sub_1407d21d0))); return;
    }
    return;
}

void sub_142623bd0(uint32_t a1)
{
    uint64_t v1, v6, v8, v9;
    struct s_145378ae0_1 *v2;
    bool v3;
    struct s_145207e20_1 *v4;
    struct s_142623bd0_36 *v5;
    void *v7, *v10;

    v1 = sub_140a74f40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (uint8_t)v1 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        sub_1408cf630(v2, 0, ((uint64_t)(sub_1406c6760)));
    } else {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360)));
        sub_145378ae0(((struct s_140066da0_32 *)(*(uint64_u *)&g_1476b3f50)), v2, 0, ((uint64_t)(sub_1406c6760)));
        sub_145207e20(((struct s_140066da0_32 *)(*(uint64_u *)&g_1476b3f50)), v4, 0, ((uint64_t)(sub_1406c6760)));
    }
    v5 = (struct s_142623bd0_36 *)sub_141f916c0();
    sub_14005a930();
    sub_144fa7a70(((struct s_140004430_0 *)(v5->f0x8_64)), 24);
    v6 = sub_144e60050();
    v7 = (void *)sub_1453f67c0();
    v8 = (uint32_t)v6;
    VCALL(v7, 10)(v7, v5, a1, v8, *(uint8_t *)(g_1476b8a34 + v8 * 480), &g_1476b3f80);
    sub_144fa7a90(((struct s_140004430_0 *)(v5->f0x8_64)));
    sub_140d30dc0(v5, (uint8_t)a1);
    sub_144fa7a70(((struct s_140004430_0 *)(v5->f0x8_64)), 24);
    v9 = sub_144e60050();
    v10 = (void *)sub_1453f67c0();
    VCALL(v10, 12)(v10, v5, (uint32_t)v9);
    sub_144fa7a90(((struct s_140004430_0 *)(v5->f0x8_64)));
    sub_140f31440(v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v3) {
        return;
    }
    sub_1453d5db0(((struct s_1400095e0_35 *)(*(uint64_u *)&g_1476b3f58)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))), 0, ((uint64_t)(sub_1407d2970))); return;
}

void sub_142623db0(void)
{
    struct s_142623db0_35 *v1;
    uint64_t v2, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v3;
    void *v5, *v6, *v18;
    int64_t v7;
    struct class_146300770 *v19;
    uint8_t local_98[48];
    uint8_t local_68[44];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_142623db0_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    v2 = sub_144e60050();
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 24);
    v3 = *(uint8_t *)(g_1476b8a51 + (uint64_t)(uint32_t)sub_144e60050() * 480);
    sub_140500e50(v3);
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    sub_141f91490(((struct s_140003340_34 *)(local_98)));
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 24);
    v4 = sub_144e60050();
    v5 = (void *)sub_1453f67c0();
    VCALL(v5, 11)(v5, *(uint8_t *)(g_1476b8a34 + (uint64_t)(uint32_t)v4 * 480));
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    v6 = (void *)sub_1453f67c0();
    v7 = (uint32_t)v2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 40))(v6, v7)   != 0) {
        if ((uint8_t)sub_140a33350() == 0) goto L_b10;
    }
    *(uint32_u *)&local_68[40] = *(uint32_u *)&g_147b995dc;
    *(uint64_u *)&local_68[32] = *(uint64_u *)&g_147b995d4;
    v8 = sub_1453f67b0();
    v9 = *(uint64_u *)&g_147b99660;
    v10 = *(uint64_u *)&g_147b99670;
    v11 = *(uint64_u *)&g_147b99680;
    v12 = *(uint64_u *)(g_147b99608 + ((int64_t)(int32_t)v8 << 3));
    *(uint64_u *)local_68 = v9;
    *(uint64_u *)&local_68[8] = v10;
    *(uint64_u *)&local_68[16] = v11;
    *(uint64_u *)&local_68[24] = v12;
    sub_141f91730(((struct s_140064f50_2 *)(local_68)));
    if (v9 != 0) {
        VCALL(v1, 53)(v1, v9, 1);
    }
    if (v10 != 0) {
        VCALL(v1, 53)(v1, v10, 1);
    }
    if (v11 != 0) {
        VCALL(v1, 53)(v1, v11, 1);
    }
L_b10:
    if ((uint8_t)sub_140a33330(sub_1453f67c0(), (uint32_t)v2) != 0) {
        if ((uint8_t)sub_140a33350() == 0) goto L_b13;
    }
    *(uint32_u *)&local_68[40] = *(uint32_u *)&g_147b994b0;
    *(uint64_u *)&local_68[32] = *(uint64_u *)&g_147b994a8;
    v13 = sub_1453f67b0();
    v14 = *(uint64_u *)&g_147b99570;
    v15 = *(uint64_u *)&g_147b99580;
    v16 = *(uint64_u *)(g_147b994e8 + ((int64_t)(int32_t)v13 << 3));
    *(uint64_u *)local_68 = *(uint64_u *)&g_147b99560;
    *(uint64_u *)&local_68[8] = v14;
    *(uint64_u *)&local_68[16] = v15;
    *(uint64_u *)&local_68[24] = v16;
    sub_141f91730(((struct s_140064f50_2 *)(local_68)));
L_b13:
    v17 = sub_144e60050();
    v18 = (void *)sub_1453f67c0();
    VCALL(v18, 13)(v18, (uint32_t)v17);
    v19 = ((struct class_146300770 *)(*(ptr_u *)&g_1476b48a0));
    if (v19 != NULL) {
        v19->vt->vf9(v19, v1, g_1476aab00 + v7 * 8164, local_98);
    }
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 22);
    sub_141491040(v1, __noarg, __noarg, __noarg);
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    return;
}

__regs_t sub_142624040(void)
{
    uint128_t xmm0;
    struct s_142624040_36 *v1;
    uint64_t v2;
    struct s_142624040_35 *v3, *v4;
    uint8_t local_e[6];

    if (*(uint8_t *)&g_1476aaabb != 1) {
        v1 = (struct s_142624040_36 *)sub_140a74f40();
        if ((uint8_t)(uint64_t)v1 == 0) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = sub_140a74f40();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            sub_1408cf630(v3, 0, ((uint64_t)(sub_1407d2970)));
        } else {
            sub_144e39d60(((struct s_140066da0_32 *)(*(uint64_u *)&g_1476b3f58)), v3, 0, ((uint64_t)(sub_1407d2970)));
        }
        sub_142623db0();
        return __tailcall(sub_142e79810());
    }
    ((void (*)(FD_ANYARGS))sub_140c40000)(  &xmm0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v1 = (struct s_142624040_36 *)sub_142e79c20();
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            ((void (*)(FD_ANYARGS))sub_144dbce00)(v4, 0, v1, local_e, 259,   &xmm0,   &v1);
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_142624170(struct s_144fd1160_0 *a1)
{
    sub_144fd1160(a1); return;
}

void sub_142624180(void)
{
    struct s_142624180_35 *v1;
    struct s_142624180_36 *v2;
    uint8_t local_e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint8_t)sub_144dbcd50() == 0) {
        return;
    }
    if (1.0f > as_f32((uint32_t)sub_1455af5b0())) {
        v2 = (struct s_142624180_36 *)sub_142914e20();
        if (v2 != NULL) {
            if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_e = 0xffffffff;
                *(uint16_u *)&local_e[4] = 0xffff;
                sub_144dbce00(v1, 0, v2, ((struct s_140037f30_1 *)(local_e)), 259);
            }
        }
    }
    return;
}

void sub_142624230(void)
{
    struct s_142624230_35 *v1;
    struct s_142624230_36 *v2;
    uint8_t local_e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint8_t)sub_144dbcd50() == 0) {
        return;
    }
    if (1.0f > as_f32((uint32_t)sub_1455af5b0())) {
        v2 = (struct s_142624230_36 *)sub_142914e30();
        if (v2 != NULL) {
            if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_e = 0xffffffff;
                *(uint16_u *)&local_e[4] = 0xffff;
                sub_144dbce00(v1, 0, v2, ((struct s_140037f30_1 *)(local_e)), 259);
            }
        }
    }
    return;
}

void *sub_1426242e0(void)
{
    return *(ptr_u *)&g_147b995a0;
}

void *sub_1426242f0(void)
{
    return *(ptr_u *)&g_1476af3e8;
}

void *sub_142624300(void)
{
    return *(ptr_u *)&g_1476af3f0;
}

void sub_142624310(void)
{
    if (__builtin_expect(!!((uint8_t)sub_140a95760() != 0), 0)) {
        sub_145be7810(); return;
    }
    return;
}

__regs_t sub_142624330(void)
{
    uint128_t xmm0;
    int64_t v1, v4, v6, v8, v12;
    bool v2;
    void *v3;
    struct s_14249d0f0_1 *v5, *v7, *v11;
    uint8_t v9, v10, v13, v14;

    v1 = sub_144dbcd50();
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    xmm0 = sub_1455af5b0();
    v2 = f32_unordered(as_f32((uint32_t)xmm0), 1.0f);
    if (!f32_lessgreater(as_f32((uint32_t)xmm0), 1.0f) && !v2) {
        return __regs(  v1,   xmm0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = ((struct s_14249d0f0_1 *)(*(ptr_u *)v4));
    sub_14249d0f0(2, v5, 0x43a46f07);
    v6 = sub_1400c4de0(0);
    sub_140205970();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14249d0f0_1 *)(*(ptr_u *)v4));
    sub_14249d0f0(3, v7, 0xfec877e6);
    v8 = (uint32_t)sub_144e60050();
    v9 = *(uint8_t *)(g_1476af260 + v8);
    v10 = (uint8_t)sub_144dbcd50() ^ 1;
    sub_14291d3a0(((void *)(*(uint64_u *)&g_1476b3f70)), ((void *)(*(uint64_u *)&g_1476b3f78)), ((uint64_t)(g_1476aab00 + v8 * 8164)), ((uint64_t)(g_1476aead0 + v8 * 912)), v10, v9);
    sub_14249d1a0(v7, 0xfec877e6);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_14249d0f0_1 *)(*(ptr_u *)v4));
    sub_14249d0f0(3, v11, 0x796cf6f4);
    v12 = (uint32_t)sub_144e60050();
    v13 = *(uint8_t *)(g_1476af260 + v12);
    v14 = (uint8_t)sub_144dbcd50() ^ 1;
    sub_14291b470(((struct class_146300770 *)(*(uint64_u *)&g_1476b48a0)), ((struct class_146300d00 *)(*(uint64_u *)&g_1476b48a8)), ((uint64_t)(g_1476aab00 + v12 * 8164)), ((uint64_t)(g_1476aead0 + v12 * 912)), v14, v13);
    sub_14249d1a0(v11, 0x796cf6f4);
    ((struct s_144f5da20_16 * (*)(FD_ANYARGS))sub_144f5da20)((uint32_t)v6, 244);
    return __tailcall(sub_14249d1a0(v5, 0x43a46f07));
}

void sub_142624510(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 36)(v1); return;
}

void sub_142624530(void)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)&g_14ab463a0;
    v2 = *(v256_u *)&g_14ab46380;
    *(v256_u *)&g_1476aa9ac = *(v256_u *)&g_14ab463b4;
    *(v256_u *)&g_1476aa998 = v1;
    v3 = *(v256_u *)&g_14ab46360;
    *(v256_u *)&g_1476aa978 = v2;
    *(v256_u *)&g_1476aa958 = v3;
    return;
}

int8_t sub_142624580(void)
{
    return *(uint8_t *)(g_1476af25a + *(int32_u *)&g_14a210d14);
}

void sub_1426245a0(void)
{
    if ((uint8_t)sub_144dbcd50() != 0) {
        if (1.0f > as_f32((uint32_t)sub_1455af5b0())) {
            sub_141fb6320();
            sub_141fb5090(); return;
        }
    }
    return;
}

void sub_1426245e0(void)
{
    sub_140755130(); return;
}

void sub_1426245f0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_1476af4d8;
    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    sub_140755860(0, (a2 & 0xffffffffffffff00) | 1, ((uint64_t)(sub_140004870)), v1, ((uint64_t)(local_28)));
    return;
}

void sub_142624630(struct s_142624630_0 *a1, int16_t a2, int16_t a3, int16_t a4, uint16_t a5, uint32_t a6)
{
    int16_t v1;
    uint32_t v2, v3;

    v1 = a5;
    v2 = a6;
    if (a4 > -17409) {
        v3 = 0;
    } else {
        a1->f0x0_16 = a2;
        a1->f0x2_16 = a4;
        a1->f0x4_32 = v2;
        a1->f0x8_16 = a3;
        a1->f0xa_16 = a4;
        a1->f0xc_32 = v2;
        a1->f0x10_16 = a3;
        a1->f0x12_16 = 0xbc00;
        a1->f0x14_32 = v2;
        a1->f0x18_16 = a2;
        a1->f0x1a_16 = a4;
        a1->f0x1c_32 = v2;
        a1->f0x20_16 = a3;
        a1->f0x22_16 = 0xbc00;
        a1->f0x24_32 = v2;
        a1->f0x28_16 = a2;
        a1->f0x2a_16 = 0xbc00;
        a1->f0x2c_32 = v2;
        a1 = ((struct s_142624630_0 *)(((char *)((void *)a1)) + 48));
        v3 = 6;
    }
    if (a2 <= -19457) {
        a1->f0x0_16 = a2;
        a1->f0x2_16 = 0xbc00;
        a1->f0x4_32 = v2;
        a1->f0x8_32 = 0xbc00b400;
        a1->f0xc_32 = v2;
        a1->f0x10_32 = 0x4400b400;
        a1->f0x14_32 = v2;
        a1->f0x18_16 = a2;
        a1->f0x1a_16 = 0xbc00;
        a1->f0x1c_32 = v2;
        a1->f0x20_32 = 0x4400b400;
        a1->f0x24_32 = v2;
        a1->f0x28_16 = a2;
        a1->f0x2a_16 = 0x4400;
        a1->f0x2c_32 = v2;
        a1 = ((struct s_142624630_0 *)(((char *)((void *)a1)) + 48));
        v3 = v3 + 6;
    }
    if (v1 >= 17409) {
        a1->f0x0_16 = a2;
        a1->f0x2_16 = 0x4400;
        a1->f0x4_32 = v2;
        a1->f0x8_16 = a3;
        a1->f0xa_16 = 0x4400;
        a1->f0xc_32 = v2;
        a1->f0x10_16 = a3;
        a1->f0x12_16 = v1;
        a1->f0x14_32 = v2;
        a1->f0x18_16 = a2;
        a1->f0x1a_16 = 0x4400;
        a1->f0x1c_32 = v2;
        a1->f0x20_16 = a3;
        a1->f0x22_16 = v1;
        a1->f0x24_32 = v2;
        a1->f0x28_16 = a2;
        a1->f0x2a_16 = v1;
        a1->f0x2c_32 = v2;
        v3 = v3 + 6;
        a1 = ((struct s_142624630_0 *)(((char *)((void *)a1)) + 48));
    }
    if (a3 >= 11265) {
        a1->f0x0_32 = 0xbc002c00;
        a1->f0x4_32 = v2;
        a1->f0x8_16 = a3;
        a1->f0xa_16 = 0xbc00;
        a1->f0xc_32 = v2;
        a1->f0x10_16 = a3;
        a1->f0x12_16 = 0x4400;
        a1->f0x14_32 = v2;
        a1->f0x18_32 = 0xbc002c00;
        a1->f0x1c_32 = v2;
        a1->f0x20_16 = a3;
        a1->f0x22_16 = 0x4400;
        a1->f0x24_32 = v2;
        a1->f0x28_32 = 0x44002c00;
        a1->f0x2c_32 = v2;
        v3 = v3 + 6;
        a1 = ((struct s_142624630_0 *)(((char *)((void *)a1)) + 48));
    }
    memset(a1, 0, 192 - (v3 << 3)); return;
}

void sub_1426247f0(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1, v9, v11, v70, v71, v82, v87, v89;
    uint64_t v2, v8, v13, v14, v24, v33, v35, v38, v45, v72, v73, v75, v76, v78, v79, v83, v84, v88, v93;
    struct s_1426247f0_35 *v3, *v23, *v46, *v52, *v57, *v59, *v65, *v67, *v86, *v90, *v94;
    uint16_t v4, v5, v48, v49, v50, v51, v60, v61, v62, v63, v74, v80, v81, v85, v91;
    struct s_1426247f0_38 *v6;
    void *v7, *v29, *v32, *v53, *v58, *v66, *v92;
    struct s_1426247f0_39 *v10;
    uint128_t v12, v31, v34, v36, v37, v40, v41, v55, v56;
    int32_t v15, v17, v19, v21, v26, v43, v54;
    uint32_t v16, v18, v20, v22, v25, v28, v30, v42, v44, v47, v77;
    struct s_1426247f0_43 *v27;
    uint16_t v39;
    struct s_142624630_0 *v64;
    struct s_1426247f0_55 *v68;
    struct s_1426247f0_56 *v69;
    uint8_t local_18c[84];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v4 = *(uint16_u *)&g_1484a35a0;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v5 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(uint64_u *)&local_18c[36] = a1;
    *(uint64_u *)&local_18c[28] = a3;
    *(uint8_t *)&local_18c[12] = a2;
    if (v6->f0x8_8 == 0) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 4792;
        v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v10 = ((struct s_140031a00_35 *)(*(ptr_u *)v8));
        *(ptr_u *)&local_18c[4] = v10;
        if (v9 != 0) {
            v11 = v9;
        } else {
            sub_1455db994();
            v10 = ((struct s_140031a00_35 *)(*(ptr_u *)v8));
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v10 = ((struct s_140031a00_35 *)(*(ptr_u *)v8));
        *(ptr_u *)&local_18c[4] = v10;
        v11 = 1;
    }
    v12 = v10->f0xf4_32;
    v13 = sub_1455b3070(v10->f0xf0_32);
    v14 = sub_1455b30a0(v12);
    v15 = (int32_t)v13 < 61 ? (uint32_t)v13 : 61;
    v16 = v15 < 2 ? 1 : v15;
    v17 = (int32_t)v13 < 58 ? (uint32_t)v13 : 58;
    v18 = v17 < -1 ? -2 : v17;
    v19 = (int32_t)v14 < 69 ? (uint32_t)v14 : 69;
    v20 = v19 < 2 ? 1 : v19;
    v21 = (int32_t)v14 < 66 ? (uint32_t)v14 : 66;
    v22 = v21 < -1 ? -2 : v21;
    if (v11 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(1, 254);
        v10 = ((struct s_140031a00_35 *)(*(ptr_u *)v8));
    }
    if (__builtin_expect(!!(v10->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        *(uint128_t *)&local_108[48] = 0;
        sub_144e3d5c0(v10, local_108, 0);
    }
    v10->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    v24 = *(uint64_u *)&g_1476b8a00;
    v25 = v18 + 2;
    if (v23->f0x12320_64 != v24) {
        v23->f0x12320_64 = v24;
        v23->f0x12522_8 = v23->f0x12522_8 | 0x80;
    }
    sub_14291fff0(((uint64_t)*(uint8_t *)&g_146ade8fc << 32) + ((uint64_t)*(uint8_t *)&local_18c[12] << 1) + 78);
    if (v16 > v25) {
        v26 = 48;
        v27 = NULL;
    } else {
        v28 = v22 + 2;
        if (v20 <= v28) {
            v29 = *(ptr_u *)&local_18c[4];
            v30 = v20 - 1;
            *(uint64_u *)&local_18c[52] = v30;
            v31 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)((v30 << 9) - 0x4400)), 0, 32);
            *(uint64_u *)&local_18c[76] = v28;
            v32 = ((char *)(v29)) + 1472;
            *(uint64_u *)&local_18c[44] = v25;
            *(ptr_u *)&local_18c[68] = v32;
            v33 = (uint64_t)v16 - 1;
            v34 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)((v16 << 9) - 0x4e00)), 0, 32);
            v26 = 48;
            v27 = NULL;
            do {
                v35 = *(uint64_u *)&local_18c[52];
                v36 = insert128(0x44000000, as_u32(512.0f + as_f32((uint32_t)v34)), 0, 32);
                *(uint64_u *)&local_18c[60] = v33;
                *(uint64_u *)&local_18c[12] = (v33 << 6) + (v33 << 2);
                v37 = v31;
                do {
                    v38 = *(uint64_u *)&g_1492db3b0 + (v35 + *(uint64_u *)&local_18c[12]) * 12;
                    v39 = *(uint16_u *)(v38 + 320);
                    if (__builtin_expect(!!(v39 == 0), 0)) {
                        v37 = insert128(v37, as_u32(as_f32((uint32_t)v37) + 512.0f), 0, 32);
                    } else {
                        v40 = insert128(v37, as_u32(as_f32((uint32_t)v37) + 512.0f), 0, 32);
                        v41 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v37, 0, 4, 2, 3), insert128(0xbf800000, as_u32(-1.0f + *(float_u *)(v38 + 312)), 0, 32), 0, 1, 4, 3), v34, 0, 1, 2, 4);
                        local_138 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v40, 0, 4, 2, 3), insert128(0x3f800000, as_u32(1.0f + *(float_u *)(v38 + 316)), 0, 32), 0, 1, 4, 3), v36, 0, 1, 2, 4);
                        local_128 = v41;
                        if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_128)), ((struct s_140005a50_0 *)(&local_138)), v32) == 0 || v39 < 1) {
                            v37 = v40;
                            goto continue_b53;
                        }
                        v42 = *(int16_u *)(v38 + 322);
                        v43 = v39 + v42;
                        v44 = v42;
                        do {
                            v45 = (uint64_t)v44 * 44 + *(uint64_u *)*(uint64_u *)&g_1492db3b0;
                            if (v26 >= 48) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v46 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
                                if (v46->f0x1237d_8 != 4) {
                                    v46->f0x1237d_8 = 4;
                                    v46->f0x12520_64 = ((uint32_t)(v46->f0x123fd_8 != 4) << 18) | (v46->f0x12520_64 & 0xfffffffffffbffff);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v46 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
                                }
                                v46->f0x12530_32 = 1;
                                v27 = (struct s_1426247f0_43 *)sub_14517a290(((struct s_140004430_0 *)(v46)), 48, 8, local_18c);
                                v26 = 0;
                            }
                            v47 = *(uint32_u *)(v45 + 24);
                            v48 = *(uint16_u *)(v45 + 6);
                            v49 = *(uint16_u *)v45;
                            v50 = *(uint16_u *)(v45 + 2);
                            v51 = *(uint16_u *)(v45 + 4);
                            v27->f0x0_16 = v49;
                            v27->f0x2_16 = v50;
                            v27->f0x4_32 = v47;
                            v27->f0x8_16 = v51;
                            v27->f0xa_16 = v50;
                            v27->f0xc_32 = v47;
                            v27->f0x10_16 = v51;
                            v27->f0x12_16 = v48;
                            v27->f0x14_32 = v47;
                            v27->f0x18_16 = v49;
                            v27->f0x1a_16 = v50;
                            v27->f0x1c_32 = v47;
                            v27->f0x20_16 = v51;
                            v27->f0x22_16 = v48;
                            v27->f0x24_32 = v47;
                            v27->f0x28_16 = v49;
                            v27->f0x2a_16 = v48;
                            v27->f0x2c_32 = v47;
                            if (v26 < 42) goto continue_b45;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            v52 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
                            sub_14517acc0(((struct s_140004430_0 *)(v52)), 48, *(uint32_u *)local_18c);
                            if ((*(uint32_u *)v52->f0x12198_64 & 0xc000000) != 0) goto continue_b45;
                            if ((uint8_t)sub_144e88f60(v52) == 0) goto continue_b45;
                            v53 = (void *)v52->f0x12198_64;
                            if ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                                *(ptr_u *)&local_18c[20] = v53;
                                for (;;) {
                                    sub_140037a50(v53, 0, 1);
                                    v53 = *(ptr_u *)&local_18c[20];
                                    if ((*(uint32_u *)v53 & 0xe000000) == 0x2000000) break;
                                }
                            }
                            sub_140056cb0(v52, __noarg, __noarg);
                        continue_b45:
                            v27 = ((struct s_1426247f0_43 *)(((char *)((void *)v27)) + 48));
                            v26 = v26 + 6;
                            v54 = v44 + 1;
                            v44 = v54;
                        } while ((int32_t)v44 < v43);
                        v37 = v40;
                        v32 = *(ptr_u *)&local_18c[68];
                    }
                continue_b53:
                    v35 = v35 + 1;
                } while (v35 < *(uint64_u *)&local_18c[76]);
                v33 = *(uint64_u *)&local_18c[60] + 1;
                v34 = v36;
            } while (v33 < *(uint64_u *)&local_18c[44]);
        } else {
            v26 = 48;
            v27 = NULL;
        }
    }
    sub_1401ccb50(local_108, &local_118, ((struct s_1401ccb50_2 *)(*(uint64_u *)&local_18c[4])));
    v55 = v_fround_rdn32x4(*(uint128_u *)local_108);
    v56 = v_fround_rup32x4(local_118);
    *(uint128_t *)local_108 = v55;
    local_118 = v56;
    if (v26 <= 47) {
        memset(v27, 0, (uint32_t)(384 - (v26 << 3)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v57 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
        sub_14517acc0(((struct s_140004430_0 *)(v57)), 48, *(uint32_u *)local_18c);
        if (__builtin_expect(!!((*(uint32_u *)v57->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v57) != 0) {
                v58 = (void *)v57->f0x12198_64;
                while ((*(uint32_u *)v58 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v58, 0, 1);
                }
                sub_140056cb0(v57, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    v60 = f32_to_i32_trunc(as_f32((uint32_t)v55));
    v61 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)));
    v62 = f32_to_i32_trunc(as_f32((uint32_t)v56));
    v63 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3)));
    if (v59->f0x1237d_8 != 4) {
        v59->f0x1237d_8 = 4;
        v59->f0x12520_64 = ((uint32_t)(v59->f0x123fd_8 != 4) << 18) | (v59->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v59->f0x12530_32 = 1;
    v64 = (struct s_142624630_0 *)sub_14517a290(((struct s_140004430_0 *)(v59)), 24, 8, local_18c);
    sub_142624630(v64, v60, v62, v61, v63, *(uint32_u *)&g_1476af360);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v65 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    sub_14517acc0(((struct s_140004430_0 *)(v65)), 24, *(uint32_u *)local_18c);
    if ((*(uint32_u *)v65->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v65) != 0), 0)) {
            v66 = (void *)v65->f0x12198_64;
            while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                sub_140037a50(v66, 0, 1);
            }
            sub_140056cb0(v65, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    v68 = ((struct s_140032520_39 *)(*(ptr_u *)&local_18c[28]));
    v69 = (struct s_1426247f0_56 *)v67->f0x12748_64;
    if (__builtin_expect(!!(v69 != NULL), 0)) {
        v70 = v69->f0xa_8;
        if (__builtin_expect(!!((v70 & 0xf) != 0), 0)) {
            if (__builtin_expect(!!((v70 & 1) != 0), 0)) {
                v71 = v67->f0x12750_8;
                if (__builtin_expect(!!(v67->f0x1236c_8 != v71), 0)) {
                    v67->f0x1236c_8 = v71;
                    v72 = v67->f0x12520_64;
                    if (__builtin_expect(!!(v67->f0x123ec_8 == v71), 0)) {
                        v73 = v72 & 0xfffffffffff7ffff;
                    } else {
                        v73 = v72 | 0x80000;
                    }
                    v67->f0x12520_64 = v73;
                }
            }
            if ((v70 & 2) != 0) {
                v74 = v67->f0x12752_16;
                if (v67->f0x1236e_16 != v74) {
                    v67->f0x1236e_16 = v74;
                    v75 = v67->f0x12520_64;
                    if (__builtin_expect(!!(v67->f0x123ee_16 == v74), 0)) {
                        v76 = v75 & 0xffffffffffefffff;
                    } else {
                        v76 = v75 | 0x100000;
                    }
                    v67->f0x12520_64 = v76;
                }
            }
            if ((v70 & 8) != 0) {
                v77 = v67->f0x12758_32;
                if (v67->f0x12368_32 != v77) {
                    v67->f0x12368_32 = v77;
                    v78 = v67->f0x12520_64;
                    if (__builtin_expect(!!(v67->f0x123e8_32 == v77), 0)) {
                        v79 = v78 & 0xfffffffffdffffff;
                    } else {
                        v79 = v78 | 0x2000000;
                    }
                    v67->f0x12520_64 = v79;
                }
            }
            if ((v70 & 4) != 0) {
                v80 = v67->f0x12754_16;
                if (v67->f0x12378_16 != v80) {
                    v67->f0x12378_16 = v80;
                    v67->f0x12522_8 = v67->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v67->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v67 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v81 = *(uint16_u *)&g_1476aaaf0;
    if (__builtin_expect(!!(v67->f0x1236e_16 != v81), 0)) {
        v67->f0x1236e_16 = v81;
        v67->f0x12520_64 = ((uint32_t)(v67->f0x123ee_16 != v81) << 20) | (v67->f0x12520_64 & 0xffffffffffefffff);
    }
    v82 = *(uint8_t *)&g_1476aaaf2;
    if (v67->f0x1236c_8 != v82) {
        v67->f0x1236c_8 = v82;
        v83 = v67->f0x12520_64;
        if (__builtin_expect(!!(v67->f0x123ec_8 == v82), 0)) {
            v84 = v83 & 0xfffffffffff7ffff;
        } else {
            v84 = v83 | 0x80000;
        }
        v67->f0x12520_64 = v84;
    }
    v85 = *(uint16_u *)&g_1476aaaee;
    if (v67->f0x12378_16 != v85) {
        v67->f0x12378_16 = v85;
        v67->f0x12522_8 = v67->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v86 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
        v86->f0x121a4_8 = 1;
        *(uint32_u *)local_108 = 0xffffffff;
        *(uint16_u *)&local_108[4] = 0xffff;
        sub_144dbce00(((struct s_140004430_0 *)(v86)), 0, v68, ((struct s_140037f30_1 *)(local_108)), 259);
    }
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(uint8_t *)(*(uint64_u *)v2 + 0x12742);
    v88 = sub_1426194e0();
    v89 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((int32_t)v88 < 0) {
        if (v89 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v88);
        }
        v88 = (v88 & 0xffffffffffffff00) | 2;
    } else if (v89 == 0) {
        sub_1455db994();
        v88 = (uint32_t)v88;
    }
    v90 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    v90->f0x12741_8 = 0;
    v90->f0x12742_8 = v88;
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_108)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v90 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v91 = *(uint16_u *)&g_149c3d7e8;
    if (v90->f0x12378_16 != v91) {
        v90->f0x12378_16 = v91;
        v90->f0x12522_8 = v90->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v90 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v92 = ((char *)((void *)v90)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v92) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v92 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v92)) + 8) = 0x3f8000003f800000;
        v90->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v90)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v90->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v90 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    if (v90->f0x12360_64 != -1) {
        v90->f0x12360_64 = 0xffffffffffffffff;
        v90->f0x12522_8 = v90->f0x12522_8 | 0x20;
    }
    v93 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 18);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)&local_18c[36])), 6, 1, (uint32_t)v93, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
    sub_144e55d80(1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    if (v94->f0x12360_64 != -1) {
        v94->f0x12360_64 = 0xffffffffffffffff;
        v94->f0x12522_8 = v94->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v94 = ((struct s_1426247f0_35 *)(*(ptr_u *)v2));
    }
    v94->f0x12741_8 = 0;
    v94->f0x12742_8 = v87;
    sub_1400c4de0(1);
    return;
}
