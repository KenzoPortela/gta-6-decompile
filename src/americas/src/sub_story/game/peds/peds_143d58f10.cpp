#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/task/ai_14018a240.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140beb530.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c810.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/audio/audio_141079750.h"
#include "americas/src/sub_story/game/audio/audio_1410797d0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411993f0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_1414d9e90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/system/system_1416f7ca0.h"
#include "americas/src/sub_story/game/task/ai_14172eb40.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/control/control_1417f5470.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418d3650.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/network/network_14190ec10.h"
#include "americas/src/sub_story/game/network/network_14190ef40.h"
#include "americas/src/sub_story/game/stats/stats_141931670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931960.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/stats/stats_141960b00.h"
#include "americas/src/sub_story/game/text/text_141960d20.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/text/text_141960f00.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3cb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d1f0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/scene/scene_141b389e0.h"
#include "americas/src/sub_story/game/scene/scene_141b39340.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_141d0df90.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_141e3b3b0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/network/network_142095b10.h"
#include "americas/src/sub_story/game/peds/peds_142095c20.h"
#include "americas/src/sub_story/game/network/network_142095cb0.h"
#include "americas/src/sub_story/game/network/network_142095dc0.h"
#include "americas/src/sub_story/game/network/network_1420a8bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/task/ai_14236d520.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/physics/physics_1424d41f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/network/network_14285ce60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285cec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866790.h"
#include "americas/src/sub_story/game/peds/peds_142d52260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49190.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6090.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_1438a75b0.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"
#include "americas/src/sub_story/game/text/text_143d46cb0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8470.h"
#include "americas/src/sub_story/game/camera/camera_1440f84b0.h"
#include "americas/src/sub_story/game/camera/camera_1440f84f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8500.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144550860.h"
#include "americas/src/sub_story/game/peds/peds_14471a300.h"
#include "americas/src/sub_story/game/peds/peds_14471a4c0.h"
#include "americas/src/sub_story/game/peds/peds_14471a500.h"
#include "americas/src/sub_story/game/task/ai_1449f2ce0.h"
#include "americas/src/sub_story/game/scene/scene_144a19a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/audio/audio_145513db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"
#include "americas/src/sub_story/game/stats/stats_1457d63c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d63d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbc0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/scene/scene_1458547d0.h"
#include "americas/src/sub_story/game/scene/scene_145854860.h"
#include "americas/src/sub_story/game/network/network_145866410.h"
#include "americas/src/sub_story/game/scene/scene_145866450.h"
#include "americas/src/sub_story/game/audio/audio_1458f63c0.h"
#include "americas/src/sub_story/game/audio/audio_1458f6430.h"
#include "americas/src/sub_story/game/peds/peds_14598c260.h"
#include "americas/src/sub_story/game/peds/peds_145cd1030.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/network/network_145efd350.h"
#include "americas/src/sub_story/game/network/network_145efd5a0.h"

struct s_143d58f10_0 *sub_143d58f10(struct s_143d58f10_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    a1->f0x15_16 = 1;
    return a1;
}

struct s_143d58f30_0 *sub_143d58f30(struct s_143d58f30_0 *a1, void *a2)
{
    sub_143d58f10(((struct s_143d58f10_0 *)(a1)));
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = 3;
    return a1;
}

struct class_1465651d0 *class_1465651d0::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465651d0_vtbl *)((void *)&g_1465651d0));
    this->f0xe4_32 = 0;
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0x98_64 = 16;
    sub_140f16640(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 136)));
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x90_64 = 0;
    this->f0x30_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void sub_143d59000(struct class_1465651d0 *a1)
{
    uint8_t v1, v2;
    struct s_143d59000_32 *v3;
    uint128_t v4;
    void *v5, *v27;
    uint32_t v6, v9, v11, v14, v15, v17, v24, v25, v26, v30, v31, v33, v34;
    struct s_143d59000_34 *v7;
    uint64_t v8, v10, v12, v13, v19, v20, v21, v22, v28, v29, v32;
    struct class_146545a00 *v16;
    struct s_143d59000_33 *v18;
    bool v23;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint8_t local_40[32];

    *(uint64_u *)local_c8 = 16;
    v1 = a1->f0x28_8;
    v2 = *(uint8_t *)(a1->f0x80_64 + 708);
    v3 = (struct s_143d59000_32 *)sub_14285d760(v2, a1->f0x20_64);
    if (v1 == 0) {
        if (v3 == NULL || v3->f0x130_8 == 1) {
            sub_14172f280(((struct s_140e054f0_0 *)(a1)), 1);
            a1->f0xf8_32 = 0;
            return;
        }
        if (v2 != 0) {
            v4 = 0x3e800000;
        } else {
            v4 = 0x3f400000;
        }
        v5 = ((char *)((void *)a1)) + 224;
        sub_14285d040(((struct s_140005030_32 *)(local_c8)), ((struct s_14023a120_0 *)(v3)), ((struct s_1400095e0_32 *)(v5)), v4);
        sub_14285d5e0(((struct s_140005030_32 *)(local_c8)), ((struct s_14001a900_38 *)(v3->f0x68_64)), ((struct s_1400095e0_32 *)(v5)));
        v6 = *(uint32_u *)&local_c8[4];
        if (v6 != 0) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = (uint64_t)v6 << 3;
            v9 = a1->f0x9c_32;
            v10 = 0;
            do {
                v11 = v9 + 1;
                a1->f0x9c_32 = v11;
                v12 = *(uint64_u *)(local_f8 + v10 + 56);
                v13 = (uint64_t)a1 + ((uint64_t)v9 << 2) + 160;
                *(uint32_u *)v13 = 0x1ffff;
                if (v12 == 0) {
                    v14 = 0x1ffff;
                } else {
                    v15 = (uint32_t)((v12 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                    v14 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                }
                v10 = v10 + 8;
                *(uint32_u *)v13 = v14;
                v9 = v11;
            } while (v8 != v10);
        }
    } else {
        if (v3 != NULL) {
            if (v3->f0x131_8 == 1) {
                sub_14172f280(((struct s_140e054f0_0 *)(a1)), 1); return;
            }
        }
        v16 = (struct class_146545a00 *)a1->f0x80_64;
        if (v2 == 0) {
            sub_14285cec0(((struct s_140070be0_0 *)(local_c8)), *(uint32_u *)((v16->f0x8_64 & 0xfffffffffffffff0) + 156));
            v17 = *(uint32_u *)&local_c8[4];
            if (v17 != 0) {
                v18 = ((struct s_143d59000_33 *)(*(ptr_u *)&g_14abb6918));
                v19 = (uint64_t)local_f8 + ((uint64_t)v17 << 3) + 48;
                v20 = (uint64_t)local_c8;
                v21 = a1->f0x9c_32;
                do {
                    v20 = v20 + 8;
                    v22 = *(uint64_u *)v20;
                    v23 = v22 == 0;
                    if (v23) {
                        v24 = 0x1ffff;
                    } else {
                        v25 = (uint32_t)((v22 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                        v24 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                    }
                    v26 = a1->f0xe4_32;
                    if (v26 != 0) {
                        v27 = (void *)a1->f0xe8_64;
                        v28 = (uint64_t)v26 << 2;
                        v29 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v27)) + v29) == v24) {
                                v30 = v21;
                                goto continue_b23;
                            }
                            v29 = v29 + 4;
                        } while (v28 != v29);
                    }
                    v31 = v21 + 1;
                    a1->f0x9c_32 = v31;
                    v32 = (uint64_t)a1 + ((uint64_t)(uint32_t)v21 << 2) + 160;
                    *(uint32_u *)v32 = 0x1ffff;
                    if (v23) {
                        v33 = 0x1ffff;
                    } else {
                        v34 = (uint32_t)((v22 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                        v33 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                    }
                    *(uint32_u *)v32 = v33;
                    v30 = v31;
                continue_b23:
                    v21 = v30;
                } while (v20 != v19);
            }
        } else {
            *(ptr_u *)local_d8 = local_c8;
            *(ptr_u *)local_40 = local_d8;
            *(ptr_u *)&local_40[8] = (void *)sub_143d5b0e0;
            *(ptr_u *)&local_d8[8] = a1;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_141960e00(v16->f0x8_64, ((struct s_140007b80_0 *)(local_40)), 2);
        }
    }
    if (a1->f0x9c_32 == 0) {
        sub_14172f280(((struct s_140e054f0_0 *)(a1)), 0);
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
    return;
}

void sub_143d592e0(struct class_1465651d0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d592e0_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xf0_32 << 2) + 160);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_14501cbf0(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), 0x2002c, 0, 1, 5);
                a1->f0xf5_8 = a1->f0xf5_8 + 1;
            }
        }
    }
    return;
}

void sub_143d59390(struct class_1465651d0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d59390_32 *v2;
    void *v5;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xf0_32 << 2) + 160);
    if (v1 == 0x1ffff) {
        sub_143d59aa0(a1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_143d59aa0(a1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_143d59aa0(a1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_143d59aa0(a1); return;
    }
    if ((uint8_t)sub_14501cbf0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    if ((uint32_t)sub_1405dcbb0(a1->f0x14_32) >= 1001) {
        if (a1->f0xf5_8 >= 2) {
            sub_143d59aa0(a1); return;
        }
        a1->f0x1e_8 = a1->f0x1e_8 | 1;
    }
    return;
}

uint64_t sub_143d59450(struct class_1465651d0 *a1)
{
    int32_t v1, v3, v5, v7, v13, v14, v15, v16, v18, v21, v24, v25, v31, v35, v38;
    struct s_143d59450_32 *v2;
    void *v4, *v10, *v26, *v29;
    uint64_t v6, v19, v20, v22, v23, v27, v28, v30, v32, v34, v36;
    struct class_146545a00 *v8;
    uint8_t v9;
    struct s_143d59450_34 *v11;
    struct s_143d59450_35 *v12;
    struct s_143d59450_37 *v17;
    struct s_143d59450_33 *v33;
    struct s_143d59450_36 *v37;
    uint8_t local_140[8];
    uint8_t local_138[32];

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xf0_32 << 2) + 160);
    if (v1 == 0x1ffff) {
        sub_143d59aa0(a1);
        return sub_143d59b10(a1);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        sub_143d59aa0(a1);
        return sub_143d59b10(a1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_143d59aa0(a1);
        return sub_143d59b10(a1);
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        sub_143d59aa0(a1);
        return sub_143d59b10(a1);
    }
    v7 = v2->f0x8_32;
    v8 = (struct class_146545a00 *)a1->f0x80_64;
    v9 = v8->f0x2c4_8;
    v10 = (void *)(v3 * v7 + v6);
    if (a1->f0x28_8 == 0) {
        if (v9 != 0) {
            *(uint64_u *)local_138 = 32;
            sub_141960f00(((struct s_1400016d0_33 *)(v8->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140005030_32 *)(local_138)));
            if (*(uint32_u *)&local_138[4] != 0) {
                v11 = (struct s_143d59450_34 *)((struct class_146545a00 *)(a1->f0x80_64))->sub_143d59b40(v10, ((struct s_143d59b40_2 *)(local_138)));
                if (v11 != NULL) {
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14abb6918));
                    v6 = v12->f0x0_64;
                    v13 = v12->f0x8_32;
                    v4 = (void *)v12->f0x28_64;
                    goto L_b20;
                }
            }
            sub_143d59aa0(a1);
            return sub_143d59b10(a1);
        }
        v13 = v7;
        v11 = (struct s_143d59450_34 *)(v8->f0x8_64 & 0xfffffffffffffff0);
    L_b20:
        v14 = (uint32_t)(((uint64_t)v10 - v6) / v13) & 0x1ffff;
        v15 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v14 << 2)) & 0xfffe0000;
        if (v11 == NULL) {
            v16 = 0x1ffff;
        } else {
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v18 = (uint32_t)(((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
        if ((uint8_t)(v11->f0xfa_8 - 12) > 2) {
            v19 = *(uint64_u *)(a1->f0x80_64 + 552) + 6232;
        } else {
            v20 = sub_143d12cc0(v11, 0);
            v19 = *(uint64_u *)(a1->f0x80_64 + 552) + (uint64_t)(uint8_t)v20 * 6240 + 6232;
        }
        *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
        v21 = a1->f0xe4_32;
        if (v21 != a1->f0xe0_32) {
            v22 = v21;
            v23 = a1->f0xe8_64;
        } else {
            v24 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v23 = sub_144d9c140(4, (uint64_t)v24 << 2);
            v25 = a1->f0xe4_32;
            if (v25 != 0) {
                v26 = (void *)a1->f0xe8_64;
                v27 = (uint64_t)v25 << 2;
                v28 = 0;
                do {
                    v29 = (void *)(v23 + v28);
                    if (v29 != NULL) {
                        *(uint32_u *)v29 = *(uint32_u *)(((char *)(v26)) + v28);
                    }
                    v28 = v28 + 4;
                } while (v27 != v28);
            }
            v30 = a1->f0xe8_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            a1->f0xe8_64 = v23;
            a1->f0xe0_32 = v24;
            v22 = a1->f0xe4_32;
        }
        v31 = v15 | v14;
        a1->f0xe4_32 = v22 + 1;
        if (v23 != 0) {
            *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = v31;
        }
        *(ptr_u *)local_138 = local_140;
        *(ptr_u *)&local_138[8] = (void *)sub_143d5a1d0;
        *(uint32_u *)local_140 = v31;
        *(uint32_u *)&local_140[4] = v16;
        *(ptr_u *)&local_138[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
    } else {
        if (v9 == 0) {
            v32 = v8->f0x228_64 + 6233;
        } else {
            v33 = (struct s_143d59450_33 *)sub_145282ce0(((struct s_1400016d0_33 *)(v10)), 1, 0, 0);
            if (__builtin_expect(!!(v33 == NULL || (uint8_t)(v33->f0xfa_8 - 12) > 2), 0)) {
                sub_143d59aa0(a1);
                return sub_143d59b10(a1);
            }
            v34 = sub_143d12cc0(v33, 0);
            v32 = *(uint64_u *)(a1->f0x80_64 + 552) + (uint64_t)(uint8_t)v34 * 6240 + 6233;
        }
        *(uint8_t *)v32 = *(uint8_t *)v32 + 1;
        v35 = a1->f0x34_32;
        if (v35 != a1->f0x30_32) {
            a1->f0x34_32 = v35 + 1;
            v36 = (uint64_t)a1 + ((uint64_t)v35 << 2) + 56;
            *(uint32_u *)v36 = 0x1ffff;
            v37 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
            v38 = (uint32_t)(((uint64_t)v10 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
            *(uint32_u *)v36 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
        }
    }
    sub_143d59aa0(a1);
    return sub_143d59b10(a1);
}

void sub_143d59820(struct class_1465651d0 *a1)
{
    uint64_t v1;

    v1 = sub_1405dcbb0(a1->f0x14_32);
    if ((uint32_t)v1 <= a1->f0x2c_16) {
        return;
    }
    sub_143d59960(((struct s_14012eab0_0 *)(a1))); return;
}

int8_t class_146545a00::sub_143d59850(void *a2)
{
    struct s_143d59850_33 *v1;
    struct s_143d59850_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21;
    void *v6, *v15, *v18;
    uint128_t v12, v16;
    uint8_t v22;

    if (__builtin_expect(!!(this->f0x2c4_8 == 1), 0)) {
        return sub_143d59980(this->f0x224_32, ((void *)(this->f0x228_64)), ((uint64_t)(a2)));
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_143d59850_32 *)this->f0x228_64;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v4 = v2->f0x8_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v5 = v3 & 0x1ffff;
    v7 = v4 - 1;
    v6 = (void *)v2->f0x10_64;
    v8 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & v7;
        v15 = ((char *)(v6)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) == v8) {
                    return (v20 | (v14 << 4)) != -1;
                }
                v21 = (v19 - 1) & v19;
                v19 = v21;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v22 = 0;
            break;
        }
        v13 = v14 + 1;
    }
    return v22;
}

void sub_143d59960(struct s_143d59960_0 *a1)
{
    a1->f0x9c_32 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf4_8 = 0;
    sub_145309ff0(a1, 3); return;
}

int8_t sub_143d59980(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v12, v13, v15, v16, v19, v21, v22, v23;
    struct s_143d59980_32 *v2;
    uint128_t v9, v18;
    uint64_t v10;
    void *v11, *v14, *v17, *v20;

    v1 = a1 & 0xff;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = 0;
    do {
        v11 = ((char *)(a2)) + v10 * 6240;
        v12 = *(uint32_u *)(((char *)(v11)) + 8);
        if (v12 == 0) goto L_143d59a7a;
        v13 = v12 - 1;
        v14 = *(ptr_u *)(((char *)(v11)) + 16);
        v15 = v8;
        for (;;) {
            v16 = v15 & v13;
            v17 = ((char *)(v14)) + (uint64_t)v16 * 272;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = ((char *)(v17)) + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v4) goto continue_143d59a55;
                    if ((v22 | (v16 << 4)) == -1) goto L_143d59a7a;
                    return 1;
                continue_143d59a55:
                    v23 = (v21 - 1) & v21;
                    v21 = v23;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    L_143d59a7a:
        v10 = v10 + 1;
    } while (v10 != v1);
    return 0;
}

void sub_143d59aa0(struct class_1465651d0 *a1)
{
    uint8_t local_9;

    a1->f0xf0_32 = a1->f0xf0_32 + 1;
    if ((uint8_t)sub_143d5a620(a1, &local_9) == 0) {
        if (a1->f0x28_8 == 1) {
            sub_143d5a690(a1);
        }
        sub_14172f280(((struct s_140e054f0_0 *)(a1)), (a1->f0xe4_32 >= a1->f0x29_8) | local_9); return;
    }
    if (a1->f0x8_32 != 4) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
    } else {
        a1->f0x1e_8 = a1->f0x1e_8 | 1;
    }
    a1->f0xf5_8 = 0;
    return;
}

uint64_t sub_143d59b10(struct class_1465651d0 *a1)
{
    uint8_t v1;
    bool v2;

    v1 = a1->f0xf4_8 + 1;
    v2 = v1 > 4;
    a1->f0xf4_8 = v2 ? 0 : (uint32_t)v1;
    return (uint64_t)v2 * 3;
}

void *class_146545a00::sub_143d59b40(void *a2, struct s_143d59b40_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v6, v8, v10, v11, v12, v18, v22, v25, v30, v31, v38, v41, v44, v50, v68;
    uint64_t v2, v3, v13, v14, v15, v16, v29, v33, v34, v67;
    struct class_146545a00 *v4;
    void *v5, *v7, *v9, *v32, *v37, *v69, *v70;
    uint128_t v17, v19, v26, v27, v28, v35, v36, v42, v43, v46, v47, v48, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v62, v63, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v85;
    uint8_t v20, v66;
    bool v21, v23;
    int32_t v24, v40, v71;
    struct class_146545a00 *v39;
    struct s_143d59b40_32 *v45;
    float v49, v60, v61, v64, v65, v81, v82, v83, v86;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_114[20];
    uint8_t local_100[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 > 1), 1)) {
        v2 = (uint64_t)v1 << 4;
        __chkstk();
        v3 = (uint64_t)local_168 - v2;
        *(uint32_u *)&local_100[4] = 0;
        *(ptr_u *)&local_114[4] = this;
        *(uint64_u *)&local_100[8] = v3;
        *(uint32_u *)local_100 = v1;
        if (v1 == this->f0x224_32) {
            v4 = ((struct class_146545a00 *)(*(ptr_u *)&local_114[4]));
            *(ptr_u *)&local_100[16] = a2;
            *(ptr_u *)&local_114[12] = a3;
            v5 = (void *)v4->f0x228_64;
            v6 = 0;
            for (;;) {
                v7 = ((char *)(v5)) + (uint64_t)(uint8_t)v6 * 6240;
                v8 = *(uint32_u *)(((char *)(v7)) + 32);
                v9 = *(ptr_u *)(((char *)(v7)) + 48);
                v10 = v8 << 4;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 6160 + (v11 & 0xf)))) break;
                        v12 = v11 + 1;
                        if (v10 == v12) {
                            v11 = v10;
                            break;
                        }
                        v11 = v12;
                    }
                }
                v13 = (uint64_t)(v8 & 0xfffffff) * 6160;
                v14 = (uint64_t)(v11 >> 4) * 6160 + (v11 & 0xf) * 384;
                if (v14 != v13) {
                    v15 = v13 + 16;
                    v16 = v14 + 16;
                    v17 = 0;
                    v18 = 0;
                    do {
                        v19 = *(uint128_t *)(((char *)(v9)) + v16 + 304);
                        v20 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7;
                        v21 = v20 != 0;
                        if (__builtin_expect(!!(v20 != 0), 0)) {
                            v17 = v_fadd32x4(v19, v17);
                        }
                        if (v11 == v10) {
                            v22 = v10;
                            goto continue_b22;
                        }
                        v22 = v11 + 1;
                        for (;;) {
                            v23 = v22 == v10;
                            if (v22 >= v10) {
                                if (v23) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 6160 + (v22 & 0xf)))) goto continue_b22;
                            v22 = v22 + 1;
                        }
                        v22 = v10;
                    continue_b22:
                        v24 = v18 + v21;
                        v16 = (uint64_t)(v22 >> 4) * 6160 + (v22 & 0xf) * 384 + 16;
                        v11 = v22;
                        v18 = v24;
                    } while (v16 != v15);
                    if (v24 != 0) goto continue_143d59d35;
                }
                a3 = ((struct s_143d59b40_2 *)(*(ptr_u *)&local_114[12]));
                a2 = *(ptr_u *)&local_100[16];
                *(uint32_u *)&local_100[4] = 0;
                goto L_b28;
            continue_143d59d35:
                v25 = v6 + 1;
                v26 = (uint128_t)as_u32((float)v24);
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = rcpps(v27);
                *(uint128_t *)(v3 + ((uint64_t)v6 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v17);
                if (v1 > (uint8_t)v25) {
                    v6 = v25;
                } else {
                    break;
                }
            }
            a3 = ((struct s_143d59b40_2 *)(*(ptr_u *)&local_114[12]));
            a2 = *(ptr_u *)&local_100[16];
            *(uint32_u *)&local_100[4] = v25;
            if (v6 != -1) {
                v29 = v25;
                goto L_b34;
            }
        }
    L_b28:
        sub_143d5a3c0(((struct s_1400016d0_33 *)(a3->f0x8_64)), ((struct s_140003fc0_0 *)(local_100)));
        v30 = *(uint32_u *)&local_100[4];
        if (v30 != 0) {
            v29 = v30;
        } else {
            v31 = a3->f0x4_32;
            if (v31 == 0) {
                v29 = 0;
            } else {
                v32 = *(ptr_u *)&local_100[8];
                *(ptr_u *)&local_100[16] = a2;
                v33 = (uint64_t)v31 << 4;
                v29 = 0;
                v34 = 0;
                do {
                    local_138 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)a3)) + (v29 << 3) + 8) + 112);
                    sub_144dc3790(&local_138, &local_128);
                    v29 = v29 + 1;
                    *(uint128_t *)(((char *)(v32)) + v34) = local_128;
                    v34 = v34 + 16;
                } while (v33 != v34);
                a2 = *(ptr_u *)&local_100[16];
            }
        }
    L_b34:
        if ((uint32_t)v29 != v1) {
            return NULL;
        }
        local_158 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_158, &local_128);
        v35 = *(uint128_t *)(((char *)(a2)) + 80);
        v36 = local_128;
        v37 = *(ptr_u *)&local_100[8];
        *(uint32_u *)local_114 = 0xffffffff;
        local_148 = v36;
        *(ptr_u *)(v3 - 16) = local_114;
        sub_142e49190(local_168, &local_148, v37, v1, __unset(stack_28));
        v38 = *(uint32_u *)local_114;
        if (v38 == -1) {
            return NULL;
        }
        v39 = ((struct class_146545a00 *)(*(ptr_u *)&local_114[4]));
        v40 = -v38;
        v41 = v40 < 0 ? v38 : (uint32_t)v40;
        v42 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = (struct s_143d59b40_32 *)v39->f0x228_64;
        v44 = v39->f0x298_32;
        v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v35);
        if ((v44 >> 16) & 1 || v41 > 1) {
            v49 = -3.4028235e38f;
            v50 = v38;
        } else {
            v51 = *(uint128_t *)v37;
            v52 = v_fsub32x4(v51, v36);
            v53 = v_fsub32x4(v36, v51);
            v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
            v61 = as_f32(rsqrtss(as_u32(v60)));
            v62 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v48, v52), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(-0.5f, v61 * v61 * v60, 0.5f), v61, v61) * v60)), 0.05f, -0.5f);
            v65 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))), 0.2f, -f32_fma(-(float)(int32_t)(uint32_t)v45->f0x1858_8, -0.3f, as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64) * 4.0f))));
            v49 = f32_max_x86(v65, -3.4028235e38f);
            v50 = !(v65 > -3.4028235e38f) ? v38 : 0;
        }
        v66 = (v44 >> 16) & 1;
        v67 = 1;
        v68 = 1;
        v69 = ((char *)(v37)) + 16;
        v70 = ((char *)((void *)v45)) + 0x30b8;
        do {
            if (((v67 == 0) & v66) != 0) goto continue_b43;
            v71 = v68 - v38;
            if ((v71 < 0 ? v38 - v68 : (uint32_t)v71) <= 1) {
                v72 = *(uint128_t *)v69;
                v73 = v_fsub32x4(v72, v36);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                v78 = v_fsub32x4(v36, v72);
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                v82 = as_f32(rsqrtss(as_u32(v81)));
                v83 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * v81, 0.5f), v82, v82) * v81)), 0.05f, -0.5f);
                v84 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v73, v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77)), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))), 0.2f, -f32_fma(-(float)(int32_t)(uint32_t)*(uint8_t *)v70, -0.3f, as_f32((uint32_t)~(int32_t)-(int32_t)(v83 < 0.0f) & as_u32(4.0f * f32_min_x86(1.0f, v83)))));
                v50 = v86 > v49 ? v68 : v50;
                v49 = f32_max_x86(v86, v49);
            }
        continue_b43:
            v67 = v67 + 1;
            v68 = (uint8_t)v67;
            v69 = ((char *)(v69)) + 16;
            v70 = ((char *)(v70)) + 6240;
        } while (v1 > (uint8_t)v67);
        return *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v50 << 3) + 8);
    }
    if (v1 == 1) {
        return (void *)a3->f0x8_64;
    }
    return NULL;
}

