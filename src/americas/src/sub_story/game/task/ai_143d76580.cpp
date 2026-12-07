#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d76580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/task/ai_1403b2cd0.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/camera/camera_1404946e0.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9090.h"
#include "americas/src/sub_story/game/network/network_140865730.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/task/ai_140a61360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95d30.h"
#include "americas/src/sub_story/game/system/system_140b18e00.h"
#include "americas/src/sub_story/game/system/system_140b624c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/physics/physics_141171fe0.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7f0.h"
#include "americas/src/sub_story/game/network/network_1416dfc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_141925170.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420353d0.h"
#include "americas/src/sub_story/game/audio/audio_1420780a0.h"
#include "americas/src/sub_story/game/task/ai_142096f80.h"
#include "americas/src/sub_story/game/network/network_142097370.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742050.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/animation/animation_1431aa290.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a80.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/audio/audio_14394dca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a126e0.h"
#include "americas/src/sub_story/game/task/ai_143d7b2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e3fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144eab700.h"
#include "americas/src/sub_story/game/system/system_144ecb110.h"
#include "americas/src/sub_story/game/task/ai_144ed0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f601f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/renderer/renderer_1450039b0.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/peds/peds_1450ec270.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/system/system_1452e5000.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/peds/peds_145406f90.h"
#include "americas/src/sub_story/game/streaming/streaming_145414a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cf940.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/audio/audio_145563be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a540.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad320.h"
#include "americas/src/sub_story/game/physics/physics_1455be390.h"
#include "americas/src/sub_story/game/physics/physics_1455be3b0.h"
#include "americas/src/sub_story/game/network/network_1455c2640.h"
#include "americas/src/sub_story/game/network/network_1455c2780.h"
#include "americas/src/sub_story/game/network/network_1455c2c70.h"
#include "americas/src/sub_story/game/network/network_1455c5da0.h"
#include "americas/src/sub_story/game/network/network_1455c68b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"

void sub_143d76580(struct s_143d7b1d0_0 *a1)
{
    sub_143d7b1d0(a1); return;
}

void sub_143d76590(struct s_143d7a910_0 *a1)
{
    sub_143d7a910(a1); return;
}

void sub_143d765a0(struct s_143d7a090_0 *a1)
{
    sub_143d7a090(a1); return;
}

void sub_143d765b0(struct s_143d796f0_0 *a1)
{
    sub_143d796f0(a1); return;
}

void sub_143d765c0(struct s_143d78e20_0 *a1)
{
    sub_143d78e20(a1); return;
}

int8_t sub_143d765d0(uint8_t a1, uint32_t a2)
{
    sub_140f48180(a1, a2);
    return 1;
}

void sub_143d765e0(void)
{
    sub_1405de930(); return;
}

uint64_t sub_143d765f0(void)
{
    return ((uint64_t)(sub_143a126e0()));
}

int8_t sub_143d76600(void)
{
    return *(uint32_u *)&g_14abb3364 != 0;
}

void sub_143d76610(struct s_143d78530_0 *a1)
{
    sub_143d78530(a1); return;
}

void sub_143d76620(struct s_143d77b60_0 *a1)
{
    sub_143d77b60(a1); return;
}

int8_t sub_143d76630(void)
{
    sub_140865730(((struct s_14046d820_33 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))));
    return 1;
}

void sub_143d76650(struct s_14179e3c0_0 *a1)
{
    sub_143d77320(a1); return;
}

int8_t sub_143d76660(void)
{
    sub_140c8f730(1);
    return 1;
}

int8_t sub_143d76680(void)
{
    sub_1404946e0();
    return 1;
}

int8_t sub_143d76690(void)
{
    int32_t v1, v2;

    v1 = *(uint16_u *)&g_1499759ee;
    if ((int32_t)(*(uint16_u *)&g_1499759ea - (uint32_t)*(uint16_u *)&g_1499759e8 + v1) % v1 == 0) {
        v2 = *(uint16_u *)&g_1499759d6;
        return (int32_t)(*(uint16_u *)&g_1499759d2 - (uint32_t)*(uint16_u *)&g_1499759d0 + v2) % v2 != 0;
    }
    return 1;
}

int8_t sub_143d766f0(void)
{
    sub_140b624c0();
    return 1;
}

int8_t sub_143d76700(void)
{
    sub_145414a80();
    return 1;
}

int8_t sub_143d76710(void)
{
    return sub_1431aa440();
}

int8_t sub_143d76720(void)
{
    sub_14202e9a0();
    return 1;
}

