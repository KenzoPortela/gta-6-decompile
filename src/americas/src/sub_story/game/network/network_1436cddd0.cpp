#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/network/network_1403db980.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050c3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ad0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/task/ai_140626730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1406ac110.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/stats/stats_14082c8b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/vfx/vfx_140be0e00.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/network/network_14135a670.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/task/ai_1414f4a00.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/audio/audio_1415448e0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/frontend/frontend_14168d610.h"
#include "americas/src/sub_story/game/script/script_1416a5140.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802070.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/network/network_14186f2b0.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ad680.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aee50.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ad90.h"
#include "americas/src/sub_story/game/stats/stats_141ab4aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef380.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420295d0.h"
#include "americas/src/sub_story/game/camera/camera_14203ada0.h"
#include "americas/src/sub_story/game/audio/audio_142041b60.h"
#include "americas/src/sub_story/game/text/text_142042170.h"
#include "americas/src/sub_story/game/text/text_1420421a0.h"
#include "americas/src/sub_story/game/text/text_142042540.h"
#include "americas/src/sub_story/game/system/system_1420425c0.h"
#include "americas/src/sub_story/game/system/system_142042700.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_14223bf90.h"
#include "americas/src/sub_story/game/task/ai_14283f1b0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/scene/scene_142c13e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee00f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/renderer/renderer_143168010.h"
#include "americas/src/sub_story/game/task/ai_143531a80.h"
#include "americas/src/sub_story/game/task/ai_143531b70.h"
#include "americas/src/sub_story/game/task/ai_143531dd0.h"
#include "americas/src/sub_story/game/task/ai_143531ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143532920.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/task/ai_1436ab570.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_14432b500.h"
#include "americas/src/sub_story/game/peds/peds_14432d680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a210.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa74b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_145071380.h"
#include "americas/src/sub_story/game/camera/camera_145071410.h"
#include "americas/src/sub_story/game/camera/camera_1450714c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145162360.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451ab4c0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a180.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_145402d30.h"
#include "americas/src/sub_story/game/peds/peds_1454ba260.h"
#include "americas/src/sub_story/game/streaming/streaming_145509c60.h"
#include "americas/src/sub_story/game/audio/audio_1455131c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_14575c720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457f5ae0.h"
#include "americas/src/sub_story/game/audio/audio_14581d1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459939b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae220.h"
#include "americas/src/sub_story/game/network/network_145abed70.h"

uint64_t sub_1436cddd0(void *a1, struct s_1436cddd0_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0xd0_32;
    v2 = v1 & 0x7ff;
    if (v2 == 156) {
        return VCALL(a1, 33)(a1, a2, v2);
    }
    v3 = (int32_t)(v1 << 21) >> 21;
    if (__builtin_expect(!!(v3 == 17), 0)) {
        return VCALL(a1, 36)(a1, a2, v2);
    }
    if (__builtin_expect(!!(v3 != 16), 1)) {
        return 0xffffffff;
    }
    return VCALL(a1, 30)(a1, a2, v2);
}

void sub_1436cde30(void *a1, struct s_1436cde30_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0xd0_32;
    v2 = v1 & 0x7ff;
    if (v2 == 156) {
        VCALL(a1, 34)(a1, a2, v2); return;
    }
    v3 = (int32_t)(v1 << 21) >> 21;
    if (__builtin_expect(!!(v3 == 17), 0)) {
        VCALL(a1, 37)(a1, a2, v2); return;
    }
    if (v3 != 16) {
        return;
    }
    VCALL(a1, 31)(a1, a2, v2); return;
}

void sub_1436cde90(void *a1, struct s_1436cde90_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0xd0_32;
    v2 = v1 & 0x7ff;
    if (v2 == 156) {
        VCALL(a1, 35)(a1, a2, v2); return;
    }
    v3 = (int32_t)(v1 << 21) >> 21;
    if (__builtin_expect(!!(v3 == 17), 0)) {
        VCALL(a1, 38)(a1, a2, v2); return;
    }
    if (v3 != 16) {
        return;
    }
    VCALL(a1, 32)(a1, a2, v2); return;
}

int8_t sub_1436cdef0(struct s_1436cdef0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x158_64;
    v2 = a1->f0x154_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return 0;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x150_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x154_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x158_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x158_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x158_64 = (uint64_t)v1;
        a1->f0x150_32 = v6;
        v5 = a1->f0x154_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x154_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a2;
    return 1;
}

int8_t sub_1436cdff0(struct s_1436cdff0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x158_64;
    v2 = a1->f0x154_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                return 0;
            }
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v3 == v5) {
        return 0;
    }
    v6 = ((char *)(v3)) + 4;
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    a1->f0x154_32 = a1->f0x154_32 - 1;
    return 1;
}

int32_t sub_1436ce050(struct s_1436ce050_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    void *v2, *v4, *v7, *v9;
    struct s_1436ce050_32 *v3;
    struct s_1436ce050_0 *v5;
    struct s_1436ce050_33 *v10, *v11;

    v1 = a1->f0x620_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x618_64;
    v3 = ((struct s_1436ce050_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(a2 % v1) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_1436ce050_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (void *)v3->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
        v6 = v1;
    } else {
        v7 = *(ptr_u *)v4;
        VTCALL(v7, 3)(v4, 1, v7, v2);
        v5 = a1;
        v6 = a1->f0x620_32;
    }
    v8 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v8;
    }
    v9 = (void *)(a1->f0x618_64 + ((uint64_t)(a2 % v6) << 3));
    v10 = ((struct s_1436ce050_33 *)(*(ptr_u *)v9));
    if (v10 == NULL) {
        return v8;
    }
    if (v10->f0x0_32 != a2) {
        for (;;) {
            v11 = (struct s_1436ce050_33 *)v10->f0x10_64;
            if (v11 == NULL) {
                return v8;
            }
            if (v11->f0x0_32 != a2) {
                v10 = v11;
            } else {
                break;
            }
        }
        v9 = ((char *)((void *)v10)) + 16;
        v10 = v11;
    }
    *(uint64_u *)v9 = v10->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
    a1->f0x628_32 = a1->f0x628_32 - 1;
    return v8;
}

uint64_t sub_1436ce120(struct s_1436ce120_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;
    struct s_141fbd0c0_0 *v8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x814_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x818_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v3 + ((uint64_t)v1 << 3);
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v5;
        if (*(uint32_u *)v6 != 0) {
            v7 = a1->f0x248_32;
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v6)) + 4));
            v8 = (struct s_141fbd0c0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v6)) + 8));
            *(uint128_u *)&local_c0[80] = 0;
            v9 = *(uint32_u *)v6;
            *(uint64_u *)&local_c0[96] = 0;
            sub_141fbd0c0(v8, v9, ((struct s_14006be10_32 *)(local_c0)), v7);
            v3 = sub_140644920(((struct s_140005030_32 *)(local_c8)));
        }
        v5 = v5 + 12;
    } while (v4 != v5);
    return v3;
}

uint64_t sub_1436ce1e0(struct s_1436ce1e0_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;
    struct s_141fbd0c0_0 *v8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x83c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x840_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v3 + ((uint64_t)v1 << 3);
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v5;
        if (*(uint32_u *)v6 != 0) {
            v7 = a1->f0x248_32;
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v6)) + 4));
            v8 = (struct s_141fbd0c0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v6)) + 8));
            *(uint128_u *)&local_c0[80] = 0;
            v9 = *(uint32_u *)v6;
            *(uint64_u *)&local_c0[96] = 0;
            sub_141fbd0c0(v8, v9, ((struct s_14006be10_32 *)(local_c0)), v7);
            v3 = sub_140644920(((struct s_140005030_32 *)(local_c8)));
        }
        v5 = v5 + 12;
    } while (v4 != v5);
    return v3;
}

void sub_1436ce2a0(struct s_1436ce2a0_0 *a1, uint32_t a2)
{
    a1->f0x444_32 = a2;
    return;
}

void sub_1436ce2b0(struct s_1436ce2b0_0 *a1)
{
    uint32_t v1, v6, v7, v10;
    void *v2, *v5;
    uint64_t v3, v4, v8;
    struct s_1431680d0_0 *v9;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x8b4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8b8_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint32_u *)v5 != 0) {
            v6 = a1->f0x8d8_32;
            v7 = a1->f0x8dc_32;
            v8 = a1->f0x248_32;
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v5)) + 4));
            v9 = (struct s_1431680d0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v5)) + 8));
            v10 = *(uint32_u *)v5;
            *(uint128_u *)&local_c0[80] = 0;
            *(uint64_u *)&local_c0[96] = 0;
            sub_1431680d0(v9, v10, ((struct s_14006be10_32 *)(local_c0)), v8, v7, v6);
            sub_140644920(((struct s_140005030_32 *)(local_c8)));
        }
        v4 = v4 + 12;
    } while (v3 != v4);
    return;
}

uint64_t sub_1436ce390(struct s_1436ce390_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;
    struct s_141fbd0c0_0 *v8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x90c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x910_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v3 + ((uint64_t)v1 << 3);
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v5;
        if (*(uint32_u *)v6 != 0) {
            v7 = a1->f0x248_32;
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v6)) + 4));
            v8 = (struct s_141fbd0c0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v6)) + 8));
            *(uint128_u *)&local_c0[80] = 0;
            v9 = *(uint32_u *)v6;
            *(uint64_u *)&local_c0[96] = 0;
            sub_141fbd0c0(v8, v9, ((struct s_14006be10_32 *)(local_c0)), v7);
            v3 = sub_140644920(((struct s_140005030_32 *)(local_c8)));
        }
        v5 = v5 + 12;
    } while (v4 != v5);
    return v3;
}

void sub_1436ce450(struct s_1436ce450_0 *a1, struct s_1436cebd0_1 *a2)
{
    uint64_t v1;
    struct class_14633d7c0 *v2, *v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_30[16];

    sub_1407674c0(((struct s_1407674c0_0 *)(local_30)), ((struct s_140481920_32 *)(sub_1436ce510(((struct s_1436ce510_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x20_32, a2))));
    v1 = *(uint64_u *)local_30;
    v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_30[8]));
    if (__builtin_expect(!!(a1->f0x260_64 != v1), 0)) {
        v3 = (struct class_14633d7c0 *)a1->f0x268_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v3->vt->vf1(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    v3->vt->vf2(v3);
                }
            }
        }
        a1->f0x260_64 = v1;
        a1->f0x268_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        v6 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    } else if (v2 == NULL) {
        return;
    }
    v7 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (v7 != 1) {
        return;
    }
    v2->vt->vf1(v2);
    v8 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
    if (v8 != 1) {
        return;
    }
    v2->vt->vf2(v2); return;
}

void *sub_1436ce510(struct s_1436ce510_0 *a1, uint32_t a2, struct s_1436cebd0_1 *a3)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v7, v16, v26, v37, v54, v57, v59, v61, v68;
    struct s_1436ce510_32 *v3;
    struct s_1436ce510_35 *v4;
    uint64_t v5, v6, v9, v11, v12, v17, v18, v19, v22, v23, v28, v29, v30, v33, v34, v39, v40, v41, v44,
        v45, v51, v52, v53, v56, v62, v64, v70;
    uint8_t v8, v58;
    v256_t v10, v48, v49;
    struct class_1465109c0 *v13;
    uint128_t v14;
    int16_t v15, v27, v38, v50;
    void *v20, *v21, *v24, *v25, *v31, *v32, *v35, *v36, *v42, *v43, *v46, *v47, *v60, *v63, *v67, *v69;
    int32_t v55;
    struct s_1436ce510_33 *v65, *v66;
    struct s_1436ce510_34 *v71;
    uint64_t local_230;
    uint8_t local_228[240];
    uint8_t local_138[240];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 0x40188));
    sub_140004b40(v1);
    v2 = a1->f0x40148_32;
    if (v2 != 0) {
        v3 = ((struct s_1436ce510_32 *)(*(ptr_u *)(a1->f0x40140_64 + ((uint64_t)(a2 % v2) << 3))));
        for (;;) {
            if (v3 == NULL) break;
            if (v3->f0x0_32 != a2) goto continue_1436ce563;
            sub_1436cebd0(((struct class_1465109c0 *)(local_228)), a3);
            v4 = (struct s_1436ce510_35 *)v3->f0x8_64;
            *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_228[8];
            *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)&local_228[32];
            v4->f0x30_32 = *(uint32_u *)&local_228[48];
            if (v4->f0x42_16 != 0) {
                v5 = v4->f0x38_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v4->f0x38_64 = *(uint64_u *)&local_228[56];
            v4->f0x40_32 = *(uint32_u *)&local_228[64];
            *(uint64_u *)&local_228[56] = 0;
            *(uint32_u *)&local_228[64] = 0;
            *(uint128_t *)(((char *)((void *)v4)) + 80) = *(uint128_t *)&local_228[80];
            v4->f0x60_32 = *(uint32_u *)&local_228[96];
            if (v4->f0x72_16 != 0) {
                v6 = v4->f0x68_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4->f0x68_64 = *(uint64_u *)&local_228[104];
            v4->f0x70_32 = *(uint32_u *)&local_228[112];
            *(uint64_u *)&local_228[104] = 0;
            *(uint32_u *)&local_228[112] = 0;
            *(uint128_t *)(((char *)((void *)v4)) + 128) = *(uint128_t *)&local_228[128];
            v7 = *(uint32_u *)&local_228[144];
            v4->f0x90_32 = v7;
            v8 = 1;
            if (v4->f0xa2_16 != 0) {
                v9 = v4->f0x98_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                    v8 = *(uint16_u *)&local_228[114] == 0;
                }
            }
            v4->f0x98_64 = *(uint64_u *)&local_228[152];
            v4->f0xa0_32 = *(uint32_u *)&local_228[160];
            *(uint64_u *)&local_228[152] = 0;
            *(uint32_u *)&local_228[160] = 0;
            v10 = *(v256_u *)&local_228[176];
            *(v256_u *)(((char *)((void *)v4)) + 208) = *(v256_u *)&local_228[208];
            *(v256_u *)(((char *)((void *)v4)) + 176) = v10;
            *(ptr_u *)local_228 = (void *)&g_1465109c0;
            *(ptr_u *)&local_228[120] = (void *)&g_146694670;
            *(ptr_u *)&local_228[72] = (void *)&g_146694670;
            if (v8 == 0) {
                v11 = *(uint64_u *)&local_228[104];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            *(ptr_u *)&local_228[24] = (void *)&g_146694670;
            if (*(uint16_u *)&local_228[66] != 0) {
                v12 = *(uint64_u *)&local_228[56];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            v13 = (struct class_1465109c0 *)v3->f0x8_64;
            sub_144d9dab0(v1);
            return (void *)v13;
        continue_1436ce563:
            v3 = (struct s_1436ce510_32 *)v3->f0x10_64;
        }
    }
    local_230 = (uint64_t)v1;
    v13 = (struct class_1465109c0 *)sub_144f97130(256);
    if (v13 == NULL) {
    } else {
        sub_1436cebd0(((struct class_1465109c0 *)(local_138)), a3);
        v14 = *(uint128_t *)&local_138[32];
        v15 = *(uint16_u *)&local_138[64];
        *(uint128_u *)(((char *)((void *)v13)) + 8) = *(uint128_u *)&local_138[8];
        v13->vt = ((struct class_1465109c0_vtbl *)((void *)&g_1465109c0));
        v16 = *(uint32_u *)&local_138[48];
        *(uint128_t *)(((char *)((void *)v13)) + 32) = v14;
        v13->f0x18_64 = (uint64_t)&g_146694670;
        v13->f0x30_32 = v16;
        v13->f0x38_64 = 0;
        v13->f0x40_32 = 0;
        if (v15 != 0) {
            v13->f0x40_16 = v15;
            v13->f0x42_16 = v15;
            v17 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4);
            v18 = sub_144d9c140(4, v17);
            v19 = 0;
            do {
                v20 = (void *)(v18 + v19);
                if (v20 != NULL) {
                    sub_140784570(((struct s_140784570_0 *)(v20)));
                }
                v19 = v19 + 20;
            } while (v17 != v19);
            v21 = *(ptr_u *)&local_138[56];
            v13->f0x38_64 = v18;
            v22 = (uint64_t)((uint32_t)v15 << 2) * 5;
            v23 = 0;
            do {
                v24 = ((char *)(v21)) + v23;
                v25 = (void *)(v18 + v23);
                *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)(((char *)(v24)) + 16);
                *(uint128_u *)v25 = *(uint128_u *)v24;
                v23 = v23 + 20;
            } while (v22 != v23);
        }
        v26 = *(uint32_u *)&local_138[96];
        v27 = *(uint16_u *)&local_138[112];
        *(uint128_t *)(((char *)((void *)v13)) + 80) = *(uint128_t *)&local_138[80];
        v13->f0x48_64 = (uint64_t)&g_146694670;
        v13->f0x60_32 = v26;
        v13->f0x68_64 = 0;
        v13->f0x70_32 = 0;
        if (v27 != 0) {
            v13->f0x70_16 = v27;
            v13->f0x72_16 = v27;
            v28 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 4);
            v29 = sub_144d9c140(4, v28);
            v30 = 0;
            do {
                v31 = (void *)(v29 + v30);
                if (v31 != NULL) {
                    sub_140784570(((struct s_140784570_0 *)(v31)));
                }
                v30 = v30 + 20;
            } while (v28 != v30);
            v32 = *(ptr_u *)&local_138[104];
            v13->f0x68_64 = v29;
            v33 = (uint64_t)((uint32_t)v27 << 2) * 5;
            v34 = 0;
            do {
                v35 = ((char *)(v32)) + v34;
                v36 = (void *)(v29 + v34);
                *(uint32_u *)(((char *)(v36)) + 16) = *(uint32_u *)(((char *)(v35)) + 16);
                *(uint128_u *)v36 = *(uint128_u *)v35;
                v34 = v34 + 20;
            } while (v33 != v34);
        }
        v37 = *(uint32_u *)&local_138[144];
        v38 = *(uint16_u *)&local_138[160];
        *(uint128_t *)(((char *)((void *)v13)) + 128) = *(uint128_t *)&local_138[128];
        v13->f0x78_64 = (uint64_t)&g_146694670;
        v13->f0x90_32 = v37;
        v13->f0x98_64 = 0;
        v13->f0xa0_32 = 0;
        if (v38 != 0) {
            v13->f0xa0_16 = v38;
            v13->f0xa2_16 = v38;
            v39 = ((uint64_t)v38 << 2) + ((uint64_t)v38 << 4);
            v40 = sub_144d9c140(4, v39);
            v41 = 0;
            do {
                v42 = (void *)(v40 + v41);
                if (v42 != NULL) {
                    sub_140784570(((struct s_140784570_0 *)(v42)));
                }
                v41 = v41 + 20;
            } while (v39 != v41);
            v43 = *(ptr_u *)&local_138[152];
            v13->f0x98_64 = v40;
            v44 = (uint64_t)((uint32_t)v38 << 2) * 5;
            v45 = 0;
            do {
                v46 = ((char *)(v43)) + v45;
                v47 = (void *)(v40 + v45);
                *(uint32_u *)(((char *)(v47)) + 16) = *(uint32_u *)(((char *)(v46)) + 16);
                *(uint128_u *)v47 = *(uint128_u *)v46;
                v45 = v45 + 20;
            } while (v44 != v45);
        }
        v48 = *(v256_u *)&local_138[176];
        v49 = *(v256_u *)&local_138[208];
        *(ptr_u *)local_138 = (void *)&g_1465109c0;
        *(ptr_u *)&local_138[120] = (void *)&g_146694670;
        v50 = *(uint16_u *)&local_138[162];
        *(v256_u *)(((char *)((void *)v13)) + 208) = v49;
        *(v256_u *)(((char *)((void *)v13)) + 176) = v48;
        *(uint32_u *)(((char *)((void *)v13)) + 240) = 0;
        if (v50 == 0) {
        } else {
            v51 = *(uint64_u *)&local_138[152];
            if (v51 == 0) {
            } else {
                sub_144d9c130(v51);
            }
        }
        *(ptr_u *)&local_138[72] = (void *)&g_146694670;
        if (*(uint16_u *)&local_138[114] != 0) {
            v52 = *(uint64_u *)&local_138[104];
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
        }
        *(ptr_u *)&local_138[24] = (void *)&g_146694670;
        if (*(uint16_u *)&local_138[66] != 0) {
            v53 = *(uint64_u *)&local_138[56];
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
        }
    }
    v54 = a1->f0x40148_32;
    if (!(v54 == 0)) {
        v57 = v54;
        v58 = a1->f0x40157_8 == 0;
    } else {
        v55 = (uint32_t)sub_1400f6200(10);
        a1->f0x40148_32 = v55;
        a1->f0x40140_64 = sub_144f97130(v55 > -1 ? (uint64_t)(uint32_t)v55 << 3 : 0xffffffffffffffff);
        if (v55 != 0) {
            v56 = 0;
            do {
                *(uint64_u *)(a1->f0x40140_64 + (v56 << 3)) = 0;
                v56 = v56 + 1;
            } while ((uint32_t)v55 != v56);
        }
        a1->f0x40157_8 = 1;
        v57 = v55;
        v58 = 0;
    }
    v59 = a1->f0x40150_32 + 1;
    a1->f0x40150_32 = v59;
    if (v59 != v57 || v58 != 0) {
        v60 = (void *)a1->f0x40140_64;
    } else {
        v61 = (uint32_t)sub_1400f6200(v57);
        v62 = (uint64_t)v61 << 3;
        v60 = (void *)sub_144f97130((int32_t)v61 > -1 ? v62 : 0xffffffffffffffff);
        memset(v60, 0, v62);
        v63 = (void *)a1->f0x40140_64;
        if (v57 != 0) {
            v64 = 0;
            do {
                v65 = ((struct s_1436ce510_33 *)(*(ptr_u *)(((char *)(v63)) + (v64 << 3))));
                while (v65 != NULL) {
                    v66 = (struct s_1436ce510_33 *)v65->f0x10_64;
                    v67 = ((char *)(v60)) + ((uint64_t)(v65->f0x0_32 % v61) << 3);
                    v65->f0x10_64 = *(uint64_u *)v67;
                    *(ptr_u *)v67 = v65;
                    v65 = v66;
                }
                v64 = v64 + 1;
            } while (v64 != v57);
        }
        a1->f0x40148_32 = v61;
        if (v63 == NULL) {
            v68 = v61;
        } else {
            sub_144d9c130(((uint64_t)(v63)));
            v68 = a1->f0x40148_32;
        }
        a1->f0x40140_64 = (uint64_t)v60;
        v57 = v68;
    }
    v69 = ((char *)(v60)) + ((uint64_t)(a2 % v57) << 3);
    v70 = *(uint64_u *)v69;
    v71 = (struct s_1436ce510_34 *)sub_144f97130(24);
    if (v71 != NULL) {
        v71->f0x0_32 = a2;
        v71->f0x8_64 = (uint64_t)v13;
        v71->f0x10_64 = v70;
    }
    v1 = (struct s_140004b40_0 *)local_230;
    *(ptr_u *)v69 = v71;
    sub_144d9dab0(v1);
    return (void *)v13;
}

void sub_1436cebd0(struct class_1465109c0 *a1, struct s_1436cebd0_1 *a2)
{
    uint16_t v1, v7;
    uint64_t v2, v5, v9, v10;
    uint32_t v3;
    void *v4, *v6, *v11;
    float v8, v13;
    uint128_t v12;
    uint8_t local_d4[4];
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b4[20];
    uint8_t local_a0[20];
    uint8_t local_8c[20];

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        ((struct class_1465109c0 *)(a1))->ctor(); return;
    }
    v2 = (uint64_t)v1 * 60;
    local_d0 = (uint64_t)a1;
    v3 = (uint64_t)v1 * 3;
    v4 = (void *)sub_144d9c140(4, v2);
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (v6 != NULL) {
            sub_140784570(((struct s_140784570_0 *)(v6)));
        }
        v5 = v5 + 20;
    } while (v2 != v5);
    *(uint16_u *)&local_c8[10] = v3;
    *(ptr_u *)local_c8 = v4;
    *(uint16_u *)&local_c8[8] = v3;
    *(uint32_u *)local_d4 = v3;
    v7 = a2->f0x8_16;
    if (v7 != 0) {
        v8 = 1.0f / (float)(int32_t)((uint32_t)v7 - 1);
        v9 = 0;
        v10 = 0;
        v11 = v4;
        do {
            v12 = *(uint128_t *)(a2->f0x0_64 + v10);
            v13 = (float)(int32_t)v9 * v8;
            sub_140784570(((struct s_140784570_0 *)(local_8c)));
            sub_140784570(((struct s_140784570_0 *)(local_a0)));
            sub_140784570(((struct s_140784570_0 *)(local_b4)));
            *(float_u *)local_8c = v13;
            *(uint32_u *)&local_8c[4] = v12;
            *(float_u *)local_a0 = v13;
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_a0[4] = (uint32_t)(v12 >> 32);
            *(uint32_u *)&local_b4[4] = (uint32_t)(v12 >> 64);
            v9 = v9 + 1;
            *(uint32_u *)(((char *)(v11)) + 16) = *(uint32_u *)&local_8c[16];
            *(uint128_u *)v11 = *(uint128_u *)local_8c;
            *(uint32_u *)(((char *)(v11)) + 36) = *(uint32_u *)&local_a0[16];
            *(uint128_u *)(((char *)(v11)) + 20) = *(uint128_u *)local_a0;
            *(uint32_u *)(((char *)(v11)) + 56) = *(uint32_u *)&local_b4[16];
            *(uint128_u *)(((char *)(v11)) + 40) = *(uint128_u *)local_b4;
            v10 = v10 + 16;
            v11 = ((char *)(v11)) + 60;
        } while (v9 < a2->f0x8_16);
    }
    sub_1436cedc0(((struct class_1465109c0 *)(local_d0)), ((struct s_14019d290_2 *)(local_c8)));
    if (((v4 == NULL) | (*(uint16_u *)local_d4 == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}

void sub_1436cedc0(struct class_1465109c0 *a1, struct s_1436cedc0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v10, v13, v15, v21, v22, v23, v24, v27, v28, v31;
    uint16_t v4, v17, v18, v19, v20;
    void *v5, *v9, *v11, *v12, *v16, *v25, *v26, *v29, *v30;
    uint32_t v14;
    struct s_1436cedc0_32 *v32;
    uint8_t local_b8[88];
    uint64_t local_60;
    uint128_t local_58;

    ((struct class_1465109c0 *)(a1))->ctor();
    if ((uint16_t)(a2->f0x8_32 * 0xffffaaab) > 0x5555) {
        return;
    }
    *(ptr_u *)&local_b8[64] = a1;
    *(ptr_u *)&local_b8[72] = ((char *)((void *)a1)) + 24;
    v1 = 0;
    v2 = 0;
    do {
        ((struct class_146694670 *)((struct class_146694670 *)local_b8))->ctor();
        v3 = a2->f0x8_16;
        *(uint64_u *)&local_b8[80] = v2;
        *(uint64_u *)&local_b8[56] = v1;
        if (v1 < v3) {
            do {
                v4 = *(uint16_u *)&local_b8[40];
                v5 = *(ptr_u *)&local_b8[32];
                v6 = a2->f0x0_64 + v2;
                if (v4 != *(uint16_u *)&local_b8[42]) {
                    v7 = v4;
                    goto continue_b9;
                }
                v8 = (uint64_t)v4 << 2;
                v9 = (void *)sub_144d9c140(4, (v8 + 64) * 5);
                v10 = v8 + ((uint64_t)v4 << 4);
                memcpy(v9, v5, v10);
                v11 = ((char *)(v9)) + v10;
                if (v9 != NULL) {
                    sub_140784570(((struct s_140784570_0 *)(v11)));
                }
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 20)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 40)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 60)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 80)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 100)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 120)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 140)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 160)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 180)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 200)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 220)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 240)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 260)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 280)));
                sub_140784570(((struct s_140784570_0 *)(((char *)(v11)) + 300)));
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                *(uint16_u *)&local_b8[42] = v4 + 16;
                *(ptr_u *)&local_b8[32] = v9;
                v7 = *(uint16_u *)&local_b8[40];
                v5 = v9;
            continue_b9:
                v1 = v1 + 3;
                *(uint16_u *)&local_b8[40] = v7 + 1;
                v12 = ((char *)(v5)) + (uint64_t)(uint16_t)v7 * 20;
                *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(v6 + 16);
                *(uint128_u *)v12 = *(uint128_u *)v6;
                v2 = v2 + 60;
            } while (v1 < a2->f0x8_16);
        }
        v13 = *(uint64_u *)&local_b8[56];
        v14 = *(uint32_u *)&local_b8[24];
        v15 = *(uint64_u *)&local_b8[72] + v13 * 48;
        *(uint128_u *)(v15 + 8) = *(uint128_u *)&local_b8[8];
        *(uint32_u *)(v15 + 24) = v14;
        if (v15 != (uint64_t)local_b8) {
            v16 = (void *)(v15 + 40);
            v18 = *(uint16_u *)&local_b8[40];
            v17 = *(uint16_u *)v16;
            if (__builtin_expect(!!(v17 == v18 || *(uint16_u *)(v15 + 42) == 0), 0)) {
                v19 = v17;
                v20 = v18;
            } else {
                v21 = *(uint64_u *)(v15 + 32);
                if (v21 == 0) {
                    v19 = v17;
                    v20 = v18;
                } else {
                    sub_144d9c130(v21);
                    v19 = *(uint16_u *)v16;
                    v20 = *(uint16_u *)&local_b8[40];
                }
            }
            if (v19 != v20) {
                *(uint16_u *)v16 = v20;
                *(uint16_u *)(v15 + 42) = v20;
                if (v20 == 0) {
                    *(uint64_u *)(v15 + 32) = 0;
                    goto L_b28;
                }
                v22 = (uint64_t)((uint32_t)v20 << 2) * 5;
                v23 = sub_144d9c140(4, v22);
                v24 = 0;
                do {
                    v25 = (void *)(v23 + v24);
                    if (v25 != NULL) {
                        sub_140784570(((struct s_140784570_0 *)(v25)));
                    }
                    v24 = v24 + 20;
                } while (v22 != v24);
                *(uint64_u *)(v15 + 32) = v23;
                v20 = *(uint16_u *)v16;
                v13 = *(uint64_u *)&local_b8[56];
            } else {
                v23 = *(uint64_u *)(v15 + 32);
            }
            if (v20 != 0) {
                v26 = *(ptr_u *)&local_b8[32];
                v27 = (uint64_t)((uint32_t)v20 << 2) * 5;
                v28 = 0;
                do {
                    v29 = ((char *)(v26)) + v28;
                    v30 = (void *)(v23 + v28);
                    *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)(((char *)(v29)) + 16);
                    *(uint128_u *)v30 = *(uint128_u *)v29;
                    v28 = v28 + 20;
                } while (v27 != v28);
            }
        }
    L_b28:
        *(ptr_u *)local_b8 = (void *)&g_146694670;
        if (*(uint16_u *)&local_b8[42] == 0) goto continue_b31;
        v31 = *(uint64_u *)&local_b8[32];
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    continue_b31:
        v1 = v13 + 1;
        v2 = *(uint64_u *)&local_b8[80] + 20;
    } while (v13 != 2);
    v32 = ((struct s_14035e180_0 *)(*(ptr_u *)&local_b8[64]));
    v32->f0x8_32 = 0xa3bb5e59;
    sub_140b60ab0(((struct s_140070be0_0 *)(local_b8)));
    local_58 = *(uint128_t *)local_b8;
    sub_145335670(&local_58, &local_60);
    v32->f0x10_64 = local_60;
    return;
}

void sub_1436cf120(struct s_1436cf120_0 *a1, struct s_14139b230_0 *a2)
{
    uint32_t v1, v2, v3;
    struct s_14139b230_0 *v4, *v7, *v8, *v9, *v11;
    uint64_t v5, v6, v10, v12;
    uint64_t local_48;

    v1 = a1->f0x814_32;
    if (__builtin_expect(!!(v1 > 15), 1)) {
        sub_14139b230(a2); return;
    }
    if (__builtin_expect(!!(v1 == a1->f0x810_32), 1)) {
        local_48 = (uint64_t)a1;
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 3) {
            v3 = v1;
            v4 = ((struct s_14139b230_0 *)(((char *)((void *)a1)) + 2080));
        } else {
            v4 = (struct s_14139b230_0 *)sub_144d9c140(4, v2 * 12);
            v3 = a1->f0x814_32;
        }
        if (v3 != 0) {
            v5 = v3;
            v6 = (v5 << 2) + (v5 << 3);
            v7 = (struct s_14139b230_0 *)a1->f0x818_64;
            v8 = v4;
            v9 = v7;
            v10 = v6;
            do {
                if (v8 != NULL) {
                    sub_141a0c910(((struct s_140214c90_1 *)(v8)), ((struct s_14001b020_1 *)(v9)));
                }
                v8 = ((struct s_14139b230_0 *)(((char *)((void *)v8)) + 12));
                v9 = ((struct s_14139b230_0 *)(((char *)((void *)v9)) + 12));
                v10 = v10 - 12;
            } while (v10 != 0);
            do {
                sub_14139b230(v7);
                v7 = ((struct s_14139b230_0 *)(((char *)((void *)v7)) + 12));
                v6 = v6 - 12;
            } while (v6 != 0);
        }
        v11 = (struct s_14139b230_0 *)a1->f0x818_64;
        if (((v11 == NULL) | ((uint64_t)a1 + 2080 == (uint64_t)v11)) == 0) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x818_64 = (uint64_t)v4;
        a1->f0x810_32 = v2;
        v12 = a1->f0x814_32;
    } else {
        v12 = v1;
        v4 = (struct s_14139b230_0 *)a1->f0x818_64;
    }
    a1->f0x814_32 = v12 + 1;
    if (v4 != NULL) {
        sub_141a0c910(((struct s_140214c90_1 *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)v12 * 12)), ((struct s_14001b020_1 *)(a2)));
    }
    sub_14139b230(a2); return;
}

void sub_1436cf270(struct s_1436cf270_0 *a1, struct s_14139b230_0 *a2)
{
    uint32_t v1, v2, v3;
    struct s_14139b230_0 *v4, *v7, *v8, *v9, *v11;
    uint64_t v5, v6, v10, v12;
    uint64_t local_48;

    v1 = a1->f0x83c_32;
    if (__builtin_expect(!!(v1 > 15), 1)) {
        sub_14139b230(a2); return;
    }
    if (__builtin_expect(!!(v1 == a1->f0x838_32), 1)) {
        local_48 = (uint64_t)a1;
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 3) {
            v3 = v1;
            v4 = ((struct s_14139b230_0 *)(((char *)((void *)a1)) + 2120));
        } else {
            v4 = (struct s_14139b230_0 *)sub_144d9c140(4, v2 * 12);
            v3 = a1->f0x83c_32;
        }
        if (v3 != 0) {
            v5 = v3;
            v6 = (v5 << 2) + (v5 << 3);
            v7 = (struct s_14139b230_0 *)a1->f0x840_64;
            v8 = v4;
            v9 = v7;
            v10 = v6;
            do {
                if (v8 != NULL) {
                    sub_141a0c910(((struct s_140214c90_1 *)(v8)), ((struct s_14001b020_1 *)(v9)));
                }
                v8 = ((struct s_14139b230_0 *)(((char *)((void *)v8)) + 12));
                v9 = ((struct s_14139b230_0 *)(((char *)((void *)v9)) + 12));
                v10 = v10 - 12;
            } while (v10 != 0);
            do {
                sub_14139b230(v7);
                v7 = ((struct s_14139b230_0 *)(((char *)((void *)v7)) + 12));
                v6 = v6 - 12;
            } while (v6 != 0);
        }
        v11 = (struct s_14139b230_0 *)a1->f0x840_64;
        if (((v11 == NULL) | ((uint64_t)a1 + 2120 == (uint64_t)v11)) == 0) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x840_64 = (uint64_t)v4;
        a1->f0x838_32 = v2;
        v12 = a1->f0x83c_32;
    } else {
        v12 = v1;
        v4 = (struct s_14139b230_0 *)a1->f0x840_64;
    }
    a1->f0x83c_32 = v12 + 1;
    if (v4 != NULL) {
        sub_141a0c910(((struct s_140214c90_1 *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)v12 * 12)), ((struct s_14001b020_1 *)(a2)));
    }
    sub_14139b230(a2); return;
}

void sub_1436cf3c0(struct s_1436cf3c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5;
    int32_t v6;
    uint64_t local_30;

    if (a1->f0x83c_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x840_64 + v1);
        local_30 = *(uint64_u *)a2;
        if ((uint8_t)sub_14112e880(((struct s_140005030_32 *)(v3)), &local_30) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x83c_32) {
            return;
        }
        v1 = v1 + 12;
    }
    v4 = v2 * 12;
    sub_14139b230(((struct s_14139b230_0 *)(v4 + a1->f0x840_64)));
    v5 = (void *)a1->f0x840_64;
    v6 = a1->f0x83c_32 - 1;
    if (__builtin_expect(!!(v6 != (uint32_t)v2), 0)) {
        sub_141a0c9a0(((struct s_140214c90_1 *)(((char *)(v5)) + v4)), ((struct s_140214c90_1 *)(((char *)(v5)) + (uint64_t)v6 * 12)));
        v7 = a1->f0x83c_32 - 1;
        v2 = v7;
        v5 = (void *)a1->f0x840_64;
    } else {
        v7 = v6;
    }
    a1->f0x83c_32 = v2;
    sub_14139b230(((struct s_14139b230_0 *)(((char *)(v5)) + v7 * 12))); return;
}

void sub_1436cf4a0(struct s_1436cf4a0_0 *a1, struct s_14139b230_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    struct s_14139b230_0 *v3, *v6, *v9, *v10, *v12;
    uint64_t local_48;

    v1 = a1->f0x8b4_32;
    if (v1 > 15) {
        sub_14139b230(a2); return;
    }
    if (v1 != a1->f0x8b0_32) {
        v2 = v1;
        v3 = (struct s_14139b230_0 *)a1->f0x8b8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (__builtin_expect(!!(v4 < 3), 0)) {
            v5 = v1;
            v3 = ((struct s_14139b230_0 *)(((char *)((void *)a1)) + 2240));
        } else {
            v3 = (struct s_14139b230_0 *)sub_144d9c140(4, v4 * 12);
            v5 = a1->f0x8b4_32;
        }
        if (v5 != 0) {
            v6 = (struct s_14139b230_0 *)a1->f0x8b8_64;
            v7 = v5;
            local_48 = (uint64_t)v3;
            v8 = (v7 << 2) + (v7 << 3);
            v9 = v3;
            v10 = v6;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    sub_141a0c910(((struct s_140214c90_1 *)(v9)), ((struct s_14001b020_1 *)(v10)));
                }
                v9 = ((struct s_14139b230_0 *)(((char *)((void *)v9)) + 12));
                v10 = ((struct s_14139b230_0 *)(((char *)((void *)v10)) + 12));
                v11 = v11 - 12;
            } while (v11 != 0);
            do {
                sub_14139b230(v6);
                v6 = ((struct s_14139b230_0 *)(((char *)((void *)v6)) + 12));
                v8 = v8 - 12;
            } while (v8 != 0);
        }
        v12 = (struct s_14139b230_0 *)a1->f0x8b8_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 2240 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x8b8_64 = (uint64_t)v3;
        a1->f0x8b0_32 = v4;
        v2 = a1->f0x8b4_32;
    }
    a1->f0x8b4_32 = v2 + 1;
    if (v3 != NULL) {
        sub_141a0c910(((struct s_140214c90_1 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 12)), ((struct s_14001b020_1 *)(a2)));
    }
    sub_14139b230(a2); return;
}