void sub_143d5a1d0(struct s_143d5a1d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    struct s_143d5a1d0_33 *v2;
    struct s_143d5a1d0_32 *v3;
    struct s_143d5a1d0_34 *v7;
    uint64_t v11, v12, v21;
    struct s_1403e6780_0 *v13;
    struct s_1409928d0_0 *v14;
    void *v15;
    uint128_t v16, v17, v18, v20;
    uint8_t v19;
    struct s_144153660_1 *v22;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[40];

    v1 = a1->f0x0_32;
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
            v2 = (struct s_143d5a1d0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = ~v9 & v7->f0x30_32;
    if (v10 != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v11 = v7->f0x0_64;
    if (__builtin_expect(!!(((v11 == 0) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v12 = v8 * v7->f0x8_32;
    v13 = (struct s_1403e6780_0 *)sub_1403e6730(v2->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1409928d0_0 *)sub_1403e6780(v13, 0);
        if (v14 != NULL) {
            sub_1409928d0(v14, v2, ((uint64_t)v10 & 0xffffffffffffff00) | 1);
        }
    }
    sub_145513db0(&local_88);
    v15 = ((char *)((void *)v2)) + 112;
    local_a8 = *(uint128_t *)v15;
    sub_144dc3790(&local_a8, &local_98);
    v16 = local_88;
    v17 = v_fsub32x4(v16, local_98);
    v18 = v_fmul32x4(v17, v17);
    if (!(!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))))) {
        v20 = v_shuffle64x2(v16, v16, 1, 2);
        local_b8 = *(uint128_t *)v15;
        sub_144dc3790(&local_b8, local_78);
        if (!(as_f32((uint32_t)(insert128(v20, as_u32(as_f32((uint32_t)v20) - *(float_u *)&local_78[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 5.0f)) {
            v19 = 1;
        } else {
            v19 = 0;
        }
    } else {
        v19 = 0;
    }
    v21 = v11 + v12;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_c8)), v2);
    v22 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_c8)));
    if (v22 != NULL) {
        sub_1404dfa50(v22, v2);
    }
    sub_14285bac0(((struct s_14285bac0_0 *)(local_78)), v2, v21);
    *(uint8_t *)&local_78[39] = v19;
    sub_14285bdf0(((struct s_14285bdf0_0 *)(local_78)));
    sub_1450422a0(((struct s_140d885d0_0 *)(local_c8)));
    return;
}

void sub_143d5a3c0(struct s_145d96bb0_0 *a1, struct s_143d5a3c0_1 *a2)
{
    uint32_t v1, v4, v32, v34;
    struct s_143d5a3c0_32 *v2;
    struct s_143d5a3c0_33 *v3;
    void *v5, *v9, *v15, *v16, *v18, *v19, *v36;
    uint64_t v6, v8;
    uint32_t v7, v12, v17, v35, v37;
    struct s_143d5a3c0_34 *v10;
    uint16_t v11;
    bool v13, v14;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33;
    uint128_t local_68;

    v1 = a2->f0x0_32;
    if (((a1 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    v2 = (struct s_143d5a3c0_32 *)sub_140c45dd0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143d5a3c0_33 *)v2->f0x250_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x264_32;
    v5 = (void *)v2->f0x278_64;
    v6 = v4 < 0 ? 0 : (v4 >= v3->f0x10_16 ? 0 : (uint64_t)(uint32_t)v4 * 48 + v3->f0x8_64);
    if (__builtin_expect(!!(v5 == NULL || v6 == 0), 1)) {
        return;
    }
    v7 = *(uint32_u *)v5;
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff || (uint32_t)v8 > 4799) {
        return;
    }
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v8 << 3) + 3120)));
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x8_16;
    v12 = v7 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11 || (v13 | v14) == 0) {
        return;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = ((char *)(v15)) + (uint64_t)v12 * 52;
    if (*(uint8_t *)(((char *)(v16)) + 44) == 0) {
        return;
    }
    v17 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v16)) + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v16)) + 38) << 5) + 4);
    v18 = *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v17 << 3) + 3120);
    if (v18 == NULL) {
        return;
    }
    v19 = *(ptr_u *)v18;
    if (v19 == NULL) {
        return;
    }
    v20 = v_fsub32x4(*(uint128_u *)(((char *)(v19)) + (uint64_t)(v17 >> 16) * 52), *(uint128_u *)v16);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    sub_1417446b0(((struct s_1400016d0_33 *)(v2->f0x0_64)), v2->f0x2b4_8, &local_68);
    v26 = v_shuffle32x4(v_fmul32x4(v25, local_68), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0f) {
        v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v28 = *(uint32_u *)(v6 + 20);
    v29 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)(v5)) + 16));
    v30 = sub_145d96bb0(a1);
    if (v1 < 1) {
        return;
    }
    v31 = (uint32_t)v30;
    v32 = v1 - 1;
    v33 = 0;
    v34 = 0;
    do {
        v35 = a2->f0x4_32;
        v36 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v35 + 1;
        *(uint128_t *)(((char *)(v36)) + ((uint64_t)v35 << 4)) = v_fadd32x4(v29, v33);
        if (v34 < v32) {
            v33 = v_fadd32x4(v33, v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25));
        }
        v37 = v34 + 1;
        v34 = v37;
    } while (v1 != v34);
    return;
}

int8_t sub_143d5a620(struct class_1465651d0 *a1, void *a2)
{
    struct s_143d5a620_32 *v1;
    uint32_t v2;

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(a1->f0xf0_32 >= a1->f0x9c_32 || a1->f0xe4_32 >= a1->f0x29_8), 0)) {
        return 0;
    }
    if (a1->f0x28_8 == 0) {
        v1 = (struct s_143d5a620_32 *)a1->f0x80_64;
        if (__builtin_expect(!!(v1->f0x2c4_8 == 0), 1)) {
            v1 = (struct s_143d5a620_32 *)sub_14285ce60(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
    } else {
        v2 = a1->f0x34_32;
        if (v2 == a1->f0x30_32) {
            *(uint8_t *)a2 = 1;
            return 0;
        }
        v1 = (struct s_143d5a620_32 *)(uint64_t)v2;
    }
    return 1;
}

void sub_143d5a690(struct class_1465651d0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v11, v13, v15, v17, v18, v19, v20, v22, v23, v24, v26, v28, v30, v31,
        v34, v35, v36, v37, v38;
    uint64_t v2, v21, v29, v32;
    struct s_14018a240_0 *v3;
    struct s_143d5a690_32 *v6;
    void *v9, *v10, *v16, *v27;
    struct s_143d5a690_33 *v12;
    struct s_143d5a690_34 *v14;
    struct s_143d5a690_35 *v25;
    struct s_143d5a690_36 *v33;
    uint8_t local_f8[44];
    uint8_t local_cc[12];
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_84[8];
    uint8_t local_7c[20];
    uint8_t local_68[24];
    uint32_t local_50;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224));
    v4 = v1;
    do {
        if ((a1->f0x78_32 >> ((uint32_t)v2 & 0x1f)) & 1) goto continue_b25;
        if (__builtin_expect(!!(a1->f0xe4_32 >= a1->f0x29_8), 0)) {
            return;
        }
        v5 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 56);
        if (v5 == 0x1ffff) goto continue_b25;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b25;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b25;
        v9 = (void *)v6->f0x0_64;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        *(ptr_u *)local_c0 = v10;
        if (v9 == NULL) goto continue_b25;
        v11 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), v10);
        v12 = (struct s_143d5a690_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_68)));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = v12->f0xc_32;
            if (__builtin_expect(!!(v13 >= 2), 0)) {
                if (v13 + a1->f0xe4_32 > a1->f0x29_8) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
                    v4 = a1->f0x34_32;
                    goto continue_b25;
                }
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                *(ptr_u *)&local_c0[16] = v12;
                v15 = ((uint64_t)v10 - v14->f0x0_64) / v14->f0x8_32;
                v16 = (void *)v14->f0x28_64;
                *(ptr_u *)&local_cc[4] = v3;
                v17 = v15 & 0x1ffff;
                local_50 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                sub_14018a240(v3, local_c0);
                v18 = v11 | a1->f0x78_32;
                a1->f0x78_32 = v18;
                v19 = a1->f0x34_32;
                if (v19 == 0) {
                    v20 = 1;
                } else {
                    v20 = 1;
                    v21 = 0;
                    v22 = v18;
                    v23 = v19;
                    for (;;) {
                        if (v20 == 4) break;
                        if ((v22 >> ((uint32_t)v21 & 0x1f)) & 1) goto continue_b21;
                        v24 = *(uint32_u *)(((char *)((void *)a1)) + (v21 << 2) + 56);
                        if (v24 == 0x1ffff) goto continue_b21;
                        v25 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v26 = v24 & 0x1ffff;
                        v27 = (void *)v25->f0x28_64;
                        v28 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2));
                        if ((~v28 & v25->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_b21;
                        v29 = v25->f0x0_64;
                        v30 = v25->f0x8_32;
                        v31 = v26 * v30;
                        v32 = v31 + v29;
                        *(uint64_u *)local_a8 = v32;
                        if (v29 == 0) goto continue_b21;
                        v33 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_c0[16]));
                        *(uint32_u *)&local_f8[40] = v30;
                        *(ptr_u *)&local_c0[8] = v27;
                        if (__builtin_expect(!!((uint32_t)sub_140d88570(v33->f0xc_32, ((void *)(v33->f0x10_64)), ((void *)(v32))) != -1), 0)) {
                            v34 = v20 + 1;
                            v35 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
                            v36 = (v31 / *(uint32_u *)&local_f8[40]) & 0x1ffff;
                            *(uint32_u *)(local_f8 + ((uint64_t)v20 << 2) + 168) = (*(uint32_u *)(*(uint64_u *)&local_c0[8] + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                            sub_14018a240(((struct s_140003fc0_0 *)(*(uint64_u *)&local_cc[4])), local_a8);
                            v37 = v35 | a1->f0x78_32;
                            a1->f0x78_32 = v37;
                            v23 = a1->f0x34_32;
                            v20 = v34;
                            v22 = v37;
                        }
                    continue_b21:
                        v21 = v21 + 1;
                        if (v21 >= v23) goto L_b28;
                    }
                    v20 = 4;
                }
            L_b28:
                sub_143d5a9f0(a1, local_cc, ((struct s_143d5a9f0_2 *)(v10)), (uint8_t)v20);
                v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_cc[4]));
                *(uint64_u *)local_84 = 4;
                if (v20 != 0) {
                    if (v20 >= 5) {
                        *(uint32_u *)local_84 = v20;
                    }
                    memcpy(local_7c, &local_50, (uint64_t)v20 << 2);
                    *(uint32_u *)&local_84[4] = v20;
                }
                v38 = *(uint32_u *)local_cc;
                *(ptr_u *)local_a8 = local_84;
                *(ptr_u *)&local_a8[8] = (void *)sub_143d5ab30;
                *(ptr_u *)&local_a8[16] = (void *)sub_143d5ad70;
                *(ptr_u *)&local_a8[24] = (void *)sub_143d5adc0;
                *(uint32_u *)&local_7c[16] = v38;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
                v4 = a1->f0x34_32;
                goto continue_b25;
            }
        }
        sub_14018a240(v3, local_c0);
        sub_143d5add0(a1, ((struct s_143d5a9f0_2 *)(v10)));
        a1->f0x78_32 = a1->f0x78_32 | v11;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
        v4 = a1->f0x34_32;
    continue_b25:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}

void sub_143d5a9f0(struct class_1465651d0 *a1, void *a2, struct s_143d5a9f0_2 *a3, uint8_t a4)
{
    struct s_143d5a9f0_32 *v1;
    uint32_t v2, v3, v4, v9, v10;
    struct s_143d5a9f0_34 *v5;
    uint64_t v6, v8, v11, v13, v14;
    void *v7, *v12;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (struct s_143d5a9f0_32 *)sub_14285d760(*(uint8_t *)(a1->f0x80_64 + 708), a1->f0x20_64);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = v1->f0x94_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v4 = *(uint32_u *)(a3->f0x20_64 + 92);
    if ((~v4 & 0x3fffff) == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v5 = (struct s_143d5a9f0_34 *)sub_144e929d0(v4);
    if (v5 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v6 = v5->f0x60_64;
    if (v6 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v7 = (void *)v1->f0x98_64;
    v8 = (uint64_t)v3 << 2;
    for (;;) {
        if ((uint8_t)sub_143d5aef0(a1, ((struct s_140001440_32 *)(a3)), v6, *(uint32_u *)v7, a4) != 0) break;
        if (v8 == 4) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v7 = ((char *)(v7)) + 4;
        v8 = v8 - 4;
    }
    v9 = *(uint32_u *)v7;
    local_5c = v9;
    sub_141e3b3b0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 136)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
    v10 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v11 = v10 >> 4;
        v12 = *(ptr_u *)local_58;
        v13 = v10 & 0xf;
    } else {
        v12 = *(ptr_u *)local_58;
        v13 = v10 & 0xf;
        v11 = v10 >> 4;
        *(uint32_u *)(((char *)(v12)) + v11 * 144 + (v13 << 3) + 16) = v9;
    }
    v14 = v11 * 144 + (uint64_t)v12 + (v13 << 3) + 20;
    *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
    v2 = *(uint32_u *)v7;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_143d5ab30(void *a1)
{
    void *v1, *v2, *v7;
    uint32_t v3, v5, v6, v8, v9, v10, v13, v14, v16, v18, v19, v21, v23, v25, v26;
    struct s_143d5ab30_32 *v4;
    uint64_t v11, v20, v22, v27;
    struct s_143d5ab30_33 *v12;
    struct s_1413215a0_0 *v15;
    struct s_143d5ab30_34 *v17;
    struct s_143d5ab30_36 *v24;
    uint8_t local_50[28];
    uint8_t local_28[12];

    v1 = ((char *)(a1)) + 4;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = ((char *)(a1)) + 8;
    v3 = *(uint32_u *)v2;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    sub_1438a7830(((struct s_140001440_32 *)(((char *)(v7)) + v5 * v4->f0x8_32)));
    v8 = *(uint32_u *)v1;
    if (v8 < 2) {
        v9 = v8;
    } else {
        *(ptr_u *)local_28 = v2;
        *(uint32_u *)&local_28[8] = v8;
        sub_1438a75b0(((struct s_140004ce0_1 *)(local_28)));
        v10 = *(uint32_u *)v2;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v13 = v10 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
            }
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), ((void *)(v11)));
        v15 = (struct s_1413215a0_0 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_50)));
        if (v15 != NULL) {
            sub_1413215a0(v15, 5, 0, 0, 0);
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        v9 = *(uint32_u *)v1;
    }
    if (v9 == 0) {
        return;
    }
    v16 = *(uint32_u *)v2;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if (__builtin_expect(!!((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)), 1)) {
            v20 = v17->f0x0_64;
            if (v20 != 0) {
                sub_1417303a0(local_50, v20 + v18 * v17->f0x8_32);
                v21 = *(uint32_u *)(((char *)(a1)) + 24);
                *(uint32_u *)&local_50[24] = v21;
                sub_14285bf20(*(uint32_u *)(*(uint64_u *)local_50 + 156), v21);
                v9 = *(uint32_u *)v1;
            }
        }
    }
    if (v9 < 2) {
        return;
    }
    v22 = 1;
    do {
        v23 = *(uint32_u *)(((char *)(a1)) + (v22 << 2) + 8);
        if (v23 == 0x1ffff) goto continue_b27;
        v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b27;
        v27 = v24->f0x0_64;
        if (v27 != 0) {
            sub_1417303a0(local_50, v27 + v25 * v24->f0x8_32);
            sub_14285bf20(*(uint32_u *)(*(uint64_u *)local_50 + 156), *(uint32_u *)&local_50[24]);
            v9 = *(uint32_u *)v1;
        }
    continue_b27:
        v22 = v22 + 1;
    } while (v22 < v9);
    return;
}

void sub_143d5ad70(struct s_143d5ad70_0 *a1, struct s_143d5ad70_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = 4;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        a1->f0x18_32 = a2->f0x18_32;
        return;
    }
    if (v1 >= 5) {
        a1->f0x0_32 = v1;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        *(uint32_u *)(((char *)((void *)a1)) + v3 + 8) = *(uint32_u *)(((char *)((void *)a2)) + v3 + 8);
        v3 = v3 + 4;
    } while (v2 != v3);
    a1->f0x4_32 = v1;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

void sub_143d5adc0(void *a1)
{
    *(uint64_u *)a1 = 4;
    return;
}

void sub_143d5add0(struct class_1465651d0 *a1, struct s_143d5a9f0_2 *a2)
{
    uint32_t v1, v3, v4;
    struct s_143d5add0_32 *v2;
    uint32_t local_34;
    uint8_t local_30[8];
    uint8_t local_28[32];

    sub_143d5a9f0(a1, &local_34, a2, 1);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)local_30 = v1;
    v4 = local_34;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_143d5ae70;
    *(ptr_u *)&local_28[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    *(uint32_u *)&local_30[4] = v4;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_143d5ae70(struct s_143d5ae70_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_143d5ae70_32 *v2;
    uint64_t v5;
    uint8_t local_38[28];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                sub_1417303a0(local_38, v5 + v3 * v2->f0x8_32);
                v6 = a1->f0x4_32;
                *(uint32_u *)&local_38[24] = v6;
                sub_14285bf20(*(uint32_u *)(*(uint64_u *)local_38 + 156), v6);
            }
        }
    }
    return;
}

int8_t sub_143d5aef0(struct class_1465651d0 *a1, struct s_1424d41f0_2 *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v20;
    void *v2, *v10, *v18, *v22;
    uint128_t v7, v11;
    uint64_t v17, v19, v21, v23, v28;
    int8_t v24;
    struct s_143d5aef0_32 *v25;
    int32_t v26, v27;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a4;
    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = v1 - 1;
        v4 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == a4) {
                        if ((v14 | (v9 << 4)) != -1) goto L_b13;
                        goto break_b9;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    sub_141e3b3b0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 136)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    v16 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v17 = v16 >> 4;
        v18 = *(ptr_u *)local_48;
        v19 = v16 & 0xf;
    } else {
        v18 = *(ptr_u *)local_48;
        v19 = v16 & 0xf;
        v17 = v16 >> 4;
        *(uint32_u *)(((char *)(v18)) + v17 * 144 + (v19 << 3) + 16) = a4;
    }
    *(uint8_t *)(((char *)(v18)) + v17 * 144 + (v19 << 3) + 20) = 0;
L_b13:
    sub_141e3b3b0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 136)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    v20 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v22 = *(ptr_u *)local_48;
        v21 = v20 >> 4;
        v23 = v20 & 0xf;
    } else {
        v22 = *(ptr_u *)local_48;
        v23 = v20 & 0xf;
        v21 = v20 >> 4;
        *(uint32_u *)(((char *)(v22)) + v21 * 144 + (v23 << 3) + 16) = a4;
    }
    v24 = *(uint8_t *)(((char *)(v22)) + v21 * 144 + (v23 << 3) + 20);
    sub_1412c2680(((struct s_1400554e0_0 *)(local_48)), a4);
    v25 = (struct s_143d5aef0_32 *)sub_1412c2690(*(uint32_u *)local_48);
    if (v25 == NULL) {
        return 0;
    }
    v26 = v25->f0x4_32;
    if (v26 < 1 || (int32_t)(v25->f0x120_16 + (uint32_t)v24) < v26) {
        v27 = a5;
        if ((int32_t)v25->f0x10_32 >= v27 && (int32_t)v25->f0xc_32 <= v27) {
            v28 = sub_1424d41f0(((struct s_1424d41f0_0 *)(((char *)((void *)v25)) + 40)), a3, a2, 0);
            return (uint32_t)v28 == 20;
        }
    }
    return 0;
}

int32_t sub_143d5b0e0(struct s_143d5b0e0_0 *a1, struct s_143d5b0e0_1 *a2)
{
    struct s_143d5b0e0_32 *v1, *v3;
    struct s_143d5b0e0_33 *v2;
    uint32_t v4, v5, v10, v12, v13, v17, v19, v21;
    void *v6, *v14;
    int32_t v7;
    uint64_t v8, v15, v16, v18;
    bool v9;
    struct s_143d5b0e0_34 *v11;
    struct s_143d5b0e0_35 *v20;

    v1 = (struct s_143d5b0e0_32 *)a1->f0x0_64;
    v2 = (struct s_143d5b0e0_33 *)a1->f0x8_64;
    v1->f0x4_32 = 0;
    sub_14285cec0(v1, a2->f0x9c_32);
    v3 = (struct s_143d5b0e0_32 *)a1->f0x0_64;
    v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        return v4;
    }
    v6 = ((char *)((void *)v3)) + ((uint64_t)v5 << 3);
    v7 = 3;
    for (;;) {
        v8 = v3->f0x8_64;
        v9 = v8 == 0;
        if (v9) {
            v10 = 0x1ffff;
        } else {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = (uint32_t)((v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        v13 = v2->f0xe4_32;
        if (v13 != 0) {
            v14 = (void *)v2->f0xe8_64;
            v15 = (uint64_t)v13 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)(v14)) + v16) == v10) goto continue_b15;
                v16 = v16 + 4;
            } while (v15 != v16);
        }
        v17 = v2->f0x9c_32;
        if (v17 == v2->f0x98_32) {
            return 0;
        }
        v2->f0x9c_32 = v17 + 1;
        v18 = (uint64_t)v2 + ((uint64_t)v17 << 2) + 160;
        *(uint32_u *)v18 = 0x1ffff;
        if (v9) {
            v19 = 0x1ffff;
        } else {
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = (uint32_t)((v8 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        }
        *(uint32_u *)v18 = v19;
        if (v7 < 1) {
            return v4;
        }
        v7 = v7 - 1;
    continue_b15:
        if ((void *)&v3->f0x8_64 != v6) {
            v3 = ((struct s_140070be0_0 *)(((char *)((void *)v3)) + 8));
        } else {
            break;
        }
    }
    return v4;
}

struct class_146545a00 *class_146545a00::vf0(uint32_t a2)
{
    struct s_143d5b210_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14190ed70(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab340));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143d5b2e0(struct s_143d5b2e0_0 *a1, void *a2)
{
    uint32_t v1, v25;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v26;
    uint64_t v3, v4, v28;
    uint8_t v22, v24, v27, v29;
    struct s_143d5b2e0_32 *v23;
    int32_t v30;

    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)a2;
    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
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
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x8c_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0xe4_32 = 0;
    a1->f0x78_32 = 0;
    v21 = ((char *)(a2)) + 9;
    v22 = *(uint8_t *)v21;
    if (v22 == 0) {
        return;
    }
    if (*(uint8_t *)(((char *)(a2)) + 8) != 1) {
        sub_143d59960(((struct s_14012eab0_0 *)(a1))); return;
    }
    v23 = (struct s_143d5b2e0_32 *)a1->f0x80_64;
    if (v23->f0x2c4_8 != 1) {
        v24 = (uint8_t)sub_143d5b4d0(((void *)(v23->f0x228_64)), 0);
    } else {
        v25 = v23->f0x224_32;
        if (v25 == 0) {
            v24 = 0;
        } else {
            v26 = (void *)v23->f0x228_64;
            v27 = 0;
            v24 = 0;
            do {
                v28 = sub_143d5b4d0(v26, v27);
                v29 = v27 + 1;
                v24 = v24 + (uint8_t)v28;
                v27 = v29;
            } while (v25 > v27);
        }
    }
    v30 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v24 * 0.5f));
    *(uint8_t *)v21 = v22 >= (uint8_t)v30 ? (uint32_t)v30 : (uint32_t)v22;
    sub_143d59960(((struct s_14012eab0_0 *)(a1))); return;
}

int8_t sub_143d5b4d0(void *a1, uint8_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + (uint64_t)a2 * 6240 + 2);
}

int8_t sub_143d5b4e0(uint8_t a1)
{
    return (uint8_t)(a1 - 3) < 3;
}

uint64_t sub_143d5b4f0(struct s_143d5b4f0_0 *a1)
{
    void *v1, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22;
    uint64_t v2, v5, v6, v23;
    uint32_t v4, v24, v25;
    uint8_t local_1878[24];
    uint8_t local_1858[24];
    uint8_t local_1838[6176];

    __chkstk();
    if (a1->f0x2c4_8 == 0) {
        a1->f0x2c4_8 = 0;
        v1 = ((char *)((void *)a1)) + 544;
        sub_1416f7ca0(((struct s_1416f7ca0_0 *)(local_1878)));
        sub_141d6f7b0(((struct s_140003fc0_0 *)(v1)), 1, ((struct s_141d6f7b0_2 *)(local_1878)));
        sub_14190ef40(((struct s_1400056a0_0 *)(local_1858)));
        v2 = *(uint64_u *)&local_1858[16];
        if (__builtin_expect(!!((uint64_t)local_1838 != v2 && v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&local_1858[16] = 0;
        v3 = *(ptr_u *)&local_1878[16];
        v4 = *(uint32_u *)&local_1878[8];
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 272;
            v6 = 0;
            do {
                v7 = ((char *)(v3)) + v6;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = ((char *)(v7)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = ((char *)(v7)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = ((char *)(v7)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v7)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v7)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v7)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v7)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v7)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v7)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v7)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v7)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v7)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v7)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v7)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v7)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v6 = v6 + 272;
            } while (v5 != v6);
            v3 = *(ptr_u *)&local_1878[16];
        }
        *(uint32_u *)&local_1878[12] = 0;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_1420a8bd0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2480))), a1);
    }
    v23 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v23 != 0) {
        v24 = (*(uint32_u *)(v23 + 232) >> 18) & 0xf;
        v25 = v24 != 4 ? (v24 == 7 ? (uint32_t)3 : 25) : 31;
        a1->f0x2a0_8 = v25;
        v23 = v25;
    }
    return v23;
}