uint64_t sub_143d76730(void)
{
    return sub_1420353d0();
}

int8_t sub_143d76740(void)
{
    sub_1451a6750();
    return 1;
}

int32_t sub_143d76750(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10;
    void *v2, *v8;

    v1 = *(uint32_u *)&g_14a3b85dc;
    v2 = *(ptr_u *)a1;
    v3 = *(uint32_u *)&g_14a21b768;
    v4 = v1 / v3 + 1;
    v5 = v1 % v3 == 0;
    v6 = v4 - v5;
    v7 = v6 < 6 ? v6 : 6;
    if (v4 != v5) {
        v8 = ((char *)(v2)) + 0x3748;
        v9 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(v8)), v9, 7, 0);
            v10 = v9 + 1;
            v9 = v10;
        } while (v9 < v7);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v2)) + 0x3748)), 0xffffffff);
}

void sub_143d767c0(void)
{
    sub_140a61360(); return;
}

int8_t sub_143d767d0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a3b85dc;
    v2 = *(uint32_u *)&g_14a21b768;
    return v1 / v2 != (uint32_t)-(int32_t)(v1 % v2 != 0);
}

int8_t sub_143d767f0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a3b87e4;
    v2 = *(uint32_u *)&g_14a21b76c;
    return v1 / v2 != (uint32_t)-(int32_t)(v1 % v2 != 0);
}

int32_t sub_143d76810(struct s_143d76810_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    sub_141171fe0();
    if ((int32_t)a1->f0x0_32 >= 1) {
        v1 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(a1->f0x8_64)), v1, 7, 0);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x0_32);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(a1->f0x8_64)), 0xffffffff);
}

void sub_143d76860(void)
{
    sub_140374b30(); return;
}

int8_t sub_143d76870(void)
{
    sub_1454cf940();
    return 1;
}

int32_t sub_143d76880(void)
{
    return sub_1400bdce0();
}

int8_t sub_143d76890(void)
{
    sub_14556a540();
    return 1;
}

int32_t sub_143d768a0(void)
{
    return sub_142983150();
}

int8_t sub_143d768b0(void)
{
    sub_144ed0cf0();
    return 1;
}

uint64_t sub_143d768c0(void)
{
    return sub_140a88f30();
}

int32_t sub_143d768d0(struct s_143d768d0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    ((fn_t)a1->f0x10_64)();
    if ((int32_t)a1->f0x0_32 >= 1) {
        v1 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(a1->f0x8_64)), v1, 7, 0);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x0_32);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(a1->f0x8_64)), 0xffffffff);
}

void sub_143d76920(void)
{
    sub_1435d2a80(); return;
}

int32_t sub_143d76930(void)
{
    return sub_141cd7bf0();
}

int8_t sub_143d76940(void)
{
    sub_14055f9b0();
    return 1;
}

int8_t sub_143d76950(void)
{
    sub_14004b9b0(0);
    return 1;
}

int8_t sub_143d76970(void)
{
    sub_1402dee20();
    return 1;
}

struct s_1455be3b0_16 *sub_143d76980(void)
{
    uint8_t local_108[256];