void sub_1436cf5f0(struct s_1436cf5f0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5;
    int32_t v6;
    uint64_t local_30;

    if (a1->f0x8b4_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x8b8_64 + v1);
        local_30 = *(uint64_u *)a2;
        if ((uint8_t)sub_14112e880(((struct s_140005030_32 *)(v3)), &local_30) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x8b4_32) {
            return;
        }
        v1 = v1 + 12;
    }
    v4 = v2 * 12;
    sub_14139b230(((struct s_14139b230_0 *)(v4 + a1->f0x8b8_64)));
    v5 = (void *)a1->f0x8b8_64;
    v6 = a1->f0x8b4_32 - 1;
    if (v6 == (uint32_t)v2) {
        v7 = v6;
    } else {
        sub_141a0c9a0(((struct s_140214c90_1 *)(((char *)(v5)) + v4)), ((struct s_140214c90_1 *)(((char *)(v5)) + (uint64_t)v6 * 12)));
        v7 = a1->f0x8b4_32 - 1;
        v2 = v7;
        v5 = (void *)a1->f0x8b8_64;
    }
    a1->f0x8b4_32 = v2;
    sub_14139b230(((struct s_14139b230_0 *)(((char *)(v5)) + v7 * 12))); return;
}

void sub_1436cf6c0(struct s_1436cf6c0_0 *a1, struct s_14139b230_0 *a2)
{
    if (a1->f0x90c_32 <= 15) {
        sub_145993a50(((struct s_14223fdb0_0 *)(((char *)((void *)a1)) + 2312)), ((struct s_14001b020_1 *)(a2)));
    }
    sub_14139b230(a2); return;
}

void class_14663e3f0::vf7(uint32_t a2)
{
    this->f0x80_32 = a2;
    return;
}

void sub_1436cf700(struct s_1436cf700_0 *a1, struct s_1436cf700_1 *a2, uint32_t a3)
{
    int32_t v1, v7, v12, v19, v25, v27;
    struct s_1436cf700_32 *v2, *v3, *v4, *v5;
    struct s_1436cf700_33 *v6, *v21;
    uint64_t v8, v9, v13, v15, v16, v22, v23, v24;
    uint8_t v10, v17;
    uint16_t v11, v18;
    void *v14;
    struct s_144db8640_0 *v20;
    struct s_1436cf700_34 *v26;
    uint8_t local_64[3];
    uint64_t local_60;

    if (__builtin_expect(!!((uint8_t)sub_144f9fed0(a1) == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 148))(a1)   == 0 || a1->f0x70_32 != 9) {
            return;
        }
    }
    if (__builtin_expect(!!((a1->f0x89_8 & 4) == 0), 1)) {
        return;
    }
    v1 = a3 - 1;
    if (v1 > 5) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        VCALL(a1, 60)(a1, a2);
        break;
    case 1:
        if ((a1->f0xde_8 & 0x40) != 0) {
            return;
        }
        if (a1->f0x28_32 == 6) {
            v2 = (struct s_1436cf700_32 *)a2->f0xc40_64;
            if (v2 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xbec4a148)   != 0) {
                    v3 = (struct s_1436cf700_32 *)a2->f0xc40_64;
                    if (v3 == NULL) {
                        a1->f0x8c_8 = a1->f0x8c_8 | 0x40;
                        return;
                    }
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xc71ac28a)   == 0), 1)) {
                        v4 = (struct s_1436cf700_32 *)a2->f0xc40_64;
                        if (v4 == NULL) {
                            a1->f0x8c_8 = a1->f0x8c_8 | 0x40;
                            return;
                        }
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x7040896)   == 0) {
                            v5 = (struct s_1436cf700_32 *)a2->f0xc40_64;
                            if (v5 == NULL) {
                                a1->f0x8c_8 = a1->f0x8c_8 | 0x40;
                                return;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xbec4a148)   == 0) {
                                a1->f0x8c_8 = a1->f0x8c_8 | 0x40;
                                return;
                            }
                            if ((uint8_t)sub_145268520(*(uint8_t *)(a2->f0xc40_64 + 17)) == 0) {
                                a1->f0x8c_8 = a1->f0x8c_8 | 0x40;
                                return;
                            }
                        }
                    }
                }
            }
        }
        sub_1401ae630(a1, 2);
        if (a1->f0xa4_32 >= 2) {
            v6 = (struct s_1436cf700_33 *)a1->f0x1f0_64;
            if (v6 != NULL) {
                v7 = v6->f0xc28_32;
                if (v7 == 1) {
                    v8 = 0;
                    do {
                        v9 = v8 << 3;
                        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_64)), *(uint32_u *)(a1->f0xa8_64 + v9));
                        v10 = *(uint8_t *)&local_64[2];
                        v11 = *(uint16_u *)local_64;
                        if (((v11 != 0) & (v10 != 0)) != 1) goto continue_b44;
                        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_60, v11, v10);
                        v12 = *(uint32_u *)&g_14a9b3f50;
                        if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), 0, 0.5f, v12) != 0) {
                            v13 = a1->f0xa8_64 + v9 + 4;
                            v14 = (void *)a1->f0x0_64;
                            goto L_b48;
                        }
                    continue_b44:
                        v8 = v8 + 1;
                    } while (v8 < a1->f0xa4_32);
                    goto L_b49;
                }
                if (v7 != 0) goto L_b49;
                v15 = 0;
                do {
                    v16 = v15 << 3;
                    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_64)), *(uint32_u *)(a1->f0xa8_64 + v16));
                    v17 = *(uint8_t *)&local_64[2];
                    v18 = *(uint16_u *)local_64;
                    if (((v18 != 0) & (v17 != 0)) != 1) goto continue_b28;
                    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_60, v18, v17);
                    v19 = *(uint32_u *)&g_14a9b3f50;
                    v20 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_60)));
                    if ((uint8_t)sub_1452d2920(v20, 0, 0.5f, v19) == 0) {
                        if ((uint8_t)sub_1452d2920(v20, 0, -0.5f, v19) == 0) goto continue_b28;
                    }
                    v13 = a1->f0xa8_64 + v16 + 4;
                    v14 = (void *)a1->f0x0_64;
                    goto L_b48;
                continue_b28:
                    v15 = v15 + 1;
                } while (v15 < a1->f0xa4_32);
                goto L_b49;
            L_b48:
                a1->f0x44c_32 = *(uint32_u *)v13;
                ((fn_t)*(uint64_u *)(((char *)(v14)) + 536))(a1, local_64, &local_60, v13);
            }
        }
    L_b49:
        v21 = (struct s_1436cf700_33 *)a1->f0x1f0_64;
        if (v21 == NULL || (v21->f0xc1_8 & 8) != 0) {
            return;
        }
        sub_1406ac680(((struct class_14619fa10 *)(v21)), 1);
        return;
    case 2:
        VCALL(a1, 61)(a1, a2);
        sub_140509bd0(a1);
        if (a1->f0x28_32 != 3) {
            return;
        }
        if ((int8_t)a1->f0x8a_8 < 0) {
            v22 = 6;
            sub_1401ae630(a1, v22); return;
        }
        v22 = 0;
        sub_1401ae630(a1, v22); return;
    case 3:
        if ((a1->f0xde_8 & 0x40) != 0) {
            return;
        }
        v22 = 10;
        sub_1401ae630(a1, v22); return;
    case 4:
        break;
    case 5:
        if (a1->f0x28_32 != 3) {
            return;
        }
        v23 = 8;
        goto L_b35;
    default:
        __unreachable();
    }
    if (__builtin_expect(!!(a1->f0x28_32 != 3), 1)) {
        return;
    }
    v23 = 7;
L_b35:
    sub_1401ae630(a1, v23);
    v24 = *(uint64_u *)&g_14ab56e38;
    if (v24 == 0) {
        v25 = 0x1ffff;
    } else {
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = (uint32_t)((v24 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v25 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
    }
    a1->f0x1f8_32 = v25;
    return;
}

void *sub_1436cfb20(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1436cf700;
    return a1;
}

int8_t class_1464eba00__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x47882b23) | (a2 == 0xa025ec02);
}

void *class_1464eba00__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa025ec02;
    return a2;
}

void *class_1464eba00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x47882b23;
    return a2;
}

void sub_1436cfb70(struct s_1436cfb70_0 *a1)
{
    a1->f0x970_32 = a1->f0x970_32 + 1;
    return;
}

int32_t sub_1436cfb80(struct s_1436cfb80_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x970_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0x970_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_1436cfba0(struct s_1436cfba0_0 *a1, struct s_1436cfba0_1 *a2, void *a3)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    uint8_t v5;
    uint128_t v9;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v1)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != v3) goto continue_1436cfc28;
                v14 = v12 | (v7 << 4);
                v13 = v2 << 4;
                if (v14 == v13) {
                    v15 = v13;
                } else {
                    v16 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) {
                            v15 = v16;
                            goto L_b16;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v13 != v16);
                    v15 = v13;
                }
            L_b16:
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_1436cfc28:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v19 == 0) goto continue_1436cfc3d;
        v20 = a1->f0x4_32;
        if (v20 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v21 = ctz32(v19);
        v22 = v2 << 4;
        *(uint8_t *)(((char *)(v8)) + v21) = v5;
        a1->f0x4_32 = v20 + 1;
        v23 = (v7 << 4) | v21;
        if (v23 == v22) {
            v24 = v22;
        } else {
            v25 = v23;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto L_b24;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v22 != v25);
            v24 = v22;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v24;
        a2->f0x10_8 = 1;
        break;
    continue_1436cfc3d:
        v6 = v7 + 1;
    }
    return;
}

void sub_1436cfe30(struct s_1436cfe30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v47;
    struct s_1436d0250_0 *v2, *v4, *v48;
    uint64_t v3, v5, v6, v10, v11, v20, v21, v30, v31, v40, v41;
    v256_t v7, v8, v13, v14, v16, v18, v22, v23, v24, v26, v27, v28, v33, v34, v36, v38, v42, v43, v44;
    uint128_t v9, v12, v15, v17, v19, v25, v29, v32, v35, v37, v39, v45;
    void *v46;

    a1->f0x958_8 = 0;
    v1 = a1->f0x968_16;
    v2 = (struct s_1436d0250_0 *)a1->f0x960_64;
    if (__builtin_expect(!!(v1 != a1->f0x96a_16), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (struct s_1436d0250_0 *)sub_144d9c140(4, v5 + 128);
        memcpy(v4, v2, v5);
        v6 = v5 + (uint64_t)v4;
        v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v8 = v_add64x4(v7, *(v256_u *)&g_14615b280);
        v9 = v_eq64x2(trunc128_256(v8), 0);
        v10 = v_truncsats32to16x4(v9);
        v11 = v_truncsats32to16x4((((uint128_t)v10 << 64) | v10) ^ v_eq32x4(v9, v9));
        if (((uint8_t)v11 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v8) + 4) = 0;
        }
        if (((uint8_t)(v11 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v8, 64) + 4) = 0;
        }
        v12 = v_truncsats32to16x8(v_eq64x4(v8, v256(0, 0, 0, 0)));
        v13 = concat256_128(v_truncsats32to16x8(v7), v12);
        v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
        v15 = v_eq32x4(trunc128_256(v14), trunc128_256(v14));
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v14, 128) ^ v15) & 1) != 0) {
            *(uint32_u *)(extract64_256(v8, 128) + 4) = 0;
        }
        v16 = v_add64x4(v7, *(v256_u *)&g_14615b2a0);
        v17 = v_truncsats32to16x8(v16);
        v18 = concat256_128(v17, v12);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v15) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v8, 192) + 4) = 0;
        }
        v19 = v_eq64x2(trunc128_256(v16), 0);
        v20 = v_truncsats32to16x4(v19);
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v_eq32x4(v19, v19));
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v16) + 4) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v16, 64) + 4) = 0;
        }
        v22 = v_eq64x4(v16, v256(0, 0, 0, 0));
        v23 = concat256_128(v_truncsats32to16x8(v22), v17);
        v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
        v25 = v_eq32x4(trunc128_256(v24), trunc128_256(v24));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v24, 128) ^ v25) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v16, 128) + 4) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v16, 192) + 4) = 0;
        }
        v26 = zext256_64(v6 + 64);
        v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
        v28 = v_add64x4(v27, *(v256_u *)&g_14615b280);
        v29 = v_eq64x2(trunc128_256(v28), 0);
        v30 = v_truncsats32to16x4(v29);
        v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v_eq32x4(v29, v29));
        if (((uint8_t)v31 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v28) + 4) = 0;
        }
        if (((uint8_t)(v31 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v28, 64) + 4) = 0;
        }
        v32 = v_truncsats32to16x8(v_eq64x4(v28, v256(0, 0, 0, 0)));
        v33 = concat256_128(v_truncsats32to16x8(v27), v32);
        v34 = v_shuffle64x4(v33, v33, 0, 2, 1, 3);
        v35 = v_eq32x4(trunc128_256(v34), trunc128_256(v34));
        if (__builtin_expect(!!(((uint8_t)v_truncsats32to16x4(extract128_256(v34, 128) ^ v35) & 1) != 0), 0)) {
            *(uint32_u *)(extract64_256(v28, 128) + 4) = 0;
        }
        v36 = v_add64x4(v27, *(v256_u *)&g_14615b2a0);
        v37 = v_truncsats32to16x8(v36);
        v38 = concat256_128(v37, v32);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v35) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v28, 192) + 4) = 0;
        }
        v39 = v_eq64x2(trunc128_256(v36), 0);
        v40 = v_truncsats32to16x4(v39);
        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v_eq32x4(v39, v39));
        if (((uint8_t)(v41 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v36) + 4) = 0;
        }
        if (((uint8_t)(v41 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v36, 64) + 4) = 0;
        }
        v42 = v_eq64x4(v36, v256(0, 0, 0, 0));
        v43 = concat256_128(v_truncsats32to16x8(v42), v37);
        v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
        v45 = v_eq32x4(trunc128_256(v44), trunc128_256(v44));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v44, 128) ^ v45) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v36, 128) + 4) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v45) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v36, 192) + 4) = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x96a_16 = v1 + 16;
        a1->f0x960_64 = (uint64_t)v4;
        v3 = a1->f0x968_16;
    }
    a1->f0x968_16 = v3 + 1;
    v46 = ((char *)((void *)v4)) + ((uint64_t)(uint16_t)v3 << 3);
    *(uint32_u *)v46 = a2;
    *(uint32_u *)(((char *)(v46)) + 4) = a3;
    if (a1->f0x958_8 == 0) {
        v47 = a1->f0x968_16;
        if (v47 != 0) {
            v48 = (struct s_1436d0250_0 *)a1->f0x960_64;
            sub_1436d0250(v48, ((struct s_140121c70_1 *)(((char *)((void *)v48)) + ((uint64_t)v47 << 3))), v47);
        }
        a1->f0x958_8 = 1;
    }
    return;
}

void sub_1436d0250(struct s_1436d0250_0 *a1, struct s_1436d0250_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v16, v17, v18, v19, v21, v23, v25, v28, v32, v34, v36, v40, v47, v52,
        v53, v54, v56, v57, v58, v59, v62, v63, v69, v71, v77, v82;
    struct s_1436d0250_0 *v2, *v4, *v9, *v11, *v41, *v42, *v43, *v44, *v48, *v51, *v55, *v80, *v81, *v83,
        *v84;
    void *v3, *v20, *v26, *v27, *v29, *v30, *v35, *v37, *v66, *v68, *v76, *v79;
    int64_t v5, v60, v61, v64, v65, v67, v70, v72, v73, v74, v75, v78;
    int32_t v6, v7, v14, v15, v22, v24, v31, v33, v38, v39, v45, v46, v49, v50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 8;
                v4 = ((struct s_140121c70_1 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3)));
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (!(v5 < 41)) {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = ((struct s_140121c70_1 *)(((char *)((void *)a1)) + v13));
                    v14 = v11->f0x0_32;
                    if (v14 >= (int32_t)a1->f0x0_32) {
                        v15 = v14;
                    } else {
                        v16 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v15 = v11->f0x0_32;
                    }
                    v17 = v12 >> 3;
                    v18 = v17 << 1;
                    v19 = v17 << 4;
                    v20 = ((char *)((void *)a1)) + v19;
                    if (*(int32_u *)v20 < v15) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v11->f0x0_64;
                        v11->f0x0_64 = v21;
                        if ((int32_t)a1->f0x0_32 > (int32_t)v21) {
                            v11->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x0_32;
                    v23 = -v17;
                    if (v22 >= *(int32_u *)(((char *)((void *)v4)) - v13)) {
                        v24 = v22;
                    } else {
                        v25 = v4->f0x0_64;
                        v26 = ((char *)((void *)v4)) + (v23 << 3);
                        v4->f0x0_64 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = v4->f0x0_32;
                    }
                    v27 = ((char *)((void *)v4)) + v13;
                    if (__builtin_expect(!!(*(int32_u *)v27 < v24), 1)) {
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v4->f0x0_64 = v28;
                        v29 = ((char *)((void *)v4)) + (v23 << 3);
                        if (*(int32_u *)v29 > (int32_t)v28) {
                            v4->f0x0_64 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v30 = ((char *)(v3)) + (v23 << 3);
                    v31 = *(uint32_u *)v30;
                    v32 = -v18;
                    if (v31 >= *(int32_u *)(((char *)(v3)) - v19)) {
                        v33 = v31;
                    } else {
                        v34 = *(uint64_u *)v30;
                        v35 = ((char *)(v3)) + (v32 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    if (*(int32_u *)v3 < v33) {
                        v36 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v36;
                        v37 = ((char *)(v3)) + (v32 << 3);
                        if (*(int32_u *)v37 > (int32_t)v36) {
                            *(uint64_u *)v37 = v36;
                            *(uint64_u *)v30 = *(uint64_u *)v37;
                        }
                    }
                    v38 = v4->f0x0_32;
                    if (v38 >= (int32_t)v11->f0x0_32) {
                        v39 = v38;
                    } else {
                        v40 = v4->f0x0_64;
                        v4->f0x0_64 = v11->f0x0_64;
                        v11->f0x0_64 = v40;
                        v39 = v4->f0x0_32;
                    }
                    if (*(int32_u *)v30 >= v39) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if ((int32_t)v11->f0x0_32 <= (int32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                } else {
                    v6 = v4->f0x0_32;
                    if (v6 >= (int32_t)a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x0_32;
                    }
                    if (*(int32_u *)v3 >= v7) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if ((int32_t)a1->f0x0_32 <= (int32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v11 = a1;
                }
                v4->f0x0_64 = v11->f0x0_64;
                v11->f0x0_64 = v10;
                v9 = v4;
            L_b38:
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v41 = ((struct s_140121c70_1 *)(((char *)((void *)v9)) - 8));
                    if (v9->f0x0_32 != v41->f0x0_32) break;
                    v9 = v41;
                }
                v42 = ((struct s_140121c70_1 *)(((char *)((void *)v4)) + 8));
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v42->f0x0_32) break;
                    v42 = ((struct s_140121c70_1 *)(((char *)((void *)v42)) + 8));
                }
                v43 = v42;
                v44 = v9;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = v9->f0x0_32;
                        v46 = v42->f0x0_32;
                        if (v45 >= v46) {
                            if (v45 > v46) goto L_1436d04d2;
                            if (v42 != v43) {
                                v47 = v43->f0x0_64;
                                v43->f0x0_64 = v42->f0x0_64;
                                v42->f0x0_64 = v47;
                            }
                            v43 = ((struct s_140121c70_1 *)(((char *)((void *)v43)) + 8));
                        }
                        v42 = ((struct s_140121c70_1 *)(((char *)((void *)v42)) + 8));
                        continue;
                    }
                L_1436d04d2:
                    if ((uint64_t)v44 <= (uint64_t)a1) {
                        v48 = v44;
                    } else {
                        do {
                            v49 = v9->f0x0_32;
                            v48 = ((struct s_140121c70_1 *)(((char *)((void *)v44)) - 8));
                            v50 = v48->f0x0_32;
                            if (v50 >= v49) {
                                if (v50 > v49) {
                                    v48 = v44;
                                    goto L_b61;
                                }
                                v51 = ((struct s_140121c70_1 *)(((char *)((void *)v9)) - 8));
                                if (v44 == v9) {
                                    v9 = v51;
                                } else {
                                    v52 = v51->f0x0_64;
                                    v51->f0x0_64 = v48->f0x0_64;
                                    v48->f0x0_64 = v52;
                                    v9 = v51;
                                }
                            }
                            v44 = v48;
                        } while ((uint64_t)v44 > (uint64_t)a1);
                    }
                L_b61:
                    if (v42 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v43 != v42) {
                            v53 = v9->f0x0_64;
                            v9->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v53;
                        }
                        v54 = v9->f0x0_64;
                        v9->f0x0_64 = v42->f0x0_64;
                        v42->f0x0_64 = v54;
                        v42 = ((struct s_140121c70_1 *)(((char *)((void *)v42)) + 8));
                        v9 = ((struct s_140121c70_1 *)(((char *)((void *)v9)) + 8));
                        v43 = ((struct s_140121c70_1 *)(((char *)((void *)v43)) + 8));
                        v44 = a1;
                    } else {
                        v44 = ((struct s_140121c70_1 *)(((char *)((void *)v48)) - 8));
                        if (v42 == a2) {
                            v55 = ((struct s_140121c70_1 *)(((char *)((void *)v9)) - 8));
                            v56 = v55->f0x0_64;
                            if (v48 != v9) {
                                v57 = v44->f0x0_64;
                                v44->f0x0_64 = v56;
                                v55->f0x0_64 = v57;
                                v56 = v57;
                            }
                            v43 = ((struct s_140121c70_1 *)(((char *)((void *)v43)) - 8));
                            v55->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v56;
                            v9 = v55;
                        } else {
                            v58 = v42->f0x0_64;
                            v42->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v58;
                            v42 = ((struct s_140121c70_1 *)(((char *)((void *)v42)) + 8));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_1436d0250(v43, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1436d0250(a1, v9, a3);
                    v2 = a2;
                    a1 = v43;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v59 = (v1 >> 3) - 1;
        v60 = v59 >> 1;
        v61 = v1 >> 4;
        for (;;) {
            v62 = v61 - 1;
            v63 = *(uint64_u *)(((char *)((void *)a1)) + (v61 << 3) - 8);
            if (v61 > v60) {
                v64 = v62;
            } else {
                v65 = v62;
                do {
                    v66 = ((char *)((void *)a1)) + (v65 << 4);
                    if (*(int32_u *)(((char *)(v66)) + 16) < *(int32_u *)(((char *)(v66)) + 8)) {
                        v64 = (v65 << 1) + 1;
                    } else {
                        v64 = (v65 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v64 << 3));
                    v65 = v64;
                } while (v65 < v60);
            }
            if (((uint8_t)v1 & 8) == 0 && v64 == v60) {
                *(uint64_u *)(((char *)((void *)a1)) + (v60 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v64 = v59;
            }
            if (v64 >= v61) {
                for (;;) {
                    v67 = (v64 - 1) >> 1;
                    v68 = ((char *)((void *)a1)) + (v67 << 3);
                    if (*(int32_u *)v68 >= (int32_t)v63) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v64 << 3)) = *(uint64_u *)v68;
                    if (v67 < v61) {
                        v64 = v67;
                        break;
                    }
                    v64 = v67;
                }
            }
            *(uint64_u *)(((char *)((void *)a1)) + (v64 << 3)) = v63;
            if (v61 > 1) {
                v61 = v62;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((struct s_140121c70_1 *)(((char *)((void *)a2)) - 8));
            v69 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v70 = (uint64_t)a2 - (uint64_t)a1;
            v71 = v70 >> 3;
            v72 = v71 - 1;
            v73 = v72 >> 1;
            if (v73 < 1) {
                v74 = 0;
            } else {
                v75 = 0;
                do {
                    v76 = ((char *)((void *)a1)) + (v75 << 4);
                    if (*(int32_u *)(((char *)(v76)) + 16) < *(int32_u *)(((char *)(v76)) + 8)) {
                        v74 = (v75 << 1) + 1;
                    } else {
                        v74 = (v75 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v74 << 3));
                    v75 = v74;
                } while (v75 < v73);
            }
            if (((uint8_t)v70 & 8) == 0 && v74 == v73) {
                *(uint64_u *)(((char *)((void *)a1)) + (v73 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v71 << 3) - 8);
                v74 = v72;
            }
            if (v74 < 1) goto continue_b108;
            for (;;) {
                v77 = v74 - 1;
                v78 = v77 >> 1;
                v79 = ((char *)((void *)a1)) + (v78 << 3);
                if (*(int32_u *)v79 >= (int32_t)v69) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v74 << 3)) = *(uint64_u *)v79;
                if (v77 <= 1) {
                    v74 = 0;
                    break;
                }
                v74 = v78;
            }
        continue_b108:
            *(uint64_u *)(((char *)((void *)a1)) + (v74 << 3)) = v69;
            if (v70 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v80 = a1;
    v81 = ((struct s_140121c70_1 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v82 = v80->f0x8_64;
        if (__builtin_expect(!!((int32_t)a1->f0x0_32 <= (int32_t)v82), 0)) {
            if (*(int32_u *)(((char *)((void *)v81)) - 8) <= (int32_t)v82) {
                v83 = v81;
            } else {
                v84 = v81;
                for (;;) {
                    v83 = ((struct s_140121c70_1 *)(((char *)((void *)v84)) - 8));
                    v84->f0x0_64 = v83->f0x0_64;
                    if (*(int32_u *)(((char *)((void *)v84)) - 16) > (int32_t)v82) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v81, ((char *)((void *)v80)) + 16);
            v83 = a1;
        }
        v83->f0x0_64 = v82;
        if ((void *)&v81->f0x8_64 != a2) {
            v80 = v81;
            v81 = ((struct s_140121c70_1 *)(((char *)((void *)v81)) + 8));
        } else {
            break;
        }
    }
    return;
}

void sub_1436d0780(struct s_1436d0780_0 *a1, struct s_1436d0780_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_1436d0780_32 *v3;
    uint64_t v5;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 536;
    a1->f0x228_8 = 0;
    a1->f0x210_64 = 0;
    v2 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v2 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    a1->f0x228_8 = 1;
    a1->f0x210_64 = a2->f0x10_64;
    *(uint128_u *)v2 = *(uint128_u *)a2;
    v3 = (struct s_1436d0780_32 *)a2->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v3->f0x14_8 & 4) != 0), 0)) {
        v4 = (void *)v3->f0x28_64;
        if (v4 != NULL) {
            v5 = strlen(v4);
        } else {
            v5 = 0;
        }
    } else {
        v4 = ((char *)((void *)v3)) + 40;
        v5 = strlen(v4);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_38)), v4, v5);
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    *(uint128_u *)v1 = local_38;
    local_38 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    a1->f0x210_64 = 0;
    return;
}

void sub_1436d0850(struct s_1436d0850_0 *a1, struct s_1436d0850_1 *a2)
{
    uint32_t v1, v6, v8, v9, v10, v11, v12, v13, v14, v22, v28, v29, v37, v43, v44, v52, v58, v59, v67;
    struct s_1436d0850_32 *v2;
    void *v3, *v5, *v15, *v18, *v20, *v25, *v26, *v27, *v30, *v33, *v35, *v40, *v41, *v42, *v45, *v48,
        *v50, *v55, *v56, *v57, *v60, *v63, *v65, *v70, *v71, *v72;
    uint64_t v4, v7, v16, v17, v19, v21, v23, v24, v31, v32, v34, v36, v38, v39, v46, v47, v49, v51, v53,
        v54, v61, v62, v64, v66, v68, v69;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xfc_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    if (v1 != 0) {
        v3 = (void *)a1->f0x100_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + (v4 << 2);
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) > 0x1ffff) {
                    v7 = 0;
                } else {
                    v10 = v2->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v7 = 0;
                    } else {
                        v7 = v8 * v2->f0x8_32 + v2->f0x0_64;
                    }
                }
            }
            if (v7 != (uint64_t)a2) goto continue_1436d0962;
            v11 = v1 - 1;
            a2->f0x250_64 = 0;
            if (v11 != (uint32_t)v4) {
                *(uint32_u *)v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v11 << 2));
                v4 = a1->f0xfc_32 - 1;
            }
            a1->f0xfc_32 = v4;
            break;
        continue_1436d0962:
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v12 = a1->f0x11c_32;
    v13 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v14 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v15 = (void *)a1->f0x120_64;
        v16 = (uint64_t)v12 << 2;
        v17 = v16 - 4;
        v18 = ((char *)(v15)) + v16;
        v19 = 0;
        for (;;) {
            v20 = ((char *)(v15)) + v19;
            if (*(uint32_u *)v20 == v14) break;
            v19 = v19 + 4;
            if (v16 == v19) goto L_b12;
        }
        if (v17 != v19) {
            v21 = v19 + 4;
            do {
                v22 = *(uint32_u *)(((char *)(v15)) + v21);
                if (v22 != v14) {
                    *(uint32_u *)v20 = v22;
                    v20 = ((char *)(v20)) + 4;
                }
                v21 = v21 + 4;
            } while (v16 != v21);
        }
        if (v20 != v18) {
            v23 = a1->f0x11c_32;
            v24 = (v23 << 2) + a1->f0x120_64;
            if (__builtin_expect(!!((uint64_t)v18 == v24), 0)) {
                a1->f0x11c_32 = (uint32_t)v23 - (uint32_t)(((uint64_t)v18 - (uint64_t)v20) >> 2);
            } else {
                v25 = v18;
                v26 = v20;
                do {
                    v27 = ((char *)(v25)) + 4;
                    *(uint32_u *)v26 = *(uint32_u *)v25;
                    v25 = v27;
                    v26 = ((char *)(v26)) + 4;
                } while ((uint64_t)v25 != v24);
                v28 = a1->f0x11c_32;
                a1->f0x11c_32 = v28 - (uint32_t)(((uint64_t)v18 - (uint64_t)v20) >> 2);
            }
        }
    }
L_b12:
    v29 = a1->f0x10c_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = (void *)a1->f0x110_64;
        v31 = (uint64_t)v29 << 2;
        v32 = v31 - 4;
        v33 = ((char *)(v30)) + v31;
        v34 = 0;
        for (;;) {
            v35 = ((char *)(v30)) + v34;
            if (*(uint32_u *)v35 == v14) break;
            v34 = v34 + 4;
            if (v31 == v34) goto L_b13;
        }
        if (v32 != v34) {
            v36 = v34 + 4;
            do {
                v37 = *(uint32_u *)(((char *)(v30)) + v36);
                if (v37 != v14) {
                    *(uint32_u *)v35 = v37;
                    v35 = ((char *)(v35)) + 4;
                }
                v36 = v36 + 4;
            } while (v31 != v36);
        }
        if (v35 != v33) {
            v38 = a1->f0x10c_32;
            v39 = (v38 << 2) + a1->f0x110_64;
            if (__builtin_expect(!!((uint64_t)v33 == v39), 1)) {
                a1->f0x10c_32 = (uint32_t)v38 - (uint32_t)(((uint64_t)v33 - (uint64_t)v35) >> 2);
            } else {
                v40 = v33;
                v41 = v35;
                do {
                    v42 = ((char *)(v40)) + 4;
                    *(uint32_u *)v41 = *(uint32_u *)v40;
                    v40 = v42;
                    v41 = ((char *)(v41)) + 4;
                } while ((uint64_t)v40 != v39);
                v43 = a1->f0x10c_32;
                a1->f0x10c_32 = v43 - (uint32_t)(((uint64_t)v33 - (uint64_t)v35) >> 2);
            }
        }
    }
L_b13:
    v44 = a1->f0x12c_32;
    if (__builtin_expect(!!(v44 != 0), 0)) {
        v45 = (void *)a1->f0x130_64;
        v46 = (uint64_t)v44 << 2;
        v47 = v46 - 4;
        v48 = ((char *)(v45)) + v46;
        v49 = 0;
        for (;;) {
            v50 = ((char *)(v45)) + v49;
            if (*(uint32_u *)v50 == v14) break;
            v49 = v49 + 4;
            if (v46 == v49) goto L_b14;
        }
        if (v47 != v49) {
            v51 = v49 + 4;
            do {
                v52 = *(uint32_u *)(((char *)(v45)) + v51);
                if (v52 != v14) {
                    *(uint32_u *)v50 = v52;
                    v50 = ((char *)(v50)) + 4;
                }
                v51 = v51 + 4;
            } while (v46 != v51);
        }
        if (v50 != v48) {
            v53 = a1->f0x12c_32;
            v54 = (v53 << 2) + a1->f0x130_64;
            if ((uint64_t)v48 == v54) {
                a1->f0x12c_32 = (uint32_t)v53 - (uint32_t)(((uint64_t)v48 - (uint64_t)v50) >> 2);
            } else {
                v55 = v48;
                v56 = v50;
                do {
                    v57 = ((char *)(v55)) + 4;
                    *(uint32_u *)v56 = *(uint32_u *)v55;
                    v55 = v57;
                    v56 = ((char *)(v56)) + 4;
                } while ((uint64_t)v55 != v54);
                v58 = a1->f0x12c_32;
                a1->f0x12c_32 = v58 - (uint32_t)(((uint64_t)v48 - (uint64_t)v50) >> 2);
            }
        }
    }
L_b14:
    v59 = a1->f0x13c_32;
    if (__builtin_expect(!!(v59 == 0), 1)) {
        return;
    }
    v60 = (void *)a1->f0x140_64;
    v61 = (uint64_t)v59 << 2;
    v62 = v61 - 4;
    v63 = ((char *)(v60)) + v61;
    v64 = 0;
    for (;;) {
        v65 = ((char *)(v60)) + v64;
        if (*(uint32_u *)v65 == v14) break;
        v64 = v64 + 4;
        if (__builtin_expect(!!(v61 == v64), 0)) {
            return;
        }
    }
    if (v62 != v64) {
        v66 = v64 + 4;
        do {
            v67 = *(uint32_u *)(((char *)(v60)) + v66);
            if (v67 != v14) {
                *(uint32_u *)v65 = v67;
                v65 = ((char *)(v65)) + 4;
            }
            v66 = v66 + 4;
        } while (v61 != v66);
    }
    if (v65 == v63) {
        return;
    }
    v68 = a1->f0x13c_32;
    v69 = (v68 << 2) + a1->f0x140_64;
    if ((uint64_t)v63 != v69) {
        v70 = v63;
        v71 = v65;
        do {
            v72 = ((char *)(v70)) + 4;
            *(uint32_u *)v71 = *(uint32_u *)v70;
            v70 = v72;
            v71 = ((char *)(v71)) + 4;
        } while ((uint64_t)v70 != v69);
        v68 = a1->f0x13c_32;
    }
    a1->f0x13c_32 = (uint32_t)v68 - (uint32_t)(((uint64_t)v63 - (uint64_t)v65) >> 2);
    return;
}

void *sub_1436d0c40(uint32_t a1, struct s_145072400_1 *a2)
{
    struct s_141a289f0_2 *v1;
    uint32_t v2, v14;
    void *v3, *v5, *v16, *v17;
    struct s_1436d0c40_32 *v4;
    struct s_1436d0c40_33 *v6, *v7;
    struct s_1436d0c40_34 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_148efdb98;
    if (v2 != 0) {
        v3 = (void *)(*(uint64_u *)&g_148efdb90 + ((uint64_t)(a1 % v2) << 3));
        v4 = ((struct s_1436d0c40_32 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            while (v4->f0x0_32 != a1) {
                v4 = (struct s_1436d0c40_32 *)v4->f0x70_64;
                if (v4 == NULL) goto L_b12;
            }
            v5 = v3;
            do {
                v6 = ((struct s_1436d0c40_33 *)(*(ptr_u *)v5));
                v5 = ((char *)((void *)v6)) + 112;
            } while (v6->f0x0_32 != a1);
            if (v6->f0x58_64 != 0) {
                do {
                    v7 = ((struct s_1436d0c40_33 *)(*(ptr_u *)v3));
                    v3 = ((char *)((void *)v7)) + 112;
                } while (v7->f0x0_32 != a1);
                return ((void *)(((fn_t)v7->f0x58_64)(((uint64_t)v7 + 23) & 0xfffffffffffffff0, v1, a2)));
            }
        }
    }
L_b12:
    if ((uint8_t)sub_140d229d0() != 0) {
        return NULL;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146488ca0 *)((struct class_146488ca0 *)v17))->ctor(a1, v1, a2);
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

int32_t sub_1436d0d80(uint32_t a1)
{
    struct s_1436d0d80_32 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) <= 0x1ffff && (v3 = v1->f0x30_32, (v2 & v3) == v3)) {
            return v1->f0x0_64 != 0;
        }
        v4 = 0;
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_1436d0dd0(struct s_1436d0dd0_0 *a1, struct s_1436d0dd0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v11, v15, v16;
    uint64_t v2, v7, v8, v12, v13;
    struct s_1436d0dd0_32 *v3;
    struct s_1436d0dd0_33 *v9;
    void *v14;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    v6 = a2->f0x58_32;
                    v7 = (uint64_t)v6 & 0x1ffff;
                    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
                        v8 = 0;
                    } else {
                        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                        if (v9 != NULL) {
                            v10 = v9->f0x30_32;
                            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                            v12 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
                            v13 = sub_1436d1000(v1, a1->f0x9c_32, a2->f0x24_32, ((void *)(v12)));
                            if ((uint8_t)v13 != 0) {
                                return 1;
                            }
                            return 0;
                        }
                        v8 = 0;
                    }
                    v13 = sub_1436d1000(v1, a1->f0x9c_32, a2->f0x24_32, ((void *)(v8)));
                    if ((uint8_t)v13 != 0) {
                        return 1;
                    }
                    return 0;
                }
            }
        }
    }
    v14 = ((char *)((void *)a1)) + 128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0 || (a2->f0x40_32 & 0x7f) != 4) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)), local_28);
    v15 = a2->f0x24_32;
    v16 = a1->f0x9c_32;
    local_38 = *(uint128_t *)v14;
    v13 = sub_1436d1010(&local_38, v16, v15, local_28);
    if ((uint8_t)v13 != 0) {
        return 1;
    }
    return 0;
}