struct s_143d5b6f0_0 *sub_143d5b6f0(struct s_143d5b6f0_0 *a1, struct s_143d5b6f0_1 *a2)
{
    uint32_t v1, v4, v7, v11;
    void *v2, *v5, *v8, *v10, *v12, *v14;
    uint64_t v3, v6, v9, v13;

    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x10_64 = 4;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 32;
        v3 = (uint64_t)v1 << 5;
        if (v1 >= 5) {
            a1->f0x10_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 32, v2, v3);
        a1->f0x14_32 = v1;
    }
    a1->f0xa0_64 = 4;
    v4 = a2->f0xa4_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a2)) + 176;
        v6 = (uint64_t)v4 << 5;
        if (v4 >= 5) {
            a1->f0xa0_32 = v4;
        }
        memcpy(((char *)((void *)a1)) + 176, v5, v6);
        a1->f0xa4_32 = v4;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)(((char *)((void *)a2)) + 304);
    *(uint128_t *)&a1->f0x140_32 = 0;
    v7 = a2->f0x144_32;
    if (v7 != 0) {
        v9 = (uint64_t)v7 << 2;
        v8 = (void *)a2->f0x148_64;
        v10 = (void *)sub_144d9c140(4, v9);
        a1->f0x148_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x140_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0x144_32 = v7;
    }
    *(uint128_t *)&a1->f0x150_32 = 0;
    v11 = a2->f0x154_32;
    if (v11 != 0) {
        v13 = (uint64_t)v11 << 2;
        v12 = (void *)a2->f0x158_64;
        v14 = (void *)sub_144d9c140(4, v13);
        a1->f0x158_64 = (uint64_t)v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        a1->f0x150_32 = v11;
        memcpy(v14, v12, v13);
        a1->f0x154_32 = v11;
    }
    a1->f0x170_64 = a2->f0x170_64;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = *(uint128_t *)(((char *)((void *)a2)) + 352);
    return a1;
}

int8_t sub_143d5b890(void *a1, struct s_14471a300_1 *a2, uint8_t a3)
{
    sub_141d0e000(((struct s_141d0e000_0 *)(*(uint64_u *)a1)), a2, a3);
    return 1;
}

void sub_143d5b8b0(struct s_143d5b8b0_0 *a1)
{
    if (a1->f0x240_32 != 0) {
        sub_143d5b8e0(a1);
    }
    a1->f0x2a0_8 = 3;
    return;
}

void sub_143d5b8e0(struct s_143d5b8e0_0 *a1)
{
    void *v1;
    struct s_14006c4f0_0 *v2;
    uint8_t local_78[104];

    sub_1457d63d0(a1, 2);
    sub_145866450(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_145866480(((struct s_1400016d0_33 *)(v1)));
    v2 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        *(uint128_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[96] = 0;
        sub_14006be10(v2, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_78)));
    }
    a1->f0x244_32 = 0;
    return;
}

int8_t sub_143d5b970(void *a1, struct s_143d5b970_1 *a2)
{
    struct s_140acef20_0 *v1;

    v1 = (struct s_140acef20_0 *)sub_144f855e0(a2->f0x9c_32);
    sub_140acef20(v1, 0, *(uint8_t *)a1);
    return 1;
}

void sub_143d5b9a0(struct s_143d5b9a0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_1438043f0_0 *v4;
    uint8_t v5;
    uint8_t local_5e;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_5c = a3;
    local_5e = a2;
    if (__builtin_expect(!!(a1->f0x8_64 <= 15), 1)) {
        return;
    }
    v1 = ((uint64_t)(sub_1457191d0(a1)));
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 52);
        if (v2 != 0) {
            v3 = (void *)(v1 + ((uint64_t)(a2 ^ 1) << 2) + 56);
            if (*(uint32_u *)v3 != 0) {
                v4 = (struct s_1438043f0_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), v2);
                if (v4 != NULL) {
                    sub_1438043f0(v4, v3, 3, 0);
                }
            }
        }
    }
    v5 = a1->f0x29a_8;
    *(ptr_u *)local_58 = &local_5d;
    *(ptr_u *)&local_58[8] = a1;
    *(ptr_u *)&local_58[24] = &local_5c;
    *(ptr_u *)&local_58[16] = &local_5e;
    *(ptr_u *)&local_38[8] = (void *)sub_143d5ba80;
    *(ptr_u *)local_38 = local_58;
    local_5d = v5 & 1;
    *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_141960e00(a1->f0x8_64, ((struct s_140007b80_0 *)(local_38)), 0);
    return;
}

int8_t sub_143d5ba80(struct s_143d5ba80_0 *a1, struct s_1418ba1e0_1 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (*(uint8_t *)a1->f0x0_64 != 0) {
            return 1;
        }
    }
    sub_1418ba1e0(((struct s_1406ca770_0 *)(a1->f0x8_64)), a2, *(uint8_t *)a1->f0x10_64, *(uint32_u *)a1->f0x18_64);
    return 1;
}

int8_t sub_143d5bac0(uint64_t a1)
{
    return a1 == 0x2b33b0680b745963;
}

void sub_143d5bae0(struct s_143d5bae0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v7, v9, v11, v15, v18, v21;
    struct s_143d5bae0_32 *v3;
    struct s_143d46cb0_0 *v4;
    uint64_t v5, v6, v8, v13, v14, v17, v20;
    void *v10, *v12, *v16, *v19;

    v1 = a5;
    v2 = *(uint32_u *)a1->f0x0_64;
    if (__builtin_expect(!!(((v2 != a2) & (v2 != 2)) != 0), 0)) {
        if (*(uint8_t *)a1->f0x28_64 != 1) {
            return;
        }
        v3 = (struct s_143d5bae0_32 *)a1->f0x30_64;
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)a1->f0x18_64));
        v5 = sub_143d46cb0(v4, a3);
        if (v5 == 0) {
            v6 = a4;
        } else {
            v7 = v3->f0x4_32;
            v6 = a4;
            if (v7 != v3->f0x0_32) {
                v3->f0x4_32 = v7 + 1;
                *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v7 << 3) + 8) = v5;
                v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)a1->f0x18_64));
                v3 = (struct s_143d5bae0_32 *)a1->f0x30_64;
            }
        }
        v8 = sub_143d46cb0(v4, v6);
        if (v8 != 0) {
            v9 = v3->f0x4_32;
            if (v9 != v3->f0x0_32) {
                v3->f0x4_32 = v9 + 1;
                *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v9 << 3) + 8) = v8;
                v10 = (void *)a1->f0x18_64;
                v3 = (struct s_143d5bae0_32 *)a1->f0x30_64;
                v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)v10));
            }
        }
    } else {
        v11 = *(uint32_u *)a1->f0x10_64;
        if ((*(uint8_t *)a1->f0x8_64 & (v11 == 0)) != 0) {
            return;
        }
        if (v11 != 2) {
            if (v11 == 1) {
                v12 = (void *)a1->f0x18_64;
                v13 = a3;
                v3 = (struct s_143d5bae0_32 *)a1->f0x20_64;
                v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)v12));
                goto L_b19;
            }
            if (v11 != 0) {
                return;
            }
        }
        v3 = (struct s_143d5bae0_32 *)a1->f0x20_64;
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)a1->f0x18_64));
        v14 = sub_143d46cb0(v4, a3);
        if (v14 == 0) {
            v13 = a4;
        } else {
            v15 = v3->f0x4_32;
            v13 = a4;
            if (v15 != v3->f0x0_32) {
                v3->f0x4_32 = v15 + 1;
                *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v15 << 3) + 8) = v14;
                v16 = (void *)a1->f0x18_64;
                v3 = (struct s_143d5bae0_32 *)a1->f0x20_64;
                v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)v16));
            }
        }
    L_b19:
        v17 = sub_143d46cb0(v4, v13);
        if (v17 != 0) {
            v18 = v3->f0x4_32;
            if (v18 != v3->f0x0_32) {
                v3->f0x4_32 = v18 + 1;
                *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v18 << 3) + 8) = v17;
                v3 = (struct s_143d5bae0_32 *)a1->f0x20_64;
                v19 = (void *)a1->f0x18_64;
                v4 = ((struct s_140007210_32 *)(*(ptr_u *)*(uint64_u *)v19));
            }
        }
    }
    v20 = sub_143d46cb0(v4, v1);
    if (v20 == 0) {
        return;
    }
    v21 = v3->f0x4_32;
    if (v21 == v3->f0x0_32) {
        return;
    }
    v3->f0x4_32 = v21 + 1;
    *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v21 << 3) + 8) = v20;
    return;
}

void sub_143d5bc80(struct s_143d5bc80_0 *a1)
{
    a1->f0x2a0_8 = 25;
    return;
}

void sub_143d5bc90(struct s_143d5bc90_0 *a1)
{
    uint64_t v1, v3, v6, v7, v24;
    void *v2, *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint32_t v5;
    struct s_143d5bc90_34 *v25;
    uint8_t local_1888[24];
    uint8_t local_1868[24];
    uint8_t local_1848[6184];

    __chkstk();
    sub_1420a8bd0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2480))), a1);
    v1 = sub_14582c9d0(a1->f0x8_64);
    v2 = ((char *)((void *)a1)) + 544;
    sub_1416f7ca0(((struct s_1416f7ca0_0 *)(local_1888)));
    sub_141d6f7b0(((struct s_140003fc0_0 *)(v2)), (uint32_t)v1, ((struct s_141d6f7b0_2 *)(local_1888)));
    sub_14190ef40(((struct s_1400056a0_0 *)(local_1868)));
    v3 = *(uint64_u *)&local_1868[16];
    if (__builtin_expect(!!((uint64_t)local_1848 != v3 && v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&local_1868[16] = 0;
    v4 = *(ptr_u *)&local_1888[16];
    v5 = *(uint32_u *)&local_1888[8];
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 272;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while (v6 != v7);
        v4 = *(ptr_u *)&local_1888[16];
    }
    *(uint32_u *)&local_1888[12] = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x2c4_8 = 1;
    v24 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v24 != 0) {
        v25 = (struct s_143d5bc90_34 *)sub_140a06bb0(*(uint32_u *)(v24 + 156));
        if (v25 != NULL) {
            a1->f0x298_32 = ((uint32_t)v25->f0x1f_8 << 16) | (a1->f0x298_32 & 0xfffeffff);
        }
    }
    return;
}

void sub_143d5be90(uint64_t a1, struct s_141b39340_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v20, v21, v22, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v39, v41, v42, v43, v44, v45, v46;
    struct s_143d5be90_32 *v2;
    struct s_143d5be90_33 *v3;
    void *v12, *v16, *v19, *v26, *v37, *v40;
    uint128_t v13, v17, v34, v38;
    struct s_143d5be90_34 *v23;
    uint64_t v47;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[24];

    v1 = a5;
    local_54 = a4;
    v2 = (struct s_143d5be90_32 *)sub_141b39340(((void *)(a1)), a2);
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v2->f0x8_32;
    if (v5 != 0) {
        v6 = v4 & 0x1ffff;
        v7 = v5 - 1;
        v8 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)v2->f0x10_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & v7;
            v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = ((char *)(v16)) + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v8) goto continue_143d5bf68;
                    if ((v21 | (v15 << 4)) == -1) goto break_b10;
                    return;
                continue_143d5bf68:
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b10:
    local_50 = a3;
    sub_14598c260(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_50, &local_54);
    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v24 = (a3 - v23->f0x0_64) / v23->f0x8_32;
    v25 = v2->f0x8_32;
    if (__builtin_expect(!!(v25 == 0), 0)) {
        v26 = (void *)v2->f0x10_64;
        v27 = v25 << 4;
    } else {
        v28 = v24 & 0x1ffff;
        v29 = v25 - 1;
        v30 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
        v33 = (v32 >> 16) ^ v32;
        v26 = (void *)v2->f0x10_64;
        v34 = (uint8_t)v33 & 0x7f;
        v35 = v33 >> 7;
        for (;;) {
            v36 = v35 & v29;
            v37 = ((char *)(v26)) + (uint64_t)v36 * 272;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = ((char *)(v37)) + 16;
                v41 = (uint16_t)v39;
                do {
                    v42 = ctz32(v41);
                    if (*(uint32_u *)(((char *)(v40)) + (v42 << 4)) != v30) goto continue_143d5c065;
                    v43 = v42 | (v36 << 4);
                    if (v43 == -1) {
                        v27 = v25 << 4;
                        goto L_b26;
                    }
                    v44 = v25 << 4;
                    if (v43 == v44) {
                        v27 = v43;
                        goto L_b26;
                    }
                    v27 = v43;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto L_b26;
                        v45 = v27 + 1;
                        if (v44 == v45) {
                            v27 = v44;
                            goto L_b26;
                        }
                        v27 = v45;
                    }
                continue_143d5c065:
                    v46 = (v41 - 1) & v41;
                    v41 = v46;
                } while (v41 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
        v27 = v25 << 4;
    }
L_b26:
    v47 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
    if (v47 != (uint64_t)(v25 & 0xfffffff) * 272) {
        *(uint32_u *)(((char *)(v26)) + (v47 + 16) + 8) = v1;
    }
    sub_143d5c120(v2, a4); return;
}

void sub_143d5c120(void *a1, int32_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)(a1)) + a2;
    v2 = atomic_add8((uint64_t)v1, 1);
    return;
}

uint64_t sub_143d5c130(uint64_t a1, struct s_141b39340_1 *a2, void *a3)
{
    struct s_143d5c130_32 *v1;
    struct s_143d5c130_33 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v29, v30;
    void *v5, *v15, *v18;
    uint128_t v12, v16;
    uint64_t v27, v28;

    v1 = (struct s_143d5c130_32 *)sub_141b39340(((void *)(a1)), a2);
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x8_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = (void *)v1->f0x10_64;
    } else {
        v6 = v3 & 0x1ffff;
        v5 = (void *)v1->f0x10_64;
        v7 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = v4 - 1;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = ((char *)(v5)) + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_143d5c1f6;
                    v21 = v20 | (v14 << 4);
                    if (v21 == -1) goto break_b16;
                    v22 = v4 << 4;
                    if (v21 == v22) {
                        v23 = v21;
                        v24 = v21;
                        goto L_b18;
                    }
                    v23 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                            v24 = v22;
                            goto L_b18;
                        }
                        v25 = v23 + 1;
                        if (v22 == v25) {
                            v24 = v22;
                            goto L_b17;
                        }
                        v23 = v25;
                    }
                continue_143d5c1f6:
                    v26 = (v19 - 1) & v19;
                    v19 = v26;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b16:
    v24 = v4 << 4;
L_b17:
    v23 = v24;
L_b18:
    v27 = (uint64_t)(v23 >> 4) * 272;
    v28 = v27 + (uint8_t)(v23 << 4);
    if (__builtin_expect(!!(v28 == (uint64_t)(v4 & 0xfffffff) * 272), 1)) {
        return v27;
    }
    v29 = *(uint32_u *)(((char *)(v5)) + (v28 + 16) + 12);
    if (v29 <= 4) {
        sub_145efd5a0(v1, v29);
    }
    if (v23 == v24) {
        return ((uint64_t)(sub_145efd350(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 8)), v24)));
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
            v24 = v23;
            return ((uint64_t)(sub_145efd350(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 8)), v24)));
        }
        v30 = v23 + 1;
        v23 = v30;
    } while (v24 != v23);
    return ((uint64_t)(sub_145efd350(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 8)), v24)));
}

void sub_143d5c2e0(uint64_t a1, struct s_141b39340_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v20, v21, v22, v26, v27;
    struct s_143d5c2e0_32 *v2;
    struct s_143d5c2e0_33 *v3;
    void *v12, *v16, *v19, *v25;
    uint128_t v13, v17;
    uint64_t v23, v24;

    v1 = a5;
    v2 = (struct s_143d5c2e0_32 *)sub_141b39340(((void *)(a1)), a2);
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v2->f0x8_32;
    if (v5 == 0) {
        return;
    }
    v6 = v4 & 0x1ffff;
    v7 = v5 - 1;
    v8 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v2->f0x10_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = ((char *)(v16)) + 16;
            v20 = (uint16_t)v18;
            do {
                v21 = ctz32(v20);
                if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v8) goto continue_143d5c3ac;
                v22 = (v15 << 4) | v21;
                v23 = ((v21 & 0xf) << 4) + ((uint64_t)v12 + (uint64_t)(v22 >> 4) * 272);
                v24 = v22 != -1 ? v23 + 16 : 0;
                if (__builtin_expect(!!(v22 == -1), 1)) {
                    return;
                }
                v25 = (void *)(v23 + 28);
                v26 = *(uint32_u *)v25;
                if (v26 != a4) {
                    sub_145efd5a0(v2, v26);
                    sub_143d5c120(v2, a4);
                    *(uint32_u *)v25 = a4;
                    *(uint32_u *)(v23 + 24) = v1;
                    *(uint32_u *)(v24 + 4) = *(uint32_u *)&g_14abbef40;
                }
                return;
            continue_143d5c3ac:
                v27 = (v20 - 1) & v20;
                v20 = v27;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

uint64_t sub_143d5c430(uint64_t a1, struct s_141b39340_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_143d5c430_32 *v1;
    struct s_143d5c430_33 *v2;
    uint64_t v3;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22;
    void *v6, *v15, *v18;
    uint128_t v12, v16;

    v1 = (struct s_143d5c430_32 *)sub_141b39340(((void *)(a1)), a2);
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x8_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (uint32_t)v3 & 0x1ffff;
    v6 = (void *)v1->f0x10_64;
    v7 = v4 - 1;
    v8 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & v7;
        v15 = ((char *)(v6)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v8) goto continue_143d5c4f6;
                v21 = (v14 << 4) | v20;
                if (v21 == -1) {
                    return v21;
                }
                v3 = (uint64_t)(v21 >> 4) * 272;
                *(uint32_u *)(((char *)(v6)) + v3 + ((v20 & 0xf) << 4) + 24) = a4;
                return v3;
            continue_143d5c4f6:
                v22 = (v19 - 1) & v19;
                v19 = v22;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v3 = v14;
            break;
        }
        v13 = v14 + 1;
    }
    return v3;
}

struct s_143d5c540_16 *sub_143d5c540(uint64_t a1, struct s_141b39340_1 *a2, int32_t a3)
{
    uint32_t v1;
    uint32_t v2, v3;
    struct s_143d5c540_16 *v4;

    v1 = a3 < 31 ? a3 : 31;
    v2 = v1 >> 31;
    v3 = (uint32_t)1 << ((uint8_t)(~v2 & v1) & 0x1f);
    v4 = (struct s_143d5c540_16 *)((void * (*)(FD_ANYARGS))sub_141b39340)(a1, a2, (uint8_t)v2);
    v4->f0x1850_32 = v4->f0x1850_32 | v3;
    return v4;
}

struct s_143d5c580_16 *sub_143d5c580(uint64_t a1, struct s_141b39340_1 *a2, int32_t a3)
{
    uint32_t v1;
    uint32_t v2, v3;
    struct s_143d5c580_16 *v4;

    v1 = a3 < 31 ? a3 : 31;
    v2 = v1 >> 31;
    v3 = (uint32_t)1 << ((uint8_t)(~v2 & v1) & 0x1f);
    v4 = (struct s_143d5c580_16 *)((void * (*)(FD_ANYARGS))sub_141b39340)(a1, a2, (uint8_t)v2);
    v4->f0x1854_32 = v4->f0x1854_32 | v3;
    return v4;
}

void sub_143d5c5c0(struct s_143d5c5c0_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1678)));
    if ((uint8_t)sub_1406ca270(a1->f0x240_32) == 0) {
        if (a1->f0x218_32 == 0 && a1->f0x2c4_8 == 0) {
            a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1678))); return;
}

uint64_t sub_143d5c620(struct s_143d5c620_0 *a1, struct s_143d5c620_1 *a2, struct s_143d5c620_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    int8_t v1, v2, v9;
    uint64_t v3, v6, v7, v8, v10;
    uint32_t v4;
    struct s_143d5c620_32 *v5;
    bool v11;
    struct s_1451ae730_16 *v12;
    uint8_t local_82;
    uint8_t local_81;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[40];

    v1 = a5;
    v2 = a6;
    local_82 = a4;
    local_81 = v1;
    if (a1->f0x2c4_8 == 0) {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if ((uint8_t)sub_140e05530(((struct class_1463e5de0 *)(*(uint64_u *)(v3 + 32)))) != 0) {
            v4 = a2->f0x9c_32;
            v5 = (struct s_143d5c620_32 *)sub_144dd7540(v4);
            if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0) {
                if (v5->f0x898_64 == v3) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
            }
            v6 = ((uint64_t)(sub_140a88ac0(v4, 0)));
            if (v6 == v3) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v7 = ((uint64_t)(sub_140a88af0(v4, 0)));
            if (((v7 != v3) & v2) != 1) {
                return (v7 & 0xffffffffffffff00) | (uint8_t)(v7 == v3);
            }
        }
        v8 = ((uint64_t)(sub_140bc0170(a3->f0xf8_32)));
        v9 = v8 == v3;
        if (((uint8_t)a4 & v9) == 1) {
            return sub_1418ba100(a2, ((struct s_1400016d0_33 *)(v3)));
        }
        v10 = (v8 & 0xffffffffffffff00) | v9;
    } else {
        v11 = (a3->f0xb4_8 & 2) == 0;
        if ((v11 & (v1 ^ 1)) != 0) {
            v10 = 0;
        } else {
            v12 = (struct s_1451ae730_16 *)sub_1451ae730(a2, ((void *)(v11)), a3, a4);
            local_80 = (uint64_t)v12;
            *(ptr_u *)local_58 = &local_81;
            *(ptr_u *)&local_58[8] = &local_80;
            *(ptr_u *)&local_58[16] = a3;
            *(ptr_u *)&local_58[24] = &local_82;
            *(ptr_u *)local_78 = local_58;
            *(ptr_u *)&local_58[32] = a2;
            *(ptr_u *)&local_78[8] = (void *)sub_143d5c790;
            *(ptr_u *)&local_78[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            v10 = sub_141960e00(a1->f0x8_64, ((struct s_140007b80_0 *)(local_78)), 1);
        }
    }
    return v10;
}

uint64_t sub_143d5c790(struct s_143d5c790_0 *a1, struct s_1418ba100_1 *a2)
{
    uint64_t v1, v2;

    if (*(uint8_t *)a1->f0x0_64 == 1) {
        v1 = a1->f0x8_64;
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = ((uint64_t)(sub_140bc0170(*(uint32_u *)(a1->f0x10_64 + 248))));
    if (v2 != (uint64_t)a2) {
        return 0;
    }
    if (*(uint8_t *)a1->f0x18_64 != 1) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_1418ba100(((void *)(a1->f0x20_64)), a2);
}

void sub_143d5c7f0(struct s_143d5c7f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x29c_32;
    if ((uint8_t)sub_1406ca240(a1->f0x240_32, (uint8_t)v1) != 0) {
        a1->f0x29c_32 = v1 | 0x40000;
    }
    return;
}

void sub_143d5c830(struct s_143d5c830_0 *a1, uint32_t a2)
{
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[20];

    a1->f0x298_8 = a1->f0x298_8 | 0x40;
    sub_140e002e0(((struct s_140e002e0_0 *)(local_48)));
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint32_u *)&local_38[16] = a2;
    local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_58, local_38);
    sub_140e04ea0(a1, ((struct s_140e04ea0_1 *)(local_48)));
    a1->f0x299_8 = a1->f0x299_8 | 1;
    return;
}

void sub_143d5c8a0(struct s_143d5c8a0_0 *a1)
{
    sub_145866450(a1);
    sub_145866480(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    sub_1457d63d0(a1, 2); return;
}

void sub_143d5c8d0(struct s_143d5c8d0_0 *a1)
{
    a1->f0x10_8 = a1->f0x10_8 & 0xbf;
    return;
}

__regs_t sub_143d5c8e0(struct s_143d5c8e0_0 *a1)
{
    struct s_143d5c8e0_32 *v1;
    struct s_143d5c8e0_33 *v2;
    uint8_t v3, v6;
    uint64_t v4, v5, v7;
    uint128_t v8;

    v1 = (struct s_143d5c8e0_32 *)sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        if (v2 == NULL) {
            return __tailcall(sub_143d5c8d0(((struct s_140003c30_33 *)(a1))));
        }
        v3 = (uint8_t)sub_14522d0a0(v2->f0x9c_32);
    } else {
        if (v2 == NULL) {
            return __tailcall(sub_143d5c8d0(((struct s_140003c30_33 *)(a1))));
        }
        v4 = sub_144e52850(v1->f0x9c_32);
        v5 = sub_14522d0a0(v2->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            v6 = 1;
            if (((uint8_t)v5 | ((uint8_t)sub_143d5ca00(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 0, 0) ^ 1)) == 0) goto L_b9;
            return __tailcall(sub_1457dfbc0(a1, 3));
        }
        v3 = v5;
    }
    if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) != 0) {
        return __tailcall(sub_1457dfbc0(a1, 3));
    }
    if ((v3 | (uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0)) == 1) {
        return __tailcall(sub_1457dfbc0(a1, 3));
    }
    v6 = 0;