    sub_144f414d0(((struct s_144f414d0_0 *)(local_108)));
    sub_1455be390(((uint64_t)(local_108)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_1452e5000();
    return (struct s_1455be3b0_16 *)sub_1455be3b0();
}

int8_t sub_143d769c0(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    struct s_145560970_0 *v9;
    struct s_145560970_0 *v10;
    struct s_145560970_0 *v11;
    struct s_145560970_0 *v12;
    struct s_145560970_0 *v13;
    uint8_t local_8d[1];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[8] = 4;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(uint32_u *)&local_68[24] = 0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v4, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v5, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v6 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v6, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v7 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v7, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v8 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v8, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v9 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v9, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v10 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v10, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v11 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v11, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v12 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v12, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v13 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77310;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v13, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    return 1;
}

int8_t sub_143d76c10(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    struct s_145560970_0 *v9;
    struct s_145560970_0 *v10;
    struct s_145560970_0 *v11;
    struct s_145560970_0 *v12;
    struct s_145560970_0 *v13;
    uint8_t local_8d[1];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[8] = 4;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(uint32_u *)&local_68[24] = 0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v4, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v5, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v6 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v6, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v7 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v7, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v8 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v8, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v9 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v9, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v10 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v10, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v11 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v11, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v12 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v12, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v13 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d77300;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v13, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    return 1;
}

int8_t sub_143d76e60(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    struct s_145560970_0 *v9;
    struct s_145560970_0 *v10;
    struct s_145560970_0 *v11;
    struct s_145560970_0 *v12;
    struct s_145560970_0 *v13;
    uint8_t local_8d[1];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[8] = 4;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(uint32_u *)&local_68[24] = 0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v4, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v5, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v6 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v6, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v7 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v7, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v8 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v8, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v9 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v9, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v10 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v10, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v11 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v11, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v12 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v12, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v13 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772c0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v13, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    return 1;
}

uint64_t sub_143d770b0(void)
{
    return ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_1450ec270();
}

int8_t sub_143d770c0(void)
{
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_144e3fbe0();
    sub_143271e00();
    return 1;
}

int8_t sub_143d770e0(void)
{
    ((struct class_1462e3f50 *)(*(uint64_u *)&g_149f13f20))->sub_142742050();
    return 1;
}

int8_t sub_143d77100(void)
{
    struct s_143d77100_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = ((struct s_143d77100_32 *)(*(ptr_u *)&g_1493f35d8));
    v2 = v1->f0x5c0_16;
    v3 = v1->f0x5c4_16;
    v4 = v2;
    for (;;) {
        if (v2 == v3) break;
        v5 = v1->f0x5b0_64 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = v1->f0x5c6_16;
        v7 = v1->f0x5c0_16;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&v1->f0x5c0_16, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
        v2 = v1->f0x5c4_16;
        v3 = v4;
    }
    return 1;
}

int8_t sub_143d77180(void)
{
    struct s_143d77180_32 *v1;
    int32_t v2;

    v1 = ((struct s_143d77180_32 *)(*(ptr_u *)&g_1493f35d8));
    v2 = v1->f0x5c6_16;
    return (int32_t)(v1->f0x5c2_16 - (uint32_t)v1->f0x5c0_16 + v2) % v2 != 0;
}

int32_t sub_143d771b0(void *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5, v6;
    uint64_t local_30;

    v1 = *(ptr_u *)a1;
    sub_145406f90(&local_30);
    v2 = local_30 + 0xfffffffeb6bf4010;
    v3 = (((uint8_t)(v2 >> 5) & 0x3f) != 0) + ((uint32_t)(v2 >> 5) >> 6);
    v4 = ((char *)(v1)) + 6856;
    v5 = 0;
    while (v3 != v5) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), v5, 0);
        v6 = v5 + 1;
        v5 = v6;
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v1)) + 6856)), 0xffffffff);
}

int32_t sub_143d77230(uint64_t a1, struct s_143d77230_1 *a2)
{
    int32_t v1, v3, v4;
    uint64_t v2;
    uint8_t local_20[12];

    v1 = a2->f0x20_32;
    sub_145406f90(local_20);
    v2 = *(uint64_u *)local_20 + 0xfffffffeb6bf4010;
    v3 = ((uint32_t)v2 >> 5) & 0x3f;
    *(uint64_u *)local_20 = ((uint64_t)(v1 << 6) << 5) + 0x14940bff0;
    v4 = ((uint32_t)(v2 >> 11) & 0x3ffffff) == v1 ? v3 : 64;
    *(uint32_u *)&local_20[8] = v4;
    return ((int32_t (*)(FD_ANYARGS))sub_144e66d30)(local_20, (uint8_t)v4, (uint8_t)v3);
}

uint64_t sub_143d772b0(struct s_143d772b0_0 *a1)
{
    return sub_145563be0(a1->f0x0_32, a1->f0x4_32);
}

struct s_1455be3b0_16 *sub_143d772c0(void)
{
    uint8_t local_108[256];

    sub_144f414d0(((struct s_144f414d0_0 *)(local_108)));
    sub_1455be390(((uint64_t)(local_108)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_144f601f0();
    return (struct s_1455be3b0_16 *)sub_1455be3b0();
}

int32_t sub_143d77300(void)
{
    return ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_144eab700();
}

int32_t sub_143d77310(void)
{
    return ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_144ecb110();
}

void sub_143d77320(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d77320_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae10));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_14394dca0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d773e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb691c1b8);
    return;
}