void sub_1436d0f50(struct s_1436d0f50_0 *a1, struct s_1436d0f50_1 *a2)
{
    struct s_1436d0f50_32 *v1;
    uint32_t v2;

    sub_1436d0fb0(a1->f0x98_32);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x98_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a2->f0x258_64 = (uint64_t)a1;
    return;
}

void sub_1436d0fb0(uint32_t a1)
{
    struct s_1436d0fb0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            *(uint64_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 600) = 0;
        }
    }
    return;
}

int32_t sub_1436d1000(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    if (a2 != a3) {
        return 0;
    }
    return sub_1436d10b0(a1, ((uint64_t)(a4)));
}

uint64_t sub_1436d1010(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 != a3) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a4;
        v2 = *(uint128_t *)a1;
        local_18 = v2;
        v1 = sub_1436d1050(&local_18, &local_28);
    }
    return v1;
}

uint64_t sub_1436d1050(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = *(uint128_t *)a1;
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
    }
    return 0;
}

int32_t sub_1436d10b0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436d10b0_32 *v2;
    uint64_t v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v6 = v2->f0x0_64;
        if (v6 == 0) {
            v5 = 0;
        } else {
            v5 = v6 + v1 * v2->f0x8_32 == a2;
        }
    }
    return v5;
}

int32_t sub_1436d1130(struct s_1436d1130_0 *a1, struct s_1436d1130_1 *a2)
{
    struct s_1436d1130_32 *v1;
    uint32_t v2, v3, v4;

    a1->f0x24_8 = 1;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x34_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    ((void (*)(FD_ANYARGS))sub_1436cfb70)(a2, __noarg);
    v3 = a1->f0x2c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_14581d1c0(((struct s_14581d1c0_0 *)(a2)), v3, 1);
    }
    v4 = a1->f0x30_32;
    if (v4 != 0) {
        a2->f0x27c_32 = v4;
    }
    return v4;
}

void *sub_1436d11a0(struct s_1436d11a0_0 *a1, uint32_t a2, struct s_1451ab4c0_1 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v5;
    struct s_1436d11a0_32 *v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        v3 = NULL;
        *(uint8_t *)v1 = 1;
        return (void *)v3;
    }
    v4 = 0;
    v5 = v2;
    do {
        v3 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 176)));
        if (v3->f0x240_8 != 0 || v3->f0x24_32 != a2) goto continue_b7;
        if ((uint8_t)sub_1451ab4c0(v3, a3) != 0) {
            v1 = a4;
            *(uint8_t *)v1 = 1;
            return (void *)v3;
        }
        if ((int8_t)v3->f0xd2_8 < 0) {
            return NULL;
        }
        v5 = a1->f0xac_32;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v5);
    v3 = NULL;
    *(uint8_t *)v1 = 1;
    return (void *)v3;
}

int32_t sub_1436d1240(struct s_1436d1240_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v6, v7, v8, v9, v13;
    uint64_t v2, v5;
    void *v3, *v10, *v11, *v12;
    struct s_1436d1240_32 *v4;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x100_64;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 2) - 4);
            if (v6 == 0x1ffff) goto continue_1436d12c1;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v6 ^ v8) > 0x1ffff || (v9 = v4->f0x30_32, (v8 & v9) != v9)) goto continue_1436d12c1;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) goto continue_1436d12c1;
            v11 = ((char *)(v10)) + v7 * v4->f0x8_32;
            if (*(uint32_u *)(((char *)(v11)) + 36) != a2) goto continue_1436d12c1;
            if ((a1->f0x148_8 & 1) != 0) {
                v12 = ((char *)(v11)) + 584;
                v13 = *(uint32_u *)v12;
                sub_1436d0850(a1, ((struct class_1464de9c0 *)(v11)));
                if (v13 != 0) {
                    sub_1414f4a00(*(uint32_u *)v12);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            } else {
                sub_1436d0850(a1, ((struct class_1464de9c0 *)(v11)));
            }
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v11)), 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_1436d12c1:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
            if (v5 != v1) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_1436d1330(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1436d1330_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    void *v7, *v8;

    if (((a1 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2));
        if (v3 == 0x1ffff) goto continue_1436d1395;
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v3 ^ v5) > 0x1ffff || (v6 = v1->f0x30_32, (v5 & v6) != v6)) goto continue_1436d1395;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_1436d1395;
        v8 = ((char *)(v7)) + v4 * v1->f0x8_32;
        if (*(uint32_u *)(((char *)(v8)) + 1096) == a3) {
            return v8;
        }
    continue_1436d1395:
        v2 = v2 + 1;
    } while (a1 != v2);
    return NULL;
}

void *sub_1436d13b0(struct s_1436d13b0_0 *a1)
{
    void *v1;
    struct s_1436d13b0_0 *v2;

    v1 = (void *)sub_14179bba0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_1436d13b0_0 *)a1->f0x0_64;
    return sub_14079e350(((struct s_140008d40_0 *)(((char *)(v1)) + 40)), ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb))));
}

struct s_1436d1400_16 *sub_1436d1400(struct s_1436d1400_0 *a1)
{
    struct s_1436d1400_16 *v1;

    v1 = (struct s_1436d1400_16 *)sub_14179bba0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x20_32 = a1->f0x0_32;
    }
    return v1;
}

int32_t sub_1436d1430(struct s_1436d1430_0 *a1, uint32_t a2)
{
    if ((a1->f0xa8_8 & 1) == 0) {
        return sub_1436d1240(a1, a2);
    }
    return 0;
}

__regs_t sub_1436d1440(int32_t a1)
{
    uint128_t xmm0;
    struct s_1435328a0_0 *rax;

    if (a1 >= 0) {
        rax = (struct s_1435328a0_0 *)((void * (*)(FD_ANYARGS))sub_145071380)((uint32_t)a1,   &xmm0);
        if (rax != NULL) {
            return __tailcall(sub_1435328a0(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1436d1470(int32_t a1, struct s_1436d1470_1 *a2)
{
    struct s_1436d1470_32 *v1;
    struct s_143532920_0 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6;

    if (a1 < 0) {
        return;
    }
    v1 = (struct s_1436d1470_32 *)sub_145071380((uint32_t)a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x83_8 & 0x10) != 0) {
        sub_1435328b0(((struct s_1401a8010_41 *)(v1)));
    }
    if (v1->f0x44_32 == 0) {
        if ((v1->f0x83_8 & 0x40) == 0) {
            return;
        }
        v2 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 == NULL) {
            return;
        }
        sub_143532920(v2); return;
    }
    v3 = v1->f0x4c_32;
    if (((a2 == NULL) | (v3 == 0)) == 0) {
        v4 = a2->f0x24_32;
        v5 = (void *)v1->f0x50_64;
        v6 = 0;
        while (v4 != *(uint32_u *)(((char *)(v5)) + (v6 << 2))) {
            v6 = v6 + 1;
            if (v3 == v6) {
                if ((v1->f0x83_8 & 0x40) == 0) {
                    return;
                }
                v2 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
                if (v2 == NULL) {
                    return;
                }
                sub_143532920(v2); return;
            }
        }
    }
    sub_1435328c0(v1);
    if ((v1->f0x83_8 & 0x40) != 0) {
        v2 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 != NULL) {
            sub_143532920(v2); return;
        }
    }
    return;
}

int8_t sub_1436d1500(struct s_1436d1500_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return 0;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0xe0_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0xe4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0xe8_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0xe8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v6;
        v5 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0xe4_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a2;
    return 1;
}

int8_t sub_1436d1600(struct s_1436d1600_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                return 0;
            }
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v3 == v5) {
        return 0;
    }
    v6 = ((char *)(v3)) + 4;
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    a1->f0xe4_32 = a1->f0xe4_32 - 1;
    return 1;
}

int32_t sub_1436d1660(struct s_1436d1660_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    void *v2, *v4, *v7, *v9;
    struct s_1436d1660_32 *v3;
    struct s_1436d1660_0 *v5;
    struct s_1436d1660_33 *v10, *v11;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = ((struct s_1436d1660_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(a2 % v1) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_1436d1660_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (void *)v3->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
        v6 = v1;
    } else {
        v7 = *(ptr_u *)v4;
        VTCALL(v7, 3)(v4, 1, v7, v2);
        v5 = a1;
        v6 = a1->f0x68_32;
    }
    v8 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v8;
    }
    v9 = (void *)(a1->f0x60_64 + ((uint64_t)(a2 % v6) << 3));
    v10 = ((struct s_1436d1660_33 *)(*(ptr_u *)v9));
    if (v10 == NULL) {
        return v8;
    }
    if (v10->f0x0_32 != a2) {
        for (;;) {
            v11 = (struct s_1436d1660_33 *)v10->f0x10_64;
            if (v11 == NULL) {
                return v8;
            }
            if (v11->f0x0_32 != a2) {
                v10 = v11;
            } else {
                break;
            }
        }
        v9 = ((char *)((void *)v10)) + 16;
        v10 = v11;
    }
    *(uint64_u *)v9 = v10->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
    a1->f0x70_32 = a1->f0x70_32 - 1;
    return v8;
}

void sub_1436d1720(struct s_1436d1720_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;
    int32_t v9;
    struct s_143531a80_0 *v10;

    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x7c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x78_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x7c_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x80_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x80_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x80_64 = (uint64_t)v1;
        a1->f0x78_32 = v6;
        v5 = a1->f0x7c_32;
    }
    a1->f0x7c_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a2;
    v9 = a1->f0x154_32;
    if (v9 < 0) {
        return;
    }
    v10 = (struct s_143531a80_0 *)sub_145071380((uint32_t)v9);
    if (v10 == NULL) {
        return;
    }
    sub_143531a80(v10, a2);
    sub_143531dd0(v10); return;
}

void sub_1436d1830(struct s_1436d1830_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;
    int32_t v7;
    struct s_1401b1c70_0 *v8;

    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x7c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                return;
            }
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v3 == v5) {
        return;
    }
    v6 = ((char *)(v3)) + 4;
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    a1->f0x7c_32 = a1->f0x7c_32 - 1;
    v7 = a1->f0x154_32;
    if (v7 < 0) {
        return;
    }
    v8 = (struct s_1401b1c70_0 *)sub_145071380((uint32_t)v7);
    if (v8 == NULL) {
        return;
    }
    sub_143531b70(v8, a2);
    sub_1401b1c70(v8, 1); return;
}

void sub_1436d18c0(struct s_1436d18c0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v20, v21, v27;
    uint32_t v2, v3, v6, v10, v15, v16, v17, v19, v25;
    void *v4, *v7, *v12, *v18, *v24;
    struct s_1436d18c0_32 *v5;
    int32_t v8;
    struct s_1436d18c0_33 *v13, *v14;
    struct s_1436d18c0_34 *v22, *v23;
    struct s_1436d18c0_35 *v26;
    struct s_1401b1c70_0 *v28;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    if (a2 == NULL) {
        return;
    }
    v1 = VCALL(a2, 1)(a2, local_4c);
    v2 = a1->f0x90_32;
    if (v2 == 0) {
        *(uint32_u *)local_50 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = *(uint32_u *)local_4c;
        v4 = (void *)a1->f0x88_64;
        v5 = ((struct s_1436d18c0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v3 % v2) << 3))));
        if (v5 == NULL) {
            *(uint32_u *)local_50 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            v6 = v2;
            goto L_b16;
        }
        for (;;) {
            if (v3 != v5->f0x0_32) goto continue_1436d1915;
            v7 = (void *)v5->f0x8_64;
            if (v7 == NULL) {
                v6 = v2;
            } else {
                VCALL(v7, 3)(v7, 1, v4);
                v6 = a1->f0x90_32;
            }
            *(uint32_u *)local_50 = 0;
            break;
        continue_1436d1915:
            v5 = (struct s_1436d18c0_32 *)v5->f0x10_64;
            if (v5 == NULL) {
                *(uint32_u *)local_50 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                v6 = v2;
                break;
            }
        }
        if (v6 != 0) goto L_b16;
    }
    v8 = (uint32_t)sub_1400f6200(10);
    a1->f0x90_32 = v8;
    a1->f0x88_64 = sub_144f97130(v8 > -1 ? (uint64_t)(uint32_t)v8 << 3 : 0xffffffffffffffff);
    if (v8 != 0) {
        v9 = 0;
        do {
            *(uint64_u *)(a1->f0x88_64 + (v9 << 3)) = 0;
            v9 = v9 + 1;
        } while ((uint32_t)v8 != v9);
    }
    a1->f0x9f_8 = 1;
    v6 = v8;
L_b16:
    v10 = *(uint32_u *)local_4c;
    v11 = v10 % v6;
    v12 = (void *)a1->f0x88_64;
    v13 = ((struct s_1436d18c0_33 *)(*(ptr_u *)(((char *)(v12)) + (v11 << 3))));
    v14 = v13;
    while (v14 != NULL) {
        if (v10 == v14->f0x0_32) goto L_b33;
        v14 = (struct s_1436d18c0_33 *)v14->f0x10_64;
    }
    v15 = a1->f0x98_32;
    *(ptr_u *)&local_4c[4] = a2;
    v16 = v15 + 1;
    a1->f0x98_32 = v16;
    if (v16 != v6 || a1->f0x9f_8 == 0) {
        v17 = v10;
        v18 = v12;
    } else {
        v19 = (uint32_t)sub_1400f6200(v6);
        v20 = (uint64_t)v19 << 3;
        v18 = (void *)sub_144f97130((int32_t)v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = 0;
        do {
            v22 = ((struct s_1436d18c0_34 *)(*(ptr_u *)(((char *)(v12)) + (v21 << 3))));
            while (v22 != NULL) {
                v23 = (struct s_1436d18c0_34 *)v22->f0x10_64;
                v24 = ((char *)(v18)) + ((uint64_t)(v22->f0x0_32 % v19) << 3);
                v22->f0x10_64 = *(uint64_u *)v24;
                *(ptr_u *)v24 = v22;
                v22 = v23;
            }
            v21 = v21 + 1;
        } while (v21 != v6);
        a1->f0x90_32 = v19;
        if (v12 == NULL) {
            v17 = v10;
            v25 = v19;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = *(uint32_u *)local_4c;
            v25 = a1->f0x90_32;
        }
        a1->f0x88_64 = (uint64_t)v18;
        v11 = v17 % v25;
        v13 = ((struct s_1436d18c0_33 *)(*(ptr_u *)(((char *)(v18)) + (v11 << 3))));
    }
    v26 = (struct s_1436d18c0_35 *)sub_144f97130(24);
    if (v26 != NULL) {
        v26->f0x0_32 = v17;
        v26->f0x8_64 = 0;
        v26->f0x10_64 = (uint64_t)v13;
    }
    v27 = v11 << 3;
    *(ptr_u *)(((char *)(v18)) + v27) = v26;
    a2 = *(ptr_u *)&local_4c[4];
    v14 = ((struct s_1436d18c0_33 *)(*(ptr_u *)(a1->f0x88_64 + v27)));
L_b33:
    v14->f0x8_64 = (uint64_t)a2;
    v28 = (struct s_1401b1c70_0 *)sub_145071380(a1->f0x154_32);
    if (v28 != NULL) {
        if (*(uint8_t *)local_50 == 0) {
            sub_1401b1c70(v28, 1);
        }
        VCALL(a2, 4)(a2, v28);
    }
    return;
}

void sub_1436d1b30(struct s_1436d1b30_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v7;
    struct s_1436d1b30_32 *v3;
    struct s_1436d1b30_33 *v8, *v9;
    struct s_1401b1c70_0 *v10;

    v1 = a1->f0x90_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = ((struct s_1436d1b30_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_1436d1b67;
        v4 = (void *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v1;
        } else {
            v6 = *(ptr_u *)v4;
            VTCALL(v6, 3)(v4, 1, v6, v2);
            v5 = a1->f0x90_32;
        }
        if (v5 != 0) {
            v7 = (void *)(a1->f0x88_64 + ((uint64_t)(a2 % v5) << 3));
            v8 = ((struct s_1436d1b30_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                if (v8->f0x0_32 != a2) {
                    for (;;) {
                        v9 = (struct s_1436d1b30_33 *)v8->f0x10_64;
                        if (v9 == NULL) goto L_b15;
                        if (v9->f0x0_32 == a2) {
                            v7 = ((char *)((void *)v8)) + 16;
                            v8 = v9;
                            break;
                        }
                        v8 = v9;
                    }
                }
                *(uint64_u *)v7 = v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                a1->f0x98_32 = a1->f0x98_32 - 1;
            }
        }
    L_b15:
        v10 = (struct s_1401b1c70_0 *)sub_145071380(a1->f0x154_32);
        if (v10 == NULL) break;
        sub_1401b1c70(v10, 1); return;
    continue_1436d1b67:
        v3 = (struct s_1436d1b30_32 *)v3->f0x10_64;
    }
    return;
}

void sub_1436d1c20(struct s_1436d1c20_0 *a1, struct s_1436d1c20_1 *a2)
{
    a1->f0xd_64 = a2->f0xd_64;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x30_64 = a2->f0x30_64;
    return;
}

void sub_1436d1c60(struct s_145118560_0 *a1)
{
    sub_145118560(a1); return;
}

void sub_1436d1c70(struct s_1436d1c70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x50_32;
    }
    a1->f0x50_32 = v1 | a2;
    return;
}

void sub_1436d1c80(struct s_1436d1c80_0 *a1, uint32_t a2)
{
    a1->f0x50_32 = a1->f0x50_32 & ~a2;
    return;
}

void sub_1436d1c90(struct s_1436d1c90_0 *a1)
{
    a1->f0x50_32 = 0;
    return;
}

void sub_1436d1ca0(struct s_1436d1ca0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x54_32 = a2;
    a1->f0x58_32 = a3;
    a1->f0x5c_32 = a4;
    return;
}

uint64_t sub_1436d1cb0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = ~a1 & a2;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

void sub_1436d1cc0(void *a1, struct s_14047eb00_1 *a2)
{
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(a1)) + 96)), a2); return;
}

void sub_1436d1cd0(void *a1)
{
    void *v1;
    uint128_t local_28;

    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)(&g_14678d1bb)), 0);
    v1 = ((char *)(a1)) + 96;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    *(uint128_u *)v1 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    return;
}

void sub_1436d1d20(void *a1, struct s_14047eb00_1 *a2)
{
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(a1)) + 112)), a2); return;
}

int8_t sub_1436d1d30(struct s_1436d1d30_0 *a1)
{
    uint32_t v1, v2, v6, v7;
    uint8_t v3;
    uint64_t v4;
    struct s_1436d1d30_32 *v5;

    if (__builtin_expect(!!(a1->f0xa0_8 == 0), 1)) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128)));
        if ((~(uint8_t)v1 & 7) == 0) {
            v2 = a1->f0x90_32;
            v3 = 1;
            v4 = (uint64_t)v2 & 0x1ffff;
            if (v4 == 0x1ffff) {
                return v3;
            }
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                return v3;
            }
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                return v3;
            }
            v7 = v5->f0x30_32;
            if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
                return v3;
            }
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a1))) != 0) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0 || a1->f0x50_32 != 0) {
            return 0;
        }
    } else if (a1->f0x50_32 != 0) {
        return 0;
    }
    if (a1->f0x5c_32 != 0 || (a1->f0x54_32 | a1->f0x58_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_overflow_s8(0, a1->f0x6f_8) || a1->f0x60_64 == 0), 0)) {
        v3 = (a1->f0x70_64 == 0) | sub_overflow_s8(0, a1->f0x7f_8);
    } else {
        v3 = 0;
    }
    return v3;
}

struct s_1436d1e40_0 *sub_1436d1e40(struct s_1436d1e40_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3)
{
    void *v1, *v9, *v10;
    uint32_t v2, v4, v6, v7, v13, v14, v17, v18;
    uint64_t v3, v8, v15;
    struct s_1436d1e40_32 *v5;
    int8_t v11;
    struct s_1436d1e40_33 *v12;
    struct s_1436d1e40_34 *v16;
    uint128_t local_38;

    sub_145071840(((struct s_1400ff690_0 *)(a1)));
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 96)), ((void *)(&g_14678d1bb)), 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 112)), ((void *)(&g_14678d1bb)), 0);
    v1 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v1 = 0;
    v2 = a3->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0x1ffff;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0x1ffff;
                } else {
                    v8 = (uint32_t)v3 * v5->f0x8_32;
                    v9 = (void *)v5->f0x0_64;
                    a1->f0x90_32 = 0x1ffff;
                    if (v9 == NULL) {
                        v4 = 0x1ffff;
                    } else {
                        v10 = ((char *)(v9)) + v8;
                        v11 = *(uint8_t *)(((char *)(v10)) + 48);
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                        v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        v4 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a1->f0x90_32 = v4;
    a1->f0x94_8 = 0;
    a1->f0x98_32 = 0x1ffff;
    a1->f0x9c_32 = a2;
    a1->f0xa0_8 = 0;
    v14 = a3->f0x28_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 != NULL) {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18) && v16->f0x0_64 != 0) {
                return a1;
            }
        }
    }
    sub_144fa06a0(a3, &local_38);
    *(uint128_t *)v1 = local_38;
    return a1;
}

struct s_1436d1ff0_0 *sub_1436d1ff0(struct s_1436d1ff0_0 *a1, uint32_t a2)
{
    sub_145071840(((struct s_1400ff690_0 *)(a1)));
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 96)), ((void *)(&g_14678d1bb)), 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 112)), ((void *)(&g_14678d1bb)), 0);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x90_32 = 0x1ffff;
    a1->f0x94_8 = 0;
    a1->f0x98_32 = 0x1ffff;
    a1->f0x9c_32 = a2;
    a1->f0xa0_8 = 1;
    return a1;
}

void sub_1436d2070(struct s_1436d2070_0 *a1)
{
    sub_1436d0fb0(a1->f0x98_32);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 112)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 96))); return;
}

int8_t sub_1436d20a0(struct s_1436d20a0_0 *a1, uint32_t a2, struct s_1436d20a0_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7, v11;
    struct s_1436d20a0_32 *v3;
    uint8_t v8;
    uint128_t v9, v10;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x9c_32 != a2) {
        return 0;
    }
    v1 = a3->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    v7 = sub_1436d10b0(a1->f0x90_32, v6 + (uint32_t)v2 * v3->f0x8_32);
                    v8 = 1;
                    if ((uint8_t)v7 == 0) {
                        return 0;
                    }
                    return v8;
                }
            }
        }
    }
    sub_144fa06a0(a3, &local_28);
    v9 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        local_48 = v9;
        local_38 = v10;
        v11 = sub_1436d1050(&local_38, &local_48);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1436d2190(struct s_1436d2190_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1436d2190_32 *v3;
    struct s_1436d0f50_1 *v7;
    struct s_1436d2260_0 *v8;
    uint128_t local_18;

    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    v7 = (struct s_1436d0f50_1 *)sub_140d23170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x9c_32, ((void *)(v6 + (uint32_t)v2 * v3->f0x8_32)));
                    if (v7 == NULL) {
                        return;
                    }
                    sub_1436d0f50(((struct s_140183fc0_32 *)(a1)), v7); return;
                }
            }
        }
    }
    v8 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v7 = (struct s_1436d0f50_1 *)sub_1436d2260(v8, a1->f0x9c_32, &local_18);
    if (v7 == NULL) {
        return;
    }
    sub_1436d0f50(((struct s_140183fc0_32 *)(a1)), v7); return;
}

void *sub_1436d2260(struct s_1436d2260_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_1436d2260_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t v6, v7;
    uint128_t local_78;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v3 = a1->f0xac_32;
    if (v3 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    do {
        v2 = ((struct s_1436d2260_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v5 + 176)));
        if (v2->f0x24_32 == a2 && (v2->f0x40_32 & 0x7f) == 4) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48)), &local_78);
            v7 = *(uint128_t *)a3;
            v6 = local_78;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}

struct s_1436d2360_0 *sub_1436d2360(struct s_1436d2360_0 *a1, struct s_1436d2360_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v25, v26, v27, v28, v33;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v23, v30, v34;
    void *v15, *v19, *v22, *v29, *v31;
    uint128_t v32;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14087d240(a1);
    v2 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1), 0)) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (v12 << 4) + (v12 << 7);
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 144;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 144 + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = ((char *)(v19)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = (uint64_t)v19 + (v21 << 3) + 16;
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v28 = (v27 >> 16) ^ v27;
                    v29 = (void *)a1->f0x8_64;
                    v30 = (v28 >> 7) & v25;
                    for (;;) {
                        v31 = ((char *)(v29)) + v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(((char *)(v31)) + v34) = (uint8_t)v28 & 0x7f;
                    *(uint64_u *)(((char *)(v31)) + (v34 << 3) + 16) = *(uint64_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = ((char *)(v19)) + 144;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void *sub_1436d25a0(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v27;
    void *v2, *v12, *v13, *v15, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v23, v24, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 80 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (v21 >> 7) & v18;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = ((char *)(v2)) + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v18;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(((char *)(v25)) + (v28 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 80;
    } while (v13 != v12);
    return v2;
}

int32_t sub_1436d2700(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((char *)(a1)) + 16;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) == a2) {
                    return v14 | (v9 << 4);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v16;
}

void sub_1436d27b0(struct s_1436d27b0_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v4, v5, v6, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v2, *v8;
    uint64_t v7, v12, v13, v18, v19, v20, v24;
    uint128_t v9, v21;

    v1 = a1->f0x0_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a2 >> 4;
    v4 = v1 - 1;
    v5 = v3;
    v6 = a2 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = ((char *)(v2)) + v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v3 != v5) {
            if (v11 == 0) break;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v8 + (v12 << 2) + 16;
                v14 = *(uint32_u *)v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & v4;
                if (v5 - v17 + (v5 < v17 ? v1 : 0) <= (v3 < v17 ? v1 : 0) + (v3 - v17)) break;
                v12 = v12 + 1;
                if (__builtin_expect(!!(v11 == v12), 0)) {
                    v18 = v11;
                    goto L_b12;
                }
            }
            v19 = v6;
            v20 = (uint64_t)v5 * 80 + (uint64_t)v2;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(((char *)(v8)) + v12);
            *(uint32_u *)(v20 + (v19 << 2) + 16) = *(uint32_u *)v13;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v11;
            v12 = v6;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(((char *)(v8)) + v24) = *(uint8_t *)(((char *)(v8)) + v23);
            *(uint32_u *)(((char *)(v8)) + (v24 << 2) + 16) = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v23 << 2) + 16);
            v5 = v7;
            v6 = v23;
        } else {
            v5 = v7;
            v6 = v12;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v5 * 80 + v6) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1436d2920(void)
{
    struct s_1436d2920_32 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;
    uint64_t v4, v5, v22;

    sub_1436d2aa0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)));
    v1 = ((struct s_140005570_0 *)(*(ptr_u *)&g_1492e0490));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)&g_1492e0490 = 0;
        return;
    }
    sub_145abed70(((struct s_1400598b0_0 *)(((char *)((void *)v1)) + 32)));
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)v1->f0x18_64;
    }
    v1->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    sub_140cb9ac0(v1);
    v22 = v1->f0x8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    *(uint64_u *)&g_1492e0490 = 0;
    return;
}

void sub_1436d2aa0(struct s_1436d2aa0_0 *a1)
{
    sub_1436d2ad0(((void *)(a1->f0xa0_64)), a1->f0xa8_16);
    sub_140cb9ac0(((struct s_140005570_0 *)(a1))); return;
}

void sub_1436d2ad0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
        v2 = 0;
        do {
            sub_142c13e70(*(uint32_u *)(((char *)(a1)) + v2));
            v2 = v2 + 24;
        } while (v1 != v2);
    }
    return;
}

void sub_1436d2b10(struct s_1436d2b10_0 *a1, struct s_1436d2b10_1 *a2)
{
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_8 = a2->f0x14_8;
    return;
}

int32_t sub_1436d2b20(struct s_1436d2b20_0 *a1, uint32_t a2)
{
    struct s_1436c1ae0_1 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1436d2b20_33 *v3;
    void *v7;
    struct s_1436d2b20_32 *v8;

    v1 = (struct s_1436c1ae0_1 *)sub_140f1b390(((struct s_140f1b390_0 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((struct s_140040480_32 *)(((char *)(v7)) + v4 * v3->f0x8_32));
                    goto L_b8;
                }
            }
        }
    }
    v8 = (struct s_1436d2b20_32 *)sub_1436d2bd0(((struct s_140503770_0 *)(*(uint64_u *)&g_14a9b3e18)), a2);
    if (v8 == NULL) {
        return 0;
    }
L_b8:
    if (v8->f0x24_32 == a2) {
        sub_1436c19f0(((struct s_14056fec0_72 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v8)), v1);
        return sub_140f1b230(a1);
    }
    return 0;
}

void *sub_1436d2bd0(struct s_1436d2bd0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v12;
    uint32_t v2, v8, v9, v10, v11;
    struct s_1436d2bd0_32 *v5;
    uint64_t v6, v7;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xf34_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = (void *)a1->f0xf38_64;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v6 = (uint64_t)v2 << 2;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v4)) + v7);
        if (v8 == 0x1ffff) goto continue_1436d2c54;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v8 ^ v10) > 0x1ffff || (v11 = v5->f0x30_32, (v10 & v11) != v11)) goto continue_1436d2c54;
        v12 = (void *)v5->f0x0_64;
        if (v12 == NULL) goto continue_1436d2c54;
        v3 = ((char *)(v12)) + v9 * v5->f0x8_32;
        if (*(uint32_u *)(((char *)(v3)) + 36) == a2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
    continue_1436d2c54:
        v7 = v7 + 4;
    } while (v6 != v7);
    v3 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_1436d2c80(struct s_1436cde30_1 *a1, uint32_t a2)
{
    struct s_1436d2c80_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(((a2 == 0x1ffff) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                sub_1436cde30(((char *)(v5)) + v2 * v1->f0x8_32, a1); return;
            }
        }
    }
    return;
}

void sub_1436d2ce0(struct s_1436cde90_1 *a1, uint32_t a2)
{
    struct s_1436d2ce0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(((a2 == 0x1ffff) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                sub_1436cde90(((char *)(v5)) + v2 * v1->f0x8_32, a1); return;
            }
        }
    }
    return;
}

uint64_t sub_1436d2d40(struct s_1436cddd0_1 *a1, uint32_t a2)
{
    struct s_1436d2d40_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(((a2 == 0x1ffff) | (a1 == NULL)) != 0), 0)) {
        return 0xffffffff;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((a2 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)), 0)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            return sub_1436cddd0(((char *)(v5)) + v2 * v1->f0x8_32, a1);
        }
    }
    return 0xffffffff;
}

struct s_1452dfd90_0 *sub_1436d2db0(struct s_1436d2db0_0 *a1)
{
    struct s_1452dfd90_0 *v1, *v2;

    v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return v1;
}

int32_t sub_1436d2e00(struct s_1436d2e00_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)(a1->f0xd0_32 << 21) >> 21;
}

int32_t sub_1436d2e20(uint32_t a1)
{
    return sub_145509c60(((void *)(*(uint64_u *)&g_146d70db8)), *(uint16_u *)&g_146d70dd4, a1);
}

int32_t sub_1436d2e40(struct s_141a5d390_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_1464ec780 + ((uint64_t)(uint32_t)sub_141a5d390(a1, (a2 & 0xffffffffffffff00) | 1) << 2));
    return v1;
}

void *sub_1436d2e60(uint32_t a1, struct s_145072400_1 *a2)
{
    void *v1, *v3, *v5, *v16, *v17;
    uint32_t v2, v14;
    struct s_1436d2e60_32 *v4;
    struct s_1436d2e60_33 *v6, *v7;
    struct s_1436d2e60_34 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;

    v1 = (void *)sub_140c84880(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_148efdbb0;
    if (v2 != 0) {
        v3 = (void *)(*(uint64_u *)&g_148efdba8 + ((uint64_t)(a1 % v2) << 3));
        v4 = ((struct s_1436d2e60_32 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            while (v4->f0x0_32 != a1) {
                v4 = (struct s_1436d2e60_32 *)v4->f0x70_64;
                if (v4 == NULL) goto L_b12;
            }
            v5 = v3;
            do {
                v6 = ((struct s_1436d0c40_33 *)(*(ptr_u *)v5));
                v5 = ((char *)((void *)v6)) + 112;
            } while (v6->f0x0_32 != a1);
            if (v6->f0x58_64 != 0) {
                do {
                    v7 = ((struct s_1436d0c40_33 *)(*(ptr_u *)v3));
                    v3 = ((char *)((void *)v7)) + 112;
                } while (v7->f0x0_32 != a1);
                return ((void *)(((fn_t)v7->f0x58_64)(((uint64_t)v7 + 23) & 0xfffffffffffffff0, v1, a2)));
            }
        }
    }
L_b12:
    if ((uint8_t)sub_140c832e0() != 0) {
        return NULL;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_14648d780 *)((struct class_14648d780 *)v17))->ctor(a1, v1, a2);
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void *sub_1436d2fa0(struct s_1436d2fa0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)v1;
            if (v2 != 0) {
                v3 = v2;
                break;
            }
        }
        v4 = a1->f0x0_32;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v3 = 0;
            break;
        }
        a1 = (struct s_1436d2fa0_0 *)sub_141aef380(v4);
        if (a1 == NULL) {
            v3 = 0;
            break;
        }
    }
    *(uint32_u *)a2 = v3;
    return (void *)a1;
}

void sub_1436d2fe0(struct s_1436d2fe0_0 *a1)
{
    struct s_1436d2fe0_32 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    int32_t v7, v16, v48, v54, v143, v149;
    uint32_t v8, v12, v14, v19, v21, v28, v30, v32, v34, v36, v37, v39, v44, v46, v49, v57, v59, v64,
        v65, v67, v73, v74, v76, v81, v82, v84, v89, v90, v92, v97, v101, v120, v123, v125, v128, v130,
        v133, v135, v136, v138, v144, v152, v154;
    void *v9, *v15, *v17, *v22, *v25, *v31, *v35, *v40, *v50, *v55, *v60, *v68, *v77, *v85, *v93, *v100,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117,
        *v118, *v119, *v124, *v129, *v134, *v139, *v145, *v148, *v150, *v155;
    uint64_t v10, v13, v20, v23, v27, v29, v33, v38, v41, v45, v51, v58, v61, v66, v69, v75, v78, v83,
        v86, v91, v94, v99, v102, v103, v121, v122, v126, v127, v131, v132, v137, v140, v146, v153, v156;
    struct s_1436d2fe0_33 *v11;
    int64_t v18, v56, v151;
    struct s_1436d2fe0_34 *v24, *v26;
    struct s_1436d2fe0_35 *v42, *v43;
    struct s_1436d2070_0 *v47;
    struct s_1436d2fe0_36 *v52;
    struct s_1436d2070_0 *v53;
    struct s_1436d2fe0_37 *v62, *v63;
    struct s_1436d2fe0_38 *v70, *v72;
    struct s_1450cb0e0_0 *v71;
    struct s_1436d2fe0_39 *v79, *v80;
    struct s_1436d2fe0_40 *v87, *v88;
    struct s_1436d2fe0_41 *v95, *v96;
    struct s_1436d2fe0_45 *v98;
    struct s_1436d2fe0_42 *v141, *v142;
    struct s_1436d2fe0_43 *v147;
    struct s_1436d2fe0_44 *v157, *v158;

    v1 = (struct s_1436d2fe0_32 *)a1->f0x40138_64;
    if (v1 != NULL) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x68_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x60_16);
        }
        v1->f0x68_64 = 0;
        v3 = (struct s_1452e2b10_0 *)v1->f0x58_64;
        if (v3 != NULL) {
            sub_1452e2b10(v3, v1->f0x50_16);
        }
        v1->f0x58_64 = 0;
        v4 = (struct s_1452e2b10_0 *)v1->f0x48_64;
        if (v4 != NULL) {
            sub_1452e2b10(v4, v1->f0x40_16);
        }
        v1->f0x48_64 = 0;
        v5 = (struct s_1452e2b10_0 *)v1->f0x38_64;
        if (v5 != NULL) {
            sub_1452e2b10(v5, v1->f0x30_16);
        }
        v1->f0x38_64 = 0;
        v6 = (struct s_1452e2b10_0 *)v1->f0x28_64;
        if (v6 != NULL) {
            sub_1452e2b10(v6, v1->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
        a1->f0x40138_64 = 0;
    }
    sub_145402d30(a1);
    v7 = a1->f0x1a18_32;
    if (v7 < 1) {
        v8 = v7;
    } else {
        v9 = (void *)a1->f0x1a10_64;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_1436d2fe0_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
            if (v11 != NULL) {
                v8 = v7;
                break;
            }
            v10 = v10 + 1;
            if ((uint64_t)v7 == v10) {
                v8 = v7;
                goto L_b30;
            }
        }
        do {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = 0;
                v14 = v12;
                do {
                    v15 = *(ptr_u *)(v11->f0x10_64 + (v13 << 3));
                    if (v15 != NULL) {
                        VCALL(v15, 0)(v15, 1);
                        v14 = v11->f0xc_32;
                    }
                    v13 = v13 + 1;
                } while (v13 < v14);
                v8 = a1->f0x1a18_32;
            }
            v11->f0xc_32 = 0;
            v11 = (struct s_1436d2fe0_33 *)v11->f0x38_64;
            if (v11 != NULL) continue;
            v16 = v10 + 1;
            if (v16 >= (int32_t)v8) continue;
            v17 = (void *)a1->f0x1a10_64;
            v18 = (int64_t)v16 + 1;
            for (;;) {
                v11 = ((struct s_1436d2fe0_33 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
                if (v11 != NULL) break;
                if (v18 < (int32_t)v8) {
                    v18 = v18 + 1;
                } else {
                    break;
                }
            }
            v10 = v18 - 1;
        } while (v11 != NULL);
    }
L_b30:
    v19 = a1->f0x1a20_32;
    if (((v19 != 0) & (v8 != 0)) == 1) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = (void *)a1->f0x1a10_64;
            v23 = v20 << 3;
            v24 = ((struct s_1436d2fe0_34 *)(*(ptr_u *)(((char *)(v22)) + v23)));
            if (v24 == NULL) goto continue_b38;
            do {
                v25 = (void *)v24->f0x10_64;
                v26 = (struct s_1436d2fe0_34 *)v24->f0x38_64;
                v24->f0xc_32 = 0;
                if (__builtin_expect(!!((uint64_t)v24 + 24 != (uint64_t)v25 && v25 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 64);
                v21 = v21 - 1;
                v24 = v26;
            } while (v24 != NULL);
            v22 = (void *)a1->f0x1a10_64;
        continue_b38:
            *(uint64_u *)(((char *)(v22)) + v23) = 0;
            v20 = v20 + 1;
        } while (v20 < v8 && v21 != 0);
    }
    a1->f0x1a20_32 = 0;
    if (a1->f0xac_32 != 0) {
        v27 = 0;
        do {
            sub_140509850(a1, ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v27 << 3) + 176))), 1, 0);
            v27 = v27 + 1;
        } while (v27 < a1->f0xac_32);
    }
    a1->f0xac_32 = 0;
    a1->f0xbf4_32 = 0;
    a1->f0xe14_32 = 0;
    a1->f0xe44_32 = 0;
    a1->f0xe04_32 = 0;
    v28 = a1->f0x7bfc_32;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = *(ptr_u *)(a1->f0x7c00_64 + (v29 << 3));
            if (v31 != NULL) {
                VCALL(v31, 2)(v31, 1);
                v30 = a1->f0x7bfc_32;
            }
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    a1->f0x7bfc_32 = 0;
    v32 = a1->f0x7c4c_32;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = *(ptr_u *)(a1->f0x7c50_64 + (v33 << 3));
            if (v35 != NULL) {
                VCALL(v35, 2)(v35, 1);
                v34 = a1->f0x7c4c_32;
            }
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    a1->f0x7c4c_32 = 0;
    v36 = a1->f0x7ca0_32;
    v37 = a1->f0x7ca8_32;
    if (__builtin_expect(!!(((v37 != 0) & (v36 != 0)) == 1), 1)) {
        v38 = 0;
        v39 = v37;
        do {
            v40 = (void *)a1->f0x7c98_64;
            v41 = v38 << 3;
            v42 = ((struct s_1436d2fe0_35 *)(*(ptr_u *)(((char *)(v40)) + v41)));
            if (v42 == NULL) goto continue_b58;
            do {
                v43 = (struct s_1436d2fe0_35 *)v42->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 16);
                v39 = v39 - 1;
                v42 = v43;
            } while (v42 != NULL);
            v40 = (void *)a1->f0x7c98_64;
        continue_b58:
            *(uint64_u *)(((char *)(v40)) + v41) = 0;
            v38 = v38 + 1;
        } while (v38 < v36 && v39 != 0);
    }
    a1->f0x7ca8_32 = 0;
    v44 = a1->f0x7cb4_32;
    if (v44 != 0) {
        v45 = 0;
        v46 = v44;
        do {
            v47 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v45 << 3))));
            if (v47 != NULL) {
                sub_1436d2070(v47);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 176);
                v46 = a1->f0x7cb4_32;
            }
            v45 = v45 + 1;
        } while (v45 < v46);
    }
    a1->f0x7cb4_32 = 0;
    v48 = a1->f0x7cd8_32;
    if (v48 < 1) {
        v49 = v48;
    } else {
        v50 = (void *)a1->f0x7cd0_64;
        v51 = 0;
        for (;;) {
            v52 = ((struct s_1436d2fe0_36 *)(*(ptr_u *)(((char *)(v50)) + (v51 << 3))));
            if (v52 != NULL) {
                v49 = v48;
                break;
            }
            v51 = v51 + 1;
            if ((uint64_t)v48 == v51) {
                v49 = v48;
                goto L_b79;
            }
        }
        do {
            v53 = (struct s_1436d2070_0 *)v52->f0x8_64;
            if (v53 != NULL) {
                sub_1436d2070(v53);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 176);
                v49 = a1->f0x7cd8_32;
            }
            v52 = (struct s_1436d2fe0_36 *)v52->f0x10_64;
            if (v52 != NULL) continue;
            v54 = v51 + 1;
            if (v54 >= (int32_t)v49) continue;
            v55 = (void *)a1->f0x7cd0_64;
            v56 = (int64_t)v54 + 1;
            for (;;) {
                v52 = ((struct s_1436d2fe0_36 *)(*(ptr_u *)(((char *)(v55)) + (v56 << 3) - 8)));
                if (v52 != NULL) break;
                if (v56 < (int32_t)v49) {
                    v56 = v56 + 1;
                } else {
                    break;
                }
            }
            v51 = v56 - 1;
        } while (v52 != NULL);
    }