L_b9:
    v7 = ((int8_t (*)(FD_ANYARGS))sub_141960d20)(a1, 3, 0,   &v8);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1457d63d0)(a1, 2,   &v7,   &v8);
    }
    if (v6 == 0) {
        v7 = ((int8_t (*)(FD_ANYARGS))sub_141a3d1f0)(a1,   &v8);
        if ((uint8_t)v7 != 0) {
            return __tailcall(sub_143d5c8d0(((struct s_140003c30_33 *)(a1))));
        }
    }
    return __regs(  v7,   v8);
}

int32_t sub_143d5ca00(struct s_143d5ca00_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v5, v6;
    uint8_t v2;
    struct s_143d5ca00_32 *v3;
    struct s_143d5ca00_33 *v4;
    uint8_t local_b4;
    uint8_t local_b3;
    uint8_t local_b2;
    uint8_t local_b1;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[56];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a2;
    v2 = a5;
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    local_a8 = a4;
    local_b3 = a3;
    local_b2 = v2;
    local_b0 = (uint64_t)v3;
    v4 = (struct s_143d5ca00_33 *)sub_145226dc0(v3->f0x9c_32);
    local_a0 = (uint64_t)v4;
    if (v4 == NULL) {
        return v1;
    }
    if ((uint32_t)sub_1439a6a70(v4->f0x680_32) == 0) {
        return v1;
    }
    local_b4 = 0;
    if (a1->f0x2c4_8 == 0) {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        local_98 = v5;
        v6 = sub_140e05530(((struct class_1463e5de0 *)(*(uint64_u *)(v5 + 32))));
        *(ptr_u *)local_90 = &local_b1;
        *(ptr_u *)&local_90[8] = &local_98;
        *(ptr_u *)&local_90[16] = &local_b2;
        *(ptr_u *)&local_90[24] = &local_b3;
        local_b1 = v6;
        *(ptr_u *)&local_90[32] = &local_b0;
        *(ptr_u *)&local_90[40] = &local_b4;
        *(ptr_u *)&local_90[48] = &local_a8;
        *(ptr_u *)local_38 = local_90;
        *(ptr_u *)&local_38[8] = (void *)sub_143d5cd70;
        *(ptr_u *)&local_38[16] = (void *)sub_1422f5220;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14399c030(v4, ((struct s_140007b80_0 *)(local_38)));
    } else {
        *(ptr_u *)local_90 = &local_a0;
        *(ptr_u *)&local_90[8] = &local_b3;
        *(ptr_u *)&local_90[16] = &local_b0;
        *(ptr_u *)&local_90[24] = &local_b4;
        *(ptr_u *)&local_90[32] = &local_a8;
        *(ptr_u *)local_58 = local_90;
        *(ptr_u *)&local_58[8] = (void *)sub_143d5ce30;
        *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_141960e00(a1->f0x8_64, ((struct s_140007b80_0 *)(local_58)), 1);
    }
    return (v1 & 0xffffffffffffff00) | local_b4;
}

int8_t sub_143d5cb80(struct s_143d5cb80_0 *a1, struct s_141931960_1 *a2, uint8_t a3)
{
    struct s_141c0f5a0_0 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v9;
    struct s_143d5cb80_32 *v6;
    struct s_143d5cb80_33 *v7;
    uint8_t v8;
    float v10;
    uint8_t local_a8[40];
    uint8_t local_80[8];

    if (__builtin_expect(!!(a3 == 0 && a1->f0x0_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_141c0f5a0_0 *)a1->f0x8_64;
    *(uint64_u *)local_80 = 15;
    v2 = sub_141931960(v1, a2, ((struct s_140005030_32 *)(local_80)), a1->f0x10_32);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)&local_80[4];
    if (v3 == 0) {
        return 0;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_143d5cb80_32 *)(*(ptr_u *)(local_a8 + v5 + 48)));
        v2 = (v2 & 0xffffffffffffff00) | 1;
        v7 = (struct s_143d5cb80_33 *)v6->f0x8_64;
        v8 = v7->f0x18_8;
        if ((v8 & 1) != 0) {
            return v2;
        }
        v9 = v6->f0x58_32;
        if ((v9 & 0x40000) != 0) {
            return v2;
        }
        if ((v8 & 2) != 0 && (v8 & 4) == 0 && (v9 & 0x400000) == 0) goto continue_143d5cc16;
        v10 = v7->f0x8_f32;
        if (__builtin_expect(!!(!(0.0f > v10) && !(0.01f > f32_min_x86(1.0f, v10))), 1)) {
            return v2;
        }
    continue_143d5cc16:
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

int32_t sub_143d5cc50(struct s_143d5cc50_0 *a1, struct s_141931960_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_143d5cc50_32 *v1;
    uint32_t v2, v4, v5, v11;
    uint64_t v3, v6, v7;
    struct s_143d5cc50_33 *v8;
    struct s_143d5cc50_34 *v9;
    uint8_t v10;
    float v12;
    uint8_t local_c8[48];
    uint8_t local_98[8];

    v1 = (struct s_143d5cc50_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(a3 == 0 && a1->f0x0_8 != 0), 0)) {
        rsi = 0;
        return rsi;
    }
    if (a1->f0x1_8 == 1 && v1->f0x281_8 == a3 && v1->f0x28c_32 != -1) {
        rsi = 0;
        return rsi;
    }
    v2 = a1->f0x10_32;
    if (v2 != 3) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_141c0f5a0(v1, a2, 0, 0, 0);
        if (v4 == 3) {
            rsi = 0;
            return rsi;
        }
        v3 = v4;
        rsi = 0;
    }
    *(uint64_u *)local_98 = 15;
    if ((uint8_t)sub_141931960(v1, a2, ((struct s_140005030_32 *)(local_98)), v3) == 0) {
        rsi = 0;
        return rsi;
    }
    v5 = *(uint32_u *)&local_98[4];
    if (v5 == 0) {
        rsi = 0;
        return rsi;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = 0;
    do {
        v8 = ((struct s_143d5cc50_33 *)(*(ptr_u *)(local_c8 + v7 + 56)));
        rsi = (rsi & 0xffffffffffffff00) | 1;
        v9 = (struct s_143d5cc50_34 *)v8->f0x8_64;
        v10 = v9->f0x18_8;
        if ((v10 & 1) != 0) {
            return rsi;
        }
        v11 = v8->f0x58_32;
        if ((v11 & 0x40000) != 0) {
            return rsi;
        }
        if ((v10 & 2) != 0 && (v10 & 4) == 0 && (v11 & 0x400000) == 0) goto continue_143d5cd36;
        v12 = v9->f0x8_f32;
        if (!(0.0f > v12) && !(0.01f > f32_min_x86(1.0f, v12))) {
            return rsi;
        }
    continue_143d5cd36:
        v7 = v7 + 8;
    } while (v6 != v7);
    rsi = 0;
    return rsi;
}

uint64_t sub_143d5cd70(struct s_143d5cd70_0 *a1, struct s_143d5cd70_1 *a2)
{
    struct s_14044e9a0_1 *v1;
    uint64_t v2;
    bool v3;
    void *v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x8_64));
    if (*(uint8_t *)a1->f0x0_64 != 1) {
        v2 = sub_1406ca720(a2, v1, 1);
    } else {
        v2 = sub_145282ed0(a2, v1, 1, 0, 0);
    }
    v3 = (uint8_t)v2 == 0;
    if (v3 || *(uint8_t *)a1->f0x0_64 == 0 || *(uint8_t *)a1->f0x10_64 != 1) {
        if (v3) {
            return v2;
        }
    } else {
        v2 = sub_1409f52e0(a2->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    if (*(uint8_t *)a1->f0x18_64 == 0) {
        *(uint8_t *)a1->f0x28_64 = 1;
    } else {
        v2 = sub_1418ba100(((void *)(*(uint64_u *)a1->f0x20_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x8_64)));
        v4 = (void *)a1->f0x28_64;
        *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)v2;
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v2 = *(uint64_u *)a1->f0x30_64;
    if (v2 == 0) {
        return v2;
    }
    *(uint64_u *)v2 = *(uint64_u *)a1->f0x8_64;
    return v2;
}

int8_t sub_143d5ce30(struct s_143d5ce30_0 *a1, uint64_t a2)
{
    struct s_14399c030_0 *v1;
    v256_t v2;
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[40];

    local_58 = a2;
    v1 = ((struct s_14014e8f0_33 *)(*(ptr_u *)a1->f0x0_64));
    *(ptr_u *)local_30 = &local_58;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 8);
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_143d5cea0;
    *(ptr_u *)&local_50[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(v256_u *)&local_30[8] = v2;
    sub_14399c030(v1, ((struct s_140007b80_0 *)(local_50)));
    return *(uint8_t *)a1->f0x18_64;
}

uint64_t sub_143d5cea0(struct s_143d5cea0_0 *a1, struct s_145282ed0_0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1406ca720(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x0_64)), 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)a1->f0x8_64 == 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
    } else {
        v1 = sub_1418ba100(((void *)(*(uint64_u *)a1->f0x10_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x0_64)));
        v2 = (void *)a1->f0x18_64;
        *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v1 = *(uint64_u *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(uint64_u *)v1 = *(uint64_u *)a1->f0x0_64;
    }
    return v1;
}

void sub_143d5cf10(struct s_143d5cf10_0 *a1, uint128_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3;
    uint8_t v4, v5;
    uint8_t local_130[8];

    if (a1->f0x2c4_8 == 1) {
        if ((int8_t)a1->f0x29a_8 < 0) {
            return;
        }
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            *(uint64_u *)local_130 = 32;
            sub_141960f00(((struct s_1400016d0_33 *)(v1)), ((struct s_140005030_32 *)(local_130)));
            if (*(uint32_u *)&local_130[4] != a1->f0x224_32) {
                a1->f0x29a_8 = a1->f0x29a_8 | 0x80;
                return;
            }
        }
    }
    v2 = a1->f0x29c_32;
    if ((v2 >> 18) & 1) {
        a1->f0x29c_32 = v2 & 0xfffbffff;
        sub_143d5c8a0(a1); return;
    }
    if (__builtin_expect(!!((a1->f0x2a0_8 & 1) == 0), 0)) {
        v3 = v2;
    } else {
        v3 = sub_142095b10(a1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            if (__builtin_expect(!!((a1->f0x2a0_8 & 8) == 0), 1)) {
                return;
            }
            sub_140f6c810(a1); return;
        }
    }
    if ((a1->f0x10_8 & 0x40) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_143d5c8e0)(a1,   &v3);
    }
    if ((a1->f0x2a0_8 & 2) != 0) {
        if (a1->f0x2c4_8 != 1) {
            ((void (*)(FD_ANYARGS))sub_141931670)(a1,   &v3);
        } else {
            ((void (*)(FD_ANYARGS))sub_141960b00)(a1,   &v3);
        }
    }
    v4 = a1->f0x2a0_8;
    if ((v4 & 0x10) == 0) {
        v5 = v4;
    } else {
        sub_141079750(a1);
        v5 = a1->f0x2a0_8;
    }
    if ((v5 & 8) != 0) {
        sub_140f6c810(a1);
        v5 = a1->f0x2a0_8;
    }
    if ((v5 & 4) != 0) {
        sub_143d5d180(a1);
    }
    v6 = a1->f0x240_32;
    if (v6 == 6) {
        if (a1->f0x2c4_8 != 1) {
            return;
        }
        sub_143d5d6c0(a1); return;
    }
    if ((uint8_t)sub_1406ca240(v6, (uint8_t)a1->f0x29c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1414d9e90(a1) != 0) {
        sub_143d5b8e0(a1); return;
    }
    v7 = a1->f0x240_32 - 1;
    if (v7 > 4) {
        return;
    }
    switch ((uint64_t)v7) {
    case 0:
        sub_1458f63c0(a1); return;
    case 1:
        sub_1418d3650(a1, a2); return;
    case 2:
        sub_141a3cb80(a1, a2); return;
    case 3:
        sub_1418b8aa0(a1, a2); return;
    case 4:
        sub_143d5d9b0(a1); return;
    default:
        __unreachable();
    }
}

void sub_143d5d180(struct s_143d5d180_0 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v10, v13, v14, v22, v24, v25, v38;
    struct s_143d5d180_32 *v3;
    uint64_t v4, v9, v17, v20, v21, v23, v34, v35, v36, v37;
    void *v5;
    uint8_t v11, v12, v18, v19;
    struct s_143d5d180_33 *v15;
    struct s_143d5d180_34 *v16, *v32;
    uint128_t v26, v28, v29;
    struct s_144e40a00_0 *v27;
    struct s_143d5d180_35 *v30;
    struct s_143d5d180_36 *v31;
    struct s_144e40a00_0 *v33;
    uint128_t local_68;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x298_32;
    if ((v1 & 0x1000001) != 1) {
        if ((v1 >> 24) & 1 && a1->f0x240_32 == 0) {
            if ((uint8_t)sub_143d5f7d0(a1) == 0) {
                return;
            }
        }
        if (__builtin_expect(!!(a1->f0x2c4_8 == 0), 1)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1678)));
            v2 = a1->f0x218_32;
            if (v2 != 0) {
                if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v2) >= 3501), 1)) {
                    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                    if (v3 != NULL) {
                        v4 = sub_144da10f0(v3->f0x9c_32);
                        if (v4 != 0) {
                            v5 = (void *)(v4 + 288);
                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5)), 157) != -1) goto L_b17;
                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5)), 2) != -1) goto L_b17;
                        }
                    }
                    if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) != 0) {
                        if ((uint8_t)sub_141a3d1f0(a1) == 0) goto L_b17;
                        a1->f0x29e_8 = a1->f0x29e_8 | 0x20;
                        sub_143d58f30(((struct s_14003afa0_32 *)(&local_68)), a1);
                        sub_143d5dcb0(((struct s_143d5dcb0_0 *)(&local_68)));
                    }
                    a1->f0x218_32 = 0;
                }
            }
        L_b17:
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1678)));
        }
        v6 = a1->f0x298_32;
        if ((v6 >> 21) & 1) {
            v7 = a1->f0x260_32;
            if (v7 != 0) {
                if ((uint32_t)sub_144dc06c0(v7) < 1000) {
                    return;
                }
            }
            v8 = a1->f0x29c_32;
            sub_14172f240(a1, ((uint8_t)v8 & 2) == 0 ? (uint32_t)((int32_t)(v8 << 29) >> 31) & 3 : 2);
            if (a1->f0x2c4_8 == 0 && (a1->f0x29c_8 & 8) == 0) {
                if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) != 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1678)));
                    a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1678)));
                }
            }
            v9 = (uint128_t)a1->f0x298_64 & 0xffffffc1fedffffe;
            a1->f0x298_64 = v9;
            a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x264_32 = 0;
            v10 = v9;
        } else {
            v10 = v6;
        }
        v11 = a1->f0x2c4_8;
        v12 = v11;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            v13 = a1->f0x240_32;
            if (v13 == 1) {
                return;
            }
            if (v13 == 0) {
                if ((uint32_t)sub_1406d7320(a1->f0x254_32) < 4000) {
                    return;
                }
            }
        }
        if ((v10 >> 8) & 1) {
            v14 = a1->f0x240_32;
            if (v14 != 6 && v14 != 0) {
                return;
            }
        }
        if (((uint8_t)v10 & 0x20) != 0) {
            a1->f0x298_32 = v10 & 0xffffffdf;
            v15 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                return;
            }
            v16 = (struct s_143d5d180_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if (a1->f0x240_32 != 6) {
                v17 = sub_140f6c860(a1, 0, 1, 0);
                v18 = a1->f0x2c4_8;
                if (((uint8_t)v17 & v18) != 1) {
                    v19 = v18;
                } else {
                    v20 = sub_143d5f840();
                    v21 = sub_143d5f790(a1->f0x8_64);
                    if (__builtin_expect(!!((uint8_t)v21 != 0), 0)) {
                        v22 = a1->f0x298_32 | 0x1000000;
                        a1->f0x298_32 = v22 | 1;
                        return;
                    }
                    if ((uint8_t)v20 != 0) {
                        v22 = a1->f0x298_32;
                        a1->f0x298_32 = v22 | 1;
                        return;
                    }
                    v19 = a1->f0x2c4_8;
                }
                if ((v19 & 1) != 0) {
                    return;
                }
                v23 = sub_140e05530(((struct class_1463e5de0 *)(v16->f0x20_64)));
                if ((uint8_t)v23 == 0) {
                    if ((uint8_t)v17 != 0) {
                        return;
                    }
                    v24 = v15->f0x9c_32;
                } else {
                    if ((uint8_t)v17 == 0) {
                        return;
                    }
                    v25 = v15->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_140a39530(v25) == 0), 1)) {
                        return;
                    }
                    v24 = v25;
                }
                v26 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                local_48 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                local_38 = v26;
                if ((uint8_t)sub_142095dc0(a1, &local_38, v24, &local_48) != 0) {
                    return;
                }
                v27 = (struct s_144e40a00_0 *)sub_1450bb780(v16->f0x9c_32);
                if (v27 == NULL) {
                    return;
                }
                sub_144e40a00(v27, &local_68);
                if ((uint8_t)v23 == 0) {
                    v28 = local_68;
                    v29 = v_fmul32x4(v28, v28);
                    if ((uint8_t)sub_143d5f8e0(a1, v15, v16, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) == 0) {
                        return;
                    }
                }
                sub_143d5fbd0(a1, 0);
                v12 = a1->f0x2c4_8;
            }
            if ((v12 & 1) != 0) {
                v30 = (struct s_143d5d180_35 *)sub_144da6540(v15->f0x9c_32);
                if (v30 != NULL) {
                    v31 = (struct s_143d5d180_36 *)v30->f0x1080_64;
                    if (v31 != NULL) {
                        v32 = (struct s_143d5d180_34 *)sub_140bc0170(v31->f0xf8_32);
                        v16 = v32 != NULL ? v32 : v16;
                    }
                }
            }
            if ((a1->f0x29c_8 & 0x20) == 0) {
                if ((uint8_t)sub_143d5fc60(a1) != 0) {
                    a1->f0x29c_8 = a1->f0x29c_8 | 0x20;
                }
            }
            v33 = (struct s_144e40a00_0 *)sub_1450bb780(v16->f0x9c_32);
            if (v33 == NULL) {
                return;
            }
            sub_144e40a00(v33, &local_68);
            if (a1->f0x2c4_8 != 1) {
                v34 = sub_140e05530(((struct class_1463e5de0 *)(v16->f0x20_64)));
                v35 = sub_140f6c860(a1, 0, 0, 0);
                v36 = sub_143d5fe20(a1, v15, v16, (uint8_t)v35, (uint8_t)v34);
                if (__builtin_expect(!!((uint32_t)v36 == 0), 1)) {
                    return;
                }
                if ((uint32_t)v36 != 8) {
                    sub_143d60200(a1, v16->f0x9c_32, ((struct s_14003d350_38 *)(v15)), (uint32_t)v36);
                    a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x29a_8 = a1->f0x29a_8 | 0x20;
                    goto L_b76;
                }
            } else {
                v37 = sub_140f6c860(a1, 0, 0, 0);
                if (__builtin_expect(!!((uint8_t)sub_143d5fce0(a1, v15, v16, (uint8_t)v37) == 0), 1)) {
                    return;
                }
            }
            a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x29a_8 = a1->f0x29a_8 | 0x20;
            if ((uint8_t)sub_1410797d0() != 0) {
                if ((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) == 0) goto L_b57;
            }
        L_b76:
            sub_1457d63d0(a1, 2);
        L_b57:
            if (a1->f0x2c4_8 != 0) {
                return;
            }
            sub_1457d63c0(a1);
            return;
        }
        v38 = v10 | 0x20;
    } else {
        if ((uint8_t)sub_143d5f790(a1->f0x8_64) == 0) {
            return;
        }
        v38 = v1 | 0x1000000;
    }
    a1->f0x298_32 = v38;
    return;
}

void sub_143d5d6c0(struct s_143d5d6c0_0 *a1)
{
    struct s_143d5d6c0_32 *v1;
    uint32_t v2, v8, v9, v16, v21;
    struct s_143d5d6c0_33 *v3, *v6;
    struct s_143d5d6c0_34 *v4;
    struct s_143d5d6c0_35 *v5;
    struct s_144e40a00_0 *v7;
    uint64_t v10;
    uint128_t v11, v12;
    struct s_143d5d6c0_36 *v13;
    struct s_143d5d6c0_37 *v14;
    uint8_t v15, v20;
    float v17, v22;
    struct s_143d5d6c0_38 *v18;
    struct s_143d5d6c0_39 *v19;
    uint8_t local_58[36];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x298_32;
    v3 = (struct s_143d5d6c0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0x2c4_8 == 1) {
        v4 = (struct s_143d5d6c0_34 *)sub_144da6540(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143d5d6c0_35 *)v4->f0x1080_64;
            if (v5 != NULL) {
                v6 = (struct s_143d5d6c0_33 *)sub_140bc0170(v5->f0xf8_32);
                v3 = v6 != NULL ? v6 : v3;
            }
        }
    }
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if (!((v2 >> 24) & 1)) {
        *(ptr_u *)local_58 = v3;
        *(ptr_u *)&local_58[8] = v1;
        *(uint64_u *)&local_58[16] = 0;
        *(uint64_u *)&local_58[24] = 0x41200000;
        *(uint32_u *)&local_58[32] = 0x10000;
        v9 = (uint32_t)sub_143d5e280(((struct s_143d5e280_0 *)(local_58)));
        if (v9 == -1) {
            v10 = sub_140f6c860(a1, 0, 0, 0);
            if (__builtin_expect(!!((uint8_t)v10 == (uint8_t)sub_143d5ca00(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0, 0)), 0)) {
                sub_1457d63d0(a1, 2);
                return;
            }
            sub_143d5db50(a1, 0, 1);
            return;
        }
        sub_143d5db50(a1, 0, 0);
        v8 = v9;
    } else {
        v8 = 0xffffffff;
    }
    sub_144e40a00(v7, local_58);
    v11 = *(uint128_t *)local_58;
    v12 = v_fmul32x4(v11, v11);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 1.0f) {
        return;
    }
    if ((v2 >> 24) & 1) {
        if ((uint8_t)sub_141931840(a1, 2) != 0) {
            sub_1457dfbc0(a1, 2);
        }
    } else {
        if ((int32_t)v8 < 0) {
            return;
        }
        if (sub_144f1bf10(v3->f0x9c_32) == 0) {
            return;
        }
        v13 = (struct s_143d5d6c0_36 *)sub_14096f9f0(v3, v8);
        if (v13 != NULL) {
            v14 = (struct s_143d5d6c0_37 *)v13->f0x8_64;
            v15 = v14->f0x18_8;
            if ((v15 & 1) == 0) {
                v16 = v13->f0x58_32;
                if ((v16 & 0x40000) == 0) {
                    if (__builtin_expect(!!((v15 & 2) != 0 && (v15 & 4) == 0), 0)) {
                        if ((v16 & 0x400000) == 0) goto L_b19;
                    }
                    v17 = v14->f0x8_f32;
                    if (__builtin_expect(!!(!(0.0f > v17)), 0)) {
                        if (!(0.01f > f32_min_x86(1.0f, v17))) goto L_b20;
                    }
                L_b19:
                    *(uint32_u *)local_58 = 0;
                    sub_1414397d0(v13, 1.0f, 0, local_58, 0);
                }
            }
        }
    L_b20:
        v18 = (struct s_143d5d6c0_38 *)sub_141438e80(v3, v8);
        if (v18 == NULL) {
            return;
        }
        v19 = (struct s_143d5d6c0_39 *)v18->f0x8_64;
        v20 = v19->f0x18_8;
        if ((v20 & 1) != 0) {
            return;
        }
        v21 = v18->f0x58_32;
        if ((v21 & 0x40000) != 0) {
            return;
        }
        if (__builtin_expect(!!((v20 & 2) != 0 && (v20 & 4) == 0), 0)) {
            if ((v21 & 0x400000) == 0) goto L_b26;
        }
        v22 = v19->f0x8_f32;
        if (__builtin_expect(!!(!(0.0f > v22)), 0)) {
            if (__builtin_expect(!!(!(0.01f > f32_min_x86(1.0f, v22))), 1)) {
                return;
            }
        }
    L_b26:
        *(uint32_u *)local_58 = 0;
        sub_1414397d0(v18, 1.0f, 0, local_58, 0);
    }
    return;
}

void sub_143d5d9b0(struct s_143d5d9b0_0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5;
    uint64_t local_38;
    uint8_t local_30[24];

    local_38 = 0;
    v1 = a1->f0x29c_32;
    v2 = sub_1410797d0();
    if ((v1 >> 17) & 1) {
        if ((uint8_t)v2 != 0) {
            v3 = sub_140f6c860(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
            if ((uint8_t)v3 != (uint8_t)sub_143d5ca00(a1, 0, (uint8_t)v3, ((uint64_t)(&local_38)), 0)) {
                sub_143d5db50(a1, local_38, 0);
                v4 = a1->f0x250_32;
                if ((uint8_t)sub_144f982f0(v4) != 0) {
                    return;
                }
                if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v4) < 0x2710), 1)) {
                    return;
                }
                goto L_b10;
            }
        }
        a1->f0x29e_8 = a1->f0x29e_8 & 0xfd;
        a1->f0x250_32 = *(uint32_u *)&g_14abbef40 + 1000;
    L_b10:
        sub_1457d63d0(a1, 2);
    } else if ((uint8_t)v2 != 0) {
        v5 = sub_143d5ca00(a1, 0, 1, ((uint64_t)(&local_38)), 0);
        if ((uint8_t)v5 != (uint8_t)sub_140f6c860(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0)) {
            a1->f0x29e_8 = a1->f0x29e_8 | 2;
            sub_143d5db50(a1, local_38, 0);
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144db7770(a1->f0x250_32) == 0), 1)) {
        return;
    }
    v6 = a1->f0x29c_32;
    if ((v6 >> 12) & 1) {
        a1->f0x29c_32 = v6 & 0xffdfffff;
        sub_145866410(a1);
    } else {
        a1->f0x29c_32 = v6 & 0xffdfefff;
        sub_145866410(a1);
        if (!((v6 >> 21) & 1)) {
            if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) != 0) {
                sub_143d58f30(((struct s_14003afa0_32 *)(local_30)), a1);
                sub_143d5dcb0(((struct s_143d5dcb0_0 *)(local_30)));
            }
        }
    }
    a1->f0x24c_32 = *(uint32_u *)&g_14abbef40 + 1000;
    return;
}

