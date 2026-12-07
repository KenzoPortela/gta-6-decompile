#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_1400465c0.h"
#include "americas/src/sub_story/game/audio/audio_140046610.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/audio/audio_1401ccb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e80a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8100.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14089b680.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95860.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140bb9f00.h"
#include "americas/src/sub_story/game/physics/physics_140bdacc0.h"
#include "americas/src/sub_story/game/system/system_140c4ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/network/network_140d01110.h"
#include "americas/src/sub_story/game/network/network_140d01190.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/script/script_140e5ea60.h"
#include "americas/src/sub_story/game/script/script_140e5ebe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/animation/animation_141102390.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/renderer/renderer_14122f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_141393b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/physics/physics_1414527b0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95280.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95520.h"
#include "americas/src/sub_story/game/weapons/weapons_141d957b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95df0.h"
#include "americas/src/sub_story/game/network/network_141de01b0.h"
#include "americas/src/sub_story/game/network/network_141de01c0.h"
#include "americas/src/sub_story/game/network/network_141de01e0.h"
#include "americas/src/sub_story/game/network/network_141df72c0.h"
#include "americas/src/sub_story/game/system/system_141e1f6f0.h"
#include "americas/src/sub_story/game/script/script_141f95420.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5090.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5110.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5470.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5bb0.h"
#include "americas/src/sub_story/game/control/control_141fb5ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6050.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb60b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6280.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/physics/physics_142625d00.h"
#include "americas/src/sub_story/game/physics/physics_142626720.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dc7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913410.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/network/network_145086680.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450c9610.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/physics/physics_14525c1b0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e05d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/scene/scene_1453504a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/task/ai_1453bba60.h"
#include "americas/src/sub_story/game/physics/physics_1453f67b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/camera/camera_1454a2a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1454a4240.h"
#include "americas/src/sub_story/game/audio/audio_1454a4610.h"
#include "americas/src/sub_story/game/frontend/frontend_145505c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145505ef0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145509390.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"
#include "americas/src/sub_story/game/audio/audio_145bff720.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7450.h"
#include "americas/src/sub_story/game/stats/stats_145ebe9f0.h"
#include "americas/src/sub_story/game/stats/stats_145ebea00.h"

void sub_142913630(void)
{
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99528)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99538)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99548)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99560)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99570)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99580)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b995a0)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99480)));
    sub_1429136f0();
    sub_142626720(); return;
}

void sub_1429136b0(struct s_1429136b0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;

    v1 = (struct s_141b78860_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_1429136f0(void)
{
    sub_142913860(((struct s_142913410_0 *)(&g_147b996c8)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b996b0)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99788)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99770)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b997c0)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b997a8)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b998f0)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b998d8)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99708)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b996f0)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99800)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b997e8)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99838)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99820)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99930)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99918)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99748)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99730)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99878)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99860)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b998b0)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99898)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99970)));
    sub_142913860(((struct s_142913410_0 *)(&g_147b99958)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99660)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99670)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99680)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b996a0)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b995b8))); return;
}

void sub_142913860(struct s_142913860_0 *a1)
{
    a1->f0x10_64 = 0;
    sub_1429136b0(a1); return;
}

void sub_142913870(void)
{
    sub_142625d80(((struct s_140ed05b0_0 *)(&g_147b99998)), 1);
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99528)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99538)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99548)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99560)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99570)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99580)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b995a0)));
    sub_1429136b0(((struct s_142913410_0 *)(&g_147b99480)));
    sub_1429136f0();
    *(uint32_u *)&g_147b99a20 = 0;
    return;
}

void sub_142913900(struct s_142913900_0 *a1)
{
    int32_t v1, v4, v5;
    void *v2, *v3;
    uint64_t v6, v8;
    uint16_t v7, v9;

    v1 = a1->f0x4ce8_32;
    a1->f0x4ce8_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (int64_t)v1 * 6;
    v3 = ((char *)(v2)) + 0x28e8;
    *(uint16_u *)(((char *)(v2)) + 0x28ec) = a1->f0x285c_16;
    *(uint32_u *)v3 = a1->f0x2858_32;
    v4 = a1->f0x2860_32;
    v5 = a1->f0x28e4_32;
    if (v4 >= v5) {
        a1->f0x28e4_32 = v5 + 1;
    }
    v6 = (uint64_t)a1 + ((uint64_t)(uint32_t)v4 << 1) + 0x2864;
    v7 = *(uint16_u *)v6;
    *(uint16_u *)v3 = v7;
    *(uint16_u *)v6 = v1;
    v8 = a1->f0x18_64;
    v9 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1406a7b50)(v8, a1->f0x20_32 + v8, (uint8_t)v7);
    a1->f0x285a_16 = v9;
    a1->f0x285c_16 = v9;
    return;
}

void sub_142913990(struct s_142913990_0 *a1)
{
    a1->f0x2860_32 = a1->f0x2860_32 + 1;
    return;
}

void sub_1429139a0(struct s_1429139a0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_20[6];

    v1 = a1->f0x2860_8;
    *(uint16_u *)&local_20[4] = a1->f0x285c_16;
    *(uint32_u *)local_20 = a1->f0x2858_32;
    a1->f0x2858_32 = 0xffff;
    a1->f0x285c_16 = 0;
    sub_1406a7ac0(((struct s_1406a7ac0_0 *)(a1)));
    sub_1406a8170(((struct s_1406a7ac0_0 *)(a1)), ((struct s_1406a8170_1 *)(local_20)));
    sub_1406a7b10(((struct s_1406a7ac0_0 *)(a1)));
    if ((v1 & 1) == 0) {
        v2 = 1;
    } else {
        sub_142913990(a1);
        v2 = 2;
    }
    a1->f0x28e4_32 = a1->f0x28e4_32 + v2;
    a1->f0x0_8 = 1;
    return;
}

void sub_142913a20(struct s_142913a20_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x18_64;
    v2 = (void *)sub_142913a90(((void *)(v1)), a2);
    v3 = ((uint64_t)(sub_142913a90(((void *)(v1)), a3)));
    while ((uint64_t)v2 != v3) {
        if ((*(uint32_u *)v2 & 0x1c) > 11) break;
        sub_1406a7df0(((struct s_140007210_32 *)(a1)), v2);
        v2 = ((char *)(v2)) + *(uint32_u *)(g_147b99d60 + ((uint64_t)(*(uint32_u *)v2 & 0x1f) << 2));
    }
    return;
}

void *sub_142913a90(void *a1, uint16_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 2);
}

uint64_t sub_142913aa0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v5;
    uint8_t v4;
    uint16_t v6;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 > 8190) {
        v3 = v2;
    } else {
        v4 = *(uint8_t *)a1;
        v5 = (uint64_t)a1 + (v2 << 4) + 2112;
        v6 = *(uint16_u *)v5;
        *(uint16_u *)v5 = (v1 >> 5) & 0x3fff;
        if (v6 == 0 || (v4 & 1) != 0) {
            v7 = *(uint32_u *)a3;
            return VCALL(a2, 54)(a2, *(uint64_u *)(((char *)(a1)) + 2112 + (v7 >> 19 << 4) + 8), (v7 >> 5) & 0x3fff);
        }
        v3 = 3589;
    }
    return v3;
}

uint64_t sub_142913b10(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v5;
    uint8_t v4;
    uint16_t v6;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 > 8190) {
        v3 = v2;
    } else {
        v4 = *(uint8_t *)a1;
        v5 = (uint64_t)a1 + (v2 << 4) + 2112;
        v6 = *(uint16_u *)v5;
        *(uint16_u *)v5 = (v1 >> 5) & 0x3fff;
        if (v6 == 0 || (v4 & 1) != 0) {
            v7 = *(uint32_u *)a3;
            return VCALL(a2, 64)(a2, *(uint64_u *)(((char *)(a1)) + 2112 + (v7 >> 19 << 4) + 8), (v7 >> 5) & 0x3fff);
        }
        v3 = 3589;
    }
    return v3;
}

uint64_t sub_142913b80(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 > 8190) {
        return v1;
    }
    return VCALL(a2, 26)(a2, (v1 >> 5) & 0x3fff, *(uint64_u *)(((char *)(a1)) + (v2 << 4) + 2120));
}

uint64_t sub_142913bd0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 > 8190) {
        return v1;
    }
    return VCALL(a2, 19)(a2, (v1 >> 5) & 0x3fff, *(uint64_u *)(((char *)(a1)) + (v2 << 4) + 2120));
}

uint64_t sub_142913c20(void *a1, void *a2, void *a3)
{
    return VCALL(a2, 45)(a2, *(uint64_u *)(((char *)(a1)) + (*(uint32_u *)a3 >> 19 << 4) + 2120), 0);
}

__regs_t sub_142913c50(void *a1, uint64_t a2, struct s_142913c50_2 *a3)
{
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    v1 = a3->f0x4_32;
    v2 = a3->f0x0_32;
    v3 = (v2 < 0xfff80000) & (v1 != 8191);
    v4 = (r10 & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        return __regs(  v1,   xmm0);
    }
    v5 = *(uint64_u *)(((char *)(a1)) + ((uint32_t)(uint16_t)v1 << 4) + 2120);
    v6 = *(uint64_u *)(((char *)(a1)) + (v2 >> 19 << 4) + 2120);
    __indirect_jump(v6,   v5,   a2,   v5,   v6,   v2,   v4,   r11);
}

uint64_t sub_142913ca0(struct s_142913ca0_0 *a1, uint32_t a2, struct s_142913ca0_2 *a3)
{
    uint64_t v1, v2, v6, v12, v13;
    void *v3, *v14;
    int64_t v4, v5;
    uint16_t v7, v15;
    int32_t v8, v9, v16, v17;
    uint32_t v10;
    uint128_t v11;
    uint8_t local_28[16];
    uint8_t local_18[24];

    v1 = (uint16_t)a2;
    v2 = a2;
    v3 = ((char *)((void *)a1)) + 2056;
    v4 = *(uint64_u *)(((char *)((void *)a1)) + ((uint32_t)(uint16_t)a2 << 4) + 2064);
    v5 = a3->f0x8_64;
    if (__builtin_expect(!!(v5 >= v4), 0)) {
        if (v5 <= v4) {
            return v2;
        }
        v6 = (uint64_t)a1 + (v1 << 2) + 2;
        v7 = *(uint16_u *)v6;
        if (v7 == 8191) {
            v8 = a1->f0x2808_32;
            if (v8 == 512) {
                return (v2 & 0xffffffffffff0000) | 8191;
            }
            a1->f0x2808_32 = v8 + 1;
            *(uint128_u *)(((char *)(v3)) + ((int64_t)v8 << 4)) = *(uint128_u *)a3;
            v9 = a1->f0x800_32;
            a1->f0x800_32 = v9 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v9 << 2)) = 0x1fff1fff;
            *(uint16_u *)v6 = v8;
            v10 = v8;
            return v10;
        }
        v11 = *(uint128_u *)a3;
        v12 = (uint64_t)local_28;
        v13 = v7;
    } else {
        v14 = ((char *)((void *)a1)) + (v1 << 2);
        v15 = *(uint16_u *)v14;
        if (v15 == 8191) {
            v16 = a1->f0x2808_32;
            if (v16 == 512) {
                return (v2 & 0xffffffffffff0000) | 8191;
            }
            a1->f0x2808_32 = v16 + 1;
            *(uint128_u *)(((char *)(v3)) + ((int64_t)v16 << 4)) = *(uint128_u *)a3;
            v17 = a1->f0x800_32;
            a1->f0x800_32 = v17 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v17 << 2)) = 0x1fff1fff;
            *(uint16_u *)v14 = v16;
            v10 = v16;
            return v10;
        }
        v11 = *(uint128_u *)a3;
        v12 = (uint64_t)local_18;
        v13 = v15;
    }
    *(uint128_t *)v12 = v11;
    v2 = sub_142913ca0(a1, v13, ((struct s_140007210_32 *)(v12)));
    return v2;
}

void sub_142913db0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147b9a790;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208); return;
}

void sub_142913dd0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v11, v16, v17, v18, v20, v22, v23, v24, v26;
    struct s_142913dd0_32 *v5;
    v256_t v7;
    uint16_t v12, v13;
    uint8_t v14;
    struct s_142913dd0_33 *v15;
    uint32_t v19, v25;
    struct s_142913dd0_34 *v21;
    uint8_t local_c8[32];
    uint8_t local_a8[68];
    uint8_t local_58[32];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_a8 = 0x776b777162747863;
    *(uint64_u *)&local_a8[8] = 0x5044447e766e3321;
    *(uint64_u *)&local_a8[13] = 0x2714530b50504444;
    *(uint8_t *)&local_a8[21] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_c8 + v2;
        *(uint8_t *)(v3 + 54) = (uint8_t)(v2 + 19) ^ *(uint8_t *)(v3 + 32);
        v2 = v2 + 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_a8[22]);
    if (*(uint8_t *)&local_a8[21] == 1) {
        v4 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_c8 + v4 + 75) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_147b9a710 = ((uint64_u)(sub_141adcc20(((void *)("water_clip_fx")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v5 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_147b9a710));
    v6 = sub_144f28cd0(((void *)(v5->f0xc80_64)), v5->f0xcf8_16, 0x49d6d1ff);
    v7 = *(v256_t *)&g_146164080;
    *(uint8_t *)&g_147b9a718 = v6;
    *(uint32_u *)local_a8 = 0;
    *(v256_u *)&local_a8[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_a8[4] = v7;
    *(uint16_u *)&g_147b9a71a = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_a8)));
    *(uint16_u *)&g_147b9a778 = (uint16_t)sub_1408e8930(0x98f37291, 3);
    *(uint16_u *)&g_147b9a77a = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    v8 = sub_1408e8930(0xd3da0993, 3);
    v9 = sub_1408e8930(0x6432aa19, 0);
    v10 = sub_1408e8930(0xe8c717ef, 0);
    *(uint16_u *)&g_147b9a788 = v8;
    *(uint16_u *)&g_147b9a78a = v9;
    *(uint16_u *)&g_147b9a78c = v10;
    *(uint16_u *)&g_147b9a77c = (uint16_t)sub_1408e8930(0xa763f810, 0);
    *(uint16_u *)&g_147b9a77e = (uint16_t)sub_1408e8930(0xd4dac853, 0);
    *(uint16_u *)&g_147b9a780 = (uint16_t)sub_1408e8930(0x369fcd6b, 0);
    *(uint16_u *)&g_147b9a782 = (uint16_t)sub_1408e8930(0xea514a64, 0);
    *(uint16_u *)&g_147b9a784 = (uint16_t)sub_1408e8930(0x29171dcb, 1);
    v11 = sub_1408e8930(0x36e1b960, 1);
    v13 = *(uint16_u *)&g_149dd6f40;
    v12 = *(uint16_u *)&g_149c3d7e8;
    v14 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_147b9a786 = v11;
    *(uint16_u *)&g_147b9a71c = v12;
    *(uint16_u *)&g_147b9a71e = v13;
    *(uint8_t *)&g_147b9a720 = v14;
    v15 = (struct s_142913dd0_33 *)sub_141df72c0();
    v16 = sub_145bff720();
    sub_14140f340(((struct s_14140f340_0 *)(local_58)));
    *(uint32_u *)&local_58[16] = *(uint32_u *)&g_147b9a71c;
    *(uint8_t *)&local_58[20] = v14;
    *(uint64_u *)&local_58[24] = 0;
    *(uint16_u *)&local_58[22] = 0x3804;
    v17 = sub_14089d3a0(3);
    v18 = (uint32_t)(uint8_t)v16 << 2;
    *(uint64_u *)local_58 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v15->f0xc68_64 + v18) >> 15) & 0x1ff) + (uint32_t)v17) << 3));
    *(uint64_u *)&g_147b9a750 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_58)));
    *(uint8_t *)&local_58[22] = 4;
    v19 = (uint32_t)sub_14089d3c0(3);
    *(uint64_u *)local_58 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v15->f0xc68_64 + v18) >> 15) & 0x1ff) + v19) << 3));
    *(uint64_u *)&g_147b9a758 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_58)));
    *(uint8_t *)&local_58[22] = 4;
    v20 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)(uint32_t)(v19 + (uint64_t)((*(uint32_u *)(v15->f0xc68_64 + v18) >> 15) & 0x1ff) + 1) << 3));
    *(uint64_u *)local_58 = v20;
    *(uint64_u *)&g_147b9a760 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_58)));
    v21 = (struct s_142913dd0_34 *)sub_141df72c0();
    v22 = sub_145bff720();
    sub_14140f340(((struct s_14140f340_0 *)(local_58)));
    *(uint32_u *)&local_58[16] = *(uint32_u *)&g_147b9a71c;
    *(uint8_t *)&local_58[20] = *(uint8_t *)&g_147b9a720;
    *(uint64_u *)&local_58[24] = 0;
    *(uint16_u *)&local_58[22] = 0x3104;
    v23 = sub_14089d3a0(2);
    v24 = (uint32_t)(uint8_t)v22 << 2;
    *(uint64_u *)local_58 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v21->f0xc68_64 + v24) >> 15) & 0x1ff) + (uint32_t)v23) << 3));
    *(uint64_u *)&g_147b9a728 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_58)));
    *(uint8_t *)&local_58[22] = 4;
    v25 = (uint32_t)sub_14089d3c0(2);
    *(uint64_u *)local_58 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v21->f0xc68_64 + v24) >> 15) & 0x1ff) + v25) << 3));
    *(uint64_u *)&g_147b9a730 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_58)));
    *(uint8_t *)&local_58[22] = 4;
    v26 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)(uint32_t)(v25 + (uint64_t)((*(uint32_u *)(v21->f0xc68_64 + v24) >> 15) & 0x1ff) + 1) << 3));
    *(uint64_u *)local_58 = v26;
    *(uint64_u *)&g_147b9a738 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_58)));
    sub_1429141b0();
    return;
}

void sub_1429141b0(void)
{
    sub_1429141e0(((struct s_1429141e0_0 *)(&g_147b9a460)), 7600, 1);
    *(uint16_u *)&g_147b9a3a6 = (uint16_t)sub_1408e8930(0x9f698110, 0);
    return;
}

void sub_1429141e0(struct s_1429141e0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v3, v4;
    struct s_1429141e0_32 *v5;
    uint8_t local_68[54];
    uint8_t local_32[26];

    if (*(uint64_u *)&g_147b9a318 == 0) {
        v1 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)&local_68[32] = 0xb2acb2baafbbb5a8;
        *(uint64_u *)&local_68[40] = 0x958381858b91ceda;
        *(uint64_u *)&local_68[45] = 0xecd99cc69b958381;
        *(uint8_t *)&local_68[53] = 1;
        v2 = 0;
        do {
            v3 = (uint64_t)local_68 + v2;
            *(uint8_t *)(v3 + 54) = (uint8_t)(v2 - 40) ^ *(uint8_t *)(v3 + 32);
            v2 = v2 + 1;
        } while (v2 != 21);
        sub_140715f40(v1, local_32);
        if (*(uint8_t *)&local_68[53] == 1) {
            v4 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_68 + v4 + 75) = 0;
                v4 = v4 + 1;
            } while (v4 != 0);
        }
        *(uint64_u *)&g_147b9a318 = ((uint64_u)(sub_141adcc20(((void *)("water_underwater_mask")), 0)));
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
        v5 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_147b9a318));
        *(uint8_t *)&g_1469476b9 = (uint8_t)sub_144f28cd0(((void *)(v5->f0xc80_64)), v5->f0xcf8_16, 0xe320b7bb);
        *(uint16_u *)&g_147b9a320 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x7585883e, 3, 187);
        *(uint16_u *)&g_147b9a322 = (uint16_t)sub_1408e8930(0xa806732, 3);
        *(uint16_u *)&g_147b9a324 = (uint16_t)sub_1408e8930(0x45443dc8, 1);
        *(uint16_u *)&g_147b9a326 = (uint16_t)sub_1408e8930(0xf72661dc, 1);
        *(uint16_u *)&g_147b9a328 = (uint16_t)sub_1408e8930(0xaf9706fe, 0);
        *(uint16_u *)&g_147b9a32a = (uint16_t)sub_1408e8930(0xb1494c0f, 1);
        *(uint16_u *)&g_147b9a32c = (uint16_t)sub_1408e8930(0x9c4a876a, 1);
        a2 = (uint32_t)a2;
    }
    sub_142914370(((struct s_142914370_0 *)(((char *)((void *)a1)) + 256)), a2, a1->f0xf0_64, a3);
    sub_1429143d0(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 568)), 192, 0xfffffffd, 0);
    return;
}

void sub_142914370(struct s_142914370_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    a1->f0x8_32 = a2;
    a1->f0xc_8 = a4;
    a1->f0x10_32 = 0xfffffff3;
    sub_1429143d0(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 224)), 96, 0xfffffffd, 0);
    sub_1429143d0(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 248)), a2 + 1, 44, a3); return;
}

void sub_1429143d0(struct s_1429143d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_1406eb740_0 *v6;
    struct s_1406eb740_2 *v7;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_38[8];
    uint8_t local_30;
    uint64_t local_28;
    uint8_t local_1c[12];

    v1 = a3 + 4;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0x8_64;
            local_40 = 255;
            local_48 = 136;
            v3 = a2;
            a3 = 4;
            v4 = (a4 & 0xffffffffffffff00) | 42;
            goto L_b9;
        case 1:
            local_28 = 0;
            *(uint8_t *)local_38 = 39;
            local_30 = 0;
            local_40 = 0;
            v5 = a2 >> 2;
            goto L_b7;
        case 2:
            local_28 = a1->f0x8_64;
            v5 = a2 << 3;
            break;
        case 3:
            local_28 = 0;
            v5 = a2 << 2;
            break;
        default:
            __unreachable();
        }
        local_30 = 42;
        *(uint8_t *)local_38 = 255;
        local_40 = 0;
    L_b7:
        v6 = (struct s_1406eb740_0 *)sub_1406ebaa0(v5, 4, 1, 0, 152, local_40, *(uint64_u *)local_38, local_30, local_28);
        goto L_b10;
    }
    v2 = a1->f0x8_64;
    local_40 = 45;
    local_48 = 136;
    v3 = a2;
    v4 = 0;
L_b9:
    v6 = (struct s_1406eb740_0 *)sub_141d47da0((uint32_t)a4, v3, a3, v4, local_48, local_40, v2);
L_b10:
    a1->f0x8_64 = (uint64_t)v6;
    v7 = (struct s_1406eb740_2 *)a1->f0x10_64;
    *(uint64_u *)local_1c = 0xffffffff00000000;
    *(uint32_u *)&local_1c[8] = 0;
    a1->f0x10_64 = ((uint64_t)(sub_1406eb740(v6, ((struct s_14005d3e0_1 *)(local_1c)), v7)));
    a1->f0x0_32 = 1;
    a1->f0x4_32 = a2;
    return;
}

void sub_1429144f0(void)
{
    sub_142914510();
    sub_142914560(); return;
}

void sub_142914510(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b9a7a0));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_147b9a7a0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b9a7a8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147b9a7a8 = 0;
    }
    sub_142914580(); return;
}

void sub_142914560(void)
{
    sub_142914580();
    sub_1429145d0(&g_147b9a460); return;
}

void sub_142914580(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b9a6f0));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_147b9a6f0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b9a6e8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147b9a6e8 = 0;
    }
    sub_142914680(((struct s_1429141e0_0 *)(&g_147b9a460))); return;
}

void sub_1429145d0(void *a1)
{
    sub_142914600(((char *)(a1)) + 256);
    sub_142914630(((struct s_1429143d0_0 *)(((char *)(a1)) + 568))); return;
}

void sub_142914600(void *a1)
{
    sub_142914630(((struct s_1429143d0_0 *)(((char *)(a1)) + 224)));
    sub_142914630(((struct s_1429143d0_0 *)(((char *)(a1)) + 248))); return;
}

void sub_142914630(struct s_142914630_0 *a1)
{
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    sub_142914660(((struct s_142914660_0 *)(a1))); return;
}

void sub_142914660(struct s_142914660_0 *a1)
{
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    return;
}

void sub_142914680(struct s_142914680_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;

    v1 = (struct s_141b78860_0 *)a1->f0x218_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x218_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x210_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x210_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x228_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x228_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x220_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x220_64 = 0;
    }
    sub_142914630(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 592)));
    sub_142914630(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 616))); return;
}

void sub_142914720(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_140cc26b0_3 *v3;
    struct s_142914720_32 *v5;
    struct s_141647630_2 *v6;
    uint8_t v7;
    uint8_t local_78[28];
    uint64_t local_50;
    uint8_t local_46[14];
    uint128_t local_38;

    v1 = sub_1407b4d80(a1);
    v2 = sub_1407b4dc0(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 42, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 3;
    v3 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147b9a6e8));
    v4 = *(uint64_u *)&g_147b9a6e0;
    local_38 = 0;
    local_50 = 0;
    v5 = (struct s_142914720_32 *)sub_140cc2520(v4, &local_50, v3, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 1, 0, 168, 0, 0);
    if (v5 == NULL) {
        *(ptr_u *)&g_147b9a6e8 = v5;
        return;
    }
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b9a6f0));
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    v7 = v5->f0x13_8;
    if ((v7 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v7 & 0x3f)) & 1) || v7 == 118) {
        *(uint8_t *)&local_78[24] = 1;
    }
    *(uint64_u *)&g_147b9a6f0 = sub_141647200(v5, ((struct s_140f7d260_1 *)(local_78)), v6);
    *(ptr_u *)&g_147b9a6e8 = v5;
    return;
}

void sub_142914850(struct s_142914850_0 *a1, struct s_1407b4e10_0 *a2)
{
    uint16_t v1, v2;
    struct class_1461e0498 *v3, *v4;
    struct s_141647630_2 *v5;
    uint8_t v6, v10;
    struct class_1461e0498 *v7, *v8;
    struct s_141647630_2 *v9;
    uint64_t v11;
    uint128_t v12, v13;
    uint32_t v14, v15;
    uint8_t local_78[28];
    uint64_t local_50;
    uint8_t local_46[14];
    uint128_t local_38;

    v1 = (uint32_t)(sub_1407b4dc0(a2) + 15) & 0xfffffff0;
    v2 = (int32_t)(sub_1407b4d80(a2) + 15) >> 4;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 57, v1, v2, 1, 0, 255, 1, 1);
    local_38 = 0;
    v3 = (struct class_1461e0498 *)a1->f0x210_64;
    local_50 = 0;
    v4 = (struct class_1461e0498 *)sub_141647940(0, &local_50, v3, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 0, 136, 0);
    if (v4 != NULL) {
        v5 = (struct s_141647630_2 *)a1->f0x218_64;
        *(uint64_u *)local_78 = 2;
        *(uint64_u *)&local_78[8] = 15;
        *(uint32_u *)&local_78[16] = 4095;
        *(uint64_u *)&local_78[20] = 0;
        v6 = v4->f0x13_8;
        if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
            *(uint8_t *)&local_78[24] = 1;
        }
        a1->f0x218_64 = sub_141647200(((struct s_14047c8a0_0 *)(v4)), ((struct s_140f7d260_1 *)(local_78)), v5);
    }
    a1->f0x210_64 = (uint64_t)v4;
    if (a1->f0xf8_8 == 1) {
        local_38 = 0;
        v7 = (struct class_1461e0498 *)a1->f0x220_64;
        local_50 = 0;
        v8 = (struct class_1461e0498 *)sub_141647940(0, &local_50, v7, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 0, 136, 0);
        if (v8 != NULL) {
            v9 = (struct s_141647630_2 *)a1->f0x228_64;
            *(uint64_u *)local_78 = 2;
            *(uint64_u *)&local_78[8] = 15;
            *(uint32_u *)&local_78[16] = 4095;
            *(uint64_u *)&local_78[20] = 0;
            v10 = v8->f0x13_8;
            if ((v10 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v10 & 0x3f)) & 1) || v10 == 118) {
                *(uint8_t *)&local_78[24] = 1;
            }
            a1->f0x228_64 = sub_141647200(((struct s_14047c8a0_0 *)(v8)), ((struct s_140f7d260_1 *)(local_78)), v9);
        }
        a1->f0x220_64 = (uint64_t)v8;
    }
    v11 = sub_1407b4dc0(a2);
    v12 = v_add32x4(insert128((uint128_t)(uint32_t)sub_1407b4d80(a2), (uint32_t)v11, 32, 32), u128(0xf0000000f, 0xf0000000f));
    v13 = v_ashr32x4(v_add32x4(v12, v_lshr32x4(v_ashr32x4(v12, 31), 28)), 4);
    v14 = (uint32_t)v13 * (uint32_t)(v13 >> 32);
    a1->f0x230_32 = v14;
    sub_1429143d0(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 592)), v14 * 3, 0xfffffffc, 0);
    v15 = (uint32_t)(v13 >> 32) + (uint64_t)(uint32_t)v13 + 1;
    a1->f0x234_32 = v15;
    sub_1429143d0(((struct s_1429143d0_0 *)(((char *)((void *)a1)) + 616)), v15 * 3, 0xfffffffc, 0); return;
}

void sub_142914ae0(void)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v9;
    struct s_142914ae0_32 *v3;
    float v7;
    uint128_t v8;
    struct s_142914ae0_34 *v10;
    void *v11;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    sub_144e6c030(local_98, local_a8, local_b8, local_c8, ((uint64_t)(g_14a94bbb0 + v1)));
    v2 = *(uint32_u *)&local_a8[8];
    v3 = ((struct s_142914ae0_32 *)(*(ptr_u *)&g_147b9a790));
    v3->f0x0_64 = *(uint64_u *)local_a8;
    v3->f0x8_32 = v2;
    v3->f0xc_32 = 0;
    v4 = *(uint32_u *)&local_b8[8];
    v3->f0x10_64 = *(uint64_u *)local_b8;
    v3->f0x18_32 = v4;
    v3->f0x1c_32 = 0;
    v5 = *(uint32_u *)&local_c8[8];
    v3->f0x20_64 = *(uint64_u *)local_c8;
    v3->f0x28_32 = v5;
    v3->f0x2c_32 = 0;
    v6 = *(uint32_u *)&g_1476aa950;
    v7 = *(float_u *)&g_14abce284 * 0.025f;
    ((int32_t (*)(FD_ANYARGS))sub_1409f4750)(  &v8);
    v3->f0x30_32 = v8;
    v3->f0x34_f32 = v7;
    v3->f0x38_32 = v6;
    v3->f0x3c_32 = 0;
    v9 = *(uint32_u *)&g_14ab4a10c;
    v3->f0x40_64 = *(uint64_u *)&g_14ab4a104;
    v3->f0x48_32 = v9;
    v3->f0x4c_32 = *(uint32_u *)&g_14ab4a114;
    v3->f0x60_32 = *(uint32_u *)&g_14ab4a110;
    v3->f0x6c_32 = *(uint32_u *)&g_14ab4a118;
    v3->f0x68_32 = *(uint32_u *)&g_14ab4a11c;
    v3->f0x64_32 = *(uint32_u *)&g_1476aa954;
    v3->f0x70_64 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(sub_141de01b0())) + 56)));
    v3->f0x50_64 = 0;
    v3->f0x58_32 = 0;
    v10 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&g_147b9a790));
    v10->f0x80_8 = 0;
    *(uint128_t *)(((char *)((void *)v10)) + 144) = *(uint128_t *)(g_14a94bca0 + v1);
    sub_1407551b0(((struct s_1407551e0_0 *)(local_88)));
    sub_1400465c0(local_78, ((struct s_14001b8c0_0 *)(local_88)));
    v11 = *(ptr_u *)&g_147b9a790;
    *(uint128_t *)(((char *)(v11)) + 160) = *(uint128_t *)local_78;
    *(uint128_t *)(((char *)(v11)) + 176) = *(uint128_t *)&local_78[16];
    sub_142914cf0(((struct s_1429141e0_0 *)(&g_147b9a460))); return;
}

void sub_142914cf0(struct s_142914cf0_0 *a1)
{
    uint32_t v1, v2, v3;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[24];

    sub_144e6c030(local_38, local_48, local_58, local_68, ((uint64_t)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840)));
    v1 = *(uint32_u *)&local_48[8];
    a1->f0x0_64 = *(uint64_u *)local_48;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = 0;
    v2 = *(uint32_u *)&local_58[8];
    a1->f0x10_64 = *(uint64_u *)local_58;
    a1->f0x18_32 = v2;
    a1->f0x1c_32 = 0;
    v3 = *(uint32_u *)&local_68[8];
    a1->f0x20_64 = *(uint64_u *)local_68;
    a1->f0x28_32 = v3;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x3c_32 = 0x3f800000;
    return;
}

void sub_142914da0(struct s_142914da0_0 *a1, uint16_t a2)
{
    struct s_142914da0_32 *v1;
    uint64_t v2, v3, v4;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1476b3850));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_64;
    }
    v3 = (uint32_t)a2 >> 2;
    v4 = (uint64_t)a1 + (v3 << 3) + 64;
    if (*(uint64_u *)v4 != v2) {
        *(uint64_u *)v4 = v2;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
        sub_144d9dcb0(a1, a2, 0);
        *(uint16_u *)(((char *)((void *)a1)) + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

int32_t sub_142914e00(void)
{
    return sub_1450c9610(((struct s_140005a50_0 *)(&g_147b99d9c)));
}

int8_t sub_142914e10(struct s_141fb5110_0 *a1)
{
    return sub_141fb5110(a1);
}

void *sub_142914e20(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_147b9a7a0 + 8);
}

void *sub_142914e30(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_147b9a7a8 + 8);
}

void sub_142914e40(void)
{
    *(uint64_u *)(*(uint64_u *)&g_147b9a790 + 192) = 0xc61c4000461c4000;
    return;
}

struct s_142914e60_16 *sub_142914e60(struct s_142914e60_0 *a1)
{
    struct s_142914e60_16 *v1;
    uint128_t v2;
    float v3;

    v1 = ((struct s_14093f430_32 *)(*(ptr_u *)&g_147b9a790));
    v2 = *(uint128_t *)a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)v1)) + 160), *(uint128_u *)(((char *)((void *)a1)) + 16)) & v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)((void *)v1)) + 176))) & 3) == 0), 0)) {
        v3 = v1->f0xc4_f32;
        v1->f0xc0_f32 = f32_min_x86(v1->f0xc0_f32, as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)));
        v1->f0xc4_f32 = f32_max_x86(v3, a1->f0x18_f32);
    }
    return v1;
}

uint64_t sub_142914ed0(void)
{
    return ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_1476b4940))->ctor_4();
}

uint64_t sub_142914ee0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1476b4988;
    return *(uint64_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14a958670);
}

void sub_142914f00(void)
{
    sub_145875380();
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_147b9a168))->ctor_4();
    sub_1424957b0(&g_147b99ea0);
    sub_1424957b0(&g_147b99e98);
    ((void (*)(FD_ANYARGS))sub_142914f40)(152); return;
}

void sub_142914f40(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144fb0380_0 *v4;
    void *v5;

    sub_141b78900();
    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b9a098));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_147b9a098 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b9a0a0));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_147b9a0a0 = 0;
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b9a0a8));
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_147b9a0a8 = 0;
    }
    v4 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_147b9a130));
    if (v4 != NULL) {
        sub_144fb0380(v4);
        *(uint64_u *)&g_147b9a130 = 0;
    }
    v5 = *(ptr_u *)&g_147b9a120;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        *(uint64_u *)&g_147b9a120 = 0;
    }
    return;
}

void sub_142914fe0(void)
{
    uint64_t v1, v4;
    uint8_t v2, v3;
    uint32_t v5;

    *(uint8_t *)&g_147b99eba = 1;
    v1 = sub_144dacd70();
    v2 = *(uint8_t *)&g_147b99eb8 ^ 1;
    v3 = (uint8_t)v1 == 0 ? (uint32_t)v2 : 0;
    *(uint8_t *)&g_147b99eb9 = v3;
    v4 = ((int8_t (*)(FD_ANYARGS))sub_145220e10)(v2, v3);
    v5 = 1 - *(uint32_u *)&g_147b99eb4;
    *(uint8_t *)&g_147b99eb8 = (uint8_t)v4 ^ 1;
    *(uint32_u *)&g_147b99eb4 = v5;
    return;
}

void sub_142915030(void)
{
    void *v1;
    struct s_142915030_35 *v2;
    uint32_t v3, v16, v22, v23, v30, v31, v34;
    struct s_142915030_34 *v4;
    struct s_142915030_37 *v5;
    struct s_142915030_38 *v6;
    struct s_142915030_40 *v7;
    uint128_t v8, v10, v12, v14, v17, v26, v27, v29;
    struct s_142915030_42 *v9;
    struct s_142915030_44 *v11;
    uint8_t v13, v21;
    float v15, v28;
    struct s_142915030_46 *v18;
    struct s_142915030_47 *v19;
    uint16_t v20, v35;
    struct s_142915030_48 *v24;
    v256_t v25, v32, v33;
    uint8_t local_258[400];
    uint8_t local_c8[96];
    uint8_t local_68[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)v1 + 4776)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    }
    v3 = *(uint8_t *)&g_147b99eac;
    v4 = ((struct s_142915030_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_258[144] = 0;
    *(uint64_u *)&local_258[244] = 0;
    *(uint32_u *)&local_258[252] = 0;
    *(uint64_u *)&local_258[260] = 0;
    *(uint32_u *)&local_258[268] = 0;
    *(uint64_u *)&local_258[280] = 0;
    *(uint64_u *)&local_258[312] = 0;
    *(uint64_u *)&local_258[368] = 0;
    *(v256_u *)&local_258[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[352] = 0;
    *(uint128_u *)&local_258[336] = 0;
    *(uint32_u *)&local_258[236] = v3;
    v5 = (struct s_142915030_37 *)v4->f0x12b8_64;
    v6 = ((struct s_142915030_38 *)(*(ptr_u *)&g_147b99ef0));
    v7 = ((struct s_142915030_40 *)(*(ptr_u *)&g_147b99fa0));
    v8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&local_258[16] = insert128(v8, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), 64, 64);
    v9 = ((struct s_142915030_42 *)(*(ptr_u *)&g_147b99ec0));
    v10 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&local_258[32] = insert128(v10, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), 64, 64);
    v11 = ((struct s_142915030_44 *)(*(ptr_u *)&g_147b99ff0));
    v12 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v9->f0x8_64 + 56), (uint64_t)(((uint32_t)v9->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&local_258[48] = insert128(v12, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12), 64, 64);
    v13 = v11->f0x12_8;
    v14 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v11->f0x8_64 + 56), (uint64_t)(((uint32_t)v13 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&local_258[64] = insert128(v14, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14), 64, 64);
    *(uint64_u *)&local_258[88] = 0x2000000008;
    *(uint32_u *)&local_258[96] = 0x3f800000;
    *(uint32_u *)&local_258[104] = 0;
    v15 = 1.0f / *(float_u *)&g_14694769c;
    *(uint64_u *)&local_258[80] = 0x13cf5c28f;
    *(uint64_u *)&local_258[116] = 0x13e800000;
    *(uint64_u *)&local_258[108] = 0x3d4ccccd3f800000;
    *(uint32_u *)&local_258[124] = 0x3f666666;
    *(float_u *)&local_258[128] = v15;
    *(uint32_u *)&local_258[132] = *(uint32_u *)&g_1469476a0;
    *(uint32_u *)&local_258[228] = *(uint32_u *)&g_1469476a4;
    *(uint32_u *)&local_258[136] = *(uint32_u *)&g_147b99ea8;
    *(float_u *)&local_258[140] = *(float_u *)&g_14ab4b7c0 * *(float_u *)&g_1469476a8;
    *(uint32_u *)&local_258[192] = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140a957c0)(v13);
    *(uint32_u *)&local_258[196] = 0;
    v16 = *(uint32_u *)&g_1469476ac;
    v17 = *(uint32_u *)&g_14ab4b7a8;
    *(uint64_u *)&local_258[200] = 0x412000003ba3d70a;
    v18 = ((struct s_142915030_46 *)(*(ptr_u *)&g_147b99fb0));
    v19 = (struct s_142915030_47 *)v18->f0x8_64;
    v20 = v19->f0x38_16;
    v21 = (v18->f0x12_8 >> 1) & 0xf;
    v22 = lshr32((uint32_t)v19->f0x3a_16, v21);
    v23 = lshr32((uint32_t)v20, v21);
    *(uint32_u *)&local_258[144] = v23 + (v23 == 0);
    *(uint32_u *)&local_258[148] = v22 + (v22 == 0);
    *(uint32_u *)&local_258[152] = v16;
    v24 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_147b99fd0));
    *(uint32_u *)&local_258[156] = *(uint32_u *)&g_1469476b0;
    v25 = *(v256_t *)&g_1461641e0;
    *(uint32_u *)&local_258[224] = 0;
    *(v256_u *)&local_258[240] = v25;
    *(uint32_u *)&local_258[232] = *(uint32_u *)&g_14ab4b7bc;
    v26 = *(uint64_u *)&g_14ab4b7b4;
    *(uint32_u *)&local_258[188] = v24->f0x8_32;
    *(uint64_u *)&local_258[160] = v_fmul32x4(v26, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    *(uint128_u *)&local_258[168] = v_shuffle32x4(*(uint128_u *)&g_14ab4b7ac, u128(0x3f3333333f000000, 0x0), 0, 1, 6, 7);
    *(uint64_u *)&local_258[208] = *(uint64_u *)&g_14ab4b82c;
    ((void (*)(FD_ANYARGS))sub_142622510)((uint8_t)v20,   &v27);
    *(uint32_u *)&local_258[216] = v27;
    *(uint32_u *)&local_258[220] = (uint8_t)sub_142624580();
    *(uint32_u *)&local_258[12] = 1;
    v28 = v5->f0x6f4_f32;
    v29 = atanf((v28 + v28) / *(float_u *)&local_258[20]);
    v30 = *(uint32_u *)&g_147b99eb0;
    v31 = *(uint8_t *)&g_147b99eba;
    *(uint32_u *)&local_258[4] = v29;
    *(uint32_u *)local_258 = v30;
    *(uint32_u *)&local_258[8] = v31;
    *(uint32_u *)&g_147b99eb0 = (uint16_t)(v30 + 1);
    sub_1429155f0(((struct s_1429155f0_0 *)(local_c8)));
    v32 = *(v256_u *)local_c8;
    v33 = *(v256_u *)&local_c8[32];
    *(v256_u *)&local_258[336] = *(v256_u *)&local_c8[64];
    *(v256_u *)&local_258[304] = v33;
    *(v256_u *)&local_258[272] = v32;
    sub_14089db20(((struct s_14089db20_0 *)(local_c8)));
    v35 = *(uint16_u *)&g_147b9a17a;
    v34 = *(uint32_u *)&g_14ab4b86c;
    *(v256_u *)&local_258[368] = *(v256_u *)local_c8;
    *(uint32_u *)&local_258[184] = v34;
    if ((uint16_t)(v35 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(&g_147b9a168)), ((struct s_140037f30_1 *)(local_c8)), 281);
    }
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_c8 = 1;
    *(ptr_u *)&local_c8[8] = local_258;
    *(uint32_u *)local_68 = 0;
    *(ptr_u *)&local_68[8] = (void *)&g_147b9a168;
    *(uint64_u *)&local_c8[16] = 400;
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_68[24] = 0xffffffffffffffff;
    sub_1452dd400(v2, ((struct s_1404f4210_1 *)(local_68)), ((struct s_1404f4210_2 *)(local_c8)));
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_147b9a17a - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(&g_147b9a168)), ((struct s_140037f30_1 *)(local_c8)), 263);
    }
    return;
}

void sub_1429155f0(struct s_1429155f0_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = as_f32((uint32_t)sub_1409cb1a0()) * 0.083333336f;
    v2 = *(uint32_u *)&g_147b9a0dc;
    a1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_64 = 0;
    a1->f0x0_32 = v2 != 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    sub_142915680(((struct s_142915680_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x1c_f32 = v1;
    a1->f0x20_32 = 0x3f800000;
    a1->f0x4_32 = 1;
    a1->f0x8_64 = 0xbf800000bf800000;
    sub_140a95860(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 80))); return;
}

void sub_142915680(struct s_142915680_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x4_32 = *(uint32_u *)&g_147b9a15c;
    a1->f0x10_32 = *(uint32_u *)&g_147b9a160;
    a1->f0x14_f32 = 1.0f / *(float_u *)&g_147b9a164;
    return;
}

uint64_t sub_1429156d0(struct s_1429156d0_0 *a1, struct s_1401a3710_0 *a2)
{
    return sub_1401a3710(a2, ((struct s_1400360a0_35 *)(*(uint64_u *)a1->f0x0_64)), ((struct s_1400360a0_35 *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1400360a0_35 *)(*(uint64_u *)a1->f0x10_64)), *(uint64_u *)a1->f0x18_64, *(uint64_u *)a1->f0x20_64, *(uint64_u *)a1->f0x28_64, *(uint64_u *)a1->f0x30_64);
}

uint64_t sub_142915730(struct s_142915730_0 *a1, struct s_1401a3710_0 *a2)
{
    struct s_1401a3710_3 *v1;
    struct s_1401a3710_1 *v2;
    struct s_1401a3710_2 *v3;
    uint8_t local_28[32];

    v1 = (struct s_1401a3710_3 *)a1->f0x10_64;
    v2 = (struct s_1401a3710_1 *)a1->f0x0_64;
    v3 = (struct s_1401a3710_2 *)a1->f0x8_64;
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)a1)) + 24);
    return sub_1401a3710(a2, v2, v3, v1, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
}

uint64_t sub_142915760(struct s_142915760_0 *a1, struct s_140d01190_0 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[32];

    v1 = a1->f0x10_64;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)a1)) + 24);
    return sub_140d01110(a2, v2, v3, v1);
}

void sub_142915790(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint8_t local_58[56];

    if ((uint8_t)sub_140e5ebe0() != 0) {
        v1 = a7;
        v2 = a6;
        v3 = a5;
        *(uint64_u *)local_58 = a1;
        *(uint64_u *)&local_58[8] = a2;
        *(uint64_u *)&local_58[16] = a3;
        *(uint64_u *)&local_58[24] = a4;
        *(uint64_u *)&local_58[32] = v3;
        *(uint64_u *)&local_58[40] = v2;
        *(uint64_u *)&local_58[48] = v1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e39d60(((struct s_140066da0_32 *)(*(uint64_u *)&g_147b99ea0)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), local_58, ((uint64_t)(sub_142915760)));
    }
    return;
}

void sub_142915850(void)
{
    void *v1, *v6;
    uint64_t v2, v8;
    struct s_142915850_35 *v3, *v4, *v5, *v7;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, &g_147b99f30, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v3->f0x1237c_8 == 1) {
        v3->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453b60f0(v3, 1, &g_147b99ee0, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v4->f0x1237c_8 == 1) {
        v4->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453b60f0(v4, 1, &g_147b99f50, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v5->f0x1237c_8 == 1) {
        v5->f0x1237c_8 = 0;
    }
    if (*(uint64_u *)&g_147b99f00 == 0) {
        return;
    }
    v6 = ((char *)((void *)g_147b99fb0)) + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453b60f0(v5, 1, v6, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_28 = 0;
    v7->f0x121a4_8 = 1;
    sub_14011f830(v7, 255, ((struct s_14007c4d0_32 *)(&local_28)), 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v8 == 1) {
        *(uint8_t *)v8 = 0;
    }
    return;
}

void sub_142915ad0(struct s_142915ad0_0 *a1, struct s_142915ad0_1 *a2, void *a3)
{
    uint64_t v1, v3, v7, v10, v18;
    uint8_t v2, v13, v21;
    struct s_142915ad0_34 *v4;
    void *v5, *v9, *v17;
    struct s_142915ad0_40 *v6;
    struct s_142915ad0_41 *v8;
    struct s_142915ad0_42 *v11;
    struct s_142915ad0_43 *v12;
    uint32_t v14, v15, v22, v23, v24, v25;
    struct s_142915ad0_44 *v16;
    struct s_142915ad0_45 *v19;
    struct s_142915ad0_46 *v20;

    v1 = sub_140e5ebe0();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (struct s_142915ad0_34 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_144fa7a70(((struct s_140004430_0 *)(v4->f0x8_64)), 25);
    VCALL(v4, 19)(v4, *(uint16_u *)&g_147b9a1f8, &g_147b9a168);
    VCALL(v4, 53)(v4, a1, 1);
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1c8, *(uint64_u *)(a1->f0x8_64 + 40));
    if ((uint8_t)sub_144dbcd50() == 0) {
        VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1ce, *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40));
        v5 = (void *)&g_14a958670;
    } else {
        if ((uint32_t)sub_1406c8980() == 0) {
            if ((uint32_t)sub_1406c8960() == 0) {
                VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1ce, *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40));
                v5 = (void *)&g_14a958670;
                goto L_b12;
            }
        }
        VCALL(v4, 53)(v4, a2, 1);
        VCALL(v4, 53)(v4, a3, 1);
        VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1ce, *(uint64_u *)(a2->f0x8_64 + 40));
        v5 = ((char *)(a3)) + 8;
    }
L_b12:
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1d0, *(uint64_u *)(*(uint64_u *)v5 + 40));
    v6 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_145098370())) + 8)));
    v7 = v6->f0x28_64;
    VCALL(v4, 54)(v4, v6, 1);
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1e0, v7);
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b99ff8, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)&g_147b99ff8);
    v8 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v9 = (void *)v8->f0xc68_64;
    v10 = *(uint8_t *)(v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 293);
    VCALL(v4, 12)(v4, *(uint64_u *)(v8->f0xc60_64 + (v10 << 3)), v9);
    v11 = ((struct s_142915ad0_42 *)(*(ptr_u *)&g_147b99ff0));
    v12 = (struct s_142915ad0_43 *)v11->f0x8_64;
    v13 = (v11->f0x12_8 >> 1) & 0xf;
    v14 = lshr32((uint32_t)v12->f0x38_16, v13);
    v15 = lshr32((uint32_t)v12->f0x3a_16, v13);
    VCALL(v4, 44)(v4, (v14 + 7 + (v14 == 0)) >> 3, (v15 + 7 + (v15 == 0)) >> 3, 1);
    v16 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v17 = (void *)v16->f0xc68_64;
    v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 317);
    VCALL(v4, 12)(v4, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17);
    v19 = ((struct s_142915ad0_45 *)(*(ptr_u *)&g_147b99ff0));
    v20 = (struct s_142915ad0_46 *)v19->f0x8_64;
    v21 = (v19->f0x12_8 >> 1) & 0xf;
    v22 = lshr32((uint32_t)v20->f0x38_16, v21);
    v23 = lshr32((uint32_t)v20->f0x3a_16, v21);
    v24 = (v22 + 7 + (v22 == 0)) >> 3;
    v25 = (v23 + 7 + (v23 == 0)) >> 3;
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b9a008, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)&g_147b9a008);
    VCALL(v4, 53)(v4, *(uint64_u *)&g_147b99ff0, 1);
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1e4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99ff0 + 8) + 40));
    VCALL(v4, 17)(v4, 0);
    VCALL(v4, 44)(v4, v24, v25, 1);
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b99ff8, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)&g_147b99ff8);
    VCALL(v4, 53)(v4, *(uint64_u *)&g_147b9a000, 1);
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1e4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b9a000 + 8) + 40));
    VCALL(v4, 17)(v4, 1);
    VCALL(v4, 44)(v4, v24, v25, 1);
    sub_144fa7a90(((struct s_140004430_0 *)(v4->f0x8_64))); return;
}

void sub_142915ef0(void)
{
    uint64_t v1, v3, v5, v9, v12;
    uint8_t v2, v15;
    struct s_142915ef0_34 *v4;
    struct s_142915ef0_35 *v6;
    struct s_142915ef0_37 *v7;
    void *v8, *v11;
    struct s_142915ef0_40 *v10;
    struct s_142915ef0_41 *v13;
    struct s_142915ef0_42 *v14;
    uint32_t v16, v17;

    v1 = sub_140e5ebe0();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (struct s_142915ef0_34 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_144fa7a70(((struct s_140004430_0 *)(v4->f0x8_64)), 25);
    VCALL(v4, 19)(v4, *(uint16_u *)&g_147b9a1f8, &g_147b9a168);
    v5 = ((uint64_t)(sub_1401a5190()));
    VCALL(v4, 53)(v4, v5, 1);
    v6 = (struct s_142915ef0_35 *)sub_1401a5190();
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1ec, *(uint64_u *)(v6->f0x8_64 + 40));
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b99fe8, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1c6, *(uint64_u *)&g_147b99fe8);
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b9a068, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1bc, *(uint64_u *)&g_147b9a068);
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b9a078, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1be, *(uint64_u *)&g_147b9a078);
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v8 = (void *)v7->f0xc68_64;
    v9 = *(uint8_t *)(v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 77);
    VCALL(v4, 12)(v4, *(uint64_u *)(v7->f0xc60_64 + (v9 << 3)), v8);
    VCALL(v4, 44)(v4, 1, 1, 1);
    VCALL(v4, 52)(v4, *(uint64_u *)(g_147b99fc0 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)), 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1bc, *(uint64_u *)(g_147b99fc0 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)));
    VCALL(v4, 52)(v4, *(uint64_u *)&g_147b99fd8, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a1c4, *(uint64_u *)&g_147b99fd8);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b99fe8, 5);
    VCALL(v4, 53)(v4, *(uint64_u *)&g_148d7a9a8, 1);
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1f4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9a8 + 8) + 40));
    v10 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v11 = (void *)v10->f0xc68_64;
    v12 = *(uint8_t *)(v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 101);
    VCALL(v4, 12)(v4, *(uint64_u *)(v10->f0xc60_64 + (v12 << 3)), v11);
    v13 = ((struct s_142915ef0_41 *)(*(ptr_u *)&g_147b99ef0));
    v14 = (struct s_142915ef0_42 *)v13->f0x8_64;
    v15 = (v13->f0x12_8 >> 1) & 0xf;
    v16 = lshr32((uint32_t)v14->f0x38_16, v15);
    v17 = lshr32((uint32_t)v14->f0x3a_16, v15);
    VCALL(v4, 44)(v4, (((v16 + 7 + (v16 == 0)) >> 3) + 7) >> 3, (((v17 + 7 + (v17 == 0)) >> 3) + 7) >> 3, 1);
    sub_144fa7a90(((struct s_140004430_0 *)(v4->f0x8_64))); return;
}

void sub_142916230(struct s_142916230_0 *a1, struct s_142916230_1 *a2, struct s_142916230_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v5, v41, v58, v61, v64, v93;
    struct s_142916230_33 *v3;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v15, v17, v18, v20, v22, v23, v24, v25, v26, v31, v34, v37,
        v38, v44, v52, v53, v54, v66, v69, v70, v71, v76, v77, v80, v81, v82, v83, v84, v85, v87, v90,
        v96, v97, v98, v101;
    struct s_142916230_35 *v7;
    bool v13;
    void *v14, *v16, *v33, *v36, *v51, *v56, *v57, *v67, *v68, *v79, *v89, *v100;
    struct s_142916230_43 *v19;
    struct s_142916230_45 *v21;
    struct s_142916230_47 *v27;
    uint32_t v28, v30, v42, v43, v46, v47, v62, v63, v94, v95;
    struct s_142916230_52 *v29;
    struct s_142916230_50 *v32;
    struct s_142916230_51 *v35;
    struct s_142916230_53 *v39;
    struct s_142916230_54 *v40;
    struct s_142916230_64 *v45;
    struct s_142916230_66 *v48;
    struct s_142916230_67 *v49;
    struct s_142916230_68 *v50;
    struct s_142916230_69 *v55;
    struct s_142916230_70 *v59;
    struct s_142916230_71 *v60;
    struct s_142916230_73 *v65;
    struct s_142916230_79 *v72;
    struct s_142916230_81 *v73;
    struct s_142916230_83 *v74;
    struct s_142916230_84 *v75;
    struct s_142916230_85 *v78;
    struct s_142916230_87 *v86;
    struct s_142916230_88 *v88;
    struct s_142916230_89 *v91;
    struct s_142916230_90 *v92;
    struct s_142916230_96 *v99;
    uint32_t local_48;

    v1 = a7;
    v2 = a6;
    v3 = (struct s_142916230_33 *)a5;
    v4 = sub_140e5ebe0();
    v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (((uint8_t)v4 & v2) != 1) {
        if (v5 == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v5 == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v7 = (struct s_142916230_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v6)));
    sub_144fa7a70(((struct s_140004430_0 *)(v7->f0x8_64)), 25);
    v8 = sub_1403a8100();
    sub_144fd85d0(((struct s_140004430_0 *)(v7->f0x8_64)), (uint32_t)v8);
    sub_140f66b90();
    sub_145338c90();
    VCALL(v7, 19)(v7, *(uint16_u *)&g_147b9a1f8, &g_147b9a168);
    VCALL(v7, 53)(v7, a1, 1);
    VCALL(v7, 53)(v7, a2, 1);
    VCALL(v7, 53)(v7, a3, 1);
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1c8, *(uint64_u *)(a1->f0x8_64 + 40));
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1ca, *(uint64_u *)(a2->f0x8_64 + 40));
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1cc, *(uint64_u *)(a3->f0x8_64 + 40));
    v9 = ((uint64_t)(sub_1401a5150()));
    VCALL(v7, 52)(v7, v9, 1);
    v10 = ((uint64_t)(sub_1401a5150()));
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1f2, v10);
    v11 = ((uint64_t)(sub_1401a5170()));
    VCALL(v7, 52)(v7, v11, 1);
    v12 = sub_1401a50f0();
    VCALL(v7, 54)(v7, v12, 6);
    v13 = v2 == 0;
    if (v13) {
        v14 = (void *)&g_14a958670;
        v15 = 320;
    } else {
        VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99f50, 1);
        v14 = (void *)(*(uint64_u *)(*(uint64_u *)&g_147b99f50 + 8) + 40);
        v15 = 208;
    }
    ((fn_t)*(uint64_u *)(v7->f0x0_64 + v15))(v7, *(uint16_u *)&g_147b9a1f6, *(uint64_u *)v14);
    if ((uint8_t)sub_144dbcd50() == 0) {
        v16 = (void *)&g_14a958670;
    } else if ((uint32_t)sub_1406c8980() != 0) {
        VCALL(v7, 53)(v7, a4, 1);
        v16 = ((char *)(a4)) + 8;
    } else if ((uint32_t)sub_1406c8960() == 0) {
        v16 = (void *)&g_14a958670;
    } else {
        VCALL(v7, 53)(v7, a4, 1);
        v16 = ((char *)(a4)) + 8;
    }
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1ce, *(uint64_u *)(*(uint64_u *)v16 + 40));
    v17 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_1452b8c10())) + 8) + 40);
    VCALL(v7, 52)(v7, v17, 1);
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e2, v17);
    v18 = ((uint64_t)(sub_144dbcdb0()));
    VCALL(v7, 54)(v7, v18, 1);
    v19 = (struct s_142916230_43 *)sub_144dbcdb0();
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1fe, v19->f0x28_64);
    VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99ff0, 1);
    v20 = ((uint64_t)(sub_141de01c0()));
    VCALL(v7, 40)(v7, *(uint16_u *)&g_147b9a1fa, v20);
    if (!v13) {
        v21 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_145098370())) + 8)));
        v22 = v21->f0x28_64;
        VCALL(v7, 54)(v7, v21, 1);
        VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e0, v22);
        VCALL(v7, 53)(v7, v3, 1);
        VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1d2, *(uint64_u *)(v3->f0x8_64 + 40));
        sub_140cfaf50();
        VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99ef8, 5);
        VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)&g_147b99ef8);
        VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99f38, 5);
        VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b4, *(uint64_u *)&g_147b99f38);
        VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99f48, 5);
        VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b6, *(uint64_u *)&g_147b99f48);
        VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99ee8, 5);
        VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b8, *(uint64_u *)&g_147b99ee8);
        v23 = ((uint64_t)(sub_1401a5110()));
        VCALL(v7, 62)(v7, v23, 5);
        v24 = ((uint64_t)(sub_1401a5110()));
        VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1c0, v24);
        v25 = ((uint64_t)(sub_1401a5130()));
        VCALL(v7, 62)(v7, v25, 5);
        v26 = ((uint64_t)(sub_1401a5130()));
        VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1c2, v26);
        sub_1407feab0(&local_48, 2);
        v27 = ((struct s_142916230_47 *)(*(ptr_u *)&g_147b99ef0));
        v28 = (uint32_t)*(uint16_u *)(v27->f0x8_64 + 56) >> ((v27->f0x12_8 >> 1) & 0xf);
        if (local_48 != v28 + (v28 == 0)) {
            v29 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
            v30 = (*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff;
            v31 = 2319;
        } else {
            VCALL(v7, 54)(v7, *(uint64_u *)&g_147b99fd0, 1);
            VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1ea, *(uint64_u *)(*(uint64_u *)&g_147b99fd0 + 40));
            VCALL(v7, 54)(v7, *(uint64_u *)&g_147b99fe0, 6);
            v32 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
            v33 = (void *)v32->f0xc68_64;
            v34 = *(uint8_t *)(v32->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v33)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 29);
            VCALL(v7, 12)(v7, *(uint64_u *)(v32->f0xc60_64 + (v34 << 3)), v33);
            VCALL(v7, 17)(v7, 0);
            VCALL(v7, 45)(v7, *(uint64_u *)&g_147b99fe0, 0);
            v35 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
            v36 = (void *)v35->f0xc68_64;
            v37 = *(uint8_t *)(v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 53);
            VCALL(v7, 12)(v7, *(uint64_u *)(v35->f0xc60_64 + (v37 << 3)), v36);
            VCALL(v7, 17)(v7, 0);
            VCALL(v7, 45)(v7, *(uint64_u *)&g_147b99fe0, 32);
            if ((uint8_t)sub_144dbcd50() == 0) goto L_b20;
            v38 = sub_1406c8980();
            if ((uint32_t)sub_1406c8960() + (uint32_t)v38 == 0) goto L_b20;
            v29 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
            v30 = ((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) + 6;
            v31 = 2319;
        }
        VCALL(v7, 12)(v7, *(uint64_u *)(v29->f0xc60_64 + ((uint64_t)*(uint8_t *)(v29->f0xc70_64 + (uint64_t)v30 * 24 + 5) << 3)), v31);
        v39 = ((struct s_142916230_53 *)(*(ptr_u *)&g_147b99ef0));
        v40 = (struct s_142916230_54 *)v39->f0x8_64;
        v41 = (v39->f0x12_8 >> 1) & 0xf;
        v42 = lshr32((uint32_t)v40->f0x38_16, v41);
        v43 = lshr32((uint32_t)v40->f0x3a_16, v41);
        VCALL(v7, 44)(v7, (v42 + 7 + (v42 == 0)) >> 3, (v43 + 7 + (v43 == 0)) >> 3, 1);
    L_b20:
        if (*(uint64_u *)g_147b99f00 != 0) {
            VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99ef0, 1);
            VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99ef0 + 8) + 40));
            if (*(uint8_t *)&g_147b99eb9 != 1) {
                v44 = *(uint64_u *)(*(uint64_u *)&g_147b99ef0 + 8) + 40;
            } else {
                VCALL(v7, 52)(v7, *(uint64_u *)(g_147b99f20 + ((1 - *(uint32_u *)&g_147b99eb4) << 3)), 1);
                v44 = ((1 - *(uint32_u *)&g_147b99eb4) << 3) + (uint64_t)g_147b99f20;
            }
            VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e6, *(uint64_u *)v44);
            VCALL(v7, 53)(v7, *(uint64_u *)(g_147b99fb0 + ((1 - *(uint32_u *)&g_147b99eb4) << 3)), 1);
            VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1ec, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_147b99fb0 + ((1 - *(uint32_u *)&g_147b99eb4) << 3)) + 8) + 40));
            VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99f40, 1);
            VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99f40 + 8) + 40));
            VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99f30, 1);
            VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e8, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99f30 + 8) + 40));
            VCALL(v7, 52)(v7, *(uint64_u *)(g_147b99f10 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)), 5);
            VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)(g_147b99f10 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)));
            VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1ba, *(uint64_u *)(g_147b99f10 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)));
            sub_1407feab0(&local_48, 2);
            v45 = ((struct s_142916230_64 *)(*(ptr_u *)&g_147b99ef0));
            v46 = (uint32_t)*(uint16_u *)(v45->f0x8_64 + 56) >> ((v45->f0x12_8 >> 1) & 0xf);
            if (local_48 != v46 + (v46 == 0)) {
                v47 = 7;
            } else {
                v48 = (struct s_142916230_66 *)((void * (*)(FD_ANYARGS))sub_1401a50d0)(7);
                VCALL(v7, 52)(v7, v48->f0x28_64, 1);
                v49 = (struct s_142916230_67 *)sub_1401a50d0();
                VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1ea, v49->f0x28_64);
                v50 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
                v51 = (void *)v50->f0xc68_64;
                v52 = *(uint8_t *)(v50->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v51)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 197);
                VCALL(v7, 12)(v7, *(uint64_u *)(v50->f0xc60_64 + (v52 << 3)), v51, 2319);
                VCALL(v7, 17)(v7, 0);
                v53 = sub_1401a50f0();
                VCALL(v7, 45)(v7, v53, 64);
                if ((uint8_t)sub_144dbcd50() == 0) goto L_b28;
                v54 = sub_1406c8980();
                if ((uint32_t)sub_1406c8960() + (uint32_t)v54 == 0) goto L_b28;
                v47 = 10;
            }
            v55 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
            v56 = (void *)v55->f0xc68_64;
            v57 = (void *)v55->f0xc60_64;
            v58 = *(uint8_t *)(v55->f0xc70_64 + (uint64_t)(((*(uint32_u *)(((char *)(v56)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) + v47) * 24 + 5);
            VCALL(v7, 12)(v7, *(uint64_u *)(((char *)(v57)) + ((uint64_t)v58 << 3)), v57, v56);
            v59 = ((struct s_142916230_70 *)(*(ptr_u *)&g_147b99ef0));
            v60 = (struct s_142916230_71 *)v59->f0x8_64;
            v61 = (v59->f0x12_8 >> 1) & 0xf;
            v62 = lshr32((uint32_t)v60->f0x38_16, v61);
            v63 = lshr32((uint32_t)v60->f0x3a_16, v61);
            VCALL(v7, 44)(v7, (v62 + 7 + (v62 == 0)) >> 3, (v63 + 7 + (v63 == 0)) >> 3, 1);
        }
    }
L_b28:
    v64 = v2 ^ 1;
    v65 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_144e6b070())) + 8)));
    v66 = v65->f0x28_64;
    VCALL(v7, 54)(v7, v65, 1);
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e0, v66);
    if (v13) {
        VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e2, *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40));
        v67 = (void *)&g_149f361d0;
        v68 = (void *)&g_147b9a1e8;
    } else {
        v69 = (uint64_t)*(uint32_u *)&g_147b99eb4 << 3;
        if (*(uint64_u *)(g_147b99f00 + v69) == 0) {
            v70 = *(uint64_u *)(*(uint64_u *)&g_147b99ef0 + 8) + 40;
        } else {
            v70 = v69 + (uint64_t)g_147b99f20;
        }
        v71 = *(uint64_u *)v70;
        VCALL(v7, 52)(v7, v71, 1);
        VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e2, v71);
        VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99f30, 1);
        VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e8, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99f30 + 8) + 40));
        v67 = (void *)(*(uint64_u *)&g_147b99f40 + 8);
        v68 = (void *)&g_147b9a1e4;
    }
    VCALL(v7, 26)(v7, *(uint16_u *)v68, *(uint64_u *)(*(uint64_u *)v67 + 40));
    v72 = (struct s_142916230_79 *)sub_1452b8c10();
    VCALL(v7, 52)(v7, *(uint64_u *)(v72->f0x8_64 + 40), 1);
    v73 = (struct s_142916230_81 *)sub_1452b8c10();
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e6, *(uint64_u *)(v73->f0x8_64 + 40));
    v74 = (struct s_142916230_83 *)sub_1401a50e0();
    VCALL(v7, 52)(v7, v74->f0x28_64, 1);
    v75 = (struct s_142916230_84 *)sub_1401a50e0();
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1ea, v75->f0x28_64);
    v76 = sub_1401a50f0();
    VCALL(v7, 54)(v7, v76, 6);
    v77 = *(uint64_u *)(v2 != 0 ? (uint64_t)&g_147b99ec8 : (uint64_t)&g_147b99ed8);
    VCALL(v7, 62)(v7, v77, 5);
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b2, v77);
    v78 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v79 = (void *)v78->f0xc68_64;
    v80 = *(uint8_t *)(v78->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v79)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 269);
    VCALL(v7, 12)(v7, *(uint64_u *)(v78->f0xc60_64 + (v80 << 3)), v79);
    VCALL(v7, 17)(v7, v64);
    v81 = sub_1401a50f0();
    VCALL(v7, 45)(v7, v81, 0);
    if (((v1 ^ 1) | v2) != 0) {
        sub_144fd8600(((struct s_140004430_0 *)(v7->f0x8_64)));
        sub_144fa7a90(((struct s_140004430_0 *)(v7->f0x8_64))); return;
    }
    VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99f60, 5);
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)&g_147b99f60);
    VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99fa8, 5);
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b4, *(uint64_u *)&g_147b99fa8);
    VCALL(v7, 52)(v7, *(uint64_u *)&g_147b99f48, 5);
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b6, *(uint64_u *)&g_147b99f48);
    v82 = ((uint64_t)(sub_1401a5110()));
    VCALL(v7, 62)(v7, v82, 5);
    v83 = ((uint64_t)(sub_1401a5110()));
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1c0, v83);
    v84 = ((uint64_t)(sub_1401a5130()));
    VCALL(v7, 62)(v7, v84, 5);
    v85 = ((uint64_t)(sub_1401a5130()));
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1c2, v85);
    v86 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_145098370())) + 8)));
    v87 = v86->f0x28_64;
    VCALL(v7, 54)(v7, v86, 1);
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e0, v87);
    v88 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v89 = (void *)v88->f0xc68_64;
    v90 = *(uint8_t *)(v88->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v89)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 125);
    VCALL(v7, 12)(v7, *(uint64_u *)(v88->f0xc60_64 + (v90 << 3)), v89);
    v91 = ((struct s_142916230_89 *)(*(ptr_u *)&g_147b99fa0));
    v92 = (struct s_142916230_90 *)v91->f0x8_64;
    v93 = (v91->f0x12_8 >> 1) & 0xf;
    v94 = lshr32((uint32_t)v92->f0x38_16, v93);
    v95 = lshr32((uint32_t)v92->f0x3a_16, v93);
    v96 = (v94 + 7 + (v94 == 0)) >> 3;
    v97 = (v95 + 7 + (v95 == 0)) >> 3;
    VCALL(v7, 44)(v7, v96, v97, 1);
    if (*(uint64_u *)&g_147b99f70 == 0) {
        sub_144fd8600(((struct s_140004430_0 *)(v7->f0x8_64)));
        sub_144fa7a90(((struct s_140004430_0 *)(v7->f0x8_64))); return;
    }
    VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99fa0, 1);
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e8, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99fa0 + 8) + 40));
    VCALL(v7, 53)(v7, *(uint64_u *)&g_147b99f58, 1);
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99f58 + 8) + 40));
    if (*(uint8_t *)&g_147b99eb9 != 1) {
        v98 = *(uint64_u *)(*(uint64_u *)&g_147b99f58 + 8) + 40;
    } else {
        VCALL(v7, 52)(v7, *(uint64_u *)(g_147b99f90 + ((1 - *(uint32_u *)&g_147b99eb4) << 3)), 1);
        v98 = ((1 - *(uint32_u *)&g_147b99eb4) << 3) + (uint64_t)g_147b99f90;
    }
    VCALL(v7, 26)(v7, *(uint16_u *)&g_147b9a1e6, *(uint64_u *)v98);
    VCALL(v7, 52)(v7, *(uint64_u *)(g_147b99f80 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)), 5);
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)(g_147b99f80 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)));
    VCALL(v7, 18)(v7, *(uint16_u *)&g_147b9a1ba, *(uint64_u *)(g_147b99f80 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3)));
    v99 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v100 = (void *)v99->f0xc68_64;
    v101 = *(uint8_t *)(v99->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v100)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 221);
    VCALL(v7, 12)(v7, *(uint64_u *)(v99->f0xc60_64 + (v101 << 3)), v100, 2319);
    VCALL(v7, 44)(v7, v96, v97, 1);
    sub_144fd8600(((struct s_140004430_0 *)(v7->f0x8_64)));
    sub_144fa7a90(((struct s_140004430_0 *)(v7->f0x8_64))); return;
}

void sub_1429172b0(struct s_1429172b0_0 *a1, struct s_1429172b0_1 *a2, struct s_1429172b0_2 *a3, struct s_1429172b0_3 *a4)
{
    uint64_t v1, v9, v10, v13, v14, v24, v25, v26, v28, v29, v30, v32, v33, v34, v36, v37, v38, v42, v47,
        v55, v56, v57, v59;
    struct s_1429172b0_35 *v2, *v5;
    uint8_t v3, v39;
    struct s_1429172b0_39 *v4, *v11;
    bool v6, v15, v17, v19, v21;
    struct s_1429172b0_40 *v7;
    struct s_1429172b0_41 *v8;
    uint16_t v12, v23, v27, v31, v35, v40, v41, v54;
    struct s_1429172b0_42 *v16;
    struct s_1429172b0_43 *v18;
    struct s_1429172b0_44 *v20;
    struct s_1429172b0_45 *v22;
    void *v43, *v45, *v58;
    uint32_t v44, v46;
    struct s_1429172b0_47 *v48;
    struct s_1429172b0_48 *v49;
    struct s_1429172b0_49 *v50;
    struct s_1429172b0_51 *v51;
    struct s_1429172b0_52 *v52;
    struct s_1429172b0_53 *v53;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[6];

    if ((uint32_t)sub_1406c8960() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    if ((uint8_t)sub_140a95760() == 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_142624580();
    }
    local_50 = ((uint64_t)(sub_1426242f0()));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 1, &local_50, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149188b58 + 8)));
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v5, 0, v4, ((struct s_140037f30_1 *)(local_58)), 259);
    }
    v6 = v3 == 0;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = (struct s_1429172b0_40 *)sub_14359a440();
        if (v7 != NULL) {
            if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v2, 0, v7, ((struct s_140037f30_1 *)(local_58)), 262);
            }
        }
        v8 = (struct s_1429172b0_41 *)sub_1401a50c0();
        if (v8 == NULL) {
            v9 = 40;
            v10 = 27;
        } else {
            v11 = (struct s_1429172b0_39 *)v8->f0x8_64;
            if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                v9 = 40;
                v10 = 27;
            } else {
                *(uint16_u *)&local_58[4] = v8->f0x1c_16;
                *(uint32_u *)local_58 = v8->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v11, ((struct s_140037f30_1 *)(local_58)), 259);
                v9 = 40;
                v10 = 27;
            }
        }
    } else {
        v9 = 56;
        v10 = 28;
    }
    sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b9a1a8)), *(uint8_t *)&g_147b9a1b0, v10, *(uint64_u *)(g_1476af498 + v9));
    v12 = *(uint16_u *)&g_147b9a1f8;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 0x5540;
        if (*(uint64_u *)v14 != (uint64_t)&g_147b9a168) {
            *(ptr_u *)v14 = (void *)&g_147b9a168;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v12 & 3));
            sub_144da8e20(v2, v12, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v13 << 1) + 0x70c0) = 0;
        }
    }
    v15 = a1 == NULL;
    if (!v15) {
        v16 = (struct s_1429172b0_42 *)a1->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = a1->f0x1c_16;
            *(uint32_u *)local_58 = a1->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v16, ((struct s_140037f30_1 *)(local_58)), 259);
        }
    }
    v17 = a2 == NULL;
    if (!v17) {
        v18 = (struct s_1429172b0_43 *)a2->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = a2->f0x1c_16;
            *(uint32_u *)local_58 = a2->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v18, ((struct s_140037f30_1 *)(local_58)), 259);
        }
    }
    v19 = a3 == NULL;
    if (!v19) {
        v20 = (struct s_1429172b0_44 *)a3->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = a3->f0x1c_16;
            *(uint32_u *)local_58 = a3->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v20, ((struct s_140037f30_1 *)(local_58)), 259);
        }
    }
    v21 = a4 == NULL;
    if (__builtin_expect(!!(!v21), 1)) {
        v22 = (struct s_1429172b0_45 *)a4->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = a4->f0x1c_16;
            *(uint32_u *)local_58 = a4->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v22, ((struct s_140037f30_1 *)(local_58)), 259);
        }
    }
    v23 = *(uint16_u *)&g_147b9a1d4;
    if (v15) {
        v24 = 0;
    } else {
        v24 = *(uint64_u *)(a1->f0x8_64 + 40);
    }
    if (v23 != 0) {
        v25 = (uint32_t)v23 >> 2;
        v26 = (uint64_t)v2 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v2, v23, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = *(uint16_u *)&g_147b9a1d6;
    if (v17) {
        v28 = 0;
    } else {
        v28 = *(uint64_u *)(a2->f0x8_64 + 40);
    }
    if (v27 != 0) {
        v29 = (uint32_t)v27 >> 2;
        v30 = (uint64_t)v2 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v28) {
            *(uint64_u *)v30 = v28;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v2, v27, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v29 << 1) + 0x6200) = 0;
        }
    }
    v31 = *(uint16_u *)&g_147b9a1d8;
    if (v19) {
        v32 = 0;
    } else {
        v32 = *(uint64_u *)(a3->f0x8_64 + 40);
    }
    if (v31 != 0) {
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v2 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v32) {
            *(uint64_u *)v34 = v32;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v2, v31, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v33 << 1) + 0x6200) = 0;
        }
    }
    v35 = *(uint16_u *)&g_147b9a1da;
    if (v21) {
        v36 = 0;
    } else {
        v36 = *(uint64_u *)(a4->f0x8_64 + 40);
    }
    if (v35 != 0) {
        v37 = (uint32_t)v35 >> 2;
        v38 = (uint64_t)v2 + (v37 << 3) + 64;
        if (*(uint64_u *)v38 != v36) {
            *(uint64_u *)v38 = v36;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v2, v35, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v37 << 1) + 0x6200) = 0;
        }
    }
    v39 = *(uint8_t *)&g_14a9583d8;
    if (v2->f0x1236c_8 != v39) {
        v2->f0x1236c_8 = v39;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v39) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v40 = *(uint16_u *)&g_149c3d7e8;
    if (v2->f0x12378_16 != v40) {
        v2->f0x12378_16 = v40;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v41 = *(uint16_u *)&g_147b9a21c;
    if (v2->f0x1236e_16 != v41) {
        v2->f0x1236e_16 = v41;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v41) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v2)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    if (v2->f0x12638_64 != 0) {
        v2->f0x12638_64 = 0;
        v2->f0x12523_8 = v2->f0x12523_8 | 1;
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v6) {
        sub_14248d000(v2, ((struct s_140094360_1 *)(sub_14359a440())), 0, __noarg);
        if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0), 1)) {
            v42 = 40;
        } else if ((uint8_t)sub_144e88f60(v2) != 0) {
            v43 = (void *)v2->f0x12198_64;
            v44 = *(uint32_u *)v43 & 0xe000000;
            while (v44 != 0x2000000) {
                sub_140037a50(v43, 0, 1);
                v44 = *(uint32_u *)v43 & 0xe000000;
            }
            v42 = 40;
            sub_140056cb0(v2, __noarg, __noarg);
        } else {
            v42 = 40;
        }
    } else {
        v2->f0x12530_32 = 0;
        sub_14517acc0(v2, 3, 0);
        if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0), 1)) {
            v42 = 56;
        } else if ((uint8_t)sub_144e88f60(v2) == 0) {
            v42 = 56;
        } else {
            v45 = (void *)v2->f0x12198_64;
            v46 = *(uint32_u *)v45 & 0xe000000;
            while (v46 != 0x2000000) {
                sub_140037a50(v45, 0, 1);
                v46 = *(uint32_u *)v45 & 0xe000000;
            }
            v42 = 56;
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v2, *(uint64_u *)(g_1476af498 + v42));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v47 == 1) {
        *(uint8_t *)v47 = 0;
    }
    v48 = ((struct s_140032520_39 *)(*(ptr_u *)&g_147b9a040));
    if (v48 != NULL && (uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v2, 0, v48, ((struct s_140037f30_1 *)(local_58)), 262);
    }
    v49 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b9a050));
    if (v49 != NULL) {
        v50 = (struct s_1429172b0_49 *)v49->f0x8_64;
        if ((uint16_t)((uint32_t)v50->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v49->f0x1c_16;
            *(uint32_u *)local_58 = v49->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v50, ((struct s_140037f30_1 *)(local_58)), 259);
        }
    }
    *(uint64_u *)local_58 = ((uint64_u)(sub_142624300()));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 1, local_58, 0, 1, 0, 0);
    sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b9a1a8)), *(uint8_t *)&g_147b9a1b0, 26, *(uint64_u *)&g_1476af4c8);
    v51 = (struct s_1429172b0_51 *)sub_1426242f0();
    if (v51 != NULL) {
        v52 = (struct s_1429172b0_52 *)v51->f0x8_64;
        if ((uint16_t)((uint32_t)v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v51->f0x1c_16;
            *(uint32_u *)local_48 = v51->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v52, ((struct s_140037f30_1 *)(local_48)), 259);
        }
    }
    v53 = (struct s_1429172b0_53 *)sub_1426242f0();
    v54 = *(uint16_u *)&g_147b9a1dc;
    if (v53 == NULL) {
        v55 = 0;
    } else {
        v55 = *(uint64_u *)(v53->f0x8_64 + 40);
    }
    if (v54 != 0) {
        v56 = (uint32_t)v54 >> 2;
        v57 = (uint64_t)v2 + (v56 << 3) + 64;
        if (*(uint64_u *)v57 != v55) {
            *(uint64_u *)v57 = v55;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
            sub_144d9dcb0(v2, v54, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v56 << 1) + 0x6200) = 0;
        }
    }
    sub_14248d000(v2, ((struct s_140094360_1 *)(*(uint64_u *)&g_147b9a040)), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v58 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v58 & 0xe000000) != 0x2000000) {
                sub_140037a50(v58, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v2, *(uint64_u *)&g_1476af4c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v59 == 1) {
        *(uint8_t *)v59 = 0;
    }
    return;
}

void sub_142917cd0(void)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v13;
    struct s_142917cd0_35 *v2;
    struct s_142917cd0_36 *v4;
    struct s_142917cd0_43 *v11;
    void *v12;
    struct s_142917cd0_44 *v14;
    struct s_142917cd0_45 *v15;
    uint8_t v16;
    uint32_t v17, v18;

    if ((uint8_t)sub_140e5ebe0() != 0) {
        if (1.0f > as_f32((uint32_t)sub_1455af5b0())) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            goto L_b8;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
L_b8:
    v2 = (struct s_142917cd0_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    sub_144fa7a70(((struct s_140004430_0 *)(v2->f0x8_64)), 22);
    VCALL(v2, 19)(v2, *(uint16_u *)&g_147b9a1f8, &g_147b9a168);
    v3 = ((uint64_t)(sub_1401a50c0()));
    VCALL(v2, 53)(v2, v3, 3);
    v4 = (struct s_142917cd0_36 *)sub_1401a50c0();
    VCALL(v2, 40)(v2, *(uint16_u *)&g_147b9a1ec, v4->f0x8_64);
    v5 = ((uint64_t)(sub_14525c1b0()));
    VCALL(v2, 54)(v2, v5, 3);
    v6 = ((uint64_t)(sub_14525c1b0()));
    VCALL(v2, 40)(v2, *(uint16_u *)&g_147b9a1c8, v6);
    v7 = ((uint64_t)(sub_1415f2310()));
    VCALL(v2, 53)(v2, v7, 3);
    v8 = ((uint64_t)(sub_1415f2310()));
    VCALL(v2, 39)(v2, *(uint16_u *)&g_147b9a1cc, v8);
    v9 = ((uint64_t)(sub_1425cf810(0)));
    VCALL(v2, 53)(v2, v9, 3);
    v10 = ((uint64_t)(sub_1425cf810(0)));
    VCALL(v2, 39)(v2, *(uint16_u *)&g_147b9a1ca, v10);
    VCALL(v2, 52)(v2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc570 + 744) + 8) + 40), 3);
    VCALL(v2, 26)(v2, *(uint16_u *)&g_147b9a1f4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc570 + 744) + 8) + 40));
    sub_140689110(v2);
    VCALL(v2, 62)(v2, *(uint64_u *)&g_147b9a068, 5);
    VCALL(v2, 18)(v2, *(uint16_u *)&g_147b9a1bc, *(uint64_u *)&g_147b9a068);
    VCALL(v2, 62)(v2, *(uint64_u *)&g_147b9a078, 5);
    VCALL(v2, 18)(v2, *(uint16_u *)&g_147b9a1be, *(uint64_u *)&g_147b9a078);
    VCALL(v2, 62)(v2, *(uint64_u *)&g_147b9a088, 5);
    VCALL(v2, 18)(v2, *(uint16_u *)&g_147b9a1b2, *(uint64_u *)&g_147b9a088);
    v11 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a1a8));
    v12 = (void *)v11->f0xc68_64;
    v13 = *(uint8_t *)(v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 509);
    VCALL(v2, 12)(v2, *(uint64_u *)(v11->f0xc60_64 + (v13 << 3)), v12, 2319);
    v14 = ((struct s_142917cd0_44 *)(*(ptr_u *)&g_147b99ec0));
    v15 = (struct s_142917cd0_45 *)v14->f0x8_64;
    v16 = (v14->f0x12_8 >> 1) & 0xf;
    v17 = lshr32((uint32_t)v15->f0x38_16, v16);
    v18 = lshr32((uint32_t)v15->f0x3a_16, v16);
    VCALL(v2, 44)(v2, (v17 + 15 + (v17 == 0)) >> 4, (v18 + 15 + (v18 == 0)) >> 4, 1);
    sub_144fa7a90(((struct s_140004430_0 *)(v2->f0x8_64))); return;
}

int32_t sub_142918000(uint64_t a1)
{
    return a1 + 22;
}

void sub_142918010(void)
{
    struct s_142918010_34 *v1, *v4;
    struct s_142918010_36 *v2;
    struct s_142918010_37 *v3;
    uint16_t v5, v9, v15, v31, v36, v41, v43;
    uint64_t v6, v7, v10, v11, v12, v14, v16, v17, v18, v20, v25, v26, v27, v28, v32, v33, v37, v38, v39;
    struct s_142918010_38 *v8;
    struct s_142918010_40 *v13;
    struct s_142918010_44 *v19, *v24;
    struct s_142918010_41 *v21;
    struct s_142918010_42 *v22;
    struct s_142918010_43 *v23;
    struct s_142918010_46 *v29;
    struct s_142918010_47 *v30;
    struct s_142918010_48 *v34;
    struct s_142918010_49 *v35;
    uint8_t v40;
    void *v42, *v44;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140032520_39 *)(*(ptr_u *)&g_147b9a040));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, ((struct s_140037f30_1 *)(local_20)), 262);
        }
    }
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b9a050));
    if (v3 != NULL) {
        v4 = (struct s_142918010_34 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v3->f0x1c_16;
            *(uint32_u *)local_20 = v3->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b9a1a8)), *(uint8_t *)&g_147b9a1b0, 20, *(uint64_u *)&g_1476af4b8);
    v5 = *(uint16_u *)&g_147b9a1f8;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = (uint64_t)v2 + (v6 << 3) + 0x5540;
        if (*(uint64_u *)v7 != (uint64_t)&g_147b9a168) {
            *(ptr_u *)v7 = (void *)&g_147b9a168;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v5 & 3));
            sub_144da8e20(v2, v5, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v6 << 1) + 0x70c0) = 0;
        }
    }
    v8 = (struct s_142918010_38 *)sub_141de01c0();
    v9 = *(uint16_u *)&g_147b9a1fa;
    if (v8 == NULL) {
        v10 = 0;
    } else {
        v10 = v8->f0x28_64;
    }
    if (v9 != 0) {
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v2, v9, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_145098370())) + 8)));
    v14 = v13->f0x28_64;
    if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        sub_144dbce00(v2, 0, v13, ((struct s_140037f30_1 *)(local_20)), 259);
    }
    v15 = *(uint16_u *)&g_147b9a1e0;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    if ((uint32_t)sub_1406c8960() == 0) {
        v18 = *(uint16_u *)&g_147b9a1de;
        v19 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = v19->f0x28_64;
        }
    } else {
        v21 = (struct s_142918010_41 *)sub_142624300();
        if (v21 != NULL) {
            v22 = (struct s_142918010_42 *)v21->f0x8_64;
            if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v21->f0x1c_16;
                *(uint32_u *)local_20 = v21->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v22, ((struct s_140037f30_1 *)(local_20)), 259);
            }
        }
        v23 = (struct s_142918010_43 *)sub_142624300();
        v18 = *(uint16_u *)&g_147b9a1de;
        if (v23 == NULL) {
            v20 = 0;
        } else {
            v24 = (struct s_142918010_44 *)v23->f0x8_64;
            v20 = v24->f0x28_64;
        }
    }
    if ((uint16_t)v18 != 0) {
        v25 = (uint32_t)(uint16_t)v18 >> 2;
        v26 = (uint64_t)v2 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v20) {
            *(uint64_u *)v26 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v2, v18, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (uint64_t)*(uint32_u *)&g_147b99eb4 << 3;
    if (*(uint64_u *)(g_147b99f00 + v27) == 0) {
        v28 = *(uint64_u *)(*(uint64_u *)&g_147b99ef0 + 8) + 40;
    } else {
        v28 = v27 + (uint64_t)g_147b99f20;
    }
    v29 = ((struct s_1401218b0_32 *)(*(ptr_u *)v28));
    if (v29 != NULL) {
        v30 = (struct s_142918010_47 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v29->f0x16_16;
            *(uint32_u *)local_20 = v29->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v30, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v31 = *(uint16_u *)&g_147b9a1e2;
    if (v31 != 0) {
        v32 = (uint32_t)v31 >> 2;
        v33 = (uint64_t)v2 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != (uint64_t)v29) {
            *(ptr_u *)v33 = v29;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v2, v31, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v32 << 1) + 0x6200) = 0;
        }
    }
    v34 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99f30));
    v35 = (struct s_142918010_49 *)v34->f0x8_64;
    if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_20[4] = v34->f0x1c_16;
        *(uint32_u *)local_20 = v34->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v35, ((struct s_140037f30_1 *)(local_20)), 259);
        v35 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b99f30 + 8)));
    }
    v36 = *(uint16_u *)&g_147b9a1e8;
    if (v36 != 0) {
        v37 = v35->f0x28_64;
        v38 = (uint32_t)v36 >> 2;
        v39 = (uint64_t)v2 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v37) {
            *(uint64_u *)v39 = v37;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(v2, v36, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = *(uint8_t *)&g_14a9583d8;
    if (v2->f0x1236c_8 != v40) {
        v2->f0x1236c_8 = v40;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v40) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v41 = *(uint16_u *)&g_147b9a212;
    if (v2->f0x12378_16 != v41) {
        v2->f0x12378_16 = v41;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v42 = ((char *)((void *)v2)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v42) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v42 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v42)) + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v2)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v43 = *(uint16_u *)&g_147b9a214;
    if (v2->f0x1236e_16 != v43) {
        v2->f0x1236e_16 = v43;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v43) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248d000(v2, ((struct s_140094360_1 *)(*(uint64_u *)&g_147b9a040)), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_1455b2b20(v2, *(uint64_u *)&g_1476af4b8); return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_1455b2b20(v2, *(uint64_u *)&g_1476af4b8); return;
    }
    v44 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
        sub_140037a50(v44, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_1455b2b20(v2, *(uint64_u *)&g_1476af4b8); return;
}

void *sub_142918600(void)
{
    return *(ptr_u *)&g_147b99f50;
}

void sub_142918610(struct s_142918610_0 *a1, struct s_142918610_1 *a2, uint8_t a3)
{
    struct s_142918610_32 *v1;
    void *v2;
    uint64_t v3, v4, v8;
    float v5;
    uint128_t v6, v7;

    *(uint64_u *)a1 = 0x3f800000;
    a1->f0x8_64 = 0x3f80000000000000;
    if (a3 != 0) {
        v1 = (struct s_142918610_32 *)a2->f0x0_64;
        if (v1->f0xd10_32 == 0x7f3a6aa9) {
            v2 = (void *)v1->f0xc88_64;
            v3 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)a3 << 4);
            v4 = *(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v3 - 8) << 3)) + *(uint16_u *)(((char *)(v2)) + (uint64_t)*(uint16_u *)v2 * 24 + (uint64_t)*(uint16_u *)(v3 - 6) * 24 + 12);
            v5 = *(float_u *)(v4 + 8) * 6.2831855f;
            v6 = sinf(v5);
            v7 = cosf(v5);
            v8 = *(uint64_u *)v4;
            a1->f0x0_32 = v7;
            a1->f0x4_32 = v6;
            a1->f0x8_64 = v8;
        }
    }
    return;
}

void sub_1429186e0(struct s_1429186e0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;

    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x30_64)));
    a1->f0x30_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x40_64)));
    a1->f0x40_64 = 0;
    v1 = (struct s_141b78860_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x20_64 = 0;
    }
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x28_64)));
    a1->f0x28_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x38_64)));
    a1->f0x38_64 = 0;
    v2 = (struct s_144faf600_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_142918770(void)
{
    struct s_142918770_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_147b9a2e0));
    if (v1 == NULL) {
        *(uint64_u *)&g_147b9a2e0 = 0;
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_147b9a2e0 = 0;
    return;
}

void sub_1429187f0(struct s_1429187f0_0 *a1)
{
    struct s_1429187f0_35 *v1;
    struct s_1429187f0_36 *v2;
    struct s_1429187f0_37 *v3;
    struct s_1429187f0_38 *v4;
    struct s_1429187f0_39 *v5;
    uint16_t v6, v9;
    uint64_t v7, v8, v10, v11, v13, v16, v18, v25;
    struct s_1429187f0_40 *v12;
    struct s_1429187f0_41 *v14, *v15;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v27;
    uint8_t local_28[6];
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_1429187f0_36 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = (struct s_1429187f0_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v2->f0x16_16;
            *(uint32_u *)local_28 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    v4 = (struct s_1429187f0_38 *)a1->f0x40_64;
    if (v4 != NULL) {
        v5 = (struct s_1429187f0_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x16_16;
            *(uint32_u *)local_20 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v5, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v6 = *(uint16_u *)&g_147b9a2c2;
    if (v6 != 0) {
        v7 = a1->f0x30_64;
        v8 = (uint64_t)v1 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v9 = *(uint16_u *)&g_147b9a2c4;
    if (v9 != 0) {
        v10 = a1->f0x40_64;
        v11 = (uint64_t)v1 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v13 = v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a270 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v13;
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 5) << 3))));
    v15 = (struct s_1429187f0_41 *)v1->f0x10_64;
    if (v15 != v14) {
        if (v14 == NULL || v15 == NULL) {
            v16 = 0x700002f0ff;
        } else {
            v17 = (void *)v15->f0xe8_64;
            if (v17 == NULL) {
                v18 = 4113;
            } else {
                v19 = (void *)v14->f0xe8_64;
                if (v19 == NULL) {
                    v18 = 4113;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v18 = 4113;
                } else if (v14->f0x108_8 != v15->f0x108_8) {
                    v18 = 4113;
                } else {
                    v18 = 0;
                }
            }
            v20 = (void *)v15->f0xf0_64;
            if (v20 == NULL) {
                v18 = v18 | 0x2022;
            } else {
                v21 = (void *)v14->f0xf0_64;
                if (v21 == NULL) {
                    v18 = v18 | 0x2022;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v18 = v18 | 0x2022;
                } else if (v14->f0x109_8 != v15->f0x109_8) {
                    v18 = v18 | 0x2022;
                }
            }
            v22 = (void *)v15->f0xf8_64;
            if (v22 == NULL) {
                v18 = v18 | 0x4044;
            } else {
                v23 = (void *)v14->f0xf8_64;
                if (v23 == NULL) {
                    v18 = v18 | 0x4044;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v18 = v18 | 0x4044;
                } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                    v18 = v18 | 0x4044;
                }
            }
            v24 = (void *)v15->f0x100_64;
            if (v24 == NULL) {
                v25 = v18 | 0x8088;
                v16 = v25 | 0x20000;
            } else {
                v26 = (void *)v14->f0x100_64;
                if (v26 == NULL) {
                    v18 = v18 | 0x8088;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v18 = v18 | 0x8088;
                } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                    v18 = v18 | 0x8088;
                }
                v16 = v18 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v14;
        v1->f0x20_64 = v1->f0x20_64 | v16;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 1, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) == 0), 1)) {
        return;
    }
    v27 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
        sub_140037a50(v27, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

int16_t sub_142918b00(void)
{
    return *(uint16_u *)&g_147b9a2c0;
}

int8_t sub_142918b10(void)
{
    return *(uint8_t *)&g_147b9a275;
}

int8_t sub_142918b20(void)
{
    return *(uint8_t *)&g_147b9a27b;
}

int8_t sub_142918b30(void)
{
    return *(uint8_t *)&g_147b9a27a;
}

int16_t sub_142918b40(void)
{
    return *(uint16_u *)&g_147b9a2be;
}

void sub_142918b50(void)
{
    struct s_142918b50_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    sub_1425c5220(((struct s_140495970_32 *)(&g_1476b48d8)));
    sub_1425c5220(((struct s_140495970_32 *)(&g_1476b48f0)));
    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_1476b48c8));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    *(uint64_u *)&g_1476b48c8 = 0;
    *(uint16_u *)&g_1476b4908 = 0;
    return;
}

void sub_142918bf0(void)
{
    sub_1425c5220(((struct s_140495970_32 *)(&g_147c84450)));
    *(uint16_u *)&g_147c84468 = 0;
    return;
}

void sub_142918c10(void)
{
    sub_142918c20(); return;
}

void sub_142918c20(void)
{
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4250)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b42f0)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4270)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4310)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4290)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4330)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b42b0)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4350)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b42d0)));
    sub_142913860(((struct s_142913410_0 *)(&g_1476b4370))); return;
}

void sub_142918ca0(struct s_142918ca0_0 *a1, uint64_t a2, uint64_t a3, struct s_142918ca0_3 *a4)
{
    float v1, v2;

    v1 = a4->f0x4_f32;
    a1->f0x0_64 = 0x3f800000;
    v2 = a4->f0x0_f32;
    a1->f0x8_32 = 0;
    a1->f0xc_f32 = v2 - as_f32((uint32_t)a2);
    a1->f0x10_64 = 0xbf800000;
    a1->f0x18_32 = 0;
    a1->f0x1c_f32 = as_f32((uint32_t)a3) - v2;
    a1->f0x20_64 = 0x3f80000000000000;
    a1->f0x28_32 = 0;
    a1->f0x2c_f32 = v1 - as_f32((uint32_t)(a2 >> 32));
    a1->f0x30_64 = 0xbf80000000000000;
    a1->f0x38_32 = 0;
    a1->f0x3c_f32 = as_f32((uint32_t)(a3 >> 32)) - v1;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_142918d40(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    int32_t v1;

    v1 = v_fcmp_olt32x4(a4, a1) | v_fcmp_olt32x4(a2, a3);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142918d60(struct s_142918d60_0 *a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_e8;
    uint8_t local_d0[176];

    v1 = ((char *)((void *)a1)) + 256;
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v3 = v_fsub32x4(*(uint128_t *)(g_14a94bca0 + v2), *(uint128_u *)a2);
    a1->f0x30_64 = v3;
    a1->f0x38_32 = (uint32_t)(v3 >> 64);
    a1->f0x3c_32 = *(uint32_u *)(g_14a94c280 + v2);
    sub_142918e10(((struct s_142918e10_0 *)(local_d0)), ((struct s_142918e10_1 *)(g_14a94bbb0 + v2)));
    v4 = ((char *)((void *)a1)) + 64;
    memcpy(v4, local_d0, 176);
    local_e8 = *(uint128_t *)a2;
    sub_1429192d0(((struct s_142914370_0 *)(v1)), ((struct s_1429192d0_1 *)(v4)), ((struct s_140008a30_3 *)(&local_e8)));
    return;
}

void sub_142918e10(struct s_142918e10_0 *a1, struct s_142918e10_1 *a2)
{
    float v1, v2, v3, v4, v32, v34;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;

    *(v256_u *)&a1->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
    *(uint128_u *)&a1->f0xa0_64 = 0;
    v1 = a2->f0x6fc_f32;
    v2 = a2->f0x6f8_f32;
    v3 = a2->f0x6f0_f32;
    v4 = a2->f0x6f4_f32;
    v5 = a2->f0x6d0_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 224);
    v8 = (uint128_t)as_u32((v2 + 1.0f) * v3);
    v9 = (uint128_t)as_u32((v1 + 1.0f) * v4);
    v10 = (uint128_t)as_u32((v1 + -1.0f) * v4);
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    v13 = (uint128_t)as_u32((v2 + -1.0f) * v3);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    v15 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v13, 4, 1, 2, 3);
    v16 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v8, 4, 1, 2, 3);
    v17 = v_fmul32x4(v6, v_shuffle32x4(v_shuffle32x4(v15, v10, 0, 4, 2, 3), v13, 0, 1, 2, 4));
    v18 = v_fmul32x4(v6, v_shuffle32x4(v_shuffle32x4(v16, v10, 0, 4, 2, 3), v8, 0, 1, 2, 4));
    v19 = v_fmul32x4(v6, v_shuffle32x4(v_shuffle32x4(v16, v9, 0, 4, 2, 3), v8, 0, 1, 2, 4));
    v20 = v_fmul32x4(v6, v_shuffle32x4(v_shuffle32x4(v15, v9, 0, 4, 2, 3), v13, 0, 1, 2, 4));
    v21 = (uint32_t)v17;
    v22 = (uint32_t)v18;
    v23 = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v12)));
    v24 = (uint32_t)v19;
    v25 = v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v12)));
    a1->f0x50_64 = v25;
    a1->f0x58_32 = (uint32_t)(v25 >> 64);
    a1->f0x5c_32 = 0;
    a1->f0x60_64 = v23;
    a1->f0x68_32 = (uint32_t)(v23 >> 64);
    a1->f0x6c_32 = 0;
    v26 = (uint32_t)v20;
    v27 = v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12)));
    a1->f0x70_64 = v27;
    a1->f0x78_32 = (uint32_t)(v27 >> 64);
    a1->f0x7c_32 = 0;
    v28 = v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12)));
    v29 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v23, v_fmin_x86_32x4(v25, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
    v30 = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v23, v_fmax_x86_32x4(v25, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
    a1->f0x80_64 = v28;
    a1->f0x88_32 = (uint32_t)(v28 >> 64);
    a1->f0x8c_32 = 0;
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v29), as_f32((uint32_t)v30)) && !f32_unordered(as_f32((uint32_t)v29), as_f32((uint32_t)v30))), 0)) {
        v30 = v_shuffle32x4(v30, nextafterf(v29, as_f32(0x7f800000)), 4, 1, 2, 3);
    }
    v31 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
    v32 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3));
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v31), v32) && !f32_unordered(as_f32((uint32_t)v31), v32)), 0)) {
        v33 = nextafterf(v31, as_f32(0x7f800000));
        v30 = v_shuffle32x4(v30, v33, 0, 4, 2, 3);
        v32 = as_f32((uint32_t)v33);
    }
    a1->f0x0_64 = v29;
    a1->f0x8_32 = v30;
    a1->f0xc_f32 = v32;
    a1->f0x90_64 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
    v34 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    if (0.0f > v34) {
        v35 = u128(0x80000000bf800000, 0x8000000080000000);
    } else {
        v35 = u128(0x3f800000, 0x0);
    }
    v36 = v_fsub32x4(v23, v25);
    v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v38 = v_fmul32x4(v36, v36);
    v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xbf80000000000000;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0001f) {
        v40 = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v37));
        a1->f0x10_64 = v40;
        v41 = v_shuffle32x4(v_fmul32x4(v25, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        a1->f0x18_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) ^ 0x80000000;
        a1->f0x1c_32 = 0;
    }
    v43 = v_fsub32x4(v27, v23);
    a1->f0x20_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xbf80000000000000;
    v44 = v_fmul32x4(v43, v43);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0001f) {
        v45 = v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v37));
        a1->f0x20_64 = v45;
        v46 = v_shuffle32x4(v_fmul32x4(v23, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        a1->f0x28_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) ^ 0x80000000;
        a1->f0x2c_32 = 0;
    }
    v48 = v_fsub32x4(v28, v27);
    a1->f0x30_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0xbf80000000000000;
    v49 = v_fmul32x4(v48, v48);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.0001f) {
        v50 = v_fmuladd32x4(v39, v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v37));
        a1->f0x30_64 = v50;
        v51 = v_shuffle32x4(v_fmul32x4(v27, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        a1->f0x38_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) ^ 0x80000000;
        a1->f0x3c_32 = 0;
    }
    v53 = v_fsub32x4(v25, v28);
    a1->f0x40_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xbf80000000000000;
    v54 = v_fmul32x4(v53, v53);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 0.0001f) {
        v55 = v_fmuladd32x4(v39, v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v37));
        a1->f0x40_64 = v55;
        v56 = v_shuffle32x4(v_fmul32x4(v28, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        a1->f0x48_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) ^ 0x80000000;
        a1->f0x4c_32 = 0;
    }
    a1->f0x9c_32 = 1;
    a1->f0xa0_64 = v7;
    a1->f0xa8_f32 = v34;
    v58 = v_shuffle32x4(v_fmul32x4(v25, v7), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    a1->f0xac_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) ^ 0x80000000;
    return;
}

void sub_1429192d0(struct s_1429192d0_0 *a1, struct s_1429192d0_1 *a2, struct s_1429192d0_2 *a3)
{
    void *v1;
    uint64_t v2, v7, v11, v15, v21;
    uint32_t v3, v8, v12, v16, v19, v20;
    uint128_t v4, v6, v9, v10, v13, v14, v17, v18, v22, v23, v24;
    float v5;

    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)a3;
    a1->f0x14_f32 = a2->f0x0_f32 - a3->f0x0_f32;
    a1->f0x18_f32 = a2->f0x4_f32 - a3->f0x4_f32;
    a1->f0x1c_f32 = a2->f0x8_f32 - a3->f0x0_f32;
    a1->f0x20_f32 = a2->f0xc_f32 - a3->f0x4_f32;
    v1 = ((char *)((void *)a2)) + 80;
    v2 = a2->f0x10_64;
    v3 = a2->f0x1c_32;
    v4 = v_fsub32x4(*(uint128_u *)v1, *(uint128_u *)a3);
    v5 = as_f32((a1->f0x10_32 << 23) + 0x3f800000);
    a1->f0x24_64 = v2;
    v6 = v_fmul32x4((uint128_t)v2, v4);
    a1->f0x2c_32 = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + v5) ^ 0x80000000;
    a1->f0x30_32 = v3;
    v7 = a2->f0x20_64;
    v8 = a2->f0x2c_32;
    v9 = v_fsub32x4(*(uint128_u *)(((char *)((void *)a2)) + 96), *(uint128_u *)a3);
    a1->f0x34_64 = v7;
    v10 = v_fmul32x4((uint128_t)v7, v9);
    a1->f0x3c_32 = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + v5) ^ 0x80000000;
    a1->f0x40_32 = v8;
    v11 = a2->f0x30_64;
    v12 = a2->f0x3c_32;
    v13 = v_fsub32x4(*(uint128_u *)(((char *)((void *)a2)) + 112), *(uint128_u *)a3);
    a1->f0x44_64 = v11;
    v14 = v_fmul32x4((uint128_t)v11, v13);
    a1->f0x4c_32 = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + v5) ^ 0x80000000;
    a1->f0x50_32 = v12;
    v15 = a2->f0x40_64;
    v16 = a2->f0x4c_32;
    v17 = v_fsub32x4(*(uint128_u *)(((char *)((void *)a2)) + 128), *(uint128_u *)a3);
    a1->f0x54_64 = v15;
    v18 = v_fmul32x4((uint128_t)v15, v17);
    a1->f0x5c_32 = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) + v5) ^ 0x80000000;
    a1->f0x60_32 = v16;
    v19 = a2->f0x9c_32;
    a1->f0xb0_32 = v19;
    *(uint128_u *)&a1->f0xb4_64 = 0;
    if (v19 != 0) {
        v20 = a2->f0xa8_32;
        v21 = a2->f0xa0_64;
        v22 = v_fsub32x4(*(uint128_u *)v1, *(uint128_u *)a3);
        a1->f0xb4_64 = v21;
        a1->f0xbc_32 = v20;
        v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v20, 0, 1, 4, 3), v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        a1->f0xc0_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) ^ 0x80000000;
    }
    a1->f0xa4_64 = a2->f0x90_64;
    return;
}

void sub_142919490(uint64_t a1, uint32_t a2)
{
    struct s_142919490_34 *v1;
    struct s_142919490_35 *v2;
    struct s_142919490_36 *v3;
    struct s_142919490_37 *v4, *v6, *v11, *v29, *v32, *v34, *v37, *v41, *v46;
    uint16_t v5, v33, v36, v40, v45;
    uint64_t v7, v8, v10, v12, v15, v17, v24, v35, v38, v39, v42, v43, v44, v47, v48;
    struct s_142919490_39 *v9;
    struct s_142919490_41 *v13, *v14;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26;
    struct s_142919490_44 *v27;
    struct s_142919490_45 *v28;
    struct s_142919490_48 *v30;
    struct s_142919490_49 *v31;
    uint8_t local_74[6];
    uint8_t local_6c[52];

    *(uint32_u *)&local_6c[48] = 0;
    sub_142919a70(a1, ((struct s_142919a70_1 *)(local_6c)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6a8));
    if (v2 != NULL) {
        v3 = (struct s_142919490_36 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_142919490_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_74[4] = v2->f0x16_16;
            *(uint32_u *)local_74 = v2->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v3, ((struct s_140037f30_1 *)(local_74)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_147b9a32a;
    if (v5 != 0) {
        v6 = (struct s_142919490_37 *)v1->f0x12a8_64;
        v7 = *(uint64_u *)&g_147b9a6a8;
        v8 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v9 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
    v10 = *(uint8_t *)&g_1469476b9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_142919490_37 *)v1->f0x12a8_64;
    v12 = v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9->f0xc68_64 + (v10 << 2)) >> 15) & 0x1ff) * 24;
    v11->f0x12298_64 = v12 + 576;
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)(v9->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 581) << 3))));
    v14 = (struct s_142919490_41 *)v11->f0x10_64;
    if (v14 != v13) {
        if (v13 == NULL || v14 == NULL) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        v11->f0x10_64 = (uint64_t)v13;
        v11->f0x20_64 = v11->f0x20_64 | v15;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (struct s_142919490_37 *)v1->f0x12a8_64;
    }
    v11->f0x121a4_8 = 1;
    sub_140056a20(v11, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v11->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v11) != 0) {
            v26 = (void *)v11->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_140056cb0(v11, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6a8));
    if (v27 != NULL) {
        v28 = (struct s_142919490_45 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v29 = (struct s_142919490_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_74[4] = v27->f0x16_16;
            *(uint32_u *)local_74 = v27->f0x12_32;
            v29->f0x121a4_8 = 1;
            sub_144dbce00(v29, 1, v28, ((struct s_140037f30_1 *)(local_74)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b9a660 + 40)));
    if (v30 != NULL) {
        v31 = (struct s_142919490_49 *)v30->f0x8_64;
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v32 = (struct s_142919490_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_74[4] = v30->f0x16_16;
            *(uint32_u *)local_74 = v30->f0x12_32;
            v32->f0x121a4_8 = 1;
            sub_144dbce00(v32, 1, v31, ((struct s_140037f30_1 *)(local_74)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_147b9a320;
    if (v33 != 0) {
        v34 = (struct s_142919490_37 *)v1->f0x12a8_64;
        v35 = (uint32_t)v33 >> 2;
        sub_144da8e20(v34, v33, sub_144e3d460(v34, v33, &g_147b9a460, 64));
        *(uint16_u *)(((char *)((void *)v34)) + (v35 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint16_u *)&g_147b9a32a;
    if (v36 != 0) {
        v37 = (struct s_142919490_37 *)v1->f0x12a8_64;
        v38 = *(uint64_u *)&g_147b9a6a8;
        v39 = (uint64_t)v37 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(uint16_u *)&g_147b9a328;
    if (v40 != 0) {
        v41 = (struct s_142919490_37 *)v1->f0x12a8_64;
        v42 = (uint32_t)v40 >> 2;
        v43 = *(uint64_u *)(*(uint64_u *)&g_147b9a660 + 40);
        v44 = (uint64_t)v41 + (v42 << 3) + 64;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v41, v40, 0);
            *(uint16_u *)(((char *)((void *)v41)) + (v42 << 1) + 0x6200) = 0;
        }
    }
    sub_142919b40(((struct s_1429141e0_0 *)(&g_147b9a460)), ((struct s_140052c00_37 *)(local_6c)), a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(uint16_u *)&g_147b9a320;
    if (v45 != 0) {
        v46 = (struct s_142919490_37 *)v1->f0x12a8_64;
        v47 = (uint32_t)v45 >> 2;
        v48 = (uint64_t)v46 + (v47 << 3) + 0x5540;
        if (*(uint64_u *)v48 != 0) {
            *(uint64_u *)v48 = 0;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v45 & 3));
            sub_144da8e20(v46, v45, 0);
            *(uint16_u *)(((char *)((void *)v46)) + (v47 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_142919a70(uint64_t a1, struct s_142919a70_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9;
    uint32_t v2, v3, v4, v5, v10, v11, v12;

    a2->f0x30_32 = 1;
    a2->f0x0_64 = 0;
    v1 = a1 >> 36;
    v2 = (uint32_t)a1 >> 4;
    v3 = v2 - 1;
    v4 = v1 - 1;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v4;
    if (((uint8_t)a1 & 0xf) == 0) {
        if (((uint8_t)(a1 >> 32) & 0xf) == 0) {
            return;
        }
        v5 = 2;
        v6 = 16;
        v7 = 20;
        v8 = 24;
        v9 = 28;
        v10 = 0;
        v11 = v3;
        v12 = v1;
    } else if (((uint8_t)(a1 >> 32) & 0xf) == 0) {
        v5 = 2;
        v10 = v2;
        v6 = 16;
        v1 = 0;
        v7 = 20;
        v11 = v2;
        v8 = 24;
        v12 = v4;
        v9 = 28;
    } else {
        a2->f0x10_32 = v2;
        a2->f0x14_32 = 0;
        a2->f0x1c_32 = v1;
        a2->f0x18_32 = v2;
        v5 = 3;
        v6 = 32;
        v7 = 36;
        v8 = 40;
        v9 = 44;
        v10 = 0;
        v11 = v3;
        v12 = v1;
    }
    a2->f0x30_32 = v5;
    *(uint32_u *)(((char *)((void *)a2)) + v6) = v10;
    *(uint32_u *)(((char *)((void *)a2)) + v7) = v1;
    *(uint32_u *)(((char *)((void *)a2)) + v8) = v11;
    *(uint32_u *)(((char *)((void *)a2)) + v9) = v12;
    return;
}

void sub_142919b40(struct s_142919b40_0 *a1, struct s_142919b40_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_142919b40_34 *v1;
    struct s_142919b40_35 *v2;
    struct s_142919b40_36 *v3;
    struct s_142919b40_37 *v4, *v7, *v11, *v20, *v25, *v43;
    struct s_142919b40_39 *v5;
    struct s_142919b40_40 *v6;
    uint64_t v8, v10, v12, v13, v17, v21, v23, v26, v29, v31, v38, v44, v45;
    uint16_t v9, v19, v42;
    void *v14, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v41;
    uint32_t v15, v16, v18, v24, v40;
    struct s_142919b40_43 *v22;
    struct s_142919b40_45 *v27, *v28;
    uint32_t local_74;
    uint8_t local_70[48];

    *(uint64_u *)&local_70[40] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_142919b40_35 *)a1->f0x260_64;
    if (v2 != NULL) {
        v3 = (struct s_142919b40_36 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_142919b40_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_70[4] = v2->f0x16_16;
            *(uint32_u *)local_70 = v2->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v3, ((struct s_140037f30_1 *)(local_70)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_142919b40_39 *)a1->f0x278_64;
    if (v5 != NULL) {
        v6 = (struct s_142919b40_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = (struct s_142919b40_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_70[4] = v5->f0x16_16;
            *(uint32_u *)local_70 = v5->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 1, v6, ((struct s_140037f30_1 *)(local_70)), 261);
        }
    }
    if (a2->f0x30_32 != 0) {
        *(ptr_u *)&local_70[32] = ((char *)((void *)a1)) + 592;
        local_74 = a4 == 8;
        v8 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint16_u *)&g_147b9a32c;
            v10 = v8 != 0;
            if (v9 != 0) {
                v11 = (struct s_142919b40_37 *)v1->f0x12a8_64;
                v12 = *(uint64_u *)(*(uint64_u *)&local_70[32] + v10 * 24 + 16);
                v13 = (uint64_t)v11 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v13 != v12) {
                    v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
                    *(uint64_u *)v13 = v12;
                }
            }
            v14 = ((char *)((void *)a2)) + (v8 << 4);
            v15 = *(uint32_u *)(((char *)(v14)) + 4);
            v16 = *(uint32_u *)v14;
            *(uint32_u *)local_70 = v16;
            *(uint32_u *)&local_70[4] = v15;
            v17 = *(uint64_u *)&local_70[40];
            v18 = local_74;
            *(uint32_u *)&local_70[8] = *(uint32_u *)(((char *)(v14)) + 8) - v16 + 1;
            *(uint32_u *)&local_70[12] = *(uint32_u *)(((char *)(v14)) + 12) - v15 + 1;
            *(uint32_u *)&local_70[24] = *(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 560);
            *(uint64_u *)&local_70[16] = v17;
            *(uint32_u *)&local_70[28] = v18;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = *(uint16_u *)&g_147b9a322;
            if (v19 != 0) {
                v20 = (struct s_142919b40_37 *)v1->f0x12a8_64;
                v21 = (uint32_t)v19 >> 2;
                sub_144da8e20(v20, v19, sub_144e3d460(v20, v19, local_70, 32));
                *(uint16_u *)(((char *)((void *)v20)) + (v21 << 1) + 0x70c0) = 0;
            }
            v22 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
            v23 = *(uint8_t *)&g_1469476b9;
            v24 = 30 - (uint32_t)(v8 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = (struct s_142919b40_37 *)v1->f0x12a8_64;
            v26 = v22->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v22->f0xc68_64 + (v23 << 2)) >> 15) & 0x1ff) + v24) * 24;
            v25->f0x12298_64 = v26;
            v27 = ((struct s_140004430_0 *)(*(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v26 + 5) << 3))));
            v28 = (struct s_142919b40_45 *)v25->f0x10_64;
            if (v28 != v27) {
                if (v27 == NULL || v28 == NULL) {
                    v29 = 0x700002f0ff;
                } else {
                    v30 = (void *)v28->f0xe8_64;
                    if (v30 == NULL) {
                        v31 = 4113;
                    } else {
                        v32 = (void *)v27->f0xe8_64;
                        if (v32 == NULL) {
                            v31 = 4113;
                        } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                            v31 = 4113;
                        } else if (v27->f0x108_8 != v28->f0x108_8) {
                            v31 = 4113;
                        } else {
                            v31 = 0;
                        }
                    }
                    v33 = (void *)v28->f0xf0_64;
                    if (v33 == NULL) {
                        v31 = v31 | 0x2022;
                    } else {
                        v34 = (void *)v27->f0xf0_64;
                        if (v34 == NULL) {
                            v31 = v31 | 0x2022;
                        } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                            v31 = v31 | 0x2022;
                        } else if (v27->f0x109_8 != v28->f0x109_8) {
                            v31 = v31 | 0x2022;
                        }
                    }
                    v35 = (void *)v28->f0xf8_64;
                    if (v35 == NULL) {
                        v31 = v31 | 0x4044;
                    } else {
                        v36 = (void *)v27->f0xf8_64;
                        if (v36 == NULL) {
                            v31 = v31 | 0x4044;
                        } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                            v31 = v31 | 0x4044;
                        } else if (v27->f0x10a_8 != v28->f0x10a_8) {
                            v31 = v31 | 0x4044;
                        }
                    }
                    v37 = (void *)v28->f0x100_64;
                    if (v37 == NULL) {
                        v38 = v31 | 0x8088;
                        v29 = v38 | 0x20000;
                    } else {
                        v39 = (void *)v27->f0x100_64;
                        if (v39 == NULL) {
                            v31 = v31 | 0x8088;
                        } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                            v31 = v31 | 0x8088;
                        } else if (v27->f0x10b_8 != v28->f0x10b_8) {
                            v31 = v31 | 0x8088;
                        }
                        v29 = v31 | 0x20000;
                    }
                }
                v25->f0x10_64 = (uint64_t)v27;
                v25->f0x20_64 = v25->f0x20_64 | v29;
            }
            v40 = *(uint32_u *)&local_70[12] * *(uint32_u *)&local_70[8];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v25 = (struct s_142919b40_37 *)v1->f0x12a8_64;
            }
            v25->f0x121a4_8 = 1;
            sub_140056a20(v25, (v40 + 31) >> 5, 1, 1);
            if ((*(uint32_u *)v25->f0x12198_64 & 0xc000000) != 0) goto continue_b53;
            if ((uint8_t)sub_144e88f60(v25) == 0) goto continue_b53;
            v41 = (void *)v25->f0x12198_64;
            while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
                sub_140037a50(v41, 0, 1);
            }
            sub_140056cb0(v25, __noarg, __noarg);
        continue_b53:
            v8 = v8 + 1;
        } while (v8 < a2->f0x30_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_147b9a322;
    if (v42 != 0) {
        v43 = (struct s_142919b40_37 *)v1->f0x12a8_64;
        v44 = (uint32_t)v42 >> 2;
        v45 = (uint64_t)v43 + (v44 << 3) + 0x5540;
        if (*(uint64_u *)v45 != 0) {
            *(uint64_u *)v45 = 0;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v42 & 3));
            sub_144da8e20(v43, v42, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v44 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_14291a080(uint32_t a1, struct s_14291a080_1 *a2)
{
    uint32_t v1, v7, v8, v15, v31, v32;
    uint64_t v2, v3, v12, v14, v17, v20, v22, v29, v35, v37;
    void *v4, *v5, *v6, *v9, *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v33;
    uint16_t v10, v34;
    struct s_14291a080_35 *v11, *v16, *v36;
    struct s_14291a080_36 *v13;
    struct s_14291a080_38 *v18, *v19;
    uint32_t local_64;
    uint8_t local_60[24];

    v1 = a2->f0x30_32;
    local_64 = a1;
    if (v1 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = 0;
        do {
            *(uint64_u *)&local_60[16] = 0;
            v4 = ((char *)((void *)a2)) + (v3 << 4);
            v5 = ((char *)(v4)) + 12;
            v6 = ((char *)(v4)) + 4;
            v7 = *(uint32_u *)v6;
            v8 = *(uint32_u *)v4;
            v9 = ((char *)(v4)) + 8;
            *(uint32_u *)&local_60[8] = *(uint32_u *)v9 - v8 + 1;
            *(uint32_u *)&local_60[12] = *(uint32_u *)v5 - v7 + 1;
            *(uint32_u *)local_60 = v8;
            *(uint32_u *)&local_60[4] = v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint16_u *)&g_147b9a322;
            if (v10 != 0) {
                v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v12 = (uint32_t)v10 >> 2;
                sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, local_60, 32));
                *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x70c0) = 0;
            }
            v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
            v14 = *(uint8_t *)&g_1469476b9;
            v15 = local_64 + 1 - (v3 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v17 = v13->f0xc70_64 + (uint64_t)(v15 + ((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff)) * 24;
            v16->f0x12298_64 = v17;
            v18 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v17 + 5) << 3))));
            v19 = (struct s_14291a080_38 *)v16->f0x10_64;
            if (v19 != v18) {
                if (v18 == NULL || v19 == NULL) {
                    v20 = 0x700002f0ff;
                } else {
                    v21 = (void *)v19->f0xe8_64;
                    if (v21 == NULL) {
                        v22 = 4113;
                    } else {
                        v23 = (void *)v18->f0xe8_64;
                        if (v23 == NULL) {
                            v22 = 4113;
                        } else if (*(uint64_u *)v21 != *(uint64_u *)v23) {
                            v22 = 4113;
                        } else if (v18->f0x108_8 != v19->f0x108_8) {
                            v22 = 4113;
                        } else {
                            v22 = 0;
                        }
                    }
                    v24 = (void *)v19->f0xf0_64;
                    if (v24 == NULL) {
                        v22 = v22 | 0x2022;
                    } else {
                        v25 = (void *)v18->f0xf0_64;
                        if (v25 == NULL) {
                            v22 = v22 | 0x2022;
                        } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                            v22 = v22 | 0x2022;
                        } else if (v18->f0x109_8 != v19->f0x109_8) {
                            v22 = v22 | 0x2022;
                        }
                    }
                    v26 = (void *)v19->f0xf8_64;
                    if (v26 == NULL) {
                        v22 = v22 | 0x4044;
                    } else {
                        v27 = (void *)v18->f0xf8_64;
                        if (v27 == NULL) {
                            v22 = v22 | 0x4044;
                        } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                            v22 = v22 | 0x4044;
                        } else if (v18->f0x10a_8 != v19->f0x10a_8) {
                            v22 = v22 | 0x4044;
                        }
                    }
                    v28 = (void *)v19->f0x100_64;
                    if (v28 == NULL) {
                        v29 = v22 | 0x8088;
                        v20 = v29 | 0x20000;
                    } else {
                        v30 = (void *)v18->f0x100_64;
                        if (v30 == NULL) {
                            v22 = v22 | 0x8088;
                        } else if (*(uint64_u *)v28 != *(uint64_u *)v30) {
                            v22 = v22 | 0x8088;
                        } else if (v18->f0x10b_8 != v19->f0x10b_8) {
                            v22 = v22 | 0x8088;
                        }
                        v20 = v22 | 0x20000;
                    }
                }
                v16->f0x10_64 = (uint64_t)v18;
                v16->f0x20_64 = v16->f0x20_64 | v20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            v31 = *(uint32_u *)v5 - *(uint32_u *)v6;
            v32 = *(uint32_u *)v9 - *(uint32_u *)v4;
            v16->f0x121a4_8 = 1;
            sub_140056a20(v16, v32 + 1, v31 + 1, 1);
            if ((*(uint32_u *)v16->f0x12198_64 & 0xc000000) != 0) goto continue_b38;
            if ((uint8_t)sub_144e88f60(v16) == 0) goto continue_b38;
            v33 = (void *)v16->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v16, __noarg, __noarg);
        continue_b38:
            v3 = v3 + 1;
        } while (v3 < a2->f0x30_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(uint16_u *)&g_147b9a322;
    if (v34 != 0) {
        v35 = (uint32_t)v34 >> 2;
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v37 = (uint64_t)v36 + (v35 << 3) + 0x5540;
        if (*(uint64_u *)v37 != 0) {
            *(uint64_u *)v37 = 0;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v34 & 3));
            sub_144da8e20(v36, v34, 0);
            *(uint16_u *)(((char *)((void *)v36)) + (v35 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_14291a440(uint32_t a1, struct s_14291a440_1 *a2)
{
    uint32_t v1, v6, v7, v15, v31, v32;
    uint64_t v2, v3, v12, v14, v17, v20, v22, v29, v35, v37;
    void *v4, *v5, *v8, *v9, *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v33;
    uint16_t v10, v34;
    struct s_14291a440_35 *v11, *v16, *v36;
    struct s_14291a440_36 *v13;
    struct s_14291a440_38 *v18, *v19;
    uint32_t local_64;
    uint8_t local_60[24];

    v1 = a2->f0x30_32;
    local_64 = a1;
    if (v1 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = 0;
        do {
            *(uint64_u *)&local_60[16] = 0;
            v4 = ((char *)((void *)a2)) + (v3 << 4);
            v5 = ((char *)(v4)) + 4;
            v6 = *(uint32_u *)v5;
            v7 = *(uint32_u *)v4;
            *(uint32_u *)local_60 = v7;
            *(uint32_u *)&local_60[4] = v6;
            v8 = ((char *)(v4)) + 12;
            v9 = ((char *)(v4)) + 8;
            *(uint32_u *)&local_60[8] = *(uint32_u *)v9 - v7 + 1;
            *(uint32_u *)&local_60[12] = *(uint32_u *)v8 - v6 + 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint16_u *)&g_147b9a322;
            if (v10 != 0) {
                v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v12 = (uint32_t)v10 >> 2;
                sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, local_60, 32));
                *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x70c0) = 0;
            }
            v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
            v14 = *(uint8_t *)&g_1469476b9;
            v15 = local_64 + 1 - (v3 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v17 = v13->f0xc70_64 + (uint64_t)(v15 + ((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff)) * 24;
            v16->f0x12298_64 = v17;
            v18 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v17 + 5) << 3))));
            v19 = (struct s_14291a440_38 *)v16->f0x10_64;
            if (v19 != v18) {
                if (v18 == NULL || v19 == NULL) {
                    v20 = 0x700002f0ff;
                } else {
                    v21 = (void *)v19->f0xe8_64;
                    if (v21 == NULL) {
                        v22 = 4113;
                    } else {
                        v23 = (void *)v18->f0xe8_64;
                        if (v23 == NULL) {
                            v22 = 4113;
                        } else if (*(uint64_u *)v21 != *(uint64_u *)v23) {
                            v22 = 4113;
                        } else if (v18->f0x108_8 != v19->f0x108_8) {
                            v22 = 4113;
                        } else {
                            v22 = 0;
                        }
                    }
                    v24 = (void *)v19->f0xf0_64;
                    if (v24 == NULL) {
                        v22 = v22 | 0x2022;
                    } else {
                        v25 = (void *)v18->f0xf0_64;
                        if (v25 == NULL) {
                            v22 = v22 | 0x2022;
                        } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                            v22 = v22 | 0x2022;
                        } else if (v18->f0x109_8 != v19->f0x109_8) {
                            v22 = v22 | 0x2022;
                        }
                    }
                    v26 = (void *)v19->f0xf8_64;
                    if (v26 == NULL) {
                        v22 = v22 | 0x4044;
                    } else {
                        v27 = (void *)v18->f0xf8_64;
                        if (v27 == NULL) {
                            v22 = v22 | 0x4044;
                        } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                            v22 = v22 | 0x4044;
                        } else if (v18->f0x10a_8 != v19->f0x10a_8) {
                            v22 = v22 | 0x4044;
                        }
                    }
                    v28 = (void *)v19->f0x100_64;
                    if (v28 == NULL) {
                        v29 = v22 | 0x8088;
                        v20 = v29 | 0x20000;
                    } else {
                        v30 = (void *)v18->f0x100_64;
                        if (v30 == NULL) {
                            v22 = v22 | 0x8088;
                        } else if (*(uint64_u *)v28 != *(uint64_u *)v30) {
                            v22 = v22 | 0x8088;
                        } else if (v18->f0x10b_8 != v19->f0x10b_8) {
                            v22 = v22 | 0x8088;
                        }
                        v20 = v22 | 0x20000;
                    }
                }
                v16->f0x10_64 = (uint64_t)v18;
                v16->f0x20_64 = v16->f0x20_64 | v20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            v31 = *(uint32_u *)v8 - *(uint32_u *)v5;
            v32 = *(uint32_u *)v9 - *(uint32_u *)v4;
            v16->f0x121a4_8 = 1;
            sub_140056a20(v16, v32 + 1, v31 + 1, 1);
            if ((*(uint32_u *)v16->f0x12198_64 & 0xc000000) != 0) goto continue_b38;
            if ((uint8_t)sub_144e88f60(v16) == 0) goto continue_b38;
            v33 = (void *)v16->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v16, __noarg, __noarg);
        continue_b38:
            v3 = v3 + 1;
        } while (v3 < a2->f0x30_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(uint16_u *)&g_147b9a322;
    if (v34 != 0) {
        v35 = (uint32_t)v34 >> 2;
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v37 = (uint64_t)v36 + (v35 << 3) + 0x5540;
        if (*(uint64_u *)v37 != 0) {
            *(uint64_u *)v37 = 0;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v34 & 3));
            sub_144da8e20(v36, v34, 0);
            *(uint16_u *)(((char *)((void *)v36)) + (v35 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_14291a800(struct s_14291a800_0 *a1)
{
    uint8_t v1, v31, v32, v70, v71;
    struct s_14291a800_34 *v2, *v35;
    struct s_14291a800_35 *v3, *v36;
    struct s_14291a800_36 *v4, *v37;
    struct s_14291a800_37 *v5, *v7, *v12, *v38, *v41, *v43, *v47;
    uint16_t v6, v42, v46;
    uint64_t v8, v9, v11, v13, v16, v18, v25, v44, v45, v48, v49, v51, v52, v55, v57, v64;
    struct s_14291a800_47 *v10;
    struct s_14291a800_45 *v14, *v15, *v53, *v54;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v34, *v56, *v58, *v59, *v60, *v61, *v62, *v63,
        *v65, *v73;
    struct s_14291a800_50 *v27, *v66;
    struct s_14291a800_51 *v28, *v67;
    uint32_t v29, v30, v33, v68, v69, v72;
    struct s_14291a800_39 *v39;
    struct s_14291a800_40 *v40;
    struct s_14291a800_43 *v50;
    uint8_t local_30[6];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1->f0xf8_8 != 1) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3 = (struct s_14291a800_35 *)a1->f0x218_64;
        if (v3 != NULL) {
            v4 = (struct s_14291a800_36 *)v3->f0x8_64;
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5 = (struct s_14291a800_37 *)v2->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v3->f0x16_16;
                *(uint32_u *)local_30 = v3->f0x12_32;
                v5->f0x121a4_8 = 1;
                sub_144dbce00(v5, 1, v4, ((struct s_140037f30_1 *)(local_30)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint16_u *)&g_147b9a324;
        if (v6 != 0) {
            v7 = (struct s_14291a800_37 *)v2->f0x12a8_64;
            v8 = a1->f0x218_64;
            v9 = (uint64_t)v7 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v9 != v8) {
                *(uint64_u *)v9 = v8;
                v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
            }
        }
        v10 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
        v11 = *(uint8_t *)&g_1469476b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = (struct s_14291a800_37 *)v2->f0x12a8_64;
        v13 = v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + (v11 << 2)) >> 15) & 0x1ff) * 24;
        v12->f0x12298_64 = v13 + 1080;
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 1085) << 3))));
        v15 = (struct s_14291a800_45 *)v12->f0x10_64;
        if (__builtin_expect(!!(v15 != v14), 1)) {
            if (__builtin_expect(!!(v14 == NULL || v15 == NULL), 0)) {
                v16 = 0x700002f0ff;
            } else {
                v17 = (void *)v15->f0xe8_64;
                if (v17 == NULL) {
                    v18 = 4113;
                } else {
                    v19 = (void *)v14->f0xe8_64;
                    if (v19 == NULL) {
                        v18 = 4113;
                    } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                        v18 = 4113;
                    } else if (v14->f0x108_8 != v15->f0x108_8) {
                        v18 = 4113;
                    } else {
                        v18 = 0;
                    }
                }
                v20 = (void *)v15->f0xf0_64;
                if (v20 == NULL) {
                    v18 = v18 | 0x2022;
                } else {
                    v21 = (void *)v14->f0xf0_64;
                    if (v21 == NULL) {
                        v18 = v18 | 0x2022;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                        v18 = v18 | 0x2022;
                    } else if (v14->f0x109_8 != v15->f0x109_8) {
                        v18 = v18 | 0x2022;
                    }
                }
                v22 = (void *)v15->f0xf8_64;
                if (v22 == NULL) {
                    v18 = v18 | 0x4044;
                } else {
                    v23 = (void *)v14->f0xf8_64;
                    if (v23 == NULL) {
                        v18 = v18 | 0x4044;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                        v18 = v18 | 0x4044;
                    } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                        v18 = v18 | 0x4044;
                    }
                }
                v24 = (void *)v15->f0x100_64;
                if (v24 == NULL) {
                    v25 = v18 | 0x8088;
                    v16 = v25 | 0x20000;
                } else {
                    v26 = (void *)v14->f0x100_64;
                    if (v26 == NULL) {
                        v18 = v18 | 0x8088;
                    } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                        v18 = v18 | 0x8088;
                    } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                        v18 = v18 | 0x8088;
                    }
                    v16 = v18 | 0x20000;
                }
            }
            v12->f0x10_64 = (uint64_t)v14;
            v12->f0x20_64 = v12->f0x20_64 | v16;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = (struct s_14291a800_37 *)v2->f0x12a8_64;
        }
        v27 = (struct s_14291a800_50 *)a1->f0x210_64;
        v28 = (struct s_14291a800_51 *)v27->f0x8_64;
        v29 = v28->f0x3a_16;
        v30 = v28->f0x38_16;
        v31 = v27->f0x12_8 >> 1;
        v12->f0x121a4_8 = 1;
        v32 = v31 & 0xf;
        v33 = lshr32(v29, v32);
        sub_140056a20(v12, lshr32(v30, v32) >> 4, v33 + (v33 == 0), 1);
        if ((*(uint32_u *)v12->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v12) != 0) {
            v34 = (void *)v12->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v34 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v12, __noarg, __noarg); return;
                }
                sub_140037a50(v34, 0, 1);
            }
        }
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v35 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v36 = (struct s_14291a800_35 *)a1->f0x218_64;
        if (v36 != NULL) {
            v37 = (struct s_14291a800_36 *)v36->f0x8_64;
            if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v38 = (struct s_14291a800_37 *)v35->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v36->f0x16_16;
                *(uint32_u *)local_30 = v36->f0x12_32;
                v38->f0x121a4_8 = 1;
                sub_144dbce00(v38, 1, v37, ((struct s_140037f30_1 *)(local_30)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = (struct s_14291a800_39 *)a1->f0x228_64;
        if (v39 != NULL) {
            v40 = (struct s_14291a800_40 *)v39->f0x8_64;
            if ((uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v41 = (struct s_14291a800_37 *)v35->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v39->f0x16_16;
                *(uint32_u *)local_30 = v39->f0x12_32;
                v41->f0x121a4_8 = 1;
                sub_144dbce00(v41, 1, v40, ((struct s_140037f30_1 *)(local_30)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(uint16_u *)&g_147b9a324;
        if (v42 != 0) {
            v43 = (struct s_14291a800_37 *)v35->f0x12a8_64;
            v44 = a1->f0x218_64;
            v45 = (uint64_t)v43 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v45 != v44) {
                *(uint64_u *)v45 = v44;
                v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = *(uint16_u *)&g_147b9a326;
        if (v46 != 0) {
            v47 = (struct s_14291a800_37 *)v35->f0x12a8_64;
            v48 = a1->f0x228_64;
            v49 = (uint64_t)v47 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v49 != v48) {
                *(uint64_u *)v49 = v48;
                v47->f0x20_64 = v47->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
            }
        }
        v50 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
        v51 = *(uint8_t *)&g_1469476b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = (struct s_14291a800_37 *)v35->f0x12a8_64;
        v52 = v50->f0xc70_64 + (uint64_t)((*(uint32_u *)(v50->f0xc68_64 + (v51 << 2)) >> 15) & 0x1ff) * 24;
        v12->f0x12298_64 = v52 + 1104;
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)(v50->f0xc60_64 + ((uint64_t)*(uint8_t *)(v52 + 1109) << 3))));
        v54 = (struct s_14291a800_45 *)v12->f0x10_64;
        if (v54 != v53) {
            if (v53 == NULL || v54 == NULL) {
                v55 = 0x700002f0ff;
            } else {
                v56 = (void *)v54->f0xe8_64;
                if (v56 == NULL) {
                    v57 = 4113;
                } else {
                    v58 = (void *)v53->f0xe8_64;
                    if (v58 == NULL) {
                        v57 = 4113;
                    } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                        v57 = 4113;
                    } else if (v53->f0x108_8 != v54->f0x108_8) {
                        v57 = 4113;
                    } else {
                        v57 = 0;
                    }
                }
                v59 = (void *)v54->f0xf0_64;
                if (v59 == NULL) {
                    v57 = v57 | 0x2022;
                } else {
                    v60 = (void *)v53->f0xf0_64;
                    if (v60 == NULL) {
                        v57 = v57 | 0x2022;
                    } else if (*(uint64_u *)v59 != *(uint64_u *)v60) {
                        v57 = v57 | 0x2022;
                    } else if (v53->f0x109_8 != v54->f0x109_8) {
                        v57 = v57 | 0x2022;
                    }
                }
                v61 = (void *)v54->f0xf8_64;
                if (v61 == NULL) {
                    v57 = v57 | 0x4044;
                } else {
                    v62 = (void *)v53->f0xf8_64;
                    if (v62 == NULL) {
                        v57 = v57 | 0x4044;
                    } else if (*(uint64_u *)v61 != *(uint64_u *)v62) {
                        v57 = v57 | 0x4044;
                    } else if (v53->f0x10a_8 != v54->f0x10a_8) {
                        v57 = v57 | 0x4044;
                    }
                }
                v63 = (void *)v54->f0x100_64;
                if (v63 == NULL) {
                    v64 = v57 | 0x8088;
                    v55 = v64 | 0x20000;
                } else {
                    v65 = (void *)v53->f0x100_64;
                    if (v65 == NULL) {
                        v57 = v57 | 0x8088;
                    } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                        v57 = v57 | 0x8088;
                    } else if (v53->f0x10b_8 != v54->f0x10b_8) {
                        v57 = v57 | 0x8088;
                    }
                    v55 = v57 | 0x20000;
                }
            }
            v12->f0x10_64 = (uint64_t)v53;
            v12->f0x20_64 = v12->f0x20_64 | v55;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = (struct s_14291a800_37 *)v35->f0x12a8_64;
        }
        v66 = (struct s_14291a800_50 *)a1->f0x210_64;
        v67 = (struct s_14291a800_51 *)v66->f0x8_64;
        v68 = v67->f0x3a_16;
        v69 = v67->f0x38_16;
        v70 = v66->f0x12_8 >> 1;
        v12->f0x121a4_8 = 1;
        v71 = v70 & 0xf;
        v72 = lshr32(v68, v71);
        sub_140056a20(v12, lshr32(v69, v71) >> 4, v72 + (v72 == 0), 1);
        if ((*(uint32_u *)v12->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v12) != 0) {
            v73 = (void *)v12->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v73 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v12, __noarg, __noarg); return;
                }
                sub_140037a50(v73, 0, 1);
            }
        }
    }
    return;
}

void sub_14291af40(void)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t local_74[16];
    uint8_t local_64[24];
    uint8_t local_4c[68];

    sub_1429141e0(((struct s_1429141e0_0 *)(&g_1476b4600)), 32, 0);
    *(uint16_u *)&g_147b9a390 = (uint16_t)sub_1408e8930(0x2ff42a53, 0);
    v1 = sub_1408e8930(0x3496ac99, 1);
    *(uint16_u *)&g_147b9a392 = v1;
    v2 = *(uint16_u *)&g_1469476ba;
    if (v2 == 511) {
        *(uint64_u *)local_4c = 0x102020100000000;
        *(v256_u *)&local_4c[12] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(uint64_u *)&local_4c[44] = 0xf01010201010200;
        *(uint64_u *)&local_4c[52] = 0xf01010201010200;
        *(uint64_u *)&local_4c[60] = 0xf01010201010200;
        *(uint32_u *)&local_4c[7] = 0x1010101;
        *(uint8_t *)&local_4c[11] = 7;
        *(uint16_u *)&g_1469476ba = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
        *(uint8_t *)&local_4c[7] = 3;
        *(uint16_u *)&g_1469476bc = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
        *(uint64_u *)&local_64[4] = 0x10108010101ffff;
        *(uint16_u *)&local_64[12] = 2049;
        *(uint64_u *)&local_64[14] = 0;
        *(uint16_u *)&local_64[22] = 257;
        *(uint32_u *)local_64 = 0x70001;
        *(uint16_u *)&g_1469476be = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_64)));
        *(uint16_u *)local_74 = 515;
        *(uint8_t *)&local_74[2] = 1;
        *(uint64_u *)&local_74[3] = 0;
        *(uint8_t *)&local_74[11] = 0;
        *(uint32_u *)&local_74[12] = 257;
        *(uint8_t *)&g_1469476c0 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_74)));
    }
    return;
}

void sub_14291b060(void)
{
    sub_14291b080();
    sub_1429145d0(&g_1476b4600); return;
}

void sub_14291b080(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;

    sub_142914680(((struct s_1429141e0_0 *)(&g_1476b4600)));
    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1476b4890));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_1476b4890 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476b4888));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1476b4888 = 0;
    }
    return;
}

void sub_14291b0d0(void)
{
    uint16_t v1, v2, v3, v12, v13, v19, v20;
    uint8_t v4, v5, v6, v14, v21;
    struct s_14291b0d0_33 *v7;
    uint64_t v8, v9, v11, v16, v18, v23;
    struct s_14291b0d0_34 *v10;
    struct s_14291b0d0_35 *v15;
    struct s_14291b0d0_36 *v17;
    struct s_14291b0d0_37 *v22;
    struct s_14291b0d0_38 *v24;
    uint8_t local_40[32];

    v1 = *(uint16_u *)&g_1469476be;
    v3 = *(uint16_u *)&g_1469476bc;
    v2 = *(uint16_u *)&g_1469476ba;
    v4 = *(uint8_t *)&g_149c3d7e4;
    *(uint8_t *)&g_147b9a39e = *(uint8_t *)&g_1469476c0;
    v5 = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&g_147b9a398 = v4;
    *(uint16_u *)&g_147b9a394 = v2;
    *(uint16_u *)&g_147b9a396 = v1;
    *(uint16_u *)&g_147b9a39a = v3;
    *(uint16_u *)&g_147b9a39c = v1;
    *(uint16_u *)&g_147b9a3a0 = v2;
    *(uint16_u *)&g_147b9a3a2 = v1;
    *(uint8_t *)&g_147b9a3a4 = v5;
    sub_14140f340(((struct s_14140f340_0 *)(local_40)));
    v6 = *(uint8_t *)(((char *)(sub_144e6b070())) + 19);
    v7 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147b9a310));
    *(uint32_u *)&local_40[27] = 0;
    *(uint32_u *)&local_40[24] = 0;
    v8 = *(uint8_t *)&g_1469476b6;
    *(uint8_t *)&local_40[31] = v6;
    *(uint16_u *)&local_40[22] = 0x3d04;
    *(uint16_u *)&local_40[18] = v1;
    *(uint8_t *)&local_40[20] = v4;
    *(uint16_u *)&local_40[16] = v2;
    *(uint64_u *)local_40 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + (v8 << 2)) >> 15) & 0x1ff) << 3));
    v9 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_40)));
    v10 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147b9a310));
    *(uint64_u *)&g_147b9a330 = v9;
    *(uint64_u *)local_40 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469476b6 << 2)) >> 15) & 0x1ff) << 3) + 8);
    v11 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_40)));
    v12 = *(uint16_u *)&g_147b9a39c;
    v13 = *(uint16_u *)&g_147b9a39a;
    v14 = *(uint8_t *)&g_147b9a39e;
    v15 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147b9a310));
    *(uint64_u *)&g_147b9a338 = v11;
    *(uint16_u *)&local_40[18] = v12;
    *(uint8_t *)&local_40[20] = v14;
    *(uint16_u *)&local_40[16] = v13;
    *(uint64_u *)local_40 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469476b6 << 2)) >> 15) & 0x1ff) << 3));
    v16 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_40)));
    v17 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147b9a310));
    *(uint64_u *)&g_147b9a350 = v16;
    *(uint64_u *)local_40 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469476b6 << 2)) >> 15) & 0x1ff) << 3) + 8);
    v18 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_40)));
    v19 = *(uint16_u *)&g_147b9a3a2;
    v20 = *(uint16_u *)&g_147b9a3a0;
    v21 = *(uint8_t *)&g_147b9a3a4;
    v22 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147b9a310));
    *(uint64_u *)&g_147b9a358 = v18;
    *(uint16_u *)&local_40[18] = v19;
    *(uint8_t *)&local_40[20] = v21;
    *(uint16_u *)&local_40[16] = v20;
    *(uint64_u *)local_40 = *(uint64_u *)(v22->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469476b7 << 2)) >> 15) & 0x1ff) << 3));
    v23 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_40)));
    v24 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147b9a310));
    *(uint64_u *)&g_147b9a370 = v23;
    *(uint64_u *)local_40 = *(uint64_u *)(v24->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v24->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469476b7 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_147b9a378 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_40)));
    return;
}

void sub_14291b320(struct s_1407b4e10_0 *a1)
{
    sub_142914850(((struct s_1429141e0_0 *)(&g_1476b4600)), a1);
    sub_14291b350(a1); return;
}

void sub_14291b350(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_140cc26b0_3 *v3;
    struct s_14291b350_32 *v5;
    struct s_141647630_2 *v6;
    uint8_t v7;
    uint8_t local_78[28];
    uint64_t local_50;
    uint8_t local_46[14];
    uint128_t local_38;

    v1 = sub_1407b4d80(a1);
    v2 = sub_1407b4dc0(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 61, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    v3 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1476b4888));
    v4 = *(uint64_u *)&g_1476b46f0;
    local_38 = 0;
    local_50 = 0;
    v5 = (struct s_14291b350_32 *)sub_140cc2520(v4, &local_50, v3, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 1, 0, 168, 0, 0);
    if (v5 == NULL) {
        *(ptr_u *)&g_1476b4888 = v5;
        return;
    }
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1476b4890));
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    v7 = v5->f0x13_8;
    if ((v7 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v7 & 0x3f)) & 1) || v7 == 118) {
        *(uint8_t *)&local_78[24] = 1;
    }
    *(uint64_u *)&g_1476b4890 = sub_141647200(v5, ((struct s_140f7d260_1 *)(local_78)), v6);
    *(ptr_u *)&g_1476b4888 = v5;
    return;
}

void sub_14291b470(struct class_146300770 *a1, struct class_146300d00 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v3, v4, v13, v18, v29;
    uint64_t v2, v19, v20, v30;
    struct s_14291b470_49 *v5;
    struct s_1453b60f0_3 *v6;
    struct s_14291b470_51 *v7;
    struct s_14291b470_35 *v8, *v10, *v15, *v24, *v26, *v31;
    uint16_t v9, v11, v14, v16, v25, v27;
    void *v12, *v17, *v28;
    struct s_14291b470_38 *v21;
    struct s_1453b60f0_3 *v22;
    struct s_14291b470_40 *v23;
    uint8_t local_9da8[72];
    uint8_t local_4078[10240];
    uint8_t local_1878[5120];
    uint8_t local_478[1056];

    __chkstk();
    if (a5 != 0) {
        sub_14291a800(((struct s_1429141e0_0 *)(&g_1476b4600))); return;
    }
    v1 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 22);
    sub_145509390(((struct s_145509390_0 *)(local_9da8)));
    *(ptr_u *)&local_9da8[24] = local_4078;
    *(uint32_u *)&local_9da8[36] = 0x2800;
    *(ptr_u *)&local_9da8[40] = local_1878;
    *(uint32_u *)&local_9da8[52] = 5120;
    *(ptr_u *)&local_9da8[56] = local_478;
    *(uint32_u *)&local_9da8[68] = 1024;
    sub_141fb60b0(((struct s_1406a7ae0_0 *)(&g_1476b4700)), ((struct s_141fb60b0_1 *)(local_9da8)));
    sub_1406a7a50(((struct s_1406a7ae0_0 *)(&g_1476b4700)), ((struct s_1406a7ac0_0 *)(local_9da8)));
    if (v1 == 0) {
        a1->vt->vf18(a1, local_9da8, &g_1476b4700, a3, a4);
        a2->vt->vf13(a2, local_9da8, &g_1476b4700);
    }
    sub_140bb9f00(((struct s_1406a7ae0_0 *)(&g_1476b4700)), ((struct s_1406a7ac0_0 *)(local_9da8)));
    v3 = *(uint8_t *)&g_1476b4880;
    sub_14291bfa0(v3);
    if (*(uint64_u *)&g_1476b4820 != 0) {
        sub_14291c910(v3);
    }
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v3 == 0) {
        if (v4 == 0) {
            sub_1455db994();
        }
        a1->vt->vf11(a1, *(uint64_u *)v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2->vt->vf10(a2, *(uint64_u *)v2);
        v5 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476b4888));
        v6 = (struct s_1453b60f0_3 *)sub_144e6b070();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5 != NULL) {
            v7 = (struct s_14291b470_51 *)v5->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                *(uint16_u *)&local_9da8[4] = v5->f0x1c_16;
                *(uint32_u *)local_9da8 = v5->f0x18_32;
                v8->f0x121a4_8 = 1;
                sub_144dbce00(v8, 1, v7, ((struct s_140037f30_1 *)(local_9da8)), 270);
            }
        }
        *(ptr_u *)local_9da8 = v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, local_9da8, v6, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint16_u *)&g_147b9a396;
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (v10->f0x1236e_16 != v9) {
            v10->f0x1236e_16 = v9;
            v10->f0x12520_64 = ((uint32_t)(v10->f0x123ee_16 != v9) << 20) | (v10->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        if (v10->f0x12368_32 != 255) {
            v10->f0x12368_32 = 255;
            v10->f0x12520_64 = ((uint32_t)(v10->f0x123e8_32 != 255) << 25) | (v10->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v11 = *(uint16_u *)&g_147b9a394;
        if (v10->f0x12378_16 != v11) {
            v10->f0x12378_16 = v11;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v12 = ((char *)((void *)v10)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v12 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v12)) + 8) = 0x3f8000003f800000;
            v10->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v10)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v10->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v13 = *(uint8_t *)&g_147b9a398;
        if (v10->f0x1236c_8 != v13) {
            v10->f0x1236c_8 = v13;
            v10->f0x12520_64 = ((uint32_t)(v10->f0x123ec_8 != v13) << 19) | (v10->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        if (v10->f0x12360_64 != -1) {
            v10->f0x12360_64 = 0xffffffffffffffff;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
        sub_14291c920(a1, 0, ((uint64_t)(&g_147b9a330)));
        ((struct class_146300d00 *)(a2))->sub_14291cb20(0, ((uint64_t)(&g_147b9a330)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint16_u *)&g_147b9a39c;
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (v15->f0x1236e_16 != v14) {
            v15->f0x1236e_16 = v14;
            v15->f0x12520_64 = ((uint32_t)(v15->f0x123ee_16 != v14) << 20) | (v15->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        if (v15->f0x12368_32 != 255) {
            v15->f0x12368_32 = 255;
            v15->f0x12520_64 = ((uint32_t)(v15->f0x123e8_32 != 255) << 25) | (v15->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v16 = *(uint16_u *)&g_147b9a39a;
        if (v15->f0x12378_16 != v16) {
            v15->f0x12378_16 = v16;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v17 = ((char *)((void *)v15)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v17 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v17)) + 8) = 0x3f8000003f800000;
            v15->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v15)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v15->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v18 = *(uint8_t *)&g_147b9a39e;
        if (v15->f0x1236c_8 != v18) {
            v15->f0x1236c_8 = v18;
            v15->f0x12520_64 = ((uint32_t)(v15->f0x123ec_8 != v18) << 19) | (v15->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        if (v15->f0x12360_64 != -1) {
            v15->f0x12360_64 = 0xffffffffffffffff;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
        sub_14291c920(a1, 0, ((uint64_t)(&g_147b9a350)));
        v19 = (uint64_t)&g_147b9a350;
        v20 = 0;
    } else {
        if (v4 == 0) {
            sub_1455db994();
        }
        a1->vt->vf11(a1, *(uint64_u *)v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2->vt->vf10(a2, *(uint64_u *)v2);
        v21 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476b4888));
        v22 = (struct s_1453b60f0_3 *)sub_144e6b070();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v21 != NULL) {
            v23 = (struct s_14291b470_40 *)v21->f0x8_64;
            if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                *(uint16_u *)&local_9da8[4] = v21->f0x1c_16;
                *(uint32_u *)local_9da8 = v21->f0x18_32;
                v24->f0x121a4_8 = 1;
                sub_144dbce00(v24, 1, v23, ((struct s_140037f30_1 *)(local_9da8)), 270);
            }
        }
        *(ptr_u *)local_9da8 = v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, local_9da8, v22, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint16_u *)&g_147b9a3a2;
        v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (v26->f0x1236e_16 != v25) {
            v26->f0x1236e_16 = v25;
            v26->f0x12520_64 = ((uint32_t)(v26->f0x123ee_16 != v25) << 20) | (v26->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        if (v26->f0x12368_32 != 255) {
            v26->f0x12368_32 = 255;
            v26->f0x12520_64 = ((uint32_t)(v26->f0x123e8_32 != 255) << 25) | (v26->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v27 = *(uint16_u *)&g_147b9a3a0;
        if (v26->f0x12378_16 != v27) {
            v26->f0x12378_16 = v27;
            v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v28 = ((char *)((void *)v26)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v28 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v28)) + 8) = 0x3f8000003f800000;
            v26->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v26)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v26->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v29 = *(uint8_t *)&g_147b9a3a4;
        if (v26->f0x1236c_8 != v29) {
            v26->f0x1236c_8 = v29;
            v26->f0x12520_64 = ((uint32_t)(v26->f0x123ec_8 != v29) << 19) | (v26->f0x12520_64 & 0xfffffffffff7ffff);
        }
        v30 = *(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v30 = __clobbered_rdx;
        }
        if (v26->f0x12360_64 != -1) {
            v26->f0x12360_64 = 0xffffffffffffffff;
            v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
        }
        sub_14291c920(a1, (v30 & 0xffffffffffffff00) | 1, ((uint64_t)(&g_147b9a370)));
        v19 = (uint64_t)&g_147b9a370;
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    ((struct class_146300d00 *)(a2))->sub_14291cb20(v20, v19);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v31->f0x1237c_8 == 1) {
        v31->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    a1->vt->vf12(a1, v31);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->vt->vf11(a2, *(uint64_u *)v2);
    sub_14291cc80(v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    return;
}

void sub_14291bfa0(uint8_t a1)
{
    struct s_14291bfa0_33 *v1;
    struct s_14291bfa0_34 *v2;
    uint8_t v3, v60;
    uint32_t v4, v5, v6, v61, v62;
    struct s_14291bfa0_36 *v7;
    struct s_14291bfa0_37 *v8;
    struct s_14291bfa0_38 *v9;
    struct s_14291bfa0_39 *v10, *v13, *v15, *v18, *v22, *v28, *v30, *v35, *v53, *v55, *v64, *v67, *v70,
        *v73, *v76, *v78;
    struct s_14291bfa0_42 *v11;
    struct s_14291bfa0_43 *v12;
    uint16_t v14, v17, v21, v29, v54, v77;
    uint64_t v16, v19, v20, v23, v24, v25, v31, v32, v34, v36, v39, v41, v48, v56, v57, v79, v80;
    struct s_14291bfa0_49 *v26;
    struct s_14291bfa0_50 *v27;
    struct s_14291bfa0_52 *v33;
    struct s_14291bfa0_54 *v37, *v38;
    void *v40, *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v50;
    struct s_14291bfa0_57 *v51;
    struct s_14291bfa0_58 *v52;
    struct s_14291bfa0_60 *v58;
    struct s_14291bfa0_61 *v59;
    struct s_14291bfa0_63 *v63;
    struct s_14291bfa0_65 *v65;
    struct s_14291bfa0_66 *v66;
    struct s_14291bfa0_69 *v68;
    struct s_14291bfa0_70 *v69;
    struct s_14291bfa0_72 *v71;
    struct s_14291bfa0_73 *v72;
    struct s_14291bfa0_75 *v74;
    struct s_14291bfa0_76 *v75;
    uint8_t local_6c[6];
    uint8_t local_64[52];

    v1 = ((struct s_14291bfa0_33 *)(*(ptr_u *)&g_1476b4888));
    *(uint32_u *)&local_64[48] = 0;
    v2 = (struct s_14291bfa0_34 *)v1->f0x8_64;
    v3 = (v1->f0x12_8 >> 1) & 0xf;
    v4 = lshr32((uint32_t)v2->f0x3a_16, v3);
    v5 = lshr32((uint32_t)v2->f0x38_16, v3);
    v6 = v4 + (v4 == 0);
    ((void (*)(FD_ANYARGS))sub_142919a70)(((uint64_t)v6 << 32) | (v5 + (v5 == 0)), local_64, (uint64_t)v6 << 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1476b4890));
    if (v8 != NULL) {
        v9 = (struct s_14291bfa0_38 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v8->f0x16_16;
            *(uint32_u *)local_6c = v8->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v9, ((struct s_140037f30_1 *)(local_6c)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476b4800 + 40)));
    if (v11 != NULL) {
        v12 = (struct s_14291bfa0_43 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v11->f0x16_16;
            *(uint32_u *)local_6c = v11->f0x12_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 1, v12, ((struct s_140037f30_1 *)(local_6c)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_147b9a320;
    if (v14 != 0) {
        v15 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
        v16 = (uint32_t)v14 >> 2;
        sub_144da8e20(v15, v14, sub_144e3d460(v15, v14, &g_1476b4600, 64));
        *(uint16_u *)(((char *)((void *)v15)) + (v16 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint16_u *)&g_147b9a392;
    if (v17 != 0) {
        v18 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
        v19 = *(uint64_u *)&g_1476b4890;
        v20 = (uint64_t)v18 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint16_u *)&g_147b9a328;
    if (v21 != 0) {
        v22 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
        v23 = (uint32_t)v21 >> 2;
        v24 = *(uint64_u *)(*(uint64_u *)&g_1476b4800 + 40);
        v25 = (uint64_t)v22 + (v23 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v22->f0x20_64 = v22->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v22, v21, 0);
            *(uint16_u *)(((char *)((void *)v22)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1476b4848));
    if (v26 != NULL) {
        v27 = (struct s_14291bfa0_50 *)v26->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v28 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v26->f0x16_16;
            *(uint32_u *)local_6c = v26->f0x12_32;
            v28->f0x121a4_8 = 1;
            sub_144dbce00(v28, 1, v27, ((struct s_140037f30_1 *)(local_6c)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint16_u *)&g_147b9a32a;
    if (v29 != 0) {
        v30 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
        v31 = *(uint64_u *)&g_1476b4848;
        v32 = (uint64_t)v30 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v33 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
    v34 = *(uint8_t *)&g_1469476b9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
    v36 = v33->f0xc70_64 + (uint64_t)((*(uint32_u *)(v33->f0xc68_64 + (v34 << 2)) >> 15) & 0x1ff) * 24;
    v35->f0x12298_64 = v36 + 576;
    v37 = ((struct s_140004430_0 *)(*(ptr_u *)(v33->f0xc60_64 + ((uint64_t)*(uint8_t *)(v36 + 581) << 3))));
    v38 = (struct s_14291bfa0_54 *)v35->f0x10_64;
    if (v38 != v37) {
        if (v37 == NULL || v38 == NULL) {
            v39 = 0x700002f0ff;
        } else {
            v40 = (void *)v38->f0xe8_64;
            if (v40 == NULL) {
                v41 = 4113;
            } else {
                v42 = (void *)v37->f0xe8_64;
                if (v42 == NULL) {
                    v41 = 4113;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v41 = 4113;
                } else if (v37->f0x108_8 != v38->f0x108_8) {
                    v41 = 4113;
                } else {
                    v41 = 0;
                }
            }
            v43 = (void *)v38->f0xf0_64;
            if (v43 == NULL) {
                v41 = v41 | 0x2022;
            } else {
                v44 = (void *)v37->f0xf0_64;
                if (v44 == NULL) {
                    v41 = v41 | 0x2022;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                    v41 = v41 | 0x2022;
                } else if (v37->f0x109_8 != v38->f0x109_8) {
                    v41 = v41 | 0x2022;
                }
            }
            v45 = (void *)v38->f0xf8_64;
            if (v45 == NULL) {
                v41 = v41 | 0x4044;
            } else {
                v46 = (void *)v37->f0xf8_64;
                if (v46 == NULL) {
                    v41 = v41 | 0x4044;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                    v41 = v41 | 0x4044;
                } else if (v37->f0x10a_8 != v38->f0x10a_8) {
                    v41 = v41 | 0x4044;
                }
            }
            v47 = (void *)v38->f0x100_64;
            if (v47 == NULL) {
                v48 = v41 | 0x8088;
                v39 = v48 | 0x20000;
            } else {
                v49 = (void *)v37->f0x100_64;
                if (v49 == NULL) {
                    v41 = v41 | 0x8088;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v49) {
                    v41 = v41 | 0x8088;
                } else if (v37->f0x10b_8 != v38->f0x10b_8) {
                    v41 = v41 | 0x8088;
                }
                v39 = v41 | 0x20000;
            }
        }
        v35->f0x10_64 = (uint64_t)v37;
        v35->f0x20_64 = v35->f0x20_64 | v39;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
    }
    v35->f0x121a4_8 = 1;
    sub_140056a20(v35, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v35->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v35) != 0) {
            v50 = (void *)v35->f0x12198_64;
            while ((*(uint32_u *)v50 & 0xe000000) != 0x2000000) {
                sub_140037a50(v50, 0, 1);
            }
            sub_140056cb0(v35, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1476b4848));
    if (v51 != NULL) {
        v52 = (struct s_14291bfa0_58 *)v51->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v53 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v51->f0x16_16;
            *(uint32_u *)local_6c = v51->f0x12_32;
            v53->f0x121a4_8 = 1;
            sub_144dbce00(v53, 1, v52, ((struct s_140037f30_1 *)(local_6c)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(uint16_u *)&g_147b9a32a;
    if (v54 != 0) {
        v55 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
        v56 = *(uint64_u *)&g_1476b4848;
        v57 = (uint64_t)v55 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v57 != v56) {
            *(uint64_u *)v57 = v56;
            v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
        }
    }
    v58 = ((struct s_14291bfa0_60 *)(*(ptr_u *)&g_1476b4888));
    v59 = (struct s_14291bfa0_61 *)v58->f0x8_64;
    v60 = (v58->f0x12_8 >> 1) & 0xf;
    v61 = lshr32((uint32_t)v59->f0x3a_16, v60);
    v62 = lshr32((uint32_t)v59->f0x38_16, v60);
    sub_142919b40(((struct s_1429141e0_0 *)(&g_1476b4600)), ((struct s_140052c00_37 *)(local_64)), ((uint64_t)(v61 + (v61 == 0)) << 32) | (v62 + (v62 == 0)), 16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v63 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1476b4840));
    if (v63 != NULL) {
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v64 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            v64->f0x121a4_8 = 1;
            *(uint32_u *)local_6c = 0xffffffff;
            *(uint16_u *)&local_6c[4] = 0xffff;
            sub_144dbce00(v64, 1, v63, ((struct s_140037f30_1 *)(local_6c)), 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1476b4890));
    if (v65 != NULL) {
        v66 = (struct s_14291bfa0_66 *)v65->f0x8_64;
        if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v67 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v65->f0x16_16;
            *(uint32_u *)local_6c = v65->f0x12_32;
            v67->f0x121a4_8 = 1;
            sub_144dbce00(v67, 1, v66, ((struct s_140037f30_1 *)(local_6c)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476b4800 + 40)));
    if (v68 != NULL) {
        v69 = (struct s_14291bfa0_70 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v70 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v68->f0x16_16;
            *(uint32_u *)local_6c = v68->f0x12_32;
            v70->f0x121a4_8 = 1;
            sub_144dbce00(v70, 1, v69, ((struct s_140037f30_1 *)(local_6c)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1476b4860));
    if (v71 != NULL) {
        v72 = (struct s_14291bfa0_73 *)v71->f0x8_64;
        if ((uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v73 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v71->f0x16_16;
            *(uint32_u *)local_6c = v71->f0x12_32;
            v73->f0x121a4_8 = 1;
            sub_144dbce00(v73, 1, v72, ((struct s_140037f30_1 *)(local_6c)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1476b4878));
    if (v74 != NULL) {
        v75 = (struct s_14291bfa0_76 *)v74->f0x8_64;
        if ((uint16_t)(v75->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v76 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
            *(uint16_u *)&local_6c[4] = v74->f0x16_16;
            *(uint32_u *)local_6c = v74->f0x12_32;
            v76->f0x121a4_8 = 1;
            sub_144dbce00(v76, 1, v75, ((struct s_140037f30_1 *)(local_6c)), 261);
        }
    }
    sub_14291cf60(16, 0, a1, 0);
    sub_14291cf60(20, 1, a1, 0);
    sub_14291cf60(8, 2, a1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v77 = *(uint16_u *)&g_147b9a320;
    if (v77 != 0) {
        v78 = (struct s_14291bfa0_39 *)v7->f0x12a8_64;
        v79 = (uint32_t)v77 >> 2;
        v80 = (uint64_t)v78 + (v79 << 3) + 0x5540;
        if (*(uint64_u *)v80 != 0) {
            *(uint64_u *)v80 = 0;
            v78->f0x20_64 = v78->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v77 & 3));
            sub_144da8e20(v78, v77, 0);
            *(uint16_u *)(((char *)((void *)v78)) + (v79 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_14291c910(uint8_t a1)
{
    sub_14291cc90(((struct s_1401218b0_32 *)(*(uint64_u *)&g_1476b4828)), a1); return;
}

void sub_14291c920(struct class_146300770 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14291c920_35 *v1;
    uint64_t v2, v4, v7, v10, v15;
    void *v3;
    v256_t v5;
    struct s_14291c920_37 *v6;
    struct s_144e6cf90_0 *v8;
    uint32_t v9;
    uint128_t v11;
    struct s_14291c920_38 *v12;
    struct s_14291c920_39 *v13;
    struct s_14291c920_40 *v14;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint64_u *)&local_a8[8] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v1->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v1, local_88, 0);
    }
    v1->f0x715_8 = 1;
    if (a1->f0x60f40_32 == 0) {
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((char *)((void *)a1)) + 0x60e58;
    v4 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(v256_u *)&g_147b99b10;
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(v256_u *)&local_88[32] = *(v256_u *)&g_147b99b30;
        *(v256_u *)local_88 = v5;
        v7 = sub_1453f67b0();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v9 = *(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)v7 << 2) - 20);
        v10 = ((uint32_t (*)(FD_ANYARGS))sub_144e6cf90)(v8,   &v11);
        v12 = ((struct s_14123ab30_1 *)(*(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v10 << 3))));
        v13 = (struct s_14291c920_39 *)v12->f0x28_64;
        if (v13 == NULL) goto continue_b9;
        v14 = (struct s_14291c920_40 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v13->f0x16_16;
            *(uint32_u *)local_a8 = v13->f0x12_32;
            v6->f0x121a4_8 = 1;
            ((void (*)(FD_ANYARGS))sub_144dbce00)(v6, 0, v14, local_a8, 259,   &v11);
        }
    continue_b9:
        v15 = *(uint64_u *)&local_a8[8];
        local_98 = v_shuffle32x4(v11, (uint128_t)a1->f0x8_32, -1, -1, 4, -1);
        sub_14123ab30(((struct s_145505f80_0 *)(local_88)), v12, 0, v9, ((uint64_t)(&local_98)), (uint8_t)a2, 0, v15);
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 32;
    } while (v4 < a1->f0x60f40_32);
    return;
}

void class_146300d00::sub_14291cb20(uint8_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct class_1463de920 *v1;
    struct s_14291cb20_33 *v2;
    void *v3, *v8;
    uint64_t v4, v5, v6, v7;
    v256_t v9, v10;
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint128_t local_58;
    uint8_t local_48[20];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct class_1463de920 *)sub_144f50d60();
    v2 = ((struct s_14291cb20_33 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528)));
    v3 = ((char *)((void *)v2)) + 1152;
    v4 = (uint64_t)(((int64_t)(int32_t)v2->f0x4a4_32 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_d8 - v4;
    v6 = v5 - 32;
    v7 = sub_14291cee0(((struct s_14000bb80_33 *)(v3)), ((void *)(v5)));
    *(uint64_u *)&local_48[8] = v5;
    *(uint32_u *)&local_48[16] = v7;
    *(ptr_u *)local_48 = (void *)&g_146300d70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v9 = *(v256_u *)(((char *)(v8)) + 1472);
    *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(v8)) + 1504);
    *(v256_u *)local_d8 = v9;
    v10 = *(v256_u *)(((char *)(v8)) + 1536);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v8)) + 1568);
    *(v256_u *)local_98 = v10;
    local_58 = v_shuffle32x4(trunc128_256(v10), (uint128_t)this->f0x8_32, -1, -1, 4, -1);
    *(uint64_u *)(v5 - 16) = a3;
    *(uint8_t *)(v5 - 24) = a2;
    *(ptr_u *)v6 = &local_58;
    sub_145505c60(((struct s_14000bb80_33 *)(v3)), ((struct class_146300d70 *)(local_48)), ((uint64_t)(local_d8)), ((uint64_t)(local_98)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    return;
}

void sub_14291cc80(uint8_t a1)
{
    sub_14291cc90(((struct s_1401218b0_32 *)(*(uint64_u *)&g_1476b4818)), a1); return;
}

void sub_14291cc90(struct s_14291cc90_0 *a1, uint8_t a2)
{
    struct s_14291cc90_33 *v1;
    struct s_14291cc90_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6;
    uint64_t v7, v13, v14, v15, v18;
    struct s_14291cc90_37 *v8, *v10, *v12, *v17;
    struct s_14291cc90_39 *v9;
    uint16_t v11, v16;
    uint8_t local_64[6];
    uint8_t local_5c[52];

    v1 = ((struct s_1417bd7f0_167 *)(*(ptr_u *)&g_1476b4888));
    *(uint32_u *)&local_5c[48] = 0;
    v2 = (struct s_14291cc90_34 *)v1->f0x8_64;
    v3 = (v1->f0x12_8 >> 1) & 0xf;
    v4 = lshr32((uint32_t)v2->f0x3a_16, v3);
    v5 = v4 + (v4 == 0);
    v6 = lshr32((uint32_t)v2->f0x38_16, v3);
    ((void (*)(FD_ANYARGS))sub_142919a70)(((uint64_t)v5 << 32) | (v6 + (v6 == 0)), local_5c, (uint64_t)v5 << 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_1476b4888 + 8)));
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if (v2 == NULL) goto L_b5;
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    }
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_64 = 0xffffffff;
        *(uint16_u *)&local_64[4] = 0xffff;
        sub_144dbce00(v8, 1, v2, ((struct s_140037f30_1 *)(local_64)), 259);
    }
L_b5:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a1 != NULL) {
        v9 = (struct s_14291cc90_39 *)a1->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
            *(uint16_u *)&local_64[4] = a1->f0x16_16;
            *(uint32_u *)local_64 = a1->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v9, ((struct s_140037f30_1 *)(local_64)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_147b9a390;
    if (v11 != 0) {
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v13 = (uint32_t)v11 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1476b4888 + 8) + 40);
        v15 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v12, v11, 0);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_147b9a324;
    if (v16 != 0) {
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v18 = (uint64_t)v17 + ((uint64_t)((uint32_t)v16 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)a1) {
            *(ptr_u *)v18 = a1;
            v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)16 << ((uint8_t)v16 & 3));
        }
    }
    sub_14291a080(((uint64_t)a2 << 1) + 31, ((struct s_140052c00_37 *)(local_5c)));
    return;
}

int32_t sub_14291cee0(struct s_14291cee0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14291cee0_34 *v4;
    struct s_141fb5110_0 *v5;

    if (a1->f0x24_32 == 0) {
        v1 = 0;
    } else {
        v2 = 8;
        v1 = 0;
        v3 = 0;
        do {
            v4 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + v2) + 8) + 16)));
            v5 = (struct s_141fb5110_0 *)sub_1453bba60(((void *)(v4->f0x10_64)), v4->f0x18_16);
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)sub_141fb5110(v5) != 0) {
                *(uint16_u *)(((char *)(a2)) + ((uint64_t)v1 << 1)) = v3;
                v1 = v1 + 1;
            }
        continue_b5:
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v3 < a1->f0x24_32);
    }
    return v1;
}

void sub_14291cf60(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v34;
    struct s_14291cf60_33 *v2;
    uint64_t v3, v8, v9, v13, v15, v16, v18, v21, v23, v30, v37, v38;
    uint8_t v4, v5;
    uint16_t v6, v11, v35;
    struct s_14291cf60_35 *v7, *v12, *v17, *v36;
    uint32_t v10, v32;
    struct s_14291cf60_37 *v14;
    struct s_14291cf60_39 *v19, *v20;
    struct s_14248ca90_1 *v33;
    uint8_t local_82;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[28];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_81 = a4;
    local_82 = a3;
    local_7c = a1;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)v1));
    local_80 = a2 << 6;
    v3 = 0;
    v4 = 0;
    v5 = 1;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint16_u *)&g_147b9a32c;
        if (v6 != 0) {
            v7 = (struct s_14291cf60_35 *)v2->f0x12a8_64;
            v8 = *(uint64_u *)(g_1476b4860 + v3 * 24);
            v9 = (uint64_t)v7 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v9 != v8) {
                *(uint64_u *)v9 = v8;
                v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
            }
        }
        v10 = *(uint32_u *)(g_1476b4830 + (v3 << 2));
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[24] = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint16_u *)&g_147b9a322;
        if (v11 != 0) {
            v12 = (struct s_14291cf60_35 *)v2->f0x12a8_64;
            v13 = (uint32_t)v11 >> 2;
            sub_144da8e20(v12, v11, sub_144e3d460(v12, v11, local_78, 32));
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x70c0) = 0;
        }
        v14 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
        v15 = sub_14291d380(local_82, v4 & 1, local_81);
        v16 = *(uint8_t *)&g_1469476b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = (struct s_14291cf60_35 *)v2->f0x12a8_64;
        v18 = v14->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v14->f0xc68_64 + (v16 << 2)) >> 15) & 0x1ff) + ((uint32_t)v15 + local_7c)) * 24;
        v17->f0x12298_64 = v18;
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)(v14->f0xc60_64 + ((uint64_t)*(uint8_t *)(v18 + 5) << 3))));
        v20 = (struct s_14291cf60_39 *)v17->f0x10_64;
        if (v20 != v19) {
            if (v19 == NULL || v20 == NULL) {
                v21 = 0x700002f0ff;
            } else {
                v22 = (void *)v20->f0xe8_64;
                if (v22 == NULL) {
                    v23 = 4113;
                } else {
                    v24 = (void *)v19->f0xe8_64;
                    if (v24 == NULL) {
                        v23 = 4113;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                        v23 = 4113;
                    } else if (v19->f0x108_8 != v20->f0x108_8) {
                        v23 = 4113;
                    } else {
                        v23 = 0;
                    }
                }
                v25 = (void *)v20->f0xf0_64;
                if (v25 == NULL) {
                    v23 = v23 | 0x2022;
                } else {
                    v26 = (void *)v19->f0xf0_64;
                    if (v26 == NULL) {
                        v23 = v23 | 0x2022;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                        v23 = v23 | 0x2022;
                    } else if (v19->f0x109_8 != v20->f0x109_8) {
                        v23 = v23 | 0x2022;
                    }
                }
                v27 = (void *)v20->f0xf8_64;
                if (v27 == NULL) {
                    v23 = v23 | 0x4044;
                } else {
                    v28 = (void *)v19->f0xf8_64;
                    if (v28 == NULL) {
                        v23 = v23 | 0x4044;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                        v23 = v23 | 0x4044;
                    } else if (v19->f0x10a_8 != v20->f0x10a_8) {
                        v23 = v23 | 0x4044;
                    }
                }
                v29 = (void *)v20->f0x100_64;
                if (v29 == NULL) {
                    v30 = v23 | 0x8088;
                    v21 = v30 | 0x20000;
                } else {
                    v31 = (void *)v19->f0x100_64;
                    if (v31 == NULL) {
                        v23 = v23 | 0x8088;
                    } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                        v23 = v23 | 0x8088;
                    } else if (v19->f0x10b_8 != v20->f0x10b_8) {
                        v23 = v23 | 0x8088;
                    }
                    v21 = v23 | 0x20000;
                }
            }
            v17->f0x10_64 = (uint64_t)v19;
            v17->f0x20_64 = v17->f0x20_64 | v21;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = (struct s_14291cf60_35 *)v2->f0x12a8_64;
        }
        v32 = ((uint32_t)v3 << 5) | local_80;
        v33 = ((struct s_140094360_1 *)(*(ptr_u *)&g_1476b4840));
        v17->f0x121a4_8 = 1;
        sub_14248ca90(v17, v33, v32);
        if ((*(uint32_u *)v17->f0x12198_64 & 0xc000000) != 0) goto continue_b42;
        if ((uint8_t)sub_144e88f60(v17) == 0) goto continue_b42;
        v34 = (void *)v17->f0x12198_64;
        while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
            sub_140037a50(v34, 0, 1);
        }
        sub_140056cb0(v17, __noarg, __noarg);
    continue_b42:
        if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
            v3 = 1;
            v4 = 1;
            v5 = 0;
        } else {
            break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint16_u *)&g_147b9a322;
    if (v35 != 0) {
        v36 = (struct s_14291cf60_35 *)v2->f0x12a8_64;
        v37 = (uint32_t)v35 >> 2;
        v38 = (uint64_t)v36 + (v37 << 3) + 0x5540;
        if (*(uint64_u *)v38 != 0) {
            *(uint64_u *)v38 = 0;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v35 & 3));
            sub_144da8e20(v36, v35, 0);
            *(uint16_u *)(((char *)((void *)v36)) + (v37 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

int32_t sub_14291d380(uint8_t a1, uint8_t a2, uint8_t a3)
{
    return (a3 == 0 ? (uint32_t)a1 << 1 : (uint32_t)(((uint64_t)a1 << 2) + 2)) | a2;
}

void sub_14291d3a0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v7, v39;
    uint64_t v2, v22, v25, v26, v27, v30, v31, v34, v35, v67, v70, v71, v72, v75, v76, v77, v80, v81,
        v84, v85, v88, v89;
    int32_t v3;
    struct s_14291d3a0_70 *v4;
    struct s_14291d3a0_71 *v5;
    uint16_t v6, v20, v23, v28, v32, v65, v68, v73, v78, v82, v86;
    uint32_t v8, v9, v36, v40, v41;
    struct s_14291d3a0_35 *v10, *v11, *v16, *v19, *v21, *v24, *v29, *v33, *v43, *v46, *v49, *v50, *v55,
        *v58, *v61, *v64, *v66, *v69, *v74, *v79, *v83, *v87;
    struct s_14291d3a0_74 *v12;
    struct s_14291d3a0_75 *v13;
    struct s_14291d3a0_77 *v14;
    struct s_14291d3a0_78 *v15;
    struct s_14291d3a0_80 *v17;
    struct s_14291d3a0_81 *v18;
    struct s_14291d3a0_36 *v37;
    struct s_14291d3a0_37 *v38;
    struct s_14291d3a0_39 *v42;
    struct s_14291d3a0_42 *v44;
    struct s_14291d3a0_43 *v45;
    struct s_14291d3a0_45 *v47;
    struct s_14291d3a0_46 *v48;
    struct s_14291d3a0_48 *v51;
    struct s_14291d3a0_49 *v52;
    struct s_14291d3a0_51 *v53;
    struct s_14291d3a0_52 *v54;
    struct s_14291d3a0_54 *v56;
    struct s_14291d3a0_55 *v57;
    struct s_14291d3a0_57 *v59;
    struct s_14291d3a0_58 *v60;
    struct s_14291d3a0_60 *v62;
    struct s_14291d3a0_61 *v63;
    uint8_t local_9db0[6];
    uint128_t local_9da8;
    uint8_t local_9d98[72];
    uint8_t local_4068[10240];
    uint8_t local_1868[5120];
    uint8_t local_468[1064];

    __chkstk();
    if (a5 != 0) {
        sub_14291a800(((struct s_1429141e0_0 *)(&g_147b9a460))); return;
    }
    v1 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 22);
    sub_145509390(((struct s_145509390_0 *)(local_9d98)));
    *(ptr_u *)&local_9d98[24] = local_4068;
    *(uint32_u *)&local_9d98[36] = 0x2800;
    *(ptr_u *)&local_9d98[40] = local_1868;
    *(uint32_u *)&local_9d98[52] = 5120;
    *(ptr_u *)&local_9d98[56] = local_468;
    *(uint32_u *)&local_9d98[68] = 1024;
    sub_141fb60b0(((struct s_1406a7ae0_0 *)(&g_147b9a560)), ((struct s_141fb60b0_1 *)(local_9d98)));
    sub_1406a7a50(((struct s_1406a7ae0_0 *)(&g_147b9a560)), ((struct s_1406a7ac0_0 *)(local_9d98)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_9da8 = *(uint128_u *)&g_147b9a6f8;
        VCALL(a1, 19)(a1, &local_9da8);
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, local_9d98, &g_147b9a560, a3, a4);
        VCALL(a2, 13)(a2, local_9d98, &g_147b9a560);
        sub_140bb9f00(((struct s_1406a7ae0_0 *)(&g_147b9a560)), ((struct s_1406a7ac0_0 *)(local_9d98)));
        if (v3 < 8) {
            v4 = ((struct s_140124760_0 *)(*(ptr_u *)&g_147b9a6e8));
            *(uint32_u *)&local_9d98[48] = 0;
            v5 = (struct s_14291d3a0_71 *)v4->f0x8_64;
            v6 = v5->f0x38_16;
            v7 = (v4->f0x12_8 >> 1) & 0xf;
            v8 = lshr32((uint32_t)v5->f0x3a_16, v7);
            v9 = lshr32((uint32_t)v6, v7);
            ((void (*)(FD_ANYARGS))sub_142919a70)(((uint64_t)(v8 + (v8 == 0)) << 32) | (v9 + (v9 == 0)), local_9d98, (uint8_t)v6);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = ((struct s_140124760_0 *)(*(ptr_u *)&g_147b9a6e8));
                if (v4 == NULL) goto L_b77;
                v5 = (struct s_14291d3a0_71 *)v4->f0x8_64;
            }
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                *(uint16_u *)&local_9db0[4] = v4->f0x1c_16;
                *(uint32_u *)local_9db0 = v4->f0x18_32;
                v10->f0x121a4_8 = 1;
                sub_144dbce00(v10, 1, v5, ((struct s_140037f30_1 *)(local_9db0)), 259);
            }
        L_b77:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v12 = (struct s_14291d3a0_74 *)sub_144e6b070();
            if (v12 != NULL) {
                v13 = (struct s_14291d3a0_75 *)v12->f0x8_64;
                if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_9db0[4] = v12->f0x1c_16;
                    *(uint32_u *)local_9db0 = v12->f0x18_32;
                    v11->f0x121a4_8 = 1;
                    sub_144dbce00(v11, 1, v13, ((struct s_140037f30_1 *)(local_9db0)), 259);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a678));
            if (v14 != NULL) {
                v15 = (struct s_14291d3a0_78 *)v14->f0x8_64;
                if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    *(uint16_u *)&local_9db0[4] = v14->f0x16_16;
                    *(uint32_u *)local_9db0 = v14->f0x12_32;
                    v16->f0x121a4_8 = 1;
                    sub_144dbce00(v16, 1, v15, ((struct s_140037f30_1 *)(local_9db0)), 261);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a688));
            if (v17 != NULL) {
                v18 = (struct s_14291d3a0_81 *)v17->f0x8_64;
                if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    *(uint16_u *)&local_9db0[4] = v17->f0x16_16;
                    *(uint32_u *)local_9db0 = v17->f0x12_32;
                    v19->f0x121a4_8 = 1;
                    sub_144dbce00(v19, 1, v18, ((struct s_140037f30_1 *)(local_9db0)), 261);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint16_u *)&g_147b9a320;
            if (v20 != 0) {
                v21 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v22 = (uint32_t)v20 >> 2;
                sub_144da8e20(v21, v20, sub_144e3d460(v21, v20, &g_147b9a460, 64));
                *(uint16_u *)(((char *)((void *)v21)) + (v22 << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint16_u *)&g_147b9a3a6;
            if (v23 != 0) {
                v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v25 = (uint32_t)v23 >> 2;
                v26 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b9a6e8 + 8) + 40);
                v27 = (uint64_t)v24 + (v25 << 3) + 64;
                if (*(uint64_u *)v27 != v26) {
                    *(uint64_u *)v27 = v26;
                    v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
                    sub_144d9dcb0(v24, v23, 0);
                    *(uint16_u *)(((char *)((void *)v24)) + (v25 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = *(uint16_u *)&g_147b9a324;
            if (v28 != 0) {
                v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v30 = *(uint64_u *)&g_147b9a678;
                v31 = (uint64_t)v29 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v31 != v30) {
                    *(uint64_u *)v31 = v30;
                    v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint16_u *)&g_147b9a326;
            if (v32 != 0) {
                v33 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v34 = *(uint64_u *)&g_147b9a688;
                v35 = (uint64_t)v33 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v35 != v34) {
                    *(uint64_u *)v35 = v34;
                    v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
                }
            }
            sub_14291a440(((uint64_t)(v3 != 1) << 1) + 41, ((struct s_140052c00_37 *)(local_9d98)));
            goto L_b112;
        }
        v36 = v3;
    } else {
        sub_140bb9f00(((struct s_1406a7ae0_0 *)(&g_147b9a560)), ((struct s_1406a7ac0_0 *)(local_9d98)));
        v36 = 16;
    }
    v37 = ((struct s_14291d3a0_36 *)(*(ptr_u *)&g_147b9a6e8));
    v38 = (struct s_14291d3a0_37 *)v37->f0x8_64;
    v39 = (v37->f0x12_8 >> 1) & 0xf;
    v40 = lshr32((uint32_t)v38->f0x3a_16, v39);
    v41 = lshr32((uint32_t)v38->f0x38_16, v39);
    sub_142919490(((uint64_t)(v40 + (v40 == 0)) << 32) | (v41 + (v41 == 0)), v36);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = ((struct s_140032520_39 *)(*(ptr_u *)&g_147b9a6a0));
    if (v42 != NULL) {
        if ((uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v43->f0x121a4_8 = 1;
            *(uint32_u *)local_9d98 = 0xffffffff;
            *(uint16_u *)&local_9d98[4] = 0xffff;
            sub_144dbce00(v43, 1, v42, ((struct s_140037f30_1 *)(local_9d98)), 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b9a660 + 40)));
    if (v44 != NULL) {
        v45 = (struct s_14291d3a0_43 *)v44->f0x8_64;
        if ((uint16_t)(v45->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v46 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_9d98[4] = v44->f0x16_16;
            *(uint32_u *)local_9d98 = v44->f0x12_32;
            v46->f0x121a4_8 = 1;
            sub_144dbce00(v46, 1, v45, ((struct s_140037f30_1 *)(local_9d98)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b9a6e8));
    if (v47 != NULL) {
        v48 = (struct s_14291d3a0_46 *)v47->f0x8_64;
        if ((uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v49 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_9d98[4] = v47->f0x1c_16;
            *(uint32_u *)local_9d98 = v47->f0x18_32;
            v49->f0x121a4_8 = 1;
            sub_144dbce00(v49, 1, v48, ((struct s_140037f30_1 *)(local_9d98)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v51 = (struct s_14291d3a0_48 *)sub_144e6b070();
    if (v51 != NULL) {
        v52 = (struct s_14291d3a0_49 *)v51->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_9d98[4] = v51->f0x1c_16;
            *(uint32_u *)local_9d98 = v51->f0x18_32;
            v50->f0x121a4_8 = 1;
            sub_144dbce00(v50, 1, v52, ((struct s_140037f30_1 *)(local_9d98)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6c0));
    if (v53 != NULL) {
        v54 = (struct s_14291d3a0_52 *)v53->f0x8_64;
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v55 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_9d98[4] = v53->f0x16_16;
            *(uint32_u *)local_9d98 = v53->f0x12_32;
            v55->f0x121a4_8 = 1;
            sub_144dbce00(v55, 1, v54, ((struct s_140037f30_1 *)(local_9d98)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6d8));
    if (v56 != NULL) {
        v57 = (struct s_14291d3a0_55 *)v56->f0x8_64;
        if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v58 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_9d98[4] = v56->f0x16_16;
            *(uint32_u *)local_9d98 = v56->f0x12_32;
            v58->f0x121a4_8 = 1;
            sub_144dbce00(v58, 1, v57, ((struct s_140037f30_1 *)(local_9d98)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a678));
    if (v59 != NULL) {
        v60 = (struct s_14291d3a0_58 *)v59->f0x8_64;
        if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v61 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_9d98[4] = v59->f0x16_16;
            *(uint32_u *)local_9d98 = v59->f0x12_32;
            v61->f0x121a4_8 = 1;
            sub_144dbce00(v61, 1, v60, ((struct s_140037f30_1 *)(local_9d98)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a688));
    if (v62 != NULL) {
        v63 = (struct s_14291d3a0_61 *)v62->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v64 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_9d98[4] = v62->f0x16_16;
            *(uint32_u *)local_9d98 = v62->f0x12_32;
            v64->f0x121a4_8 = 1;
            sub_144dbce00(v64, 1, v63, ((struct s_140037f30_1 *)(local_9d98)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(uint16_u *)&g_147b9a320;
    if (v65 != 0) {
        v66 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v67 = (uint32_t)v65 >> 2;
        sub_144da8e20(v66, v65, sub_144e3d460(v66, v65, &g_147b9a460, 64));
        *(uint16_u *)(((char *)((void *)v66)) + (v67 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = *(uint16_u *)&g_147b9a328;
    if (v68 != 0) {
        v69 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v70 = (uint32_t)v68 >> 2;
        v71 = *(uint64_u *)(*(uint64_u *)&g_147b9a660 + 40);
        v72 = (uint64_t)v69 + (v70 << 3) + 64;
        if (*(uint64_u *)v72 != v71) {
            *(uint64_u *)v72 = v71;
            v69->f0x20_64 = v69->f0x20_64 | ((uint64_t)1 << ((uint8_t)v68 & 3));
            sub_144d9dcb0(v69, v68, 0);
            *(uint16_u *)(((char *)((void *)v69)) + (v70 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = *(uint16_u *)&g_147b9a3a6;
    if (v73 != 0) {
        v74 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v75 = (uint32_t)v73 >> 2;
        v76 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b9a6e8 + 8) + 40);
        v77 = (uint64_t)v74 + (v75 << 3) + 64;
        if (*(uint64_u *)v77 != v76) {
            *(uint64_u *)v77 = v76;
            v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)1 << ((uint8_t)v73 & 3));
            sub_144d9dcb0(v74, v73, 0);
            *(uint16_u *)(((char *)((void *)v74)) + (v75 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(uint16_u *)&g_147b9a324;
    if (v78 != 0) {
        v79 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v80 = *(uint64_u *)&g_147b9a678;
        v81 = (uint64_t)v79 + ((uint64_t)((uint32_t)v78 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v81 != v80) {
            *(uint64_u *)v81 = v80;
            v79->f0x20_64 = v79->f0x20_64 | ((uint64_t)16 << ((uint8_t)v78 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = *(uint16_u *)&g_147b9a326;
    if (v82 != 0) {
        v83 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v84 = *(uint64_u *)&g_147b9a688;
        v85 = (uint64_t)v83 + ((uint64_t)((uint32_t)v82 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v85 != v84) {
            *(uint64_u *)v85 = v84;
            v83->f0x20_64 = v83->f0x20_64 | ((uint64_t)16 << ((uint8_t)v82 & 3));
        }
    }
    sub_14291df80(0);
    sub_14291df80(1);
    sub_14291df80(2);
L_b112:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v86 = *(uint16_u *)&g_147b9a320;
    if (__builtin_expect(!!(v86 != 0), 0)) {
        v87 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v88 = (uint32_t)v86 >> 2;
        v89 = (uint64_t)v87 + (v88 << 3) + 0x5540;
        if (*(uint64_u *)v89 != 0) {
            *(uint64_u *)v89 = 0;
            v87->f0x20_64 = v87->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v86 & 3));
            sub_144da8e20(v87, v86, 0);
            *(uint16_u *)(((char *)((void *)v87)) + (v88 << 1) + 0x70c0) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    return;
}

void sub_14291df80(uint32_t a1)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v7, v8, v12, v14, v16, v19, v21, v28, v34, v35;
    uint8_t v4;
    uint16_t v5, v10, v32;
    struct s_14291df80_35 *v6, *v11, *v15, *v33;
    struct s_14291df80_37 *v13;
    struct s_14291df80_39 *v17, *v18;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v31;
    struct s_14248ca90_1 *v30;
    uint8_t local_78[28];

    v1 = a1 << 1;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = 0;
    v4 = 1;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint16_u *)&g_147b9a32c;
        if (v5 != 0) {
            v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v7 = *(uint64_u *)(g_147b9a6c0 + v3 * 24);
            v8 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v8 != v7) {
                *(uint64_u *)v8 = v7;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
            }
        }
        v9 = *(uint32_u *)(g_147b9a690 + (v3 << 2));
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[24] = v9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint16_u *)&g_147b9a322;
        if (v10 != 0) {
            v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v12 = (uint32_t)v10 >> 2;
            sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, local_78, 32));
            *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x70c0) = 0;
        }
        v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a318));
        v14 = *(uint8_t *)&g_1469476b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v16 = v13->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) + (uint32_t)(v1 + v3 + 35)) * 24;
        v15->f0x12298_64 = v16;
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 5) << 3))));
        v18 = (struct s_14291df80_39 *)v15->f0x10_64;
        if (v18 != v17) {
            if (v17 == NULL || v18 == NULL) {
                v19 = 0x700002f0ff;
            } else {
                v20 = (void *)v18->f0xe8_64;
                if (v20 == NULL) {
                    v21 = 4113;
                } else {
                    v22 = (void *)v17->f0xe8_64;
                    if (v22 == NULL) {
                        v21 = 4113;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                        v21 = 4113;
                    } else if (v17->f0x108_8 != v18->f0x108_8) {
                        v21 = 4113;
                    } else {
                        v21 = 0;
                    }
                }
                v23 = (void *)v18->f0xf0_64;
                if (v23 == NULL) {
                    v21 = v21 | 0x2022;
                } else {
                    v24 = (void *)v17->f0xf0_64;
                    if (v24 == NULL) {
                        v21 = v21 | 0x2022;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                        v21 = v21 | 0x2022;
                    } else if (v17->f0x109_8 != v18->f0x109_8) {
                        v21 = v21 | 0x2022;
                    }
                }
                v25 = (void *)v18->f0xf8_64;
                if (v25 == NULL) {
                    v21 = v21 | 0x4044;
                } else {
                    v26 = (void *)v17->f0xf8_64;
                    if (v26 == NULL) {
                        v21 = v21 | 0x4044;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                        v21 = v21 | 0x4044;
                    } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                        v21 = v21 | 0x4044;
                    }
                }
                v27 = (void *)v18->f0x100_64;
                if (v27 == NULL) {
                    v28 = v21 | 0x8088;
                    v19 = v28 | 0x20000;
                } else {
                    v29 = (void *)v17->f0x100_64;
                    if (v29 == NULL) {
                        v21 = v21 | 0x8088;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                        v21 = v21 | 0x8088;
                    } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                        v21 = v21 | 0x8088;
                    }
                    v19 = v21 | 0x20000;
                }
            }
            v15->f0x10_64 = (uint64_t)v17;
            v15->f0x20_64 = v15->f0x20_64 | v19;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v30 = ((struct s_140094360_1 *)(*(ptr_u *)&g_147b9a6a0));
        v15->f0x121a4_8 = 1;
        sub_14248ca90(v15, v30, ((uint32_t)v3 | v1) << 5);
        if ((*(uint32_u *)v15->f0x12198_64 & 0xc000000) != 0) goto continue_b42;
        if ((uint8_t)sub_144e88f60(v15) == 0) goto continue_b42;
        v31 = (void *)v15->f0x12198_64;
        while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
            sub_140037a50(v31, 0, 1);
        }
        sub_140056cb0(v15, __noarg, __noarg);
    continue_b42:
        if ((v4 & 1) != 0) {
            v3 = 1;
            v4 = 0;
        } else {
            break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint16_u *)&g_147b9a322;
    if (v32 != 0) {
        v33 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v34 = (uint32_t)v32 >> 2;
        v35 = (uint64_t)v33 + (v34 << 3) + 0x5540;
        if (*(uint64_u *)v35 != 0) {
            *(uint64_u *)v35 = 0;
            v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v32 & 3));
            sub_144da8e20(v33, v32, 0);
            *(uint16_u *)(((char *)((void *)v33)) + (v34 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_14291e360(void)
{
    uint64_t v1, v4;
    void *v2;
    struct s_14291e360_34 *v3;
    uint64_t local_20;

    v1 = *(uint64_u *)&g_147b9a6e8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)v2));
    local_20 = v1;
    sub_1453b60f0(((struct s_140004430_0 *)(v3->f0x12a8_64)), v1 != 0, &local_20, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v4 == 1) {
        *(uint8_t *)v4 = 0;
    }
    return;
}

struct class_146300770 *class_146300770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_146300770::vf1()
{
    struct s_14291e440_33 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    this->f0x60e4c_32 = 0;
    this->f0x60e44_64 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60e58_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v2 = sub_1400063f0();
            v1->f0x1438_64 = v2;
        } else {
            v2 = v1->f0x1438_64;
        }
        if (__builtin_expect(!!(v2 != -1), 0)) {
            __trap("bp");
        }
    }
    this->f0x60e40_32 = 2048;
    this->f0x60e64_64 = 0;
    this->f0x60e6c_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60e78_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v3 = sub_1400063f0();
            v1->f0x1438_64 = v3;
        } else {
            v3 = v1->f0x1438_64;
        }
        if (v3 != -1) {
            __trap("bp");
        }
    }
    this->f0x60e60_32 = 2048;
    this->f0x60e84_64 = 0;
    this->f0x60e8c_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60e98_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v4 = sub_1400063f0();
            v1->f0x1438_64 = v4;
        } else {
            v4 = v1->f0x1438_64;
        }
        if (v4 != -1) {
            __trap("bp");
        }
    }
    this->f0x60e80_32 = 2048;
    this->f0x60ea4_64 = 0;
    this->f0x60eac_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60eb8_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v5 = sub_1400063f0();
            v1->f0x1438_64 = v5;
        } else {
            v5 = v1->f0x1438_64;
        }
        if (v5 != -1) {
            __trap("bp");
        }
    }
    this->f0x60ea0_32 = 2048;
    this->f0x60ec4_64 = 0;
    this->f0x60ecc_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60ed8_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v6 = sub_1400063f0();
            v1->f0x1438_64 = v6;
        } else {
            v6 = v1->f0x1438_64;
        }
        if (v6 != -1) {
            __trap("bp");
        }
    }
    this->f0x60ec0_32 = 2048;
    this->f0x60ee4_64 = 0;
    this->f0x60eec_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60ef8_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v7 = sub_1400063f0();
            v1->f0x1438_64 = v7;
        } else {
            v7 = v1->f0x1438_64;
        }
        if (v7 != -1) {
            __trap("bp");
        }
    }
    this->f0x60ee0_32 = 2048;
    this->f0x60f04_64 = 0;
    this->f0x60f0c_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60f18_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v8 = sub_1400063f0();
            v1->f0x1438_64 = v8;
        } else {
            v8 = v1->f0x1438_64;
        }
        if (v8 != -1) {
            __trap("bp");
        }
    }
    this->f0x60f00_32 = 2048;
    this->f0x60f24_64 = 0;
    this->f0x60f2c_32 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x60f38_64, 0, 2048, *(uint16_u *)&g_147b99ace, 1, 9)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v9 = sub_1400063f0();
            v1->f0x1438_64 = v9;
        } else {
            v9 = v1->f0x1438_64;
        }
        if (v9 != -1) {
            __trap("bp");
        }
    }
    this->f0x60f20_32 = 2048;
    this->f0x620dc_64 = 0;
    this->f0x620e4_32 = 0;
    v10 = ((int32_t (*)(FD_ANYARGS))sub_1425eed50)(this->f0x620f0_64, 0, 128, *(uint16_u *)&g_147b99ace, 1, 9);
    if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
        this->f0x620d8_32 = 128;
        return v10;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v10 = sub_1400063f0();
        v1->f0x1438_64 = v10;
    } else {
        v10 = v1->f0x1438_64;
    }
    if (v10 != -1) {
        __trap("bp");
    }
    this->f0x620d8_32 = 128;
    return v10;
}

uint64_t class_146300770::vf7(struct s_14291f060_0 *a2)
{
    void *v1, *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25,
        *v26, *v28, *v29, *v30;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((char *)((void *)this)) + (uint64_t)(uint32_t)sub_144e60030() * 0x30718;
    v2 = ((char *)(v1)) + 16;
    memset(v2, 0, 0x30718);
    v3 = 16;
    do {
        v4 = ((char *)(v1)) + v3;
        *(uint32_u *)(((char *)(v4)) + 8) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 12;
    } while (v3 != 0x6010);
    v5 = ((char *)(v1)) + 0x6014;
    *(uint32_u *)(((char *)(v1)) + 0x6010) = 0;
    v6 = 0xffffffffffffa000;
    do {
        v7 = ((char *)(v5)) + v6;
        *(uint32_u *)(((char *)(v7)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v7)) + 0x6000) = 0;
        v6 = v6 + 12;
    } while (v6 != 0);
    v8 = ((char *)(v1)) + 0xc018;
    *(uint32_u *)(((char *)(v1)) + 0xc014) = 0;
    v9 = 0xffffffffffffa000;
    do {
        v10 = ((char *)(v8)) + v9;
        *(uint32_u *)(((char *)(v10)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v10)) + 0x6000) = 0;
        v9 = v9 + 12;
    } while (v9 != 0);
    v11 = ((char *)(v1)) + 0x1201c;
    *(uint32_u *)(((char *)(v1)) + 0x12018) = 0;
    v12 = 0xffffffffffffa000;
    do {
        v13 = ((char *)(v11)) + v12;
        *(uint32_u *)(((char *)(v13)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v13)) + 0x6000) = 0;
        v12 = v12 + 12;
    } while (v12 != 0);
    v14 = ((char *)(v1)) + 0x18020;
    *(uint32_u *)(((char *)(v1)) + 0x1801c) = 0;
    v15 = 0xffffffffffffa000;
    do {
        v16 = ((char *)(v14)) + v15;
        *(uint32_u *)(((char *)(v16)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v16)) + 0x6000) = 0;
        v15 = v15 + 12;
    } while (v15 != 0);
    v17 = ((char *)(v1)) + 0x1e024;
    *(uint32_u *)(((char *)(v1)) + 0x1e020) = 0;
    v18 = 0xffffffffffffa000;
    do {
        v19 = ((char *)(v17)) + v18;
        *(uint32_u *)(((char *)(v19)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v19)) + 0x6000) = 0;
        v18 = v18 + 12;
    } while (v18 != 0);
    v20 = ((char *)(v1)) + 0x24028;
    *(uint32_u *)(((char *)(v1)) + 0x24024) = 0;
    v21 = 0xffffffffffffa000;
    do {
        v22 = ((char *)(v20)) + v21;
        *(uint32_u *)(((char *)(v22)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v22)) + 0x6000) = 0;
        v21 = v21 + 12;
    } while (v21 != 0);
    v23 = ((char *)(v1)) + 0x2a02c;
    *(uint32_u *)(((char *)(v1)) + 0x2a028) = 0;
    v24 = 0xffffffffffffa000;
    do {
        v25 = ((char *)(v23)) + v24;
        *(uint32_u *)(((char *)(v25)) + 0x6008) = 0;
        *(uint64_u *)(((char *)(v25)) + 0x6000) = 0;
        v24 = v24 + 12;
    } while (v24 != 0);
    v26 = ((char *)(v1)) + 0x30108;
    *(uint64_u *)(((char *)(v1)) + 0x3002c) = 0x800000000;
    *(uint32_u *)(((char *)(v1)) + 0x300f8) = 8;
    v27 = 0xfffffffffffffa00;
    do {
        v28 = ((char *)(v26)) + v27;
        *(uint32_u *)(((char *)(v28)) + 1544) = 0;
        *(uint64_u *)(((char *)(v28)) + 1536) = 0;
        v27 = v27 + 12;
    } while (v27 != 0);
    *(uint32_u *)(((char *)(v1)) + 0x30708) = 0;
    *(ptr_u *)(((char *)(v1)) + 0x30040) = v2;
    *(ptr_u *)(((char *)(v1)) + 0x30058) = v5;
    *(ptr_u *)(((char *)(v1)) + 0x30070) = v8;
    *(ptr_u *)(((char *)(v1)) + 0x30088) = v11;
    *(ptr_u *)(((char *)(v1)) + 0x300a0) = v14;
    *(ptr_u *)(((char *)(v1)) + 0x300b8) = v17;
    *(ptr_u *)(((char *)(v1)) + 0x300d0) = v20;
    *(ptr_u *)(((char *)(v1)) + 0x300e8) = v23;
    *(ptr_u *)(((char *)(v1)) + 0x30718) = v26;
    v29 = ((char *)(v1)) + 0x30038;
    v30 = ((char *)(v1)) + 0x30710;
    sub_1400479b0(local_48, ((struct s_140046740_1 *)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840)));
    local_58 = v_shuffle64x2(*(uint128_t *)local_48, *(uint128_u *)&local_48[16], 0, 2);
    return sub_14291f060(a2, ((struct s_14291f060_1 *)(v29)), ((struct s_140303700_1 *)(&local_58)), ((struct s_14291f060_3 *)(v30)));
}

int32_t class_146300770::vf8()
{
    void *v1, *v2, *v4, *v5, *v9;
    uint64_t v3, v7;
    uint32_t v6, v8;
    int64_t v10;

    v1 = ((char *)((void *)this)) + (uint64_t)(uint32_t)sub_144e60050() * 0x30718;
    if (this->f0x60f40_32 != 0) {
        v2 = ((char *)(v1)) + 0x6010;
        v3 = 0;
        v4 = ((char *)((void *)this)) + 0x60e40;
        v5 = ((char *)((void *)this)) + 0x60f50;
        do {
            v6 = *(uint32_u *)v2;
            v7 = sub_1453f67b0();
            v3 = v3 + 1;
            *(uint32_u *)(((char *)(v4)) + ((int64_t)(int32_t)v7 << 2) + 4) = v6;
            *(ptr_u *)v5 = v4;
            v2 = ((char *)(v2)) + 0x6004;
            v4 = ((char *)(v4)) + 32;
            v5 = ((char *)(v5)) + 560;
        } while (v3 < this->f0x60f40_32);
    }
    v8 = *(uint32_u *)(((char *)(v1)) + 0x30708);
    v9 = ((char *)((void *)this)) + 0x620d8;
    v10 = sub_1453f67b0();
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v10 << 2) + 0x620dc) = v8;
    this->f0x62100_64 = (uint64_t)v9;
    return v10;
}

int32_t class_146300770::vf9()
{
    void *v1, *v2, *v3;
    struct s_14291ef10_2 *v4;
    uint64_t v5;

    v1 = ((char *)((void *)this)) + (uint64_t)(uint32_t)sub_144e60050() * 0x30718;
    v2 = ((char *)(v1)) + 0x30030;
    if (*(uint32_u *)v2 != 0) {
        v3 = ((char *)(v1)) + 0x30048;
        v4 = ((struct s_14291ef10_2 *)(((char *)((void *)this)) + 0x60f48));
        v5 = 0;
        do {
            sub_14291ef10(((void *)(*(uint64_u *)(((char *)(v3)) - 8))), *(uint32_u *)v3, v4);
            v5 = v5 + 1;
            v3 = ((char *)(v3)) + 24;
            v4 = ((struct s_14291ef10_2 *)(((char *)((void *)v4)) + 560));
        } while (v5 < *(uint32_u *)v2);
    }
    return sub_14291ef10(((void *)(*(uint64_u *)(((char *)(v1)) + 0x30718))), *(uint32_u *)(((char *)(v1)) + 0x30720), ((struct s_14291ef10_2 *)(((char *)((void *)this)) + 0x620f8)));
}

int32_t class_146300770::vf18(void *a2, struct s_141fb5ea0_0 *a3)
{
    v256_t v1;
    struct s_14291ed70_35 *v2;
    uint64_t v3, v6;
    struct s_144e6cf90_0 *v4;
    uint32_t v5, v12;
    uint128_t v7, v11;
    struct s_14291ed70_36 *v8;
    struct s_14291ed70_37 *v9;
    struct s_14291ed70_38 *v10;
    uint8_t local_d0[6];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(v256_u *)&g_147b99b10;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    *(v256_u *)&local_88[32] = *(v256_u *)&g_147b99b30;
    *(v256_u *)local_88 = v1;
    v3 = sub_1453f67b0();
    v4 = (struct s_144e6cf90_0 *)this->f0x620f0_64;
    v5 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 2) + 0x620dc);
    v6 = ((uint32_t (*)(FD_ANYARGS))sub_144e6cf90)(v4,   &v7);
    v8 = ((struct s_140c5e8a0_2 *)(*(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v6 << 3))));
    v9 = (struct s_14291ed70_37 *)v8->f0x28_64;
    if (v9 != NULL) {
        v10 = (struct s_14291ed70_38 *)v9->f0x8_64;
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_d0[4] = v9->f0x16_16;
            *(uint32_u *)local_d0 = v9->f0x12_32;
            v2->f0x121a4_8 = 1;
            ((void (*)(FD_ANYARGS))sub_144dbce00)(v2, 0, v10, local_d0, 259,   &v7);
        }
    }
    v11 = v_fsub32x4(v_shuffle32x4(v7, (uint128_t)this->f0x8_32, -1, -1, 4, -1), *(uint128_u *)(((char *)(a2)) + 0x9d30));
    v12 = (uint32_t)sub_144f696c0();
    local_98 = v11;
    local_a8 = u128(0x3f800000, 0x0);
    local_b8 = 0x3f80000000000000;
    local_c8 = 0x3f800000;
    sub_140c5e8a0(a3, ((struct s_145505f80_0 *)(local_88)), v8, 0, v5, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), 0, v12);
    return 16;
}

int32_t sub_14291ef10(void *a1, uint32_t a2, struct s_14291ef10_2 *a3)
{
    uint64_t v1, v6;
    struct s_14291ef10_35 *v2;
    struct s_14291ef10_36 *v3;
    uint32_t v4, v5, v8;
    struct s_14291ef10_33 *v7;
    int64_t v9;
    uint64_t local_138;

    v1 = a3->f0x8_64 + 24;
    v2 = ((struct s_14291ef10_35 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v2)), ((struct s_140b96f50_2 *)(((char *)((void *)a3)) + 496))) != 0) {
        v3 = (struct s_14291ef10_36 *)v2->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        a3->f0x1fc_32 = v4;
        a3->f0x1f8_32 = v4;
    }
    local_138 = a3->f0x1f0_64;
    a3->f0x10_32 = 0;
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)v1 + 8);
    a3->f0x14_32 = v5;
    sub_1411bf390(((struct s_1411bf390_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1411bf390_1 *)(&g_147b99a48)), v5, ((struct s_1411bf390_3 *)(&local_138)));
    v6 = a2;
    memcpy(((void *)(a3->f0x1f0_64)), a1, (v6 << 2) + (v6 << 3));
    a3->f0x10_32 = a2;
    v7 = (struct s_14291ef10_33 *)a3->f0x8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(((char *)((void *)a3)) + 496)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = a3->f0x10_32;
    v9 = sub_1453f67b0();
    *(uint32_u *)(((char *)((void *)v7)) + ((int64_t)(int32_t)v9 << 2) + 4) = v8;
    return v9;
}

uint64_t sub_14291f060(struct s_14291f060_0 *a1, struct s_14291f060_1 *a2, struct s_14291f060_2 *a3, struct s_14291f060_3 *a4)
{
    struct s_14291f060_32 *v1;
    struct s_14291f060_33 *v2;
    struct s_14291f060_34 *v3;
    struct s_14291f060_35 *v4;
    struct s_14291f060_36 *v5;
    struct s_14291f060_37 *v6;
    struct s_14291f060_38 *v7;
    struct s_14291f060_39 *v8;
    uint32_t v9, v21, v36, v46, v51, v76, v80, v82;
    uint64_t v10, v11, v13, v19, v29, v32, v33, v42, v44, v52, v58, v59, v60, v61, v62, v63, v64, v66,
        v72, v74, v83, v84, v85, v88, v89, v90;
    void *v12, *v18, *v26, *v27, *v30, *v37, *v40, *v43, *v47, *v53, *v54, *v67, *v70, *v77, *v81, *v87;
    int16_t v14;
    uint32_t v15, v16, v22, v23, v28, v31, v34, v38, v39, v41, v48, v49, v55, v56, v57, v65, v68, v69,
        v71, v73, v78, v91;
    v256_t v17, v20, v86;
    uint128_t v24, v25, v92, v93;
    struct s_14291f060_42 *v35;
    struct s_14291f060_43 *v45;
    struct s_14291f060_41 *v50, *v79;
    struct s_14291f060_40 *v75;
    uint8_t local_568[64];
    uint8_t local_528[60];
    uint64_t local_4e8;
    uint8_t local_4e0[16];
    uint8_t local_4d0[16];
    uint8_t local_4c0[56];
    uint8_t local_488[44];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_420[16];
    uint8_t local_410[16];
    uint8_t local_400[16];
    uint8_t local_3f0[892];

    v1 = (struct s_14291f060_32 *)a2->f0x8_64;
    *(ptr_u *)&local_4c0[16] = a1;
    a2->f0x10_32 = 0;
    v1->f0x6000_32 = 0;
    a2->f0x0_32 = 0;
    v2 = (struct s_14291f060_33 *)a2->f0x20_64;
    a2->f0x28_32 = 0;
    v2->f0x6000_32 = 0;
    a2->f0x18_32 = 0;
    v3 = (struct s_14291f060_34 *)a2->f0x38_64;
    a2->f0x40_32 = 0;
    v3->f0x6000_32 = 0;
    a2->f0x30_32 = 0;
    v4 = (struct s_14291f060_35 *)a2->f0x50_64;
    a2->f0x58_32 = 0;
    v4->f0x6000_32 = 0;
    a2->f0x48_32 = 0;
    v5 = (struct s_14291f060_36 *)a2->f0x68_64;
    a2->f0x70_32 = 0;
    v5->f0x6000_32 = 0;
    a2->f0x60_32 = 0;
    v6 = (struct s_14291f060_37 *)a2->f0x80_64;
    a2->f0x88_32 = 0;
    v6->f0x6000_32 = 0;
    a2->f0x78_32 = 0;
    v7 = (struct s_14291f060_38 *)a2->f0x98_64;
    a2->f0xa0_32 = 0;
    v7->f0x6000_32 = 0;
    a2->f0x90_32 = 0;
    v8 = (struct s_14291f060_39 *)a2->f0xb0_64;
    a2->f0xb8_32 = 0;
    v8->f0x6000_32 = 0;
    a2->f0xa8_32 = 0;
    v9 = a1->f0x1fe0_32;
    *(uint64_u *)&local_4c0[8] = v9;
    if (v9 >= 1) {
        v10 = *(uint64_u *)&g_1492db3b0;
        *(ptr_u *)&local_4c0[48] = a4;
        *(ptr_u *)&local_4c0[32] = a3;
        *(uint64_u *)&local_4c0[40] = v10;
        *(uint64_u *)&local_568[56] = v10 + 312;
        v11 = 0;
        do {
            v12 = *(ptr_u *)&local_4c0[16];
            *(uint64_u *)&local_4c0[24] = v11;
            v13 = (uint64_t)*(uint16_u *)(((char *)(v12)) + (v11 << 1)) * 12;
            v14 = *(uint16_u *)(*(uint64_u *)&local_568[56] + v13 + 8);
            *(uint32_u *)&local_568[48] = v14;
            if (v14 < 1) goto continue_b50;
            v15 = *(int16_u *)(*(uint64_u *)&local_568[56] + v13 + 10);
            *(uint32_u *)&local_568[48] = *(uint32_u *)&local_568[48] + v15;
            v16 = v15;
            do {
                sub_144e93a10(((struct s_1400947e0_0 *)(&local_528[16])));
                sub_144e93a10(((struct s_1400947e0_0 *)(&local_528[24])));
                sub_144e93a10(((struct s_1400947e0_0 *)(&local_528[32])));
                sub_144e93a10(((struct s_1400947e0_0 *)(&local_528[40])));
                *(uint128_t *)local_528 = 0;
                sub_144e93a10(((struct s_1400947e0_0 *)(&local_438)));
                v17 = zext256_64(local_438);
                v18 = *(ptr_u *)&local_4c0[40];
                *(v256_u *)&local_528[16] = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
                *(uint32_u *)&local_528[56] = 0;
                *(uint64_u *)&local_528[48] = 0;
                v19 = *(uint64_u *)v18 + (uint64_t)v16 * 44;
                v20 = *(v256_u *)v19;
                *(v256_u *)&local_488[12] = *(v256_u *)(v19 + 12);
                *(v256_u *)local_488 = v20;
                sub_144e93b20(((struct s_14026d370_0 *)(local_488)), ((struct s_14186db00_0 *)(local_528)));
                if (a3->f0x0_f32 > (float)(int32_t)*(int16_u *)&local_488[4]) {
                    *(uint32_u *)&local_568[44] = 0;
                } else if ((float)(int32_t)*(int16_u *)local_488 > a3->f0x8_f32) {
                    *(uint32_u *)&local_568[44] = 0;
                } else if (!(a3->f0x4_f32 > (float)(int32_t)*(int16_u *)&local_488[6])) {
                    v21 = *(int16_u *)&local_488[2];
                    *(uint32_u *)&local_568[44] = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | (uint8_t)!((float)v21 > a3->f0xc_f32);
                } else {
                    *(uint32_u *)&local_568[44] = 0;
                }
                if (__builtin_expect(!!(*(uint8_t *)&local_488[28] == 0), 0)) {
                    v22 = *(uint32_u *)&local_528[56];
                    v23 = a2->f0xc8_32;
                    v24 = v_sitof32x4((uint128_t)*(uint64_u *)local_528);
                    v25 = v_sitof32x4((uint128_t)*(uint64_u *)&local_528[8]);
                    if (v23 <= 7) {
                        v26 = ((char *)((void *)a2)) + (uint64_t)v23 * 24;
                        v27 = ((char *)(v26)) + 16;
                        v28 = *(uint32_u *)v27;
                        if (v28 - 2049 > 0xfffffffc) {
                            v29 = (uint64_t)v23 + 1;
                            a2->f0xc8_32 = v29;
                            if (v23 == 7) goto L_b36;
                            v30 = ((char *)((void *)a2)) + v29 * 24;
                            *(uint32_u *)v30 = *(uint32_u *)v30 + 3;
                            v27 = ((char *)(v30)) + 16;
                            v31 = *(uint32_u *)v27;
                            if (v31 > 2045) {
                                v32 = v31;
                                v33 = (uint32_t)v29;
                                goto L_b33;
                            }
                            v34 = v31;
                        } else {
                            *(uint32_u *)v26 = *(uint32_u *)v26 + 3;
                            if (v28 > 2047) {
                                v32 = v28;
                                v29 = v23;
                                v33 = v23;
                                goto L_b33;
                            }
                            v29 = v23;
                            v34 = v28;
                        }
                        v35 = ((struct s_14291f060_32 *)(*(ptr_u *)(((char *)((void *)a2)) + v29 * 24 + 8)));
                        v36 = v35->f0x6000_32;
                        v37 = ((char *)((void *)v35)) + (int64_t)v36 * 12;
                        *(uint64_u *)v37 = v24;
                        *(uint32_u *)(((char *)(v37)) + 8) = v22;
                        *(uint64_u *)(((char *)(v37)) + 12) = v25;
                        *(uint32_u *)(((char *)(v37)) + 20) = v22;
                        *(uint32_u *)v27 = v34 + 2;
                        v35->f0x6000_32 = v36 + 3;
                        *(uint64_u *)(((char *)(v37)) + 24) = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
                        *(uint32_u *)(((char *)(v37)) + 32) = v22;
                        *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                        v38 = a2->f0xc8_32;
                        if (v38 > 7) goto L_b36;
                        v29 = v38;
                        v32 = *(uint32_u *)(((char *)((void *)a2)) + (uint64_t)v38 * 24 + 16);
                        v33 = (uint32_t)v29;
                    L_b33:
                        if ((uint32_t)(v32 - 2049) > 0xfffffffc) {
                            v39 = v33 + 1;
                            a2->f0xc8_32 = v39;
                            if ((uint32_t)v33 == 7) goto L_b36;
                            v40 = ((char *)((void *)a2)) + (uint64_t)v39 * 24;
                            *(uint32_u *)v40 = *(uint32_u *)v40 + 3;
                            v41 = *(uint32_u *)(((char *)(v40)) + 16);
                            if (v41 >= 2046) goto L_b36;
                            v29 = v39;
                            v42 = (uint64_t)v39 * 3;
                            v32 = v41;
                        } else {
                            v43 = ((char *)((void *)a2)) + v29 * 24;
                            *(uint32_u *)v43 = *(uint32_u *)v43 + 3;
                            if ((uint32_t)v32 > 2047) goto L_b36;
                            v42 = v29 * 3;
                        }
                        v44 = (uint64_t)a2 + (v42 << 3) + 16;
                        v45 = ((struct s_14291f060_32 *)(*(ptr_u *)(((char *)((void *)a2)) + v29 * 24 + 8)));
                        v46 = v45->f0x6000_32;
                        v47 = ((char *)((void *)v45)) + (int64_t)v46 * 12;
                        *(uint64_u *)v47 = v24;
                        *(uint32_u *)(((char *)(v47)) + 8) = v22;
                        *(uint64_u *)(((char *)(v47)) + 12) = v_shuffle32x4(v25, v24, 0, 5, 2, 3);
                        *(uint32_u *)(((char *)(v47)) + 20) = v22;
                        *(uint32_u *)v44 = (uint32_t)v32 + 2;
                        v45->f0x6000_32 = v46 + 3;
                        *(uint64_u *)(((char *)(v47)) + 24) = v25;
                        *(uint32_u *)(((char *)(v47)) + 32) = v22;
                        *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                    }
                L_b36:
                    if (*(uint8_t *)&local_568[44] == 0) goto continue_b42;
                    v48 = a4->f0x0_32;
                    v49 = a4->f0x10_32;
                    if (__builtin_expect(!!(v49 > 125), 0)) {
                        a4->f0x0_32 = v48 + 6;
                    } else {
                        v50 = (struct s_14291f060_41 *)a4->f0x8_64;
                        v51 = v50->f0x600_32;
                        v52 = (int64_t)v51 + 3;
                        v53 = ((char *)((void *)v50)) + (int64_t)v51 * 12;
                        *(uint64_u *)v53 = v24;
                        *(uint32_u *)(((char *)(v53)) + 8) = v22;
                        *(uint64_u *)(((char *)(v53)) + 12) = v25;
                        *(uint32_u *)(((char *)(v53)) + 20) = v22;
                        v50->f0x600_32 = v52;
                        *(uint64_u *)(((char *)(v53)) + 24) = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
                        *(uint32_u *)(((char *)(v53)) + 32) = v22;
                        a4->f0x10_32 = v49 + 3;
                        a4->f0x0_32 = v48 + 6;
                        if (v49 <= 122) {
                            v54 = ((char *)((void *)v50)) + v52 * 12;
                            *(uint64_u *)v54 = v24;
                            *(uint32_u *)(((char *)(v54)) + 8) = v22;
                            *(uint32_u *)(((char *)(v53)) + 48) = v25;
                            *(uint32_u *)(((char *)(v53)) + 52) = (uint32_t)(v24 >> 32);
                            *(uint32_u *)(((char *)(v53)) + 56) = v22;
                            v50->f0x600_32 = v51 + 6;
                            *(uint64_u *)(((char *)(v53)) + 60) = v25;
                            *(uint32_u *)(((char *)(v53)) + 68) = v22;
                            a4->f0x10_32 = v49 + 6;
                        }
                    }
                } else {
                    *(uint32_u *)&local_568[52] = v16;
                    sub_144e93a10(((struct s_1400947e0_0 *)(&local_430)));
                    sub_144e93a10(((struct s_1400947e0_0 *)(local_420)));
                    sub_144e93a10(((struct s_1400947e0_0 *)(local_410)));
                    sub_144e93a10(((struct s_1400947e0_0 *)(local_400)));
                    sub_144e93a10(((struct s_1400947e0_0 *)(local_3f0)));
                    v55 = (uint32_t)sub_1452e05d0(((struct s_14026d370_0 *)(local_488)), ((struct s_140501fb0_1 *)(&local_438)));
                    if (v55 != 0) {
                        v56 = v55 - 2;
                        if (v55 != 2) {
                            v57 = *(uint32_u *)&local_488[24];
                            v58 = (uint64_t)local_420;
                            v59 = 2;
                            for (;;) {
                                sub_144e93a10(((struct s_1400947e0_0 *)(local_4e0)));
                                sub_144e93a10(((struct s_1400947e0_0 *)(local_4d0)));
                                sub_144e93a10(((struct s_1400947e0_0 *)(local_4c0)));
                                v60 = local_430;
                                v61 = *(uint64_u *)v58;
                                v62 = local_438;
                                v63 = *(uint64_u *)(v58 - 8);
                                v64 = *(uint64_u *)(local_568 + ((uint64_t)(uint32_t)v59 << 4) + 304);
                                local_4e8 = v62;
                                *(uint64_u *)local_4e0 = v60;
                                *(uint64_u *)&local_4e0[8] = v63;
                                *(uint64_u *)local_4d0 = v61;
                                *(uint64_u *)&local_4d0[8] = v64;
                                v65 = a2->f0xc8_32;
                                if (v65 <= 7) {
                                    v66 = (uint64_t)v65 * 3;
                                    v67 = ((char *)((void *)a2)) + (uint64_t)v65 * 24;
                                    v68 = *(uint32_u *)(((char *)(v67)) + 16);
                                    if (v68 - 2049 > 0xfffffffc) {
                                        v69 = v65 + 1;
                                        a2->f0xc8_32 = v69;
                                        if (v65 == 7) goto L_b16;
                                        v70 = ((char *)((void *)a2)) + (uint64_t)v69 * 24;
                                        *(uint32_u *)v70 = *(uint32_u *)v70 + 3;
                                        v71 = *(uint32_u *)(((char *)(v70)) + 16);
                                        if (v71 >= 2046) goto L_b16;
                                        v72 = v69;
                                        v66 = (uint64_t)v69 * 3;
                                        v73 = v71;
                                    } else {
                                        *(uint32_u *)v67 = *(uint32_u *)v67 + 3;
                                        if (v68 > 2047) goto L_b16;
                                        v72 = v65;
                                        v73 = v68;
                                    }
                                    v74 = (uint64_t)a2 + (v66 << 3) + 16;
                                    v75 = ((struct s_14291f060_32 *)(*(ptr_u *)(((char *)((void *)a2)) + v72 * 24 + 8)));
                                    v76 = v75->f0x6000_32;
                                    v77 = ((char *)((void *)v75)) + (int64_t)v76 * 12;
                                    *(uint32_u *)v77 = v62;
                                    *(uint32_u *)(((char *)(v77)) + 4) = (uint32_t)(v62 >> 32);
                                    *(uint32_u *)(((char *)(v77)) + 8) = v57;
                                    *(uint32_u *)(((char *)(v77)) + 12) = v63;
                                    *(uint32_u *)(((char *)(v77)) + 16) = (uint32_t)(v63 >> 32);
                                    *(uint32_u *)(((char *)(v77)) + 20) = v57;
                                    *(uint32_u *)v74 = v73 + 2;
                                    v75->f0x6000_32 = v76 + 3;
                                    *(uint32_u *)(((char *)(v77)) + 24) = v64;
                                    *(uint32_u *)(((char *)(v77)) + 28) = (uint32_t)(v64 >> 32);
                                    *(uint32_u *)(((char *)(v77)) + 32) = v57;
                                    *(uint32_u *)v74 = *(uint32_u *)v74 + 1;
                                    a4 = ((struct s_14291f060_3 *)(*(ptr_u *)&local_4c0[48]));
                                }
                            L_b16:
                                if (*(uint8_t *)&local_568[44] == 0) goto continue_14291f4cf;
                                a4->f0x0_32 = a4->f0x0_32 + 3;
                                v78 = a4->f0x10_32;
                                if (v78 <= 125) {
                                    v79 = (struct s_14291f060_41 *)a4->f0x8_64;
                                    v80 = v79->f0x600_32;
                                    v81 = ((char *)((void *)v79)) + (int64_t)v80 * 12;
                                    *(uint32_u *)v81 = v62;
                                    *(uint32_u *)(((char *)(v81)) + 4) = (uint32_t)(v62 >> 32);
                                    *(uint32_u *)(((char *)(v81)) + 8) = v57;
                                    *(uint32_u *)(((char *)(v81)) + 12) = v63;
                                    *(uint32_u *)(((char *)(v81)) + 16) = (uint32_t)(v63 >> 32);
                                    *(uint32_u *)(((char *)(v81)) + 20) = v57;
                                    v79->f0x600_32 = v80 + 3;
                                    *(uint32_u *)(((char *)(v81)) + 24) = v64;
                                    *(uint32_u *)(((char *)(v81)) + 28) = (uint32_t)(v64 >> 32);
                                    *(uint32_u *)(((char *)(v81)) + 32) = v57;
                                    a4->f0x10_32 = v78 + 3;
                                }
                            continue_14291f4cf:
                                if (v59 - v56 != 1) {
                                    v58 = v58 + 16;
                                    v59 = v59 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v16 = *(uint32_u *)&local_568[52];
                    a3 = ((struct s_140303700_1 *)(*(ptr_u *)&local_4c0[32]));
                }
            continue_b42:
                v82 = v16 + 1;
                v16 = v82;
            } while ((int32_t)v16 < *(int32_u *)&local_568[48]);
        continue_b50:
            v11 = *(uint64_u *)&local_4c0[24] + 1;
        } while (v11 != *(uint64_u *)&local_4c0[8]);
    }
    sub_1401ccb50(local_448, local_458, ((struct s_1401ccb50_2 *)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840)));
    v83 = 0;
    do {
        v84 = (uint64_t)local_568 + v83;
        v85 = v84 + 320;
        sub_144e93a10(((struct s_1400947e0_0 *)(v85)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v84 + 328)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v84 + 336)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v84 + 344)));
        *(uint128_u *)(v84 + 304) = 0;
        sub_144e93a10(((struct s_1400947e0_0 *)(local_528)));
        v86 = zext256_64(*(uint64_u *)local_528);
        *(v256_u *)v85 = v_shuffle64x4(v86, v86, 0, 0, 0, 0);
        *(uint32_u *)(v84 + 360) = 0;
        *(uint64_u *)(v84 + 352) = 0;
        v83 = v83 + 60;
    } while (v83 != 960);
    v87 = (void *)(*(uint64_u *)&g_1492db3b0 + 0xc07c);
    *(uint32_u *)&local_3f0[888] = 0;
    v88 = sub_145087320(((struct s_145087320_0 *)(v87)), local_448, local_458, ((struct s_140279120_1 *)(&local_438)));
    if (*(uint32_u *)&local_3f0[888] != 0) {
        v89 = (uint64_t)&local_438;
        v90 = 0;
        do {
            v91 = *(uint32_u *)(v89 + 56);
            v92 = v_sitof32x4((uint128_t)*(uint64_u *)v89);
            v93 = v_sitof32x4((uint128_t)*(uint64_u *)(v89 + 8));
            *(uint64_u *)local_528 = v92;
            *(uint32_u *)&local_528[8] = v91;
            *(uint64_u *)&local_528[12] = v93;
            *(uint32_u *)&local_528[20] = v91;
            *(uint32_u *)&local_528[24] = v92;
            local_4e8 = v92;
            *(uint32_u *)&local_528[28] = (uint32_t)(v93 >> 32);
            *(uint32_u *)local_4e0 = v91;
            *(uint32_u *)&local_528[32] = v91;
            *(uint64_u *)&local_4e0[4] = v_shuffle32x4(v93, v92, 0, 5, 2, 3);
            *(uint32_u *)&local_4e0[12] = v91;
            *(uint64_u *)local_4d0 = v93;
            *(uint32_u *)&local_4d0[8] = v91;
            sub_1455b2de0(a2, ((struct s_141620590_1 *)(local_528)));
            sub_1455b2de0(a2, ((struct s_141620590_1 *)(&local_4e8)));
            v88 = *(uint32_u *)&local_3f0[888];
            v90 = v90 + 1;
            v89 = v89 + 60;
        } while (v90 < v88);
    }
    return v88;
}

void class_146300770::dtor()
{
    struct s_14291f9d0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_14291f9d0_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_14291f9d0_34 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_14291f9d0_35 *v13;
    struct s_144faf600_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_144faf600_0 *v16;
    struct s_14291f9d0_36 *v17;
    struct s_144faf600_0 *v18;
    struct s_144faf600_0 *v19;
    struct s_144faf600_0 *v20;
    struct s_14291f9d0_37 *v21;
    struct s_144faf600_0 *v22;
    struct s_144faf600_0 *v23;
    struct s_144faf600_0 *v24;
    struct s_14291f9d0_38 *v25;
    struct s_144faf600_0 *v26;
    struct s_144faf600_0 *v27;
    struct s_144faf600_0 *v28;
    struct s_14291f9d0_39 *v29;
    struct s_144faf600_0 *v30;
    struct s_144faf600_0 *v31;
    struct s_144faf600_0 *v32;
    struct s_14291f9d0_40 *v33;
    struct s_144faf600_0 *v34;
    struct s_144faf600_0 *v35;
    struct s_144faf600_0 *v36;

    this->vt = ((struct class_146300770_vtbl *)((void *)&g_146300770));
    v1 = (struct s_14291f9d0_32 *)this->f0x620f0_64;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        this->f0x620f0_64 = 0;
    }
    v5 = (struct s_14291f9d0_33 *)this->f0x60f38_64;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        this->f0x60f38_64 = 0;
    }
    v9 = (struct s_14291f9d0_34 *)this->f0x60f18_64;
    if (v9 != NULL) {
        v10 = (struct s_144faf600_0 *)v9->f0x0_64;
        if (v10 != NULL) {
            sub_144faf600(v10);
            v9->f0x0_64 = 0;
        }
        v11 = (struct s_144faf600_0 *)v9->f0x8_64;
        if (v11 != NULL) {
            sub_144faf600(v11);
            v9->f0x8_64 = 0;
        }
        v12 = (struct s_144faf600_0 *)v9->f0x10_64;
        if (v12 != NULL) {
            sub_144faf600(v12);
            v9->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v9)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        this->f0x60f18_64 = 0;
    }
    v13 = (struct s_14291f9d0_35 *)this->f0x60ef8_64;
    if (v13 != NULL) {
        v14 = (struct s_144faf600_0 *)v13->f0x0_64;
        if (v14 != NULL) {
            sub_144faf600(v14);
            v13->f0x0_64 = 0;
        }
        v15 = (struct s_144faf600_0 *)v13->f0x8_64;
        if (v15 != NULL) {
            sub_144faf600(v15);
            v13->f0x8_64 = 0;
        }
        v16 = (struct s_144faf600_0 *)v13->f0x10_64;
        if (v16 != NULL) {
            sub_144faf600(v16);
            v13->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v13)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
        this->f0x60ef8_64 = 0;
    }
    v17 = (struct s_14291f9d0_36 *)this->f0x60ed8_64;
    if (v17 != NULL) {
        v18 = (struct s_144faf600_0 *)v17->f0x0_64;
        if (v18 != NULL) {
            sub_144faf600(v18);
            v17->f0x0_64 = 0;
        }
        v19 = (struct s_144faf600_0 *)v17->f0x8_64;
        if (v19 != NULL) {
            sub_144faf600(v19);
            v17->f0x8_64 = 0;
        }
        v20 = (struct s_144faf600_0 *)v17->f0x10_64;
        if (v20 != NULL) {
            sub_144faf600(v20);
            v17->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v17)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
        this->f0x60ed8_64 = 0;
    }
    v21 = (struct s_14291f9d0_37 *)this->f0x60eb8_64;
    if (v21 != NULL) {
        v22 = (struct s_144faf600_0 *)v21->f0x0_64;
        if (v22 != NULL) {
            sub_144faf600(v22);
            v21->f0x0_64 = 0;
        }
        v23 = (struct s_144faf600_0 *)v21->f0x8_64;
        if (v23 != NULL) {
            sub_144faf600(v23);
            v21->f0x8_64 = 0;
        }
        v24 = (struct s_144faf600_0 *)v21->f0x10_64;
        if (v24 != NULL) {
            sub_144faf600(v24);
            v21->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v21)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
        this->f0x60eb8_64 = 0;
    }
    v25 = (struct s_14291f9d0_38 *)this->f0x60e98_64;
    if (v25 != NULL) {
        v26 = (struct s_144faf600_0 *)v25->f0x0_64;
        if (v26 != NULL) {
            sub_144faf600(v26);
            v25->f0x0_64 = 0;
        }
        v27 = (struct s_144faf600_0 *)v25->f0x8_64;
        if (v27 != NULL) {
            sub_144faf600(v27);
            v25->f0x8_64 = 0;
        }
        v28 = (struct s_144faf600_0 *)v25->f0x10_64;
        if (v28 != NULL) {
            sub_144faf600(v28);
            v25->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v25)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 64);
        this->f0x60e98_64 = 0;
    }
    v29 = (struct s_14291f9d0_39 *)this->f0x60e78_64;
    if (v29 != NULL) {
        v30 = (struct s_144faf600_0 *)v29->f0x0_64;
        if (v30 != NULL) {
            sub_144faf600(v30);
            v29->f0x0_64 = 0;
        }
        v31 = (struct s_144faf600_0 *)v29->f0x8_64;
        if (v31 != NULL) {
            sub_144faf600(v31);
            v29->f0x8_64 = 0;
        }
        v32 = (struct s_144faf600_0 *)v29->f0x10_64;
        if (v32 != NULL) {
            sub_144faf600(v32);
            v29->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v29)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 64);
        this->f0x60e78_64 = 0;
    }
    v33 = (struct s_14291f9d0_40 *)this->f0x60e58_64;
    if (v33 == NULL) {
        return;
    }
    v34 = (struct s_144faf600_0 *)v33->f0x0_64;
    if (v34 != NULL) {
        sub_144faf600(v34);
        v33->f0x0_64 = 0;
    }
    v35 = (struct s_144faf600_0 *)v33->f0x8_64;
    if (v35 != NULL) {
        sub_144faf600(v35);
        v33->f0x8_64 = 0;
    }
    v36 = (struct s_144faf600_0 *)v33->f0x10_64;
    if (v36 != NULL) {
        sub_144faf600(v36);
        v33->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v33)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 64);
    this->f0x60e58_64 = 0;
    return;
}

void sub_14291fdc0(void)
{
    struct class_146300770 *v1;
    struct class_146300d00 *v2;
    struct class_146300d00 *v3;

    sub_14291af40();
    v1 = (struct class_146300770 *)sub_144f97130(0x62328);
    if (v1 != NULL) {
        ((struct class_146300770 *)(v1))->ctor();
    }
    *(ptr_u *)&g_1476b48a0 = v1;
    v2 = (struct class_146300d00 *)sub_144f97130(16);
    if (v2 != NULL) {
        v2->vt = ((struct class_146300d00_vtbl *)((void *)&g_146300d00));
        v2->f0x8_32 = 0;
    }
    *(ptr_u *)&g_1476b48a8 = v2;
    v1->vt->vf1(v1);
    v3 = ((struct class_146300d00 *)(*(ptr_u *)&g_1476b48a8));
    v3->vt->vf1(v3, 2); return;
}

uint64_t class_146300d00::vf13(struct s_1454a4240_0 *a2, struct s_141fb5ea0_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    struct s_14291fe40_32 *v1;
    struct s_14291fe40_33 *v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_68[8];
    uint8_t local_60[20];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_14291fe40_32 *)sub_144f50d60();
    v2 = ((struct s_140dc0b60_33 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528)));
    v3 = ((char *)((void *)v2)) + 1152;
    v4 = (uint64_t)(((int64_t)(int32_t)v2->f0x4a4_32 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_68 - v4;
    v6 = sub_14291cee0(((struct s_14000bb80_33 *)(v3)), ((void *)(v5)));
    *(uint64_u *)&local_60[8] = v5;
    *(uint32_u *)&local_60[16] = v6;
    *(ptr_u *)local_60 = (void *)&g_146300d70;
    local_48 = v_shuffle32x4(xmm0, (uint128_t)this->f0x8_32, -1, -1, 4, -1);
    *(ptr_u *)(v5 - 16) = &local_48;
    return sub_1454a4240(a2, a3, ((struct s_1400095a0_32 *)(v3)), local_60, __unset(stack_28));
}

void sub_14291ff10(void)
{
    struct class_146300770 *v1;
    struct class_146300d00 *v2;

    sub_14291b060();
    v1 = ((struct class_146300770 *)(*(ptr_u *)&g_1476b48a0));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_1476b48a0 = 0;
    v2 = ((struct class_146300d00 *)(*(ptr_u *)&g_1476b48a8));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    *(uint64_u *)&g_1476b48a8 = 0;
    return;
}

void sub_14291ff60(void)
{
    sub_14291b080(); return;
}

void sub_14291ff70(void *a1, float a2)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_142918d60(((struct s_1429141e0_0 *)(&g_1476b4600)), &local_28);
    *(float_u *)(*(uint64_u *)&g_1476b48a0 + 8) = a2;
    *(float_u *)(*(uint64_u *)&g_1476b48a8 + 8) = a2;
    return;
}

void sub_14291ffc0(void)
{
    sub_14291ffd0(); return;
}

void sub_14291ffd0(void)
{
    sub_1429136b0(((struct s_142913410_0 *)(&g_1476b3880)));
    sub_141b78860(0); return;
}

void sub_14291fff0(uint64_t a1)
{
    struct s_1454793f0_0 *v1;

    v1 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147b9a7b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v1, ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), a1 >> 32, (uint32_t)a1); return;
}

void sub_142920050(struct s_142920050_0 *a1)
{
    struct s_142920050_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = (struct s_142920050_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0x8_64 = 0;
    }
    a1->f0x60_32 = 0;
    a1->f0x0_32 = 0xffffffff;
    return;
}

struct class_146187b70 *class_146187b70::deleting_dtor_3(uint32_t a2)
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_142920120(((void *)(this->f0x10_64)), this->f0x1a_16);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_142920120(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 7;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 74) != 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 64);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 58) != 0) {
            v5 = *(uint64_u *)(((char *)(v3)) + 48);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 42) != 0) {
            v6 = *(uint64_u *)(((char *)(v3)) + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 10) == 0) goto continue_b14;
        v7 = *(uint64_u *)v3;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b14:
        v2 = v2 + 128;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

struct class_1463008d0 *class_1463008d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1463008d0::vf2()
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;

    sub_1429186e0(((struct s_141fb5ad0_0 *)(((char *)((void *)this)) + 88)));
    sub_1429186e0(((struct s_141fb5ad0_0 *)(((char *)((void *)this)) + 168)));
    sub_1429186e0(((struct s_141fb5ad0_0 *)(((char *)((void *)this)) + 0x2d90)));
    sub_1429186e0(((struct s_141fb5ad0_0 *)(((char *)((void *)this)) + 0x2de0)));
    sub_1429229a0(((struct s_141fb57a0_0 *)(((char *)((void *)this)) + 8)));
    v1 = (struct s_144faf600_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    this->f0x4c_32 = 0;
    sub_1429229a0(((struct s_141fb57a0_0 *)(((char *)((void *)this)) + 0x2d40)));
    v2 = (struct s_144faf600_0 *)this->f0x2d88_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
    }
    this->f0x2d84_32 = 0;
    sub_142922af0(((struct s_140ee3bf0_0 *)(((char *)((void *)this)) + 0x2ec8)));
    sub_142920050(((struct s_1400ea780_0 *)(((char *)((void *)this)) + 0x3230))); return;
}

void class_1463008d0::vf14(void *a2)
{
    struct class_1463008d0 *self = this;
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v25, v26, v30,
        v32, v37, v38, v40, v41, v42, v44, v47, v48, v49, v51, v52, v56, v58, v62, v63, v65, v67, v70,
        v72;
    struct s_142920290_36 *v3;
    void *v9, *v28, *v33, *v34, *v45, *v46, *v54, *v59, *v68;
    v256_t v10, v11;
    struct s_142920290_41 *v16;
    uint32_t v21, v24, v29, v50, v55;
    struct s_142920290_42 *v27;
    struct s_142920290_44 *v31;
    struct s_142920290_45 *v35;
    struct s_142920290_46 *v36, *v43;
    struct s_1455698e0_0 *v39;
    struct s_142920290_50 *v53;
    struct s_142920290_52 *v57;
    struct s_142920290_53 *v60;
    struct s_142920290_54 *v61, *v66;
    struct s_1455698e0_0 *v64;
    uint16_t v69;
    struct s_142920290_59 *v71;
    uint8_t local_4318[92];
    uint8_t local_42bc[84];
    uint128_t local_4268;
    uint128_t local_4258;
    uint128_t local_4248;
    uint128_t local_4238;
    uint128_t local_4228;
    uint128_t local_4218;
    uint128_t local_4208;
    uint128_t local_41f8;
    uint8_t local_41e8[64];
    uint8_t local_41a8[64];
    uint8_t local_4168[64];
    uint8_t local_4128[64];
    uint8_t local_40e8[64];
    uint8_t local_40a8[16408];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v1 = 0;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)&local_42bc[52] = ((uint64_u)(sub_141df72c0()));
    v4 = *(uint32_u *)(sub_144f50d60() + 12);
    v5 = (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    *(uint64_u *)&local_42bc[60] = v4 * 3;
    v6 = v5 + (uint64_t)g_1497dfe58;
    v7 = *(uint64_u *)(v6 + v4 * 24 + 528);
    *(uint64_u *)&local_42bc[68] = v6;
    *(uint64_u *)&local_42bc[12] = v7;
    if (v1 != 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v9 = *(ptr_u *)v8;
    v10 = *(v256_u *)(((char *)(v9)) + 1472);
    *(v256_u *)&local_4168[32] = *(v256_u *)(((char *)(v9)) + 1504);
    *(v256_u *)local_4168 = v10;
    v11 = *(v256_u *)(((char *)(v9)) + 1536);
    *(v256_u *)&local_41a8[32] = *(v256_u *)(((char *)(v9)) + 1568);
    *(v256_u *)local_41a8 = v11;
    v12 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_14525c1e0())) + 8) + 40);
    v13 = sub_142918b40();
    if ((uint16_t)v13 != 0) {
        v14 = (uint32_t)(uint16_t)v13 >> 2;
        v15 = (uint64_t)v3 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v3, (uint16_t)v13, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_145098370())) + 8)));
    if (v16 != NULL) {
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_40a8 = 0xffffffff;
            *(uint16_u *)&local_40a8[4] = 0xffff;
            sub_144dbce00(v3, 0, v16, ((struct s_140037f30_1 *)(local_40a8)), 259);
        }
    }
    v17 = v16->f0x28_64;
    v18 = sub_142918b00();
    if ((uint16_t)v18 != 0) {
        v19 = (uint32_t)(uint16_t)v18 >> 2;
        v20 = (uint64_t)v3 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v17) {
            *(uint64_u *)v20 = v17;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v3, (uint16_t)v18, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = self->f0x2120_32;
    *(ptr_u *)&local_42bc[28] = self;
    *(uint64_u *)&local_42bc[36] = v2;
    *(uint64_u *)&local_42bc[44] = v8;
    if (v21 != 0) {
        *(ptr_u *)&local_42bc[4] = ((char *)((void *)v3)) + 0x12420;
        *(ptr_u *)&local_42bc[76] = ((char *)((void *)v3)) + 0x12538;
        v22 = 0;
        do {
            v23 = v22 << 2;
            v24 = *(int16_u *)(self->f0x2118_64 + v23 + 2);
            v25 = 0;
            do {
                v26 = (uint64_t)local_4318 + v25;
                *(v256_u *)(v26 + 641) = v256(0, 0, 0, 0);
                *(v256_u *)(v26 + 624) = v256(0, 0, 0, 0);
                v25 = v25 + 64;
            } while (v25 != 0x4000);
            v27 = ((struct s_14089db90_38 *)(*(ptr_u *)&local_42bc[12]));
            *(uint32_u *)&local_40a8[16384] = 0;
            sub_1454a4610(((struct s_1454a4610_0 *)(local_40a8)), ((void *)(v27->f0x4a8_64)), v24, 1, ((uint64_t)(local_4168)), ((uint64_t)(local_41a8)), 0);
            v28 = *(ptr_u *)&local_40a8[16400];
            VCALL(v28, 22)(v28, local_41e8);
            VCALL(v28, 23)(v28, local_40e8);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)*(uint64_u *)&local_42bc[44])), local_41e8, local_40e8);
            v29 = *(uint32_u *)&local_40a8[16384];
            *(uint64_u *)&local_42bc[20] = v29;
            if (v29 == 0) goto continue_b44;
            v30 = 0;
            do {
                v31 = ((struct s_142920290_44 *)(*(ptr_u *)(local_4318 + (v30 << 6) + 632)));
                v32 = sub_144d9db40(((void *)(v31->f0x40_64)));
                if (v3->f0x12638_64 != 0) {
                    v3->f0x12638_64 = 0;
                    v3->f0x12523_8 = v3->f0x12523_8 | 1;
                }
                if (v3->f0x12530_32 != 0) {
                    v33 = *(ptr_u *)&local_42bc[4];
                    v34 = *(ptr_u *)&local_42bc[76];
                    *(v256_t *)(((char *)(v33)) + 224) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v33)) + 192) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v33)) + 160) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v33)) + 128) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v33)) + 96) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v33)) + 64) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v33)) + 32) = v256(0, 0, 0, 0);
                    *(v256_t *)v33 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 224) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v34)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v34 = v256(0, 0, 0, 0);
                    v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
                }
                v3->f0x12530_32 = 0;
                if (v3->f0x1237d_8 != 4) {
                    v3->f0x1237d_8 = 4;
                    v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
                }
                v35 = (struct s_142920290_45 *)v31->f0x8_64;
                sub_145505ef0(local_4128);
                sub_145505f80(((struct s_145505f80_0 *)(local_4128)), ((struct s_145505f80_1 *)(v35->f0x40_64)));
                if ((uint8_t)v32 == 0) {
                    v36 = ((struct s_142920290_46 *)(((char *)((void *)v31)) + 16));
                } else {
                    v36 = (struct s_142920290_46 *)v31->f0x40_64;
                }
                v37 = v35->f0x28_64;
                v38 = *(uint64_u *)(v36->f0x0_64 + 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v39 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_42bc[36]));
                local_4218 = u128(0x3f800000, 0x0);
                local_4208 = 0x3f80000000000000;
                local_41f8 = 0x3f800000;
                local_4228 = 0;
                sub_1455698e0(v39, v37, ((struct s_145505f80_0 *)(local_4128)), v38, (uint8_t)v32, 0, ((uint64_t)(&local_41f8)), ((uint64_t)(&local_4208)), ((uint64_t)(&local_4218)), ((uint64_t)(&local_4228)));
                v40 = (uint64_t)(uint8_t)v32 << 3;
                v41 = *(uint64_u *)(((char *)(a2)) + v40 + 88);
                v42 = sub_145ebe9f0();
                sub_145569550(v3, ((struct s_1414a06d0_50 *)(*(uint64_u *)&local_42bc[52])), (uint8_t)v42, (uint8_t)v32, v41);
                self = ((struct class_1463008d0 *)(*(ptr_u *)&local_42bc[28]));
                *(uint32_u *)local_42bc = *(int16_u *)(self->f0x2118_64 + v23);
                sub_144da1210(((struct s_14005d3e0_34 *)(v3)), ((struct s_140121c70_1 *)(local_42bc)), 1, 0);
                v43 = (struct s_142920290_46 *)v31->f0x40_64;
                if (v43 == NULL) {
                    v44 = *(uint32_u *)(v31->f0x10_64 + 8);
                } else {
                    v44 = (v43->f0xa_32 & 0x7fffff) * 3;
                }
                sub_14517acc0(v3, v44, 0);
                if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b38;
                if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b38;
                v45 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v45 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v45, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
                self = ((struct class_1463008d0 *)(*(ptr_u *)&local_42bc[28]));
            continue_b38:
                sub_1455b2b20(v3, *(uint64_u *)(((char *)(a2)) + (v40 + 88)));
                v30 = v30 + 1;
            } while (v30 != *(uint64_u *)&local_42bc[20]);
        continue_b44:
            v22 = v22 + 1;
        } while (v22 < self->f0x2120_32);
    }
    if (self->f0x2938_32 != 0) {
        v46 = ((char *)((void *)v3)) + 0x12538;
        v47 = *(uint64_u *)(*(uint64_u *)&local_42bc[68] + (*(uint64_u *)&local_42bc[60] << 3) + 528);
        *(ptr_u *)&local_42bc[12] = ((char *)((void *)v3)) + 0x12420;
        *(uint64_u *)&local_42bc[4] = v47;
        v48 = 0;
        do {
            v49 = v48 << 2;
            v50 = *(int16_u *)(self->f0x2930_64 + v49 + 2);
            v51 = 0;
            do {
                v52 = (uint64_t)local_4318 + v51;
                *(v256_u *)(v52 + 641) = v256(0, 0, 0, 0);
                *(v256_u *)(v52 + 624) = v256(0, 0, 0, 0);
                v51 = v51 + 64;
            } while (v51 != 0x4000);
            v53 = ((struct s_14122faf0_45 *)(*(ptr_u *)&local_42bc[4]));
            *(uint32_u *)&local_40a8[16384] = 0;
            sub_1454a4610(((struct s_1454a4610_0 *)(local_40a8)), ((void *)(v53->f0x4d8_64)), v50, 1, ((uint64_t)(local_4168)), ((uint64_t)(local_41a8)), 1);
            v54 = *(ptr_u *)&local_40a8[16400];
            VCALL(v54, 22)(v54, local_41e8);
            VCALL(v54, 23)(v54, local_40e8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)*(uint64_u *)&local_42bc[44])), local_41e8, local_40e8);
            v55 = *(uint32_u *)&local_40a8[16384];
            *(uint64_u *)&local_42bc[20] = v55;
            if (v55 == 0) goto continue_b75;
            v56 = 0;
            do {
                v57 = ((struct s_142920290_52 *)(*(ptr_u *)(local_4318 + (v56 << 6) + 632)));
                v58 = sub_144d9db40(((void *)(v57->f0x40_64)));
                if (v3->f0x12638_64 != 0) {
                    v3->f0x12638_64 = 0;
                    v3->f0x12523_8 = v3->f0x12523_8 | 1;
                }
                if (v3->f0x12530_32 != 0) {
                    v59 = *(ptr_u *)&local_42bc[12];
                    *(v256_t *)(((char *)(v59)) + 224) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v59)) + 192) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v59)) + 160) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v59)) + 128) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v59)) + 96) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v59)) + 64) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v59)) + 32) = v256(0, 0, 0, 0);
                    *(v256_t *)v59 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x12618) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v3)) + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)v46 = v256(0, 0, 0, 0);
                    v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
                }
                v3->f0x12530_32 = 0;
                if (v3->f0x1237d_8 != 4) {
                    v3->f0x1237d_8 = 4;
                    v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
                }
                v60 = (struct s_142920290_53 *)v57->f0x8_64;
                sub_145505ef0(local_4128);
                sub_145505f80(((struct s_145505f80_0 *)(local_4128)), ((struct s_145505f80_1 *)(v60->f0x40_64)));
                if ((uint8_t)v58 == 0) {
                    v61 = ((struct s_142920290_54 *)(((char *)((void *)v57)) + 16));
                } else {
                    v61 = (struct s_142920290_54 *)v57->f0x40_64;
                }
                v62 = v60->f0x28_64;
                v63 = *(uint64_u *)(v61->f0x0_64 + 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v64 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_42bc[36]));
                local_4258 = u128(0x3f800000, 0x0);
                local_4248 = 0x3f80000000000000;
                local_4238 = 0x3f800000;
                local_4268 = 0;
                sub_1455698e0(v64, v62, ((struct s_145505f80_0 *)(local_4128)), v63, (uint8_t)v58, 0, ((uint64_t)(&local_4238)), ((uint64_t)(&local_4248)), ((uint64_t)(&local_4258)), ((uint64_t)(&local_4268)));
                v65 = sub_142918b20();
                sub_145569550(v3, ((struct s_1414a06d0_50 *)(*(uint64_u *)&local_42bc[52])), (uint8_t)v65, (uint8_t)v58, 0);
                self = ((struct class_1463008d0 *)(*(ptr_u *)&local_42bc[28]));
                *(uint32_u *)local_42bc = *(int16_u *)(self->f0x2930_64 + v49);
                sub_144da1210(((struct s_14005d3e0_34 *)(v3)), ((struct s_140121c70_1 *)(local_42bc)), 1, 0);
                v66 = (struct s_142920290_54 *)v57->f0x40_64;
                if (v66 == NULL) {
                    v67 = *(uint32_u *)(v57->f0x10_64 + 8);
                } else {
                    v67 = (v66->f0xa_32 & 0x7fffff) * 3;
                }
                sub_14517acc0(v3, v67, 0);
                if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_142920d0b;
                if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_142920d0b;
                v68 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v68 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v68, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            continue_142920d0b:
                sub_1455b2b20(v3, 0);
                v56 = v56 + 1;
            } while (v56 != *(uint64_u *)&local_42bc[20]);
        continue_b75:
            v48 = v48 + 1;
        } while (v48 < self->f0x2938_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = *(uint16_u *)&g_147b9a406;
    if (v69 != 0) {
        v70 = (uint32_t)v69 >> 2;
        v71 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_42bc[36]));
        v72 = (uint64_t)v71 + (v70 << 3) + 0x5540;
        if (*(uint64_u *)v72 != 0) {
            *(uint64_u *)v72 = 0;
            v71->f0x20_64 = v71->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v69 & 3));
            sub_144da8e20(v71, v69, 0);
            *(uint16_u *)(((char *)((void *)v71)) + (v70 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

uint64_t class_1463008d0::vf18(struct s_1454a4240_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v15, v36, v39, v41, v48;
    void *v3, *v7, *v12, *v23, *v27, *v40, *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v51, *v54;
    uint128_t v4, v6, v8, v9, v10, v11, v17, v18, v19, v29;
    uint32_t v13, v16, v52;
    uint8_t v14;
    v256_t v20, v21, v24, v25, v31, v32, v33;
    struct s_142920e30_33 *v22;
    struct s_142920e30_34 *v26;
    struct s_141fb5ea0_0 *v28;
    struct s_142920e30_37 *v30;
    struct s_142920e30_39 *v34, *v50;
    struct s_142920e30_40 *v35;
    struct s_142920e30_41 *v37, *v38;
    struct s_142920e30_42 *v53;
    uint64_t local_1770;
    uint8_t local_1768[16];
    uint64_t local_1758;
    uint8_t local_1750[20];
    uint128_t local_1738;
    uint128_t local_1728;
    uint128_t local_1718;
    uint128_t local_1708;
    uint8_t local_16f8[96];
    uint8_t local_1698[96];
    uint8_t local_1638[96];
    uint8_t local_15d8[96];
    uint8_t local_1578[84];
    uint8_t local_1518[792];
    uint8_t local_11f8[324];
    uint8_t local_1088[20];
    uint8_t local_1070[4104];

    __chkstk();
    v1 = a5;
    local_1770 = a3;
    sub_14089d3b0();
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v3 = ((char *)((void *)g_14a94bbb0)) + v2;
    local_1728 = *(uint128_t *)(g_14a94bca0 + v2);
    sub_1415d0f00(local_1768, &local_1728);
    v4 = sub_144f696c0();
    sub_142625d40(&local_1758);
    v5 = local_1758;
    *(uint128_t *)local_1088 = *(uint128_u *)(((char *)((void *)this)) + 0x321c);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 0x9d40);
    *(uint128_t *)local_1578 = v6;
    sub_140046740(((struct s_140046740_0 *)(local_1518)), ((struct s_140046740_1 *)(v3)), 10.0f, v4, ((uint64_t)(local_1088)), v5);
    v7 = ((char *)((void *)this)) + 0x2d40;
    *(uint32_u *)&local_1578[80] = 0;
    *(uint128_t *)&local_1578[16] = v_shuffle32x4(v6, v6, 0, 1, -1, 4);
    *(uint32_u *)local_1088 = 1024;
    *(ptr_u *)&local_1088[8] = local_1070;
    *(uint32_u *)&local_1088[16] = 0;
    v8 = v_shuffle32x4(v_shuffle32x4(v6, 0, 0, 1, 6, 3), v6, 0, 2, 7, 4);
    *(ptr_u *)local_11f8 = v7;
    *(uint128_t *)&local_1578[32] = v_shuffle32x4(v8, v8, 0, 2, 5, 7);
    v9 = v_shuffle64x2(v6, 0, 1, 3);
    v10 = v_shuffle32x4(v9, v6, 0, 2, 7, 6);
    v11 = v_shuffle32x4(v9, v6, 0, 2, 5, 6);
    *(uint128_t *)&local_1578[48] = v_shuffle32x4(v10, v10, 0, 2, 5, 7);
    *(uint128_t *)&local_1578[64] = v_shuffle32x4(v11, v11, 0, 2, 5, 7);
    *(uint64_u *)&local_1518[784] = 0x1f00000000;
    v12 = ((char *)((void *)this)) + 0x2d80;
    *(ptr_u *)&local_11f8[8] = v12;
    *(ptr_u *)&local_11f8[16] = local_1088;
    *(ptr_u *)&local_11f8[24] = ((char *)((void *)this)) + 0x2e30;
    *(uint128_t *)&local_11f8[48] = 0;
    *(uint128_u *)&local_11f8[60] = 0;
    *(uint128_t *)&local_11f8[80] = 0;
    *(uint128_u *)&local_11f8[92] = 0;
    *(uint8_t *)&local_11f8[108] = 1;
    *(uint128_u *)&local_11f8[136] = 0;
    *(uint128_u *)&local_11f8[148] = 0;
    *(uint128_u *)&local_11f8[168] = 0;
    *(uint128_u *)&local_11f8[180] = 0;
    *(uint8_t *)&local_11f8[196] = 1;
    *(uint128_t *)&local_11f8[224] = 0;
    *(uint128_u *)&local_11f8[236] = 0;
    *(uint128_u *)&local_11f8[268] = 0;
    *(uint128_t *)&local_11f8[256] = 0;
    *(uint8_t *)&local_11f8[284] = 1;
    *(uint64_u *)&local_11f8[32] = 0;
    *(uint64_u *)&local_11f8[120] = 0;
    *(uint64_u *)&local_11f8[304] = 0x7f7fffff3f800000;
    *(uint16_u *)&local_11f8[312] = 0;
    *(uint64_u *)&local_11f8[316] = 0x7f7fffff;
    *(uint64_u *)&local_11f8[296] = 0xffffffff7fffffff;
    this->sub_145086680(((struct s_145086680_1 *)(local_11f8)), a4, v1, ((uint64_t)(sub_1429215d0)), ((uint64_t)(sub_142921620)), ((uint64_t)(sub_142921670)), ((uint64_t)(local_1578)), 0, 0);
    v13 = *(uint32_u *)&local_1518[788];
    if (((uint8_t)v13 & 1) != 0) {
        v14 = v13;
        if ((v14 & 1) != 0) {
            v15 = 1;
        } else {
            v16 = *(uint32_u *)&local_1518[784];
            if (((uint8_t)v16 & 2) != 0) {
                v15 = 2;
            } else {
                v15 = ((uint64_t)((v16 & 0x10) >> 4) << 3) + 8;
            }
        }
        return v15;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_1518[784] & 2) != 0), 0)) {
        v14 = v13;
        if ((v14 & 1) != 0) {
            v15 = 1;
        } else {
            v16 = *(uint32_u *)&local_1518[784];
            if (__builtin_expect(!!(((uint8_t)v16 & 2) != 0), 1)) {
                v15 = 2;
            } else {
                v15 = ((uint64_t)((v16 & 0x10) >> 4) << 3) + 8;
            }
        }
        return v15;
    }
    v17 = *(uint64_u *)local_1768;
    v18 = *(uint128_t *)local_1768;
    *(v256_u *)&local_16f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_16f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_16f8 = v256(0, 0, 0, 0);
    v19 = v_fsub32x4(*(uint128_t *)local_1578, v_shuffle64x2(v17, v17, 0, 0));
    *(uint128_t *)local_1578 = v19;
    local_1738 = 0;
    sub_142918ca0(((struct s_142918ca0_0 *)(local_16f8)), (uint64_t)v19, (uint64_t)(v19 >> 64), ((struct s_140008a30_3 *)(&local_1738)));
    v20 = *(v256_u *)local_16f8;
    v21 = *(v256_u *)&local_16f8[32];
    v22 = ((struct s_14089d000_36 *)(*(ptr_u *)&g_1492db3b0));
    v23 = ((char *)((void *)this)) + 0x2d90;
    *(v256_u *)&local_15d8[64] = *(v256_u *)&local_16f8[64];
    *(v256_u *)&local_15d8[32] = v21;
    *(v256_u *)local_15d8 = v20;
    sub_1414ba0d0(((struct s_141fb57a0_0 *)(v7)), ((void *)(v22->f0xc158_64)), ((struct s_1401cca20_0 *)(v12)), local_15d8, 0, ((uint64_t)(v23)), 0);
    v24 = *(v256_u *)local_16f8;
    v25 = *(v256_u *)&local_16f8[32];
    v26 = ((struct s_14089d000_36 *)(*(ptr_u *)&g_1492db3b0));
    v27 = ((char *)((void *)this)) + 0x2de0;
    *(v256_u *)&local_1638[64] = *(v256_u *)&local_16f8[64];
    *(v256_u *)&local_1638[32] = v25;
    *(v256_u *)local_1638 = v24;
    sub_1414b9a70(((struct s_141fb57a0_0 *)(v7)), ((void *)(v26->f0xc158_64)), local_1638, 0, ((uint64_t)(v23)), ((uint64_t)(v27)), 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = (struct s_141fb5ea0_0 *)local_1770;
    v29 = v_fsub32x4(v18, *(uint128_u *)(((char *)((void *)v28)) + 208));
    v30 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_141fb5ad0(((struct s_141fb5ad0_0 *)(v27)));
    sub_141fb57a0(((struct s_141fb57a0_0 *)(v7)), ((void *)(*(uint64_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158))));
    sub_141fb5bb0(((struct s_141fb5ad0_0 *)(v27)));
    v31 = *(v256_u *)local_16f8;
    v32 = *(v256_u *)&local_16f8[32];
    v33 = *(v256_u *)&local_16f8[64];
    local_1708 = v29;
    *(v256_u *)local_1698 = v31;
    *(v256_u *)&local_1698[32] = v32;
    *(v256_u *)&local_1698[64] = v33;
    sub_14089d7a0(local_1698, 0, 0, 0, ((uint64_t)(&local_1708)), 0);
    sub_141fb5ea0(v28, v30);
    v34 = (struct s_142920e30_39 *)this->f0x2e18_64;
    if (v34 != NULL) {
        if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v30->f0x121a4_8 = 1;
            *(uint32_u *)local_1750 = 0xffffffff;
            *(uint16_u *)&local_1750[4] = 0xffff;
            sub_144dbce00(v30, 1, v34, ((struct s_140037f30_1 *)(local_1750)), 262);
        }
    }
    v35 = (struct s_142920e30_40 *)sub_141df72c0();
    v36 = v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(v35->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a276 << 2)) >> 15) & 0x1ff) * 24;
    v30->f0x12298_64 = v36;
    v37 = ((struct s_140004430_0 *)(*(ptr_u *)(v35->f0xc60_64 + ((uint64_t)*(uint8_t *)(v36 + 5) << 3))));
    v38 = (struct s_142920e30_41 *)v30->f0x10_64;
    if (v38 != v37) {
        if (v37 == NULL || v38 == NULL) {
            v39 = 0x700002f0ff;
        } else {
            v40 = (void *)v38->f0xe8_64;
            if (v40 == NULL) {
                v41 = 4113;
            } else {
                v42 = (void *)v37->f0xe8_64;
                if (v42 == NULL) {
                    v41 = 4113;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v41 = 4113;
                } else if (v37->f0x108_8 != v38->f0x108_8) {
                    v41 = 4113;
                } else {
                    v41 = 0;
                }
            }
            v43 = (void *)v38->f0xf0_64;
            if (v43 == NULL) {
                v41 = v41 | 0x2022;
            } else {
                v44 = (void *)v37->f0xf0_64;
                if (v44 == NULL) {
                    v41 = v41 | 0x2022;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                    v41 = v41 | 0x2022;
                } else if (v37->f0x109_8 != v38->f0x109_8) {
                    v41 = v41 | 0x2022;
                }
            }
            v45 = (void *)v38->f0xf8_64;
            if (v45 == NULL) {
                v41 = v41 | 0x4044;
            } else {
                v46 = (void *)v37->f0xf8_64;
                if (v46 == NULL) {
                    v41 = v41 | 0x4044;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                    v41 = v41 | 0x4044;
                } else if (v37->f0x10a_8 != v38->f0x10a_8) {
                    v41 = v41 | 0x4044;
                }
            }
            v47 = (void *)v38->f0x100_64;
            if (v47 == NULL) {
                v48 = v41 | 0x8088;
                v39 = v48 | 0x20000;
            } else {
                v49 = (void *)v37->f0x100_64;
                if (v49 == NULL) {
                    v41 = v41 | 0x8088;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v49) {
                    v41 = v41 | 0x8088;
                } else if (v37->f0x10b_8 != v38->f0x10b_8) {
                    v41 = v41 | 0x8088;
                }
                v39 = v41 | 0x20000;
            }
        }
        v30->f0x10_64 = (uint64_t)v37;
        v30->f0x20_64 = v30->f0x20_64 | v39;
    }
    v50 = (struct s_142920e30_39 *)this->f0x2e18_64;
    v30->f0x121a4_8 = 1;
    sub_14248ca90(v30, ((struct s_140094360_1 *)(v50)), 32);
    if (__builtin_expect(!!((*(uint32_u *)v30->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v30) != 0), 0)) {
            v51 = (void *)v30->f0x12198_64;
            while ((*(uint32_u *)v51 & 0xe000000) != 0x2000000) {
                sub_140037a50(v51, 0, 1);
            }
            sub_140056cb0(v30, __noarg, __noarg);
            v28 = (struct s_141fb5ea0_0 *)local_1770;
        }
    }
    v52 = this->f0x2e40_32;
    *(uint64_u *)&local_1750[8] = this->f0x2e38_64;
    *(uint32_u *)&local_1750[16] = v52;
    *(ptr_u *)local_1750 = (void *)&g_146300df0;
    v53 = (struct s_142920e30_42 *)sub_144f50d60();
    v54 = (void *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v53->f0xc_32 * 24 + 528) + 1152);
    local_1718 = 0;
    sub_1454a4240(a2, v28, ((struct s_1400095a0_32 *)(v54)), local_1750, ((uint64_t)(&local_1718)));
    sub_141fb6050(v30);
    sub_14089d3d0();
    v14 = *(uint32_u *)&local_1518[788];
    if (__builtin_expect(!!((v14 & 1) != 0), 1)) {
        v15 = 1;
    } else {
        v16 = *(uint32_u *)&local_1518[784];
        if (((uint8_t)v16 & 2) != 0) {
            v15 = 2;
        } else {
            v15 = ((uint64_t)((v16 & 0x10) >> 4) << 3) + 8;
        }
    }
    return v15;
}

uint128_t class_1463008d0::vf19(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)this)) + 0x321c) = v1;
    return v1;
}

int8_t sub_1429215d0(struct s_1429215d0_0 *a1, void *a2, struct s_1454a2a60_3 *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    local_18 = *(uint128_t *)(((char *)(a2)) + 16);
    local_28 = v1;
    v2 = (uint32_t)sub_1454a2a60(((struct s_1454a2a60_0 *)(((char *)((void *)a1)) + 96)), ((struct s_140014c20_0 *)(&local_28)), ((struct s_140014c20_0 *)(&local_18)), a3, 0);
    a1->f0x370_32 = a1->f0x370_32 | v2;
    a1->f0x374_32 = a1->f0x374_32 & v2;
    return v2 > 2;
}

int32_t sub_142921620(struct s_142921620_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)(((char *)(a2)) + 16);
    local_18 = v1;
    v2 = (uint32_t)sub_140046610(((struct s_140046610_0 *)(((char *)((void *)a1)) + 96)), &local_18, ((struct s_1400044d0_16 *)(&local_28)));
    a1->f0x370_32 = a1->f0x370_32 | v2;
    a1->f0x374_32 = a1->f0x374_32 & v2;
    return 0;
}

int32_t sub_142921670(struct s_142921670_0 *a1, uint64_t a2, void *a3, struct s_142921670_3 *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v14, v18;
    uint32_t v4, v7, v12, v13, v15, v16, v17;
    uint64_t v5, v6, v8, v10, v11;
    void *v9;
    uint8_t local_4118[64];
    uint128_t local_40d8;
    uint128_t local_40c8;
    uint8_t local_40b8[64];
    uint8_t local_4078[32];
    uint8_t local_4058[16356];

    __chkstk();
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = insert128(*(uint128_t *)(((char *)(a3)) + 16), (uint64_t)v1, 64, 64);
    if ((~v_shuffle32x4(v_fcmp_uge32x4(v2, v3), v_fcmp_uge32x4(v3, v2), 4, 5, 2, 3) & v_eq32x4(v2, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = a5;
        v5 = 0;
        do {
            v6 = (uint64_t)local_4118 + v5;
            *(v256_u *)(v6 + 177) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 160) = v256(0, 0, 0, 0);
            v5 = v5 + 64;
        } while (v5 != 0x4000);
        *(uint32_u *)&local_4058[16352] = 0;
        sub_1454a4610(((struct s_1454a4610_0 *)(local_4078)), ((void *)(a4->f0x28_64)), v4, 0, ((uint64_t)(local_40b8)), ((uint64_t)(local_40b8)), 0);
        v7 = *(uint32_u *)&local_4058[16352];
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = ((char *)((void *)a1)) + 96;
            v10 = (uint64_t)v7 << 6;
            v11 = 0;
            v12 = a1->f0x370_32;
            v13 = a1->f0x374_32;
            v8 = 0;
            do {
                v14 = v_shuffle32x4(v1, *(uint128_u *)(local_4118 + v11 + 176), 4, 5, 2, 3);
                local_40c8 = *(uint128_t *)(local_4058 + v11);
                local_40d8 = v_shuffle32x4(v14, v14, 0, 1, 6, 4);
                v15 = (uint32_t)sub_1417c7a10(((struct s_1417c7a10_0 *)(v9)), &local_40d8, &local_40c8);
                v16 = v12 | v15;
                v17 = v13 & v15;
                v11 = v11 + 64;
                v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (v15 > 2));
                a1->f0x370_32 = v16;
                a1->f0x374_32 = v17;
                v12 = v16;
                v13 = v17;
            } while (v10 != v11);
        }
    } else {
        v18 = a1->f0x370_64;
        a1->f0x370_64 = v_shuffle32x4(v18 | 1, v18 & u128(0x100000001, 0x100000001), 0, 5, 2, 3);
        v8 = 0;
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void *sub_142921810(struct s_142921810_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_142921810_32 *v4;
    uint64_t local_20;

    if (a1->f0x3448_8 == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3450);
    } else {
        v1 = *(uint128_t *)a2;
        *(uint128_t *)(((char *)((void *)a1)) + 0x3450) = v1;
        a1->f0x3448_8 = 0;
    }
    sub_1453504a0(a1->f0x0_32, &local_20, (uint64_t)v_fmuladd32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v1)), 1);
    v2 = local_20;
    v3 = (uint64_t)((uint32_t)(v2 >> 32) & 0xf) * 52 + ((uint64_t)((uint32_t)v2 & 0xf) * 836 + (uint64_t)a1);
    v4 = (struct s_142921810_32 *)(v3 + 4);
    if (*(uint32_u *)(v3 + 8) != 0xdeadbeef || *(uint32_u *)(v3 + 12) != 0xdeadbeef) {
        if (*(uint32_u *)(v3 + 20) != 0xdeadbeef || *(uint32_u *)(v3 + 24) != 0xdeadbeef) {
            if (*(uint32_u *)(v3 + 32) != 0xdeadbeef || *(uint32_u *)(v3 + 36) != 0xdeadbeef) {
                if (*(uint32_u *)(v3 + 44) != 0xdeadbeef || *(uint32_u *)(v3 + 48) != 0xdeadbeef) {
                    return NULL;
                }
                v4 = (struct s_142921810_32 *)(v3 + 40);
            } else {
                v4 = (struct s_142921810_32 *)(v3 + 28);
            }
        } else {
            v4 = (struct s_142921810_32 *)(v3 + 16);
        }
    }
    v4->f0x4_32 = v2;
    v4->f0x8_32 = (uint32_t)(v2 >> 32);
    return (void *)v4;
}

void sub_142921920(void *a1, struct s_142921920_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v12, v13, v16, v19, v20, v22, v24, v25, v30, v37, v41, v44, v45, v47, v49,
        v50, v60, v68, v76, v84;
    uint64_t v5, v6, v17, v27, v31, v40, v42, v52, v55, v63, v71, v79, v87;
    void *v7, *v8, *v9, *v10, *v18, *v21, *v23, *v32, *v33, *v34, *v35, *v43, *v46, *v48, *v56, *v57,
        *v58, *v64, *v65, *v66, *v72, *v73, *v74, *v80, *v81, *v82;
    int32_t v11, v14, v15, v26, v28, v29, v36, v38, v39, v51, v53, v54, v59, v61, v62, v67, v69, v70,
        v75, v77, v78, v83, v85, v86;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x0_32;
    v4 = v1 + 1;
    v5 = (uint64_t)(v2 & 0xf) * 52;
    v6 = (uint64_t)a1 + (uint64_t)(v4 & 0xf) * 836 + 4;
    v7 = (void *)(v6 + v5);
    if (*(uint32_u *)(((char *)(v7)) + 4) != v4 || *(uint32_u *)(((char *)(v7)) + 8) != v2 || (*(uint32_u *)v7 ^ v3) >= 0x100000) {
        if (*(uint32_u *)(((char *)(v7)) + 16) == v4 && *(uint32_u *)(((char *)(v7)) + 20) == v2) {
            v8 = ((char *)(v7)) + 12;
            if ((*(uint32_u *)v8 ^ v3) <= 0xfffff) {
                v7 = v8;
                goto L_b16;
            }
        }
        if (*(uint32_u *)(((char *)(v7)) + 28) == v4 && *(uint32_u *)(((char *)(v7)) + 32) == v2) {
            v9 = ((char *)(v7)) + 24;
            if ((*(uint32_u *)v9 ^ v3) <= 0xfffff) {
                v7 = v9;
                goto L_b16;
            }
        }
        if (*(uint32_u *)(((char *)(v7)) + 40) != v4) {
            v7 = NULL;
        } else if (*(uint32_u *)(((char *)(v7)) + 44) != v2) {
            v7 = NULL;
        } else {
            v7 = ((char *)(v7)) + 36;
            if ((*(uint32_u *)v7 ^ v3) > 0xfffff) {
                v7 = NULL;
            }
        }
    }
L_b16:
    v10 = ((char *)(a1)) + 4;
    v11 = v3 << 12;
    if (v11 != -4096 && v7 != NULL) {
        v12 = *(uint32_u *)(((char *)(a3)) + (int64_t)(v11 >> 12) * 84 + 68) & 0xfffff;
        if (v12 == 0xfffff) {
            v13 = v3;
        } else {
            v14 = *(uint32_u *)v7 << 12;
            if (v14 == -4096) {
                v13 = v3;
            } else {
                v15 = v14 >> 12;
                if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v15 * 84 + 68) & 0xfffff) == 0) {
                    v13 = v3;
                } else {
                    *(uint32_u *)(((char *)(a4)) + (v12 << 5) + 4) = v15;
                    *(uint32_u *)(((char *)(a4)) + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)*(uint32_u *)v7 << 44) >> 44) * 84 + 68) & 0xfffff) << 5)) = (int32_t)(a2->f0x0_32 << 12) >> 12;
                    v13 = a2->f0x0_32;
                }
            }
        }
    } else {
        v13 = v3;
    }
    v16 = v1 - 1;
    v17 = (uint64_t)(v16 & 0xf) * 836 + (uint64_t)v10;
    v18 = (void *)(v17 + v5);
    if (*(uint32_u *)(((char *)(v18)) + 4) == v16 && *(uint32_u *)(((char *)(v18)) + 8) == v2) {
        v19 = *(uint32_u *)v18;
        if ((v13 ^ v19) < 0x100000) {
            v20 = v19;
            goto L_b37;
        }
    }
    if (*(uint32_u *)(((char *)(v18)) + 16) == v16 && *(uint32_u *)(((char *)(v18)) + 20) == v2) {
        v21 = ((char *)(v18)) + 12;
        v22 = *(uint32_u *)v21;
        if ((v13 ^ v22) <= 0xfffff) {
            v20 = v22;
            v18 = v21;
            goto L_b37;
        }
    }
    if (*(uint32_u *)(((char *)(v18)) + 28) == v16 && *(uint32_u *)(((char *)(v18)) + 32) == v2) {
        v23 = ((char *)(v18)) + 24;
        v24 = *(uint32_u *)v23;
        if ((v13 ^ v24) <= 0xfffff) {
            v20 = v24;
            v18 = v23;
            goto L_b37;
        }
    }
    if (*(uint32_u *)(((char *)(v18)) + 40) == v16 && *(uint32_u *)(((char *)(v18)) + 44) == v2) {
        v18 = ((char *)(v18)) + 36;
        v25 = *(uint32_u *)v18;
        if ((v13 ^ v25) > 0xfffff) goto L_b42;
        v20 = v25;
    L_b37:
        v26 = v20 << 12;
        if (v26 != -4096) {
            v27 = (uint64_t)*(uint32_u *)(((char *)(a3)) + (int64_t)(v26 >> 12) * 84 + 68) & 0xfffff;
            if (v27 != 0xfffff) {
                v28 = v13 << 12;
                if (v28 != -4096) {
                    v29 = v28 >> 12;
                    if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v29 * 84 + 68) & 0xfffff) != 0) {
                        *(uint32_u *)(((char *)(a4)) + ((uint32_t)v27 << 5) + 4) = v29;
                        *(uint32_u *)(((char *)(a4)) + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)a2->f0x0_32 << 44) >> 44) * 84 + 68) & 0xfffff) << 5)) = (int32_t)(*(uint32_u *)v18 << 12) >> 12;
                        v13 = a2->f0x0_32;
                    }
                }
            }
        }
    }
L_b42:
    v30 = v2 + 1;
    v31 = (uint64_t)(v30 & 0xf) * 52;
    v32 = ((char *)(v10)) + (uint64_t)(v1 & 0xf) * 836;
    v33 = ((char *)(v32)) + v31;
    if (*(uint32_u *)(((char *)(v33)) + 4) != v1 || *(uint32_u *)(((char *)(v33)) + 8) != v30 || (*(uint32_u *)v33 ^ v13) >= 0x100000) {
        if (*(uint32_u *)(((char *)(v33)) + 16) == v1 && *(uint32_u *)(((char *)(v33)) + 20) == v30) {
            v34 = ((char *)(v33)) + 12;
            if ((*(uint32_u *)v34 ^ v13) <= 0xfffff) {
                v33 = v34;
                goto L_b58;
            }
        }
        if (*(uint32_u *)(((char *)(v33)) + 28) == v1 && *(uint32_u *)(((char *)(v33)) + 32) == v30) {
            v35 = ((char *)(v33)) + 24;
            if ((*(uint32_u *)v35 ^ v13) <= 0xfffff) {
                v33 = v35;
                goto L_b58;
            }
        }
        if (*(uint32_u *)(((char *)(v33)) + 40) != v1) {
            v33 = NULL;
        } else if (*(uint32_u *)(((char *)(v33)) + 44) != v30) {
            v33 = NULL;
        } else {
            v33 = ((char *)(v33)) + 36;
            if ((*(uint32_u *)v33 ^ v13) > 0xfffff) {
                v33 = NULL;
            }
        }
    }
L_b58:
    v36 = v13 << 12;
    if (__builtin_expect(!!(v36 != -4096 && v33 != NULL), 0)) {
        v37 = *(uint32_u *)(((char *)(a3)) + (int64_t)(v36 >> 12) * 84 + 68) & 0xfffff;
        if (v37 != 0xfffff) {
            v38 = *(uint32_u *)v33 << 12;
            if (v38 != -4096) {
                v39 = v38 >> 12;
                if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v39 * 84 + 68) & 0xfffff) != 0) {
                    *(uint32_u *)(((char *)(a4)) + (v37 << 5) + 12) = v39;
                    v40 = (uint64_t)a4 + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)*(uint32_u *)v33 << 44) >> 44) * 84 + 68) & 0xfffff) << 5) + 8;
                    *(uint32_u *)v40 = (int32_t)(a2->f0x0_32 << 12) >> 12;
                    v13 = a2->f0x0_32;
                }
            }
        }
    }
    v41 = v2 - 1;
    v42 = (uint64_t)(v41 & 0xf) * 52;
    v43 = ((char *)(v32)) + v42;
    if (*(uint32_u *)(((char *)(v43)) + 4) == v1 && *(uint32_u *)(((char *)(v43)) + 8) == v41) {
        v44 = *(uint32_u *)v43;
        if ((v13 ^ v44) < 0x100000) {
            v45 = v44;
            goto L_b79;
        }
    }
    if (*(uint32_u *)(((char *)(v43)) + 16) == v1 && *(uint32_u *)(((char *)(v43)) + 20) == v41) {
        v46 = ((char *)(v43)) + 12;
        v47 = *(uint32_u *)v46;
        if ((v13 ^ v47) <= 0xfffff) {
            v45 = v47;
            v43 = v46;
            goto L_b79;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v43)) + 28) == v1 && *(uint32_u *)(((char *)(v43)) + 32) == v41), 1)) {
        v48 = ((char *)(v43)) + 24;
        v49 = *(uint32_u *)v48;
        if ((v13 ^ v49) <= 0xfffff) {
            v45 = v49;
            v43 = v48;
            goto L_b79;
        }
    }
    if (*(uint32_u *)(((char *)(v43)) + 40) == v1 && *(uint32_u *)(((char *)(v43)) + 44) == v41) {
        v43 = ((char *)(v43)) + 36;
        v50 = *(uint32_u *)v43;
        if ((v13 ^ v50) > 0xfffff) goto L_b84;
        v45 = v50;
    L_b79:
        v51 = v45 << 12;
        if (__builtin_expect(!!(v51 != -4096), 0)) {
            v52 = (uint64_t)*(uint32_u *)(((char *)(a3)) + (int64_t)(v51 >> 12) * 84 + 68) & 0xfffff;
            if (v52 != 0xfffff) {
                v53 = v13 << 12;
                if (v53 != -4096) {
                    v54 = v53 >> 12;
                    if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v54 * 84 + 68) & 0xfffff) != 0) {
                        *(uint32_u *)(((char *)(a4)) + ((uint32_t)v52 << 5) + 12) = v54;
                        v55 = (uint64_t)a4 + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)a2->f0x0_32 << 44) >> 44) * 84 + 68) & 0xfffff) << 5) + 8;
                        *(uint32_u *)v55 = (int32_t)(*(uint32_u *)v43 << 12) >> 12;
                        v13 = a2->f0x0_32;
                    }
                }
            }
        }
    }
L_b84:
    v56 = (void *)(v17 + v42);
    if (*(uint32_u *)(((char *)(v56)) + 4) != v16 || *(uint32_u *)(((char *)(v56)) + 8) != v41 || (*(uint32_u *)v56 ^ v13) > 0xfffff) {
        if (*(uint32_u *)(((char *)(v56)) + 16) == v16 && *(uint32_u *)(((char *)(v56)) + 20) == v41) {
            v57 = ((char *)(v56)) + 12;
            if ((*(uint32_u *)v57 ^ v13) <= 0xfffff) {
                v56 = v57;
                goto L_b101;
            }
        }
        if (*(uint32_u *)(((char *)(v56)) + 28) == v16 && *(uint32_u *)(((char *)(v56)) + 32) == v41) {
            v58 = ((char *)(v56)) + 24;
            if ((*(uint32_u *)v58 ^ v13) <= 0xfffff) {
                v56 = v58;
                goto L_b101;
            }
        }
        if (*(uint32_u *)(((char *)(v56)) + 40) != v16) {
            v56 = NULL;
        } else if (*(uint32_u *)(((char *)(v56)) + 44) != v41) {
            v56 = NULL;
        } else {
            v56 = ((char *)(v56)) + 36;
            if ((*(uint32_u *)v56 ^ v13) > 0xfffff) {
                v56 = NULL;
            }
        }
    }
L_b101:
    v59 = v13 << 12;
    if (__builtin_expect(!!(v59 != -4096 && v56 != NULL), 0)) {
        v60 = *(uint32_u *)(((char *)(a3)) + (int64_t)(v59 >> 12) * 84 + 68) & 0xfffff;
        if (v60 != 0xfffff) {
            v61 = *(uint32_u *)v56 << 12;
            if (v61 != -4096) {
                v62 = v61 >> 12;
                if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v62 * 84 + 68) & 0xfffff) != 0) {
                    *(uint32_u *)(((char *)(a4)) + (v60 << 5) + 16) = v62;
                    v63 = (uint64_t)a4 + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)*(uint32_u *)v56 << 44) >> 44) * 84 + 68) & 0xfffff) << 5) + 28;
                    *(uint32_u *)v63 = (int32_t)(a2->f0x0_32 << 12) >> 12;
                    v13 = a2->f0x0_32;
                }
            }
        }
    }
    v64 = (void *)(v6 + v42);
    if (*(uint32_u *)(((char *)(v64)) + 4) != v4 || *(uint32_u *)(((char *)(v64)) + 8) != v41 || (*(uint32_u *)v64 ^ v13) >= 0x100000) {
        if (*(uint32_u *)(((char *)(v64)) + 16) == v4 && *(uint32_u *)(((char *)(v64)) + 20) == v41) {
            v65 = ((char *)(v64)) + 12;
            if ((*(uint32_u *)v65 ^ v13) <= 0xfffff) {
                v64 = v65;
                goto L_b123;
            }
        }
        if (*(uint32_u *)(((char *)(v64)) + 28) == v4 && *(uint32_u *)(((char *)(v64)) + 32) == v41) {
            v66 = ((char *)(v64)) + 24;
            if ((*(uint32_u *)v66 ^ v13) <= 0xfffff) {
                v64 = v66;
                goto L_b123;
            }
        }
        if (*(uint32_u *)(((char *)(v64)) + 40) != v4) {
            v64 = NULL;
        } else if (*(uint32_u *)(((char *)(v64)) + 44) != v41) {
            v64 = NULL;
        } else {
            v64 = ((char *)(v64)) + 36;
            if ((*(uint32_u *)v64 ^ v13) > 0xfffff) {
                v64 = NULL;
            }
        }
    }
L_b123:
    v67 = v13 << 12;
    if (v67 != -4096 && v64 != NULL) {
        v68 = *(uint32_u *)(((char *)(a3)) + (int64_t)(v67 >> 12) * 84 + 68) & 0xfffff;
        if (v68 != 0xfffff) {
            v69 = *(uint32_u *)v64 << 12;
            if (v69 != -4096) {
                v70 = v69 >> 12;
                if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v70 * 84 + 68) & 0xfffff) != 0) {
                    *(uint32_u *)(((char *)(a4)) + (v68 << 5) + 20) = v70;
                    v71 = (uint64_t)a4 + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)*(uint32_u *)v64 << 44) >> 44) * 84 + 68) & 0xfffff) << 5) + 24;
                    *(uint32_u *)v71 = (int32_t)(a2->f0x0_32 << 12) >> 12;
                    v13 = a2->f0x0_32;
                }
            }
        }
    }
    v72 = (void *)(v6 + v31);
    if (*(uint32_u *)(((char *)(v72)) + 4) != v4 || *(uint32_u *)(((char *)(v72)) + 8) != v30 || (*(uint32_u *)v72 ^ v13) >= 0x100000) {
        if (*(uint32_u *)(((char *)(v72)) + 16) == v4 && *(uint32_u *)(((char *)(v72)) + 20) == v30) {
            v73 = ((char *)(v72)) + 12;
            if ((*(uint32_u *)v73 ^ v13) <= 0xfffff) {
                v72 = v73;
                goto L_b145;
            }
        }
        if (*(uint32_u *)(((char *)(v72)) + 28) == v4 && *(uint32_u *)(((char *)(v72)) + 32) == v30) {
            v74 = ((char *)(v72)) + 24;
            if ((*(uint32_u *)v74 ^ v13) <= 0xfffff) {
                v72 = v74;
                goto L_b145;
            }
        }
        if (*(uint32_u *)(((char *)(v72)) + 40) != v4) {
            v72 = NULL;
        } else if (*(uint32_u *)(((char *)(v72)) + 44) != v30) {
            v72 = NULL;
        } else {
            v72 = ((char *)(v72)) + 36;
            if ((*(uint32_u *)v72 ^ v13) > 0xfffff) {
                v72 = NULL;
            }
        }
    }
L_b145:
    v75 = v13 << 12;
    if (v75 != -4096 && v72 != NULL) {
        v76 = *(uint32_u *)(((char *)(a3)) + (int64_t)(v75 >> 12) * 84 + 68) & 0xfffff;
        if (v76 != 0xfffff) {
            v77 = *(uint32_u *)v72 << 12;
            if (v77 != -4096) {
                v78 = v77 >> 12;
                if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v78 * 84 + 68) & 0xfffff) != 0) {
                    *(uint32_u *)(((char *)(a4)) + (v76 << 5) + 28) = v78;
                    v79 = (uint64_t)a4 + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)*(uint32_u *)v72 << 44) >> 44) * 84 + 68) & 0xfffff) << 5) + 16;
                    *(uint32_u *)v79 = (int32_t)(a2->f0x0_32 << 12) >> 12;
                    v13 = a2->f0x0_32;
                }
            }
        }
    }
    v80 = (void *)(v17 + v31);
    if (*(uint32_u *)(((char *)(v80)) + 4) != v16 || *(uint32_u *)(((char *)(v80)) + 8) != v30 || (*(uint32_u *)v80 ^ v13) >= 0x100000) {
        if (*(uint32_u *)(((char *)(v80)) + 16) == v16 && *(uint32_u *)(((char *)(v80)) + 20) == v30) {
            v81 = ((char *)(v80)) + 12;
            if ((*(uint32_u *)v81 ^ v13) <= 0xfffff) {
                v80 = v81;
                goto L_b167;
            }
        }
        if (*(uint32_u *)(((char *)(v80)) + 28) == v16 && *(uint32_u *)(((char *)(v80)) + 32) == v30) {
            v82 = ((char *)(v80)) + 24;
            if ((*(uint32_u *)v82 ^ v13) <= 0xfffff) {
                v80 = v82;
                goto L_b167;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v80)) + 40) != v16), 1)) {
            v80 = NULL;
        } else if (*(uint32_u *)(((char *)(v80)) + 44) != v30) {
            v80 = NULL;
        } else {
            v80 = ((char *)(v80)) + 36;
            if ((*(uint32_u *)v80 ^ v13) > 0xfffff) {
                v80 = NULL;
            }
        }
    }
L_b167:
    v83 = v13 << 12;
    if (v83 == -4096 || v80 == NULL) {
        return;
    }
    v84 = *(uint32_u *)(((char *)(a3)) + (int64_t)(v83 >> 12) * 84 + 68) & 0xfffff;
    if (v84 != 0xfffff) {
        v85 = *(uint32_u *)v80 << 12;
        if (v85 != -4096) {
            v86 = v85 >> 12;
            if ((~*(uint32_u *)(((char *)(a3)) + (int64_t)v86 * 84 + 68) & 0xfffff) != 0) {
                *(uint32_u *)(((char *)(a4)) + (v84 << 5) + 24) = v86;
                v87 = (uint64_t)a4 + ((*(uint32_u *)(((char *)(a3)) + ((int64_t)((uint64_t)*(uint32_u *)v80 << 44) >> 44) * 84 + 68) & 0xfffff) << 5) + 20;
                *(uint32_u *)v87 = (int32_t)(a2->f0x0_32 << 12) >> 12;
            }
        }
    }
    return;
}

int8_t sub_1429223c0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)a1 + 3344) == 0x27a48605;
}

void class_1463008d0::sub_1429223e0(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v14, v16, v21, v22, v24, v25, v26, v28, v31, v33;
    struct s_1429223e0_35 *v2;
    uint32_t v4, v8, v13;
    struct s_1429223e0_36 *v11;
    void *v12, *v17, *v18, *v29;
    struct s_1429223e0_38 *v15;
    struct s_1429223e0_39 *v19;
    struct s_1429223e0_40 *v20, *v27;
    struct s_1455698e0_0 *v23;
    uint16_t v30;
    struct s_1429223e0_45 *v32;
    uint8_t local_4248[84];
    uint8_t local_41f4[76];
    uint128_t local_41a8;
    uint128_t local_4198;
    uint128_t local_4188;
    uint128_t local_4178;
    uint8_t local_4168[64];
    uint8_t local_4128[64];
    uint8_t local_40e8[64];
    uint8_t local_40a8[16408];

    __chkstk();
    *(uint64_u *)&local_41f4[52] = a4;
    *(uint64_u *)&local_41f4[44] = a3;
    *(uint64_u *)&local_41f4[36] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    *(uint64_u *)&local_41f4[4] = v1;
    v3 = ((uint64_t)(sub_141df72c0()));
    v4 = this->f0x2120_32;
    *(uint64_u *)&local_41f4[60] = v3;
    if (v4 != 0) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_41f4[20] = ((char *)((void *)v2)) + 0x12420;
        *(ptr_u *)&local_41f4[12] = ((char *)((void *)v2)) + 0x12538;
        *(uint64_u *)&local_41f4[28] = v5 + 4792;
        v6 = 0;
        do {
            v7 = v6 << 2;
            v8 = *(int16_u *)(this->f0x2118_64 + v7 + 2);
            v9 = 0;
            do {
                v10 = (uint64_t)local_4248 + v9;
                *(v256_u *)(v10 + 433) = v256(0, 0, 0, 0);
                *(v256_u *)(v10 + 416) = v256(0, 0, 0, 0);
                v9 = v9 + 64;
            } while (v9 != 0x4000);
            v11 = ((struct s_1400095a0_32 *)(*(ptr_u *)&local_41f4[36]));
            *(uint32_u *)&local_40a8[16384] = 0;
            sub_1454a4610(((struct s_1454a4610_0 *)(local_40a8)), ((void *)(v11->f0x28_64)), v8, 1, *(uint64_u *)&local_41f4[44], *(uint64_u *)&local_41f4[52], 0);
            v12 = *(ptr_u *)&local_40a8[16400];
            VCALL(v12, 22)(v12, local_4128);
            VCALL(v12, 23)(v12, local_4168);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)*(uint64_u *)&local_41f4[28])), local_4128, local_4168);
            v13 = *(uint32_u *)&local_40a8[16384];
            *(uint64_u *)&local_41f4[68] = v13;
            if (v13 == 0) goto continue_b32;
            v14 = 0;
            do {
                v15 = ((struct s_1429223e0_38 *)(*(ptr_u *)(local_4248 + (v14 << 6) + 424)));
                v16 = sub_144d9db40(((void *)(v15->f0x40_64)));
                if (v2->f0x12638_64 != 0) {
                    v2->f0x12638_64 = 0;
                    v2->f0x12523_8 = v2->f0x12523_8 | 1;
                }
                if (v2->f0x12530_32 != 0) {
                    v17 = *(ptr_u *)&local_41f4[20];
                    v18 = *(ptr_u *)&local_41f4[12];
                    *(v256_t *)(((char *)(v17)) + 224) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v17)) + 192) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v17)) + 160) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v17)) + 128) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v17)) + 96) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v17)) + 64) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v17)) + 32) = v256(0, 0, 0, 0);
                    *(v256_t *)v17 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 224) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v18)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v18 = v256(0, 0, 0, 0);
                    v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
                }
                v2->f0x12530_32 = 0;
                if (v2->f0x1237d_8 != 4) {
                    v2->f0x1237d_8 = 4;
                    v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
                }
                v19 = (struct s_1429223e0_39 *)v15->f0x8_64;
                sub_145505ef0(local_40e8);
                sub_145505f80(((struct s_145505f80_0 *)(local_40e8)), ((struct s_145505f80_1 *)(v19->f0x40_64)));
                if ((uint8_t)v16 == 0) {
                    v20 = ((struct s_1429223e0_40 *)(((char *)((void *)v15)) + 16));
                } else {
                    v20 = (struct s_1429223e0_40 *)v15->f0x40_64;
                }
                v21 = v19->f0x28_64;
                v22 = *(uint64_u *)(v20->f0x0_64 + 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_41f4[4]));
                local_4198 = u128(0x3f800000, 0x0);
                local_4188 = 0x3f80000000000000;
                local_4178 = 0x3f800000;
                local_41a8 = 0;
                sub_1455698e0(v23, v21, ((struct s_145505f80_0 *)(local_40e8)), v22, (uint8_t)v16, 0, ((uint64_t)(&local_4178)), ((uint64_t)(&local_4188)), ((uint64_t)(&local_4198)), ((uint64_t)(&local_41a8)));
                v24 = (uint64_t)(uint8_t)v16 << 3;
                v25 = *(uint64_u *)(a5 + v24);
                v26 = sub_145ebea00();
                sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&local_41f4[60])), (uint8_t)v26, (uint8_t)v16, v25);
                *(uint32_u *)local_41f4 = *(int16_u *)(this->f0x2118_64 + v7);
                sub_144da1210(((struct s_14005d3e0_34 *)(v2)), ((struct s_140121c70_1 *)(local_41f4)), 1, 0);
                v27 = (struct s_1429223e0_40 *)v15->f0x40_64;
                if (v27 == NULL) {
                    v28 = *(uint32_u *)(v15->f0x10_64 + 8);
                } else {
                    v28 = (v27->f0xa_32 & 0x7fffff) * 3;
                }
                sub_14517acc0(v2, v28, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_14292285c;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_14292285c;
                v29 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v29, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            continue_14292285c:
                sub_1455b2b20(v2, *(uint64_u *)(a5 + v24));
                v14 = v14 + 1;
            } while (v14 != *(uint64_u *)&local_41f4[68]);
        continue_b32:
            v6 = v6 + 1;
        } while (v6 < this->f0x2120_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_147b9a406;
    if (v30 != 0) {
        v31 = (uint32_t)v30 >> 2;
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_41f4[4]));
        v33 = (uint64_t)v32 + (v31 << 3) + 0x5540;
        if (*(uint64_u *)v33 != 0) {
            *(uint64_u *)v33 = 0;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v30 & 3));
            sub_144da8e20(v32, v30, 0);
            *(uint16_u *)(((char *)((void *)v32)) + (v31 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_1429229a0(struct s_1429229a0_0 *a1)
{
    struct s_1429229a0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_1429229a0_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_1429229a0_34 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;

    v1 = (struct s_1429229a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0x8_64 = 0;
    }
    v5 = (struct s_1429229a0_33 *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        a1->f0x18_64 = 0;
    }
    v9 = (struct s_1429229a0_34 *)a1->f0x28_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144faf600_0 *)v9->f0x0_64;
    if (v10 != NULL) {
        sub_144faf600(v10);
        v9->f0x0_64 = 0;
    }
    v11 = (struct s_144faf600_0 *)v9->f0x8_64;
    if (v11 != NULL) {
        sub_144faf600(v11);
        v9->f0x8_64 = 0;
    }
    v12 = (struct s_144faf600_0 *)v9->f0x10_64;
    if (v12 != NULL) {
        sub_144faf600(v12);
        v9->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v9)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
    a1->f0x28_64 = 0;
    return;
}

void sub_142922af0(struct s_142922af0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_142922b30(((struct s_142922b30_0 *)(a1->f0x10_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 128;
        } while (v2 < a1->f0x18_16);
    }
    return;
}

void sub_142922b30(struct s_142922b30_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;

    v1 = (struct s_141b78860_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x58_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x68_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x68_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x78_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x50_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x50_64 = 0;
    }
    v5 = (struct class_146197d60 *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
        a1->f0x60_64 = 0;
    }
    v6 = (struct class_146197d60 *)a1->f0x70_64;
    if (v6 != NULL) {
        sub_14529c130(v6);
        a1->f0x70_64 = 0;
    }
    return;
}

void sub_142922bd0(struct s_142922bd0_0 *a1, struct s_142922bd0_1 *a2)
{
    uint32_t v1, v2, v16, v26;
    uint16_t v3, v4, v17, v18, v35;
    void *v5, *v8, *v10, *v11, *v12, *v14;
    uint64_t v6, v7, v13, v15, v21, v22, v23, v24, v25;
    struct s_142922bd0_1 *v9, *v19, *v20;
    struct class_1461e0498 *v27, *v28;
    struct s_141647630_2 *v29;
    uint8_t v30, v34, v39;
    struct class_1461e0498 *v31, *v32;
    struct s_141647630_2 *v33;
    struct s_142922bd0_32 *v36, *v37;
    struct s_141647630_2 *v38;
    uint8_t local_98[28];
    uint64_t local_70;
    uint8_t local_66[14];
    uint128_t local_58;

    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_32 = a2->f0x8_32;
    v1 = a1->f0x14_32;
    if (v1 <= a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141fb6280(a1, v1, a1->f0x8_16);
        v2 = a1->f0x14_32;
    }
    a1->f0x8_16 = v1;
    if (v2 <= a1->f0x2a_16) {
        v3 = v2;
    } else {
        v4 = a1->f0x28_16;
        v5 = (void *)a1->f0x20_64;
        v6 = (int64_t)(int32_t)v2 << 5;
        v7 = sub_144d9c140(16, v6);
        if (v4 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (struct s_142922bd0_1 *)(uint64_t)((uint32_t)v4 << 5);
            v10 = NULL;
            do {
                v11 = ((char *)(v10)) + v7;
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + (uint64_t)v10;
                    *(uint128_t *)v11 = *(uint128_t *)(((char *)(v12)) - 16);
                    *(uint128_t *)(((char *)(v11)) + 16) = *(uint128_t *)v12;
                }
                v10 = ((char *)(v10)) + 32;
            } while (v9 != v10);
        }
        if (v2 != v4) {
            v13 = (uint32_t)v4 << 5;
            v14 = (void *)(v7 + v13);
            v15 = v6 - v13;
            do {
                if (v14 != NULL) {
                    *(uint64_u *)v14 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)(v14)) + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)(v14)) + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)(((char *)(v14)) + 24) = 0xff7fffffff7fffff;
                }
                v14 = ((char *)(v14)) + 32;
                v15 = v15 - 32;
            } while (v15 != 0);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1->f0x2a_16 = v2;
        a1->f0x20_64 = v7;
        v3 = v2;
        v2 = a1->f0x14_32;
    }
    a1->f0x28_16 = v3;
    if (__builtin_expect(!!(v2 > a1->f0x4a_16), 0)) {
        sub_145cd7450(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 64)), v2, a1->f0x48_16);
        v16 = a1->f0x14_32;
    } else {
        v16 = v2;
    }
    a1->f0x48_16 = v2;
    if (v16 <= a1->f0x3a_16) {
        v17 = v16;
    } else {
        v18 = a1->f0x38_16;
        v19 = (struct s_142922bd0_1 *)a1->f0x30_64;
        v20 = (struct s_142922bd0_1 *)sub_144d9c140(4, (int64_t)(int32_t)v16 << 2);
        if (v18 != 0) {
            memcpy(v20, v19, (uint32_t)v18 << 2);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        a1->f0x3a_16 = v16;
        a1->f0x30_64 = (uint64_t)v20;
        v17 = v16;
        v16 = a1->f0x14_32;
    }
    a1->f0x38_16 = v17;
    if (v16 == 0) {
        v21 = 0;
    } else {
        v22 = 0;
        v23 = 16;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v22 << 3)) = 0xffffffffffffffff;
            v24 = a1->f0x20_64 + v23;
            *(uint64_u *)(v24 - 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v24 - 16))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v24 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)v24)) + 8) = 0xff7fffffff7fffff;
            v25 = v22 << 2;
            *(uint32_u *)(a1->f0x40_64 + v25) = 2;
            *(uint32_u *)(a1->f0x30_64 + v25) = 0;
            v22 = v22 + 1;
            v26 = a1->f0x14_32;
            v23 = v23 + 32;
        } while (v22 < v26);
        v21 = v26 << 2;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 61, (uint16_t)a1->f0x10_32, v21, 1, 0, 255, 1, 1);
    local_58 = 0;
    v27 = (struct class_1461e0498 *)a1->f0x50_64;
    local_70 = 0;
    v28 = (struct class_1461e0498 *)sub_141647940(0, &local_70, v27, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 0, 136, 0);
    if (v28 != NULL) {
        v29 = (struct s_141647630_2 *)a1->f0x58_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v30 = v28->f0x13_8;
        if ((v30 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v30 & 0x3f)) & 1) || v30 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x58_64 = sub_141647200(((struct s_14047c8a0_0 *)(v28)), ((struct s_140f7d260_1 *)(local_98)), v29);
    }
    a1->f0x50_64 = (uint64_t)v28;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 42, (uint16_t)a1->f0x10_32, 4, 1, 0, 255, 1, 1);
    local_58 = 0;
    v31 = (struct class_1461e0498 *)a1->f0x60_64;
    local_70 = 0;
    v32 = (struct class_1461e0498 *)sub_141647940(0, &local_70, v31, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 0, 136, 0);
    if (v32 != NULL) {
        v33 = (struct s_141647630_2 *)a1->f0x68_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v34 = v32->f0x13_8;
        if ((v34 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v34 & 0x3f)) & 1) || v34 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x68_64 = sub_141647200(((struct s_14047c8a0_0 *)(v32)), ((struct s_140f7d260_1 *)(local_98)), v33);
    }
    a1->f0x60_64 = (uint64_t)v32;
    v35 = a1->f0x10_32 << (a1->f0x18_8 & 0x1f);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 61, v35, v35, 1, 0, 255, 1, 1);
    local_58 = 0;
    v36 = (struct s_142922bd0_32 *)a1->f0x70_64;
    local_70 = 0;
    v37 = (struct s_142922bd0_32 *)sub_140cc2520(0x410040, &local_70, v36, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 1, 0, 168, 0, 0);
    if (v37 == NULL) {
        a1->f0x70_64 = (uint64_t)v37;
        return;
    }
    v38 = (struct s_141647630_2 *)a1->f0x78_64;
    *(uint64_u *)local_98 = 2;
    *(uint64_u *)&local_98[8] = 15;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    v39 = v37->f0x13_8;
    if ((v39 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v39 & 0x3f)) & 1) || v39 == 118) {
        *(uint8_t *)&local_98[24] = 1;
    }
    a1->f0x78_64 = sub_141647200(v37, ((struct s_140f7d260_1 *)(local_98)), v38);
    a1->f0x70_64 = (uint64_t)v37;
    return;
}

void sub_1429230b0(struct s_1429230b0_0 *a1, struct s_1429230b0_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v4, v5, v9, v10;
    void *v6, *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 3;
        v4 = sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0xffffffffffffffff;
            }
            v5 = v5 + 8;
        } while (v3 != v5);
        a1->f0x0_64 = v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    do {
        *(uint64_u *)(v4 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}

void sub_142923150(struct s_142923150_0 *a1, struct s_142923150_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v4, v5, v9, v10;
    void *v6, *v8, *v11, *v12;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 5;
        v4 = sub_144d9c140(16, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v6)) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v6)) + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v6)) + 24) = 0xff7fffffff7fffff;
            }
            v5 = v5 + 32;
        } while (v3 != v5);
        a1->f0x0_64 = v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = ((uint32_t)v7 << 5) + (uint64_t)v8;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        v12 = (void *)(v4 + v10);
        *(uint128_t *)v12 = *(uint128_t *)v11;
        *(uint128_t *)(((char *)(v12)) + 16) = *(uint128_t *)(((char *)(v11)) + 16);
        v10 = v10 + 32;
    } while ((uint64_t)v11 + 32 != v9);
    return;
}

void sub_142923230(struct s_142923230_0 *a1, struct s_142923230_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(4, (uint32_t)v2 << 2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v4 << 2;
    v7 = 0;
    do {
        *(uint32_u *)(v3 + v7) = *(uint32_u *)(((char *)(v5)) + v7);
        v7 = v7 + 4;
    } while (v6 != v7);
    return;
}

void sub_1429232b0(struct s_1429232b0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0x4a_16 != 0) {
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v3 = a1->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xa_16 != 0) {
        v4 = a1->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void class_1463008d0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463008d0_vtbl *)((void *)&g_1463008d0));
    this->f0x2ec8_64 = (uint64_t)&g_146187b70;
    v1 = (void *)this->f0x2ed8_64;
    sub_142920120(v1, this->f0x2ee2_16); return;
}