L_b79:
    v57 = a1->f0x7ce0_32;
    if (((v57 != 0) & (v49 != 0)) == 1) {
        v58 = 0;
        v59 = v57;
        do {
            v60 = (void *)a1->f0x7cd0_64;
            v61 = v58 << 3;
            v62 = ((struct s_1436d2fe0_37 *)(*(ptr_u *)(((char *)(v60)) + v61)));
            if (v62 == NULL) goto continue_b84;
            do {
                v63 = (struct s_1436d2fe0_37 *)v62->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 24);
                v59 = v59 - 1;
                v62 = v63;
            } while (v62 != NULL);
            v60 = (void *)a1->f0x7cd0_64;
        continue_b84:
            *(uint64_u *)(((char *)(v60)) + v61) = 0;
            v58 = v58 + 1;
        } while (v58 < v49 && v59 != 0);
    }
    a1->f0x7ce0_32 = 0;
    sub_14575c7e0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 144)));
    v64 = a1->f0x40160_32;
    v65 = a1->f0x40168_32;
    if (((v65 != 0) & (v64 != 0)) == 1) {
        v66 = 0;
        v67 = v65;
        do {
            v68 = (void *)a1->f0x40158_64;
            v69 = v66 << 3;
            v70 = ((struct s_1436d2fe0_38 *)(*(ptr_u *)(((char *)(v68)) + v69)));
            if (v70 == NULL) goto continue_b93;
            do {
                v71 = (struct s_1450cb0e0_0 *)v70->f0x8_64;
                v72 = (struct s_1436d2fe0_38 *)v70->f0x18_64;
                if (v71 != NULL) {
                    sub_1450cb0e0(v71, ((char *)((void *)v70)) + 8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 32);
                v67 = v67 - 1;
                v70 = v72;
            } while (v70 != NULL);
            v68 = (void *)a1->f0x40158_64;
        continue_b93:
            *(uint64_u *)(((char *)(v68)) + v69) = 0;
            v66 = v66 + 1;
        } while (v66 < v64 && v67 != 0);
    }
    a1->f0x40168_32 = 0;
    sub_1419aee50(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x7cf0)));
    a1->f0x40110_16 = 0;
    a1->f0x40100_8 = 1;
    a1->f0x1ae0_64 = 0;
    v73 = a1->f0x1af0_32;
    v74 = a1->f0x1af8_32;
    if (((v74 != 0) & (v73 != 0)) == 1) {
        v75 = 0;
        v76 = v74;
        do {
            v77 = (void *)a1->f0x1ae8_64;
            v78 = v75 << 3;
            v79 = ((struct s_1436d2fe0_39 *)(*(ptr_u *)(((char *)(v77)) + v78)));
            if (v79 == NULL) goto continue_b100;
            do {
                v80 = (struct s_1436d2fe0_39 *)v79->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 16);
                v76 = v76 - 1;
                v79 = v80;
            } while (v79 != NULL);
            v77 = (void *)a1->f0x1ae8_64;
        continue_b100:
            *(uint64_u *)(((char *)(v77)) + v78) = 0;
            v75 = v75 + 1;
        } while (v75 < v73 && v76 != 0);
    }
    a1->f0x1af8_32 = 0;
    v81 = a1->f0x80_32;
    v82 = a1->f0x88_32;
    if (((v82 != 0) & (v81 != 0)) == 1) {
        v83 = 0;
        v84 = v82;
        do {
            v85 = (void *)a1->f0x78_64;
            v86 = v83 << 3;
            v87 = ((struct s_1436d2fe0_40 *)(*(ptr_u *)(((char *)(v85)) + v86)));
            if (v87 == NULL) goto continue_b107;
            do {
                v88 = (struct s_1436d2fe0_40 *)v87->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 16);
                v84 = v84 - 1;
                v87 = v88;
            } while (v87 != NULL);
            v85 = (void *)a1->f0x78_64;
        continue_b107:
            *(uint64_u *)(((char *)(v85)) + v86) = 0;
            v83 = v83 + 1;
        } while (v83 < v81 && v84 != 0);
    }
    a1->f0x88_32 = 0;
    v89 = a1->f0x1b50_32;
    v90 = a1->f0x1b58_32;
    if (((v90 != 0) & (v89 != 0)) == 1) {
        v91 = 0;
        v92 = v90;
        do {
            v93 = (void *)a1->f0x1b48_64;
            v94 = v91 << 3;
            v95 = ((struct s_1436d2fe0_41 *)(*(ptr_u *)(((char *)(v93)) + v94)));
            if (v95 == NULL) goto continue_b114;
            do {
                v96 = (struct s_1436d2fe0_41 *)v95->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 16);
                v92 = v92 - 1;
                v95 = v96;
            } while (v95 != NULL);
            v93 = (void *)a1->f0x1b48_64;
        continue_b114:
            *(uint64_u *)(((char *)(v93)) + v94) = 0;
            v91 = v91 + 1;
        } while (((v91 < v89) & (v92 != 0)) != 0);
    }
    a1->f0x1b58_32 = 0;
    a1->f0x6e04_32 = 0;
    a1->f0x72a4_32 = 0;
    a1->f0x7744_32 = 0;
    v97 = a1->f0x1bd4_32;
    if (__builtin_expect(!!(v97 != 0), 0)) {
        v98 = (struct s_1436d2fe0_45 *)a1->f0x1be0_64;
        v99 = (uint64_t)v97 * 2624 + (uint64_t)v98;
        do {
            v100 = (void *)v98->f0x20_64;
            v101 = v98->f0x10_32;
            if (v101 != 0) {
                v102 = ((uint64_t)v101 << 4) + ((uint64_t)v101 << 6);
                v103 = 0;
                do {
                    v104 = ((char *)(v100)) + v103;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v104)), 0)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = ((char *)(v104)) + 1;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v105)), 0)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = ((char *)(v104)) + 2;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v106)), 0)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = ((char *)(v104)) + 3;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v107)), 0)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = ((char *)(v104)) + 4;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v108)), 0)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = ((char *)(v104)) + 5;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v109)), 0)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = ((char *)(v104)) + 6;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v110)), 0)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = ((char *)(v104)) + 7;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v111)), 0)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = ((char *)(v104)) + 8;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v112)), 0)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = ((char *)(v104)) + 9;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v113)), 0)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = ((char *)(v104)) + 10;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v114)), 0)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = ((char *)(v104)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = ((char *)(v104)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = ((char *)(v104)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = ((char *)(v104)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = ((char *)(v104)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v103 = v103 + 80;
                } while (v102 != v103);
                v100 = (void *)v98->f0x20_64;
            }
            v98->f0x14_32 = 0;
            if ((uint64_t)v98 + 48 != (uint64_t)v100 && v100 != NULL) {
                sub_144d9c130(((uint64_t)(v100)));
            }
            v98->f0x10_32 = 32;
            v98->f0x20_64 = 0;
            v98 = ((struct s_140a21470_3 *)(((char *)((void *)v98)) + 2624));
        } while ((uint64_t)v98 != v99);
    }
    a1->f0x1bd4_32 = 0;
    v120 = a1->f0x6f94_32;
    if (v120 != 0) {
        v121 = 8;
        v122 = 0;
        v123 = v120;
        do {
            v124 = *(ptr_u *)(a1->f0x6f98_64 + v121);
            if (v124 != NULL) {
                VCALL(v124, 3)(v124, 1);
                v123 = a1->f0x6f94_32;
            }
            v122 = v122 + 1;
            v121 = v121 + 24;
        } while (v122 < v123);
    }
    a1->f0x6f94_32 = 0;
    v125 = a1->f0x7434_32;
    if (v125 != 0) {
        v126 = 8;
        v127 = 0;
        v128 = v125;
        do {
            v129 = *(ptr_u *)(a1->f0x7438_64 + v126);
            if (v129 != NULL) {
                VCALL(v129, 3)(v129, 1);
                v128 = a1->f0x7434_32;
            }
            v127 = v127 + 1;
            v126 = v126 + 24;
        } while (v127 < v128);
    }
    a1->f0x7434_32 = 0;
    v130 = a1->f0x78d4_32;
    if (v130 != 0) {
        v131 = 8;
        v132 = 0;
        v133 = v130;
        do {
            v134 = *(ptr_u *)(a1->f0x78d8_64 + v131);
            if (v134 != NULL) {
                VCALL(v134, 3)(v134, 1);
                v133 = a1->f0x78d4_32;
            }
            v132 = v132 + 1;
            v131 = v131 + 24;
        } while (v132 < v133);
    }
    a1->f0x78d4_32 = 0;
    v135 = a1->f0x7be8_32;
    v136 = a1->f0x7bf0_32;
    if (((v136 != 0) & (v135 != 0)) == 1) {
        v137 = 0;
        v138 = v136;
        do {
            v139 = (void *)a1->f0x7be0_64;
            v140 = v137 << 3;
            v141 = ((struct s_1436d2fe0_42 *)(*(ptr_u *)(((char *)(v139)) + v140)));
            if (v141 == NULL) goto continue_b136;
            do {
                v142 = (struct s_1436d2fe0_42 *)v141->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v141, 24);
                v138 = v138 - 1;
                v141 = v142;
            } while (v141 != NULL);
            v139 = (void *)a1->f0x7be0_64;
        continue_b136:
            *(uint64_u *)(((char *)(v139)) + v140) = 0;
            v137 = v137 + 1;
        } while (v137 < v135 && v138 != 0);
    }
    a1->f0x7bf0_32 = 0;
    sub_1419ac510(a1);
    sub_1419ad070(((struct s_140026960_0 *)(a1)));
    sub_1405054d0(a1, 1);
    v143 = a1->f0x40120_32;
    if (v143 < 1) {
        v144 = v143;
    } else {
        v145 = (void *)a1->f0x40118_64;
        v146 = 0;
        for (;;) {
            v147 = ((struct s_1436d2fe0_43 *)(*(ptr_u *)(((char *)(v145)) + (v146 << 3))));
            if (v147 != NULL) {
                v144 = v143;
                break;
            }
            v146 = v146 + 1;
            if ((uint64_t)v143 == v146) {
                v144 = v143;
                goto L_b152;
            }
        }
        do {
            v148 = (void *)v147->f0x50_64;
            if (v148 != NULL) {
                VCALL(v148, 1)(v148, 1);
                v144 = a1->f0x40120_32;
            }
            v147 = (struct s_1436d2fe0_43 *)v147->f0x60_64;
            if (v147 != NULL) continue;
            v149 = v146 + 1;
            if (v149 >= (int32_t)v144) continue;
            v150 = (void *)a1->f0x40118_64;
            v151 = (int64_t)v149 + 1;
            for (;;) {
                v147 = ((struct s_1436d2fe0_43 *)(*(ptr_u *)(((char *)(v150)) + (v151 << 3) - 8)));
                if (v147 != NULL) break;
                if (v151 < (int32_t)v144) {
                    v151 = v151 + 1;
                } else {
                    break;
                }
            }
            v146 = v151 - 1;
        } while (v147 != NULL);
    }
L_b152:
    v152 = a1->f0x40128_32;
    if (((v152 != 0) & (v144 != 0)) == 1) {
        v153 = 0;
        v154 = v152;
        do {
            v155 = (void *)a1->f0x40118_64;
            v156 = v153 << 3;
            v157 = ((struct s_1436d2fe0_44 *)(*(ptr_u *)(((char *)(v155)) + v156)));
            if (v157 == NULL) goto continue_b157;
            do {
                v158 = (struct s_1436d2fe0_44 *)v157->f0x60_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v157, 112);
                v154 = v154 - 1;
                v157 = v158;
            } while (v157 != NULL);
            v155 = (void *)a1->f0x40118_64;
        continue_b157:
            *(uint64_u *)(((char *)(v155)) + v156) = 0;
            v153 = v153 + 1;
        } while (v153 < v144 && v154 != 0);
    }
    a1->f0x40128_32 = 0;
    sub_1419ad680(((struct s_140505160_0 *)(a1)));
    sub_1457f5c50(a1);
    sub_1403888b0(a1->f0x6df0_32);
    sub_1403888b0(a1->f0x6df8_32); return;
}

void sub_1436d3a60(struct s_1436d3a60_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1436d3a60_32 *v7, *v9;
    struct s_1450cb0e0_0 *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_1436d3a60_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b7;
        do {
            v8 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
            v9 = (struct s_1436d3a60_32 *)v7->f0x18_64;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, ((char *)((void *)v7)) + 8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
            v4 = v4 - 1;
            v7 = v9;
        } while (v7 != NULL);
        v5 = (void *)a1->f0x0_64;
    continue_b7:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    a1->f0x10_32 = 0;
    return;
}

void sub_1436d3af0(uint32_t a1)
{
    struct s_1421b9400_0 *v1;
    void *v2;
    struct s_1436d2fe0_0 *v3;
    struct s_1421b9400_0 *v4;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3e18));
        if (v1 == NULL) {
            v2 = (void *)&g_14a9b3e18;
            *(uint64_u *)v2 = 0;
            return;
        }
        sub_1436d3ba0(((struct s_1405054d0_0 *)(v1)));
        v2 = (void *)&g_14a9b3e18;
    } else {
        if (a1 != 8) {
            return;
        }
        v3 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
        if (v3 != NULL) {
            sub_1436d2fe0(v3);
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        if (v4 != NULL) {
            sub_1421b9400(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
        *(uint64_u *)&g_14a9b3f48 = 0;
        if (v1 == NULL) {
            v2 = (void *)&g_149aa4180;
            *(uint64_u *)v2 = 0;
            return;
        }
        sub_1421b9400(v1);
        v2 = (void *)&g_149aa4180;
    }
    sub_144d9c130(((uint64_t)(v1)));
    *(uint64_u *)v2 = 0;
    return;
}

void sub_1436d3ba0(struct s_1436d3ba0_0 *a1)
{
    void *v1, *v2, *v35, *v42, *v43, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v58, *v60, *v61, *v78,
        *v88, *v89, *v90, *v91, *v92, *v93, *v95;
    uint32_t v3, v5, v9, v11, v16, v18, v22, v24, v29, v31, v36, v38, v44, v46, v57, v62, v64, v68, v70,
        v74, v76, v81, v83, v96, v98, v104, v106, v110, v112;
    uint64_t v4, v8, v10, v15, v17, v21, v23, v27, v28, v30, v34, v37, v41, v45, v49, v59, v63, v67, v69,
        v73, v75, v80, v82, v87, v94, v97, v100, v102, v103, v105, v109, v111, v114, v116, v117, v118;
    struct s_1436d3ba0_32 *v6, *v7;
    struct s_1436d3ba0_33 *v12, *v14;
    struct s_1450cb0e0_0 *v13;
    struct s_1436d3ba0_34 *v19, *v20;
    struct s_1436d3ba0_35 *v25, *v26;
    struct s_1436d3ba0_36 *v32, *v33;
    struct s_1436d3ba0_37 *v39, *v40;
    struct s_1436d3ba0_38 *v47, *v48;
    struct s_1436d3ba0_45 *v65, *v66;
    struct s_1436d3ba0_39 *v71, *v72;
    struct s_1436d3ba0_40 *v77, *v79;
    struct s_1436d3ba0_41 *v84, *v86;
    struct s_1452e2b10_0 *v85;
    struct s_1436d3ba0_42 *v99, *v101;
    struct s_1436d3ba0_43 *v107, *v108;
    struct s_1436d3ba0_44 *v113, *v115;

    sub_1436d2fe0(a1);
    v1 = ((char *)((void *)a1)) + 0x6df0;
    sub_1415448e0(v1);
    v2 = ((char *)((void *)a1)) + 0x6df8;
    sub_1415448e0(v2);
    v3 = a1->f0x40178_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_1436d3ba0_32 *)(*(ptr_u *)(a1->f0x40170_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b5;
            do {
                v7 = (struct s_1436d3ba0_32 *)v6->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x40178_32;
        continue_b5:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x40170_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x40170_64 = 0;
    a1->f0x40180_32 = 0;
    a1->f0x40178_32 = 0;
    v9 = a1->f0x40160_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_1436d3ba0_33 *)(*(ptr_u *)(a1->f0x40158_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b15;
            do {
                v13 = (struct s_1450cb0e0_0 *)v12->f0x8_64;
                v14 = (struct s_1436d3ba0_33 *)v12->f0x18_64;
                if (v13 != NULL) {
                    sub_1450cb0e0(v13, ((char *)((void *)v12)) + 8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
                v12 = v14;
            } while (v12 != NULL);
            v11 = a1->f0x40160_32;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v15 = a1->f0x40158_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x40158_64 = 0;
    a1->f0x40168_32 = 0;
    a1->f0x40160_32 = 0;
    v16 = a1->f0x40148_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_1436d3ba0_34 *)(*(ptr_u *)(a1->f0x40140_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b23;
            do {
                v20 = (struct s_1436d3ba0_34 *)v19->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                v19 = v20;
            } while (v19 != NULL);
            v18 = a1->f0x40148_32;
        continue_b23:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = a1->f0x40140_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x40140_64 = 0;
    a1->f0x40150_32 = 0;
    a1->f0x40148_32 = 0;
    v22 = a1->f0x40120_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_1436d3ba0_35 *)(*(ptr_u *)(a1->f0x40118_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b31;
            do {
                v26 = (struct s_1436d3ba0_35 *)v25->f0x60_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 112);
                v25 = v26;
            } while (v25 != NULL);
            v24 = a1->f0x40120_32;
        continue_b31:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = a1->f0x40118_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x40118_64 = 0;
    a1->f0x40128_32 = 0;
    a1->f0x40120_32 = 0;
    if (a1->f0x40112_16 != 0) {
        v28 = a1->f0x40108_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    sub_1419aee50(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x7cf0)));
    a1->f0x7cf0_32 = 64;
    v29 = a1->f0x7cd8_32;
    if (v29 != 0) {
        v30 = 0;
        v31 = v29;
        do {
            v32 = ((struct s_1436d3ba0_36 *)(*(ptr_u *)(a1->f0x7cd0_64 + (v30 << 3))));
            if (v32 == NULL) goto continue_b42;
            do {
                v33 = (struct s_1436d3ba0_36 *)v32->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 24);
                v32 = v33;
            } while (v32 != NULL);
            v31 = a1->f0x7cd8_32;
        continue_b42:
            v30 = v30 + 1;
        } while (v30 < v31);
    }
    v34 = a1->f0x7cd0_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x7cd0_64 = 0;
    a1->f0x7ce0_32 = 0;
    a1->f0x7cd8_32 = 0;
    a1->f0x7cb4_32 = 0;
    v35 = (void *)a1->f0x7cb8_64;
    if (((v35 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v35)) == 0) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    a1->f0x7cb0_32 = 2;
    a1->f0x7cb8_64 = 0;
    v36 = a1->f0x7ca0_32;
    if (v36 != 0) {
        v37 = 0;
        v38 = v36;
        do {
            v39 = ((struct s_1436d3ba0_37 *)(*(ptr_u *)(a1->f0x7c98_64 + (v37 << 3))));
            if (v39 == NULL) goto continue_b52;
            do {
                v40 = (struct s_1436d3ba0_37 *)v39->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 16);
                v39 = v40;
            } while (v39 != NULL);
            v38 = a1->f0x7ca0_32;
        continue_b52:
            v37 = v37 + 1;
        } while (v37 < v38);
    }
    v41 = a1->f0x7c98_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x7c98_64 = 0;
    a1->f0x7ca8_32 = 0;
    a1->f0x7ca0_32 = 0;
    a1->f0x7c4c_32 = 0;
    v42 = (void *)a1->f0x7c50_64;
    if (((v42 == NULL) | ((uint64_t)a1 + 0x7c58 == (uint64_t)v42)) == 0) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    a1->f0x7c48_32 = 8;
    a1->f0x7c50_64 = 0;
    a1->f0x7bfc_32 = 0;
    v43 = (void *)a1->f0x7c00_64;
    if (((v43 == NULL) | ((uint64_t)a1 + 0x7c08 == (uint64_t)v43)) == 0) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    a1->f0x7bf8_32 = 8;
    a1->f0x7c00_64 = 0;
    v44 = a1->f0x7be8_32;
    if (v44 != 0) {
        v45 = 0;
        v46 = v44;
        do {
            v47 = ((struct s_1436d3ba0_38 *)(*(ptr_u *)(a1->f0x7be0_64 + (v45 << 3))));
            if (v47 == NULL) goto continue_b64;
            do {
                v48 = (struct s_1436d3ba0_38 *)v47->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 24);
                v47 = v48;
            } while (v47 != NULL);
            v46 = a1->f0x7be8_32;
        continue_b64:
            v45 = v45 + 1;
        } while (v45 < v46);
    }
    v49 = a1->f0x7be0_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x7be0_64 = 0;
    a1->f0x7bf0_32 = 0;
    a1->f0x7be8_32 = 0;
    a1->f0x78d4_32 = 0;
    v50 = (void *)a1->f0x78d8_64;
    if (((v50 == NULL) | ((uint64_t)a1 + 0x78e0 == (uint64_t)v50)) == 0) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    a1->f0x78d0_32 = 32;
    a1->f0x78d8_64 = 0;
    a1->f0x7744_32 = 0;
    v51 = (void *)a1->f0x7748_64;
    if (((v51 == NULL) | ((uint64_t)a1 + 0x7750 == (uint64_t)v51)) == 0) {
        sub_144d9c130(((uint64_t)(v51)));
    }
    a1->f0x7740_32 = 32;
    a1->f0x7748_64 = 0;
    a1->f0x7434_32 = 0;
    v52 = (void *)a1->f0x7438_64;
    if (((v52 == NULL) | ((uint64_t)a1 + 0x7440 == (uint64_t)v52)) == 0) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    a1->f0x7430_32 = 32;
    a1->f0x7438_64 = 0;
    a1->f0x72a4_32 = 0;
    v53 = (void *)a1->f0x72a8_64;
    if (((v53 == NULL) | ((uint64_t)a1 + 0x72b0 == (uint64_t)v53)) == 0) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    a1->f0x72a0_32 = 32;
    a1->f0x72a8_64 = 0;
    a1->f0x6f94_32 = 0;
    v54 = (void *)a1->f0x6f98_64;
    if (((v54 == NULL) | ((uint64_t)a1 + 0x6fa0 == (uint64_t)v54)) == 0) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    a1->f0x6f90_32 = 32;
    a1->f0x6f98_64 = 0;
    a1->f0x6e04_32 = 0;
    v55 = (void *)a1->f0x6e08_64;
    if (((v55 == NULL) | ((uint64_t)a1 + 0x6e10 == (uint64_t)v55)) == 0) {
        sub_144d9c130(((uint64_t)(v55)));
    }
    a1->f0x6e00_32 = 32;
    a1->f0x6e08_64 = 0;
    sub_1415448d0(v2);
    sub_1415448d0(v1);
    v56 = (void *)a1->f0x1be0_64;
    v57 = a1->f0x1bd4_32;
    if (v57 != 0) {
        v58 = ((char *)(v56)) + 48;
        v59 = (uint64_t)v57 * 2624;
        do {
            sub_1406ac4a0(((struct s_1400056a0_0 *)(((char *)(v58)) - 32)));
            v60 = ((char *)(v58)) - 16;
            v61 = *(ptr_u *)v60;
            if (__builtin_expect(!!(v58 != v61 && v61 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v61)));
            }
            *(uint64_u *)v60 = 0;
            v58 = ((char *)(v58)) + 2624;
            v59 = v59 - 2624;
        } while (v59 != 0);
        v56 = (void *)a1->f0x1be0_64;
    }
    a1->f0x1bd4_32 = 0;
    if (((v56 == NULL) | ((uint64_t)a1 + 7152 == (uint64_t)v56)) == 0) {
        sub_144d9c130(((uint64_t)(v56)));
    }
    a1->f0x1bd0_32 = 8;
    a1->f0x1be0_64 = 0;
    v62 = a1->f0x1b50_32;
    if (__builtin_expect(!!(v62 != 0), 0)) {
        v63 = 0;
        v64 = v62;
        for (;;) {
            v65 = ((struct s_1436d3ba0_45 *)(*(ptr_u *)(a1->f0x1b48_64 + (v63 << 3))));
            if (v65 != NULL) {
                do {
                    v66 = (struct s_1436d3ba0_45 *)v65->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 16);
                    v65 = v66;
                } while (v65 != NULL);
                v64 = a1->f0x1b50_32;
            }
            v63 = v63 + 1;
            if (v63 >= v64) break;
        }
    }
    v67 = a1->f0x1b48_64;
    if (__builtin_expect(!!(v67 != 0), 0)) {
        sub_144d9c130(v67);
    }
    a1->f0x1b48_64 = 0;
    a1->f0x1b58_32 = 0;
    a1->f0x1b50_32 = 0;
    a1->f0x1b00_64 = 16;
    v68 = a1->f0x1af0_32;
    if (v68 != 0) {
        v69 = 0;
        v70 = v68;
        do {
            v71 = ((struct s_1436d3ba0_39 *)(*(ptr_u *)(a1->f0x1ae8_64 + (v69 << 3))));
            if (v71 == NULL) goto continue_b95;
            do {
                v72 = (struct s_1436d3ba0_39 *)v71->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v71, 16);
                v71 = v72;
            } while (v71 != NULL);
            v70 = a1->f0x1af0_32;
        continue_b95:
            v69 = v69 + 1;
        } while (v69 < v70);
    }
    v73 = a1->f0x1ae8_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    a1->f0x1ae8_64 = 0;
    a1->f0x1af8_32 = 0;
    a1->f0x1af0_32 = 0;
    v74 = a1->f0x1a18_32;
    if (v74 != 0) {
        v75 = 0;
        v76 = v74;
        do {
            v77 = ((struct s_1436d3ba0_40 *)(*(ptr_u *)(a1->f0x1a10_64 + (v75 << 3))));
            if (__builtin_expect(!!(v77 != NULL), 0)) {
                do {
                    v78 = (void *)v77->f0x10_64;
                    v79 = (struct s_1436d3ba0_40 *)v77->f0x38_64;
                    v77->f0xc_32 = 0;
                    if ((uint64_t)v77 + 24 != (uint64_t)v78 && v78 != NULL) {
                        sub_144d9c130(((uint64_t)(v78)));
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 64);
                    v77 = v79;
                } while (v77 != NULL);
                v76 = a1->f0x1a18_32;
            }
            v75 = v75 + 1;
        } while (v75 < v76);
    }
    v80 = a1->f0x1a10_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    a1->f0x1a10_64 = 0;
    a1->f0x1a20_32 = 0;
    a1->f0x1a18_32 = 0;
    sub_14173fb60(((struct s_14096a6c0_0 *)(((char *)((void *)a1)) + 4368)));
    v81 = a1->f0x10f8_32;
    if (v81 != 0) {
        v82 = 0;
        v83 = v81;
        do {
            v84 = ((struct s_1436d3ba0_41 *)(*(ptr_u *)(a1->f0x10f0_64 + (v82 << 3))));
            if (v84 == NULL) goto continue_b117;
            do {
                v85 = (struct s_1452e2b10_0 *)v84->f0x10_64;
                v86 = (struct s_1436d3ba0_41 *)v84->f0x18_64;
                if (v85 != NULL) {
                    sub_1452e2b10(v85, v84->f0x8_16);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 32);
                v84 = v86;
            } while (v84 != NULL);
            v83 = a1->f0x10f8_32;
        continue_b117:
            v82 = v82 + 1;
        } while (v82 < v83);
    }
    v87 = a1->f0x10f0_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    a1->f0x10f0_64 = 0;
    a1->f0x1100_32 = 0;
    a1->f0x10f8_32 = 0;
    a1->f0xf64_32 = 0;
    v88 = (void *)a1->f0xf68_64;
    if (((v88 == NULL) | ((uint64_t)a1 + 3952 == (uint64_t)v88)) == 0) {
        sub_144d9c130(((uint64_t)(v88)));
    }
    a1->f0xf60_32 = 32;
    a1->f0xf68_64 = 0;
    a1->f0xf34_32 = 0;
    v89 = (void *)a1->f0xf38_64;
    if (((v89 == NULL) | ((uint64_t)a1 + 3904 == (uint64_t)v89)) == 0) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    a1->f0xf30_32 = 8;
    a1->f0xf38_64 = 0;
    a1->f0xee4_32 = 0;
    v90 = (void *)a1->f0xee8_64;
    if (((v90 == NULL) | ((uint64_t)a1 + 3824 == (uint64_t)v90)) == 0) {
        sub_144d9c130(((uint64_t)(v90)));
    }
    a1->f0xee0_32 = 8;
    a1->f0xee8_64 = 0;
    a1->f0xe94_32 = 0;
    v91 = (void *)a1->f0xe98_64;
    if (((v91 == NULL) | ((uint64_t)a1 + 3744 == (uint64_t)v91)) == 0) {
        sub_144d9c130(((uint64_t)(v91)));
    }
    a1->f0xe90_32 = 8;
    a1->f0xe98_64 = 0;
    a1->f0xe44_32 = 0;
    v92 = (void *)a1->f0xe48_64;
    if (((v92 == NULL) | ((uint64_t)a1 + 3664 == (uint64_t)v92)) == 0) {
        sub_144d9c130(((uint64_t)(v92)));
    }
    a1->f0xe40_32 = 8;
    a1->f0xe48_64 = 0;
    a1->f0xe14_32 = 0;
    v93 = (void *)a1->f0xe18_64;
    if (((v93 == NULL) | ((uint64_t)a1 + 3616 == (uint64_t)v93)) == 0) {
        sub_144d9c130(((uint64_t)(v93)));
    }
    a1->f0xe10_32 = 4;
    a1->f0xe18_64 = 0;
    a1->f0xe04_32 = 0;
    v94 = a1->f0xe08_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    a1->f0xe00_32 = 0;
    a1->f0xe08_64 = 0;
    a1->f0xbf4_32 = 0;
    v95 = (void *)a1->f0xbf8_64;
    if (((v95 == NULL) | ((uint64_t)a1 + 3072 == (uint64_t)v95)) == 0) {
        sub_144d9c130(((uint64_t)(v95)));
    }
    a1->f0xbf0_32 = 64;
    a1->f0xbf8_64 = 0;
    a1->f0xa8_64 = 360;
    v96 = a1->f0x98_32;
    if (v96 != 0) {
        v97 = 0;
        v98 = v96;
        do {
            v99 = ((struct s_1436d3ba0_42 *)(*(ptr_u *)(a1->f0x90_64 + (v97 << 3))));
            if (v99 != NULL) {
                do {
                    v100 = v99->f0x28_64;
                    v101 = (struct s_1436d3ba0_42 *)v99->f0x38_64;
                    v99->f0x24_32 = 0;
                    if (__builtin_expect(!!(v100 != 0), 0)) {
                        sub_144d9c130(v100);
                    }
                    v99->f0x20_32 = 0;
                    v99->f0x28_64 = 0;
                    v99->f0x14_32 = 0;
                    v102 = v99->f0x18_64;
                    if (v102 != 0) {
                        sub_144d9c130(v102);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v99, 64);
                    v99 = v101;
                } while (v99 != NULL);
                v98 = a1->f0x98_32;
            }
            v97 = v97 + 1;
        } while (v97 < v98);
    }
    v103 = a1->f0x90_64;
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x98_32 = 0;
    v104 = a1->f0x80_32;
    if (v104 != 0) {
        v105 = 0;
        v106 = v104;
        do {
            v107 = ((struct s_1436d3ba0_43 *)(*(ptr_u *)(a1->f0x78_64 + (v105 << 3))));
            if (v107 == NULL) goto continue_b154;
            do {
                v108 = (struct s_1436d3ba0_43 *)v107->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 16);
                v107 = v108;
            } while (v107 != NULL);
            v106 = a1->f0x80_32;
        continue_b154:
            v105 = v105 + 1;
        } while (v105 < v106);
    }
    v109 = a1->f0x78_64;
    if (v109 != 0) {
        sub_144d9c130(v109);
    }
    a1->f0x78_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0x38_64 = 13;
    v110 = a1->f0x28_32;
    if (v110 != 0) {
        v111 = 0;
        v112 = v110;
        do {
            v113 = ((struct s_1436d3ba0_44 *)(*(ptr_u *)(a1->f0x20_64 + (v111 << 3))));
            if (v113 == NULL) goto continue_b166;
            do {
                v114 = v113->f0x20_64;
                v115 = (struct s_1436d3ba0_44 *)v113->f0x30_64;
                if (v114 != 0) {
                    sub_144d9c130(v114);
                }
                *(uint128_u *)&v113->f0x20_64 = 0;
                v116 = v113->f0x10_64;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v113, 56);
                v113 = v115;
            } while (v113 != NULL);
            v112 = a1->f0x28_32;
        continue_b166:
            v111 = v111 + 1;
        } while (v111 < v112);
    }
    v117 = a1->f0x20_64;
    if (v117 != 0) {
        sub_144d9c130(v117);
    }
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    v118 = a1->f0x10_64;
    if (v118 != 0) {
        sub_144d9c130(v118);
    }
    *(uint128_t *)&a1->f0x10_64 = 0;
    return;
}