int32_t sub_143d773e0(void *a1)
{
    uint64_t rdi;
    struct s_143d773e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d773e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d773e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d773e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d773e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d773e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d77670;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d773e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d77a00(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d77a00(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d773e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d77670(struct s_143d77670_0 *a1, struct s_143d77670_1 *a2)
{
    struct s_143d77670_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d77670_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d77670_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d77670_36 *v36;
    struct s_143d77670_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d77670_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14143ea20(((struct class_146528920 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14143ea20(((struct class_146528920 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14143ea20(((struct class_146528920 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14143ea20(((struct class_146528920 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d77a00(struct s_143d77a00_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d77a00_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d77a00_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14143ea20(((struct class_146528920 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14143ea20(((struct class_146528920 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae10));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d77b60(struct s_143d77b60_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d77b60_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab268));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d77c30;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d77cb0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xcae4fb90);
    return;
}

int8_t sub_143d77c30(struct s_143d77c30_0 *a1, uint16_t a2)
{
    struct s_143d77c30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143d77c30_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = a2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)), 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143d77cb0(void *a1)
{
    uint64_t rdi;
    struct s_143d77cb0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d77cb0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d77cb0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d77cb0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d77cb0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d77cb0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d77f40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d77cb0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d78040(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d78040(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d77cb0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d77f40(struct s_143d77f40_0 *a1, struct s_143d77f40_1 *a2)
{
    struct s_143d77f40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d77f40_32 *)a1->f0x8_64;
    sub_143d78280(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d78280(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d78040(struct s_143d78040_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d78040_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d78040_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d78040_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1416bd7f0(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1416bd7f0(((char *)(v15)) + v14 * v13->f0x8_32);
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1416bd7f0(((char *)(v23)) + v21->f0x8_32 * v20) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d78280(struct s_143d78280_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d78280_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d78280_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1416bd7f0(((char *)(v10)) + v9 * v8->f0x8_32);
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1416bd7f0(((char *)(v15)) + v14->f0x8_32 * v13) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1416bd7f0(((char *)(v20)) + v19 * v18->f0x8_32);
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab268));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1416bd7f0(((char *)(v24)) + v23->f0x8_32 * v22) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_1465674c0 *class_1465674c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465674c0_vtbl *)((void *)&g_1465674c0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465674c0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143d78530(struct s_143d78530_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d78530_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab218));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1455c68b0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d78600;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x54404174);
    return;
}

int32_t sub_143d78600(void *a1)
{
    uint64_t rdi;
    struct s_143d78600_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d78600_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d78600_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d78600_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d78600_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d78600_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d78890;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d78600_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d78990(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d78990(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d78600_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d78890(struct s_143d78890_0 *a1, struct s_143d78890_1 *a2)
{
    struct s_143d78890_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d78890_32 *)a1->f0x8_64;
    sub_143d78bd0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d78bd0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d78990(struct s_143d78990_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d78990_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d78990_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d78990_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1407e9090(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1407e9090(((char *)(v15)) + v14 * v13->f0x8_32);
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1407e9090(((char *)(v23)) + v21->f0x8_32 * v20) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d78bd0(struct s_143d78bd0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d78bd0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d78bd0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1407e9090(((char *)(v10)) + v9 * v8->f0x8_32);
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1407e9090(((char *)(v15)) + v14->f0x8_32 * v13) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1407e9090(((char *)(v20)) + v19 * v18->f0x8_32);
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab218));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1407e9090(((char *)(v24)) + v23->f0x8_32 * v22) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d78e20(struct s_143d78e20_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d78e20_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aafb8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d78ef0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d78f70;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x3b49c8ec);
    return;
}

int8_t sub_143d78ef0(struct s_143d78ef0_0 *a1, uint16_t a2)
{
    struct s_143d78ef0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143d78ef0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143d78f70(void *a1)
{
    uint64_t rdi;
    struct s_143d78f70_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d78f70_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d78f70_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d78f70_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d78f70_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d78f70_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d79200;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d78f70_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d79590(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d79590(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d78f70_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d79200(struct s_143d79200_0 *a1, struct s_143d79200_1 *a2)
{
    struct s_143d79200_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d79200_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d79200_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d79200_36 *v36;
    struct s_143d79200_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d79200_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1420780a0(((char *)(v12)) + v11 * v10->f0x8_32);
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1420780a0(((char *)(v17)) + v16 * v15->f0x8_32);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1420780a0(((char *)(v38)) + v37 * v36->f0x8_32);
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1420780a0(((char *)(v43)) + v42 * v41->f0x8_32);
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d79590(struct s_143d79590_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d79590_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d79590_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1420780a0(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1420780a0(((char *)(v14)) + v13 * v12->f0x8_32);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d796f0(struct s_143d796f0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d796f0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab198));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d797c0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d79840;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb8287d20);
    return;
}

int8_t sub_143d797c0(struct s_143d797c0_0 *a1, uint16_t a2)
{
    struct s_143d797c0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143d797c0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143d79840(void *a1)
{
    uint64_t rdi;
    struct s_143d79840_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d79840_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d79840_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d79840_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d79840_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d79840_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d79ad0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d79840_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d79e60(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d79e60(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d79840_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d79ad0(struct s_143d79ad0_0 *a1, struct s_143d79ad0_1 *a2)
{
    struct s_143d79ad0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143d79ad0_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143d79ad0_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d79ad0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_1455c5da0(((struct s_140050480_35 *)(((char *)(v12)) + v11 * v9->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_1455c5da0(((struct s_140050480_35 *)(((char *)(v16)) + v15 * v9->f0x8_32)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1455c5da0(((struct s_140050480_35 *)(((char *)(v38)) + v37 * v35->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_1455c5da0(((struct s_140050480_35 *)(((char *)(v42)) + v41 * v35->f0x8_32)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d79e60(struct s_143d79e60_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143d79e60_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_1455c5da0(((struct s_140050480_35 *)(((char *)(v9)) + v8 * v6->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_1455c5da0(((struct s_140050480_35 *)(((char *)(v13)) + v12 * v6->f0x8_32)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146567b40 *class_146567b40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146567b40_vtbl *)((void *)&g_146567b40));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146567b40_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143d7a030(void *a1, uint16_t a2)
{
    struct s_143d7a030_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140a95df0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_143d7a090(struct s_143d7a090_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d7a090_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab140));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1455c2780;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d7a160;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x3c9c1391);
    return;
}

int32_t sub_143d7a160(void *a1)
{
    uint64_t rdi;
    struct s_143d7a160_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d7a160_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d7a160_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d7a160_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d7a160_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d7a160_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d7a3f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d7a160_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d7a790(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d7a790(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d7a160_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d7a3f0(struct s_143d7a3f0_0 *a1, struct s_143d7a3f0_1 *a2)
{
    struct s_143d7a3f0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143d7a3f0_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143d7a3f0_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d7a3f0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_1455ad380(((struct s_140064f50_2 *)(((char *)(v12)) + v11 * v9->f0x8_32 + 3672)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_1455ad380(((struct s_140064f50_2 *)(((char *)(v16)) + v15 * v9->f0x8_32 + 3672)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1455ad380(((struct s_140064f50_2 *)(((char *)(v38)) + v37 * v35->f0x8_32 + 3672)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_1455ad380(((struct s_140064f50_2 *)(((char *)(v42)) + v41 * v35->f0x8_32 + 3672)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d7a790(struct s_143d7a790_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143d7a790_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_1455ad380(((struct s_140064f50_2 *)(((char *)(v9)) + v8 * v6->f0x8_32 + 3672)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_1455ad380(((struct s_140064f50_2 *)(((char *)(v13)) + v12 * v6->f0x8_32 + 3672)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d7a910(struct s_143d7a910_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d7a910_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab078));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1450039b0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d7a9e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb494cba9);
    return;
}

int32_t sub_143d7a9e0(void *a1)
{
    uint64_t rdi;
    struct s_143d7a9e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d7a9e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d7a9e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d7a9e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d7a9e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d7a9e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d7ac70;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d7a9e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d7b000(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d7b000(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d7a9e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d7ac70(struct s_143d7ac70_0 *a1, struct s_143d7ac70_1 *a2)
{
    struct s_143d7ac70_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143d7ac70_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143d7ac70_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d7ac70_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_1455c2c70(((struct s_1455c2c50_0 *)(((char *)(v12)) + v11 * v9->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_1455c2c70(((struct s_1455c2c50_0 *)(((char *)(v16)) + v15 * v9->f0x8_32)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1455c2c70(((struct s_1455c2c50_0 *)(((char *)(v38)) + v37 * v35->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_1455c2c70(((struct s_1455c2c50_0 *)(((char *)(v42)) + v41 * v35->f0x8_32)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d7b000(struct s_143d7b000_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143d7b000_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_1455c2c70(((struct s_1455c2c50_0 *)(((char *)(v9)) + v8 * v6->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_1455c2c70(((struct s_1455c2c50_0 *)(((char *)(v13)) + v12 * v6->f0x8_32)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_1465670c0 *class_1465670c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465670c0_vtbl *)((void *)&g_1465670c0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465670c0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143d7b1d0(struct s_143d7b1d0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d7b1d0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab1b8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1455c2640;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d7b2a0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x78c72091);
    return;
}