void sub_143d5db50(struct s_143d5db50_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_143d5db50_32 *v1;
    struct s_143d5db50_33 *v2;
    struct s_143d5db50_34 *v3;
    struct s_143d5db50_35 *v4;
    uint64_t v5, v6, v7, v8, v9, v10;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_40;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    local_89 = a3;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143d5db50_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)sub_1439a6a70(v2->f0x680_32) == 0) {
        return;
    }
    *(ptr_u *)local_80 = &local_89;
    *(ptr_u *)&local_80[8] = a1;
    v3 = (struct s_143d5db50_34 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        local_88 = 0;
    } else {
        v4 = (struct s_143d5db50_35 *)v3->f0x1080_64;
        if (v4 == NULL) {
            local_88 = 0;
        } else {
            v5 = ((uint64_t)(sub_140bc0170(v4->f0xf8_32)));
            local_88 = 0;
            if (v5 != 0) {
                local_88 = v5;
                goto L_143d5dc06;
            }
        }
    }
    if (a2 == 0) {
        if (a1->f0x2c4_8 == 1) {
            *(ptr_u *)local_70 = &local_88;
            *(ptr_u *)&local_70[8] = local_80;
            local_40 = (uint64_t)local_70;
            v6 = (uint64_t)sub_143d5e0f0;
            v7 = (uint64_t)&local_40;
            v8 = (uint64_t)sub_1408d04c0;
            v9 = (uint64_t)sub_140004380;
            goto L_b11;
        }
        v10 = a1->f0x8_64 & 0xfffffffffffffff0;
        local_88 = v10;
        if (v10 == 0) {
            return;
        }
    } else {
        local_88 = a2;
    }
L_143d5dc06:
    *(ptr_u *)local_70 = local_80;
    *(ptr_u *)&local_70[8] = &local_88;
    local_60 = (uint64_t)local_70;
    v6 = (uint64_t)sub_143d5e140;
    v7 = (uint64_t)&local_60;
    v8 = (uint64_t)sub_1408d04c0;
    v9 = (uint64_t)sub_140004380;
L_b11:
    *(uint64_u *)(v7 + 8) = v6;
    *(uint64_u *)(v7 + 16) = v8;
    *(uint64_u *)(v7 + 24) = v9;
    sub_14399c030(v2, ((struct s_140007b80_0 *)(v7)));
    return;
}

int32_t sub_143d5dcb0(struct s_143d5dcb0_0 *a1)
{
    uint64_t rbp;
    struct s_143d5dcb0_32 *v1;
    struct s_143d5e030_0 *v2;
    struct s_143d5dcb0_33 *v3;
    struct s_143d5dcb0_34 *v4;
    struct s_143d5dcb0_35 *v5;
    struct s_143d5dcb0_36 *v6;
    bool v7, v9;
    int8_t v8, v10, v20, v21, v23;
    struct s_143d5dcb0_37 *v11;
    uint32_t v12, v18, v22;
    struct s_143d5dcb0_39 *v13;
    struct s_143d5dcb0_38 *v14;
    uint64_t v15, v16, v24;
    float v17, v19;
    uint64_t local_48;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_143d5dfe0(v1, a1->f0x14_8) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_143d5e030_0 *)sub_142ede700();
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143d5dcb0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143d5dcb0_34 *)v3->f0x1088_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143d5dcb0_35 *)a1->f0x0_64;
    v6 = (struct s_143d5dcb0_36 *)a1->f0x8_64;
    v7 = v6 != NULL;
    if (!((v7 & (v5 == NULL)) != 1)) {
        v5 = (struct s_143d5dcb0_35 *)(v6->f0x8_64 & 0xfffffffffffffff0);
    } else {
        if (((uint64_t)v5 | (uint64_t)v6) == 0) {
            v5 = (struct s_143d5dcb0_35 *)sub_14285bcd0();
        }
    }
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v5 = (struct s_143d5dcb0_35 *)sub_142866790();
        if (v5 == NULL) {
            return 0;
        }
    }
    if (!v7) {
        v6 = (struct s_143d5dcb0_36 *)sub_1406ca280(v5);
        if (v6 == NULL) {
            return 0;
        }
    }
    v8 = a1->f0x14_8;
    local_48 = (uint64_t)v4;
    v9 = v8 == 0;
    if (v9) {
        v10 = (v6->f0x298_32 >> 9) & 1;
        v11 = (struct s_143d5dcb0_37 *)sub_144eb3750(v5->f0x9c_32);
        if (v6->f0x2c4_8 == 0) {
            if ((((void *)v11 == v1) | (v11 == NULL)) != 0) {
                return 0;
            }
            v12 = v11->f0x9c_32;
            if ((uint8_t)sub_144e23920(v12) != 0) {
                return 0;
            }
            v13 = (struct s_143d5dcb0_39 *)sub_144dd7540(v12);
            if (v13 == NULL) {
                rbp = v12;
            } else {
                if ((uint8_t)sub_14145c4e0(v13->f0x8_64, 0) != 0) {
                    return 0;
                }
                rbp = 0;
            }
        }
    } else {
        v10 = 0;
    }
    v6->f0x2d0_64 = 0;
    v14 = (struct s_143d5dcb0_38 *)sub_140e942c0(v5);
    if (v14 == NULL) {
        v15 = 0;
        v16 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v15 = v14->f0x19b_8 | ((uint64_t)*(uint32_u *)v14->f0x88_64 << 8);
        v6->f0x2d0_64 = v15;
        v16 = (rbp & 0xffffffffffffff00) | ((v15 == 0) | v10);
    }
    if (v9) {
        v16 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | (v15 == v4->f0x130_64));
        if (v6->f0x2c4_8 == 0) goto L_b22;
    } else {
        v1 = (struct s_143d5dcb0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_142865500() != 0) goto L_b30;
        if (v6->f0x2c4_8 != 1) goto L_b22;
    }
    if ((uint8_t)sub_1440f8470(((struct s_14008eee0_37 *)(v4))) == 0) {
        v1 = NULL;
        goto L_b30;
    }
    sub_1440f84f0(((struct s_14008eee0_37 *)(v4)));
    goto L_b27;
L_b22:
    if ((uint8_t)sub_1440f84b0(((struct s_14008eee0_37 *)(v4))) == 0) {
        v1 = NULL;
        goto L_b30;
    }
    sub_1440f8500(((struct s_14008eee0_37 *)(v4)));
L_b27:
    v1 = (struct s_143d5dcb0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if (a1->f0x10_32 == 3) {
        v4->f0x130_64 = v6->f0x2d0_64;
        v16 = (v16 & 0xffffffffffffff00) | 1;
    }
L_b30:
    if ((uint8_t)sub_1410797d0() == 0) {
        v17 = 1.0f;
    } else if (a1->f0x15_8 != 1) {
        v17 = 2.0f;
    } else if ((uint8_t)sub_143d5ca00(v6, 0, 0, 0, 0) != 0) {
        v17 = 2.0f;
    } else {
        v17 = 1.0f;
    }
    v18 = a1->f0x10_32 - 1;
    if (v18 > 2) {
        v19 = 6.0f;
    } else {
        v19 = *(float_u *)(g_146546b34 + ((uint64_t)v18 << 2));
    }
    v20 = a1->f0x14_8 & (uint8_t)(uint64_t)v1;
    v21 = f32_to_i32_trunc(f32_fma(v17, v19, 0.5f)) - (v20 == 0 ? 0 : f32_to_i32_trunc(f32_fma(v17, 3.0f, 0.5f)));
    v22 = (v16 & 0xffffffffffffff00) | 1;
    if ((((v21 > 36) | (uint8_t)v16) & 1) != 0) {
        v23 = v20;
        v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v24 = (uint32_t)sub_143d5e010();
        v23 = (uint8_t)(uint64_t)v1 & a1->f0x14_8;
    }
    sub_143d5e030(v2, v21, v24, v23 ^ 1);
    v4->f0x130_64 = v6->f0x2d0_64;
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x229093e8, 0xc39b8368, 1, 0, 0xc2c80000);
    return v22;
}

int32_t sub_143d5dfe0(struct s_140074070_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_149e40e38 == 0) {
        if (a2 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14534c870(a1) != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_143d5e010(void)
{
    struct s_1415a7cf0_0 *v1;

    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_1492e3320));
    if (v1 != NULL) {
        return sub_1415a7cf0(((struct class_146194c40 *)(v1)));
    }
    return 0;
}

void sub_143d5e030(struct s_143d5e030_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    int64_t v2, v3;
    uint32_t v4, v5;
    uint8_t local_2c[4];

    v1 = VCALL(a1, 1)(a1);
    if (a3 == 0) {
        v2 = sub_142ee6510((uint32_t)v1, 0x96f2de61);
        v3 = a2;
        if (v2 >= v3) {
            v4 = 0x39094f0;
            v5 = 0x96f2de61;
        } else {
            v4 = (int64_t)sub_142ee6510((uint32_t)v1, 0x545aa73a) < v3 ? (uint32_t)0x3b79583b : 0x39094f0;
            v5 = 0x545aa73a;
        }
    } else {
        v4 = 0x3b79583b;
        v5 = 0x96f2de61;
        v3 = a2;
    }
    sub_142ee6090(local_2c, a1, a4 != 0 ? (uint32_t)0x3519be20 : 0x5bc69467, v3, v4, v5, 0x73988b76);
    return;
}

void sub_143d5e0f0(struct s_143d5e0f0_0 *a1, struct s_145282ce0_0 *a2)
{
    uint64_t v1;
    struct s_14096f9f0_0 *v2;

    v1 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
    *(uint64_u *)a1->f0x0_64 = v1;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x0_64));
    if (v2 == NULL) {
        return;
    }
    sub_143d5e160(((struct s_143d5e160_0 *)(a1->f0x8_64)), a2, v2); return;
}

void sub_143d5e140(struct s_143d5e140_0 *a1, uint64_t a2)
{
    sub_143d5e160(((struct s_143d5e160_0 *)(a1->f0x0_64)), ((void *)(a2)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x8_64))); return;
}

void sub_143d5e160(struct s_143d5e160_0 *a1, void *a2, struct s_14096f9f0_0 *a3)
{
    struct s_141c0f5a0_0 *v1;
    uint64_t v2;
    struct s_143d5e160_32 *v3;
    struct s_143d5e160_34 *v4;
    uint32_t local_4c;
    uint8_t local_48[36];

    v1 = (struct s_141c0f5a0_0 *)a1->f0x8_64;
    *(ptr_u *)local_48 = a3;
    *(ptr_u *)&local_48[8] = a2;
    *(uint64_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0x40000000;
    *(uint32_u *)&local_48[32] = 0x10000;
    v2 = sub_143d5e280(((struct s_143d5e280_0 *)(local_48)));
    if ((uint32_t)v2 == -1) {
        return;
    }
    if (*(uint8_t *)a1->f0x0_64 == 0) {
        if ((uint8_t)sub_143d5e6f0(v1, a3, (uint32_t)v2) == 0) {
            return;
        }
    }
    v3 = (struct s_143d5e160_32 *)sub_14096f9f0(a3, (uint32_t)v2);
    if (v3 != NULL) {
        if ((*(uint8_t *)(v3->f0x8_64 + 24) & 1) == 0) {
            if ((v3->f0x58_32 & 0x40000) == 0) {
                local_4c = 0;
                sub_141aba480(v3, 1.0f, 0, &local_4c, 0, 1);
            }
        }
    }
    v4 = (struct s_143d5e160_34 *)sub_141438e80(a3, (uint32_t)v2);
    if (v4 != NULL) {
        if ((*(uint8_t *)(v4->f0x8_64 + 24) & 1) == 0) {
            if ((v4->f0x58_32 & 0x40000) == 0) {
                local_4c = 0;
                sub_141aba480(v4, 1.0f, 0, &local_4c, 0, 1);
            }
        }
    }
    return;
}

int32_t sub_143d5e280(struct s_143d5e280_0 *a1)
{
    struct s_143d5e280_32 *v1, *v20, *v35, *v39;
    uint64_t v2, v6, v19;
    struct s_143d5e280_33 *v3;
    struct s_143859f00_0 *v4;
    float v5, v10, v16, v57;
    uint128_t v7, v8, v11, v12, v13, v14, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v58, v59;
    uint8_t v9, v34;
    uint32_t v15, v17, v33;
    struct s_143d5e280_34 *v21;
    void *v60;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_143d5e280_32 *)a1->f0x0_64;
    v2 = sub_1450e1770(v1);
    v3 = (struct s_143d5e280_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = (struct s_143859f00_0 *)a1->f0x8_64;
    local_118 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_118, &local_128);
    v5 = a1->f0x18_f32;
    v6 = sub_140e05530(((struct class_1463e5de0 *)(v1->f0x20_64)));
    if ((uint32_t)v2 == 0) {
        return 0xffffffff;
    }
    v7 = *(uint128_t *)(((char *)((void *)v4)) + 80);
    v8 = local_128;
    v9 = (uint8_t)v6 | a1->f0x23_8;
    v10 = v5 * v5;
    v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = 0;
    v16 = 3.4028235e38f;
    v17 = 0xffffffff;
    v18 = 0;
    do {
        v19 = ((uint64_t)(sub_1410a4240(v3->f0x8_64, v3->f0xf40_32, v15)));
        if (v19 == 0) goto continue_b13;
        if (((v9 & 1) == 0 || (a1->f0x23_8 == 0 && (*(uint8_t *)(v19 + 92) & 0x40) == 0)) && (*(uint8_t *)(v19 + 90) & 0x20) == 0) goto continue_b13;
        v20 = (struct s_143d5e280_32 *)a1->f0x0_64;
        v21 = (struct s_143d5e280_34 *)sub_14096f9f0(v20, v15);
        if (v21 == NULL) goto continue_b13;
        VCALL(v20, 29)(v20, *(uint32_u *)(v21->f0x8_64 + 48), local_108);
        v22 = *(uint128_t *)&local_108[48];
        v23 = v_fsub32x4(v8, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (as_f32((uint32_t)v25) > f32_min_x86(v10, v16)) goto continue_b13;
        if (a1->f0x20_8 == 1) {
            v26 = v_fsub32x4(v22, v8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v7), v26), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) goto continue_b13;
        }
        v16 = as_f32((uint32_t)v25);
        v17 = v15;
        v18 = v22;
    continue_b13:
        v33 = v15 + 1;
        v15 = v33;
    } while ((uint32_t)v2 != v15);
    if (v17 == -1) {
        return 0xffffffff;
    }
    v34 = (a1->f0x1c_f32 > 0.0f) | a1->f0x21_8;
    if ((((a1->f0x10_64 != 0) | v34) & 1) != 0) {
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_108 = 0x3f800000;
        *(uint32_u *)&local_108[20] = 0x3f800000;
        *(uint32_u *)&local_108[40] = 0x3f800000;
        local_12c = 0xffffffff;
        if ((uint8_t)sub_143859f00(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0, local_108, ((uint64_t)(&local_12c)), v17, 1) == 0) {
            return 0xffffffff;
        }
        v18 = *(uint128_t *)&local_108[48];
        if (a1->f0x22_8 == 1) {
            v35 = (struct s_143d5e280_32 *)a1->f0x0_64;
            v36 = *(uint128_t *)(((char *)((void *)v35)) + 112);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = (uint32_t)v18;
            v18 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v35)) + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v35)) + 80), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 64), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36))));
        }
    }
    if (v34 != 0) {
        v39 = (struct s_143d5e280_32 *)a1->f0x0_64;
        v40 = *(uint128_t *)(((char *)((void *)v39)) + 80);
        v41 = *(uint128_t *)(((char *)((void *)v39)) + 112);
        v42 = *(uint128_t *)(((char *)((void *)v39)) + 64);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v41);
        if (a1->f0x22_8 != 1) {
            v45 = v18;
        } else {
            v46 = v_fsub32x4(v18, v44);
            v47 = v_shuffle32x4(v_fmul32x4(v42, v46), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v46, v40), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
            v50 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)(((char *)((void *)v39)) + 96)), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v48, 0, 2, 4, 6), v_shuffle32x4(v50, v48, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v49, v51, 0, 2, 4, 6), v_shuffle32x4(v49, v51, 1, 3, 5, 7));
        }
        v52 = v_fsub32x4(v8, v44);
        if (a1->f0x21_8 == 1) {
            v53 = v_shuffle32x4(v_fmul32x4(v52, v40), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v45, 0, 5, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            ((void (*)(FD_ANYARGS))sub_143d5e820)(v39->f0x20_64,   &v56);
            if (as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)) & 0x7fffffff) > as_f32((uint32_t)v56) * 0.5f) {
                return 0xffffffff;
            }
        }
        v57 = a1->f0x1c_f32;
        if (v57 > 0.0f) {
            v58 = v_shuffle32x4(v_fmul32x4(v42, v52), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if (as_f32((uint32_t)(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) - v57 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) & 0x7fffffff)) {
                return 0xffffffff;
            }
        }
    }
    v60 = (void *)a1->f0x10_64;
    if (v60 != NULL) {
        *(uint128_t *)v60 = v18;
    }
    return v17;
}

int32_t sub_143d5e6f0(struct s_141c0f5a0_0 *a1, struct s_143d5e6f0_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_143d5e6f0_32 *v3;
    struct s_143d5e6f0_33 *v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return v1;
    }
    v2 = (uint32_t)sub_141c0f5a0(a1, a2, 0, 0, 0);
    if (v2 == 3) {
        return v1;
    }
    if ((uint32_t)sub_1450e1770(a2) <= a3) {
        return 0;
    }
    v3 = (struct s_143d5e6f0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_143d5e6f0_33 *)sub_1410a4240(v3->f0x8_64, v3->f0xf40_32, a3);
    if (v4 != NULL && (v4->f0x5a_8 & 0x20) != 0) {
        local_48 = 0;
        local_58 = u128(0x3f80000000000000, 0x0);
        sub_14096d100(a2, 0, &local_48, &local_58, a3, 2);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_48), *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v2 != 0) {
            v1 = (uint64_t)&local_48;
        } else {
            v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
            if (0.0f > as_f32((uint32_t)v9)) {
                return v1;
            }
        }
        return (v1 & 0xffffffffffffff00) | ((v2 == 1) & !(0.0f > as_f32((uint32_t)v9)));
    }
    return 0;
}

void sub_143d5e820(struct s_143d5e820_0 *a1)
{
    struct s_143d5e820_32 *v1;
    int32_t v2, v5, v7, v8, v11, v13, v14, v15;
    uint64_t v3;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = (struct s_143d5e820_32 *)sub_142864cd0();
    if (__builtin_expect(!!(v1 == NULL || a1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x60_64;
    v4 = (void *)v1->f0x8_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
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
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_143d5e8aa;
                if (((v8 << 4) | v14) == -1) {
                    return;
                }
                return;
            continue_143d5e8aa:
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_143d5e8f0(uint64_t a1, uint8_t a2)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return sub_144550890(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    }
    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143d5ee20;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_141960e00(a1, ((struct s_140007b80_0 *)(local_20)), 1);
}

void sub_143d5e950(struct s_141c0f5a0_0 *a1)
{
    struct s_143d5e950_32 *v1;
    struct s_143d5e950_33 *v2;
    uint64_t v3, v13;
    struct s_143d5e950_34 *v4;
    struct s_143d5e950_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v15;
    struct s_143d5e950_36 *v14;
    uint32_t v16;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143d5e950_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x688_64;
    v4 = (struct s_143d5e950_34 *)sub_1450021b0(v3);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 != 2) {
        return;
    }
    v5 = (struct s_143d5e950_35 *)sub_1450021b0(v3);
    if ((uint8_t)(v5->f0xfa_8 - 12) > 2) {
        return;
    }
    VCALL(v5, 142)(v5, &local_d8, 0);
    v6 = local_d8;
    v7 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v6);
    v8 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v6);
    v9 = v_shuffle32x4(v7, v7, 1, 0, 7, 7);
    v10 = v_fadd32x4(v8, v9);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v9, v8), v10, 0, 4, 1, 5), v_shuffle32x4(v6, v10, 2, 1, 5, 7), 2, 1, 4, 6);
    if ((uint32_t)sub_141c0f5a0(a1, v5, 0, 0, 0) == 0) {
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, local_c8);
        v11 = u128(0x4000000040000000, 0x4000000040000000);
        v12 = local_d8;
        v13 = (uint64_t)local_c8;
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_c8);
        v11 = u128(0xc0000000c0000000, 0xc0000000c0000000);
        v12 = local_d8;
        v13 = (uint64_t)local_c8;
    }
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v15 = v_fmuladd32x4(v12, v11, *(uint128_u *)v13);
    v16 = (uint32_t)(((uint64_t)v5 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_88 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    *(uint128_t *)&local_88[16] = v15;
    *(ptr_u *)&local_c8[8] = (void *)sub_143d5ec40;
    *(ptr_u *)local_c8 = local_88;
    *(ptr_u *)&local_c8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    return;
}

void sub_143d5ec40(void *a1)
{
    uint32_t v1, v3, v4, v16, v23;
    struct s_143d5ec40_33 *v2;
    struct s_143d5ec40_34 *v5;
    void *v6, *v10, *v18, *v19, *v20, *v21, *v22, *v24;
    uint64_t v7, v11, v12, v13, v14, v17;
    struct s_143d5ec40_35 *v8;
    struct s_143d5ec40_37 *v9;
    bool v15;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v6 = (void *)v2->f0x0_64;
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_143d5ec40_35 *)sub_144da10f0(v5->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = ((char *)(v6)) + v7;
    v11 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v17 = v9->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
            v18 = (void *)v9->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v19);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v19)), ((struct s_1400016d0_33 *)(v10)), 514);
            v20 = ((char *)(v19)) + 352;
            v21 = ((char *)(a1)) + 16;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v20, *(uint128_u *)v21)) & 7) != 0) {
                *(uint128_t *)v20 = *(uint128_t *)v21;
            }
            v22 = ((char *)(v19)) + 640;
            v23 = *(uint32_u *)v22;
            if (((uint8_t)v23 & 0x20) == 0) {
                *(uint32_u *)v22 = v23 | 0x20;
            }
            v24 = (void *)v8->f0x650_64;
            VCALL(v24, 8)(v24, v19, 5);
            VCALL(&v8->f0x640_64, 5)(((char *)((void *)v8)) + 1600); return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

int8_t sub_143d5ee20(uint64_t a1, struct s_143d5ee20_1 *a2)
{
    return sub_144550890(a2->f0x9c_32);
}

int8_t sub_143d5ee30(struct s_143d5ee30_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint64_u *)(a1->f0x0_64 + 552) + (uint64_t)a3 * 6240;
    *(uint8_t *)v1 = *(uint8_t *)v1 + *(uint8_t *)(v2 + 1);
    v3 = (void *)a1->f0x8_64;
    *(uint8_t *)v3 = *(uint8_t *)v3 + *(uint8_t *)v2;
    return 1;
}

int8_t sub_143d5ee60(struct s_143d5ee60_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = *(ptr_u *)(a1->f0x0_64 + 552);
    v2 = sub_1406ca820(v1, a3);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else if (*(uint8_t *)a1->f0x8_64 != 1) {
        v3 = 0;
    } else {
        v4 = sub_1406ca800(v1, a3);
        v3 = (uint8_t)v4 != 0;
    }
    return v3;
}

int8_t sub_143d5eeb0(struct s_143d5eeb0_0 *a1, float a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((uint64_t)(sub_14285bcd0()));
    if (v3 == (uint64_t)v2) {
        return 1;
    }
    local_78 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_78, &local_98);
    ((float (*)(FD_ANYARGS))sub_144fe3300)(v2, &local_9c, &local_a0,   &v4);
    if (a1->f0x2c4_8 == 0) {
        v5 = *(uint128_t *)(((char *)(v2)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_98);
        v8 = v_fmul32x4(v7, *(uint128_u *)(((char *)(v2)) + 64));
        v9 = 0;
        v10 = v_fmul32x4(v7, *(uint128_u *)(((char *)(v2)) + 80));
        v11 = v_fmul32x4(v7, *(uint128_u *)(((char *)(v2)) + 96));
    } else {
        v12 = local_98;
        *(ptr_u *)&local_68[8] = &local_84;
        *(ptr_u *)local_68 = &local_80;
        local_84 = 0x7f7fffff;
        *(ptr_u *)local_48 = local_68;
        local_80 = 0;
        *(ptr_u *)&local_48[8] = (void *)sub_143d5f0d0;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint128_t *)&local_68[16] = v12;
        sub_141960e00(a1->f0x8_64, ((struct s_140007b80_0 *)(local_48)), 0);
        v4 = (void *)local_80;
        if (v4 == NULL) {
            v13 = 0;
            if (!(a2 > as_f32((uint32_t)v13 & 0x7fffffff) - as_f32(local_9c))) {
                return 0;
            }
            return a2 > as_f32((uint32_t)(v_shuffle32x4(v13, v13, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) - as_f32(local_a0);
        }
        v14 = *(uint128_t *)(((char *)(v4)) + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_98);
        v8 = v_fmul32x4(v16, *(uint128_u *)(((char *)(v4)) + 64));
        v9 = 0;
        v10 = v_fmul32x4(v16, *(uint128_u *)(((char *)(v4)) + 80));
        v11 = v_fmul32x4(v16, *(uint128_u *)(((char *)(v4)) + 96));
    }
    v17 = v_shuffle32x4(v8, v9, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v10, v9, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
    if (a2 > as_f32((uint32_t)v13 & 0x7fffffff) - as_f32(local_9c)) {
        return a2 > as_f32((uint32_t)(v_shuffle32x4(v13, v13, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) - as_f32(local_a0);
    }
    return 0;
}

uint64_t sub_143d5f080(struct s_143d5f080_0 *a1, struct s_143d5f080_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = sub_1450e52e0(((void *)(v1 + 16)), 45);
    if ((uint32_t)v2 == 0) {
        v1 = 0;
    } else {
        v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 45);
        v1 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 < *(uint32_u *)a1->f0x8_64);
    }
    v4 = (void *)a1->f0x0_64;
    *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)v1;
    return v1;
}

int8_t sub_143d5f0d0(struct s_143d5f0d0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = (void *)a1->f0x8_64;
    v2 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 16));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (*(float_u *)v1 > v5) {
        *(float_u *)v1 = v5;
        *(ptr_u *)a1->f0x0_64 = a2;
    }
    return 1;
}