void *sub_1436d47f0(struct s_140c86290_0 *a1, uint32_t a2, struct s_140c86290_2 *a3)
{
    void *v1, *v6, *v9;
    struct s_1436d47f0_32 *v2;
    struct s_1436d47f0_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_38 = 0;
    v2 = (struct s_1436d47f0_32 *)sub_140c86290(a1, a2, a3, &local_38);
    v3 = (struct s_1436d47f0_33 *)local_38;
    if (((v2 == NULL) | (v3 != NULL)) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v3;
    }
    v3 = (struct s_1436d47f0_33 *)sub_1436d2e60(a2, ((struct s_1404e9720_34 *)(a3)));
    if (v3 != NULL) {
        v3->f0x14d_8 = 1;
        v3->f0x148_8 = v3->f0x148_8 | 0x20;
        sub_140c86430(((struct s_1402af490_44 *)(v3)));
        v4 = v2->f0x4_32;
        if (v4 != v2->f0x0_32) {
            v5 = v4;
            v6 = (void *)v2->f0x8_64;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            if (v7 < 5) {
                v8 = v4;
                v6 = ((char *)((void *)v2)) + 16;
            } else {
                v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v8 = v2->f0x4_32;
            }
            if (v8 != 0) {
                memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
            }
            v9 = (void *)v2->f0x8_64;
            if (((v9 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v9)) == 0) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v2->f0x8_64 = (uint64_t)v6;
            v2->f0x0_32 = v7;
            v5 = v2->f0x4_32;
        }
        v2->f0x4_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v3;
}

void *sub_1436d4920(struct s_140c86290_0 *a1, uint32_t a2, struct s_140c86290_2 *a3)
{
    void *v1, *v6, *v9;
    struct s_1436d4920_32 *v2;
    struct s_1436d4920_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_38 = 0;
    v2 = (struct s_1436d4920_32 *)sub_140c86290(a1, a2, a3, &local_38);
    v3 = (struct s_1436d4920_33 *)local_38;
    if (((v2 == NULL) | (v3 != NULL)) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v3;
    }
    v3 = (struct s_1436d4920_33 *)sub_1436d2e60(a2, ((struct s_1404e9720_34 *)(a3)));
    if (v3 != NULL) {
        v3->f0x148_8 = v3->f0x148_8 | 0x20;
        sub_140c86430(((struct s_1402af490_44 *)(v3)));
        v4 = v2->f0x4_32;
        if (v4 != v2->f0x0_32) {
            v5 = v4;
            v6 = (void *)v2->f0x8_64;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            if (v7 < 5) {
                v8 = v4;
                v6 = ((char *)((void *)v2)) + 16;
            } else {
                v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v8 = v2->f0x4_32;
            }
            if (v8 != 0) {
                memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
            }
            v9 = (void *)v2->f0x8_64;
            if (((v9 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v9)) == 0) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v2->f0x8_64 = (uint64_t)v6;
            v2->f0x0_32 = v7;
            v5 = v2->f0x4_32;
        }
        v2->f0x4_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v3;
}

void sub_1436d4a50(struct s_1418950b0_0 *a1, uint32_t a2, struct s_140b62870_0 *a3)
{
    sub_1418950b0(a1, a2, a3); return;
}

int32_t sub_1436d4a60(struct s_1436d4a60_0 *a1, uint32_t a2, struct s_1451ab4c0_1 *a3)
{
    struct s_145224ba0_1 *v1;
    uint32_t v2, v4, v7;
    uint64_t v3, v6;
    struct s_1436d4a60_32 *v5;
    struct s_1436d4a60_33 *v8;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a3))) == 0) {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 == NULL) {
            return 0;
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(a3)), v1, 0);
    }
    v2 = a1->f0xbf4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = ((struct class_1464de9c0 *)(*(ptr_u *)(a1->f0xbf8_64 + (v3 << 3))));
        if (v5 == NULL || v5->f0x24_32 != a2) goto continue_b9;
        if ((uint8_t)sub_1451ab4c0(v5, a3) != 0) {
            v6 = VCALL(v5, 149)(v5);
            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 == 0) {
                return v7;
            }
            v8 = (struct s_1436d4a60_33 *)v5->f0x1f0_64;
            if (v8 == NULL || v8->f0xbd8_32 != 0) {
                return 0;
            }
            if ((uint8_t)sub_144fbd200(v8) != 0) {
                return v7;
            }
            return ((uint64_t)a3 & 0xffffffffffffff00) | ((v8->f0xc7_8 & 0x20) >> 5);
        }
        v4 = a1->f0xbf4_32;
    continue_b9:
        v3 = v3 + 1;
        if (v3 >= v4) {
            return 0;
        }
    }
}

int8_t sub_1436d4b30(struct s_1436d4b30_0 *a1, struct s_1436d4b30_1 *a2)
{
    uint32_t v1, v3, v4, v8;
    uint64_t v2, v7, v9, v10;
    struct s_1436d4b30_32 *v5;
    void *v6;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a2->f0x8_32;
        if (v4 == 0) goto continue_b9;
        v5 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 176)));
        v6 = (void *)a2->f0x0_64;
        v7 = (uint64_t)v4 << 2;
        v8 = v5->f0x24_32;
        v9 = 0;
        while (v8 != *(uint32_u *)(((char *)(v6)) + v9)) {
            v9 = v9 + 4;
            if (v7 == v9) goto continue_b9;
        }
        v10 = sub_144f9fed0(v5);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
        v3 = a1->f0xac_32;
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

int8_t sub_1436d4ba0(struct s_1436d4ba0_0 *a1, void *a2)
{
    uint64_t v1, v4, v9;
    struct s_1436d4ba0_32 *v2;
    uint32_t v3, v6, v7, v8;
    struct s_1436d4ba0_33 *v5;
    uint32_t local_44;

    if (a1->f0xbf4_32 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = ((struct class_1464a6520 *)(*(ptr_u *)(a1->f0xbf8_64 + (v1 << 3))));
        if (v2 == NULL || v2->f0x84_32 != 1) goto continue_b12;
        v3 = v2->f0x58_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b12;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_b12;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) goto continue_b12;
        v8 = v5->f0x30_32;
        if ((v6 & v8) != v8) goto continue_b12;
        if ((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 != (uint64_t)a2) goto continue_b12;
        if ((uint8_t)sub_140504480(v2->f0xdc_32, (uint16_t)v2->f0xe0_32) == 0) goto continue_b12;
        VCALL(v2, 121)(v2, &local_44, __noarg, v7);
        if (local_44 == 0) goto continue_b12;
        v9 = sub_145073680(v2);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_b12:
        v1 = v1 + 1;
    } while (v1 < a1->f0xbf4_32);
    return 0;
}

void sub_1436d4cb0(struct s_1436d4cb0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x1b70_8 == 0) {
        v2 = sub_1436d4d00(a1);
        a1->f0x1b70_8 = 1;
        if ((uint8_t)v2 != 0) {
            sub_1436d4d20(((struct s_140040480_0 *)(a1)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_1436d4d00(void *a1)
{
    if (*(uint8_t *)(((char *)(a1)) + 7024) != 0 || *(uint8_t *)(((char *)(a1)) + 7025) != 0) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a1)) + 7026) ^ 1;
}

void sub_1436d4d20(struct s_1436d4d20_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_1436d4d20_32 *v3;
    struct s_144fbd2b0_0 *v4;
    uint8_t v6;
    struct s_1436d4d20_33 *v7;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1436d4d20_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 176)));
        if (v3 == NULL) goto continue_b7;
        v4 = (struct s_144fbd2b0_0 *)v3->f0x1f0_64;
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = (struct s_1436d4d20_33 *)sub_144fbd2b0(v4);
            v5 = v7->f0x14_32;
            v6 = 1;
        }
        v3->f0x5f8_32 = v5;
        v3->f0x5fc_8 = v6;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}

void sub_1436d4d90(struct s_1436d4d90_0 *a1)
{
    a1->f0x1bc0_32 = *(uint32_u *)&g_14ab7313c;
    return;
}

void sub_1436d4da0(struct s_1436d4da0_0 *a1)
{
    if (a1->f0x1b70_8 == 1) {
        a1->f0x1b70_8 = 0;
        if ((uint8_t)sub_1436d4d00(a1) != 0) {
            sub_1436d4d90(((struct s_1436d4d90_0 *)(a1))); return;
        }
    }
    return;
}

void sub_1436d4de0(struct s_1436d4de0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x1b71_8 == 0), 1)) {
        v1 = sub_1436d4d00(a1);
        a1->f0x1b71_8 = 1;
        if ((uint8_t)v1 != 0) {
            sub_1436d4d20(((struct s_140040480_0 *)(a1))); return;
        }
    }
    return;
}

void sub_1436d4e20(struct s_1436d4e20_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1b71_8 == 1), 0)) {
        a1->f0x1b71_8 = 0;
        if ((uint8_t)sub_1436d4d00(a1) != 0) {
            sub_1436d4d90(((struct s_1436d4d90_0 *)(a1))); return;
        }
    }
    return;
}

void sub_1436d4e60(struct s_1436d4e60_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x1b72_8 == 0), 1)) {
        v1 = sub_1436d4d00(a1);
        a1->f0x1b72_8 = 1;
        if ((uint8_t)v1 != 0) {
            sub_1436d4d20(((struct s_140040480_0 *)(a1))); return;
        }
    }
    return;
}

void sub_1436d4ea0(struct s_1436d4ea0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1b72_8 == 1), 0)) {
        a1->f0x1b72_8 = 0;
        if ((uint8_t)sub_1436d4d00(a1) != 0) {
            sub_1436d4d90(((struct s_1436d4d90_0 *)(a1))); return;
        }
    }
    return;
}

uint64_t sub_1436d4ee0(struct s_1436d4ee0_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_1436d4ee0_32 *v2;
    uint32_t v3, v6, v10, v11;
    uint64_t v4, v5, v7, v8;
    struct s_1436d4ee0_33 *v9;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 0x40188;
    local_48 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    v3 = a1->f0xac_32;
    if (v3 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    do {
        v2 = ((struct s_1436d4ee0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v5 + 176)));
        v6 = v2->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
            }
        }
        if (v8 == a2 && (v2->f0xdc_8 & 8) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v2;
}

void *sub_1436d4fe0(struct s_1436d4fe0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v5;
    struct s_1436d4fe0_32 *v2, *v6;
    uint32_t v3, v8, v11, v14, v15;
    uint64_t v4, v9, v10, v12, v16;
    struct s_141a8ad90_0 *v7;
    struct s_1436d4fe0_33 *v13;
    uint8_t local_178[48];
    uint8_t local_148[8];

    v1 = ((char *)((void *)a1)) + 0x40188;
    *(uint32_u *)&local_178[36] = a2;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(ptr_u *)&local_178[40] = v1;
    if (a3 == NULL) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_178[40])));
        return (void *)v2;
    }
    v3 = a1->f0xac_32;
    if (v3 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_178[40])));
        return (void *)v2;
    }
    v4 = (uint64_t)a1 + ((uint64_t)v3 << 3) + 176;
    v5 = ((char *)((void *)a1)) + 176;
    do {
        v6 = ((struct class_1464de9c0 *)(*(ptr_u *)v5));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xed54a967)   == 0 || v6->f0x984_32 != *(uint32_u *)&local_178[36]) goto continue_b15;
        v7 = (struct s_141a8ad90_0 *)sub_144fa45a0(v6);
        if (v7 == NULL) goto continue_b15;
        if (__builtin_expect(!!(v7 == a3), 0)) {
            v2 = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_178[40])));
            return (void *)v2;
        }
        *(uint64_u *)local_148 = 64;
        sub_141a8ad90(v7, ((struct s_140001550_33 *)(local_148)));
        v8 = *(uint32_u *)&local_148[4];
        if (v8 == 0) goto continue_b15;
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        v2 = NULL;
        do {
            v11 = *(uint32_u *)(local_178 + v10 + 56);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v15 = v13->f0x30_32;
                    v16 = (((v11 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v15) ^ v15)) != 0 ? 0 : v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64;
                    goto continue_b13;
                }
            }
            v16 = 0;
        continue_b13:
            v2 = v16 == (uint64_t)a3 ? v6 : v2;
            v10 = v10 + 4;
        } while (v9 != v10);
        if (v2 != NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_178[40])));
            return (void *)v2;
        }
    continue_b15:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != v4);
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_178[40])));
    return (void *)v2;
}

void sub_1436d5170(struct s_140040480_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140040480(a1, a2)));
    if (v1 == 0) {
        return;
    }
    if (a3 == 1) {
        *(uint8_t *)(v1 + 1536) = a4;
    } else if (a3 == 0) {
        *(uint8_t *)(v1 + 1537) = a4;
    }
    return;
}

void sub_1436d51b0(struct s_1436d51b0_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v15, v16;
    void *v2, *v7, *v8, *v11, *v17;
    uint64_t v3, v12, v13;
    struct s_1436d51b0_32 *v4;
    struct s_1436d51b0_33 *v5;
    uint32_t v6, v10;
    struct s_1436d51b0_34 *v9;
    struct s_1436d51b0_35 *v14;
    int64_t v18;

    v1 = a1->f0x40120_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x40118_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1436d51b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = (struct s_1436d51b0_33 *)v4->f0x50_64;
        if (v5 != NULL) {
            v6 = v5->f0x14_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x18_64;
                v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
                do {
                    v9 = ((struct s_1436d51b0_34 *)(*(ptr_u *)v7));
                    do {
                        v10 = v9->f0xc_32;
                        if (v10 == 0) goto continue_b15;
                        v11 = (void *)v9->f0x10_64;
                        v12 = (uint64_t)v10 << 3;
                        v13 = 0;
                        do {
                            v14 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                            if (v14 == NULL) goto continue_b14;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x741eeb28)   == 0) goto continue_b14;
                            if (sub_14432bb00(((struct s_140019090_34 *)(v14)), ((struct s_140214ba0_0 *)(v5->f0x30_64))) == 0) goto L_b20;
                            sub_14432d790(((struct s_1400856c0_33 *)(v5->f0x30_64)), a2, 0, ((struct s_140003fc0_0 *)(a3)));
                            goto L_b20;
                        continue_b14:
                            v13 = v13 + 8;
                        } while (v12 != v13);
                    continue_b15:
                        v9 = (struct s_1436d51b0_34 *)v9->f0x28_64;
                    } while (v9 != NULL);
                    v7 = ((char *)(v7)) + 8;
                } while (v7 != v8);
            }
        }
    L_b20:
        v4 = (struct s_1436d51b0_32 *)v4->f0x60_64;
        if (v4 != NULL) continue;
        v15 = a1->f0x40120_32;
        v16 = v3 + 1;
        if (v16 >= v15) continue;
        v17 = (void *)a1->f0x40118_64;
        v18 = (int64_t)v16 + 1;
        for (;;) {
            v4 = ((struct s_1436d51b0_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
            if (v4 != NULL) break;
            if (v18 < v15) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v3 = v18 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1436d5310(struct s_1436d5310_0 *a1)
{
    uint32_t v1, v4, v8, v10, v17;
    bool v2;
    struct s_1436d5310_32 *v3;
    uint8_t v5;
    int32_t v6;
    uint64_t v7, v11, v13, v18, v20;
    void *v9, *v12, *v16, *v19;
    struct s_1436d5310_33 *v14, *v15;
    struct s_1436d5310_34 *v21;

    v1 = a1->f0x1af0_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_1436d5310_32 *)(*(ptr_u *)(a1->f0x1ae8_64 + ((3 % (uint64_t)v1) << 3))));
        if (v3 != NULL) {
            do {
                if (v3->f0x0_32 == 3) {
                    return;
                }
                v3 = (struct s_1436d5310_32 *)v3->f0x8_64;
            } while (v3 != NULL);
            if (v2) goto L_b6;
        }
        v4 = v1;
        v5 = a1->f0x1aff_8 == 0;
        goto L_b10;
    }
L_b6:
    v6 = (uint32_t)sub_1400f6200(10);
    a1->f0x1af0_32 = v6;
    a1->f0x1ae8_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
    if (v6 != 0) {
        v7 = 0;
        do {
            *(uint64_u *)(a1->f0x1ae8_64 + (v7 << 3)) = 0;
            v7 = v7 + 1;
        } while ((uint32_t)v6 != v7);
    }
    a1->f0x1aff_8 = 1;
    v4 = v6;
    v5 = 0;
L_b10:
    v8 = a1->f0x1af8_32 + 1;
    a1->f0x1af8_32 = v8;
    if (v8 != v4 || v5 != 0) {
        v9 = (void *)a1->f0x1ae8_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v4);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)a1->f0x1ae8_64;
        if (v4 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_1436d5310_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_1436d5310_33 *)v14->f0x8_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x8_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v4);
        }
        a1->f0x1af0_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = a1->f0x1af0_32;
        }
        a1->f0x1ae8_64 = (uint64_t)v9;
        v4 = v17;
    }
    v18 = (3 % (uint64_t)v4) << 3;
    v19 = ((char *)(v9)) + v18;
    v20 = *(uint64_u *)v19;
    v21 = (struct s_1436d5310_34 *)sub_144f97130(16);
    if (v21 != NULL) {
        v21->f0x0_32 = 3;
        v21->f0x4_8 = 0;
        v21->f0x8_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    *(uint8_t *)(*(uint64_u *)(a1->f0x1ae8_64 + v18) + 4) = 1;
    return;
}

void sub_1436d54c0(struct s_1436d54c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1436d54c0_32 *v3, *v4;

    v1 = a1->f0x1af0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x1ae8_64 + ((3 % (uint64_t)v1) << 3));
    v3 = ((struct s_1436d54c0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != 3) {
        for (;;) {
            v4 = (struct s_1436d54c0_32 *)v3->f0x8_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != 3) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 8;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    a1->f0x1af8_32 = a1->f0x1af8_32 - 1;
    return;
}

void sub_1436d5530(struct s_1436d5530_0 *a1)
{
    struct s_1436d5530_32 *v1;
    struct s_1436d5530_33 *v2;
    void *v3, *v6, *v8, *v17, *v23, *v25, *v31, *v39;
    uint8_t v4;
    struct s_1436d5530_34 *v5;
    int32_t v7, v15, v16;
    uint64_t v9, v10, v12, v14, v22, v30, v33, v38, v41, v42;
    struct s_1436d5530_35 *v11, *v13;
    int64_t v18;
    struct s_1436d5530_36 *v19, *v27, *v34, *v35;
    uint32_t v20, v21, v28, v29, v36, v37, v49;
    struct s_1436d5530_37 *v24, *v26, *v32, *v40;
    struct s_1436d5530_38 *v43;
    uint128_t v44, v45, v46, v47, v48;
    struct s_1436d5530_39 *v50;
    struct s_1436d5530_40 *v51, *v57;
    struct s_1452e2b10_0 *v52;
    struct s_1452e2b10_0 *v53;
    struct s_1452e2b10_0 *v54;
    struct s_1452e2b10_0 *v55;
    struct s_1452e2b10_0 *v56;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint8_t)sub_145162360(v1) == 0) {
        return;
    }
    sub_144ec8b40();
    v2 = (struct s_1436d5530_33 *)sub_144ec8b50();
    if ((uint8_t)sub_1400e87b0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0x8646b488) == 0) {
        sub_1436d4e20(((struct s_1436d4de0_0 *)(a1)));
    } else {
        sub_1436d4de0(((struct s_1436d4de0_0 *)(a1)));
    }
    v3 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == 0) {
        sub_1436d4ea0(((struct s_1436d4e60_0 *)(a1)));
    } else {
        sub_1436d4e60(((struct s_1436d4e60_0 *)(a1)));
    }
    sub_14074f120();
    sub_142042170(((struct s_142042170_0 *)(a1)));
    sub_1436d5b70(((struct s_14369bb80_0 *)(a1)));
    if ((uint8_t)sub_140313300(0x9bf22e99) != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_140313300(0x7c3f462f);
    }
    if ((uint32_t)sub_142912670(0x9bf22e99) != 0) {
        if (as_f32((uint32_t)sub_1429126c0(0x9bf22e99)) > 0.3f) goto L_b14;
    }
    if (__builtin_expect(!!((uint32_t)sub_142912670(0x7c3f462f) == 0), 0)) {
        if (v4 != 0) {
            sub_14156df90(a1, 11, 0xf1ff0c5c);
        }
    } else if ((v4 & !(as_f32((uint32_t)sub_1429126c0(0x7c3f462f)) > 0.3f)) != 0) {
        sub_14156df90(a1, 11, 0xf1ff0c5c);
    }
L_b14:
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 != NULL) {
        v6 = (void *)sub_144fa02d0(v5->f0x9c_32);
        if (v6 != NULL) {
            VCALL(v6, 15)(v6, local_68);
            if (*(uint32_u *)local_68 == a1->f0x1ac0_32 && *(uint32_u *)&local_68[4] == a1->f0x1ac4_32 && *(uint32_u *)&local_68[8] == a1->f0x1ac8_32 && *(uint32_u *)&local_68[12] == a1->f0x1acc_32) goto L_b21;
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 6832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6784) = v256(0, 0, 0, 0);
L_b21:
    v7 = a1->f0x40120_32;
    if (v7 >= 1) {
        v8 = (void *)a1->f0x40118_64;
        v9 = (int64_t)v7 - 1;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_1436d5530_35 *)(*(ptr_u *)(((char *)(v8)) + (v10 << 3))));
            if (v11 != NULL) break;
            if (v9 != v10) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v12 = 0;
        for (;;) {
            v13 = ((struct s_1436d5530_35 *)(*(ptr_u *)(((char *)(v8)) + (v12 << 3))));
            if (v13 != NULL) {
                v14 = (uint32_t)v12;
                break;
            }
            v12 = v12 + 1;
            if ((uint64_t)v7 == v12) {
                v13 = NULL;
                v14 = v7;
                break;
            }
        }
        while (v11 != NULL) {
            if (v13 != NULL) {
                v13 = (struct s_1436d5530_35 *)v13->f0x60_64;
                if (v13 == NULL) {
                    v15 = a1->f0x40120_32;
                    v16 = v14 + 1;
                    if (v16 < v15) {
                        v17 = (void *)a1->f0x40118_64;
                        v18 = (int64_t)v16 + 1;
                        for (;;) {
                            v13 = ((struct s_1436d5530_35 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
                            if (v13 != NULL) break;
                            if (v18 < v15) {
                                v18 = v18 + 1;
                            } else {
                                break;
                            }
                        }
                        v14 = v18 - 1;
                    }
                }
            }
            v19 = (struct s_1436d5530_36 *)v11->f0x50_64;
            if (v19 == NULL) {
                v20 = a1->f0x40120_32;
                if (v20 == 0) goto continue_b66;
                v21 = v11->f0x0_32;
                v22 = v21 % v20;
                v23 = (void *)a1->f0x40118_64;
                v24 = ((struct s_1436d5530_37 *)(*(ptr_u *)(((char *)(v23)) + (v22 << 3))));
                if (v24 == NULL) goto continue_b66;
                if (v21 == v24->f0x0_32) {
                    v25 = ((char *)(v23)) + (v22 << 3);
                } else {
                    for (;;) {
                        v26 = (struct s_1436d5530_37 *)v24->f0x60_64;
                        if (v26 == NULL) goto continue_b66;
                        if (v21 == v26->f0x0_32) {
                            v25 = ((char *)((void *)v24)) + 96;
                            v24 = v26;
                            break;
                        }
                        v24 = v26;
                    }
                }
            } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v11)) + 16))) == 0) {
                sub_14135a670(v19, 0);
                v27 = (struct s_1436d5530_36 *)v11->f0x50_64;
                if (v27 != NULL) {
                    VCALL(v27, 1)(v27, 1);
                }
                v11->f0x50_64 = 0;
                v28 = a1->f0x40120_32;
                if (v28 == 0) goto continue_b66;
                v29 = v11->f0x0_32;
                v30 = v29 % v28;
                v31 = (void *)a1->f0x40118_64;
                v24 = ((struct s_1436d5530_37 *)(*(ptr_u *)(((char *)(v31)) + (v30 << 3))));
                if (v24 == NULL) goto continue_b66;
                if (v29 == v24->f0x0_32) {
                    v25 = ((char *)(v31)) + (v30 << 3);
                } else {
                    for (;;) {
                        v32 = (struct s_1436d5530_37 *)v24->f0x60_64;
                        if (v32 == NULL) goto continue_b66;
                        if (v29 == v32->f0x0_32) {
                            v25 = ((char *)((void *)v24)) + 96;
                            v24 = v32;
                            break;
                        }
                        v24 = v32;
                    }
                }
            } else {
                v33 = sub_1403db980(((void *)(v19->f0x30_64)));
                v34 = (struct s_1436d5530_36 *)v11->f0x50_64;
                if ((uint8_t)v33 != 0) {
                    VCALL(v34, 0)(v34);
                    goto continue_b66;
                }
                sub_14135a670(v34, 0);
                v35 = (struct s_1436d5530_36 *)v11->f0x50_64;
                if (v35 != NULL) {
                    VCALL(v35, 1)(v35, 1);
                }
                v11->f0x50_64 = 0;
                v36 = a1->f0x40120_32;
                if (v36 == 0) goto continue_b66;
                v37 = v11->f0x0_32;
                v38 = v37 % v36;
                v39 = (void *)a1->f0x40118_64;
                v24 = ((struct s_1436d5530_37 *)(*(ptr_u *)(((char *)(v39)) + (v38 << 3))));
                if (v24 == NULL) goto continue_b66;
                if (v37 != v24->f0x0_32) {
                    for (;;) {
                        v40 = (struct s_1436d5530_37 *)v24->f0x60_64;
                        if (v40 == NULL) goto continue_b66;
                        if (v37 == v40->f0x0_32) {
                            v25 = ((char *)((void *)v24)) + 96;
                            v24 = v40;
                            break;
                        }
                        v24 = v40;
                    }
                } else {
                    v25 = ((char *)(v39)) + (v38 << 3);
                }
            }
            *(uint64_u *)v25 = v24->f0x60_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 112);
            a1->f0x40128_32 = a1->f0x40128_32 - 1;
        continue_b66:
            v11 = v13;
        }
    }
    a1->f0x40130_32 = *(uint32_u *)&g_14abbef44;
    if (v1 == NULL) {
        return;
    }
    v41 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v41 == 0) {
        return;
    }
    if ((uint8_t)sub_140536990(((struct s_140536990_0 *)(a1))) != 0) {
        sub_14575c720(((struct s_140d24b70_0 *)(a1)));
    } else {
        sub_1455131c0(((struct s_140d24b70_0 *)(a1)));
    }
    v42 = v41 + 160;
    a1->f0xbf4_32 = 0;
    a1->f0xe14_32 = 0;
    a1->f0xe04_32 = 0;
    sub_144ec8b40();
    v43 = (struct s_1436d5530_38 *)sub_141c02680();
    v44 = v43->f0xd0_64;
    local_58 = v43->f0xb14_64;
    local_48 = v44;
    sub_142a86930(&local_48, &local_58, local_68);
    v45 = *(uint64_u *)local_68;
    v46 = v_shuffle32x4(v45, v45, 0, 1, 4, 4);
    v47 = v_fadd32x4(v46, u128(0xbca3d70abca3d70a, 0xbca3d70abca3d70a));
    v48 = v_fadd32x4(v46, u128(0xbcf5c28fbcf5c28f, 0xbcf5c28fbcf5c28f));
    *(uint128_t *)(((char *)((void *)a1)) + 7056) = v47;
    *(uint128_t *)(((char *)((void *)a1)) + 7088) = v48;
    *(uint128_t *)(((char *)((void *)a1)) + 7040) = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
    *(uint128_t *)(((char *)((void *)a1)) + 7072) = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
    v49 = a1->f0x1ad8_32;
    a1->f0x1ad8_32 = v49 & 0xfffffff7;
    v50 = (struct s_1436d5530_39 *)sub_144e74840();
    a1->f0x1ad8_32 = ((uint32_t)((v50->f0x258_32 != 3) & ~v50->f0x25e_8) << 5) | (v49 & 0xffffffd7);
    a1->f0x1ae4_32 = a1->f0x1ae0_32;
    a1->f0x1ae0_32 = 0;
    sub_1436d5ce0(((struct s_1436d5ce0_0 *)(a1)));
    sub_14156df60(a1);
    sub_1420421a0(((struct s_1420421a0_0 *)(a1)));
    sub_14525a180(((struct s_140d24360_0 *)(a1)), v1);
    v51 = (struct s_1436d5530_40 *)a1->f0x40138_64;
    if (v51 != NULL) {
        v52 = (struct s_1452e2b10_0 *)v51->f0x68_64;
        if (v52 != NULL) {
            sub_1452e2b10(v52, v51->f0x60_16);
        }
        v51->f0x68_64 = 0;
        v53 = (struct s_1452e2b10_0 *)v51->f0x58_64;
        if (v53 != NULL) {
            sub_1452e2b10(v53, v51->f0x50_16);
        }
        v51->f0x58_64 = 0;
        v54 = (struct s_1452e2b10_0 *)v51->f0x48_64;
        if (v54 != NULL) {
            sub_1452e2b10(v54, v51->f0x40_16);
        }
        v51->f0x48_64 = 0;
        v55 = (struct s_1452e2b10_0 *)v51->f0x38_64;
        if (v55 != NULL) {
            sub_1452e2b10(v55, v51->f0x30_16);
        }
        v51->f0x38_64 = 0;
        v56 = (struct s_1452e2b10_0 *)v51->f0x28_64;
        if (v56 != NULL) {
            sub_1452e2b10(v56, v51->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 120);
        a1->f0x40138_64 = 0;
    }
    v57 = (struct s_1436d5530_40 *)sub_144f97130(120);
    sub_142042540(v57, v1, v42);
    a1->f0x40138_64 = (uint64_t)v57;
    sub_14014d5f0(v57);
    sub_1454ba260(((struct s_1454ba260_0 *)(a1)));
    sub_14168d610(((struct s_14168d610_0 *)(a1)));
    sub_1420425c0(((struct s_140d24470_0 *)(a1)));
    sub_142042700(((struct s_140d24360_0 *)(a1)));
    sub_1436d63d0(((struct s_1405054d0_0 *)(a1)));
    return;
}

void sub_1436d5b70(struct s_1436d5b70_0 *a1)
{
    int32_t v1, v9, v10;
    uint64_t v2, v4, v6, v8, v14, v15, v16;
    void *v3, *v11;
    struct s_1436d5b70_32 *v5, *v7;
    int64_t v12;
    struct class_1465109c0 *v13;

    v1 = a1->f0x40148_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (int64_t)v1 - 1;
    v3 = (void *)a1->f0x40140_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1436d5b70_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (((v2 == v4) | (v5 != NULL)) != 1) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1436d5b70_32 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3))));
        if (v7 != NULL) {
            v8 = (uint32_t)v6;
            break;
        }
        v6 = v6 + 1;
        if ((uint64_t)v1 == v6) {
            v7 = NULL;
            v8 = v1;
            break;
        }
    }
    if (v5 == NULL) {
        return;
    }
    for (;;) {
        if (v7 != NULL) {
            v7 = (struct s_1436d5b70_32 *)v7->f0x10_64;
            if (v7 == NULL) {
                v9 = a1->f0x40148_32;
                v10 = v8 + 1;
                if (v10 < v9) {
                    v11 = (void *)a1->f0x40140_64;
                    v12 = (int64_t)v10 + 1;
                    for (;;) {
                        v7 = ((struct s_1436d5b70_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
                        if (v7 != NULL) break;
                        if (v12 < v9) {
                            v12 = v12 + 1;
                        } else {
                            break;
                        }
                    }
                    v8 = v12 - 1;
                }
            }
        }
        v13 = (struct class_1465109c0 *)v5->f0x8_64;
        if (*(uint32_u *)(((char *)((void *)v13)) + 240) - 1 < *(uint32_u *)&g_14abbef40) {
            v13->vt = ((struct class_1465109c0_vtbl *)((void *)&g_1465109c0));
            v13->f0x78_64 = (uint64_t)&g_146694670;
            if (v13->f0xa2_16 != 0) {
                v14 = v13->f0x98_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v13->f0x48_64 = (uint64_t)&g_146694670;
            if (v13->f0x72_16 != 0) {
                v15 = v13->f0x68_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
            v13->f0x18_64 = (uint64_t)&g_146694670;
            if (v13->f0x42_16 != 0) {
                v16 = v13->f0x38_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 0);
            sub_1436d6540(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 0x40140)), v5->f0x0_32);
        }
        if (v7 == NULL) break;
        v5 = v7;
    }
    return;
}

void sub_1436d5ce0(struct s_1436d5ce0_0 *a1)
{
    uint8_t v1, v6, v15, v20, v27, v34, v35, v67, v68;
    uint16_t v2, v7, v16, v21;
    uint32_t v3, v5, v9, v11, v17, v22, v24, v25, v26, v38;
    uint128_t v4, v40, v41, v49, v53, v54, v63;
    float v8, v10, v12, v13, v14, v18, v23, v32, v42, v43, v44, v45, v46, v47, v48, v50, v55, v56, v58,
        v59, v60, v61, v62, v64;
    bool v19;
    int32_t v28, v69, v70;
    uint64_t v29, v30, v33, v39, v51, v52, v57, v65, v66;
    struct s_1436d5ce0_32 *v31;
    struct s_1436d5ce0_33 *v36;
    struct s_1436d5ce0_34 *v37;
    int64_t v71;
    uint8_t local_10c[4];
    uint8_t local_108[8];
    uint8_t local_100[3];
    uint8_t local_fc[3];
    uint64_t local_f8;
    uint8_t local_f0[3];
    uint8_t local_ec[3];

    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_ec)), 0xd2047988);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_fc)), 0xa987235f);
    v1 = *(uint8_t *)&local_ec[2];
    v2 = *(uint16_u *)local_ec;
    v3 = *(uint32_u *)&g_14abbef40;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        v4 = 0;
    } else {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_f8, v2, v1);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v5);
    }
    v6 = *(uint8_t *)&local_fc[2];
    v7 = *(uint16_u *)local_fc;
    if (__builtin_expect(!!(((v7 != 0) & (v6 != 0)) != 1), 0)) {
        v8 = 0.0f;
    } else {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_f8, v7, v6);
        v9 = *(uint32_u *)&g_14a9b3f50;
        v8 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v9));
    }
    v10 = f32_fma(v8, v8, as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    if (!(v10 > 1e-6f)) {
        v11 = a1->f0x1b60_32;
        v12 = as_f32((uint32_t)v4);
    } else {
        v13 = as_f32(rsqrtss(as_u32(v10)));
        a1->f0x1b60_32 = v3;
        v14 = v13 * -0.5f * f32_fma(v13, v10 * v13, -3.0f);
        v11 = v3;
        v8 = v14 * v8;
        v12 = v14 * as_f32((uint32_t)v4);
    }
    a1->f0x1b64_32 = v3 - v11;
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_f0)), 0xfda83190);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_100)), 0x4d8fb4c1);
    v15 = *(uint8_t *)&local_f0[2];
    v16 = *(uint16_u *)local_f0;
    if (((v16 != 0) & (v15 != 0)) == 1) {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_f8, v16, v15);
        v17 = *(uint32_u *)&g_14a9b3f50;
        v18 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v17));
        v19 = f32_unordered(v18, 0.0f);
        if (f32_lessgreater(v18, 0.0f)) {
            a1->f0x1b68_32 = v3;
            goto L_b14;
        }
        if (v19) {
            a1->f0x1b68_32 = v3;
            goto L_b14;
        }
    }
    v20 = *(uint8_t *)&local_100[2];
    v21 = *(uint16_u *)local_100;
    if (__builtin_expect(!!(((v21 != 0) & (v20 != 0)) == 1), 1)) {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_f8, v21, v20);
        v22 = *(uint32_u *)&g_14a9b3f50;
        v23 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v22));
        if (f32_lessgreater(v23, 0.0f)) {
            a1->f0x1b68_32 = v3;
        } else if (f32_unordered(v23, 0.0f)) {
            a1->f0x1b68_32 = v3;
        }
    }
L_b14:
    v25 = a1->f0x1b64_32;
    v24 = a1->f0x1b68_32;
    v26 = v3 - v24;
    a1->f0x1b6c_32 = v26;
    if ((a1->f0x1adc_8 & 4) != 0) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 | 0x10;
        return;
    }
    v27 = v25 == 0;
    if (__builtin_expect(!!(((v3 == v24) | v27) != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!((v27 & (v26 > 200)) == 0), 0)) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xef;
        return;
    }
    v28 = a1->f0x98_32;
    if (v28 < 1) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 | 0x10;
        return;
    }
    v29 = a1->f0x90_64;
    v30 = 0;
    for (;;) {
        v31 = ((struct s_1436d5ce0_32 *)(*(ptr_u *)(v29 + (v30 << 3))));
        if (v31 != NULL) break;
        v30 = v30 + 1;
        if ((uint64_t)v28 == v30) {
            a1->f0x1ad8_8 = a1->f0x1ad8_8 | 0x10;
            return;
        }
    }
    *(uint32_u *)local_10c = 0;
    v32 = f32_fma(v12, v12, v8 * v8);
    for (;;) {
        if (v31->f0x24_32 != 0) {
            *(uint64_u *)local_108 = 0;
            v33 = 0;
            v34 = 0;
            v35 = 0;
            do {
                v36 = ((struct s_1436d5ce0_33 *)(*(ptr_u *)(v31->f0x28_64 + (v33 << 3))));
                if (v36 == NULL) goto continue_b54;
                v37 = (struct s_1436d5ce0_34 *)v36->f0x1f0_64;
                if (v36->f0x84_32 == 1) {
                    v38 = v36->f0x70_32;
                    if (v38 != 24) {
                        if (__builtin_expect(!!(v37 == NULL), 1)) {
                            v29 = v38;
                            goto continue_b54;
                        }
                        v39 = v37->f0xc0_64;
                        if ((v39 & 0x100000004000000) != 0x4000000) goto L_b35;
                        if (v38 != 26 && v38 != 23) goto L_b35;
                    }
                    if ((v34 & 1) != 0) {
                        v29 = v38;
                        goto continue_b54;
                    }
                    v40 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), (uint128_t)v36->f0x950_64);
                    v41 = v_fmul32x4(v40, v40);
                    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                    if (1e-6f >= v42) {
                        v29 = v38;
                        goto continue_b54;
                    }
                    v43 = as_f32(rsqrtss(as_u32(v42)));
                    v44 = -0.5f * v43 * f32_fma(v43, v42 * v43, -3.0f);
                    if (v42 > 0.0f) {
                        v45 = v44 * as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                    } else {
                        v45 = 0.0f;
                    }
                    v46 = as_f32((uint32_t)-(int32_t)(0.0f < v42) & as_u32(v44 * as_f32((uint32_t)v40)));
                    v47 = v32 * f32_fma(v46, v46, v45 * v45);
                    v48 = as_f32(rsqrtss(as_u32(v47)));
                    v49 = acosf(f32_fma(v8, v46, v45 * v12) * (-0.5f * v48) * f32_fma(v48, v47 * v48, -3.0f));
                    v50 = 57.295776f * as_f32((uint32_t)v49);
                    v34 = 90.0f > as_f32((uint32_t)v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32), insert128(v49, as_u32(f32_fma(-57.295776f, as_f32((uint32_t)v49), -0.0f)), 0, 32), insert128(0x42652ee0, as_u32(v50), 0, 32))) ? 1 : (uint32_t)v34;
                    v29 = __clobbered_rcx;
                    goto continue_b54;
                }
                if (v37 == NULL) goto continue_b54;
                v39 = v37->f0xc0_64;
            L_b35:
                if (__builtin_expect(!!((~v39 & 0x100000004000000) != 0), 0)) {
                    v29 = 0x100000004000000;
                    goto continue_b54;
                }
                v51 = sub_144f2a980(v37);
                if ((uint8_t)v51 == 0) {
                    if ((v37->f0xc0_64 & 0x4000000000001) == 0) {
                        v29 = __clobbered_rcx;
                        goto continue_b54;
                    }
                    v51 = 0x4000000000001;
                }
                if (v36->f0x84_32 != 1) {
                    v29 = __clobbered_rcx;
                    goto continue_b54;
                }
                if ((v35 & 1) != 0) {
                    v52 = (v51 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)local_108 = v52;
                } else {
                    v53 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), (uint128_t)v36->f0x950_64);
                    v54 = v_fmul32x4(v53, v53);
                    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                    if (!(1e-6f >= v55)) {
                        v56 = as_f32(rsqrtss(as_u32(v55)));
                        v57 = (v51 & 0xffffffffffffff00) | 1;
                        v58 = -0.5f * v56 * f32_fma(v56, v55 * v56, -3.0f);
                        if (v55 > 0.0f) {
                            *(uint64_u *)local_108 = v57;
                            v59 = v58 * as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3));
                        } else {
                            *(uint64_u *)local_108 = v57;
                            v59 = 0.0f;
                        }
                        v60 = as_f32((uint32_t)-(int32_t)(0.0f < v55) & as_u32(v58 * as_f32((uint32_t)v53)));
                        v61 = v32 * f32_fma(v60, v60, v59 * v59);
                        v62 = as_f32(rsqrtss(as_u32(v61)));
                        v63 = acosf(f32_fma(v8, v60, v59 * v12) * (-0.5f * v62) * f32_fma(v62, v61 * v62, -3.0f));
                        v64 = 57.295776f * as_f32((uint32_t)v63);
                        v65 = 1;
                        v35 = as_f32((uint32_t)v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v64 < 0.0f), 0, 32), insert128(v63, as_u32(f32_fma(-57.295776f, as_f32((uint32_t)v63), -0.0f)), 0, 32), insert128(0x42652ee0, as_u32(v64), 0, 32))) > 90.0f ? 1 : (uint32_t)v35;
                        *(uint32_u *)local_10c = (v65 & 0xffffffffffffff00) | 1;
                        v29 = __clobbered_rcx;
                        goto continue_b54;
                    }
                    v52 = (v51 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)local_108 = v52;
                }
                *(uint32_u *)local_10c = (v52 & 0xffffffffffffff00) | 1;
                v29 = __clobbered_rcx;
            continue_b54:
                v66 = v31->f0x24_32;
                v33 = v33 + 1;
            } while (v33 < v66);
            if ((v35 & 1) != 0 && (v34 & 1) != 0) {
                v67 = 1;
                v68 = 0;
                break;
            }
            if ((*(uint8_t *)local_108 & 1) == 0 && (v34 & 1) != 0) {
                v67 = 0;
                v68 = 1;
                break;
            }
        }
        v31 = (struct s_1436d5ce0_32 *)v31->f0x38_64;
        if (v31 != NULL) goto continue_b65;
        v69 = a1->f0x98_32;
        v70 = v30 + 1;
        if (v70 >= v69) goto continue_b65;
        v29 = a1->f0x90_64;
        v71 = (int64_t)v70 + 1;
        for (;;) {
            v31 = ((struct s_1436d5ce0_32 *)(*(ptr_u *)(v29 + (v71 << 3) - 8)));
            if (v31 != NULL) break;
            if (v71 < v69) {
                v71 = v71 + 1;
            } else {
                break;
            }
        }
        v30 = v71 - 1;
    continue_b65:
        if (v31 == NULL) {
            v67 = 0;
            v68 = 0;
            break;
        }
    }
    if ((*(uint8_t *)local_10c & 1) != 0) {
        if ((v67 | v68) != 1) {
            return;
        }
    }
    a1->f0x1ad8_8 = a1->f0x1ad8_8 | 0x10;
    return;
}

void sub_1436d63d0(struct s_1436d63d0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    struct s_1436d63d0_32 *v4;
    uint8_t local_21;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 176)));
        if (v4 == NULL) goto continue_b9;
        local_21 = 0;
        if ((uint8_t)sub_1455c0b80(v4->f0x8c_32, ((struct s_140100bd0_0 *)(v4->f0x1e0_64))) != 0) {
            VCALL(v4, 65)(v4, &local_21);
        }
        if (v4->f0x240_8 != 0 || local_21 == 1) {
            v4->f0x8b_8 = v4->f0x8b_8 | 0x20;
            v2 = v2 - (uint8_t)sub_140509850(a1, v4, 1, 1);
        }
        v3 = a1->f0xac_32;
    continue_b9:
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return;
}

int8_t sub_1436d6470(struct s_1436d6470_0 *a1)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2;
    uint8_t v3;
    struct s_1436d6470_32 *v4;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) == 0) {
            return v3;
        }
        return a1->f0x28_32 == 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
    } else {
        v5 = v1 >> 22;
        v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
        if (((v6 >> 17) & 0x3ff) != v5) {
        } else {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7 && v4->f0x0_64 != 0) {
                v3 = v7;
                return a1->f0x28_32 == 0;
            }
        }
    }
    v3 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) == 0) {
        return v3;
    }
    return a1->f0x28_32 == 0;
}

void sub_1436d64f0(struct s_1436d64f0_0 *a1)
{
    a1->f0x24_8 = 1;
    if (__builtin_expect(!!((uint8_t)sub_1436d0d80(a1->f0x34_32) == 0), 0)) {
        VCALL(a1, 0)(a1); return;
    }
    return;
}

void sub_1436d6520(struct s_1436d18c0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    if (a1 == NULL) {
        return;
    }
    if (a4 == 0) {
        sub_1436d18c0(a1, a2); return;
    }
    sub_1436d1b30(a1, a3); return;
}

void sub_1436d6540(struct s_1436d6540_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1436d6540_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1436d6540_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_1436d6540_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_1436d65b0(struct s_1436d65b0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xfb;
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        v2 = a1->f0xac_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 176);
                VCALL(v5, 84)(v5, v1);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

void sub_1436d6610(struct s_1436d6610_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1436d6650(a1, a2) == 0) {
        v1 = a1->f0x1b04_32;
        a1->f0x1b04_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 6920) = a2;
    }
    return;
}

uint64_t sub_1436d6650(struct s_1436d6650_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x1b04_32;
    v2 = ((char *)((void *)a1)) + 6920;
    v3 = (uint64_t)v1 << 2;
    v4 = ((char *)((void *)a1)) + v3 + 6920;
    if (v1 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = ((char *)(v2)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v2 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

void sub_1436d6690(struct s_1436d6690_0 *a1, uint32_t a2, struct s_1436d6690_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v10, v11, v12, v13, v16, v17;
    void *v2, *v4, *v15, *v18;
    uint64_t v5, v14;
    struct s_1436d6690_32 *v6;
    struct class_1464eba70 *v7;
    uint8_t v8;
    struct s_1436d6690_33 *v9;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (a3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    v3 = a1->f0x7bfc_32;
    local_4c = v1;
    local_48 = (uint64_t)v2;
    if (v3 != 0) {
        v4 = (void *)a1->f0x7c00_64;
        v5 = 0;
        do {
            v6 = ((struct s_1405344a0_35 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if ((uint8_t)sub_1436d1000(v6->f0x20_32, v6->f0x40_32, a2, a3) == 0) goto continue_1436d6706;
            if (a4 != 0) {
                sub_1436d68c0(((struct class_1464eba70 *)(v6)), a4);
            }
            if (v1 != 0) {
                sub_1436d6920(((struct class_1464eba70 *)(v6)), v1);
            }
            sub_1436d6980(((struct s_1400ca9a0_35 *)(v6)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
        continue_1436d6706:
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    v7 = (struct class_1464eba70 *)sub_144f97130(80);
    *(uint128_t *)(((char *)((void *)v7)) + 16) = 0;
    v8 = a3->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)&g_148efe3a0;
    v12 = v11 + 1;
    v7->f0x20_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v7->f0x24_8 = 0;
    *(uint64_u *)(((char *)((void *)v7)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)v7)) + 48) = 0x1ffff00000000;
    v7->f0x38_32 = v11;
    *(uint32_u *)&g_148efe3a0 = v12;
    v7->vt = ((struct class_1464eba70_vtbl *)((void *)&g_1464eba70));
    v7->f0x40_32 = a2;
    ((void (*)(FD_ANYARGS))sub_1436d6980)(v7, (uint8_t)v12);
    if (a4 != 0) {
        sub_1436d68c0(v7, a4);
    }
    if (v1 != 0) {
        sub_1436d6920(v7, v1);
    }
    v13 = a1->f0x7bfc_32;
    if (v13 != a1->f0x7bf8_32) {
        v14 = v13;
        v15 = (void *)a1->f0x7c00_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        if (v16 < 9) {
            v17 = v13;
            v15 = ((char *)((void *)a1)) + 0x7c08;
        } else {
            v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
            v17 = a1->f0x7bfc_32;
        }
        if (v17 != 0) {
            memcpy(v15, ((void *)(a1->f0x7c00_64)), (uint64_t)v17 << 3);
        }
        v18 = (void *)a1->f0x7c00_64;
        if (((v18 == NULL) | ((uint64_t)a1 + 0x7c08 == (uint64_t)v18)) == 0) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a1->f0x7c00_64 = (uint64_t)v15;
        a1->f0x7bf8_32 = v16;
        v14 = a1->f0x7bfc_32;
    }
    a1->f0x7bfc_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v7;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

uint64_t sub_1436d68c0(struct s_1436d68c0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5;
    struct s_1436d68c0_32 *v2;
    void *v6;

    a1->f0x2c_32 = a2;
    v1 = a1->f0x34_32;
    if (v1 == 0x1ffff) {
        return   rax;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        rax = v3;
    } else {
        v5 = v2->f0x30_32;
        if ((v4 & v5) != v5) {
            rax = v3;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14581d1c0)(((struct s_14581d1c0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), a2, 1)));
            }
            rax = v3;
        }
    }
    return   rax;
}

void sub_1436d6920(struct s_1436d6920_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436d6920_32 *v2;
    void *v6;

    a1->f0x30_32 = a2;
    v1 = a1->f0x34_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            *(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 636) = a2;
        }
    }
    return;
}

void sub_1436d6980(struct s_1436d6980_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 + 1;
    if (v1 == 0) {
        sub_1436d6bc0(((struct s_14007aec0_0 *)(a1))); return;
    }
    return;
}

struct s_14003b350_33 *class_1464eba70::vf0()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1436d69a0_32 *v3;
    struct s_1436d1130_1 *v7;
    struct s_1436d2260_0 *v8;
    uint128_t local_18;

    v1 = this->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    v7 = (struct s_1436d1130_1 *)sub_140d23170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), this->f0x40_32, ((void *)(v6 + (uint32_t)v2 * v3->f0x8_32)));
                    if (v7 == NULL) {
                        return v7;
                    }
                    return ((struct s_14003b350_33 *)(sub_1436d1130(this, v7)));
                }
            }
        }
    }
    v8 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v7 = (struct s_1436d1130_1 *)sub_1436d2260(v8, this->f0x40_32, &local_18);
    if (v7 == NULL) {
        return v7;
    }
    return ((struct s_14003b350_33 *)(sub_1436d1130(this, v7)));
}

int8_t class_1464eba70::vf1(struct s_1436d6a60_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v11, v15, v16;
    uint64_t v2, v7, v8, v12, v13;
    struct s_1436d6a60_32 *v3;
    struct s_1436d6a60_33 *v9;
    void *v14;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = this->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    v6 = a2->f0x58_32;
                    v7 = (uint64_t)v6 & 0x1ffff;
                    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
                        v8 = 0;
                    } else {
                        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                        if (v9 != NULL) {
                            v10 = v9->f0x30_32;
                            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                            v12 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
                            v13 = sub_1436d1000(v1, this->f0x40_32, a2->f0x24_32, ((void *)(v12)));
                            if ((uint8_t)v13 != 0) {
                                return 1;
                            }
                            return 0;
                        }
                        v8 = 0;
                    }
                    v13 = sub_1436d1000(v1, this->f0x40_32, a2->f0x24_32, ((void *)(v8)));
                    if ((uint8_t)v13 != 0) {
                        return 1;
                    }
                    return 0;
                }
            }
        }
    }
    v14 = ((char *)((void *)this)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0) {
        return 0;
    }
    if ((a2->f0x40_32 & 0x7f) != 4) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)), local_28);
    v15 = a2->f0x24_32;
    v16 = this->f0x40_32;
    local_38 = *(uint128_t *)v14;
    v13 = sub_1436d1010(&local_38, v16, v15, local_28);
    if ((uint8_t)v13 != 0) {
        return 1;
    }
    return 0;
}

void sub_1436d6bc0(struct s_1436d6bc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    struct s_1436d6bc0_32 *v2;
    void *v6, *v7;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_1436cfb70(((struct s_1436cfb70_0 *)(v7)));
    v8 = a1->f0x2c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_14581d1c0(((struct s_14581d1c0_0 *)(v7)), v8, 1);
    }
    v9 = a1->f0x30_32;
    if (v9 != 0) {
        *(uint32_u *)(((char *)(v7)) + 636) = v9;
    }
    return;
}

uint64_t sub_1436d6c50(struct s_1436d6c50_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v7, *v8, *v9;
    int32_t v2;
    uint64_t v4;
    uint64_t v5;
    struct s_1436d6c50_32 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v2 = a1->f0x7bfc_32 - 1;
    if (v2 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = (void *)a1->f0x7c00_64;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = v4 << 3;
        v6 = ((struct s_1436d6470_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_1436d6cb6;
        if ((uint8_t)sub_1436d1000(v6->f0x20_32, v6->f0x40_32, a2, ((void *)(a3))) == 0) goto continue_1436d6cb6;
        sub_1436d6d30(v6);
        if ((uint8_t)sub_1436d6470(v6) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        VCALL(v6, 2)(v6, 1);
        v7 = (void *)a1->f0x7c00_64;
        v8 = ((char *)(v7)) + v5;
        v9 = ((char *)(v8)) + 8;
        memmove(v8, v9, ((uint64_t)(((char *)(v7)) + ((uint64_t)a1->f0x7bfc_32 << 3) - (uint64_t)v9)));
        a1->f0x7bfc_32 = a1->f0x7bfc_32 - 1;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    continue_1436d6cb6:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1436d6d30(struct s_1436d6d30_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x28_32;
    v2 = v1 > 0 ? v1 - 1 : 0;
    a1->f0x28_32 = v2;
    if (v2 == 0) {
        sub_1436d6d60(a1->f0x34_32); return;
    }
    return;
}

void sub_1436d6d60(uint32_t a1)
{
    struct s_1436d6d60_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((a1 ^ v3) <= 0x1ffff), 0)) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
                sub_1436cfb80(((struct s_1436cfb70_0 *)(v6)));
                sub_14581d1c0(((struct s_14581d1c0_0 *)(v6)), 0, 0);
                *(uint32_u *)(((char *)(v6)) + 636) = 0;
            }
        }
    }
    return;
}

int32_t sub_1436d6de0(struct s_1436d6de0_0 *a1, uint32_t a2, struct s_1436d6de0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v8, v12, v13, v14, v15, v18, v19;
    void *v2, *v4, *v7, *v17, *v20;
    uint64_t v5, v16;
    struct s_1436d6de0_32 *v6;
    struct class_1464eba90 *v9;
    uint8_t v10;
    struct s_1436d6de0_33 *v11;
    uint64_t local_48;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (a3 != NULL) {
        v3 = a1->f0x7c4c_32;
        local_48 = (uint64_t)v2;
        if (v3 != 0) {
            v4 = (void *)a1->f0x7c50_64;
            v5 = 0;
            do {
                v6 = ((struct s_1405344a0_35 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v6 == NULL) goto continue_1436d6e52;
                if ((uint8_t)sub_1436d1000(v6->f0x20_32, v6->f0x40_32, a2, a3) == 0) goto continue_1436d6e52;
                sub_1436d6980(((struct s_1400ca9a0_35 *)(v6)));
                if (a4 != 0) {
                    sub_1436d68c0(((struct class_1464eba70 *)(v6)), a4);
                }
                if (v1 != 0) {
                    sub_1436d6920(((struct class_1464eba70 *)(v6)), v1);
                }
                v7 = ((char *)((void *)v6)) + 56;
                v8 = *(uint32_u *)v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                return v8;
            continue_1436d6e52:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
        v9 = (struct class_1464eba90 *)sub_144f97130(80);
        *(uint128_t *)(((char *)((void *)v9)) + 16) = 0;
        v10 = a3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = *(uint32_u *)&g_148efe3a0;
        v14 = v13 + 1;
        v9->f0x20_32 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v9->f0x24_8 = 0;
        *(uint64_u *)(((char *)((void *)v9)) + 40) = 0;
        *(uint64_u *)(((char *)((void *)v9)) + 48) = 0x1ffff00000000;
        v9->f0x38_32 = v13;
        *(uint32_u *)&g_148efe3a0 = v14;
        v9->vt = ((struct class_1464eba90_vtbl *)((void *)&g_1464eba90));
        v9->f0x40_32 = a2;
        ((void (*)(FD_ANYARGS))sub_1436d6980)(v9, (uint8_t)v14);
        if (a4 != 0) {
            sub_1436d68c0(((struct class_1464eba70 *)(v9)), a4);
        }
        if (v1 != 0) {
            sub_1436d6920(((struct class_1464eba70 *)(v9)), v1);
        }
        v15 = a1->f0x7c4c_32;
        if (v15 != a1->f0x7c48_32) {
            v16 = v15;
            v17 = (void *)a1->f0x7c50_64;
        } else {
            v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
            if (v18 < 9) {
                v19 = v15;
                v17 = ((char *)((void *)a1)) + 0x7c58;
            } else {
                v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v19 = a1->f0x7c4c_32;
            }
            if (v19 != 0) {
                memcpy(v17, ((void *)(a1->f0x7c50_64)), (uint64_t)v19 << 3);
            }
            v20 = (void *)a1->f0x7c50_64;
            if (((v20 == NULL) | ((uint64_t)a1 + 0x7c58 == (uint64_t)v20)) == 0) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            a1->f0x7c50_64 = (uint64_t)v17;
            a1->f0x7c48_32 = v18;
            v16 = a1->f0x7c4c_32;
        }
        a1->f0x7c4c_32 = v16 + 1;
        *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v9;
        v7 = ((char *)((void *)v9)) + 56;
        v8 = *(uint32_u *)v7;
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        return v8;
    }
    v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return v8;
}

uint64_t class_1464eba90::vf0()
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1436d7030_32 *v3;
    struct s_1436d1130_1 *v7;
    void *v8;

    v1 = this->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        v7 = (struct s_1436d1130_1 *)(uint64_t)v6;
    } else {
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) {
            v7 = (struct s_1436d1130_1 *)(uint64_t)v6;
        } else {
            v7 = (struct s_1436d1130_1 *)sub_1436d4fe0(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), this->f0x40_32, ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32);
            if (v7 != NULL) {
                return sub_1436d1130(((struct class_1464eba70 *)(this)), v7);
            }
        }
    }
    return (uint64_t)v7;
}

int32_t class_1464eba90::vf1(struct class_1464de9c0 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v12, v13, v16, v20, v21;
    uint64_t v2, v11, v14, v15, v17, v18;
    struct s_1436d70d0_32 *v3;
    struct s_141a8ad90_0 *v8;
    struct s_1436d70d0_33 *v19;
    uint8_t local_168[32];
    uint8_t local_148[8];

    v1 = this->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (__builtin_expect(!!(v6 != v5 || v3->f0x0_64 == 0), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xed54a967, v3, v6)   == 0) {
        return 0;
    }
    v7 = a2->f0x984_32;
    v8 = (struct s_141a8ad90_0 *)sub_144fa45a0(a2);
    v9 = this->f0x20_32;
    v10 = this->f0x40_32;
    v11 = sub_1436d1000(v9, v10, v7, v8);
    v12 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        return v12;
    }
    *(uint64_u *)local_148 = 64;
    sub_141a8ad90(v8, ((struct s_140001550_33 *)(local_148)));
    v13 = *(uint32_u *)&local_148[4];
    if (v13 == 0) {
        return 0;
    }
    v14 = (uint64_t)v13 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(local_168 + v15 + 40);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                if ((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0) {
                    v18 = (uint32_t)v17 * v19->f0x8_32 + v19->f0x0_64;
                } else {
                    v18 = 0;
                }
            }
        }
        if ((uint8_t)sub_1436d1000(v9, v10, v7, ((void *)(v18))) != 0) {
            return v12;
        }
        v15 = v15 + 4;
    } while (v14 != v15);
    return 0;
}

uint64_t sub_1436d7260(struct s_1436d7260_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v7, *v8, *v9;
    int32_t v2;
    uint64_t v4;
    uint64_t v5;
    struct s_1436d7260_32 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v2 = a1->f0x7c4c_32 - 1;
    if (v2 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = (void *)a1->f0x7c50_64;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = v4 << 3;
        v6 = ((struct s_1436d6470_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_1436d72c6;
        if ((uint8_t)sub_1436d1000(v6->f0x20_32, v6->f0x40_32, a2, ((void *)(a3))) == 0) goto continue_1436d72c6;
        sub_1436d6d30(v6);
        if ((uint8_t)sub_1436d6470(v6) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        VCALL(v6, 2)(v6, 1);
        v7 = (void *)a1->f0x7c50_64;
        v8 = ((char *)(v7)) + v5;
        v9 = ((char *)(v8)) + 8;
        memmove(v8, v9, ((uint64_t)(((char *)(v7)) + ((uint64_t)a1->f0x7c4c_32 << 3) - (uint64_t)v9)));
        a1->f0x7c4c_32 = a1->f0x7c4c_32 - 1;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    continue_1436d72c6:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1436d7340(struct s_1436d7340_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v8, *v9;
    int32_t v2;
    uint64_t v4;
    uint64_t v5;
    struct s_1436d7340_32 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x7c4c_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x7c50_64;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = v4 << 3;
        v6 = ((struct s_1436d6470_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0x38_32 == a2) break;
        if (v4 <= 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = v4 - 1;
    }
    sub_1436d6d30(v6);
    if ((uint8_t)sub_1436d6470(v6) != 0) {
        VCALL(v6, 2)(v6, 1);
        v7 = (void *)a1->f0x7c50_64;
        v8 = ((char *)(v7)) + v5;
        v9 = ((char *)(v8)) + 8;
        memmove(v8, v9, ((uint64_t)(((char *)(v7)) + ((uint64_t)a1->f0x7c4c_32 << 3) - (uint64_t)v9)));
        a1->f0x7c4c_32 = a1->f0x7c4c_32 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d73f0(struct s_1436d73f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1436d73f0_32 *v2;
    uint32_t local_4;

    local_4 = a2;
    v1 = a1->f0x7ca0_32;
    if (v1 != 0) {
        v2 = ((struct s_1436d73f0_32 *)(*(ptr_u *)(a1->f0x7c98_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1436d73f0_32 *)(v2->f0x8_64))) {
            if (v2->f0x0_32 == a2) {
                return;
            }
        }
    }
    *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 0x7c98)), &local_4))) + 4) = 1;
    return;
}

void sub_1436d7440(struct s_1436d7440_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1436d7440_32 *v3, *v4;

    v1 = a1->f0x7ca0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x7c98_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1436d7440_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_1436d7440_32 *)v3->f0x8_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 8;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    a1->f0x7ca8_32 = a1->f0x7ca8_32 - 1;
    return;
}

void sub_1436d74b0(struct s_1436d74b0_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3, struct s_1436d1c20_1 *a4)
{
    void *v1, *v9, *v12;
    uint32_t v2, v4, v7, v10, v11;
    uint64_t v3, v8;
    struct s_1436d1c20_0 *v5;
    struct s_1436d1c20_0 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14048a690_39 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)sub_1436d20a0(((struct s_1436d1c80_0 *)(v5)), a2, a3) != 0) {
                sub_1436d1c20(v5, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v4 = a1->f0x7cb4_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = (struct s_1436d1c20_0 *)sub_144f97130(176);
    sub_1436d1e40(((struct s_1436d1e40_0 *)(v6)), a2, a3);
    sub_1436d1c20(v6, a4);
    v7 = a1->f0x7cb4_32;
    if (__builtin_expect(!!(v7 != a1->f0x7cb0_32), 0)) {
        v8 = v7;
        v9 = (void *)a1->f0x7cb8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v10 < 3) {
            v11 = v7;
            v9 = ((char *)((void *)a1)) + 0x7cc0;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x7cb4_32;
        }
        if (v11 != 0) {
            memcpy(v9, ((void *)(a1->f0x7cb8_64)), (uint64_t)v11 << 3);
        }
        v12 = (void *)a1->f0x7cb8_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x7cb8_64 = (uint64_t)v9;
        a1->f0x7cb0_32 = v10;
        v8 = a1->f0x7cb4_32;
    }
    a1->f0x7cb4_32 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7620(struct s_1436d7620_0 *a1, uint32_t a2, struct s_1436d20a0_2 *a3)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    uint64_t v4;
    struct s_1436d1d30_0 *v5;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1436d20a0(v5, a2, a3) == 0) goto continue_b5;
        sub_1436d1c60(((struct s_1401013c0_1 *)(v5)));
        if ((uint8_t)sub_1436d1d30(v5) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        sub_1436d2070(((struct s_140183fc0_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
        v6 = (void *)a1->f0x7cb8_64;
        v7 = ((char *)(v6)) + v4;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v6)) + ((uint64_t)a1->f0x7cb4_32 << 3) - (uint64_t)v8)));
        a1->f0x7cb4_32 = a1->f0x7cb4_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7700(struct s_1436d7700_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3, void *a4)
{
    void *v1, *v9, *v12;
    uint32_t v2, v4, v7, v10, v11;
    uint64_t v3, v8;
    struct s_1436d20a0_0 *v5;
    struct s_1436d1e40_0 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)sub_1436d20a0(v5, a2, a3) != 0) {
                sub_140626730(v5, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v4 = a1->f0x7cb4_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = (struct s_1436d1e40_0 *)sub_144f97130(176);
    sub_1436d1e40(v6, a2, a3);
    sub_140626730(v6, a4);
    v7 = a1->f0x7cb4_32;
    if (__builtin_expect(!!(v7 != a1->f0x7cb0_32), 0)) {
        v8 = v7;
        v9 = (void *)a1->f0x7cb8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v10 < 3) {
            v11 = v7;
            v9 = ((char *)((void *)a1)) + 0x7cc0;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x7cb4_32;
        }
        if (v11 != 0) {
            memcpy(v9, ((void *)(a1->f0x7cb8_64)), (uint64_t)v11 << 3);
        }
        v12 = (void *)a1->f0x7cb8_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x7cb8_64 = (uint64_t)v9;
        a1->f0x7cb0_32 = v10;
        v8 = a1->f0x7cb4_32;
    }
    a1->f0x7cb4_32 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7870(struct s_1436d7870_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v10, *v13;
    uint32_t v3, v5, v8, v11, v12;
    uint64_t v4, v9;
    struct s_1436d1c70_0 *v6;
    struct s_1436d1c70_0 *v7;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    v3 = a1->f0x7cb4_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_140082520_32 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b6;
            if (__builtin_expect(!!((uint8_t)sub_1436d20a0(((struct s_1436d1c80_0 *)(v6)), a2, a3) != 0), 0)) {
                sub_1436d1c70(v6, a4, v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
            v5 = a1->f0x7cb4_32;
        continue_b6:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = (struct s_1436d1c70_0 *)sub_144f97130(176);
    sub_1436d1e40(((struct s_1436d1e40_0 *)(v7)), a2, a3);
    sub_1436d1c70(v7, a4, v1);
    v8 = a1->f0x7cb4_32;
    if (v8 != a1->f0x7cb0_32) {
        v9 = v8;
        v10 = (void *)a1->f0x7cb8_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        if (v11 < 3) {
            v12 = v8;
            v10 = ((char *)((void *)a1)) + 0x7cc0;
        } else {
            v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v12 = a1->f0x7cb4_32;
        }
        if (v12 != 0) {
            memcpy(v10, ((void *)(a1->f0x7cb8_64)), (uint64_t)v12 << 3);
        }
        v13 = (void *)a1->f0x7cb8_64;
        if (((v13 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v13)) == 0) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x7cb8_64 = (uint64_t)v10;
        a1->f0x7cb0_32 = v11;
        v9 = a1->f0x7cb4_32;
    }
    a1->f0x7cb4_32 = v9 + 1;
    *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void sub_1436d7a00(struct s_1436d7a00_0 *a1, uint32_t a2, struct s_1436d20a0_2 *a3, uint32_t a4)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    uint64_t v4;
    struct s_1436d1c80_0 *v5;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1436d20a0(v5, a2, a3) == 0) goto continue_b5;
        sub_1436d1c80(v5, a4);
        if ((uint8_t)sub_1436d1d30(v5) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        sub_1436d2070(((struct s_140183fc0_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
        v6 = (void *)a1->f0x7cb8_64;
        v7 = ((char *)(v6)) + v4;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v6)) + ((uint64_t)a1->f0x7cb4_32 << 3) - (uint64_t)v8)));
        a1->f0x7cb4_32 = a1->f0x7cb4_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7af0(struct s_1436d7af0_0 *a1, uint32_t a2, struct s_1436d20a0_2 *a3)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    uint64_t v4;
    struct s_1436d1c90_0 *v5;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1436d20a0(v5, a2, a3) == 0) goto continue_b5;
        sub_1436d1c90(v5);
        if ((uint8_t)sub_1436d1d30(v5) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        sub_1436d2070(((struct s_140183fc0_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
        v6 = (void *)a1->f0x7cb8_64;
        v7 = ((char *)(v6)) + v4;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v6)) + ((uint64_t)a1->f0x7cb4_32 << 3) - (uint64_t)v8)));
        a1->f0x7cb4_32 = a1->f0x7cb4_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7bd0(struct s_1436d7bd0_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13;
    void *v3, *v11, *v14;
    uint64_t v5, v10;
    struct s_1436d1ca0_0 *v7;
    struct s_1436d1ca0_0 *v8;
    uint32_t local_44;

    v1 = a5;
    v2 = a6;
    v3 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    v4 = a1->f0x7cb4_32;
    local_44 = v2;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b6;
            if ((uint8_t)sub_1436d20a0(v7, a2, a3) != 0) {
                sub_1436d1ca0(v7, a4, v1, v2);
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            }
            v6 = a1->f0x7cb4_32;
        continue_b6:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v8 = (struct s_1436d1ca0_0 *)sub_144f97130(176);
    sub_1436d1e40(((struct s_1436d1e40_0 *)(v8)), a2, a3);
    sub_1436d1ca0(v8, a4, v1, v2);
    v9 = a1->f0x7cb4_32;
    if (v9 != a1->f0x7cb0_32) {
        v10 = v9;
        v11 = (void *)a1->f0x7cb8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        if (v12 < 3) {
            v13 = v9;
            v11 = ((char *)((void *)a1)) + 0x7cc0;
        } else {
            v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
            v13 = a1->f0x7cb4_32;
        }
        if (v13 != 0) {
            memcpy(v11, ((void *)(a1->f0x7cb8_64)), (uint64_t)v13 << 3);
        }
        v14 = (void *)a1->f0x7cb8_64;
        if (((v14 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v14)) == 0) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x7cb8_64 = (uint64_t)v11;
        a1->f0x7cb0_32 = v12;
        v10 = a1->f0x7cb4_32;
    }
    a1->f0x7cb4_32 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void sub_1436d7d70(struct s_1436d7d70_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3, struct s_14047eb00_1 *a4)
{
    void *v1, *v9, *v12;
    uint32_t v2, v4, v7, v10, v11;
    uint64_t v3, v8;
    struct s_1436d20a0_0 *v5;
    struct s_1436d1e40_0 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)sub_1436d20a0(v5, a2, a3) != 0) {
                sub_1436d1cc0(v5, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v4 = a1->f0x7cb4_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = (struct s_1436d1e40_0 *)sub_144f97130(176);
    sub_1436d1e40(v6, a2, a3);
    sub_1436d1cc0(v6, a4);
    v7 = a1->f0x7cb4_32;
    if (__builtin_expect(!!(v7 != a1->f0x7cb0_32), 0)) {
        v8 = v7;
        v9 = (void *)a1->f0x7cb8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v10 < 3) {
            v11 = v7;
            v9 = ((char *)((void *)a1)) + 0x7cc0;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x7cb4_32;
        }
        if (v11 != 0) {
            memcpy(v9, ((void *)(a1->f0x7cb8_64)), (uint64_t)v11 << 3);
        }
        v12 = (void *)a1->f0x7cb8_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x7cb8_64 = (uint64_t)v9;
        a1->f0x7cb0_32 = v10;
        v8 = a1->f0x7cb4_32;
    }
    a1->f0x7cb4_32 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7ee0(struct s_1436d7ee0_0 *a1, uint32_t a2, struct s_1436d20a0_2 *a3)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    uint64_t v4;
    struct s_1436d1d30_0 *v5;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1436d20a0(v5, a2, a3) == 0) goto continue_b5;
        sub_1436d1cd0(v5);
        if ((uint8_t)sub_1436d1d30(v5) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        sub_1436d2070(((struct s_140183fc0_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
        v6 = (void *)a1->f0x7cb8_64;
        v7 = ((char *)(v6)) + v4;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v6)) + ((uint64_t)a1->f0x7cb4_32 << 3) - (uint64_t)v8)));
        a1->f0x7cb4_32 = a1->f0x7cb4_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d7fc0(struct s_1436d7fc0_0 *a1, uint32_t a2, struct s_1436d1e40_2 *a3, struct s_14047eb00_1 *a4)
{
    void *v1, *v9, *v12;
    uint32_t v2, v4, v7, v10, v11;
    uint64_t v3, v8;
    struct s_1436d20a0_0 *v5;
    struct s_1436d1e40_0 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1436d1c80_0 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)sub_1436d20a0(v5, a2, a3) != 0) {
                sub_1436d1d20(v5, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v4 = a1->f0x7cb4_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = (struct s_1436d1e40_0 *)sub_144f97130(176);
    sub_1436d1e40(v6, a2, a3);
    sub_1436d1d20(v6, a4);
    v7 = a1->f0x7cb4_32;
    if (__builtin_expect(!!(v7 != a1->f0x7cb0_32), 0)) {
        v8 = v7;
        v9 = (void *)a1->f0x7cb8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v10 < 3) {
            v11 = v7;
            v9 = ((char *)((void *)a1)) + 0x7cc0;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x7cb4_32;
        }
        if (v11 != 0) {
            memcpy(v9, ((void *)(a1->f0x7cb8_64)), (uint64_t)v11 << 3);
        }
        v12 = (void *)a1->f0x7cb8_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 0x7cc0 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x7cb8_64 = (uint64_t)v9;
        a1->f0x7cb0_32 = v10;
        v8 = a1->f0x7cb4_32;
    }
    a1->f0x7cb4_32 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d8130(struct s_1436d8160_0 *a1, uint32_t a2, struct s_1436d1c20_1 *a3)
{
    struct s_1436d1c20_0 *v1;

    v1 = (struct s_1436d1c20_0 *)sub_1436d8160(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1c20(v1, a3); return;
}

void *sub_1436d8160(struct s_1436d8160_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v7, v9, v16;
    struct s_1436d1ff0_0 *v2;
    int32_t v4;
    uint64_t v5, v10, v12, v18;
    uint8_t v6;
    void *v8, *v11, *v15, *v17;
    struct s_1436d8160_32 *v13, *v14;
    struct s_1436d8160_33 *v19;

    v1 = a1->f0x7cd8_32;
    v2 = (struct s_1436d1ff0_0 *)sub_140504440(((void *)(a1->f0x7cd0_64)), v1, a2);
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_1436d1ff0_0 *)sub_144f97130(176);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1436d1ff0(v2, a2);
        v3 = a1->f0x7cd8_32;
    }
    if (v3 == 0) {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x7cd8_32 = v4;
        a1->f0x7cd0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x7cd0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x7ce7_8 = 1;
        v3 = v4;
        v6 = 0;
    } else {
        v6 = a1->f0x7ce7_8 == 0;
    }
    v7 = a1->f0x7ce0_32 + 1;
    a1->f0x7ce0_32 = v7;
    if (v7 != v3 || v6 != 0) {
        v8 = (void *)a1->f0x7cd0_64;
    } else {
        v9 = (uint32_t)sub_1400f6200(v3);
        v10 = (uint64_t)v9 << 3;
        v8 = (void *)sub_144f97130((int32_t)v9 > -1 ? v10 : 0xffffffffffffffff);
        memset(v8, 0, v10);
        v11 = (void *)a1->f0x7cd0_64;
        if (v3 != 0) {
            v12 = 0;
            do {
                v13 = ((struct s_1436d8160_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                while (v13 != NULL) {
                    v14 = (struct s_1436d8160_32 *)v13->f0x10_64;
                    v15 = ((char *)(v8)) + ((uint64_t)(v13->f0x0_32 % v9) << 3);
                    v13->f0x10_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v13;
                    v13 = v14;
                }
                v12 = v12 + 1;
            } while (v12 != v3);
        }
        a1->f0x7cd8_32 = v9;
        if (v11 == NULL) {
            v16 = v9;
        } else {
            sub_144d9c130(((uint64_t)(v11)));
            v16 = a1->f0x7cd8_32;
        }
        a1->f0x7cd0_64 = (uint64_t)v8;
        v3 = v16;
    }
    v17 = ((char *)(v8)) + ((uint64_t)(a2 % v3) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1436d8160_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_32 = a2;
        v19->f0x8_64 = (uint64_t)v2;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return (void *)v2;
}

void sub_1436d8320(struct s_1436d8320_0 *a1, uint32_t a2)
{
    struct s_1436d1d30_0 *v1;
    uint32_t v2;
    void *v3;
    struct s_1436d8320_32 *v4, *v5;

    v1 = (struct s_1436d1d30_0 *)sub_140504440(((void *)(a1->f0x7cd0_64)), a1->f0x7cd8_32, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1c60(((struct s_1401013c0_1 *)(v1)));
    if ((uint8_t)sub_1436d1d30(v1) != 0) {
        sub_1436d2070(((struct s_140183fc0_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    v2 = a1->f0x7cd8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x7cd0_64 + ((uint64_t)(a2 % v2) << 3));
    v4 = ((struct s_1436d8320_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v5 = (struct s_1436d8320_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a2) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    a1->f0x7ce0_32 = a1->f0x7ce0_32 - 1;
    return;
}

void sub_1436d83e0(struct s_1436d8160_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1436d1c70_0 *v1;

    v1 = (struct s_1436d1c70_0 *)sub_1436d8160(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1c70(v1, a3, a4); return;
}

void sub_1436d8420(struct s_1436d8420_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1436d1c80_0 *v1;
    uint32_t v2;
    void *v3;
    struct s_1436d8420_32 *v4, *v5;

    v1 = (struct s_1436d1c80_0 *)sub_140504440(((void *)(a1->f0x7cd0_64)), a1->f0x7cd8_32, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1c80(v1, a3);
    if ((uint8_t)sub_1436d1d30(v1) != 0) {
        sub_1436d2070(((struct s_140183fc0_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    v2 = a1->f0x7cd8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x7cd0_64 + ((uint64_t)(a2 % v2) << 3));
    v4 = ((struct s_1436d8420_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v5 = (struct s_1436d8420_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a2) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    a1->f0x7ce0_32 = a1->f0x7ce0_32 - 1;
    return;
}

void sub_1436d84e0(struct s_1436d84e0_0 *a1, uint32_t a2)
{
    struct s_1436d1c90_0 *v1;
    uint32_t v2;
    void *v3;
    struct s_1436d84e0_32 *v4, *v5;

    v1 = (struct s_1436d1c90_0 *)sub_140504440(((void *)(a1->f0x7cd0_64)), a1->f0x7cd8_32, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1c90(v1);
    if ((uint8_t)sub_1436d1d30(v1) != 0) {
        sub_1436d2070(((struct s_140183fc0_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    v2 = a1->f0x7cd8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x7cd0_64 + ((uint64_t)(a2 % v2) << 3));
    v4 = ((struct s_1436d84e0_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v5 = (struct s_1436d84e0_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a2) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    a1->f0x7ce0_32 = a1->f0x7ce0_32 - 1;
    return;
}

__regs_t sub_1436d85a0(struct s_1436d8160_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1436d1ca0_0 *v2;
    uint128_t v3;

    v1 = a5;
    v2 = (struct s_1436d1ca0_0 *)((void * (*)(FD_ANYARGS))sub_1436d8160)(a1, a2,   &v3);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v3);
    }
    return __tailcall(sub_1436d1ca0(v2, a3, a4, v1));
}

void sub_1436d85e0(struct s_1436d8160_0 *a1, uint32_t a2, struct s_14047eb00_1 *a3)
{
    void *v1;

    v1 = (void *)sub_1436d8160(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1cc0(v1, a3); return;
}

void sub_1436d8610(struct s_1436d8610_0 *a1, uint32_t a2)
{
    struct s_1436d1d30_0 *v1;
    uint32_t v2;
    void *v3;
    struct s_1436d8610_32 *v4, *v5;

    v1 = (struct s_1436d1d30_0 *)sub_140504440(((void *)(a1->f0x7cd0_64)), a1->f0x7cd8_32, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1cd0(v1);
    if ((uint8_t)sub_1436d1d30(v1) != 0) {
        sub_1436d2070(((struct s_140183fc0_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    v2 = a1->f0x7cd8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x7cd0_64 + ((uint64_t)(a2 % v2) << 3));
    v4 = ((struct s_1436d8610_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v5 = (struct s_1436d8610_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a2) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    a1->f0x7ce0_32 = a1->f0x7ce0_32 - 1;
    return;
}

void sub_1436d86d0(struct s_1436d8160_0 *a1, uint32_t a2, struct s_14047eb00_1 *a3)
{
    void *v1;

    v1 = (void *)sub_1436d8160(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1436d1d20(v1, a3); return;
}

void sub_1436d8700(struct s_1436d8700_0 *a1, uint32_t a2, struct s_1436d20a0_2 *a3)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    uint64_t v4;
    struct s_1436d2070_0 *v5;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0x7cb4_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x7cb8_64 + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1436d20a0(((struct s_1436d1c80_0 *)(v5)), a2, a3) != 0) {
            sub_1436d2070(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
            v6 = (void *)a1->f0x7cb8_64;
            v7 = ((char *)(v6)) + v4;
            v8 = ((char *)(v7)) + 8;
            memmove(v7, v8, ((uint64_t)(((char *)(v6)) + ((uint64_t)a1->f0x7cb4_32 << 3) - (uint64_t)v8)));
            a1->f0x7cb4_32 = a1->f0x7cb4_32 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436d87c0(struct s_1436d87c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_1436d87c0_32 *v2;
    struct s_1436d2070_0 *v3;
    void *v5;
    struct s_1436d87c0_33 *v6, *v7;

    v1 = a1->f0x7cd8_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1436d87c0_32 *)(*(ptr_u *)(a1->f0x7cd0_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_1436d87f8;
        v3 = (struct s_1436d2070_0 *)v2->f0x8_64;
        if (v3 == NULL) {
            v4 = v1;
        } else {
            sub_1436d2070(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 176);
            v4 = a1->f0x7cd8_32;
        }
        if (v4 == 0) break;
        v5 = (void *)(a1->f0x7cd0_64 + ((uint64_t)(a2 % v4) << 3));
        v6 = ((struct s_1436d87c0_33 *)(*(ptr_u *)v5));
        if (v6 == NULL) break;
        if (v6->f0x0_32 != a2) {
            for (;;) {
                v7 = (struct s_1436d87c0_33 *)v6->f0x10_64;
                if (v7 == NULL) {
                    return;
                }
                if (v7->f0x0_32 != a2) {
                    v6 = v7;
                } else {
                    break;
                }
            }
            v5 = ((char *)((void *)v6)) + 16;
            v6 = v7;
        }
        *(uint64_u *)v5 = v6->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
        a1->f0x7ce0_32 = a1->f0x7ce0_32 - 1;
        break;
    continue_1436d87f8:
        v2 = (struct s_1436d87c0_32 *)v2->f0x10_64;
    }
    return;
}

void sub_1436d8890(struct s_1436d8890_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v8, v9, v10, v12, v13, v14, v16, v19, v20;
    struct s_140004b40_0 *v2;
    uint128_t v3;
    void *v5, *v18, *v21;
    uint64_t v6, v17;
    struct s_1436d8890_33 *v7;
    struct class_1464eba70 *v11;
    struct s_1436d8890_34 *v15;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 0x40188));
    sub_140004b40(v2);
    v3 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        sub_144d9dab0(v2); return;
    }
    local_90 = a4;
    local_8c = v1;
    v4 = a1->f0x7bfc_32;
    local_88 = (uint64_t)v2;
    local_80 = (uint64_t)a1;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = *(ptr_u *)(local_80 + 0x7c00);
        v6 = 0;
        do {
            v7 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v7 == NULL) goto continue_b5;
            local_68 = *(uint128_t *)a3;
            v8 = v7->f0x40_32;
            local_78 = *(uint128_t *)(((char *)((void *)v7)) + 16);
            if ((uint8_t)sub_1436d1010(&local_78, v8, a2, &local_68) == 0) goto continue_b5;
            sub_1436d6980(((struct s_1400ca9a0_35 *)(v7)));
            v9 = local_90;
            v2 = (struct s_140004b40_0 *)local_88;
            if (v9 != 0) {
                sub_1436d68c0(((struct class_1464eba70 *)(v7)), v9);
            }
            v10 = local_8c;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                sub_144d9dab0(v2); return;
            }
            sub_1436d6920(((struct class_1464eba70 *)(v7)), v10);
            sub_144d9dab0(v2); return;
        continue_b5:
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    v11 = (struct class_1464eba70 *)sub_144f97130(80);
    *(uint128_t *)(((char *)((void *)v11)) + 16) = v3;
    v11->f0x20_32 = 0x1ffff;
    v11->f0x24_8 = 0;
    *(uint64_u *)(((char *)((void *)v11)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)v11)) + 48) = 0x1ffff00000000;
    v12 = *(uint32_u *)&g_148efe3a0;
    v11->f0x38_32 = v12;
    *(uint32_u *)&g_148efe3a0 = v12 + 1;
    v11->vt = ((struct class_1464eba70_vtbl *)((void *)&g_1464eba70));
    v11->f0x40_32 = a2;
    sub_1436d6980(((struct s_1400ca9a0_35 *)(v11)));
    v13 = local_90;
    if (v13 != 0) {
        sub_1436d68c0(v11, v13);
    }
    v14 = local_8c;
    v15 = (struct s_1436d8890_34 *)local_80;
    if (v14 != 0) {
        sub_1436d6920(v11, v14);
    }
    v16 = v15->f0x7bfc_32;
    if (v16 != v15->f0x7bf8_32) {
        v17 = v16;
        v18 = (void *)v15->f0x7c00_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        if (v19 < 9) {
            v20 = v16;
            v18 = ((char *)((void *)v15)) + 0x7c08;
        } else {
            v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
            v20 = v15->f0x7bfc_32;
        }
        if (v20 != 0) {
            memcpy(v18, ((void *)(v15->f0x7c00_64)), (uint64_t)v20 << 3);
        }
        v21 = (void *)v15->f0x7c00_64;
        if (((v21 == NULL) | ((uint64_t)v15 + 0x7c08 == (uint64_t)v21)) == 0) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v15->f0x7c00_64 = (uint64_t)v18;
        v15->f0x7bf8_32 = v19;
        v17 = v15->f0x7bfc_32;
    }
    v2 = (struct s_140004b40_0 *)local_88;
    v15->f0x7bfc_32 = v17 + 1;
    *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v11;
    sub_144d9dab0(v2); return;
}

uint64_t sub_1436d8ae0(struct s_1436d8ae0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v8, *v9, *v10;
    int32_t v2;
    int64_t v4;
    uint64_t v5;
    struct s_1436d8ae0_32 *v6;
    int32_t v7;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 0x40188;
    local_70 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_70)))));
    }
    v2 = a1->f0x7bfc_32 - 1;
    if (v2 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_70)))));
    }
    v3 = (void *)a1->f0x7c00_64;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = v4 << 3;
        v6 = ((struct s_1436d6470_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b5;
        local_58 = *(uint128_t *)a3;
        v7 = v6->f0x40_32;
        local_68 = *(uint128_t *)(((char *)((void *)v6)) + 16);
        if ((uint8_t)sub_1436d1010(&local_68, v7, a2, &local_58) == 0) goto continue_b5;
        sub_1436d6d30(v6);
        if ((uint8_t)sub_1436d6470(v6) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_70)))));
        }
        VCALL(v6, 2)(v6, 1);
        v8 = (void *)a1->f0x7c00_64;
        v9 = ((char *)(v8)) + v5;
        v10 = ((char *)(v9)) + 8;
        memmove(v9, v10, ((uint64_t)(((char *)(v8)) + ((uint64_t)a1->f0x7bfc_32 << 3) - (uint64_t)v10)));
        a1->f0x7bfc_32 = a1->f0x7bfc_32 - 1;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_70)))));
    continue_b5:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_70)))));
}