int32_t sub_143d5f140(struct s_143d5f140_0 *a1, struct s_141931960_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_141c0f5a0_0 *v1;
    uint32_t v2, v4, v5, v11;
    uint64_t v3, v6, v7;
    struct s_143d5f140_32 *v8;
    struct s_143d5f140_33 *v9;
    uint8_t v10;
    float v12;
    uint8_t local_c8[48];
    uint8_t local_98[8];

    v1 = (struct s_141c0f5a0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(a3 == 0 && a1->f0x0_8 != 0), 0)) {
        rsi = 0;
        return rsi;
    }
    v2 = a1->f0x4_32;
    if (v2 != 3) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_141c0f5a0(v1, a2, 0, 0, 0);
        if (v4 == 3) {
            rsi = 0;
            return rsi;
        }
        v3 = v4;
        rsi = 0;
    }
    *(uint64_u *)local_98 = 15;
    if ((uint8_t)sub_141931960(v1, a2, ((struct s_140005030_32 *)(local_98)), v3) == 0) {
        rsi = 0;
        return rsi;
    }
    v5 = *(uint32_u *)&local_98[4];
    if (v5 == 0) {
        rsi = 0;
        return rsi;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = 0;
    do {
        v8 = ((struct s_143d5f140_32 *)(*(ptr_u *)(local_c8 + v7 + 56)));
        v9 = (struct s_143d5f140_33 *)v8->f0x8_64;
        v10 = v9->f0x18_8;
        if ((v10 & 1) != 0) goto continue_143d5f222;
        v11 = v8->f0x58_32;
        if ((v11 & 0x40000) != 0) goto continue_143d5f222;
        if (__builtin_expect(!!((v10 & 2) != 0 && (v10 & 4) == 0), 0)) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((v11 & 0x400000) == 0) {
                return rsi;
            }
        }
        v12 = v9->f0x8_f32;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (0.0f > v12 || 0.01f > f32_min_x86(1.0f, v12)) {
            return rsi;
        }
    continue_143d5f222:
        v7 = v7 + 8;
        rsi = 0;
    } while (v6 != v7);
    rsi = 0;
    return rsi;
}

void *sub_143d5f240(uint64_t a1, uint64_t a2)
{
    struct s_143d5f240_32 *v1;
    int8_t v2, v3;
    struct s_143d5f240_33 *v4;

    v1 = (struct s_143d5f240_32 *)sub_1406ca320(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint8_t)a2 + 1;
    do {
        v3 = v2 - 1;
        if (v2 == 1) {
            return (void *)v1;
        }
        v4 = (struct s_143d5f240_33 *)sub_144e2a320(v1->f0x9c_32);
        if (v4 == NULL) break;
        v1 = (struct s_143d5f240_32 *)v4->f0x28_64;
        v2 = v3;
    } while (v1 != NULL);
    return NULL;
}

void sub_143d5f280(struct s_143d5f280_0 *a1, uint32_t a2)
{
    int32_t v1, v13, v22, v23, v24, v25, v30, v31, v41, v43, v51, v53;
    void *v2, *v12, *v17, *v18, *v20, *v21, *v26, *v28, *v32, *v33, *v34, *v36, *v37, *v39, *v40, *v42,
        *v44, *v45, *v47, *v48, *v49, *v50, *v52, *v54, *v55, *v57, *v58;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v27, v35, v38, v46, v56, v59, v60;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 6160;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (__builtin_expect(!!(v9 < 31), 0)) {
        v12 = ((char *)((void *)a1)) + 32;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 6160);
        v13 = (uint32_t)(v10 >> 4);
    }
    v14 = v3 + (uint64_t)v2;
    v15 = v11 * 6160;
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = v13;
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v12)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v12)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 6160;
    } while (v15 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b35;
            v21 = ((char *)(v18)) + v19 * 384;
            v22 = a1->f0x0_32 - 1;
            v23 = (uint32_t)*(uint8_t *)v21 * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (void *)a1->f0x10_64;
            v27 = (v25 >> 7) & v22;
            for (;;) {
                v28 = ((char *)(v26)) + v27 * 6160;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 != 0) break;
                v27 = ((uint32_t)v27 + 1) & v22;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v25 & 0x7f;
            v32 = ((char *)(v28)) + v31 * 384;
            *(uint8_t *)(((char *)(v32)) + 16) = *(uint8_t *)v21;
            v33 = ((char *)(v32)) + 32;
            *(uint64_u *)v33 = 4;
            v34 = ((char *)(v21)) + 16;
            v35 = *(uint64_u *)v34;
            if (__builtin_expect(!!((((uint32_t)v35 > 4) | ((uint32_t)(v35 >> 32) == 0)) == 0), 0)) {
                if ((uint32_t)(v35 >> 32) >= 5) {
                    *(uint32_u *)v33 = (uint32_t)(v35 >> 32);
                }
                memcpy(((char *)(v32)) + 48, ((char *)(v21)) + 32, (uint64_t)(uint32_t)(v35 >> 32) << 5);
                v35 = *(uint64_u *)v34;
            }
            *(uint64_u *)v33 = v35;
            *(uint64_u *)v34 = 4;
            v36 = ((char *)(v32)) + 176;
            *(uint64_u *)v36 = 4;
            v37 = ((char *)(v21)) + 160;
            v38 = *(uint64_u *)v37;
            if (__builtin_expect(!!((((uint32_t)v38 > 4) | ((uint32_t)(v38 >> 32) == 0)) == 0), 0)) {
                if ((uint32_t)(v38 >> 32) >= 5) {
                    *(uint32_u *)v36 = (uint32_t)(v38 >> 32);
                }
                memcpy(((char *)(v32)) + 192, ((char *)(v21)) + 176, (uint64_t)(uint32_t)(v38 >> 32) << 5);
                v38 = *(uint64_u *)v37;
            }
            *(uint64_u *)v37 = 4;
            *(uint64_u *)v36 = v38;
            *(uint128_t *)(((char *)(v32)) + 320) = *(uint128_t *)(((char *)(v21)) + 304);
            v39 = ((char *)(v32)) + 336;
            *(uint128_t *)v39 = 0;
            v40 = ((char *)(v21)) + 324;
            v41 = *(uint32_u *)v40;
            v42 = ((char *)(v21)) + 320;
            v43 = *(uint32_u *)v42;
            if (((v43 != 0) | (v41 == 0)) != 1) {
                v44 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
                v45 = ((char *)(v32)) + 344;
                *(ptr_u *)v45 = v44;
                if (__builtin_expect(!!(v44 == NULL), 0)) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = v41;
                memcpy(v44, ((void *)(*(uint64_u *)(((char *)(v21)) + 328))), (uint64_t)*(uint32_u *)v40 << 2);
                v46 = *(uint64_u *)v45;
                *(uint64_u *)v39 = *(uint64_u *)v42;
                *(uint64_u *)v42 = 0;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
            } else {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)(((char *)(v32)) + 340) = v41;
                *(uint32_u *)v40 = 0;
            }
            v47 = ((char *)(v32)) + 344;
            *(uint64_u *)v47 = 0;
            v48 = ((char *)(v21)) + 328;
            *(uint64_u *)v48 = 0;
            *(uint64_u *)v47 = *(uint64_u *)v48;
            *(uint32_u *)v42 = 0;
            v49 = ((char *)(v32)) + 352;
            *(uint128_t *)v49 = 0;
            v50 = ((char *)(v21)) + 340;
            v51 = *(uint32_u *)v50;
            v52 = ((char *)(v21)) + 336;
            v53 = *(uint32_u *)v52;
            if (((v53 != 0) | (v51 == 0)) != 1) {
                v54 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                v55 = ((char *)(v32)) + 360;
                *(ptr_u *)v55 = v54;
                if (v54 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v49 = v51;
                memcpy(v54, ((void *)(*(uint64_u *)(((char *)(v21)) + 344))), (uint64_t)*(uint32_u *)v50 << 2);
                v56 = *(uint64_u *)v55;
                *(uint64_u *)v49 = *(uint64_u *)v52;
                *(uint64_u *)v52 = 0;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
            } else {
                *(uint32_u *)v49 = v53;
                *(uint32_u *)(((char *)(v32)) + 356) = v51;
            }
            v57 = ((char *)(v32)) + 360;
            *(uint64_u *)v57 = 0;
            v58 = ((char *)(v21)) + 344;
            *(uint64_u *)v57 = *(uint64_u *)v58;
            *(uint64_u *)v58 = 0;
            *(uint32_u *)v52 = 0;
            *(uint64_u *)(((char *)(v32)) + 384) = *(uint64_u *)(((char *)(v21)) + 368);
            *(uint128_t *)(((char *)(v32)) + 368) = *(uint128_t *)(((char *)(v21)) + 352);
            *(uint8_t *)v20 = 128;
            *(uint32_u *)v50 = 0;
            v59 = *(uint64_u *)v58;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            *(uint32_u *)v52 = 0;
            *(uint64_u *)v58 = 0;
            *(uint32_u *)v40 = 0;
            v60 = *(uint64_u *)v48;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)v42 = 0;
            *(uint64_u *)v48 = 0;
            *(uint64_u *)v37 = 4;
            *(uint64_u *)v34 = 4;
        continue_b35:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 6160;
    } while ((uint64_t)v17 != v14);
    if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t sub_143d5f790(uint64_t a1)
{
    struct s_143d5f790_32 *v1;
    struct s_143d5f790_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_143d60410(a1) == 0), 1)) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL) {
            v2 = (struct s_143d5f790_33 *)sub_144f68b80(v1->f0x9c_32);
            if (v2 != NULL) {
                return (int32_t)v2->f0xcc84_32 > 3;
            }
        }
    }
    return 0;
}

int32_t sub_143d5f7d0(struct s_143d5f7d0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_143d5f7d0_32 *v2;
    struct s_143d5f7d0_33 *v3;
    uint32_t v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143d5f7d0_32 *)sub_144fe39f0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143d5f7d0_33 *)sub_145403690(v2->f0x8_64, ((struct class_146628a10 *)(v2->f0x78_64)));
    if (v3 != NULL && v3->f0x5c4_32 != 0) {
        if (!(as_f32((uint32_t)sub_144a19a10(((struct s_144a19a10_0 *)(v3)))) > 400.0f)) {
            v4 = (rdi & 0xffffffffffffff00) | 1;
            sub_143d5fbd0(a1, 1);
            return v4;
        }
    }
    return 0;
}

int32_t sub_143d5f840(void)
{
    struct s_143d5f840_32 *v1;
    uint32_t v2, v6;
    struct s_143d5f840_33 *v3;
    uint64_t v4, v5, v7;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143d5f840_33 *)sub_144f68b80(v2);
    v4 = sub_144f3aef0(v2);
    if (__builtin_expect(!!(((v4 == 0) | (v3 == NULL)) != 0 || (int32_t)v3->f0xcc84_32 < *(int32_u *)&g_14a0206b4), 0)) {
        return 0;
    }
    v5 = sub_14236d520(v1);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = sub_1450e52e0(((void *)(v4 + 16)), 45);
    if ((uint32_t)v7 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 45)   < 0x3a98) {
            return v6;
        }
    }
    if ((uint8_t)sub_142095c20(0x3a98) != 0) {
        return v6;
    }
    return 0;
}

int8_t sub_143d5f8e0(struct s_143d5f8e0_0 *a1, void *a2, struct s_143d5f8e0_2 *a3, float a4)
{
    uint32_t v1, v5;
    struct s_143d5f8e0_32 *v2;
    struct s_143d5f8e0_33 *v3;
    struct s_143d5f8e0_34 *v4;
    uint128_t v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v11, *v12;
    float v27;
    uint64_t v28;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x9c_32;
    v2 = (struct s_143d5f8e0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v2->f0x9c_32) != 0) {
        return 0;
    }
    if (a1->f0x240_32 != 0) {
        if (a4 > 1.0f) {
            a1->f0x268_32 = 0;
            return 0;
        }
        v3 = (struct s_143d5f8e0_33 *)sub_144fe39f0(v1);
        if (v3 != NULL) {
            v4 = (struct s_143d5f8e0_34 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x78_64)), 462);
            if (v4 != NULL && (v4->f0xd0_32 & 0x1fc07ff) == 0x2401ce) {
                if ((uint8_t)sub_1449f7c50(((struct class_1466beb80 *)(v4)), 5.0f) != 0) {
                    return 0;
                }
            }
        }
    }
    v5 = a1->f0x260_32;
    if (v5 != 0) {
        if ((uint8_t)sub_144f982f0(v5) != 0) {
            a1->f0x268_32 = 0;
            return 0;
        }
        if ((uint32_t)sub_144dc06c0(v5) < 8500) {
            a1->f0x268_32 = 0;
            return 0;
        }
    }
    if (!(a4 > 49.0f)) {
        v6 = *(uint128_t *)(((char *)(a2)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = ((char *)((void *)a3)) + 112;
        local_a8 = *(uint128_t *)v11;
        sub_144dc3790(&local_a8, local_d8);
        v12 = ((char *)(a2)) + 112;
        local_b8 = *(uint128_t *)v12;
        sub_144dc3790(&local_b8, &local_88);
        v13 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v6, v13)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (-0.57357645f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            return 0;
        }
        sub_143d60320(1, local_d8, &local_e0, &local_e4);
        sub_144fe3300(a3, &local_dc, &local_e8);
        local_c8 = *(uint128_t *)v12;
        sub_144dc3790(&local_c8, &local_98);
        v20 = *(uint128_t *)v11;
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), local_98);
        v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (*(float_u *)local_d8 + as_f32(local_dc) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
            v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (v27 > as_f32(local_e4 ^ 0x80000000) && as_f32(local_e0) + as_f32(local_e8) > v27) {
                v28 = sub_143d60290(a1->f0x8_64);
                return (uint8_t)v28 ^ 1;
            }
        }
    } else {
        a1->f0x268_32 = 0;
    }
    return 0;
}

void sub_143d5fbd0(struct s_143d5fbd0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x240_32;
    v2 = sub_140e18a40(v1);
    v3 = (uint32_t)((uint32_t)((a1->f0x29c_32 & 0xffffffe1) + ((uint64_t)(uint8_t)v2 << 1)) + ((uint64_t)a2 << 3)) + ((uint64_t)(v1 == 3) << 2);
    a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x264_64 = 0;
    a1->f0x29c_32 = v3;
    a1->f0x29a_8 = a1->f0x29a_8 & 0xdf;
    sub_14172f240(a1, 6);
    if (__builtin_expect(!!(a1->f0x2c4_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_143d603e0)(a1, 6); return;
    }
    return;
}

int8_t sub_143d5fc60(struct s_143d5fc60_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_31;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_31 = 0;
    if (a1->f0x2c4_8 != 1) {
        v1 = sub_143d603c0(a1->f0x228_64, 0, 0);
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 != 0);
    } else {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = &local_31;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_143d60360;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = sub_141960e00(a1->f0x8_64, ((struct s_140007b80_0 *)(local_20)), 1);
    }
    return v2;
}

int32_t sub_143d5fce0(struct s_143d5fce0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t rdi;
    uint64_t v1, v2, v3;
    int32_t v4, v5;
    bool v6;
    uint8_t v7;
    uint8_t local_48[36];

    if ((a1->f0x29b_8 & 1) != 0) {
        if (a4 == 0) {
            if ((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) != 0) {
                rdi = 0;
                return rdi;
            }
            v1 = sub_143d5eeb0(a1, 20.0f);
            rdi = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
            return rdi;
        }
    } else {
        if ((a1->f0x29c_8 & 8) != 0) {
            if (a4 == 0) {
                v2 = sub_143d5ca00(a1, 0, 0, 0, 0);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v2 == 0) {
                    return rdi;
                }
            }
        } else if (a4 != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_143d5ca00(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 0, 0, 0) != 0) {
                return rdi;
            }
        }
        if ((uint8_t)sub_1410797d0() != 0) {
            rdi = 0;
            return rdi;
        }
        if ((uint32_t)sub_144dc06c0(a1->f0x260_32) > 0x3a98) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        *(ptr_u *)&local_48[8] = a2;
        *(ptr_u *)local_48 = a3;
        *(uint64_u *)&local_48[16] = 0;
        *(uint64_u *)&local_48[24] = 0x40000000;
        *(uint32_u *)&local_48[32] = 0x10100;
        v3 = sub_143d5e280(((struct s_143d5e280_0 *)(local_48)));
        v4 = a1->f0x268_32;
        if (v4 == 0) {
            if ((uint32_t)v3 != -1) {
                rdi = 0;
                return rdi;
            }
            v5 = *(uint32_u *)&g_14abbef40;
        } else {
            v6 = (uint32_t)v3 == -1;
            v7 = (uint32_t)sub_144dc06c0(v4) > 2000;
            if ((v6 | v7) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | v7;
                return rdi;
            }
            v5 = 0;
        }
        a1->f0x268_32 = v5;
    }
    rdi = 0;
    return rdi;
}

uint64_t sub_143d5fe20(struct s_143d5fe20_0 *a1, struct s_143d5fe20_1 *a2, struct s_143d5fe20_2 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v4, v5, v6, v7, v14, v16, v17;
    uint64_t v2, v3, v12, v18, v19;
    struct s_143d5fe20_33 *v8;
    uint8_t v9, v13;
    bool v10, v15;
    struct s_143d5fe20_32 *v11;
    uint128_t v20, v21, v22, v23, v24, v26, v27;
    float v25, v28;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[36];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v1) == (uint64_t)a2), 0)) {
        v2 = 8;
    } else {
        v3 = sub_140e05530(((struct class_1463e5de0 *)(a3->f0x20_64)));
        v4 = a1->f0x29c_32;
        if ((uint8_t)v3 == 0) {
            v5 = v1;
            v6 = v4;
        } else {
            v7 = a2->f0x9c_32;
            if (((uint8_t)v4 & 8) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_140a39530(v7) == 0), 1)) {
                    if (a4 == 0) {
                        v5 = v1;
                        v6 = v4;
                        goto L_b9;
                    }
                    if ((uint8_t)sub_14522d0a0(v7) != 0) {
                        v5 = v1;
                        v6 = v4;
                        goto L_b9;
                    }
                }
                v6 = v4 & 0xfffffff7;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_14522d0a0(v7) == 0), 1)) {
                    if (a4 != 0) {
                        v5 = v1;
                        v6 = v4;
                        goto L_b9;
                    }
                    if ((uint8_t)sub_140a39530(v7) != 0) {
                        v5 = v1;
                        v6 = v4;
                        goto L_b9;
                    }
                }
                v6 = v4 | 8;
            }
            a1->f0x29c_32 = v6;
            v5 = a3->f0x9c_32;
        }
    L_b9:
        v8 = (struct s_143d5fe20_33 *)sub_144eb3750(v5);
        if (v8 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v8->f0x9c_32) != 0), 0)) {
            return 0;
        }
        v9 = (uint8_t)v6 & 8;
        v10 = v9 != 0;
        if (v10) {
            if (a4 == 0) {
                if ((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) == 0) {
                    return 2;
                }
            }
        } else {
            if ((uint8_t)sub_143d60290(a1->f0x8_64) != 0) {
                return 1;
            }
            if (a4 != 0) {
                if ((uint8_t)sub_143d5ca00(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 0, a5) != 0) {
                    v2 = (uint64_t)(uint8_t)sub_1418ba100(a2, a3) * 3;
                    return v2;
                }
            }
        }
        v11 = (struct s_143d5fe20_32 *)a3->f0x20_64;
        if ((uint8_t)sub_140e05530(v11) != 0) {
            return 0;
        }
        v12 = sub_144dc06c0(a1->f0x260_32);
        v13 = (uint8_t)sub_143d602d0(v11->f0x5c_32, a3->f0x9c_32);
        if ((((uint32_t)v12 > 0x3a98) & (v13 ^ 1)) != 0) {
            return 4;
        }
        v14 = (a1->f0x29c_8 & 0x20) == 0 ? (uint32_t)3500 : 7000;
        v15 = v9 == 0;
        v16 = v15 ? (uint32_t)3000 : 6000;
        if (v10) {
            v17 = v14;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, local_58);
            v17 = (uint8_t)sub_142095cb0(a3, local_58, 1.5f) == 0 ? v14 : v14 + 4000;
        }
        v18 = sub_144dc06c0(a1->f0x264_32);
        v19 = sub_1404c2d80(a2->f0x9c_32, 8);
        if ((uint32_t)v18 <= v17) {
            if (v10) {
                return 0;
            }
        } else {
            if ((uint32_t)v19 != 0) {
                if ((~v13 & ((uint32_t)sub_144dc06c0((uint32_t)v19) > v16)) != 0) {
                    return 5;
                }
            }
            if (!v15) {
                *(ptr_u *)local_b0 = a3;
                *(ptr_u *)&local_b0[8] = a2;
                *(uint64_u *)&local_b0[16] = 0;
                *(uint64_u *)&local_b0[24] = 0x40000000;
                *(uint32_u *)&local_b0[32] = 0x10001;
                v2 = (uint32_t)sub_143d5e280(((struct s_143d5e280_0 *)(local_b0))) != -1 ? (uint32_t)0 : 6;
                return v2;
            }
        }
        sub_143d60320(0, local_b0, &local_b4, &local_b8);
        sub_144fe3300(a3, &local_bc, &local_c0);
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v20 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), local_68);
        v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (!(0.0f > v25)) {
            if (!(v25 > *(float_u *)local_b0 + as_f32(local_bc))) {
                v26 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                if (!(as_f32((uint32_t)((uint128_t)local_b8 ^ u128(0x8000000080000000, 0x8000000080000000))) > v28)) {
                    if (!(v28 > as_f32(local_b4) + as_f32(local_c0))) {
                        return 0;
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) == 0), 1)) {
            return 7;
        }
        v2 = 0;
    }
    return v2;
}

void sub_143d60200(struct s_143d60200_0 *a1, uint32_t a2, struct s_142d52260_1 *a3, uint32_t a4)
{
    struct s_141774370_0 *v1;
    uint64_t v2;
    uint128_t local_38;

    v1 = (struct s_141774370_0 *)sub_144eb3750(a2);
    if (v1 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if ((uint8_t)sub_1418b8f40(&local_38, a2) == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 - 4 > 3), 0)) {
        if (a4 != 3) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 4 - (uint32_t)((a1->f0x29c_8 & 8) == 0);
    }
    sub_142d52260(v1, a3, v2); return;
}

int8_t sub_143d60290(uint64_t a1)
{
    struct s_143d60290_32 *v1;
    struct s_143d60290_33 *v2;

    v1 = (struct s_143d60290_32 *)sub_1414d9f10(a1);
    if (v1 != NULL) {
        v2 = (struct s_143d60290_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0xe59_8 & 0x10) >> 4;
        }
    }
    return 0;
}

int8_t sub_143d602d0(uint32_t a1, uint32_t a2)
{
    struct s_143d602d0_32 *v1;
    struct s_143d602d0_33 *v2;

    if ((uint8_t)sub_144fc6490(a1) != 0) {
        v1 = (struct s_143d602d0_32 *)sub_144fe39f0(a2);
        if (v1 != NULL) {
            v2 = (struct s_143d602d0_33 *)sub_145403690(v1->f0x8_64, ((struct class_146628a10 *)(v1->f0x78_64)));
            if (v2 != NULL) {
                return (v2->f0xd0_32 & 0x1fc0000) == 0xc0000;
            }
        }
    }
    return 0;
}

void sub_143d60320(uint8_t a1, void *a2, void *a3, void *a4)
{
    float v1;

    if (a1 != 0) {
        v1 = 0.0f;
    } else {
        v1 = 1.0f;
    }
    *(float_u *)a2 = v1 + 2.5f;
    *(float_u *)a3 = v1 + 4.5f;
    *(float_u *)a4 = v1 + 2.0f;
    return;
}

int8_t sub_143d60360(struct s_143d60360_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    uint8_t v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 552);
    v2 = sub_143d603c0(v1, a3, 0);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else if (*(uint8_t *)a1->f0x8_64 != 1) {
        v3 = 0;
    } else {
        v4 = sub_143d603c0(v1, a3, 1);
        v3 = (uint8_t)v4 != 0;
    }
    return v3;
}

int8_t sub_143d603c0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    return *(uint8_t *)((uint64_t)a2 * 6240 + a1 - a3 + 4);
}

void sub_143d603e0(struct s_143d603e0_0 *a1)
{
    a1->f0x299_8 = a1->f0x299_8 | 4;
    sub_1420a8bd0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2488))), a1); return;
}