uint64_t sub_1436d8bf0(struct s_1436d8bf0_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v9, v10;
    uint64_t v2, v3, v5;
    struct s_1436d8bf0_32 *v7;
    void *v11, *v12;
    uint16_t v13;
    uint128_t v14, v15, v16;
    uint128_t local_78;

    v1 = a1->f0xf64_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0xf68_64 + v2;
        v6 = *(uint32_u *)(v5 - 8);
        if (v6 == 0x1ffff) goto continue_b3;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) goto continue_b3;
        v10 = v7->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b3;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b3;
        v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
        v13 = (uint16_t)sub_144f1fce0(*(uint16_u *)(((char *)(v12)) + 76), *(uint32_u *)v5);
        if (((v13 != a2) | (v13 == 0)) != 0) goto continue_b3;
        sub_144f92060(((uint64_t)(v12)), ((struct s_1401a1ca0_37 *)(&local_78)));
        v14 = v_fsub32x4(local_78, *(uint128_u *)a3);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), 1)) {
            return (uint64_t)v12;
        }
        v4 = a1->f0xf64_32;
    continue_b3:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v4);
    return 0;
}

void sub_1436d8d20(struct s_1436d8d20_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9, v10, v11, v12, v16;
    struct s_1436d8d20_32 *v2;
    uint32_t v3, v4, v5, v6, v7;
    void *v8, *v13, *v14, *v15, *v17;

    v1 = ((uint64_t)(sub_140c87010(a3)));
    if (__builtin_expect(!!(a2 == NULL || v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    v5 = a1->f0x72a4_32;
    if (v5 == a1->f0x72a0_32) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v6 < 33) {
            v7 = v5;
            v8 = ((char *)((void *)a1)) + 0x72b0;
        } else {
            v8 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v7 = a1->f0x72a4_32;
        }
        if (v7 != 0) {
            v9 = v7;
            v11 = a1->f0x72a8_64 + 4;
            v10 = (v9 << 2) + (v9 << 3);
            v12 = 0;
            do {
                v13 = ((char *)(v8)) + v12;
                if (v13 != NULL) {
                    v14 = (void *)(v11 + v12);
                    *(uint32_u *)v13 = *(uint32_u *)(((char *)(v14)) - 4);
                    *(uint32_u *)(((char *)(v13)) + 4) = *(uint32_u *)v14;
                    *(uint8_t *)(((char *)(v13)) + 8) = *(uint8_t *)(((char *)(v14)) + 4);
                }
                v12 = v12 + 12;
            } while (v10 != v12);
        }
        v15 = (void *)a1->f0x72a8_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 0x72b0 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x72a8_64 = (uint64_t)v8;
        a1->f0x72a0_32 = v6;
        v16 = a1->f0x72a4_32;
    } else {
        v16 = v5;
        v8 = (void *)a1->f0x72a8_64;
    }
    a1->f0x72a4_32 = v16 + 1;
    if (v8 != NULL) {
        v17 = ((char *)(v8)) + (uint64_t)(uint32_t)v16 * 12;
        *(uint32_u *)v17 = v4 | v3;
        *(uint32_u *)(((char *)(v17)) + 4) = a3;
        *(uint8_t *)(((char *)(v17)) + 8) = a4;
    }
    return;
}

void sub_1436d8e90(struct s_1436d8e90_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9, v10, v11, v12, v16;
    struct s_1436d8e90_32 *v2;
    uint32_t v3, v4, v5, v6, v7;
    void *v8, *v13, *v14, *v15, *v17;

    v1 = ((uint64_t)(sub_1401b1e00(a3)));
    if (__builtin_expect(!!(a2 == NULL || v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    v5 = a1->f0x7744_32;
    if (v5 == a1->f0x7740_32) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v6 < 33) {
            v7 = v5;
            v8 = ((char *)((void *)a1)) + 0x7750;
        } else {
            v8 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v7 = a1->f0x7744_32;
        }
        if (v7 != 0) {
            v9 = v7;
            v11 = a1->f0x7748_64 + 4;
            v10 = (v9 << 2) + (v9 << 3);
            v12 = 0;
            do {
                v13 = ((char *)(v8)) + v12;
                if (v13 != NULL) {
                    v14 = (void *)(v11 + v12);
                    *(uint32_u *)v13 = *(uint32_u *)(((char *)(v14)) - 4);
                    *(uint32_u *)(((char *)(v13)) + 4) = *(uint32_u *)v14;
                    *(uint8_t *)(((char *)(v13)) + 8) = *(uint8_t *)(((char *)(v14)) + 4);
                }
                v12 = v12 + 12;
            } while (v10 != v12);
        }
        v15 = (void *)a1->f0x7748_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 0x7750 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x7748_64 = (uint64_t)v8;
        a1->f0x7740_32 = v6;
        v16 = a1->f0x7744_32;
    } else {
        v16 = v5;
        v8 = (void *)a1->f0x7748_64;
    }
    a1->f0x7744_32 = v16 + 1;
    if (v8 != NULL) {
        v17 = ((char *)(v8)) + (uint64_t)(uint32_t)v16 * 12;
        *(uint32_u *)v17 = v4 | v3;
        *(uint32_u *)(((char *)(v17)) + 4) = a3;
        *(uint8_t *)(((char *)(v17)) + 8) = a4;
    }
    return;
}

void sub_1436d9000(struct s_1436d9000_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1436d9000_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    void *v7, *v12, *v13, *v15, *v17;
    uint64_t v8, v9, v10, v11, v14, v16;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    v4 = a1->f0x6f94_32;
    if (__builtin_expect(!!(v4 == a1->f0x6f90_32), 0)) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v5 < 33) {
            v6 = v4;
            v7 = ((char *)((void *)a1)) + 0x6fa0;
        } else {
            v7 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
            v6 = a1->f0x6f94_32;
        }
        if (v6 != 0) {
            v8 = v6;
            v10 = a1->f0x6f98_64 + 8;
            v9 = (v8 << 3) + (v8 << 4);
            v11 = 0;
            do {
                v12 = ((char *)(v7)) + v11;
                if (v12 != NULL) {
                    v13 = (void *)(v10 + v11);
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v13)) - 8);
                    v14 = *(uint64_u *)(((char *)(v13)) + 5);
                    *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)v13;
                    *(uint64_u *)(((char *)(v12)) + 13) = v14;
                }
                v11 = v11 + 24;
            } while (v9 != v11);
        }
        v15 = (void *)a1->f0x6f98_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 0x6fa0 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x6f98_64 = (uint64_t)v7;
        a1->f0x6f90_32 = v5;
        v16 = a1->f0x6f94_32;
        a3 = (uint32_t)a3;
    } else {
        v16 = v4;
        v7 = (void *)a1->f0x6f98_64;
    }
    a1->f0x6f94_32 = v16 + 1;
    if (v7 != NULL) {
        v17 = ((char *)(v7)) + (uint64_t)(uint32_t)v16 * 24;
        *(uint32_u *)v17 = v3 | v2;
        *(uint64_u *)(((char *)(v17)) + 8) = 0;
        *(uint32_u *)(((char *)(v17)) + 16) = a3;
        *(uint8_t *)(((char *)(v17)) + 20) = 1;
    }
    return;
}

void sub_1436d9160(struct s_1436d9160_0 *a1, void *a2, void *a3)
{
    struct s_1436d9160_32 *v1;
    uint64_t v2, v10, v11, v12, v13, v16, v18;
    uint32_t v3, v4, v5, v6, v7, v8;
    void *v9, *v14, *v15, *v17, *v19;
    uint32_t local_3c;

    if (a3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        VCALL(a3, 3)(a3, 1, a3); return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
    v2 = v1->f0x8_32;
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v2) & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    VCALL(a3, 1)(a3, &local_3c, v2, v1);
    v5 = local_3c;
    v6 = a1->f0x7434_32;
    if (__builtin_expect(!!(v6 == a1->f0x7430_32), 0)) {
        v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v7 < 33) {
            v8 = v6;
            v9 = ((char *)((void *)a1)) + 0x7440;
        } else {
            v9 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
            v8 = a1->f0x7434_32;
        }
        if (v8 != 0) {
            v10 = v8;
            v11 = (v10 << 3) + (v10 << 4);
            v12 = a1->f0x7438_64 + 8;
            v13 = 0;
            do {
                v14 = ((char *)(v9)) + v13;
                if (v14 != NULL) {
                    v15 = (void *)(v12 + v13);
                    *(uint32_u *)v14 = *(uint32_u *)(((char *)(v15)) - 8);
                    v16 = *(uint64_u *)(((char *)(v15)) + 5);
                    *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)v15;
                    *(uint64_u *)(((char *)(v14)) + 13) = v16;
                }
                v13 = v13 + 24;
            } while (v11 != v13);
        }
        v17 = (void *)a1->f0x7438_64;
        if (((v17 == NULL) | ((uint64_t)a1 + 0x7440 == (uint64_t)v17)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        a1->f0x7438_64 = (uint64_t)v9;
        a1->f0x7430_32 = v7;
        v18 = a1->f0x7434_32;
    } else {
        v18 = v6;
        v9 = (void *)a1->f0x7438_64;
    }
    a1->f0x7434_32 = v18 + 1;
    if (v9 != NULL) {
        v19 = ((char *)(v9)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint32_u *)v19 = v4 | v3;
        *(ptr_u *)(((char *)(v19)) + 8) = a3;
        *(uint32_u *)(((char *)(v19)) + 16) = v5;
        *(uint8_t *)(((char *)(v19)) + 20) = 0;
    }
    return;
}

void sub_1436d9300(struct s_1436d9300_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1436d9300_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    void *v7, *v12, *v13, *v15, *v17;
    uint64_t v8, v9, v10, v11, v14, v16;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    v4 = a1->f0x7434_32;
    if (__builtin_expect(!!(v4 == a1->f0x7430_32), 0)) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v5 < 33) {
            v6 = v4;
            v7 = ((char *)((void *)a1)) + 0x7440;
        } else {
            v7 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
            v6 = a1->f0x7434_32;
        }
        if (v6 != 0) {
            v8 = v6;
            v10 = a1->f0x7438_64 + 8;
            v9 = (v8 << 3) + (v8 << 4);
            v11 = 0;
            do {
                v12 = ((char *)(v7)) + v11;
                if (v12 != NULL) {
                    v13 = (void *)(v10 + v11);
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v13)) - 8);
                    v14 = *(uint64_u *)(((char *)(v13)) + 5);
                    *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)v13;
                    *(uint64_u *)(((char *)(v12)) + 13) = v14;
                }
                v11 = v11 + 24;
            } while (v9 != v11);
        }
        v15 = (void *)a1->f0x7438_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 0x7440 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x7438_64 = (uint64_t)v7;
        a1->f0x7430_32 = v5;
        v16 = a1->f0x7434_32;
        a3 = (uint32_t)a3;
    } else {
        v16 = v4;
        v7 = (void *)a1->f0x7438_64;
    }
    a1->f0x7434_32 = v16 + 1;
    if (v7 != NULL) {
        v17 = ((char *)(v7)) + (uint64_t)(uint32_t)v16 * 24;
        *(uint32_u *)v17 = v3 | v2;
        *(uint64_u *)(((char *)(v17)) + 8) = 0;
        *(uint32_u *)(((char *)(v17)) + 16) = a3;
        *(uint8_t *)(((char *)(v17)) + 20) = 1;
    }
    return;
}

uint64_t sub_1436d9460(struct s_1436d9460_0 *a1, struct s_1436d9460_1 *a2, struct s_1436d9460_2 *a3)
{
    uint64_t v1, v8, v21, v32, v37, v38, v49, v51, v54, v60, v62, v66, v70, v72, v75, v82;
    bool v2;
    uint32_t v3, v11, v12, v15, v17, v20, v23, v24, v25, v26, v36, v40, v41, v45, v48, v52, v53, v64,
        v79, v80, v81, v83, v84;
    struct s_14223bf90_2 *v4;
    struct s_1436d9460_48 *v5;
    uint8_t v6, v42, v68, v73, v74, v86;
    uint16_t v7, v29, v43;
    struct s_144f2a980_0 *v9;
    struct s_1436d9460_49 *v10;
    void *v13, *v14, *v27, *v28, *v47, *v61, *v76;
    struct s_1436d9460_51 *v16;
    struct s_1436d9460_53 *v18;
    struct s_1436d9460_54 *v19;
    struct s_1436d9460_35 *v22;
    struct s_1436d9460_36 *v30;
    int32_t v31, v69, v71;
    struct s_1436d9460_37 *v33;
    struct s_1436d9460_38 *v34;
    struct class_146600350 *v35;
    struct s_1436d9460_39 *v39;
    struct s_1436d9460_40 *v44;
    struct s_1436d9460_41 *v46;
    struct s_1436d9460_42 *v50;
    struct s_1436d9460_34 *v55;
    uint128_t v56, v57, v58, v77;
    struct s_1436d9460_43 *v59;
    int16_t v63;
    struct s_1436d9460_44 *v65;
    struct s_1436d9460_45 *v67;
    struct s_1436d9460_46 *v78;
    struct s_1436d9460_47 *v85;
    uint64_t local_290;
    uint128_t local_288;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[371];

    v1 = sub_1436dace0(a1, a2, a3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v1 = VCALL(a2, 49)(a2, a3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = ((uint32_t)a2->f0x88_16 & 0x180) == 0;
    v3 = v2 ? (uint32_t)16 : 1;
    if (v2) {
        return 16;
    }
    if ((uint8_t)sub_145071410(a2->f0x8c_32, ((struct class_14648d780 *)(a2->f0x250_64))) == 0) {
        v1 = sub_144f9a210(((void *)(a1->f0x10_64)), a2->f0x24_32);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
    }
    v4 = (struct s_14223bf90_2 *)sub_144f200a0(a2->f0x58_32);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 125))(a2)   == 0), 1)) {
        if ((a2->f0x8c_8 & 0x20) != 0) {
            return 40;
        }
        if ((uint8_t)sub_1455c0ba0(a2, 0) != 0) {
            return 51;
        }
        if (v4 != NULL) {
            v5 = (struct s_1436d9460_48 *)a3->f0x18_64;
            if ((uint8_t)sub_14223bf90(((void *)(v5->f0xb0_64)), v5->f0xb8_32, v4, a2->f0x24_32, 0) != 0) {
                return 52;
            }
        }
    }
    v6 = a2->f0x2ea_8;
    v7 = a2->f0x2e8_16;
    if (__builtin_expect(!!(((v7 != 0) & (v6 != 0)) == 1), 1)) {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_218, v7, v6);
        v8 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_218)));
        if (*(uint8_t *)(v8 + 69) != 1 || (*(uint8_t *)(v8 + 70) & 1) != 0) {
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_218, a2->f0x2e8_16, a2->f0x2ea_8);
            if ((*(uint8_t *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_218))) + 72) & 0x20) == 0) {
                return 20;
            }
        }
    }
    if ((a2->f0xdc_8 & 0x10) != 0) {
        if ((uint8_t)sub_14050c3c0(a2->f0x2e8_16, a2->f0x2ea_8) != 0) {
            return 630;
        }
    }
    if ((uint8_t)sub_145074090(a2, 0) != 0) {
        v9 = (struct s_144f2a980_0 *)a2->f0x1f0_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_144f2a980(v9) != 0) goto L_b16;
        }
    }
    if (__builtin_expect(!!((a2->f0x89_8 & 0x10) != 0), 0)) {
        return 14;
    }
L_b16:
    if ((a2->f0xd5_8 & 0x20) != 0) {
        if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(a3->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
            if ((uint8_t)sub_1415bba30(*(uint32_u *)(a3->f0x0_64 + 156)) == 0) {
                return 56;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2)   == 0) {
        v10 = (struct s_1436d9460_49 *)sub_144e74840();
        if (v10->f0x25e_8 == 0 && v10->f0x258_32 != 3) {
            if (*(uint32_u *)(((char *)(sub_144e74840())) + 784) == 2) {
                return 438;
            }
        }
    }
    v11 = a2->f0xd4_32;
    if (((uint8_t)v11 & 8) == 0 && *(uint32_u *)&g_148efeb78 != 0) {
        if (((uint8_t)v11 & 0x10) == 0 || (*(uint8_t *)&g_146b84e18 & 1) == 0) {
            return 446;
        }
    }
    if ((v11 >> 20) & 1 && *(uint8_t *)&g_149a62df8 == 1) {
        if ((uint32_t)sub_144e747b0() == 0) {
            return 610;
        }
        v12 = a2->f0xd4_32;
    } else {
        v12 = v11;
    }
    if ((v12 >> 22) & 1) {
        if ((uint8_t)sub_14082c8b0(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 612;
        }
    }
    if ((v12 >> 25) & 1) {
        if (a1->f0x40_32 == 0x621fbdbd) {
            return 231;
        }
    }
    if ((v12 >> 26) & 1) {
        if (sub_144e58940(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 232;
        }
    }
    if (((uint8_t)v12 & 0x40) == 0) {
        v13 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 18))(v13, 0, 1)   != 0) {
            return 215;
        }
        v12 = a2->f0xd4_32;
    }
    if ((int8_t)v12 >= 0) {
        v14 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 18))(v14, 1, 1)   != 0) {
            return 216;
        }
        v12 = a2->f0xd4_32;
    }
    if (!((v12 >> 8) & 1)) {
        if ((uint8_t)sub_1450e1ac0(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 204;
        }
    }
    v15 = a2->f0xe8_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (struct s_1436d9460_51 *)sub_144eda820(*(uint32_u *)(a3->f0x0_64 + 156));
        if (v16 == NULL) {
            v17 = v15;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v17 = v15;
            } else {
                sub_1455db994();
                v17 = a2->f0xe8_32;
            }
            if ((uint8_t)sub_142964c90(v16->f0x2f0_32, v16->f0x2f4_32, v17) != 0) {
                return 34;
            }
        }
        v18 = (struct s_1436d9460_53 *)sub_144f200a0(a2->f0x58_32);
        if (v18 != NULL) {
            v19 = (struct s_1436d9460_54 *)sub_144eda820(v18->f0x9c_32);
            if (v19 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = a2->f0xe8_32;
                }
                if ((uint8_t)sub_142964c90(v19->f0x2f0_32, v19->f0x2f4_32, v17) != 0) {
                    return 34;
                }
            }
        }
    }
    if ((a2->f0xd5_8 & 2) != 0) {
        if ((uint8_t)sub_1452dd5f0(*(uint32_u *)(a3->f0x0_64 + 156), 0) != 0) {
            return 565;
        }
    }
    v20 = a2->f0x58_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 != NULL) {
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v24 = (v23 >> 17) & 0x3ff;
            if (v24 == v20 >> 22) {
                v25 = v22->f0x30_32;
                v26 = v23 & v25;
                if (v26 == v25) {
                    v27 = (void *)v22->f0x0_64;
                    if (v27 != NULL) {
                        v28 = ((char *)(v27)) + (uint32_t)v21 * v22->f0x8_32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 1))(v28, 0x42e01ba3, v26, v24)   != 0) {
                            return 497;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x1ad8_8 & 2) != 0), 1)) {
        if ((a2->f0xd5_8 & 8) != 0) {
            return 861;
        }
    }
    if ((a2->f0xd3_8 & 0x10) == 0) {
        if ((uint8_t)sub_144e23920(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 224;
        }
    }
    v29 = a2->f0xd4_32;
    if (((uint8_t)v29 & 2) == 0) {
        if ((uint8_t)sub_144eb1320(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 325;
        }
    }
    if ((v29 >> 10) & 1) {
        v30 = (struct s_1436d9460_36 *)sub_144da10f0(*(uint32_u *)(a3->f0x0_64 + 156));
        if (v30 != NULL && (v30->f0x3c1_8 & 0x20) != 0) {
            v31 = v30->f0x3b8_32;
            if (v31 >= 1) {
                v32 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v30)) + (v32 << 2) + 850) << 16 == 0xd0000) break;
                    v32 = v32 + 1;
                    if ((uint64_t)v31 == v32) goto L_b60;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v30->f0x650_64)), 13) != 0) {
                    return 858;
                }
            }
        }
    }
L_b60:
    if ((v29 >> 14) & 1) {
        v33 = (struct s_1436d9460_37 *)sub_14504fd40(((struct s_1400016d0_33 *)(a3->f0x0_64)));
        if (v33 != NULL) {
            if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v33->f0x70_64)), ((struct s_14004a9e0_33 *)(v33->f0x78_64)), 9) != 0) {
                return 845;
            }
        }
    }
    v34 = (struct s_1436d9460_38 *)a2->f0x1e0_64;
    if (v34 != NULL) {
        v35 = (struct class_146600350 *)v34->f0xa0_64;
        if (v35 != NULL) {
            *(uint16_u *)local_218 = 0;
            *(uint8_t *)&local_218[2] = 1;
            *(v256_u *)&local_218[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_218[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_218[72] = 0;
            *(v256_u *)&local_218[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_218[112] = 0;
            *(v256_u *)&local_218[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_218[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_218[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_218[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_218[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_218, 0, ((void *)(a3->f0x0_64)));
            v36 = a2->f0x58_32;
            v37 = (uint64_t)v36 & 0x1ffff;
            if (v37 == 0x1ffff) {
                v38 = 0;
            } else {
                v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v39 == NULL) {
                    v38 = 0;
                } else {
                    v40 = v39->f0x30_32;
                    v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                    v38 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0;
                }
            }
            sub_144ed0120(local_218, 1, ((void *)(v38)));
            if ((uint8_t)sub_14519fae0(v35, ((struct s_1400704c0_1 *)(local_218))) == 0) {
                return 432;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 112))(a2)   != 0 && (a2->f0x88_8 & 0x40) == 0) {
        v42 = a2->f0x2ea_8;
        v43 = a2->f0x2e8_16;
        if (((v43 != 0) & (v42 != 0)) == 1) {
            v44 = (struct s_1436d9460_40 *)sub_145071880();
            sub_14501bda0(v44->f0x308_64, v44->f0x2a45_8, local_218, v43, v42);
            v45 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_218))))), 0, 0.5f, v45) != 0) {
                return 553;
            }
        }
    }
    v46 = (struct s_1436d9460_41 *)a3->f0x10_64;
    v47 = ((char *)((void *)a2)) + 48;
    if (v46 != NULL) {
        if ((uint8_t)sub_14501bab0(v46, 0, a2->f0xe0_32 >> 31) != 0) {
            if (__builtin_expect(!!((a2->f0xd5_8 & 0x10) != 0), 0)) {
                return 442;
            }
            v48 = a2->f0x58_32;
            v49 = (uint64_t)v48 & 0x1ffff;
            if (v49 == 0x1ffff) {
                v50 = (struct s_1436d9460_42 *)__clobbered_rdx;
                v51 = 0;
            } else {
                v50 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                if (v50 == NULL) {
                    v51 = 0;
                } else {
                    v52 = v50->f0x30_32;
                    v53 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                    v51 = (((v48 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v50->f0x8_32 * (uint32_t)v49 + v50->f0x0_64 : 0;
                }
            }
            if (v51 != *(uint64_u *)&g_14ab56e38) {
                v54 = sub_144edd090(((struct s_1400016d0_33 *)(a3->f0x0_64)), ((uint64_t)v50 & 0xffffffffffffff00) | 1, 1);
                v55 = (struct s_1436d9460_34 *)a3->f0x0_64;
                if ((uint8_t)v54 != 0) {
                    if ((uint8_t)sub_1415bba30(v55->f0x9c_32) != 0) goto L_b84;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 114))(a2, v55)   == 0) {
                    v1 = sub_1401aea50(v46->f0x10_32, ((struct s_1401aea50_1 *)(v47)));
                    if ((uint32_t)v1 != 1) {
                        return v1;
                    }
                }
            }
        }
    }
L_b84:
    local_228 = *(uint128_t *)(a3->f0x0_64 + 112);
    sub_144dc3790(&local_228, local_218);
    VCALL(a2, 145)(a2, local_278);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v47)), &local_288);
    VCALL(a2, 100)(a2,   &v56);
    v58 = *(uint128_t *)local_218;
    v57 = local_288;
    local_248 = *(uint64_u *)local_278;
    local_238 = v57;
    local_258 = v58;
    if (__builtin_expect(!!((uint8_t)sub_1455c0cc0(v56, &local_238, &local_248, &local_258) == 0), 1)) {
        return 31;
    }
    if ((a2->f0xd4_8 & 0x20) != 0) {
        if ((uint8_t)sub_141039e80(*(uint32_u *)(a3->f0x0_64 + 156), 0) != 0) {
            return 495;
        }
    }
    if ((a2->f0xe3_8 & 8) != 0) {
        if ((uint8_t)sub_144f474a0(*(uint32_u *)(a3->f0x0_64 + 156), 0) != 0) {
            return 959;
        }
    }
    v59 = (struct s_1436d9460_43 *)sub_144f200a0(a2->f0x58_32);
    v60 = VCALL(a2, 44)(a2, a3);
    if (v59 != NULL && (uint8_t)v60 != 0) {
        if ((uint8_t)sub_144f474a0(v59->f0x9c_32, 0) != 0) {
            return 494;
        }
    }
    v61 = (void *)sub_144f200a0(a2->f0x58_32);
    v62 = VCALL(a2, 45)(a2, a3);
    if (v61 != NULL && (uint8_t)v62 != 0) {
        if ((uint8_t)sub_1420295d0(v61, *(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 496;
        }
    }
    if ((a2->f0xe3_8 & 0x20) != 0) {
        if ((uint8_t)sub_144f874e0(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 369;
        }
    }
    if (a1->f0x1b71_8 != 0) {
        return 975;
    }
    v63 = a2->f0xe4_32;
    if (__builtin_expect(!!(((uint8_t)v63 & 0x20) != 0), 1)) {
        v64 = *(uint32_u *)(a3->f0x0_64 + 156);
        if ((uint8_t)sub_140fc4280(v64) != 0) {
            return 244;
        }
        if ((uint8_t)sub_14203ada0(v64) != 0) {
            return 244;
        }
    }
    if ((int8_t)v63 <= -1) {
        v65 = (struct s_1436d9460_44 *)sub_144fa1860(*(uint32_u *)(a3->f0x0_64 + 156));
        if (v65 != NULL) {
            v66 = v65->f0xe40_64;
            if (((uint8_t)v66 & 0x10) != 0) {
                return 977;
            }
            if ((uint8_t)sub_144f8be30(v66, v65->f0xe58_64) != 0) {
                return 977;
            }
        }
    }
    if (v63 <= -1) {
        v67 = (struct s_1436d9460_45 *)sub_144da10f0(*(uint32_u *)(a3->f0x0_64 + 156));
        if (v67 != NULL) {
            v68 = v67->f0x3c0_64;
            if ((v68 & 0x20) != 0) {
                v69 = v67->f0x3b8_32;
                if (v69 >= 1) {
                    v70 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v67)) + (v70 << 2) + 850) << 16 == 0x850000) {
                            return 125;
                        }
                        v70 = v70 + 1;
                    } while ((uint64_t)v69 != v70);
                }
            }
            if ((v68 & 0x10) != 0) {
                v71 = v67->f0x3b8_32;
                if (v71 >= 1) {
                    v72 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v67)) + (v72 << 2) + 850) << 16 == 0x840000) {
                            return 125;
                        }
                        v72 = v72 + 1;
                    } while ((uint64_t)v71 != v72);
                }
            }
        }
    }
    v1 = VCALL(a2, 50)(a2, a3);
    if ((uint32_t)v1 == 1) {
        if (__builtin_expect(!!((a2->f0xdc_8 & 0x10) != 0), 0)) {
            sub_1452e1b20(((struct s_1452e1b20_0 *)(local_218)));
            sub_145071950(a3, a2, ((struct s_1404e9720_34 *)(local_218)), 0);
            v73 = 1;
            if (__builtin_expect(!!(*(uint8_t *)&local_218[369] == 1 && *(uint8_t *)&local_218[370] == 1), 0)) {
                v74 = a2->f0x88_32;
                v75 = sub_144fa02d0(*(uint32_u *)(a3->f0x0_64 + 156));
                v76 = ((char *)((void *)a1)) + 6784;
                local_290 = v75;
                if ((v74 & 0x40) != 0) {
                    *(uint128_t *)local_278 = *(uint128_t *)(((char *)((void *)a1)) + 7056);
                    v77 = *(uint128_t *)(((char *)((void *)a1)) + 7040);
                } else {
                    *(uint128_t *)local_278 = *(uint128_t *)(((char *)((void *)a1)) + 7088);
                    v77 = *(uint128_t *)(((char *)((void *)a1)) + 7072);
                }
                local_288 = v77;
                VCALL(a2, 39)(a2, local_268);
                if ((uint8_t)sub_144fa74b0(((struct s_14002b5c0_2 *)(local_268)), &local_288, ((struct s_140008a30_3 *)(local_278)), ((void *)(local_290)), ((uint64_t)(v76))) != 0) {
                    a2->f0x8f_8 = a2->f0x8f_8 | 2;
                    if ((uint8_t)sub_141802070(a2) == 0) {
                        v73 = 0;
                        v3 = 592;
                    }
                }
            }
            v78 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_218[72]));
            if (v78 != NULL) {
                v79 = atomic_add32((uint64_t)&v78->f0x8_32, 0xffffffff);
                if (v79 == 1) {
                    VCALL(v78, 1)(v78);
                    v80 = atomic_add32((uint64_t)&v78->f0xc_32, 0xffffffff);
                    if (v80 == 1) {
                        VCALL(v78, 2)(v78);
                    }
                }
            }
            if (v73 == 0) {
                return v3;
            }
        }
        v81 = a2->f0xd4_32;
        if ((v81 >> 23) & 1) {
            v82 = sub_1436dbc10(a2, a3);
            v83 = a2->f0x88_32;
            if ((uint8_t)v82 == 0) {
                a2->f0x88_32 = v83 & 0xfffdffff;
                return 32;
            }
            a2->f0x88_32 = v83 | 0x20000;
            v84 = a2->f0xd4_32;
        } else {
            v84 = v81;
        }
        if (!((v84 >> 27) & 1)) {
            v85 = (struct s_1436d9460_47 *)sub_144fa1860(*(uint32_u *)(a3->f0x0_64 + 156));
            if (v85 != NULL) {
                if ((v85->f0xe50_8 & 8) != 0) {
                    return 906;
                }
            }
        }
        v1 = VCALL(a2, 51)(a2, a3);
        if ((uint32_t)v1 == 1) {
            if (((a2->f0x88_32 & 0x4000000) | (a2->f0xd8_32 & 0x400000)) == 0) {
                v1 = 1;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 85))(a2, a3->f0x0_64)   != 0) {
                v1 = 1;
            } else {
                v86 = (uint8_t)sub_1436dbd80(a2, ((struct s_1400016d0_33 *)(a3->f0x0_64)));
                a2->f0x2c5_8 = v86;
                v1 = v86 != 0 ? (uint32_t)1 : 30;
            }
        }
    }
    return v1;
}

uint64_t sub_1436da310(struct s_1436d6650_0 *a1, struct s_1436da310_1 *a2, struct s_1436da310_2 *a3)
{
    uint32_t v1, v5, v6, v14, v15, v16, v24, v28, v29, v30, v32, v40, v45, v50, v55;
    uint64_t v2, v3, v10, v25, v26, v34, v35, v36, v41, v42, v47, v52;
    struct s_1436da310_33 *v4;
    struct s_14014da20_0 *v7;
    struct s_1436da310_35 *v8;
    int32_t v9;
    uint8_t v11, v17, v37, v43;
    struct s_1436da310_41 *v12;
    struct s_1436da310_42 *v13;
    struct s_140521ad0_0 *v18;
    uint128_t v19, v20, v21;
    struct s_1436da310_37 *v22;
    struct class_146600350 *v23;
    struct s_1436da310_38 *v27;
    uint16_t v31, v38;
    struct s_1436da310_39 *v33;
    void *v39, *v48, *v49, *v51, *v53, *v54;
    struct s_1436da310_40 *v44;
    bool v46;
    uint32_t local_1b0;
    uint8_t local_1ac[4];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint128_t local_148;
    uint8_t local_138[258];

    if ((a2->f0xd8_8 & 2) != 0) {
        v1 = a2->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
                v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
            }
        }
        if (v3 != *(uint64_u *)&g_14ab56e38) {
            v7 = (struct s_14014da20_0 *)a3->f0x10_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_14501bab0(v7, 0, 0) != 0) {
                    return 442;
                }
            }
        }
    }
    if ((a2->f0xe2_8 & 0x40) != 0) {
        v8 = (struct s_1436da310_35 *)sub_144da10f0(*(uint32_u *)(a3->f0x0_64 + 156));
        if (__builtin_expect(!!(v8 != NULL && (v8->f0x3c1_8 & 0x20) != 0), 1)) {
            v9 = v8->f0x3b8_32;
            if (__builtin_expect(!!(v9 >= 1), 0)) {
                v10 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0xd0000) break;
                    v10 = v10 + 1;
                    if ((uint64_t)v9 == v10) goto L_b10;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 13) != 0) {
                    return 858;
                }
            }
        }
    }
L_b10:
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 124))(a2)   == 0), 0)) {
        v11 = a2->f0x8c_32;
        if ((v11 & 2) != 0) {
            return 37;
        }
        if ((v11 & 0x10) != 0) {
            return 38;
        }
        if ((uint8_t)sub_1455c0ba0(a2, 1) != 0) {
            return 53;
        }
        v12 = (struct s_1436da310_41 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a2->f0x58_32, 1);
        if (v12 != NULL) {
            v13 = (struct s_1436da310_42 *)a3->f0x18_64;
            v14 = a2->f0x24_32;
            if ((uint8_t)sub_14223bf90(((void *)(v13->f0xb0_64)), v13->f0xb8_32, ((struct s_14003d350_38 *)(v12)), v14, 1) != 0) {
                return 53;
            }
            if ((uint8_t)sub_14283f520(v14, v12->f0x9c_32) != 0) {
                return 93;
            }
        }
        if ((uint8_t)sub_1436d6650(a1, a2->f0x24_32) != 0) {
            return 270;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 123))(a2)   != 0), 0)) {
        *(uint32_u *)local_138 = 0;
        *(uint16_u *)&local_138[4] = 256;
        if (__builtin_expect(!!(*(int32_u *)&g_148efe378 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148efe378);
            if (*(uint32_u *)&g_148efe378 == -1) {
                ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148efe2d8))->ctor(0x4d9f8562);
                *(ptr_u *)&g_148efe2d8 = (void *)&g_146719cd0;
                *(uint16_u *)&g_148efe308 = 1;
                v15 = *(uint32_u *)&g_148efe2e4;
                if ((*(uint64_u *)&g_148efe2f8 | *(uint64_u *)&g_148efe2e8) == 0) {
                    v16 = *(uint32_u *)&g_148efe2e0;
                } else {
                    v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148efe300))(&g_148efe2e8);
                }
                v17 = (uint8_t)sub_1409d3e70(v16 + v15, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                *(uint8_t *)&g_148efe308 = v17;
                *(ptr_u *)&g_148efe2d8 = (void *)&g_1465b5a10;
                *(ptr_u *)&g_148efe360 = (void *)sub_1406127e0;
                *(ptr_u *)&g_148efe310 = (void *)sub_1436dac90;
                *(ptr_u *)&g_148efe368 = (void *)sub_145220e00;
                *(uint64_u *)&g_148efe370 = 0;
                if (v17 == 0) {
                    ((fn_t)*(uint64_u *)&g_148efe310)(0, &g_148efe310, sub_145220e00, sub_1406127e0);
                }
                atexit(sub_1436daca0);
                sub_1455db934(&g_148efe378);
            }
        }
        if (*(uint8_t *)&g_146b82f8a == 1 && (a2->f0xe6_8 & 2) != 0) {
            *(uint8_t *)&local_138[5] = 0;
        }
        if ((uint8_t)sub_140521ad0(((struct s_1400016d0_33 *)(a3->f0x0_64)), ((struct s_140521ad0_1 *)(local_138))) != 0) {
            return 486;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 122))(a2)   != 0) {
        v18 = (struct s_140521ad0_0 *)sub_144f200a0(a2->f0x58_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_140521aa0(v18) != 0) {
                return 487;
            }
        }
    }
    local_178 = *(uint128_t *)(a3->f0x0_64 + 112);
    sub_144dc3790(&local_178, &local_148);
    VCALL(a2, 145)(a2, &local_158);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)), &local_168);
    VCALL(a2, 101)(a2,   &v19);
    v21 = local_148;
    v20 = local_168;
    local_198 = local_158;
    local_188 = v20;
    local_1a8 = v21;
    if ((uint8_t)sub_1455c0cc0(v19, &local_188, &local_198, &local_1a8) == 0) {
        return 31;
    }
    v22 = (struct s_1436da310_37 *)a2->f0x1e0_64;
    if (v22 != NULL) {
        v23 = (struct class_146600350 *)v22->f0xa8_64;
        if (v23 != NULL) {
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
            sub_144ed0120(local_138, 0, ((void *)(a3->f0x0_64)));
            v24 = a2->f0x58_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 == 0x1ffff) {
                v26 = 0;
            } else {
                v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (v27 == NULL) {
                    v26 = 0;
                } else {
                    v28 = v27->f0x30_32;
                    v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                    v26 = (((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v25 + v27->f0x0_64 : 0;
                }
            }
            sub_144ed0120(local_138, 1, ((void *)(v26)));
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(v23, ((struct s_1400704c0_1 *)(local_138))) == 0), 1)) {
                return 432;
            }
        }
    }
    if (__builtin_expect(!!((a2->f0xd6_8 & 1) != 0), 1)) {
        if ((uint8_t)sub_144fc0700(((struct s_1400016d0_33 *)(a3->f0x0_64))) != 0) {
            return 290;
        }
        if (sub_140a31b90(((struct s_1400016d0_33 *)(a3->f0x0_64))) != 0) {
            return 290;
        }
    }
    if ((a2->f0x89_8 & 2) == 0) {
        return 950;
    }
    v30 = a2->f0xe0_32;
    if ((v30 >> 28) & 1) {
        if ((uint8_t)sub_144f474a0(*(uint32_u *)(a3->f0x0_64 + 156), 0) != 0) {
            return 960;
        }
    }
    if ((v30 >> 30) & 1) {
        if ((uint8_t)sub_144f874e0(*(uint32_u *)(a3->f0x0_64 + 156)) != 0) {
            return 961;
        }
    }
    v31 = a2->f0xe4_32;
    if (__builtin_expect(!!(((uint8_t)v31 & 0x40) != 0), 0)) {
        v32 = *(uint32_u *)(a3->f0x0_64 + 156);
        if ((uint8_t)sub_140fc4280(v32) != 0) {
            return 976;
        }
        if ((uint8_t)sub_14203ada0(v32) != 0) {
            return 976;
        }
    }
    if ((v31 >> 8) & 1) {
        v33 = (struct s_1436da310_39 *)sub_144fa1860(*(uint32_u *)(a3->f0x0_64 + 156));
        if (v33 != NULL) {
            v34 = v33->f0xe40_64;
            if (((uint8_t)v34 & 0x10) != 0) {
                return 978;
            }
            if ((uint8_t)sub_144f8be30(v34, v33->f0xe58_64) != 0) {
                return 978;
            }
        }
    }
    v35 = VCALL(a2, 74)(a2, a3);
    if ((uint32_t)v35 != 1) {
        return v35;
    }
    if (__builtin_expect(!!((uint8_t)sub_145071410(a2->f0x8c_32, ((struct class_14648d780 *)(a2->f0x250_64))) != 0), 0)) {
        return (a2->f0x89_8 & 0x10) == 0 ? (uint32_t)1 : 14;
    }
    local_1b0 = 1;
    v36 = ((uint64_t)(sub_145071880()));
    v37 = a2->f0x2ea_8;
    v38 = a2->f0x2e8_16;
    if (__builtin_expect(!!(((v38 != 0) & (v37 != 0)) == 1 && (a2->f0xe0_8 & 0x10) == 0), 1)) {
        *(uint16_u *)local_1ac = v38;
        *(uint8_t *)&local_1ac[2] = v37;
        *(ptr_u *)&local_138[8] = &local_138[16];
        *(uint64_u *)local_138 = 8;
        *(uint8_t *)&local_1ac[3] = 0;
        sub_1403d3f80(((struct class_1465b4a10 *)(v36 + 704)), ((struct s_140143bb0_42 *)(local_1ac)), ((struct s_140003fc0_0 *)(local_138)));
        v39 = *(ptr_u *)&local_138[8];
        v40 = *(uint32_u *)&local_138[4];
        if (v40 != 0) {
            v41 = (uint64_t)v40 << 4;
            v42 = 0;
            v43 = 0;
            for (;;) {
                v44 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v39)) + v42 + 8)));
                if (v44 == NULL) goto continue_b47;
                v45 = v44->f0x1c_32;
                v46 = v45 == 3;
                if (v45 > 3) break;
                v43 = v43 | v46;
            continue_b47:
                v42 = v42 + 16;
                if (v41 == v42) {
                    if ((v43 & 1) == 0) break;
                    v47 = 0;
                    do {
                        v48 = ((char *)(v39)) + v47;
                        if (*(uint64_u *)(((char *)(v48)) + 8) != 0) {
                            v49 = *(ptr_u *)v48;
                            v50 = atomic_add32((uint64_t)v49, 0xffffffff);
                        }
                        v47 = v47 + 16;
                        *(uint128_u *)v48 = 0;
                    } while (v41 != v47);
                    v51 = *(ptr_u *)&local_138[8];
                    *(uint32_u *)&local_138[4] = 0;
                    if ((void *)&local_138[16] != v51 && v51 != NULL) {
                        sub_144d9c130(((uint64_t)(v51)));
                    }
                    return 21;
                }
            }
            v52 = 0;
            do {
                v53 = ((char *)(v39)) + v52;
                if (*(uint64_u *)(((char *)(v53)) + 8) != 0) {
                    v54 = *(ptr_u *)v53;
                    v55 = atomic_add32((uint64_t)v54, 0xffffffff);
                }
                v52 = v52 + 16;
                *(uint128_u *)v53 = 0;
            } while (v41 != v52);
            v39 = *(ptr_u *)&local_138[8];
        }
        *(uint32_u *)&local_138[4] = 0;
        if (__builtin_expect(!!((void *)&local_138[16] != v39 && v39 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v39)));
        }
    }
    if ((uint8_t)sub_1450714c0(a2, a3, &local_1b0) != 0) {
        return local_1b0;
    }
    return (a2->f0x89_8 & 0x10) == 0 ? (uint32_t)1 : 14;
}

void sub_1436dabb0(struct s_1436dabb0_0 *a1, void *a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xe14_32;
    if (v2 != a1->f0xe10_32) {
        v3 = v2;
        v4 = (void *)a1->f0xe18_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 5) {
            v6 = v2;
            v4 = ((char *)((void *)a1)) + 3616;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0xe14_32;
        }
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0xe18_64)), (uint64_t)v6 << 3);
        }
        v7 = (void *)a1->f0xe18_64;
        if (((v7 == NULL) | ((uint64_t)a1 + 3616 == (uint64_t)v7)) == 0) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0xe18_64 = (uint64_t)v4;
        a1->f0xe10_32 = v5;
        v3 = a1->f0xe14_32;
    }
    a1->f0xe14_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1436dac90(uint8_t a1)
{
    *(uint8_t *)&g_146b82f8a = a1;
    return;
}

uint64_t sub_1436daca0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148efe2d8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_148efe370;
    if (v1 != 0) {
        ((fn_t)v1)(&g_148efe310);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148efe2d8))->dtor();
}

uint64_t sub_1436dace0(struct s_1436dace0_0 *a1, struct s_1436dace0_1 *a2, struct s_1436dace0_2 *a3)
{
    int32_t v1, v14, v49, v51;
    uint64_t v2, v11, v15, v23, v25, v27, v41, v50, v52, v61, v62, v69, v71, v74;
    bool v3, v6;
    uint32_t v4, v5, v7, v8, v16, v21, v26, v29, v30, v31, v34, v42, v44, v57, v60, v64, v65, v68, v72,
        v73;
    struct s_1436dace0_38 *v9;
    struct s_1436dace0_39 *v10;
    struct s_1436dace0_37 *v12;
    struct s_1436dace0_47 *v13;
    uint8_t v17, v18, v39, v48;
    uint16_t v19, v40;
    struct s_1436dace0_40 *v20;
    struct s_1436dace0_43 *v22;
    void *v24, *v32, *v33, *v55, *v56;
    struct s_1436dace0_44 *v28;
    uint128_t v35, v36, v37;
    struct s_144f2a980_0 *v38;
    struct s_1436dace0_50 *v43;
    struct s_1436dace0_52 *v45;
    struct s_1436dace0_53 *v46;
    struct s_1436dace0_34 *v47;
    struct s_14223bf90_2 *v53;
    struct s_1436dace0_41 *v54;
    struct s_1436dace0_48 *v58;
    struct class_146600350 *v59;
    struct s_1436dace0_49 *v63;
    struct s_1436dace0_45 *v66;
    struct s_1436dace0_35 *v67;
    struct s_1436dace0_36 *v70;
    struct s_1436dace0_33 *v75;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint8_t local_128[258];

    v1 = a2->f0x74_32;
    v2 = VCALL(a2, 48)(a2, a3, (uint32_t)v1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    if (__builtin_expect(!!(v1 > 445), 1)) {
        if (v1 > 564) {
            if (__builtin_expect(!!(v1 < 858), 1)) {
                if (__builtin_expect(!!(v1 < 612), 0)) {
                    if (v1 == 565) {
                        if ((a2->f0xd5_8 & 2) == 0) {
                            return 1;
                        }
                        v3 = (uint8_t)sub_1452dd5f0(*(uint32_u *)(a3->f0x0_64 + 156), 0) == 0;
                        v4 = 565;
                        v5 = 1;
                        return v3 ? v5 : v4;
                    }
                    if (v1 != 610 || (a2->f0xd6_8 & 0x10) == 0 || *(uint8_t *)&g_149a62df8 != 1) {
                        return 1;
                    }
                    v6 = (uint32_t)sub_144e747b0() == 0;
                    v7 = 610;
                    v8 = 1;
                    return v6 ? v7 : v8;
                }
                if (v1 == 612) {
                    if ((a2->f0xd6_8 & 0x40) == 0) {
                        return 1;
                    }
                    v3 = (uint8_t)sub_14082c8b0(*(uint32_u *)(a3->f0x0_64 + 156)) == 0;
                    v4 = 612;
                    v5 = 1;
                    return v3 ? v5 : v4;
                }
                if (v1 == 630) {
                    if ((a2->f0xdc_8 & 0x10) == 0) {
                        return 1;
                    }
                    v3 = (uint8_t)sub_14050c3c0(a2->f0x2e8_16, a2->f0x2ea_8) == 0;
                    v4 = 630;
                    v5 = 1;
                    return v3 ? v5 : v4;
                }
                if (__builtin_expect(!!(v1 != 845), 0)) {
                    return 1;
                }
                if ((a2->f0xd5_8 & 0x40) == 0) {
                    return 1;
                }
                v9 = (struct s_1436dace0_38 *)sub_14504fd40(((struct s_1400016d0_33 *)(a3->f0x0_64)));
                if (v9 == NULL) {
                    return 1;
                }
                v3 = (uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v9->f0x70_64)), ((struct s_14004a9e0_33 *)(v9->f0x78_64)), 9) == 0;
                v4 = 845;
                v5 = 1;
                return v3 ? v5 : v4;
            }
            if (v1 > 958) {
                if (__builtin_expect(!!(v1 == 959), 1)) {
                    if ((a2->f0xe3_8 & 8) == 0) {
                        return 1;
                    }
                    v3 = (uint8_t)sub_144f474a0(*(uint32_u *)(a3->f0x0_64 + 156), 0) == 0;
                    v4 = 959;
                    v5 = 1;
                    return v3 ? v5 : v4;
                }
                if (v1 == 975) {
                    v3 = a1->f0x1b71_8 == 0;
                    v5 = 1;
                    v4 = 975;
                    return v3 ? v5 : v4;
                }
                if (v1 != 977 || (int8_t)a2->f0xe4_8 > -1) {
                    return 1;
                }
                v10 = (struct s_1436dace0_39 *)sub_144fa1860(*(uint32_u *)(a3->f0x0_64 + 156));
                if (v10 == NULL) {
                    return 1;
                }
                v11 = v10->f0xe40_64;
                if (((uint8_t)v11 & 0x10) == 0) {
                    if ((uint8_t)sub_144f8be30(v11, v10->f0xe58_64) == 0) {
                        return 1;
                    }
                }
                return 977;
            }
            if (__builtin_expect(!!(v1 != 858), 0)) {
                if (v1 == 861) {
                    if ((a1->f0x1ad8_8 & 2) == 0) {
                        return 1;
                    }
                    v6 = (a2->f0xd5_8 & 8) == 0;
                    v8 = 861;
                    v7 = 1;
                    return v6 ? v7 : v8;
                }
                if (v1 != 906) {
                    return 1;
                }
                if ((a2->f0xd7_8 & 8) != 0) {
                    return 1;
                }
                v12 = (struct s_1436dace0_37 *)sub_144fa1860(*(uint32_u *)(a3->f0x0_64 + 156));
                if (v12 == NULL) {
                    return 1;
                }
                v6 = (v12->f0xe50_8 & 8) == 0;
                v8 = 906;
                v7 = 1;
                return v6 ? v7 : v8;
            }
            if (__builtin_expect(!!((a2->f0xd5_8 & 4) == 0), 1)) {
                return 1;
            }
            v13 = (struct s_1436dace0_47 *)sub_144da10f0(*(uint32_u *)(a3->f0x0_64 + 156));
            if (v13 == NULL) {
                return 1;
            }
            if ((v13->f0x3c1_8 & 0x20) == 0) {
                return 1;
            }
            v14 = v13->f0x3b8_32;
            if (v14 < 1) {
                return 1;
            }
            v15 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v13)) + (v15 << 2) + 850) << 16 == 0xd0000) break;
                v15 = v15 + 1;
                if ((uint64_t)v14 == v15) {
                    return 1;
                }
            }
            v6 = sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 13) == 0;
            v8 = 858;
            v7 = 1;
            return v6 ? v7 : v8;
        }
        v16 = v1 - 494;
        if (v16 > 12) {
            if (v1 == 446) {
                v17 = a2->f0xd4_32;
                if ((v17 & 8) != 0 || *(uint32_u *)&g_148efeb78 == 0) {
                    return 1;
                }
                return (v17 & 0x10) == 0 ? 446 : ((*(uint8_t *)&g_146b84e18 & 1) == 0 ? (uint32_t)446 : 1);
            }
            if (v1 != 553) {
                return 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 112))(a2)   == 0) {
                return 1;
            }
            if ((a2->f0x88_8 & 0x40) != 0) {
                return 1;
            }
            v18 = a2->f0x2ea_8;
            v19 = a2->f0x2e8_16;
            if (__builtin_expect(!!(((v19 != 0) & (v18 != 0)) != 1), 0)) {
                return 1;
            }
            v20 = (struct s_1436dace0_40 *)sub_145071880();
            sub_14501bda0(v20->f0x308_64, v20->f0x2a45_8, local_128, v19, v18);
            v21 = *(uint32_u *)&g_14a9b3f50;
            v3 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), 0, 0.5f, v21) == 0;
            v4 = 553;
            v5 = 1;
            return v3 ? v5 : v4;
        }
        switch ((uint64_t)v16) {
        case 0:
            v22 = (struct s_1436dace0_43 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a2->f0x58_32, 56);
            v23 = VCALL(a2, 44)(a2, a3);
            if (__builtin_expect(!!(v22 == NULL), 1)) {
                return 1;
            }
            if ((uint8_t)v23 == 0) {
                return 1;
            }
            v3 = (uint8_t)sub_144f474a0(v22->f0x9c_32, 0) == 0;
            v4 = 494;
            v5 = 1;
            return v3 ? v5 : v4;
        case 1:
            if ((a2->f0xd4_8 & 0x20) == 0) {
                return 1;
            }
            v3 = (uint8_t)sub_141039e80(*(uint32_u *)(a3->f0x0_64 + 156), 0) == 0;
            v4 = 495;
            v5 = 1;
            return v3 ? v5 : v4;
        case 2:
            v24 = (void *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a2->f0x58_32, 56);
            v25 = VCALL(a2, 45)(a2, a3);
            if (__builtin_expect(!!(v24 == NULL), 1)) {
                return 1;
            }
            if ((uint8_t)v25 == 0) {
                return 1;
            }
            v3 = (uint8_t)sub_1420295d0(v24, *(uint32_u *)(a3->f0x0_64 + 156)) == 0;
            v4 = 496;
            v5 = 1;
            return v3 ? v5 : v4;
        case 3:
            v26 = a2->f0x58_32;
            v27 = (uint64_t)v26 & 0x1ffff;
            if (v27 == 0x1ffff) {
                return 1;
            }
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                return 1;
            }
            v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
            if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                return 1;
            }
            v30 = v28->f0x30_32;
            v31 = v29 & v30;
            if (v31 != v30) {
                return 1;
            }
            v32 = (void *)v28->f0x0_64;
            if (v32 == NULL) {
                return 1;
            }
            v33 = ((char *)(v32)) + (uint32_t)v27 * v28->f0x8_32;
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33, 0x42e01ba3, v32, v31)   == 0;
            v4 = 497;
            v5 = 1;
            return v3 ? v5 : v4;
        case 4: case 6: case 7: case 8:
            return 1;
        case 5: case 9: case 10: case 11: case 12:
            break;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!(v1 <= 203), 0)) {
            if (v1 < 34) {
                v34 = v1 - 14;
                if (v34 > 6) {
                    if (v1 != 31) {
                        return 1;
                    }
                    local_158 = *(uint128_t *)(a3->f0x0_64 + 112);
                    sub_144dc3790(&local_158, local_128);
                    VCALL(a2, 145)(a2, &local_138);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)), &local_148);
                    VCALL(a2, 100)(a2,   &v35);
                    v36 = local_148;
                    v37 = *(uint128_t *)local_128;
                    local_178 = local_138;
                    local_168 = v36;
                    local_188 = v37;
                    v3 = (uint8_t)sub_1455c0cc0(v35, &local_168, &local_178, &local_188) == 0;
                    v5 = 31;
                    v4 = 1;
                    return v3 ? v5 : v4;
                }
                switch ((uint64_t)v34) {
                case 0:
                    if ((uint8_t)sub_145074090(a2, 0) != 0) {
                        v38 = (struct s_144f2a980_0 *)a2->f0x1f0_64;
                        if (__builtin_expect(!!(v38 != NULL), 0)) {
                            if ((uint8_t)sub_144f2a980(v38) != 0) {
                                return 1;
                            }
                        }
                    }
                    v6 = (a2->f0x89_8 & 0x10) == 0;
                    v8 = 14;
                    v7 = 1;
                    return v6 ? v7 : v8;
                case 1: case 4: case 5:
                    return 1;
                case 2:
                    v6 = ((uint32_t)a2->f0x88_16 & 0x180) == 0;
                    v7 = 16;
                    v8 = 1;
                    return v6 ? v7 : v8;
                case 3:
                    if ((uint8_t)sub_145071410(a2->f0x8c_32, ((struct class_14648d780 *)(a2->f0x250_64))) != 0) {
                        return 1;
                    }
                    return sub_144f9a210(((void *)(a1->f0x10_64)), a2->f0x24_32);
                case 6:
                    v39 = a2->f0x2ea_8;
                    v40 = a2->f0x2e8_16;
                    if (((v40 != 0) & (v39 != 0)) != 1) {
                        return 1;
                    }
                    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, v40, v39);
                    v41 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128)));
                    if (*(uint8_t *)(v41 + 69) != 1 || (*(uint8_t *)(v41 + 70) & 1) != 0) {
                        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, a2->f0x2e8_16, a2->f0x2ea_8);
                        v6 = (*(uint8_t *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))) + 72) & 0x20) == 0;
                        v7 = 20;
                        v8 = 1;
                        v2 = v6 ? v7 : v8;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                default:
                    __unreachable();
                }
            }
            if (v1 < 51) {
                if (v1 == 34) {
                    v42 = a2->f0xe8_32;
                    if (v42 == 0) {
                        return 1;
                    }
                    v43 = (struct s_1436dace0_50 *)sub_144eda820(*(uint32_u *)(a3->f0x0_64 + 156));
                    if (v43 == NULL) {
                        v44 = v42;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v44 = v42;
                        } else {
                            sub_1455db994();
                            v44 = a2->f0xe8_32;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_142964c90(v43->f0x2f0_32, v43->f0x2f4_32, v44) != 0), 0)) {
                            return 34;
                        }
                    }
                    v45 = (struct s_1436dace0_52 *)sub_144f200a0(a2->f0x58_32);
                    if (v45 == NULL) {
                        return 1;
                    }
                    v46 = (struct s_1436dace0_53 *)sub_144eda820(v45->f0x9c_32);
                    if (v46 == NULL) {
                        return 1;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v44 = a2->f0xe8_32;
                    }
                    if ((uint8_t)sub_142964c90(v46->f0x2f0_32, v46->f0x2f4_32, v44) == 0) {
                        return 1;
                    }
                    return 34;
                }
                if (v1 != 40) {
                    return 1;
                }
            } else if ((uint32_t)(v1 - 51) >= 2) {
                if (v1 == 56) {
                    if ((a2->f0xd5_8 & 0x20) == 0) {
                        return 1;
                    }
                    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(a3->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
                        return 1;
                    }
                    v3 = (uint8_t)sub_1415bba30(*(uint32_u *)(a3->f0x0_64 + 156)) == 0;
                    v5 = 56;
                    v4 = 1;
                    return v3 ? v5 : v4;
                }
                if (v1 != 125 || (int8_t)a2->f0xe5_8 > -1) {
                    return 1;
                }
                v47 = (struct s_1436dace0_34 *)sub_144da10f0(*(uint32_u *)(a3->f0x0_64 + 156));
                if (v47 == NULL) {
                    return 1;
                }
                v48 = v47->f0x3c0_64;
                if ((v48 & 0x20) != 0) {
                    v49 = v47->f0x3b8_32;
                    if (v49 >= 1) {
                        v50 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v47)) + (v50 << 2) + 850) << 16 == 0x850000) {
                                return 125;
                            }
                            v50 = v50 + 1;
                        } while ((uint64_t)v49 != v50);
                    }
                }
                if ((v48 & 0x10) == 0) {
                    return 1;
                }
                v51 = v47->f0x3b8_32;
                if (v51 < 1) {
                    return 1;
                }
                v52 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v47)) + (v52 << 2) + 850) << 16 == 0x840000) {
                        return 125;
                    }
                    v52 = v52 + 1;
                } while ((uint64_t)v51 != v52);
                return 1;
            }
            v53 = (struct s_14223bf90_2 *)sub_144f200a0(a2->f0x58_32);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 125))(a2)   != 0) {
                return 1;
            }
            if ((a2->f0x8c_8 & 0x20) != 0) {
                return 40;
            }
            if ((uint8_t)sub_1455c0ba0(a2, 0) != 0) {
                return 51;
            }
            if (v53 == NULL) {
                return 1;
            }
            v54 = (struct s_1436dace0_41 *)a3->f0x18_64;
            v3 = (uint8_t)sub_14223bf90(((void *)(v54->f0xb0_64)), v54->f0xb8_32, v53, a2->f0x24_32, 0) == 0;
            v4 = 52;
            v5 = 1;
            return v3 ? v5 : v4;
        }
        if (v1 < 232) {
            if (__builtin_expect(!!(v1 < 216), 1)) {
                if (v1 == 204) {
                    if ((a2->f0xd5_8 & 1) != 0) {
                        return 1;
                    }
                    v3 = (uint8_t)sub_1450e1ac0(*(uint32_u *)(a3->f0x0_64 + 156)) == 0;
                    v4 = 204;
                    v5 = 1;
                    return v3 ? v5 : v4;
                }
                if (v1 != 215) {
                    return 1;
                }
                if ((a2->f0xd4_8 & 0x40) != 0) {
                    return 1;
                }
                v55 = (void *)sub_144e76200();
                v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v55, 18))(v55, 0, 1)   == 0;
                v4 = 215;
                v5 = 1;
                return v3 ? v5 : v4;
            }
            if (__builtin_expect(!!(v1 == 216), 0)) {
                if ((int8_t)a2->f0xd4_8 < 0) {
                    return 1;
                }
                v56 = (void *)sub_144e76200();
                v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v56, 18))(v56, 1, 1)   == 0 ? (uint32_t)1 : 216;
                return v2;
            }
            if (v1 == 224) {
                if ((a2->f0xd3_8 & 0x10) != 0) {
                    return 1;
                }
                v3 = (uint8_t)sub_144e23920(*(uint32_u *)(a3->f0x0_64 + 156)) == 0;
                v4 = 224;
                v5 = 1;
                return v3 ? v5 : v4;
            }
            if (v1 != 231) {
                return 1;
            }
            v6 = (a2->f0xd7_8 & 2) == 0;
            v8 = a1->f0x40_32 != 0x621fbdbd ? (uint32_t)1 : 231;
            v7 = 1;
            return v6 ? v7 : v8;
        }
        if (v1 <= 431) {
            if (v1 == 232) {
                if ((a2->f0xd7_8 & 4) == 0) {
                    return 1;
                }
                v6 = sub_144e58940(*(uint32_u *)(a3->f0x0_64 + 156)) == 0;
                v8 = 232;
                v7 = 1;
                return v6 ? v7 : v8;
            }
            if (v1 != 244) {
                if (v1 != 369) {
                    return 1;
                }
                if ((a2->f0xe3_8 & 0x20) == 0) {
                    return 1;
                }
                v3 = (uint8_t)sub_144f874e0(*(uint32_u *)(a3->f0x0_64 + 156)) == 0;
                v4 = 369;
                v5 = 1;
                return v3 ? v5 : v4;
            }
            if ((a2->f0xe4_8 & 0x20) == 0) {
                return 1;
            }
            v57 = *(uint32_u *)(a3->f0x0_64 + 156);
            if ((uint8_t)sub_140fc4280(v57) == 0) {
                if ((uint8_t)sub_14203ada0(v57) == 0) {
                    return 1;
                }
            }
            return 244;
        }
        if (__builtin_expect(!!(v1 == 432), 1)) {
            v58 = (struct s_1436dace0_48 *)a2->f0x1e0_64;
            if (v58 == NULL) {
                return 1;
            }
            v59 = (struct class_146600350 *)v58->f0xa0_64;
            if (v59 == NULL) {
                return 1;
            }
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, ((void *)(a3->f0x0_64)));
            v60 = a2->f0x58_32;
            v61 = (uint64_t)v60 & 0x1ffff;
            if (v61 == 0x1ffff) {
                v62 = 0;
            } else {
                v63 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3))));
                if (v63 == NULL) {
                    v62 = 0;
                } else {
                    v64 = v63->f0x30_32;
                    v65 = *(uint32_u *)(v63->f0x28_64 + (v61 << 2));
                    v62 = (((v60 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v64) ^ v64)) == 0 ? v63->f0x8_32 * (uint32_t)v61 + v63->f0x0_64 : 0;
                }
            }
            sub_144ed0120(local_128, 1, ((void *)(v62)));
            v2 = (uint8_t)sub_14519fae0(v59, ((struct s_1400704c0_1 *)(local_128))) != 0 ? (uint32_t)1 : 432;
            return v2;
        }
        if (__builtin_expect(!!(v1 == 438), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2)   != 0) {
                return 1;
            }
            v66 = (struct s_1436dace0_45 *)sub_144e74840();
            if (v66->f0x25e_8 != 0) {
                return 1;
            }
            if (v66->f0x258_32 == 3) {
                return 1;
            }
            v6 = *(uint32_u *)(((char *)(sub_144e74840())) + 784) == 2;
            v7 = 438;
            v8 = 1;
            return v6 ? v7 : v8;
        }
        if (v1 != 442) {
            return 1;
        }
    }
    v67 = (struct s_1436dace0_35 *)a3->f0x10_64;
    if (v67 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14501bab0(v67, 0, a2->f0xe0_32 >> 31) == 0) {
        v2 = 1;
    } else {
        if ((a2->f0xd5_8 & 0x10) != 0) {
            return 442;
        }
        v68 = a2->f0x58_32;
        v69 = (uint64_t)v68 & 0x1ffff;
        if (__builtin_expect(!!(v69 == 0x1ffff), 0)) {
            v70 = (struct s_1436dace0_36 *)__clobbered_rdx;
            v71 = 0;
        } else {
            v70 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v70 == NULL), 1)) {
                v71 = 0;
            } else {
                v72 = v70->f0x30_32;
                v73 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                v71 = (((v68 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v72) ^ v72)) == 0 ? v70->f0x8_32 * (uint32_t)v69 + v70->f0x0_64 : 0;
            }
        }
        if (v71 == *(uint64_u *)&g_14ab56e38) {
            v2 = 1;
        } else {
            v74 = sub_144edd090(((struct s_1400016d0_33 *)(a3->f0x0_64)), ((uint64_t)v70 & 0xffffffffffffff00) | 1, 1);
            v75 = (struct s_1436dace0_33 *)a3->f0x0_64;
            if ((uint8_t)v74 != 0) {
                if ((uint8_t)sub_1415bba30(v75->f0x9c_32) != 0) {
                    return 1;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 114))(a2, v75)   == 0) {
                return sub_1401aea50(v67->f0x10_32, ((struct s_1401aea50_1 *)(((char *)((void *)a2)) + 48)));
            }
            v2 = 1;
        }
    }
    return v2;
}

uint64_t sub_1436dbc10(struct s_1436dbc10_0 *a1, void *a2)
{
    void *v1;
    struct s_14504fd40_0 *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8, v9, v11;
    struct s_1436dbc10_32 *v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 48;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_58);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v3 = v_fsub32x4(local_68, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = a1->f0xc4_f32;
    if (__builtin_expect(!!((a1->f0x8a_8 & 2) != 0), 0)) {
        if (25.0f >= as_f32((uint32_t)v6)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v8 = f32_max_x86(v7, a1->f0xc8_f32);
        v2 = (struct s_14504fd40_0 *)sub_1436ab7c0(((struct s_1401013c0_1 *)(v1)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(v8 > 0.0f), 0)) {
            if (v8 * v8 > as_f32((uint32_t)v6)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = a1->f0xc4_f32;
    } else {
        v9 = v7;
    }
    if (v9 > 0.0f) {
        if (v9 * v9 > as_f32((uint32_t)v6)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = (struct s_1436dbc10_32 *)sub_14504fd40(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        v2 = (struct s_14504fd40_0 *)sub_144e737c0(((struct s_14004a9e0_33 *)(v10->f0x70_64)), ((struct s_14004a9e0_33 *)(v10->f0x78_64)), 9);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v11 = a1->f0xc8_f32;
            if (0.0f >= v11) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v11 * v11 > as_f32((uint32_t)v6)), 0)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return VCALL(a1, 77)(a1, a2);
}

int8_t sub_1436dbd80(struct s_1436dbd80_0 *a1, struct s_14186f2b0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v12;
    uint64_t v2, v11, v13, v21;
    struct s_1436dbd80_32 *v3;
    void *v7, *v8;
    uint8_t v9, v20;
    struct s_1436dbd80_33 *v10;
    uint128_t v14, v15, v16;
    float v17, v18;
    struct s_1436dbd80_34 *v19;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x8a_8 & 8) != 0) {
        return 1;
    }
    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                v6 = v4 & v5;
                if (v6 == v5) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                        v9 = *(uint8_t *)(((char *)(v8)) + 48);
                        if (((uint32_t)28 >> ((uint32_t)v9 & 0x1f)) & 1) {
                            v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                            v11 = v10->f0x8_32;
                            v12 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v11) << 2;
                            v13 = v12 >> 5;
                            if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + (v13 << 2)) >> (v12 & 0x1f)) & 1)) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 94))(a1, v13, v11, v6)   == 0) {
                                    return sub_14186f2b0(a1, a2);
                                }
                                sub_142041b60(a1);
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), &local_38);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v14 = v_fsub32x4(local_38, local_48);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    if (5.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)))) {
        return sub_14186f2b0(a1, a2);
    }
    v19 = (struct s_1436dbd80_34 *)a1->f0x280_64;
    if (v19 == NULL) {
        return sub_14186f2b0(a1, a2);
    }
    sub_140c84670(v19);
    v20 = *(uint8_t *)(a1->f0x280_64 + 17);
    if (v20 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 87))(a1)   == 0) {
            sub_142041b60(a1);
            return 0;
        }
    }
    v21 = VCALL(a1, 86)(a1);
    if ((uint8_t)v21 == 0) {
        return sub_14186f2b0(a1, a2);
    }
    return (uint8_t)v21 & (v20 ^ 1);
}