int8_t sub_143d60410(uint64_t a1)
{
    struct s_143d60410_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)((a1 & 0xfffffffffffffff0) + 32)));
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        v3 = 1;
        if (v2 == 0xfc6d3606fce5c4b4 || v2 == 0xd9ca116d9c1b64a || v2 == 0x36d5b35f2db4decf) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_143d60460(uint64_t a1, uint8_t a2)
{
    struct s_143d60460_32 *v1;
    uint128_t v2, v3, v4;
    struct s_143d60460_33 *v5;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[32];

    local_9c = 0x41200000;
    if ((a2 & 1) != 0) {
        return 0;
    }
    local_68 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_98);
    v2 = v_fsub32x4(*(uint128_t *)local_98, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return 1;
    }
    v5 = (struct s_143d60460_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v5 != NULL) {
        if ((uint32_t)sub_1439a6a70(v5->f0x680_32) != 0) {
            *(ptr_u *)local_98 = &local_58;
            *(ptr_u *)local_40 = local_98;
            *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_40[8] = (void *)sub_143d60580;
            *(ptr_u *)&local_98[8] = &local_9c;
            local_9d = 0;
            *(ptr_u *)&local_98[16] = &local_9d;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_14399c030(v5, ((struct s_140007b80_0 *)(local_40)));
            return local_9d;
        }
    }
    return 0;
}

uint64_t sub_143d60580(struct s_143d60580_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = (void *)a1->f0x0_64;
    v2 = v_fsub32x4(local_28, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)a1->f0x8_64;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v1 = (void *)a1->f0x10_64;
        *(uint8_t *)v1 = 1;
    }
    return (uint64_t)v1;
}

int32_t sub_143d605f0(struct s_143d605f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x298_32 & 0xffef77ff;
    a1->f0x278_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x298_32 = v1 | 0x800;
    return sub_1420a8bd0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2496))), a1);
}

int32_t sub_143d60630(struct s_143d60630_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x298_32;
    if ((v1 >> 10) & 1) {
        sub_143d60660(((struct s_1406ca770_0 *)(a1)));
    }
    return (v1 >> 10) & 1;
}

void sub_143d60660(struct s_143d60660_0 *a1)
{
    uint32_t v1, v3, v4, v6, v12, v13;
    void *v2, *v5, *v10;
    uint8_t v7;
    uint128_t v8, v9;
    struct s_142d52260_1 *v11;
    uint64_t v14, v15;
    struct s_143d60660_33 *v16;
    uint8_t local_128[60];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[8];

    v1 = a1->f0x240_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v3 = a1->f0x29c_32;
        if (a1->f0x244_32 != 1) {
            a1->f0x29c_32 = v3 & 0xffffffef;
            goto L_b21;
        }
        if (((uint8_t)v3 & 0x10) != 0) goto L_b21;
    } else {
        if (v1 != 6) {
            a1->f0x29c_8 = a1->f0x29c_8 & 0xef;
            goto L_b21;
        }
        v4 = a1->f0x29c_32;
        if (((uint8_t)v4 & 0x10) != 0) goto L_b21;
        v5 = ((char *)(v2)) + 156;
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!((uint8_t)sub_144e67180(v6) == 0), 1)) {
            return;
        }
        v7 = *(uint8_t *)(((char *)(v2)) + 48);
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v7, v6, local_b8) == 0), 1)) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b8 << 4));
        }
        v9 = v_fmul32x4(v8, v8);
        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            if (__builtin_expect(!!(((v4 & 8) | a1->f0x264_32) == 0), 0)) {
                v10 = *(ptr_u *)&g_14ab56e38;
                if (v10 != NULL) {
                    local_d8 = *(uint128_t *)(((char *)(v10)) + 112);
                    sub_144dc3790(&local_d8, local_c8);
                    if ((uint8_t)sub_142095cb0(((struct s_1400016d0_33 *)(v2)), local_c8, 1.5f) == 0) goto L_b17;
                }
            }
            if ((uint8_t)sub_141931840(a1, 3) != 0) {
                sub_1418b9c10(a1, 1, 3);
            }
            if (a1->f0x264_32 == 0) {
                a1->f0x264_32 = *(uint32_u *)&g_14abbef40;
                if ((a1->f0x29c_8 & 8) != 0) {
                    v11 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)v5;
                        local_e8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                        if ((uint8_t)sub_1418b8f40(&local_e8, v12) != 0) {
                            sub_142d52260(((struct s_1400016d0_33 *)(sub_144eb3750(v12))), v11, 2);
                        }
                    }
                }
            }
        }
    }
L_b17:
    if ((uint8_t)sub_143d608e0(a1) != 0) {
        a1->f0x29c_8 = a1->f0x29c_8 | 0x10;
    }
L_b21:
    if ((a1->f0x29c_8 & 0x10) == 0) {
        return;
    }
    *(uint64_u *)local_b8 = 15;
    if ((uint8_t)sub_1419319e0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v2)) + 32))), *(uint32_u *)(((char *)(v2)) + 156), ((struct s_140005030_32 *)(local_b8))) == 0) {
        return;
    }
    v13 = *(uint32_u *)&local_b8[4];
    if (v13 == 0) {
        return;
    }
    v14 = (uint64_t)v13 << 3;
    v15 = 0;
    for (;;) {
        v16 = ((struct s_140047ce0_0 *)(*(ptr_u *)(local_128 + v15 + 120)));
        if ((*(uint8_t *)(v16->f0x8_64 + 24) & 1) != 0) goto continue_b28;
        if (__builtin_expect(!!((v16->f0x58_32 & 0x40000) == 0), 0)) {
            sub_1405d2e20(v16);
            local_ec = 0;
            sub_141aba480(v16, 1.0f, 0, &local_ec, 0, 1);
        }
    continue_b28:
        v15 = v15 + 8;
        if (v14 == v15) {
            return;
        }
    }
}

int8_t sub_143d608e0(struct s_143d608e0_0 *a1)
{
    struct s_143d608e0_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4;
    struct s_143d608e0_33 *v5;
    uint8_t v6;
    float v8;
    uint8_t local_a8[40];
    uint8_t local_80[8];

    *(uint64_u *)local_80 = 15;
    v1 = (struct s_143d608e0_32 *)sub_141931960(a1, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140005030_32 *)(local_80)), 3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&local_80[4];
    if (v2 == 0) {
        return 1;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_143d608e0_33 *)(*(ptr_u *)(local_a8 + v4 + 48)));
        v1 = (struct s_143d608e0_32 *)v5->f0x8_64;
        v6 = v1->f0x18_8;
        if ((v6 & 1) != 0) goto continue_b8;
        v7 = v5->f0x58_32;
        if ((v7 & 0x40000) != 0) goto continue_b8;
        if ((v6 & 2) != 0 && (v6 & 4) == 0 && (v7 & 0x400000) == 0) {
            return 0;
        }
        v8 = v1->f0x8_f32;
        if (0.0f > v8 || !(f32_min_x86(1.0f, v8) > 0.99f)) {
            return 0;
        }
        v1 = NULL;
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 1;
}

void sub_143d609a0(struct s_143d609a0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143d609a0_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x2c8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x2c8_32 = 0x1ffff;
            a1->f0x290_32 = 0xffffffff;
        }
    }
    return;
}

int8_t sub_143d60a20(struct s_143d60a20_0 *a1)
{
    struct s_143d60a20_32 *v1;
    uint32_t v2, v6, v11, v15, v17, v19, v22, v24, v26, v27, v28, v32, v34;
    struct s_143d60a20_33 *v3;
    struct s_143d60a20_34 *v4;
    struct s_143d60a20_35 *v5;
    struct s_143d60a20_36 *v7;
    struct s_143d60a20_37 *v8;
    struct s_1454ba4b0_1 *v9;
    uint64_t v10, v12, v31;
    int8_t v13, v16, v23;
    struct s_1418ba1e0_1 *v14;
    struct s_143d60a20_38 *v18;
    struct s_143d60a20_39 *v20;
    struct s_143d60a20_40 *v21;
    struct s_143d60a20_42 *v25;
    void *v29, *v30;
    struct s_143d60a20_41 *v33;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint8_t local_98[21];
    uint8_t local_80[32];
    uint8_t local_58[36];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_143d61080(a1);
        return 0;
    }
    if ((uint8_t)sub_145430cf0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 38) != 0) {
        if ((uint8_t)sub_1406ca270(a1->f0x240_32) == 0) {
            if ((uint8_t)sub_14522d0a0(v1->f0x9c_32) != 0) {
                sub_143d5fbd0(a1, 1);
            }
        }
        if ((uint8_t)sub_140f6c860(a1, 0, 0, 1) == 0) {
            sub_143d61080(a1);
            return 0;
        }
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143d60a20_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_143d60a20_34 *)v3->f0x1080_64;
        if (v4 != NULL) {
            v5 = (struct s_143d60a20_35 *)sub_140bc0170(v4->f0xf8_32);
            if (v5 != NULL) {
                v6 = a1->f0x298_32;
                if ((v6 >> 20) & 1) {
                    v7 = (struct s_143d60a20_36 *)sub_144da10f0(v2);
                    if (v7 != NULL) {
                        v8 = (struct s_143d60a20_37 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 13);
                        if (v8 == NULL) {
                            if ((uint32_t)sub_144dc06c0(a1->f0x294_32) < 350) {
                                ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                                return 1;
                            }
                        } else if ((v8->f0xd0_32 & 0x1fc0000) != 0x100000) {
                            if ((uint32_t)sub_144dc06c0(a1->f0x294_32) < 2000) {
                                ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                                return 1;
                            }
                        } else if (0.55f > v8->f0xd4_f32) {
                            ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                            return 1;
                        }
                    }
                    a1->f0x298_32 = v6 & 0xffefffff;
                    if ((uint8_t)sub_1410797d0() == 0) {
                        sub_143d610b0(((struct s_143b42960_0 *)(a1)), v5->f0x9c_32);
                        sub_143d61230(((struct s_143b42960_0 *)(a1)), v5, a1->f0x28c_32);
                        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                        return 1;
                    }
                    sub_143d5fbd0(a1, 1);
                    sub_143d61080(a1);
                    return 0;
                }
                *(ptr_u *)local_58 = v5;
                *(ptr_u *)&local_58[8] = v1;
                local_118 = 0;
                *(uint64_u *)&local_58[24] = 0x40000000;
                *(ptr_u *)&local_58[16] = &local_118;
                *(uint32_u *)&local_58[32] = 0x1000101;
                v10 = sub_143d5e280(((struct s_143d5e280_0 *)(local_58)));
                v11 = a1->f0x240_32;
                if (((v11 == 4) & (uint8_t)sub_1406ca240(v11, (uint8_t)a1->f0x29c_32)) == 1) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                if (a1->f0x2c4_8 == 1) {
                    if ((uint8_t)(v5->f0xfa_8 - 12) <= 2) {
                        v12 = sub_143d12cc0(v5, 0);
                        v13 = a1->f0x281_8;
                        if (v13 != (uint8_t)v12) {
                            if (a1->f0x28c_32 != -1) {
                                v14 = (struct s_1418ba1e0_1 *)sub_143d5f240(a1->f0x8_64, v13);
                                if (v14 != NULL) {
                                    sub_1418ba1e0(a1, v14, 0, 2);
                                }
                            }
                            sub_14172f260(a1);
                            a1->f0x281_8 = v12;
                        }
                    }
                }
                v15 = a1->f0x28c_32;
                if (v15 != -1) {
                    local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_108, local_e8);
                    if (as_f32((uint32_t)sub_143d61310(v5, local_e8, v15)) > 4.0f) {
                        if ((uint32_t)sub_144dc06c0(a1->f0x294_32) >= 5001) {
                            sub_143d610b0(((struct s_143b42960_0 *)(a1)), v5->f0x9c_32);
                            v16 = a1->f0x281_8;
                            sub_14172f260(a1);
                            a1->f0x281_8 = v16;
                            goto L_b35;
                        }
                    }
                    if ((a1->f0x29a_8 & 0x10) == 0) {
                        sub_143d61230(((struct s_143b42960_0 *)(a1)), v5, a1->f0x28c_32);
                    }
                }
            L_b35:
                if ((uint32_t)v10 == -1) {
                    if ((int8_t)a1->f0x299_8 < 0) {
                        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                        return 1;
                    }
                    if ((uint8_t)sub_1406ca270(a1->f0x240_32) != 0) {
                        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                        return 1;
                    }
                    if ((uint32_t)sub_144dc06c0(a1->f0x278_32) < 1001) {
                        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                        return 1;
                    }
                    sub_1419316f0(a1, 0, 2);
                    a1->f0x299_8 = a1->f0x299_8 | 0x80;
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                if (a1->f0x28c_32 == (uint32_t)v10) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                v17 = a1->f0x290_32;
                if (__builtin_expect(!!(v17 != -1 && (uint32_t)v10 != v17 && a1->f0x2c8_32 != 0x1ffff), 1)) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                if ((uint8_t)sub_143d613a0(v5, (uint32_t)v10) == 0) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                v18 = (struct s_143d60a20_38 *)sub_144da10f0(v1->f0x9c_32);
                if (v18 != NULL) {
                    if (sub_144f3ea40(((struct class_146628a10 *)(v18->f0x650_64)), 114) != 0) {
                        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                        return 1;
                    }
                }
                if ((uint8_t)sub_140da3ba0(v1, 0) != 0) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                if ((uint8_t)sub_145268800(v1) != 0) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                v19 = v1->f0x9c_32;
                v20 = (struct s_143d60a20_39 *)sub_1450f21c0(v19);
                if (v20 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v20->f0x8_64, ((void *)(v20->f0x28_64))) != 0) {
                        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                        return 1;
                    }
                }
                if ((uint8_t)sub_144f12450(v19) != 0) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                v21 = (struct s_143d60a20_40 *)sub_144dd7540(v5->f0x9c_32);
                if (v21 != NULL && (int8_t)v21->f0x38_8 < 0) {
                    ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
                    return 1;
                }
                v22 = movemask32x4(v_fcmp_oeq32x4(0, local_118));
                v23 = ~(uint8_t)v22;
                if ((v23 & 7) == 0) {
                    v9 = (struct s_1454ba4b0_1 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23);
                    return 1;
                }
                v24 = a1->f0x2c8_32;
                if (v24 != 0x1ffff) {
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v26 = v24 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((v24 ^ v27) > 0x1ffff) {
                        v9 = (struct s_1454ba4b0_1 *)(uint64_t)v26;
                        return 1;
                    }
                    v28 = v25->f0x30_32;
                    if ((v27 & v28) != v28) {
                        v9 = (struct s_1454ba4b0_1 *)(uint64_t)v26;
                        return 1;
                    }
                    v29 = (void *)v25->f0x0_64;
                    if (v29 == NULL) {
                        v9 = (struct s_1454ba4b0_1 *)(uint64_t)v26;
                        return 1;
                    }
                    v30 = ((char *)(v29)) + v26 * v25->f0x8_32;
                    v9 = (struct s_1454ba4b0_1 *)sub_14094f240(*(uint32_u *)(((char *)(v30)) + 136));
                    if ((uint8_t)(uint64_t)v9 == 0) {
                        return 1;
                    }
                    a1->f0x29a_8 = a1->f0x29a_8 | 0x10;
                    sub_143d610b0(((struct s_143b42960_0 *)(a1)), v5->f0x9c_32);
                    sub_143d61650(v1, v5);
                    a1->f0x28c_32 = v10;
                    a1->f0x294_32 = *(uint32_u *)&g_14abbef40;
                    ((int32_t (*)(FD_ANYARGS))sub_1412e5b40)(*(uint64_u *)&g_14a9b3e18, v30, 0,   &v9);
                    a1->f0x2c8_32 = 0x1ffff;
                    return 1;
                }
                sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
                if ((uint8_t)sub_143d614c0(v5, ((struct s_14048a690_39 *)(local_d8)), (uint32_t)v10) == 0) {
                    local_f8 = local_118;
                    sub_145430d40(((struct s_1400ff690_0 *)(local_98)), v5, &local_f8, 1);
                    v31 = *(uint64_u *)&local_98[13];
                    *(uint128_t *)local_d8 = *(uint128_t *)local_98;
                    *(uint64_u *)&local_d8[13] = v31;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_80)));
                    *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_80[24];
                    *(uint8_t *)&local_d8[20] = *(uint8_t *)&local_d8[20] | 1;
                }
                v9 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8fee75e5, ((struct s_1404e9720_34 *)(local_d8)));
                if (v9 == NULL) {
                    v32 = 0x1ffff;
                } else {
                    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v34 = (uint32_t)(((uint64_t)v9 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                    v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                    v9 = (struct s_1454ba4b0_1 *)(uint64_t)v34;
                }
                a1->f0x2c8_32 = v32;
                a1->f0x290_32 = v10;
                return 1;
            }
        }
    }
    if ((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) != 0) {
        ((void (*)(FD_ANYARGS))sub_143d609a0)(a1,   &v9);
        return 1;
    }
    if ((uint8_t)sub_1406ca240(a1->f0x240_32, (uint8_t)a1->f0x29c_32) == 0) {
        sub_1457d63d0(a1, 2);
    }
    sub_143d61080(a1);
    return 0;
}

void sub_143d61080(struct s_143d61080_0 *a1)
{
    a1->f0x299_8 = a1->f0x299_8 & 0xf7;
    a1->f0x278_32 = 0;
    sub_143d609a0(a1);
    sub_14172f260(a1); return;
}

void sub_143d610b0(struct s_143d610b0_0 *a1, uint32_t a2)
{
    struct s_143d610b0_32 *v1;
    uint32_t v2, v6, v8, v12;
    struct s_143d610b0_33 *v3;
    struct s_143d610b0_34 *v4;
    uint8_t v5, v11;
    float v7, v13;
    struct s_143d610b0_35 *v9;
    struct s_143d610b0_36 *v10;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_143d610b0_32 *)sub_144f1bf10(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x284_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = (struct s_143d610b0_33 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), v2);
        if (v3 != NULL) {
            v4 = (struct s_143d610b0_34 *)v3->f0x8_64;
            v5 = v4->f0x18_8;
            if ((v5 & 1) == 0) {
                v6 = v3->f0x58_32;
                if ((v6 & 0x40000) == 0) {
                    if ((v5 & 2) != 0 && (v5 & 4) == 0) {
                        if ((v6 & 0x400000) == 0) goto L_b8;
                    }
                    v7 = v4->f0x8_f32;
                    if (!(0.0f > v7)) {
                        if (!(0.01f > f32_min_x86(1.0f, v7))) {
                            local_14 = 0;
                            sub_141aba480(v3, 0.0, 0, &local_14, 0, 1);
                        }
                    }
                }
            }
        }
    }
L_b8:
    v8 = a1->f0x288_32;
    if (__builtin_expect(!!(v8 == -1), 1)) {
        return;
    }
    v9 = (struct s_143d610b0_35 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_143d610b0_36 *)v9->f0x8_64;
    v11 = v10->f0x18_8;
    if ((v11 & 1) != 0) {
        return;
    }
    v12 = v9->f0x58_32;
    if ((v12 & 0x40000) != 0) {
        return;
    }
    if ((v11 & 2) != 0 && (v11 & 4) == 0) {
        if ((v12 & 0x400000) == 0) {
            return;
        }
    }
    v13 = v10->f0x8_f32;
    if (!(0.0f > v13)) {
        if (!(0.01f > f32_min_x86(1.0f, v13))) {
            local_18 = 0;
            sub_141aba480(v9, 0.0, 0, &local_18, 0, 1);
        }
    }
    return;
}

uint64_t sub_143d61230(struct s_143d61230_0 *a1, struct s_14096f9f0_0 *a2, uint32_t a3)
{
    struct s_143d61230_32 *v1;
    struct s_143d61230_34 *v2;
    uint32_t v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_143d61230_32 *)sub_14096f9f0(a2, a3);
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1->f0x8_64 + 24) & 1) == 0) {
            if ((v1->f0x58_32 & 0x40000) == 0) {
                local_24 = 0;
                sub_141aba480(v1, 1.0f, 0, &local_24, 0, 1);
                a1->f0x284_32 = v1->f0x60_32;
            }
        }
    }
    v2 = (struct s_143d61230_34 *)sub_141438e80(a2, a3);
    if (v2 != NULL) {
        if ((*(uint8_t *)(v2->f0x8_64 + 24) & 1) == 0) {
            if ((v2->f0x58_32 & 0x40000) == 0) {
                local_28 = 0;
                sub_141aba480(v2, 1.0f, 0, &local_28, 0, 1);
                v3 = v2->f0x60_32;
                a1->f0x288_32 = v3;
                v2 = (struct s_143d61230_34 *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v2;
}

uint128_t sub_143d61310(struct s_143d61310_0 *a1, void *a2, uint32_t a3)
{
    struct s_143d61310_32 *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint8_t local_58[64];

    v1 = (struct s_143d61310_32 *)sub_14096f9f0(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(a1, 29)(a1, *(uint32_u *)(v1->f0x8_64 + 48), local_58);
        v3 = v_fsub32x4(*(uint128_t *)&local_58[48], *(uint128_u *)a2);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    }
    return v2;
}

uint64_t sub_143d613a0(struct s_14096f9f0_0 *a1, uint32_t a2)
{
    struct s_143d613a0_32 *v1;
    struct s_143d613a0_33 *v2;
    uint64_t v3;
    struct s_143d613a0_34 *v4;
    uint32_t v5, v9;
    uint8_t v6, v10;
    float v7, v11;
    struct s_143d613a0_35 *v8;

    v1 = (struct s_143d613a0_32 *)sub_14096f9f0(a1, a2);
    v2 = (struct s_143d613a0_33 *)sub_141438e80(a1, a2);
    if (v1 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_143d613a0_34 *)v1->f0x8_64;
    v6 = v4->f0x18_8;
    v5 = v1->f0x58_32;
    if ((!((v5 >> 18) & 1) & ((v6 & 1) == 0)) != 1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (__builtin_expect(!!((v6 & 2) == 0 || (v6 & 4) != 0 || (v5 & 0x400000) != 0), 0)) {
        v7 = v4->f0x8_f32;
        if (!(0.0f > v7)) {
            if (!(0.01f > f32_min_x86(1.0f, v7))) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = (struct s_143d613a0_35 *)v2->f0x8_64;
    v10 = v8->f0x18_8;
    v9 = v2->f0x58_32;
    if ((!((v9 >> 18) & 1) & ((v10 & 1) == 0)) != 1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v10 & 2) == 0 || (v10 & 4) != 0 || (v9 & 0x400000) != 0) {
        v11 = v8->f0x8_f32;
        v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v11), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32), 0x3c23d70a));
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_143d614c0(struct s_143d614c0_0 *a1, struct s_143d614c0_1 *a2, uint32_t a3)
{
    struct s_141c0e6a0_0 *v1;
    struct s_143d614c0_32 *v2;
    struct s_143d614c0_33 *v3;
    struct s_143d614c0_34 *v4;
    void *v5, *v6, *v15;
    uint32_t v7, v8, v9, v12, v16;
    uint64_t v10, v11, v13, v14, v18, v19;
    bool v17;
    uint128_t local_78;
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = (struct s_141c0e6a0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143d614c0_32 *)sub_141c0e6a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143d614c0_33 *)sub_14096f9f0(a1, a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143d614c0_34 *)v3->f0x8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    v7 = v2->f0x10_32 << 4;
    v6 = (void *)v2->f0x18_64;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)v7 * 9;
    v11 = (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3);
    if (v11 == v10) {
        return 0;
    }
    v12 = *(uint32_u *)v5;
    v13 = v10 + 16;
    v14 = v11 + 16;
    for (;;) {
        v15 = ((char *)(v6)) + v14;
        if (v12 == *(uint32_u *)v15) break;
        if (v8 == v7) {
            v16 = v7;
            goto continue_b23;
        }
        v16 = v8 + 1;
        for (;;) {
            v17 = v16 == v7;
            if (v16 >= v7) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) goto continue_b23;
            v16 = v16 + 1;
        }
        v16 = v7;
    continue_b23:
        v14 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 16;
        if (v14 == v13) {
            return 0;
        }
        v8 = v16;
    }
    v18 = *(uint32_u *)(((char *)(v15)) + 4);
    local_78 = 0;
    sub_1400ff690(((struct s_1400ff690_0 *)(local_68)), a1, v18, &local_78);
    *(uint128_t *)a2 = *(uint128_t *)local_68;
    a2->f0xd_64 = *(uint64_u *)&local_68[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_50)));
    v19 = *(uint64_u *)&local_50[24];
    a2->f0x30_64 = v19;
    return 1;
}

void sub_143d61650(struct s_143d61650_0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_143d61650_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_143d61650_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    uint8_t local_68[72];

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0xe5cda7db)));
    if (v2 == 0) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    ((void (*)(FD_ANYARGS))sub_140fc9250)(local_68, a2, 219);
    v3 = (struct s_14194ab90_0 *)sub_1419cdaa0(0, a1, ((struct s_1401013c0_1 *)(local_68)), 1);
    if (v3 == NULL) {
        return;
    }
    sub_14194ab90(v3, v2);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(8, v3);
            if (sub_144da10f0(a1->f0x9c_32) == 0) {
                return;
            }
            sub_141980f20(a1, ((struct s_14036a5e0_0 *)(v13)), 0, 405, 3, 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int32_t sub_143d61790(uint64_t a1, struct s_141b39340_1 *a2, uint32_t a3)
{
    struct s_143d61790_32 *v1;
    uint32_t v2, v4, v6, v12, v13, v15, v16, v20, v21, v22, v24;
    void *v3, *v11, *v17;
    uint64_t v5, v7, v8, v9, v10;
    struct s_143d61790_33 *v14;
    struct s_143d61790_34 *v18;
    struct s_1403e6060_0 *v19;
    bool v23;

    if (a3 == -1) {
        return 0;
    }
    v1 = (struct s_143d61790_32 *)sub_141b39340(((void *)(a1)), a2);
    v2 = v1->f0x8_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x10_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v5 >> 4) * 272 + ((uint32_t)v5 & 0xf)))) break;
            v6 = (uint32_t)v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)((uint32_t)v5 >> 4) * 272 + (uint8_t)((uint32_t)v5 << 4);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        for (;;) {
            v11 = ((char *)(v3)) + v10;
            if (*(uint32_u *)(((char *)(v11)) + 8) == a3 && *(uint32_u *)(((char *)(v11)) + 12) == 1) {
                v12 = *(uint32_u *)v11;
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v12 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v13 = 0;
                    } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v13 = 0;
                    } else {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 == NULL) {
                            v13 = 0;
                        } else {
                            v18 = (struct s_143d61790_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                            if (v18 == NULL) {
                                v13 = 0;
                            } else {
                                v19 = (struct s_1403e6060_0 *)sub_144f3ea40(((struct class_146628a10 *)(v18->f0x660_64)), 238);
                                if (v19 == NULL) {
                                    v13 = 0;
                                } else if ((uint8_t)sub_1403e6060(v19) != 0) {
                                    v13 = 3;
                                } else {
                                    v13 = 0;
                                }
                            }
                        }
                    }
                }
                v20 = v13 + (v13 == 0);
                if (v20 != 3 && v20 != 0) {
                    v21 = v20;
                    break;
                }
            }
            if ((uint32_t)v5 == v4) {
                v22 = v4;
                goto continue_b29;
            }
            v22 = (uint32_t)v5 + 1;
            for (;;) {
                v23 = v22 == v4;
                if (v22 >= v4) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b29;
                v22 = v22 + 1;
            }
            v22 = v4;
        continue_b29:
            v5 = v22;
            v10 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
            if (v10 == v9) {
                v21 = 2;
                break;
            }
        }
        v24 = (v5 & 0xffffffffffffff00) | (uint8_t)(v21 != 2);
    } else {
        v24 = 0;
    }
    return v24;
}

int32_t sub_143d61950(void *a1, struct s_143d61950_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    struct s_143d61950_32 *v1;
    uint64_t v2, v12, v13, v14, v15, v27, v29;
    void *v3, *v4, *v8, *v16, *v23, *v24, *v34, *v35;
    uint32_t v5, v7, v9, v10, v11, v17, v18, v19, v21, v22, v30, v32, v33, v40;
    bool v6, v41;
    struct s_143d61950_35 *v20;
    struct s_143d61950_36 *v25;
    struct s_14471a4c0_0 *v26;
    struct s_143d61950_37 *v28;
    struct s_143d61950_33 *v31;
    struct s_143d61950_34 *v36;
    struct s_1403e6060_0 *v37;
    uint128_t v38, v39;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a3 == -1), 1)) {
        return 0;
    }
    v1 = (struct s_143d61950_32 *)sub_141b39340(a1, a2);
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_143d12cc0(a2, 0);
    }
    v3 = ((char *)(a1)) + v2 * 6240;
    v4 = *(ptr_u *)(((char *)(v3)) + 48);
    v5 = (uint32_t)sub_145854860(*(uint32_u *)(((char *)(v3)) + 32), v4, (uint8_t)a3);
    local_a4 = v5;
    v6 = v5 == -1;
    v7 = v1->f0x8_32;
    v8 = (void *)v1->f0x10_64;
    local_a0 = v6 ? 0 : (v6 ? 0 : (v5 & 0xf) * 384 + ((uint64_t)(v5 >> 4) * 6160 + (uint64_t)v4) + 16) + 16;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
    if (v13 == v12) {
        return 0;
    }
    v14 = v12 + 16;
    local_b0 = v14;
    v15 = v13 + 16;
    do {
        v16 = ((char *)(v8)) + v15;
        if (*(uint32_u *)(((char *)(v16)) + 8) == a3) {
            v17 = *(uint32_u *)(((char *)(v16)) + 12);
            if (!(v17 == 3)) {
                if (v17 != 4) goto L_b36;
                v30 = *(uint32_u *)v16;
                v19 = (rbp & 0xffffffffffffff00) | 1;
                if (v30 == 0x1ffff) {
                    return v19;
                }
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v32 = v30 & 0x1ffff;
                v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                if ((~v33 & v31->f0x30_32) != 0) {
                    return v19;
                }
                if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                    return v19;
                }
                v34 = (void *)v31->f0x0_64;
                if (v34 == NULL) {
                    return v19;
                }
                v35 = ((char *)(v34)) + v32 * v31->f0x8_32;
                v36 = (struct s_143d61950_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v35)) + 156));
                if (v36 != NULL) {
                    v37 = (struct s_1403e6060_0 *)sub_144f3ea40(((struct class_146628a10 *)(v36->f0x660_64)), 238);
                    if (v37 != NULL) {
                        if ((uint8_t)sub_1403e6060(v37) != 0) {
                            v14 = local_b0;
                            goto L_b36;
                        }
                    }
                }
                        if (__builtin_expect(!!((uint8_t)sub_14471a500(v28->f0xd0_32, v28->f0x1ec_32) != 0), 0)) {
                    return v19;
                }
                local_78 = *(uint128_t *)(((char *)(v35)) + 112);
                v29 = (uint64_t)&local_78;
            } else {
                v18 = *(uint32_u *)v16;
                v19 = (rbp & 0xffffffffffffff00) | 1;
                if (v18 == 0x1ffff) {
                    return v19;
                }
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) {
                    return v19;
                }
                if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    return v19;
                }
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) {
                    return v19;
                }
                v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                v25 = (struct s_143d61950_36 *)sub_144da10f0(*(uint32_u *)(((char *)(v24)) + 156));
                if (v25 != NULL) {
                    v26 = (struct s_14471a4c0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v25->f0x650_64)), 167);
                    if (v26 != NULL) {
                        *(ptr_u *)&local_98[24] = v26;
                        v27 = sub_14471a4c0(v26);
                        v28 = ((struct s_143d61950_37 *)(*(ptr_u *)&local_98[24]));
                        if ((uint8_t)v27 != 0) {
                            v14 = local_b0;
                            goto L_b36;
                        }
                        if ((uint8_t)sub_14471a500(v28->f0xd0_32, v28->f0x1ec_32) != 0) {
                            v14 = local_b0;
                            goto L_b36;
                        }
                    }
                }
                if (local_a4 == -1) {
                    return v19;
                }
                local_68 = *(uint128_t *)(((char *)(v24)) + 112);
                v29 = (uint64_t)&local_68;
            }
            sub_144dc3790(((void *)(v29)), local_98);
            v38 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(local_a0 + 288));
            v39 = v_fmul32x4(v38, v38);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 20.25f)) {
                return v19;
            }
            v14 = local_b0;
        }
    L_b36:
        if (v10 == v9) {
            v40 = v9;
            goto continue_b44;
        }
        v40 = v10 + 1;
        for (;;) {
            v41 = v40 == v9;
            if (v40 >= v9) {
                if (v41) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) goto continue_b44;
            v40 = v40 + 1;
        }
        v40 = v9;
    continue_b44:
        v15 = (uint64_t)(v40 >> 4) * 272 + (uint8_t)(v40 << 4) + 16;
        rbp = 0;
        v10 = v40;
    } while (v15 != v14);
    return 0;
}

void sub_143d61cf0(struct s_143d61cf0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = ((uint32_t)(a2 ^ (uint8_t)v1) & 1) ^ v1;
    a1->f0x298_8 = a1->f0x298_8 | 2;
    return;
}

void sub_143d61d10(struct s_143d61d10_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    a1->f0x298_8 = a1->f0x298_8 | 2;
    return;
}

void sub_143d61d30(struct s_143d61d30_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
    a1->f0x298_8 = a1->f0x298_8 | 2;
    return;
}

void sub_143d61d50(struct s_143d61d50_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
    a1->f0x298_8 = a1->f0x298_8 | 2;
    return;
}

void sub_143d61d70(struct s_143d61d70_0 *a1)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 0x40;
    a1->f0x298_8 = a1->f0x298_8 & 0xfd;
    return;
}

void sub_143d61d90(struct s_143d61d90_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t)a2 << 9) | (a1->f0x298_32 & 0xfffffdff);
    a1->f0x298_32 = v1;
    if (a2 == 0) {
        a1->f0x298_32 = v1 | 0x80;
        if (a1->f0x240_32 == 4) {
            sub_143d61dd0(((struct s_1401f7500_130 *)(a1))); return;
        }
    }
    return;
}

void sub_143d61dd0(struct s_143d61dd0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x254_32 = (uint32_t)sub_1403639b0() * 0xffffff88 + v1;
    return;
}

int32_t sub_143d61e00(void *a1)
{
    uint8_t v1;

    v1 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_t *)a1 & 0x10000000008, 0)));
    return (v1 & 1) != 0 ? -(uint32_t)(v1 >> 1) | 4 : 3;
}

int8_t sub_143d61e40(uint32_t a1, uint8_t a2)
{
    return (a1 == 1) & (a2 >> 4);
}

int8_t sub_143d61e50(uint64_t a1, struct s_141b39340_1 *a2, uint8_t a3)
{
    struct s_143d61e50_32 *v1;
    bool v2;

    v1 = (struct s_143d61e50_32 *)sub_141b39340(((void *)(a1)), a2);
    v2 = (uint32_t)sub_145854860(v1->f0x20_32, ((void *)(v1->f0x30_64)), a3) != -1;
    return v2;
}

int32_t sub_143d61e80(struct s_143d61e80_0 *a1, struct s_141b39340_1 *a2, void *a3, uint8_t a4)
{
    struct s_143d61e80_32 *v1;
    void *v2, *v9;
    uint32_t v3, v7, v8, v12, v13, v14;
    bool v4;
    uint64_t v5, v6, v11;
    struct s_143d61e80_33 *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1658)));
    v1 = (struct s_143d61e80_32 *)sub_141b39340(((void *)(a1->f0x228_64)), a2);
    v2 = (void *)v1->f0x30_64;
    v3 = (uint32_t)sub_145854860(v1->f0x20_32, v2, a4);
    v4 = v3 == -1;
    v5 = v4 ? 0 : (v3 & 0xf) * 384 + ((uint64_t)(v3 >> 4) * 6160 + (uint64_t)v2) + 16;
    v6 = v4 ? 0 : v5 + 16;
    if (v4) {
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1658)));
        return v7;
    }
    v8 = *(uint32_u *)(v5 + 324);
    if (v8 != 0) {
        v9 = *(ptr_u *)(v5 + 328);
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = 0;
        do {
            v12 = *(uint32_u *)(((char *)(v9)) + (v11 << 2));
            if (v12 == 0x1ffff) goto continue_b7;
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v10->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b7;
            if (v13 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a3) {
                v7 = v11;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1658)));
                return v7;
            }
        continue_b7:
            v11 = v11 + 1;
        } while (v8 != v11);
    }
    sub_1458547d0(((struct s_140003fc0_0 *)(v6 + 304)), ((uint64_t)(a3)));
    v7 = v8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1658)));
    return v7;
}

int8_t sub_143d61f90(uint64_t a1, struct s_141b39340_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143d61f90_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (struct s_143d61f90_32 *)sub_141b39340(((void *)(a1)), a2);
    v2 = (void *)v1->f0x30_64;
    v3 = sub_145854860(v1->f0x20_32, v2, a3);
    v4 = 1;
    if ((uint32_t)v3 == -1) {
        return v4;
    }
    v5 = *(uint32_u *)(((char *)(v2)) + (uint64_t)((uint32_t)v3 >> 4) * 6160 + ((uint32_t)v3 & 0xf) * 384 + 384);
    if (v5 == -2) {
        v4 = 0;
    } else if (v5 != -1) {
        v4 = (uint8_t)v5 == a4;
    }
    return v4;
}

int8_t sub_143d62000(uint64_t a1, struct s_141b39340_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143d62000_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (struct s_143d62000_32 *)sub_141b39340(((void *)(a1)), a2);
    v2 = (void *)v1->f0x30_64;
    v3 = sub_145854860(v1->f0x20_32, v2, a3);
    v4 = 1;
    if ((uint32_t)v3 == -1) {
        return v4;
    }
    v5 = *(uint32_u *)(((char *)(v2)) + (uint64_t)((uint32_t)v3 >> 4) * 6160 + ((uint32_t)v3 & 0xf) * 384 + 388);
    if (v5 == -2) {
        v4 = 0;
    } else if (v5 != -1) {
        v4 = (uint8_t)v5 == a4;
    }
    return v4;
}

void sub_143d62070(struct s_143d62070_0 *a1, struct class_1466e1680 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143d62070_32 *v1;
    void *v2, *v6;
    uint32_t v3, v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_1406ca240(a1->f0x240_32, (uint8_t)a1->f0x29c_32) != 0), 0)) {
        v1 = (struct s_143d62070_32 *)a1->f0x228_64;
        v2 = (void *)v1->f0x30_64;
        v3 = (uint32_t)sub_145854860(v1->f0x20_32, v2, a3);
        if (v3 != -1) {
            v4 = a4;
            v5 = (v3 & 0xf) * 384 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 6160);
            v6 = (void *)(v5 + 16);
            if (__builtin_expect(!!(*(uint32_u *)(v5 + 36) > v4), 1)) {
                *(uint128_t *)a2 = *(uint128_t *)(((char *)(v6)) + (v4 << 5) + 32);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int8_t sub_143d62100(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    struct s_143d62100_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    int32_t v4;
    uint8_t local_b8[36];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_143d62100_32 *)sub_140e942c0(((struct s_1400016d0_33 *)(v1)));
        if (v2 != NULL) {
            sub_1458f6430(((void *)(*(uint64_u *)(v2->f0x80_64 + 80))), v2->f0x194_16, local_b8);
            v3 = *(uint128_t *)&local_b8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
                v4 = *(uint32_u *)&local_b8[32];
                v5 = cosf(v4);
                v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v7 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4);
                v8 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v7);
                v9 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v7);
                v10 = v_shuffle32x4(v8, v8, 1, 0, 7, 7);
                v11 = v_fadd32x4(v9, v10);
                v12 = v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 6, 5), v_fsub32x4(v10, v9), 5, 1, -1, 3);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(*(uint128_t *)a2, v3)), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(*(uint128_t *)a3, v3)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + -0.5f;
            }
        }
    }
    return 0;
}

void sub_143d62370(struct s_143d62370_0 *a1, struct class_1466e1680 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3, *v6;
    uint32_t v4;

    v1 = a5;
    if (__builtin_expect(!!((uint8_t)sub_1406ca240(a1->f0x240_32, (uint8_t)a1->f0x29c_32) == 0), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (__builtin_expect(!!(a1->f0x224_32 > a3), 1)) {
        v2 = a1->f0x228_64 + (uint64_t)a3 * 6240;
        v3 = *(ptr_u *)(v2 + 48);
        v4 = (uint32_t)sub_145854860(*(uint32_u *)(v2 + 32), v3, a4);
        if (v4 != -1) {
            v5 = (v4 & 0xf) * 384 + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 6160);
            v6 = (void *)(v5 + 16);
            if (__builtin_expect(!!(*(uint32_u *)(v5 + 36) > v1), 1)) {
                *(uint128_t *)a2 = *(uint128_t *)(((char *)(v6)) + ((uint32_t)v1 << 5) + 32);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143d62420(struct s_143d62420_0 *a1, struct class_1466e1680 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v7;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v5;
    uint32_t v6;

    v1 = a5;
    v2 = ((uint64_t)(sub_143d5f240(a1->f0x8_64, a3)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406ca240(a1->f0x240_32, (uint8_t)a1->f0x29c_32) != 0), 0)) {
        v4 = a1->f0x228_64 + (uint64_t)a3 * 6240;
        v5 = *(ptr_u *)(v4 + 48);
        v6 = (uint32_t)sub_145854860(*(uint32_u *)(v4 + 32), v5, a4);
        v7 = v6 != -1 ? (v6 & 0xf) * 384 + ((uint64_t)(v6 >> 4) * 6160 + (uint64_t)v5) + 16 : 0;
        if (v6 == -1) {
            v3 = 0;
        } else if (*(uint32_u *)(v7 + 164) <= v1) {
            v3 = 0;
        } else {
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)a2 = *(uint128_t *)(v7 + ((uint32_t)v1 << 5) + 176);
            v9 = *(uint32_u *)a2;
            v10 = *(uint128_t *)(v2 + 112);
            v11 = *(uint32_u *)(((char *)((void *)a2)) + 4);
            v12 = a2->f0x8_32;
            v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v10)));
            v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
            v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v14));
            v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v3 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        }
    } else {
        v3 = 0;
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_143d62590(uint64_t a1, void *a2, struct s_141b39340_1 *a3, uint8_t a4)
{
    struct s_143d62590_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;

    v1 = (struct s_143d62590_32 *)sub_141b39340(((void *)(a1)), a3);
    v2 = (void *)v1->f0x30_64;
    v3 = (uint32_t)sub_145854860(v1->f0x20_32, v2, a4);
    if (v3 != -1) {
        v4 = (v3 & 0xf) * 384 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 6160) + 320;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v4;
            return;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_38, a2);
    return;
}

int32_t sub_143d62630(struct s_141b389e0_0 *a1, struct s_143d62630_1 *a2, struct s_143d62630_2 *a3)
{
    a3->f0x1c_8 = 0;
    a3->f0x10_64 = (uint64_t)a2;
    if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
        a3->f0x18_32 = (uint8_t)sub_143d12cc0(a2, 0);
    }
    return sub_141b389e0(a1, a3);
}

void sub_143d62680(struct s_143d62680_0 *a1, void *a2)
{
    struct s_143d62680_32 *v1;
    int16_t v2;
    uint64_t v3;
    struct s_143d62680_33 *v4;
    uint8_t local_28[4];
    uint8_t local_24[4];

    *(uint32_u *)a2 = 0;
    v1 = (struct s_143d62680_32 *)sub_140e942c0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x194_16;
    if ((uint32_t)(int16_t)a1->f0x2c2_16 != v2) {
        sub_14285fca0(((struct s_140245e50_32 *)(v1->f0x80_64)), v2, local_24);
        v3 = (uint64_t)local_24;
    } else {
        v4 = (struct s_143d62680_33 *)v1->f0x80_64;
        sub_14285fcc0(v4->f0x4c_32, ((void *)(v4->f0x50_64)), v2, local_28);
        v3 = (uint64_t)local_28;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    a1->f0x2c2_16 = v2;
    return;
}

int32_t sub_143d62710(struct s_143d62710_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v4, v13;
    uint128_t v3, v8, v9, v10, v11;
    float v5, v12;
    struct s_14096f800_0 *v6;
    struct s_143d62710_32 *v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_1450e1770(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_78, &local_88);
    if ((uint32_t)v1 == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 255;
    } else {
        v3 = local_88;
        v4 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 255;
        v5 = 3.4028235e38f;
        do {
            v6 = (struct s_14096f800_0 *)a1->f0x10_64;
            v7 = (struct s_143d62710_32 *)sub_140803d20(v6, v4);
            if (v7 == NULL) goto continue_b8;
            if ((v7->f0x5a_8 & 0x20) == 0) goto continue_b8;
            local_a8 = 0;
            local_98 = u128(0x3f80000000000000, 0x0);
            if (a1->f0x1c_8 != 1) {
                v8 = 0;
            } else {
                if ((uint8_t)sub_1409714f0(v6, &local_a8, ((uint64_t)(&local_98)), v4, 10, 0) == 0) goto continue_b8;
                v8 = local_a8;
            }
            v9 = v_fsub32x4(v3, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v2 = v5 > v12 ? v4 : (uint32_t)(uint8_t)v2;
            v5 = f32_min_x86(v12, v5);
        continue_b8:
            v13 = v4 + 1;
            v4 = v13;
        } while ((uint32_t)v1 != v4);
    }
    return v2;
}

void sub_143d62850(struct s_143d62850_0 *a1)
{
    a1->f0x260_32 = *(uint32_u *)&g_14abbef40 + 0x2710;
    return;
}

int8_t sub_143d62870(struct s_143d62870_0 *a1, struct s_143d62870_1 *a2, void *a3, uint128_t a4)
{
    uint64_t r15;
    uint64_t v1, v6, v7, v13, v31, v32, v40, v42;
    uint8_t v2, v3, v39;
    struct s_143d62870_32 *v4;
    uint32_t v5, v9, v11, v25, v26, v28, v29, v30, v58;
    struct s_143d62870_33 *v8;
    uint128_t v10, v14, v15, v16, v17, v20, v21, v22, v23, v24, v33, v34, v35, v36, v37, v41, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    struct s_143d62870_34 *v12;
    float v18, v19, v38, v56, v57;
    void *v27, *v43;
    bool v59;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_12c = a4;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)(a4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a4))), 0)) {
        v1 = sub_145cd1030(a2, a3, &local_12c);
        v2 = 1;
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return v2;
        }
    }
    v3 = 1;
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        v4 = (struct s_143d62870_32 *)a1->f0x228_64;
        v5 = 1;
    } else {
        v6 = sub_143d12cc0(a2, 0);
        v7 = sub_141c0f5a0(a1, a2, 0, 0, 0);
        v4 = (struct s_143d62870_32 *)((uint64_t)(uint8_t)v6 * 6240 + a1->f0x228_64);
        v8 = (struct s_143d62870_33 *)sub_140a06bb0(a2->f0x9c_32);
        if (v8 == NULL) {
            r15 = 0;
        } else {
            r15 = v8->f0x1c_8;
        }
        if ((uint32_t)v7 == 0) {
            v5 = v7;
        } else if ((uint32_t)v7 != 1) {
            v3 = 0;
            v5 = v7;
        } else {
            r15 = (r15 & 0xffffffffffffff00) | ((uint8_t)r15 ^ 1);
            v5 = 1;
        }
    }
    local_f8 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    if (__builtin_expect(!!(v4->f0x24_32 == 0), 0)) {
        v9 = (uint32_t)sub_1450e1770(a2);
        if (v9 == 0) {
            return 0;
        }
        v10 = local_118;
        v11 = 0;
        do {
            v12 = (struct s_143d62870_34 *)sub_140803d20(a2, v11);
            if (v12 == NULL) goto continue_b47;
            if ((v12->f0x5a_8 & 0x20) == 0) goto continue_b47;
            local_128 = 0;
            local_108 = u128(0x3f80000000000000, 0x0);
            v13 = ((uint64_t)(sub_1409714f0(a2, &local_128, ((uint64_t)(&local_108)), v11, 10, 0)));
            if ((uint8_t)v13 == 0) goto continue_b47;
            v14 = local_128;
            v15 = v_fsub32x4(v10, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            if (!(as_f32(local_12c) > 0.5f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)))) goto continue_b47;
            v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20))), *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (__builtin_expect(!!(v5 == 0), 1)) {
                if (!(as_f32((uint32_t)v24) > 0.0f)) {
                    return 1;
                }
            } else {
                if (v5 != 1) {
                    return 1;
                }
                if (!(0.0f > as_f32((uint32_t)v24))) {
                    return 1;
                }
            }
        continue_b47:
            v25 = v11 + 1;
            v11 = v25;
        } while (v9 != v11);
        return 0;
    }
    v26 = v4->f0x20_32;
    v28 = v26 << 4;
    v27 = (void *)v4->f0x30_64;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 6160 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v26 & 0xfffffff) * 6160;
    v32 = (uint64_t)(v29 >> 4) * 6160 + (v29 & 0xf) * 384;
    if (__builtin_expect(!!(v32 == v31), 0)) {
        return 0;
    }
    v33 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v34 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v35 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v36 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v37 = local_118;
    v38 = as_f32(local_12c);
    v39 = v3 & a1->f0x2c4_8;
    v40 = v31 + 16;
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v32 + 16;
    do {
        v43 = ((char *)(v27)) + v42;
        if (*(uint32_u *)(((char *)(v43)) + 164) != 0 && (v39 == 0 || *(uint8_t *)(((char *)(v43)) + 192) == (uint8_t)r15) && (v44 = *(uint32_u *)(((char *)(v43)) + 176), v45 = *(uint32_u *)(((char *)(v43)) + 180), v46 = *(uint32_u *)(((char *)(v43)) + 184), v47 = v_fmuladd32x4(v35, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v36))), v48 = v_shuffle32x4(v47, v36, 0, 1, 2, 7), v49 = v_fround_rtz32x4(v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41))), v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49)), v51 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v36), 0, 1, 2, 7), v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v53 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v52, v52, 1, 3)), 0x4200000042000000, v_fneg32x4(v51)), v37), v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7), v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))), v57 = as_f32(rsqrtss(as_u32(v56))), v38 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56)) + 0.5f)) {
            v13 = v28;
            return 1;
        }
        if (v29 == v28) {
            v58 = v28;
            goto continue_b31;
        }
        v58 = v29 + 1;
        for (;;) {
            v59 = v58 == v28;
            if (v58 >= v28) {
                if (v59) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v58 >> 4) * 6160 + (v58 & 0xf)))) goto continue_b31;
            v58 = v58 + 1;
        }
        v58 = v28;
    continue_b31:
        v42 = (uint64_t)(v58 >> 4) * 6160 + (v58 & 0xf) * 384 + 16;
        v29 = v58;
    } while (v42 != v40);
    return 0;
}

int32_t sub_143d62df0(uint32_t a1)
{
    struct s_143d62df0_32 *v1;
    uint64_t v2, v7;
    struct s_143d62df0_33 *v3;
    struct s_143d62df0_34 *v4;
    struct s_1406ca280_0 *v5;
    struct s_143d62df0_35 *v6;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = a1;
    if (v1 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_143d5dfe0(v1, 0) != 0), 0)) {
        return v2;
    }
    v3 = (struct s_143d62df0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_143d62df0_34 *)v3->f0x1088_64;
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_1406ca280_0 *)sub_14285bcd0();
    if (v5 == NULL) {
        return v2;
    }
    if (sub_1406ca280(v5) != 0) {
        v6 = (struct s_143d62df0_35 *)sub_140e942c0(v5);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = v6->f0x19b_8 | ((uint64_t)*(uint32_u *)v6->f0x88_64 << 8);
            if (v7 != 0) {
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v7 == v4->f0x130_64);
            }
        }
    }
    return v2;
}
