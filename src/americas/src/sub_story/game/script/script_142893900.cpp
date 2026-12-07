#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14020a1c0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/system/system_140ca3610.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_140fee040.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee1b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_14135a200.h"
#include "americas/src/sub_story/game/network/network_14135c640.h"
#include "americas/src/sub_story/game/network/network_14135c660.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/task/ai_141733e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/text/text_1418939a0.h"
#include "americas/src/sub_story/game/system/system_1418af250.h"
#include "americas/src/sub_story/game/system/system_14193b8b0.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b990.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/network/network_141a5ba00.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_141a5ba60.h"
#include "americas/src/sub_story/game/network/network_141a5bae0.h"
#include "americas/src/sub_story/game/network/network_141a5bb20.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"
#include "americas/src/sub_story/game/script/script_141b45c30.h"
#include "americas/src/sub_story/game/script/DefaultGameMode.h"
#include "americas/src/sub_story/game/text/text_141be65c0.h"
#include "americas/src/sub_story/game/audio/audio_141cbe1d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/control/control_1423c2420.h"
#include "americas/src/sub_story/game/control/control_1423c25d0.h"
#include "americas/src/sub_story/game/script/script_1425967d0.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/frontend/frontend_1426431a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142643310.h"
#include "americas/src/sub_story/game/renderer/renderer_14274ba70.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/script/script_1427de290.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eb2d0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/script/script_142876f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428783b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428785a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428785b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878680.h"
#include "americas/src/sub_story/game/stats/stats_142878860.h"
#include "americas/src/sub_story/game/streaming/streaming_142885c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0260.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0270.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d03a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/script/script_1429dc1c0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/peds/peds_1430134e0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/text/text_143d9a2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/audio/audio_1458366d0.h"
#include "americas/src/sub_story/game/audio/audio_1458366e0.h"
#include "americas/src/sub_story/game/audio/audio_1458367e0.h"
#include "americas/src/sub_story/game/audio/audio_145836800.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/renderer/renderer_1458dcda0.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed730.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa30.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a35980.h"
#include "americas/src/sub_story/game/script/script_145a635d0.h"
#include "americas/src/sub_story/game/task/ai_145a96340.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da90.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7170.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd6f0.h"
#include "americas/src/sub_story/game/audio/audio_145ebd700.h"
#include "americas/src/sub_story/game/audio/audio_145ebd720.h"

int8_t sub_142893900(struct s_142893900_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x20_32;
    if (v1 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_1428939b0)(  &v2);
        if (__builtin_expect(!!((uint32_t)v2 != 2), 0)) {
            if ((uint32_t)v2 != 0) {
                return (a1->f0x8_32 & 0xfffffffd) == 0;
            }
            sub_142893b20(((char *)((void *)a1)) + 16, __noarg, __noarg, __noarg);
            a1->f0x8_32 = 0;
            return (a1->f0x8_32 & 0xfffffffd) == 0;
        }
    } else {
        if (v1 != 0) {
            return (a1->f0x8_32 & 0xfffffffd) == 0;
        }
        v3 = (uint32_t)sub_142893970(a1->f0x10_32, a1->f0x14_32, a1->f0x18_64);
        if (v3 != 2 && v3 != 1) {
            a1->f0x20_32 = 1;
            return (a1->f0x8_32 & 0xfffffffd) == 0;
        }
    }
    a1->f0x8_32 = 2;
    return (a1->f0x8_32 & 0xfffffffd) == 0;
}

int32_t sub_142893970(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149df77c4 != 0), 0)) {
        v1 = 2;
    } else {
        sub_142897170(a1, a2);
        *(uint64_u *)&g_1478d3d00 = a3;
        sub_142894210(16);
        *(uint32_u *)&g_1478d3cf8 = 1;
        v1 = 0;
    }
    return v1;
}

__regs_t sub_1428939b0(void)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5, v6, v8, v9;
    struct s_1428939b0_32 *v4;
    uint32_t v7;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[368];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = *(uint32_u *)&g_1478d3cf8;
    v2 = *(int32_u *)(g_146750ff0 + (v1 << 2)) + (uint64_t)g_146750ff0;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        local_1a8 = *(uint128_u *)*(uint64_u *)&g_1478d3d00;
        *(uint32_u *)&g_1478b4ac4 = (uint32_t)sub_142893ce0(&local_1a8);
        sub_142893d00();
        *(uint32_u *)&g_1478d3cf8 = 2;
    case 2:
        sub_142893d20(1);
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if ((uint32_t)v3 == 0) {
            *(uint32_u *)&g_1478d3cf8 = 3;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v3 != 2) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478d3cf8 = 5;
        return __regs(  (uint32_t)1,   xmm0);
    case 3:
        if ((uint8_t)sub_142894140() == 0) {
            sub_1428d0270(((struct s_140003340_34 *)(local_180)), 5, &g_1478b4880, &g_1478b48a0);
            v4 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1478d3d00));
            local_198 = *(uint128_u *)v4;
            v5 = sub_142893ce0(&local_198);
            v6 = ((int32_t (*)(FD_ANYARGS))sub_1428d4790)(*(uint32_u *)&g_1478cce28, local_180, v4->f0x18_64, (uint32_t)v5,   &xmm0);
            *(uint32_u *)&g_1478d3cf8 = (uint32_t)(uint8_t)v6 ^ 5;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v7 = 2;
        break;
    case 4:
        v8 = ((int32_t (*)(FD_ANYARGS))sub_1428d47b0)(*(uint32_u *)&g_1478cce28, local_180,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428d47d0(*(uint32_u *)&g_1478cce28);
        if ((uint8_t)sub_142894140() == 0) {
            v9 = ((int32_t (*)(FD_ANYARGS))sub_145a635d0)(*(uint32_u *)&g_1478cce28,   &xmm0);
            if ((uint32_t)v9 == 1) {
                *(uint32_u *)&g_1478d3cf8 = 5;
                return __regs(  (uint32_t)1,   xmm0);
            }
            v7 = 0;
        } else {
            v7 = 2;
        }
        break;
    case 5:
        v7 = 2;
        break;
    default:
        __indirect_jump(__undef64(),   g_146750ff0,   v2,   rdx,   v1,   2,   r8,   r9,   r10,   r11);
    }
    sub_142894180();
    sub_1428941c0();
    sub_1428941e0(0);
    v1 = v7;
    xmm0 = __clobbered_xmm0;
    return __regs(  (uint32_t)v1,   xmm0);
}

void sub_142893b20(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v2, v6, v9;
    uint128_t v3, v19, v21, v22, v32, v34, v35;
    uint64_t v4, v5, v12, v15, v16, v17, v23, v25, v28, v29, v30, v36;
    uint8_t v7, v8;
    v256_t v10, v11, v13, v14, v18, v20, v24, v26, v27, v31, v33;

    v1 = *(uint32_u *)&g_1478cdb84;
    if (v1 > 255) {
        return;
    }
    v2 = *(uint32_u *)&g_1478cdb80;
    if (v2 != 0) {
        v3 = *(uint64_u *)a1;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v3, (uint128_t)*(uint64_u *)(g_1478cce70 + v5))));
            v8 = v7 >> 1;
            if ((v7 & v8 & 1) != 0) {
                return;
            }
            v5 = v5 + 8;
            v9 = v6 + v8;
            v6 = v9;
        } while (v4 != v5);
        if (v9 > 31) {
            return;
        }
        v10 = concat256_128(ymm3h, a4);
        v11 = v_eq32x8(v10, v10);
        v12 = ((uint64_t)v2 + 3) & 0xfffffffffffffffc;
        v13 = zext256_64((uint64_t)v2 - 1);
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = v4 + (uint64_t)&g_1478cce58;
        do {
            v17 = v15 + 4;
            v18 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14), v11);
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_sext32to64x4(v_shuffle32x4(v19, v19, 3, 2, 1, 0));
            __unknown("unlifted vpmaskmovq mem=read",   v16,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
            __unknown("unlifted vpmaskmovq mem=rw",   v16,   trunc128_256(v20),   v22,   extract128_256(v20, 128),   v21);
            v15 = v17;
            v16 = v16 - 32;
        } while (v12 != v15);
        a4 = trunc128_256(v11);
        ymm3h = extract128_256(v11, 128);
    }
    *(uint32_u *)&g_1478cdb80 = v2 + 1;
    v23 = *(uint64_u *)a1;
    *(uint64_u *)g_1478cce70 = v23;
    if (v1 != 0) {
        v24 = concat256_128(ymm3h, a4);
        v25 = (v1 + 3) & 0x1fc;
        v26 = zext256_64((uint64_t)v1 - 1);
        v27 = xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        v29 = ((uint64_t)v1 << 3) + (uint64_t)&g_1478cd258;
        do {
            v30 = v28 + 4;
            v31 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27), v_eq32x8(v24, v24));
            v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
            v33 = v_sext32to64x4(v_shuffle32x4(v32, v32, 3, 2, 1, 0));
            __unknown("unlifted vpmaskmovq mem=read",   v29,   trunc128_256(v33),   extract128_256(v33, 128),   &v34,   &v35);
            __unknown("unlifted vpmaskmovq mem=rw",   v29,   trunc128_256(v33),   v35,   extract128_256(v33, 128),   v34);
            v28 = v30;
            v29 = v29 - 32;
        } while (v25 != v28);
    }
    *(uint32_u *)&g_1478cdb84 = v1 + 1;
    v36 = *(uint64_u *)a1;
    *(uint64_u *)&g_1478cd270 = v36;
    return;
}

int32_t sub_142893ce0(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_add32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (uint32_t)v_add32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)) + 424;
}

void sub_142893d00(void)
{
    *(uint8_t *)&g_1478b4ac8 = 0;
    *(uint32_u *)&g_1478b4ac0 = 0;
    return;
}

uint64_t sub_142893d20(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_18;

    *(uint8_t *)&g_149df77cc = 1;
    QueryPerformanceCounter(&local_18);
    v1 = local_18;
    *(uint64_u *)&g_1478ccab8 = v1;
    *(uint32_u *)&g_1478ccac0 = a1;
    return v1;
}

__regs_t sub_142893d60(void)
{
    uint64_t rbx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23,
        v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t v4, v19, v22, v24, v28;
    uint8_t local_9;
    uint64_t local_8;

    local_8 = rbx;
    v1 = *(uint32_u *)&g_1478b4ac0;
    *(uint8_t *)&g_1478b4ac8 = 0;
    v2 = *(int32_u *)(g_146751008 + (v1 << 2)) + (uint64_t)g_146751008;
    switch (v1) {
    case 0:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_142894220)(8,   &xmm0);
        if ((uint8_t)v3 == 0) {
            *(uint32_u *)&g_1478b4ac0 = 1;
            return __regs(  1,   xmm0);
        }
        v4 = *(uint32_u *)&g_1478cce28;
        *(uint32_u *)&g_1478b4ac0 = 4;
        sub_1428d4ab0(v4);
        return __regs(  1,   xmm0);
    case 1:
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_145071940)(8)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14220f510)(  &xmm0);
            *(uint32_u *)&g_1478b4ac0 = 3;
            return __regs(  1,   xmm0);
        }
        v5 = ((int32_t (*)(FD_ANYARGS))sub_142894220)(  &xmm0);
        if ((uint8_t)v5 != 0) {
            *(uint32_u *)&g_1478b4ac0 = 3;
            return __regs(  1,   xmm0);
        }
        v6 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(0, 0, &local_9,   &xmm0);
        if ((uint8_t)v6 == 0) {
            return __regs(  1,   xmm0);
        }
        if (local_9 != 1) {
            *(uint32_u *)&g_1478b4ac0 = 2;
            return __regs(  1,   xmm0);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14220f510)(  &xmm0);
        *(uint32_u *)&g_1478b4ac0 = 3;
        return __regs(  1,   xmm0);
    case 2:
        v7 = ((int8_t (*)(FD_ANYARGS))sub_142894890)(8);
        local_9 = 0;
        if ((uint8_t)sub_145071940() != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14220f510)(  &xmm0);
            *(uint32_u *)&g_1478b4ac0 = 3;
            return __regs(  1,   xmm0);
        }
        v8 = ((int32_t (*)(FD_ANYARGS))sub_142894220)(  &xmm0);
        if ((uint8_t)v8 != 0) {
            *(uint32_u *)&g_1478b4ac0 = 3;
            return __regs(  1,   xmm0);
        }
        if ((uint8_t)v7 != 0) {
            v9 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(1, 0, &local_9,   &xmm0);
            if ((uint8_t)v9 == 0) {
                return __regs(  1,   xmm0);
            }
            if (local_9 == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_14220f510)(  &xmm0);
                *(uint32_u *)&g_1478b4ac0 = 3;
                return __regs(  1,   xmm0);
            }
        }
        sub_1428948b0(3);
        *(uint8_t *)&g_1478b4ac8 = 1;
        return __regs(  2,   xmm0);
    case 3:
        v10 = ((uint64_t (*)(FD_ANYARGS))sub_145071940)(8,   &xmm0);
        if ((uint8_t)v10 != 0) {
            return __regs(  1,   xmm0);
        }
        v11 = ((int32_t (*)(FD_ANYARGS))sub_142894220)(  &xmm0);
        if ((uint8_t)v11 == 0) {
            *(uint32_u *)&g_1478b4ac0 = 2;
            return __regs(  1,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_1428948c0)(  &xmm0);
        *(uint32_u *)&g_1478b4ac0 = 4;
        return __regs(  1,   xmm0);
    case 4:
        v12 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(8,   &xmm0);
        if ((uint8_t)v12 != 0) {
            v13 = 22;
            sub_1428948b0(v13);
            return __regs(  2,   xmm0);
        }
        if ((uint8_t)sub_1428948d0() == 0) {
            sub_1428948f0();
            v14 = ((int32_t (*)(FD_ANYARGS))sub_142894b70)(  &xmm0);
            if ((uint8_t)v14 == 0) {
                if ((uint8_t)sub_142894ba0() == 0) {
                    v15 = 5;
                    sub_1428948b0(v15);
                    return __regs(  2,   xmm0);
                }
                v16 = 7;
                sub_1428948b0(v16);
                return __regs(  2,   xmm0);
            }
        }
        *(uint32_u *)&g_1478b4ac0 = 5;
        goto L_b33;
    case 5:
        goto L_b33;
    case 6:
        v17 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(8,   &xmm0);
        if ((uint8_t)v17 != 0) {
            v13 = 22;
            sub_1428948b0(v13);
            return __regs(  2,   xmm0);
        }
        if (__builtin_expect(!!((uint8_t)sub_1428948d0() == 0), 1)) {
            v18 = ((int8_t (*)(FD_ANYARGS))sub_142894bd0)(  &xmm0);
            if ((uint8_t)v18 == 0) {
                return __regs(  2,   xmm0);
            }
        }
        if (*(uint8_t *)&g_1478b2ccd != 1) {
            v19 = *(uint32_u *)&g_149df77c4;
            if (v19 - 12 < 3 || v19 == 18) {
                sub_1428941e0(0);
                return __regs(  0,   xmm0);
            }
        }
        *(uint32_u *)&g_1478b4ac0 = 7;
        ((__regs_t (*)(FD_ANYARGS))sub_142894c00)(  &xmm0);
        return __regs(  1,   xmm0);
    case 7:
        v20 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(8,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v20 != 0), 1)) {
            v21 = 22;
            sub_1428948b0(v21);
            return __regs(  2,   xmm0);
        }
        sub_142894ce0();
        if (__builtin_expect(!!(*(uint8_t *)&g_1478b2ccd == 1), 0)) {
            xmm0 = __clobbered_xmm0;
            sub_1428941e0(0);
            return __regs(  0,   xmm0);
        }
        v22 = *(uint32_u *)&g_149df77c4;
        if (v22 > 17) {
            v23 = 1;
            xmm0 = __clobbered_xmm0;
            return __regs(  v23,   xmm0);
        }
        v24 = v22 & 0x1f;
        if (lshr32(0x109e0, v24) & 1) {
            *(uint32_u *)&g_1478b4ac0 = 8;
            v23 = 1;
            xmm0 = __clobbered_xmm0;
            return __regs(  v23,   xmm0);
        }
        if (lshr32(0x2840e, v24) & 1) {
            xmm0 = __clobbered_xmm0;
            sub_1428941e0(0);
            return __regs(  0,   xmm0);
        }
        v23 = 1;
        xmm0 = __clobbered_xmm0;
        return __regs(  v23,   xmm0);
    case 8:
        v25 = ((int32_t (*)(FD_ANYARGS))sub_142894f80)(8);
        v26 = ((int32_t (*)(FD_ANYARGS))sub_142894fa0)(1, (uint32_t)v25,   &xmm0);
        if ((uint32_t)v26 == 2) {
            return __regs(  2,   xmm0);
        }
        *(uint32_u *)&g_1478b4ac0 = 9;
        break;
    case 9:
        break;
    case 10:
        v27 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(8,   &xmm0);
        if ((uint8_t)v27 != 0) {
            v13 = 22;
            sub_1428948b0(v13);
            return __regs(  2,   xmm0);
        }
        v28 = -(*(int32_u *)&g_1478b4acc / 1024);
        v29 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(2, v28, &local_9,   &xmm0);
        if ((uint8_t)v29 == 0) {
            return __regs(  1,   xmm0);
        }
        v13 = 3;
        sub_1428948b0(v13);
        return __regs(  2,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   g_146751008,   rdx,   r8,   r9,   r10,   r11);
    }
    v30 = sub_142894f80();
    v31 = ((int32_t (*)(FD_ANYARGS))sub_142894fa0)(0, (uint32_t)v30,   &xmm0);
    if (__builtin_expect(!!((uint32_t)v31 == 2), 1)) {
        return __regs(  2,   xmm0);
    }
    if ((uint32_t)v31 != 0) {
        return __regs(  1,   xmm0);
    }
    if (*(int32_u *)&g_1478b4acc < 0) {
        *(uint32_u *)&g_1478b4ac0 = 10;
        return __regs(  1,   xmm0);
    }
    if (*(uint32_u *)&g_149df77c4 != 6) {
        sub_1428941e0(0);
        return __regs(  0,   xmm0);
    }
    if ((uint8_t)sub_142894fb0() != 0) {
        return __regs(  0,   xmm0);
    }
    sub_1428941e0(0);
    return __regs(  0,   xmm0);
L_b33:
    if ((uint8_t)sub_1428948d0() != 0) {
        *(uint32_u *)&g_1478b4ac0 = 6;
        return __regs(  1,   xmm0);
    }
    v32 = ((int32_t (*)(FD_ANYARGS))sub_142894bb0)(  &xmm0);
    if ((uint8_t)v32 == 0) {
        return __regs(  1,   xmm0);
    }
    sub_1428d4770(*(uint32_u *)&g_1478cce28);
    v33 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(  &xmm0);
    if (__builtin_expect(!!((uint8_t)v33 != 0), 1)) {
        v13 = 22;
        sub_1428948b0(v13);
        return __regs(  2,   xmm0);
    }
    v34 = ((int32_t (*)(FD_ANYARGS))sub_145a635d0)(*(uint32_u *)&g_1478cce28,   &xmm0);
    if (__builtin_expect(!!((uint32_t)v34 != 1), 1)) {
        *(uint32_u *)&g_1478b4ac0 = 6;
        return __regs(  1,   xmm0);
    }
    if ((uint8_t)sub_142894ba0() == 0) {
        v35 = 6;
        sub_1428948b0(v35);
        return __regs(  2,   xmm0);
    }
    v36 = 8;
    sub_1428948b0(v36);
    return __regs(  2,   xmm0);
}

int8_t sub_142894140(void)
{
    int32_t v1;

    if (*(uint8_t *)&g_1478cce40 == 1) {
        v1 = *(uint32_u *)&g_1478cce28;
        *(uint8_t *)&g_1478cce40 = 0;
        if (v1 >= 0) {
            if ((uint8_t)sub_142894220() == 0) {
                return 1;
            }
        }
    }
    return sub_142894250();
}

uint64_t sub_142894180(void)
{
    uint64_t v1;
    uint64_t local_10;

    *(uint8_t *)&g_149df77cc = 0;
    QueryPerformanceCounter(&local_10);
    v1 = local_10;
    *(uint64_u *)&g_1478ccab8 = v1;
    *(uint32_u *)&g_1478ccac0 = 0;
    return v1;
}

void sub_1428941c0(void)
{
    *(uint32_u *)&g_1478d3cf8 = 0;
    *(uint64_u *)&g_1478d3d00 = 0;
    sub_142894210(0); return;
}

void sub_1428941e0(uint8_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1478ccafc == 0 && *(uint8_t *)&g_1497dfe50 == 1 && *(uint32_u *)&g_1498f828c != 12), 0)) {
        return;
    }
    *(uint8_t *)&g_1478ccafd = a1;
    return;
}

void sub_142894210(uint32_t a1)
{
    *(uint32_u *)&g_149df77c4 = a1;
    return;
}

int32_t sub_142894220(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_145268610();
    *(uint32_u *)&g_1478cce28 = v1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    return sub_140388490();
}

int8_t sub_142894250(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1478cce41;
    if (v1 == 1) {
        *(uint8_t *)&g_1478cce41 = 0;
    }
    return v1;
}

int32_t sub_142894270(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v10, v12, v13, v15, v17, v22, v24, v25;
    uint8_t v2, v3, v7, v21;
    uint64_t v4, v8, v11, v14, v16, v18, v20, v23, v26, v27, v28, v29, v30, v33, v34;
    bool v9, v19;
    void *v31;
    struct s_1411e2830_0 *v32;
    uint8_t local_1d8[56];
    uint8_t local_1a0[64];
    uint8_t local_160[19];
    uint8_t local_148[16];
    uint8_t local_138[108];
    uint64_t local_c8;
    uint32_t local_b8;
    uint8_t local_b4[18];
    uint8_t local_98[4];
    uint8_t local_94[1];
    uint8_t local_93[11];
    uint8_t local_88[4];
    uint8_t local_84[1];
    uint8_t local_83[11];
    uint8_t local_78[4];
    uint8_t local_74[1];
    uint8_t local_73[51];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    *(uint8_t *)a3 = 0;
    sub_1428941e0(1);
    *(uint64_u *)local_1a0 = 0x100000000;
    *(uint8_t *)&local_1a0[8] = 0;
    *(uint64_u *)&local_1a0[16] = 0;
    *(uint32_u *)&local_1a0[24] = 0;
    *(uint64_u *)&local_1a0[32] = 0;
    *(uint32_u *)&local_1a0[40] = 0;
    *(uint8_t *)&local_1a0[48] = 0;
    *(uint64_u *)&local_1a0[52] = 0xffffffff;
    *(uint32_u *)&local_1a0[60] = 0;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_160))->ctor();
    *(uint16_u *)&local_160[16] = 0;
    *(uint8_t *)&local_160[18] = 0;
    sub_142896110(((struct s_142896110_0 *)(local_1a0)), a1, a2);
    if (__builtin_expect(!!(*(uint8_t *)&local_1a0[8] != 1), 1)) {
        sub_142896990(((struct s_142896990_0 *)(local_1a0)));
        if (*(uint8_t *)&local_160[18] != 1) {
            v2 = *(uint8_t *)&g_1478ccb40;
            if (v2 != 0) {
                v3 = v2;
                v4 = (uint64_t)local_1a0;
            } else {
                v5 = *(uint32_u *)&local_1a0[4];
                *(uint128_t *)local_138 = 0;
                *(uint64_u *)&local_138[13] = 0;
                if (v5 > 7) {
                    v6 = ((uint64_t)local_1a0 & 0xffffffffffff0000) | 1;
                    v7 = 0;
                } else {
                    switch ((uint64_t)v5) {
                    case 0:
                        v6 = ((uint64_t)local_1a0 & 0xffffffffffff0000) | 0x8000;
                        v7 = 0;
                        break;
                    case 1:
                        *(uint32_u *)local_138 = 0x7873c1d4;
                        v7 = 1;
                        v6 = 0;
                        break;
                    case 2:
                        v6 = ((uint64_t)local_1a0 & 0xffffffffffff0000) | 68;
                        v7 = 0;
                        break;
                    case 3:
                        v6 = ((uint64_t)local_1a0 & 0xffffffffffff0000) | 204;
                        v7 = 0;
                        break;
                    case 4:
                        *(uint32_u *)local_138 = 0xe2d8d4d7;
                        *(uint32_u *)&local_138[8] = 0x9e2c13c2;
                        v7 = 1;
                        v6 = 0;
                        break;
                    case 5:
                        *(uint64_u *)local_138 = 0x91768726c25ccf4e;
                        v7 = 1;
                        v6 = 0;
                        break;
                    case 6:
                        v8 = 0x7874968e2424e255;
                        goto L_b37;
                    case 7:
                        v8 = 0x7873c1d4e81edc2c;
                        goto L_b37;
                    default:
                        __unreachable();
                    }
                }
            L_b41:
                v9 = a1 == 27;
                v10 = v9 ? (uint32_t)0x5f9e8f30 : 0x9e2894f1;
                sub_144ec8b40();
                v11 = ((uint64_t)(sub_1453d54b0()));
                if (*(uint8_t *)&local_160[16] != 1) {
                    v12 = *(uint32_u *)local_1a0;
                    v13 = *(uint32_u *)&local_1a0[60];
                    if (v7 == 0) {
                        v4 = sub_142358dc0(((void *)(v11)), v12, v13, (uint16_t)v6, 2, v10);
                    } else {
                        v4 = sub_142359850(v11, v12, v13, ((uint64_t)(local_138)), 2, v10);
                    }
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_148)), 0, 0);
                    sub_142896b50(((struct s_142896b50_0 *)(local_1a0)), ((struct s_140008d40_0 *)(local_148)));
                    v14 = *(uint64_u *)local_148;
                    v15 = *(uint32_u *)local_1a0;
                    v16 = *(int8_t *)&local_148[15] < 0 ? (uint64_t)local_148 : (v14 != 0 ? v14 : (uint64_t)&g_14678d1bb);
                    if (v7 == 0) {
                        v4 = sub_1423597e0(v11, v15, ((void *)(v16)), v6, v10);
                    } else {
                        v4 = sub_1423598b0(((void *)(v11)), v15, ((void *)(v16)), ((uint64_t)(local_138)), 2, v10);
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
                }
                v17 = *(uint32_u *)(local_1d8 + ((uint64_t)((uint32_t)*(uint8_t *)&local_160[16] ^ 1) << 2) + 112);
                v18 = sub_142896c20(a1);
                sub_14220f210((uint32_t)v18, v17, v9);
                *(uint64_u *)&g_1478ccb10 = v4;
                v19 = v4 != 0;
                *(uint8_t *)&g_1478ccb40 = v19;
                if (__builtin_expect(!!(v19), 0)) {
                    sub_144ec8b40();
                    sub_1458a6510(sub_1458a6500(), 9, ((struct s_1458a6510_2 *)(&g_1478ccb18)));
                    v3 = *(uint8_t *)&g_1478ccb40;
                } else {
                    v3 = v19;
                }
            }
            if ((v3 & 1) == 0) {
                v1 = 0;
            } else if (*(uint8_t *)&g_1478ccb41 != 1) {
                v1 = 0;
            } else {
                *(uint8_t *)a3 = *(uint8_t *)&g_1478ccb42;
                sub_142896c30();
                *(uint32_u *)&g_1478ccaf4 = 3;
                v1 = (v4 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (__builtin_expect(!!(*(uint8_t *)&g_1478ccb78 != 0), 0)) {
                v20 = (uint64_t)local_1a0;
            } else {
                ((struct class_1461c9710 *)((struct class_1461c9710 *)local_138))->ctor();
                v22 = *(uint32_u *)local_1a0;
                v21 = *(uint8_t *)&local_160[16];
                *(uint32_u *)&local_138[76] = 0xbf800000;
                *(uint32_u *)&local_138[52] = 0xf77a5ece;
                *(uint32_u *)&local_138[88] = v22;
                if (v21 != 1) {
                    *(uint32_u *)&local_138[104] = *(uint32_u *)&local_1a0[60];
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_148)), 0, 0);
                    sub_142896b50(((struct s_142896b50_0 *)(local_1a0)), ((struct s_140008d40_0 *)(local_148)));
                    v23 = *(uint64_u *)local_148;
                    sub_140c1b970(&local_c8, ((void *)(*(int8_t *)&local_148[15] < 0 ? (uint64_t)local_148 : (v23 != 0 ? v23 : (uint64_t)&g_14678d1bb))));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
                }
                v24 = *(uint32_u *)&local_1a0[4] - 1;
                if (__builtin_expect(!!(v24 > 6), 0)) {
                    v25 = 0xd23a3afd;
                    v26 = (uint64_t)&local_b8;
                    v27 = (uint64_t)&local_b4[1];
                    v28 = (uint64_t)local_b4;
                } else {
                    switch ((uint64_t)v24) {
                    case 0:
                        v25 = 0x7873c1d4;
                        v26 = (uint64_t)&local_b8;
                        v27 = (uint64_t)&local_b4[1];
                        v28 = (uint64_t)local_b4;
                        break;
                    case 1:
                        local_b8 = 0xc4a4a05c;
                        *(uint16_u *)local_b4 = 257;
                        v25 = 0xc3881591;
                        v26 = (uint64_t)local_98;
                        v27 = (uint64_t)local_93;
                        v28 = (uint64_t)local_94;
                        break;
                    case 2:
                        *(uint32_u *)&local_b4[12] = 0xc4a4a05c;
                        *(uint16_u *)&local_b4[16] = 257;
                        v25 = 0xc3881591;
                        v26 = (uint64_t)local_88;
                        v27 = (uint64_t)local_83;
                        v28 = (uint64_t)local_84;
                        break;
                    case 3:
                        local_b8 = 0xe2d8d4d7;
                        *(uint16_u *)local_b4 = 257;
                        v25 = 0x9e2c13c2;
                        v26 = (uint64_t)local_78;
                        v27 = (uint64_t)local_73;
                        v28 = (uint64_t)local_74;
                        break;
                    case 4:
                        local_b8 = 0xc25ccf4e;
                        *(uint16_u *)local_b4 = 257;
                        v25 = 0x91768726;
                        v26 = (uint64_t)local_98;
                        v27 = (uint64_t)local_93;
                        v28 = (uint64_t)local_94;
                        break;
                    case 5:
                        *(uint32_u *)&local_b4[12] = 0x2424e255;
                        *(uint16_u *)&local_b4[16] = 257;
                        v25 = 0x7874968e;
                        v26 = (uint64_t)local_88;
                        v27 = (uint64_t)local_83;
                        v28 = (uint64_t)local_84;
                        break;
                    case 6:
                        *(uint32_u *)&local_b4[12] = 0xe81edc2c;
                        *(uint16_u *)&local_b4[16] = 257;
                        v25 = 0x7873c1d4;
                        v26 = (uint64_t)local_88;
                        v27 = (uint64_t)local_83;
                        v28 = (uint64_t)local_84;
                        break;
                    default:
                        __unreachable();
                    }
                }
                *(uint32_u *)v26 = v25;
                *(uint8_t *)v27 = 1;
                *(uint8_t *)v28 = 1;
                ((void (*)(FD_ANYARGS))sub_144ec8b40)(__noarg);
                v29 = sub_14225ccb0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225ccb0_1 *)(local_138)));
                v30 = local_c8;
                *(uint32_u *)&g_1478ccb48 = v29;
                *(uint8_t *)&g_1478ccb78 = (uint32_t)v29 != 0;
                sub_144fb0750(((void *)(v30)));
                sub_144fb0750(((void *)(*(uint64_u *)&local_138[96])));
                *(ptr_u *)local_138 = (void *)&g_1466259a0;
                *(ptr_u *)&local_138[16] = (void *)&g_1466259f8;
                v31 = *(ptr_u *)&local_138[24];
                if (v31 != NULL) {
                    VCALL(v31, 0)(v31, 1);
                }
                *(ptr_u *)local_138 = (void *)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(local_138)));
                v20 = (uint64_t)&local_b8;
            }
            if (*(uint32_u *)&g_1478ccb48 != 0) {
                sub_144ec8b40();
                sub_1458a6510(sub_1458a6500(), 0, ((struct s_1458a6510_2 *)(&g_1478ccb50)));
            }
            if (*(uint8_t *)&g_1478ccb78 != 1) {
                v1 = 0;
            } else if (*(uint8_t *)&g_1478ccb79 != 1) {
                v1 = 0;
            } else {
                *(uint8_t *)a3 = *(uint8_t *)&g_1478ccb7a;
                sub_142896bb0();
                *(uint32_u *)&g_1478ccaf4 = 3;
                v1 = (v20 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        *(uint8_t *)a3 = 1;
    }
    *(ptr_u *)local_160 = (void *)&g_1467165d0;
    v32 = ((struct class_1465018d0 *)(*(ptr_u *)&local_160[8]));
    if (v32 != NULL) {
        sub_1411e2830(v32);
    }
    if (*(uint16_u *)&local_1a0[42] != 0) {
        v33 = *(uint64_u *)&local_1a0[32];
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (*(uint16_u *)&local_1a0[26] != 0) {
        v34 = *(uint64_u *)&local_1a0[16];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    return v1;
L_b37:
    *(uint64_u *)local_138 = v8;
    *(uint8_t *)&local_138[20] = 3;
    v7 = 1;
    v6 = 0;
    goto L_b41;
}

int8_t sub_142894890(void)
{
    return ((uint32_t)3684 >> (*(uint32_u *)&g_149df77c4 & 0x1f)) & 1;
}

void sub_1428948b0(uint32_t a1)
{
    *(uint32_u *)&g_14692cf10 = a1;
    return;
}

void sub_1428948c0(void)
{
    sub_142894220(); return;
}

int8_t sub_1428948d0(void)
{
    uint64_t v1;

    v1 = sub_142894ba0();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (*(uint8_t *)&g_1478cdb8c != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1428948f0(void)
{
    uint64_t v1;

    if ((uint8_t)sub_142894ba0() != 0) {
        v1 = 0;
        do {
            sub_14135c660(((struct s_14135c660_0 *)(((char *)((void *)&g_1478b7e50)) + v1)));
            v1 = v1 + 312;
        } while (v1 != 0x13800);
    }
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b4ad0)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b4c08)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b4d40)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b4e78)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b4fb0)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b50e8)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5220)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5358)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5490)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b55c8)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5700)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5838)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5970)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5aa8)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5be0)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5d18)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5e50)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b5f88)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b60c0)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b61f8)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6330)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6468)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b65a0)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b66d8)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6810)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6948)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6a80)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6bb8)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6cf0)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6e28)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b6f60)));
    sub_14135c660(((struct s_14135c660_0 *)(&g_1478b7098)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b71d0)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7298)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7360)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7428)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b74f0)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b75b8)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7680)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7748)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7810)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b78d8)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b79a0)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7a68)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7b30)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7bf8)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7cc0)));
    sub_1428960e0(((struct s_1428960e0_0 *)(&g_1478b7d88))); return;
}

int32_t sub_142894b70(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_142894ba0();
    v2 = *(uint32_u *)&g_1478cce28;
    if ((uint8_t)v1 == 0) {
        return sub_1428d4710(v2);
    }
    return sub_1428d4730(v2);
}

int8_t sub_142894ba0(void)
{
    return *(uint32_u *)&g_149df77c4 - 16 < 3;
}

int32_t sub_142894bb0(void)
{
    return sub_1428d4750(*(uint32_u *)&g_1478cce28, &g_149df77d0);
}

int8_t sub_142894bd0(void)
{
    if ((uint8_t)sub_142894ba0() == 0) {
        return sub_1428954e0();
    }
    sub_142895420();
    return 1;
}

__regs_t sub_142894c00(void)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_142894ba0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        *(uint32_u *)&g_14692cef8 = 1;
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b727c)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7344)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b740c)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b74d4)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b759c)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7664)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b772c)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b77f4)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b78bc)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7984)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7a4c)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7b14)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7bdc)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7ca4)));
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7d6c)));
        return __tailcall(sub_140c9ed70(((struct s_140001830_35 *)(&g_1478b7e34))));
    }
    return __regs(  v1,   xmm0);
}

void sub_142894ce0(void)
{
    if ((uint8_t)sub_142894ba0() != 0) {
        return;
    }
    if ((uint8_t)sub_142894fe0(0) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b4bd8) != 0) {
            sub_1428950d0(0);
        }
    }
    if ((uint8_t)sub_142894fe0(1) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b4d10) != 0) {
            sub_1428950d0(1);
        }
    }
    if ((uint8_t)sub_142894fe0(2) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b4e48) != 0) {
            sub_1428950d0(2);
        }
    }
    if ((uint8_t)sub_142894fe0(3) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b4f80) != 0) {
            sub_1428950d0(3);
        }
    }
    if ((uint8_t)sub_142894fe0(4) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b50b8) != 0) {
            sub_1428950d0(4);
        }
    }
    if ((uint8_t)sub_142894fe0(5) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b51f0) != 0) {
            sub_1428950d0(5);
        }
    }
    if ((uint8_t)sub_142894fe0(6) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5328) != 0) {
            sub_1428950d0(6);
        }
    }
    if ((uint8_t)sub_142894fe0(7) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5460) != 0) {
            sub_1428950d0(7);
        }
    }
    if ((uint8_t)sub_142894fe0(8) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5598) != 0) {
            sub_1428950d0(8);
        }
    }
    if ((uint8_t)sub_142894fe0(9) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b56d0) != 0) {
            sub_1428950d0(9);
        }
    }
    if ((uint8_t)sub_142894fe0(10) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5808) != 0) {
            sub_1428950d0(10);
        }
    }
    if ((uint8_t)sub_142894fe0(11) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5940) != 0) {
            sub_1428950d0(11);
        }
    }
    if ((uint8_t)sub_142894fe0(12) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5a78) != 0) {
            sub_1428950d0(12);
        }
    }
    if ((uint8_t)sub_142894fe0(13) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5bb0) != 0) {
            sub_1428950d0(13);
        }
    }
    if ((uint8_t)sub_142894fe0(14) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5ce8) != 0) {
            sub_1428950d0(14);
        }
    }
    if ((uint8_t)sub_142894fe0(15) == 0) {
        if ((uint8_t)sub_1428950a0(&g_1478b5e20) != 0) {
            sub_1428950d0(15); return;
        }
    }
    return;
}

int32_t sub_142894f80(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149df77c4;
    if (__builtin_expect(!!(v1 > 16 || !(((uint32_t)0x109e0 >> (v1 & 0x1f)) & 1)), 1)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_1478b4ac4;
    }
    return v2;
}

int32_t sub_142894fa0(uint8_t a1, uint32_t a2)
{
    return sub_142895010(a1, a2);
}

int8_t sub_142894fb0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2779 == 0) {
        v1 = sub_142894fe0(15);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142894fe0(uint32_t a1)
{
    if (a1 > 15) {
        return 0;
    }
    return sub_1406382f0(*(uint8_t *)(g_1478b4bd8 + (uint64_t)a1 * 312));
}

int32_t sub_142895010(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == 0) {
        if ((uint8_t)sub_1428d4810(*(uint32_u *)&g_1478cce28, &g_1478b4acc) == 0) {
            return 1;
        }
        sub_1428d4830(*(uint32_u *)&g_1478cce28);
        if ((uint8_t)sub_142894140() == 0) {
            return 0;
        }
        v1 = 22;
    } else if ((uint8_t)sub_142894140() != 0) {
        v1 = 22;
    } else {
        if ((uint8_t)sub_1428d47f0(*(uint32_u *)&g_1478cce28, a2) != 0) {
            return 1;
        }
        v1 = 4;
    }
    sub_1428948b0(v1);
    return 2;
}

int8_t sub_1428950a0(void *a1)
{
    bool v1;

    v1 = (uint32_t)_strnicmp(a1, ((void *)("SARC")), 4) == 0;
    return v1;
}

void sub_1428950d0(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = (uint64_t)a1 * 200;
    *(uint8_t *)(g_1478b725c + v1) = 0;
    *(uint64_u *)(g_1478b71d0 + v1) = 0;
    *(uint64_u *)(g_1478b71d5 + v1) = 0;
    if ((uint8_t)sub_142894fe0(a1) == 0) {
        sub_142895140(a1, &local_20);
        sub_142895160(((char *)((void *)&g_1478b727c)) + v1, local_20);
        sub_1428951c0(a1);
        sub_1428951f0(a1);
    }
    return;
}

void sub_142895140(uint32_t a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)(g_1478b4ad0 + (uint64_t)a1 * 312);
    return;
}

void sub_142895160(void *a1, uint64_t a2)
{
    uint128_t v1, v2;
    uint8_t local_38[36];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_38[32] = 0;
    sub_1422162d0(a2, ((struct tm *)(local_38)));
    v1 = *(uint64_u *)&local_38[16];
    *(uint64_u *)a1 = v_add32x4(v_shuffle32x4(v1, v1, 1, 0, 2, 3), 0x10000076c);
    v2 = *(uint128_u *)local_38;
    *(uint128_u *)(((char *)(a1)) + 8) = v_shuffle32x4(v2, v2, 3, 2, 1, 0);
    return;
}

void sub_1428951c0(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 200;
    sub_142895270(((struct s_14013b5a0_40 *)(v1 + 0x1478b727c)), ((void *)(v1 + 0x1478b725c))); return;
}

void sub_1428951f0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = a1;
    v2 = v1 * 200;
    sub_142895230(((void *)(v1 * 312 + 0x1478b4ad8)), ((char *)((void *)&g_1478b71d8)) + v2, g_1478b71d0 + v2, ((char *)((void *)&g_1478b71d4)) + v2); return;
}

void sub_142895230(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = wcslen(a1);
    if (a3 != NULL) {
        *(uint32_u *)a3 = 0;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = v1;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = 1;
    }
    return;
}

void sub_142895270(struct s_1428952c0_0 *a1, void *a2)
{
    uint8_t local_2c[10];
    uint8_t local_22[10];

    if (a2 != NULL) {
        *(uint8_t *)a2 = 0;
        sub_1428952c0(a1, ((uint64_t)(local_22)), ((uint64_t)(local_2c)), 1);
        sub_144fcb2d0(a2, 30, ((void *)("%s %s")), local_22, local_2c);
    }
    return;
}

void sub_1428952c0(struct s_1428952c0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3;
    bool v5, v6;
    void *v8;
    uint32_t v9;
    uint32_t local_98;
    uint32_t local_90;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58;
    uint8_t local_50;
    uint8_t local_48;

    local_71 = a4;
    local_70 = a3;
    local_68 = a2;
    sub_14195fac0(&local_60);
    sub_1403df4b0(&local_5c, local_60);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14375dbb0)(local_5c);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_14375db70)(local_5c);
    local_48 = 0;
    sub_1423832a0(&local_48, ((void *)("%02u")), a1->f0x4_32);
    local_50 = 0;
    sub_1423832a0(&local_50, ((void *)("%02u")), a1->f0x8_32);
    local_58 = 0;
    v3 = a1->f0x0_32;
    v4 = (int64_t)v3 * 1374389535;
    sub_1423832a0(&local_58, ((void *)("%02u")), v3 - ((uint32_t)((int64_t)v4 >> 37) + (uint32_t)(v4 >> 63)) * 100);
    v5 = (uint32_t)v2 == 1;
    v6 = (uint32_t)v2 == 0;
    sub_144fcb2d0(((void *)(local_68)), 9, ((void *)("%s%s%s%s%s")), v6 ? (uint64_t)&local_50 : (v5 ? (uint64_t)&local_48 : (uint64_t)&local_58), v1, v6 ? (uint64_t)&local_48 : (v5 ? (uint64_t)&local_50 : (uint64_t)&local_48), v1, (uint32_t)v2 < 2 ? (uint64_t)&local_58 : (uint64_t)&local_50);
    if (local_71 == 0) {
        v7 = a1->f0xc_32;
        local_98 = a1->f0x10_32;
        v8 = (void *)"%02u:%02u";
    } else {
        v7 = a1->f0xc_32;
        v9 = a1->f0x10_32;
        local_90 = a1->f0x14_32;
        local_98 = v9;
        v8 = (void *)"%02u:%02u:%02u";
    }
    sub_144fcb2d0(((void *)(local_70)), 9, v8, v7);
    return;
}

void sub_142895420(void)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    sub_1428958c0();
    v1 = 264;
    v2 = 0;
    do {
        v3 = ((char *)((void *)&g_1478b7e50)) + v1;
        if ((uint8_t)sub_142895950(v3) == 0) goto continue_b5;
        if (v2 == 256) break;
        local_4c = 0;
        local_50 = 0;
        if ((uint8_t)sub_142895960(v3, &local_4c, &local_50) != 0) {
            v4 = local_50;
            *(uint32_u *)local_48 = local_4c;
            *(uint32_u *)&local_48[4] = v4;
            sub_142895970(((struct s_140196350_32 *)(local_48)));
            v2 = v2 + 1;
        }
    continue_b5:
        v1 = v1 + 312;
    } while (v1 != 0x13908);
    sub_1428959d0(1);
    sub_1428959e0(__noarg, __noarg, __noarg, __noarg);
    sub_142895b50();
    return;
}

int8_t sub_1428954e0(void)
{
    uint32_t v1, v11, v14, v41, v42;
    uint64_t v2, v3, v6, v9, v17, v19, v21, v23, v25, v27, v29, v31, v32, v33, v34, v35, v36, v37, v38,
        v39;
    void *v4, *v7, *v8, *v15, *v16;
    uint8_t v5, v10, v12, v13, v18, v20, v22, v24, v26, v28, v30, v43;
    uint128_t v40;
    uint8_t local_1bc[4];
    uint8_t local_1b8[8];
    uint8_t local_1ac[4];
    uint8_t local_1a8[4];
    uint8_t local_1a4[4];
    uint8_t local_1a0[4];
    uint8_t local_19c[4];
    uint8_t local_198[32];
    uint8_t local_178[312];

    if (!(*(int32_u *)&g_149df77d0 < 33)) {
        sub_1428948b0(32);
        v43 = 0;
    } else {
        sub_14135c640(((struct s_14135c660_0 *)(local_178)));
        v1 = 0;
        v2 = 0;
        do {
            *(uint32_u *)local_1bc = v1;
            sub_142895850(local_198, (uint32_t)v2);
            v3 = (uint32_t)strlen(local_198);
            *(ptr_u *)local_1b8 = ((char *)((void *)g_1478b4ad0)) + v2 * 312;
            v4 = (void *)g_1478b4bd8;
            v5 = 0;
            v6 = 0;
            do {
                if (strlen(v4) != v3) goto continue_b9;
                if ((uint32_t)strcmp(v4, local_198) != 0) goto continue_b9;
                if ((v5 & 1) != 0) {
                    sub_1428948b0(33);
                    return (uint8_t)*(uint32_u *)local_1bc & 1;
                }
                v5 = 1;
                if (v2 != v6) {
                    v7 = *(ptr_u *)local_1b8;
                    v8 = ((char *)(v4)) - 264;
                    memcpy(local_178, v7, 312);
                    memcpy(v7, v8, 312);
                    memcpy(v8, local_178, 312);
                }
            continue_b9:
                v4 = ((char *)(v4)) + 312;
                v6 = v6 + 1;
            } while (v6 != 32);
            if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
                v9 = __clobbered_rcx;
                goto continue_b17;
            }
            v10 = *(uint8_t *)(*(uint64_u *)local_1b8 + 264);
            v9 = (__clobbered_rcx & 0xffffffffffffff00) | v10;
            if ((uint8_t)sub_1406382f0(v10) != 0) goto continue_b17;
            v11 = 31;
            do {
                v12 = (uint8_t)sub_1406382f0(*(uint8_t *)(g_1478b4bd8 + (uint64_t)v11 * 312));
                v13 = v12 ^ 1;
                v14 = v11 - v13;
                v11 = v14;
            } while (v11 >= 16 && v12 == 0);
            if (v12 == 0) {
                v9 = v13;
            } else {
                v15 = *(ptr_u *)local_1b8;
                memcpy(local_178, v15, 312);
                v16 = ((char *)((void *)g_1478b4ad0)) + (uint64_t)v14 * 312;
                memcpy(v15, v16, 312);
                memcpy(v16, local_178, 312);
                v9 = __clobbered_rcx;
            }
        continue_b17:
            v1 = (v9 & 0xffffffffffffff00) | (uint8_t)(v2 > 14);
            v2 = v2 + 1;
        } while (v2 != 16);
        v17 = sub_1406382f0(*(uint8_t *)g_1478b4bd8);
        v18 = *(uint8_t *)&g_1478b4d10;
        *(uint32_u *)local_1b8 = v17;
        v19 = sub_1406382f0(v18);
        v20 = *(uint8_t *)&g_1478b4e48;
        *(uint32_u *)local_1bc = v19;
        v21 = sub_1406382f0(v20);
        v22 = *(uint8_t *)&g_1478b4f80;
        *(uint32_u *)local_19c = v21;
        v23 = sub_1406382f0(v22);
        v24 = *(uint8_t *)&g_1478b50b8;
        *(uint32_u *)local_1a0 = v23;
        v25 = sub_1406382f0(v24);
        v26 = *(uint8_t *)&g_1478b51f0;
        *(uint32_u *)local_1a4 = v25;
        v27 = sub_1406382f0(v26);
        v28 = *(uint8_t *)&g_1478b5328;
        *(uint32_u *)local_1a8 = v27;
        v29 = sub_1406382f0(v28);
        v30 = *(uint8_t *)&g_1478b5460;
        *(uint32_u *)local_1ac = v29;
        v31 = sub_1406382f0(v30);
        v32 = sub_1406382f0(*(uint8_t *)&g_1478b5598);
        v33 = sub_1406382f0(*(uint8_t *)&g_1478b56d0);
        v34 = sub_1406382f0(*(uint8_t *)&g_1478b5808);
        v35 = sub_1406382f0(*(uint8_t *)&g_1478b5940);
        v36 = sub_1406382f0(*(uint8_t *)&g_1478b5a78);
        v37 = sub_1406382f0(*(uint8_t *)&g_1478b5bb0);
        v38 = sub_1406382f0(*(uint8_t *)&g_1478b5ce8);
        v39 = sub_1406382f0(*(uint8_t *)&g_1478b5e20);
        v40 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)local_1b8, *(uint8_t *)local_1bc, 8, 8), *(uint8_t *)local_19c, 16, 8), *(uint8_t *)local_1a0, 24, 8), *(uint8_t *)local_1a4, 32, 8), *(uint8_t *)local_1a8, 40, 8), *(uint8_t *)local_1ac, 48, 8), (uint8_t)v31, 56, 8), (uint8_t)v32, 64, 8), (uint8_t)v33, 72, 8), (uint8_t)v34, 80, 8), (uint8_t)v35, 88, 8);
        v41 = movemask8x16(v_shl16x8(insert128(insert128(insert128(insert128(v40, (uint8_t)v36, 96, 8), (uint8_t)v37, 104, 8), (uint8_t)v38, 112, 8), (uint8_t)v39, 120, 8) ^ v_eq32x4(__clobbered_xmm1, __clobbered_xmm1), 7));
        v42 = popcnt32(v41);
        v43 = 1;
        if (*(uint32_u *)&g_149df77d0 != v42) {
            *(uint32_u *)&g_149df77d0 = v42;
        }
    }
    return v43 & 1;
}

void sub_142895850(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = sub_1428958a0(a2);
        *(uint8_t *)a1 = 0;
        if ((uint32_t)v1 != 0) {
            v2 = a2 - (uint32_t)sub_1428958b0((uint32_t)v1);
            sub_144fcb2d0(a1, 22, ((void *)("%s%04d")), "SARC", v2);
        }
    }
    return;
}

int8_t sub_1428958a0(uint32_t a1)
{
    return a1 < 16;
}

int32_t sub_1428958b0(uint32_t a1)
{
    return (int32_t)-(int32_t)(a1 != 1);
}

void sub_1428958c0(void)
{
    uint64_t v1, v2;

    memset(&g_1478cd270, 0, 2048);
    v1 = 0;
    do {
        if (v1 < 32) {
            *(uint64_u *)(g_1478cda80 + (v1 << 3)) = 0;
        }
        v1 = v1 + 1;
    } while (v1 != 256);
    *(uint32_u *)&g_1478cda74 = 0;
    v2 = *(uint64_u *)&g_1478cda78;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1478cda78 = 0;
    *(uint8_t *)&g_1478cdb8c = 0;
    *(uint32_u *)&g_1478cda70 = 0;
    *(uint32_u *)&g_1478cdb84 = 0;
    *(uint32_u *)&g_1478cdb88 = 0;
    return;
}

int8_t sub_142895950(void *a1)
{
    return sub_1428960c0(a1);
}

int8_t sub_142895960(void *a1, void *a2, void *a3)
{
    return sub_142896040(a1, a2, a3);
}

void sub_142895970(struct s_142895970_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v9, v11;
    uint64_t v5, v6, v8;
    bool v10;

    v1 = *(uint32_u *)&g_1478cdb84;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = 0;
    for (;;) {
        v5 = (uint64_t)v4 << 3;
        v6 = v5 + (uint64_t)g_1478cd270;
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = a1->f0x0_64;
            *(uint32_u *)&g_1478cdb84 = v1 + 1;
            *(uint64_u *)v6 = v8;
            break;
        }
        v9 = (v7 ^ v2) | (*(uint32_u *)(g_1478cd274 + v5) ^ v3);
        v10 = v9 != 0;
        if (v9 == 0) break;
        v11 = v10 + v4;
        if (v11 >= 256) break;
        v4 = v11;
    }
    return;
}

void sub_1428959d0(uint8_t a1)
{
    *(uint8_t *)&g_1478cdb8c = a1;
    return;
}

void sub_1428959e0(uint64_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v4, v5, v6, v10, v11, v14, v15;
    uint64_t v2, v3, v7, v8, v13, v17;
    void *v9, *v12, *v16;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1478cdb80;
    *(uint32_u *)&g_1478cda74 = 0;
    *(uint32_u *)&g_1478cdb88 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)&g_1478cdb84;
        if (v5 != 0) {
            v6 = *(uint32_u *)(g_1478cce70 + (v2 << 3));
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                if (v6 == *(uint32_u *)(g_1478cd270 + v8)) goto continue_b14;
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        *(uint32_u *)&g_1478cdb88 = *(uint32_u *)&g_1478cdb88 + 1;
        if ((uint32_t)v3 != *(uint32_u *)&g_1478cda70) {
            v9 = *(ptr_u *)&g_1478cda78;
        } else {
            v10 = ((uint32_t)v3 < 2 ? 1 : (uint32_t)v3 >> 1) + (uint32_t)v3;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
            v11 = *(uint32_u *)&g_1478cda74;
            v12 = *(ptr_u *)&g_1478cda78;
            if (v11 != 0) {
                memcpy(v9, v12, (uint64_t)v11 << 3);
            }
            if (v12 == NULL) {
                v3 = v11;
            } else {
                sub_144d9c130(((uint64_t)(v12)));
                v3 = *(uint32_u *)&g_1478cda74;
            }
            v4 = *(uint32_u *)&g_1478cdb80;
            *(ptr_u *)&g_1478cda78 = v9;
            *(uint32_u *)&g_1478cda70 = v10;
            a2 = __clobbered_xmm1;
            a4 = __clobbered_xmm3;
        }
        v13 = *(uint64_u *)(g_1478cce70 + (v2 << 3));
        v14 = v3 + 1;
        *(uint32_u *)&g_1478cda74 = v14;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v3 << 3)) = v13;
        v3 = v14;
    continue_b14:
        v2 = v2 + 1;
    } while (v2 < v4);
    v15 = *(uint32_u *)&g_1478cdb88;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1478cda78;
        v17 = 0;
        do {
            local_58 = *(uint64_u *)(((char *)(v16)) + (v17 << 3));
            sub_142895f60(&local_58, a2, __noarg, a4);
            v17 = v17 + 1;
            a2 = __clobbered_xmm1;
            a4 = __clobbered_xmm3;
        } while (v15 != v17);
    }
    return;
}

void sub_142895b50(void)
{
    uint32_t v1, v3, v7, v9, v10, v11, v15;
    uint64_t v2, v4, v5, v6, v8, v13, v18;
    void *v12, *v14;
    struct s_142895d00_1 *v16, *v17;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = *(uint32_u *)&g_1478cdb84;
    if (v1 == 0) {
        return;
    }
    local_58 = 0;
    local_5c = 0;
    *(uint64_u *)local_50 = 0;
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)(g_1478cd270 + ((uint64_t)(uint32_t)v2 << 3));
        v5 = -v3;
        local_60 = v2 + 1;
        v6 = 1;
        for (;;) {
            v7 = (uint32_t)(v2 + v6) % v3;
            v8 = *(uint64_u *)(g_1478cd270 + ((uint64_t)v7 << 3));
            if ((uint32_t)v4 != (uint32_t)v8) goto continue_b5;
            if ((uint8_t)sub_142895cf0((uint32_t)(v4 >> 32), v8 >> 32) == 0) {
                v9 = local_60;
                v10 = (v7 == v9 ? v9 : (uint32_t)v2) + 1;
                break;
            }
        continue_b5:
            if ((uint32_t)(v5 + v6 + 1) == 1) {
                v11 = local_5c;
                if (v11 != *(uint32_u *)local_50) {
                    v12 = (void *)local_58;
                } else {
                    v13 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    *(uint64_u *)local_50 = v13;
                    v12 = (void *)sub_144d9c140(4, v13 << 3);
                    v14 = (void *)local_58;
                    if (v11 != 0) {
                        memcpy(v12, v14, (uint64_t)v11 << 3);
                    }
                    if (v14 != NULL) {
                        sub_144d9c130(((uint64_t)(v14)));
                    }
                }
                *(uint64_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = v4;
                v10 = local_60;
                v3 = *(uint32_u *)&g_1478cdb84;
                local_5c = v11 + 1;
                local_58 = (uint64_t)v12;
                break;
            }
            v6 = (uint32_t)v6 + 1;
        }
        v2 = v10;
    } while (v10 < v3);
    v15 = local_5c;
    v16 = (struct s_142895d00_1 *)local_58;
    if (v15 != 0) {
        v17 = v16;
        v18 = (uint64_t)v15 << 3;
        do {
            sub_142895d00(((struct s_140005030_32 *)(local_48)), v17, 0);
            v17 = ((struct s_140196350_32 *)(((char *)((void *)v17)) + 8));
            v18 = v18 - 8;
        } while (v18 != 0);
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16))); return;
    }
    return;
}

int8_t sub_142895cf0(uint32_t a1, uint32_t a2)
{
    return (a1 == a2) | (a2 == 0);
}

void sub_142895d00(struct s_142895d00_0 *a1, struct s_142895d00_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint8_t local_40[31];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(((struct s_142878860_0 *)(local_40)));
    *(uint32_u *)local_40 = 9;
    *(uint64_u *)&local_40[4] = a2->f0x0_64;
    *(uint8_t *)&local_40[30] = a3;
    if ((uint8_t)sub_142895d80(((struct s_142895f30_0 *)(local_40))) == 0) {
        v1 = 0xffffffff;
        v2 = 0;
    } else {
        v1 = a2->f0x0_32;
        v2 = a2->f0x4_32;
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v2;
    return;
}

int8_t sub_142895d80(struct s_142895f30_1 *a1)
{
    uint32_t v1, v2, v5, v10, v12, v14;
    bool v3, v8, v11, v16, v20;
    int32_t v4, v6;
    uint64_t v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_58[33];

    v1 = *(uint32_u *)&g_1478cf0f0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1478cf0f0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint32_u *)&g_1478cf0e8;
            if (v4 != 64) {
                sub_142878860(((struct s_142878860_0 *)(local_58)));
                sub_142895f30(((struct s_142895f30_0 *)(local_58)), a1);
                *(uint8_t *)&local_58[32] = 1;
                if (v4 <= 63) {
                    v5 = *(uint32_u *)&g_1478cf0e0;
                    v6 = v5 != 63 ? v5 + 1 : 0;
                    v7 = (int64_t)v6 * 40;
                    sub_142895f30(((struct s_142895f30_0 *)(g_1478ce6e0 + v7)), ((struct s_142895f30_0 *)(local_58)));
                    *(uint8_t *)(g_1478ce700 + v7) = 1;
                    *(uint32_u *)&g_1478cf0e0 = v6;
                    *(uint32_u *)&g_1478cf0e8 = v4 + 1;
                }
            }
            v8 = v4 != 64;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1478cf0f0)));
            return v8;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_1478cf0f0, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_1478cf100 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_1478cf100;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_1478cf100;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_1478cf100, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_1478cf100;
        do {
            *(uint64_u *)local_58 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1478cf100, 1, local_58) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_1478cf100, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_58 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

struct s_142895f30_0 *sub_142895f30(struct s_142895f30_0 *a1, struct s_142895f30_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = a2->f0x4_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_8 = a2->f0x1c_8;
    a1->f0x1d_8 = a2->f0x1d_8;
    return a1;
}

void sub_142895f60(void *a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint128_t v1, v13, v14;
    uint32_t v2;
    void *v3, *v10;
    uint64_t v4, v6, v9, v11;
    v256_t v5, v7, v8, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_1478cdb80;
    v3 = (void *)&g_1478cce70;
    v4 = 0xffffffffffffff7e;
    while ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v3, v1)) & v_eq32x4(a2, a2) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        if (__builtin_expect(!!(v4 == -3), 0)) {
            return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 + 1;
    }
    *(uint64_u *)v3 = 0;
    *(uint32_u *)&g_1478cdb80 = v2 - 1;
    if (v4 + 130 <= 126) {
        v5 = concat256_128(ymm3h, a4);
        v6 = -v4 & 0xfffffffffffffffc;
        v7 = zext256_64(0xfffffffffffffffc - v4);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = ((char *)(v3)) + 8;
        do {
            v11 = v9 + 4;
            v12 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq32x8(v5, v5));
            __unknown("unlifted vpmaskmovq mem=read",   v10,   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
            __unknown("unlifted vpmaskmovq mem=rw",   v10,   trunc128_256(v12),   v14,   extract128_256(v12, 128),   v13);
            v9 = v11;
            v10 = ((char *)(v10)) + 32;
        } while (v6 != v9);
    }
    *(uint64_u *)&g_1478cd268 = 0;
    return;
}

int8_t sub_142896040(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if ((uint8_t)sub_142895950(a1) != 0) {
        v1 = sub_1412da520(((char *)(sub_1428960a0(a1))) + 2, ((void *)("%03x_%d")), a3, a2);
        if ((uint32_t)v1 == 2) {
            return 1;
        }
    }
    return 0;
}

void *sub_1428960a0(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)(a1)) + 1;
    for (;;) {
        v2 = *(uint8_t *)(((char *)(v1)) - 1);
        if (v2 == 47) {
            a1 = v1;
        } else if (v2 == 0) {
            return a1;
        }
        v1 = ((char *)(v1)) + 1;
    }
}

int8_t sub_1428960c0(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1428960a0(a1)));
    if (*(uint8_t *)v1 != 71) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1 + 1) == 65;
    }
    return v2;
}

void sub_1428960e0(struct s_1428960e0_0 *a1)
{
    a1->f0xc4_16 = 0;
    a1->f0x8c_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x5_64 = 0;
    sub_140c9ed70(((struct s_140001830_35 *)(((char *)((void *)a1)) + 172))); return;
}

void sub_142896110(struct s_142896110_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v6, v8, v13, v14, v18, v19, v24, v25, v29, v30, v34, v35, v39, v40, v44, v45, v49, v50,
        v52, v55, v57, v59;
    uint32_t v2, v3, v4, v5, v7, v10, v15, v21, v26, v31, v36, v41, v56, v60;
    uint8_t v9, v20, v46;
    uint16_t v11, v16, v22, v27, v32, v37, v42, v47, v48, v51, v53, v54, v58;
    void *v12, *v17, *v23, *v28, *v33, *v38, *v43;
    uint8_t local_122;
    uint8_t local_121;
    uint8_t local_120[24];
    uint8_t local_108[64];
    uint8_t local_c8[136];

    v1 = a3;
    local_121 = 0;
    local_122 = 0;
    *(uint64_u *)&local_120[16] = v1;
    if ((uint32_t)a2 <= 41) {
        switch ((uint64_t)(uint32_t)a2) {
        case 0: case 1:
            v2 = 5;
            v3 = 0x45ebea86;
            v4 = 0x192c2240;
            goto L_b42;
        case 2:
            v2 = 1;
            v3 = 0x13941ecb;
            v4 = 0x2184b3a1;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 1;
            goto L_b44;
        case 3:
            goto L_b17;
        case 4:
            v4 = 0x839e76fb;
            goto L_b39;
        case 5: case 6: case 7: case 8:
            v2 = 1;
            v3 = 0x1393cfb0;
            v4 = 0x81061d25;
            goto L_b42;
        case 9: case 10: case 20: case 21:
            v4 = 0x7f1e6913;
            goto L_b39;
        case 11: case 12:
            v4 = 0x81061d25;
            goto L_b39;
        case 13: case 19:
            v2 = 1;
            v3 = 0x1393cfb0;
            v4 = 0x7f1e6913;
            goto L_b42;
        case 14: case 15: case 16: case 17: case 32: case 33:
            v2 = 1;
            v3 = 0x1393cfb0;
            v4 = 0x839e76fb;
            goto L_b42;
        case 18:
            v2 = 1;
            v3 = 0x1393cfb0;
            v4 = 0x7ad2093f;
            goto L_b42;
        case 22:
            a2 = 3;
            goto L_b17;
        case 23:
            sub_142896ca0(15, local_c8, ((struct s_14011ca30_32 *)(local_108)), &local_121, ((uint64_t)(&local_122)));
            if (__builtin_expect(!!(local_121 != 0 || local_122 != 0), 0)) {
                a2 = 23;
                v2 = 6;
                v3 = 0xb8dde840;
                v4 = 0x91e38055;
                goto L_b79;
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v10 = (uint32_t)(((uint64_t (*)(FD_ANYARGS))sub_14100beb0)(local_c8, 23)   + 1);
            ((struct s_14375dbd0_0 * (*)(FD_ANYARGS))sub_14375dbd0)(local_120, local_c8, v10, 0xb8dde840);
            v11 = *(uint16_u *)&local_120[8];
            if (v11 == 0) {
                v6 = 0;
            } else {
                v6 = sub_144d9c140(1, v11);
                v12 = *(ptr_u *)local_120;
                v13 = 0;
                do {
                    *(uint8_t *)(v6 + v13) = *(uint8_t *)(((char *)(v12)) + v13);
                    v13 = v13 + 1;
                } while (v11 != v13);
            }
            if (*(uint16_u *)&local_120[10] != 0) {
                v14 = *(uint64_u *)local_120;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v15 = (uint32_t)(sub_14100beb0(local_108) + 1);
            sub_14375dbd0(((struct s_140123730_33 *)(local_120)), ((uint64_t)(local_108)), v15);
            v16 = *(uint16_u *)&local_120[8];
            if (v16 == 0) {
                v8 = 0;
            } else {
                v8 = sub_144d9c140(1, v16);
                v17 = *(ptr_u *)local_120;
                v18 = 0;
                do {
                    *(uint8_t *)(v8 + v18) = *(uint8_t *)(((char *)(v17)) + v18);
                    v18 = v18 + 1;
                } while (v16 != v18);
            }
            if (__builtin_expect(!!(*(uint16_u *)&local_120[10] != 0), 0)) {
                v19 = *(uint64_u *)local_120;
                if (v19 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 23, 0, 0xb8dde840);
                }
            }
            a2 = 23;
            v2 = 6;
            v3 = 0xb8dde840;
            v4 = 0x3f123904;
            v5 = v11;
            v7 = v16;
            goto L_b43;
        case 24:
            v2 = 7;
            v3 = 0x7a517ac5;
            v4 = 0x9931b3d;
            goto L_b42;
        case 25:
            v2 = 1;
            v3 = 0x8746accb;
            v4 = 0xa525c481;
            goto L_b42;
        case 26:
            v2 = 1;
            goto L_b41;
        case 27:
            v2 = 2;
            v3 = 0x94e9518e;
            v4 = 0x1e227018;
            v20 = 1;
            goto L_b19;
        case 28:
            sub_142896ca0(15, local_c8, ((struct s_14011ca30_32 *)(local_108)), &local_121, ((uint64_t)(&local_122)));
            v20 = 1;
            if (__builtin_expect(!!(local_121 != 0 || local_122 != 0), 0)) {
                a2 = 28;
                v2 = 2;
                v3 = 0x94e9518e;
                v4 = 0x1e227018;
                goto L_b80;
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v21 = (uint32_t)(((uint64_t (*)(FD_ANYARGS))sub_14100beb0)(local_c8, 28)   + 1);
            ((struct s_14375dbd0_0 * (*)(FD_ANYARGS))sub_14375dbd0)(local_120, local_c8, v21, 0x94e9518e);
            v22 = *(uint16_u *)&local_120[8];
            if (v22 == 0) {
                v6 = 0;
            } else {
                v6 = sub_144d9c140(1, v22);
                v23 = *(ptr_u *)local_120;
                v24 = 0;
                do {
                    *(uint8_t *)(v6 + v24) = *(uint8_t *)(((char *)(v23)) + v24);
                    v24 = v24 + 1;
                } while (v22 != v24);
            }
            if (*(uint16_u *)&local_120[10] != 0) {
                v25 = *(uint64_u *)local_120;
                if (v25 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 28, 0, 0x94e9518e);
                }
            }
            a2 = 28;
            v2 = 2;
            v3 = 0x94e9518e;
            v4 = 0xa2f99d4b;
            v5 = v22;
            goto L_b20;
        case 29:
            sub_142896ca0(a3 - 1, local_c8, ((struct s_14011ca30_32 *)(local_108)), &local_121, ((uint64_t)(&local_122)));
            if (local_122 != 0) {
                a2 = 29;
                v2 = 2;
                v3 = 0x88233a8e;
                v4 = 0x74b919d5;
                goto L_b79;
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v26 = (uint32_t)(((uint64_t (*)(FD_ANYARGS))sub_14100beb0)(local_c8, 29)   + 1);
            ((struct s_14375dbd0_0 * (*)(FD_ANYARGS))sub_14375dbd0)(local_120, local_c8, v26, 0x88233a8e);
            v27 = *(uint16_u *)&local_120[8];
            if (v27 == 0) {
                v6 = 0;
            } else {
                v6 = sub_144d9c140(1, v27);
                v28 = *(ptr_u *)local_120;
                v29 = 0;
                do {
                    *(uint8_t *)(v6 + v29) = *(uint8_t *)(((char *)(v28)) + v29);
                    v29 = v29 + 1;
                } while (v27 != v29);
            }
            if (*(uint16_u *)&local_120[10] != 0) {
                v30 = *(uint64_u *)local_120;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v31 = (uint32_t)(sub_14100beb0(local_108) + 1);
            sub_14375dbd0(((struct s_140123730_33 *)(local_120)), ((uint64_t)(local_108)), v31);
            v32 = *(uint16_u *)&local_120[8];
            if (v32 == 0) {
                v8 = 0;
            } else {
                v8 = sub_144d9c140(1, v32);
                v33 = *(ptr_u *)local_120;
                v34 = 0;
                do {
                    *(uint8_t *)(v8 + v34) = *(uint8_t *)(((char *)(v33)) + v34);
                    v34 = v34 + 1;
                } while (v32 != v34);
            }
            if (*(uint16_u *)&local_120[10] != 0) {
                v35 = *(uint64_u *)local_120;
                if (v35 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 29, 0, 0x88233a8e);
                }
            }
            a2 = 29;
            v2 = 2;
            v3 = 0x88233a8e;
            v4 = 0x3dfbde00;
            v5 = v27;
            v7 = v32;
            goto L_b43;
        case 30:
            sub_142896ca0(a3 - 1, local_c8, ((struct s_14011ca30_32 *)(local_108)), &local_121, ((uint64_t)(&local_122)));
            if (local_121 != 0 || local_122 != 0) {
                a2 = 30;
                v2 = 2;
                v3 = 0x3ea735b9;
                v4 = 0xacc398ab;
                goto L_b79;
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v36 = (uint32_t)(((uint64_t (*)(FD_ANYARGS))sub_14100beb0)(local_c8, 30)   + 1);
            ((struct s_14375dbd0_0 * (*)(FD_ANYARGS))sub_14375dbd0)(local_120, local_c8, v36, 0x3ea735b9);
            v37 = *(uint16_u *)&local_120[8];
            if (v37 == 0) {
                v6 = 0;
            } else {
                v6 = sub_144d9c140(1, v37);
                v38 = *(ptr_u *)local_120;
                v39 = 0;
                do {
                    *(uint8_t *)(v6 + v39) = *(uint8_t *)(((char *)(v38)) + v39);
                    v39 = v39 + 1;
                } while (v37 != v39);
            }
            if (*(uint16_u *)&local_120[10] != 0) {
                v40 = *(uint64_u *)local_120;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
            }
            *(uint64_u *)local_120 = 0;
            *(uint32_u *)&local_120[8] = 0;
            v41 = (uint32_t)(sub_14100beb0(local_108) + 1);
            sub_14375dbd0(((struct s_140123730_33 *)(local_120)), ((uint64_t)(local_108)), v41);
            v42 = *(uint16_u *)&local_120[8];
            if (v42 == 0) {
                v8 = 0;
            } else {
                v8 = sub_144d9c140(1, v42);
                v43 = *(ptr_u *)local_120;
                v44 = 0;
                do {
                    *(uint8_t *)(v8 + v44) = *(uint8_t *)(((char *)(v43)) + v44);
                    v44 = v44 + 1;
                } while (v42 != v44);
            }
            if (*(uint16_u *)&local_120[10] != 0) {
                v45 = *(uint64_u *)local_120;
                if (v45 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 30, 0, 0x3ea735b9);
                }
            }
            a2 = 30;
            v2 = 2;
            v3 = 0x3ea735b9;
            v4 = 0xdf5bc432;
            v5 = v37;
            v7 = v42;
            goto L_b43;
        case 31:
            v2 = 2;
            v3 = 0x1f6c4cbd;
            v4 = 0x63cb8477;
            v20 = 1;
            goto L_b19;
        case 34: case 35:
            v4 = 0x98118985;
            break;
        case 36: case 37:
            v4 = 0x9348e083;
            break;
        case 38:
            v2 = 4;
            goto L_b41;
        case 39:
            v2 = 1;
            v3 = 0x871b21f3;
            v4 = 0x3ea94a4a;
            v20 = 1;
            goto L_b19;
        case 40: case 41:
            v2 = 1;
            v3 = 0x1393cfb0;
            v4 = 0x9baca375;
            v20 = 1;
            goto L_b19;
        default:
            __unreachable();
        }
        v2 = 1;
        v3 = 0x33689835;
        goto L_b42;
    L_b19:
        v5 = 0;
        v6 = 0;
    L_b20:
        v7 = 0;
        v8 = 0;
        v9 = 0;
        goto L_b45;
    L_b41:
        v3 = 0x1393cfb0;
        v4 = 0xdcfec2c7;
        goto L_b42;
    L_b79:
        v20 = 0;
    L_b80:
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        goto L_b45;
    L_b39:
        v2 = 1;
        v3 = 0x350bea01;
    L_b42:
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        goto L_b43;
    }
L_b17:
    v2 = 1;
    v3 = 0x1393cfb0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
L_b43:
    v9 = 0;
L_b44:
    v20 = 0;
L_b45:
    v46 = ((uint32_t)a2 == 3) | (*(uint32_u *)&g_149df77c4 == 10);
    a1->f0x8_8 = v46;
    a1->f0x51_8 = 0;
    a1->f0x4_32 = v46 != 0 ? 0 : v2;
    a1->f0x0_32 = v3;
    a1->f0x38_32 = v4;
    v47 = a1->f0x18_16;
    if (__builtin_expect(!!(v47 == (uint16_t)v5 || a1->f0x1a_16 == 0), 0)) {
        v48 = v47;
    } else {
        v49 = a1->f0x10_64;
        if (__builtin_expect(!!(v49 == 0), 1)) {
            v48 = v47;
        } else {
            sub_144d9c130(v49);
            v48 = a1->f0x18_16;
        }
    }
    if (v48 != (uint16_t)v5) {
        a1->f0x18_16 = v5;
        a1->f0x1a_16 = v5;
        if ((uint16_t)v5 == 0) {
            a1->f0x10_64 = 0;
            goto L_b58;
        }
        v50 = sub_144d9c140(1, (uint16_t)v5);
        a1->f0x10_64 = v50;
        v51 = a1->f0x18_16;
    } else {
        v51 = v5;
        v50 = a1->f0x10_64;
    }
    if (v51 != 0) {
        v52 = 0;
        do {
            *(uint8_t *)(v50 + v52) = *(uint8_t *)(v6 + v52);
            v52 = v52 + 1;
        } while (v51 != v52);
    }
L_b58:
    v53 = a1->f0x28_16;
    if (__builtin_expect(!!(v53 == (uint16_t)v7 || a1->f0x2a_16 == 0), 0)) {
        v54 = v53;
    } else {
        v55 = a1->f0x20_64;
        if (__builtin_expect(!!(v55 == 0), 1)) {
            v54 = v53;
        } else {
            sub_144d9c130(v55);
            v54 = a1->f0x28_16;
        }
    }
    if (v54 != (uint16_t)v7) {
        a1->f0x28_16 = v7;
        a1->f0x2a_16 = v7;
        if ((uint16_t)v7 == 0) {
            v56 = *(uint64_u *)&local_120[16];
            a1->f0x20_64 = 0;
            a1->f0x30_8 = v9;
            a1->f0x34_32 = v56;
            a1->f0x52_8 = v20;
            goto L_b73;
        }
        v57 = sub_144d9c140(1, (uint16_t)v7);
        a1->f0x20_64 = v57;
        v58 = a1->f0x28_16;
    } else {
        v58 = v7;
        v57 = a1->f0x20_64;
    }
    if (v58 != 0) {
        v59 = 0;
        do {
            *(uint8_t *)(v57 + v59) = *(uint8_t *)(v8 + v59);
            v59 = v59 + 1;
        } while (v58 != v59);
    }
    v60 = *(uint64_u *)&local_120[16];
    a1->f0x30_8 = v9;
    a1->f0x34_32 = v60;
    a1->f0x52_8 = v20;
    if ((uint16_t)v7 != 0 && v8 != 0) {
        sub_144d9c130(v8);
    }
L_b73:
    if ((uint16_t)v5 != 0 && v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_142896990(struct s_142896990_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v6, v9;
    struct s_1411e2830_0 *v7;
    struct s_1411e2830_0 *v8;
    uint64_t v10, v11;
    uint8_t local_f8[40];
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[144];

    if (a1->f0x51_8 != 0 || a1->f0x8_8 != 0) {
        a1->f0x51_8 = 1;
        return;
    }
    v1 = a1->f0x18_16;
    if (a1->f0x30_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            if (*(uint8_t *)v2 != 0) {
                *(uint64_u *)local_b0 = 9;
                goto L_b8;
            }
        }
        if (a1->f0x28_16 == 0 || *(uint8_t *)a1->f0x20_64 == 0) {
            a1->f0x3c_32 = a1->f0x38_32;
            a1->f0x50_8 = 0;
            a1->f0x51_8 = 1;
            return;
        }
    }
    *(uint64_u *)local_b0 = 9;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
    L_b8:
        if (*(uint8_t *)v2 != 0) {
            sub_14375df10(&local_b8, v2);
            sub_14375df60(((struct s_140c3f7d0_33 *)(local_d0)), ((void *)(local_b8)));
            v3 = *(uint32_u *)&local_b0[4];
            *(uint32_u *)&local_b0[4] = v3 + 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_f8 + ((uint64_t)v3 << 4) + 80)), ((struct s_1414c0120_0 *)(local_d0)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
        }
    }
    if (a1->f0x28_16 != 0) {
        v4 = (void *)a1->f0x20_64;
        if (*(uint8_t *)v4 != 0) {
            sub_14375df10(&local_c0, v4);
            sub_14375df60(((struct s_140c3f7d0_33 *)(local_d0)), ((void *)(local_c0)));
            v5 = *(uint32_u *)&local_b0[4];
            *(uint32_u *)&local_b0[4] = v5 + 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_f8 + ((uint64_t)v5 << 4) + 80)), ((struct s_1414c0120_0 *)(local_d0)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
        }
    }
    if (a1->f0x30_8 == 1) {
        v6 = *(uint32_u *)&local_b0[4];
        *(uint32_u *)&local_b0[4] = v6 + 1;
        sub_1414c0120(((struct s_1414c0120_0 *)(local_f8 + ((uint64_t)v6 << 4) + 80)), a1->f0x34_32);
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d0))->ctor_2(a1->f0x38_32, ((uint64_t)(local_b0)));
    v7 = (struct s_1411e2830_0 *)a1->f0x48_64;
    a1->f0x48_64 = *(uint64_u *)&local_d0[8];
    *(uint64_u *)&local_d0[8] = 0;
    if (v7 != NULL) {
        sub_1411e2830(v7);
        v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d0[8]));
        *(ptr_u *)local_d0 = (void *)&g_1467165d0;
        if (v8 != NULL) {
            sub_1411e2830(v8);
        }
    }
    a1->f0x50_8 = 1;
    v9 = *(uint32_u *)&local_b0[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_a8;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v10)));
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    a1->f0x51_8 = 1;
    return;
}

void sub_142896b50(struct s_142896b50_0 *a1, struct s_14079e350_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x51_8 != 1) {
        return;
    }
    if (a1->f0x50_8 != 1) {
        v1 = a1->f0x3c_32;
        if (v1 == 0) {
            return;
        }
        v2 = ((uint64_t)(sub_1410fbf80(v1, 1)));
    } else {
        if ((uint32_t)sub_14100b7a0(((void *)(a1->f0x48_64)), a2)   == 0) {
            return;
        }
        v2 = sub_14100b8b0(((void *)(a1->f0x48_64)), ((void *)(__noarg)));
    }
    sub_14079e350(a2, ((void *)(v2))); return;
}

void sub_142896bb0(void)
{
    void *v1;

    if (*(uint32_u *)&g_1478ccb48 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_1401268f0();
        sub_14225d290(v1, 7, *(uint32_u *)&g_1478ccb48);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1478ccb78 == 1), 0)) {
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 0, ((struct s_142209460_2 *)(&g_1478ccb50)));
    }
    *(uint8_t *)&g_1478ccb7a = 0;
    *(uint16_u *)&g_1478ccb78 = 0;
    return;
}

int32_t sub_142896c20(uint32_t a1)
{
    return *(uint32_u *)(g_1462fc448 + ((uint64_t)a1 << 2));
}

void sub_142896c30(void)
{
    struct s_142358900_0 *v1;

    if (*(uint64_u *)&g_1478ccb10 != 0) {
        sub_144ec8b40();
        v1 = (struct s_142358900_0 *)sub_1453d54b0();
        sub_142359a70(v1, *(uint64_u *)&g_1478ccb10);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1478ccb40 == 1), 0)) {
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(&g_1478ccb18)));
    }
    *(uint8_t *)&g_1478ccb42 = 0;
    *(uint16_u *)&g_1478ccb40 = 0;
    return;
}

void sub_142896ca0(uint32_t a1, void *a2, struct s_142896ca0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (a4 == NULL) {
        return;
    }
    *(uint8_t *)a4 = 1;
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_142894fe0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_142896d50(a1) == 0) {
        strcpy(a3, sub_142896d70(a1));
        if ((uint32_t)strlen(a3) == 17) {
            if (a3->f0xe_8 == 58) {
                a3->f0xe_8 = 0;
            }
        }
        strcpy(a2, sub_142896da0(a1));
        *(uint8_t *)a4 = 0;
    } else {
        *(uint8_t *)a4 = 0;
        *(uint8_t *)v1 = 1;
    }
    return;
}

int8_t sub_142896d50(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 15), 0)) {
        return 1;
    }
    return *(uint8_t *)(g_1478b7294 + (uint64_t)a1 * 200);
}

void *sub_142896d70(uint32_t a1)
{
    return (void *)(a1 < 16 ? (uint64_t)a1 * 200 + 0x1478b725c : 0);
}

void *sub_142896da0(uint32_t a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v9;
    struct s_142896da0_32 *v5;
    uint32_t v7;
    uint128_t v8;
    uint8_t local_44[12];

    *(uint8_t *)&g_1478cb650 = 0;
    if (a1 > 15) {
        v1 = (void *)&g_1478cb650;
    } else {
        v2 = a1;
        v3 = v2 * 200;
        v4 = v3 + (uint64_t)g_1478b71d0;
        v5 = (struct s_142896da0_32 *)sub_142896f20(a1);
        if (v5 == NULL) {
            sub_142897020(g_1478b4ad0 + v2 * 312 + ((int64_t)*(int32_u *)v4 << 1) + 8, *(uint32_u *)(g_1478b71d4 + v3), g_1478b71dc + v3);
        } else {
            v6 = ((char *)((void *)g_1478b71dc)) + v3;
            *(uint8_t *)v6 = 0;
            if (a1 == 15) {
                sub_142896f70();
                sub_142896fa0(v6, 128, &g_1478b49f0);
            }
            sub_142896fa0(v6, 128, sub_1410fbf80(v5->f0xc_32, 1));
            v7 = *(uint32_u *)(g_1478b4c04 + v2 * 312);
            v8 = sub_142896ff0(v7);
            if ((uint8_t)sub_142897000(v8) != 0) {
                v8 = sub_142897010(v7);
            }
            if ((uint8_t)sub_142897000(v8) != 0) {
                v9 = 100;
            } else if (as_f32((uint32_t)v8) >= 99.0f) {
                v9 = 99;
            } else {
                v9 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v8));
            }
            sub_142215910(local_44, ((void *)(" (%u%%)")), v9);
            sub_142896fa0(v6, 128, local_44);
        }
        v1 = ((char *)((void *)g_1478b71dc)) + v3;
    }
    return v1;
}

uint64_t sub_142896f20(uint32_t a1)
{
    uint64_t v1;
    struct s_142896f20_32 *v2;

    if (a1 <= 15) {
        v1 = sub_142897160(*(uint32_u *)(g_1478b4c04 + (uint64_t)a1 * 312));
        if ((uint32_t)v1 != 0) {
            v2 = ((struct s_140080e00_33 *)(*(ptr_u *)&g_147bdbff0));
            return ((uint64_t)(sub_141787c50(((void *)(v2->f0x20_64)), v2->f0x28_16, (uint32_t)v1)));
        }
    }
    return 0;
}

void sub_142896f70(void)
{
    sub_142897130(&g_1478b49f0, ((void *)("(%s) ")), sub_1410fbf80(0x54f18f9a, 1));
    return;
}

void sub_142896fa0(void *a1, uint32_t a2, void *a3)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 == NULL || a3 == NULL), 0)) {
        return;
    }
    v1 = (uint32_t)sub_140b85430(a1);
    sub_14221faf0(((char *)(a1)) + v1, a3, a2 - v1); return;
}

float sub_142896ff0(uint32_t a1)
{
    return sub_142897110((a1 >> 18) & 0x7f);
}

int8_t sub_142897000(float a1)
{
    return a1 > 99.9995f;
}

float sub_142897010(uint32_t a1)
{
    return sub_142897110(a1 >> 25);
}

void sub_142897020(void *a1, int32_t a2, void *a3)
{
    int16_t v1, v5;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    v1 = *(uint16_u *)a1;
    if (((a2 < 1) | (v1 == 0)) != 0) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 1;
    do {
        if (__builtin_expect(!!((uint8_t)sub_143d9a2c0(0xa971d5e, v2)   == 0), 1)) {
            if (v3 > 126) {
                *(uint8_t *)a3 = 0;
                return;
            }
            v3 = v3 + 1;
            *(uint8_t *)a3 = 42;
            a3 = ((char *)(a3)) + 1;
        } else if ((uint16_t)v2 > 127) {
            if (__builtin_expect(!!((uint16_t)v2 > 2047), 0)) {
                if (v3 > 124) {
                    *(uint8_t *)a3 = 0;
                    return;
                }
                *(uint8_t *)a3 = (uint8_t)((uint32_t)(uint16_t)v2 >> 12) | 0xe0;
                *(uint8_t *)(((char *)(a3)) + 1) = ((uint8_t)(v2 >> 6) & 0x3f) | 0x80;
                *(uint8_t *)(((char *)(a3)) + 2) = ((uint8_t)v2 & 0x3f) | 0x80;
                v3 = v3 + 3;
                a3 = ((char *)(a3)) + 3;
            } else {
                if (v3 > 125) {
                    *(uint8_t *)a3 = 0;
                    return;
                }
                *(uint8_t *)a3 = (uint8_t)(v2 >> 6) | 0xc0;
                *(uint8_t *)(((char *)(a3)) + 1) = ((uint8_t)v2 & 0x3f) | 0x80;
                v3 = v3 + 2;
                a3 = ((char *)(a3)) + 2;
            }
        } else {
            if (v3 > 126) {
                *(uint8_t *)a3 = 0;
                return;
            }
            *(uint8_t *)a3 = v2;
            v3 = v3 + 1;
            a3 = ((char *)(a3)) + 1;
        }
        if (v4 >= (uint32_t)a2) {
            *(uint8_t *)a3 = 0;
            return;
        }
        v5 = *(uint16_u *)(((char *)(a1)) + (v4 << 1));
        v2 = v5;
        v4 = v4 + 1;
    } while (v5 != 0);
    *(uint8_t *)a3 = 0;
    return;
}

float sub_142897110(uint32_t a1)
{
    if (a1 > 126) {
        return 100.0f;
    }
    return (float)(int32_t)a1 * 0.78740156f;
}

int32_t sub_142897130(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    return sub_144e4cc60(a1, 64, a2, shadow_2);
}

int32_t sub_142897160(uint32_t a1)
{
    return (a1 >> 8) & 0x3ff;
}

void sub_142897170(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    sub_1428971e0(&g_1478b4880, a1, a2);
    if ((uint8_t)sub_141cd5270(0xd36668ab) == 0) {
        sub_145a29f90(&g_1478b48a0, ((void *)("Photo"))); return;
    }
    v1 = (void *)sub_1410fbf80(0xd36668ab, 1);
    v2 = strlen(v1);
    sub_142897220(v1, (uint32_t)v2, &g_1478b48a0, 128); return;
}

void sub_1428971e0(void *a1, uint32_t a2, uint32_t a3)
{
    if (a1 != NULL) {
        if (a3 <= 4095) {
            sub_144fcb2d0(a1, 22, ((void *)("%s%03x_%d")), "GA", a3, a2);
        }
    }
    return;
}

void sub_142897220(void *a1, int32_t a2, void *a3, uint32_t a4)
{
    int32_t v1, v3;
    uint32_t v2, v5;
    void *v4;
    bool v6;

    v1 = a4 - 1;
    v2 = 0;
    v3 = 0;
    for (;;) {
        if ((int32_t)v2 >= a2) break;
        v4 = ((char *)(a1)) + v2;
        if (*(uint8_t *)v4 == 0) break;
        if (v3 >= v1) break;
        v5 = (uint32_t)sub_1418af250(v4, a3);
        v6 = v5 != 0;
        a3 = ((char *)(a3)) + 2;
        if (!v6) {
            a3 = ((char *)(a3)) + ((uint32_t)v6 << 1) - 2;
            break;
        }
        v2 = v2 + v5;
        v3 = v3 + 1;
    }
    *(uint16_u *)a3 = 0;
    return;
}

int8_t sub_1428972a0(struct s_1428972a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x54_32;
    if (v1 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_142897360)(  &v2);
        if (__builtin_expect(!!((uint32_t)v2 == 2), 1)) {
            a1->f0x8_32 = 2;
            return 1;
        }
        if ((uint32_t)v2 == 0) {
            a1->f0x8_32 = 0;
            return 1;
        }
    } else if (v1 == 0) {
        v2 = sub_142897300(((char *)((void *)a1)) + 16, a1->f0x50_8);
        if ((uint8_t)v2 == 0) {
            a1->f0x8_32 = 2;
            return 1;
        }
        a1->f0x54_32 = 1;
    }
    return 0;
}

int8_t sub_142897300(void *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((*(uint32_u *)&g_1478b4878 | *(uint32_u *)&g_149df77c4) != 0), 0)) {
        return 0;
    }
    if (a2 == 0) {
        v1 = sub_142897720(a1);
        v2 = 13;
    } else {
        v1 = sub_1428976e0(a1);
        v2 = 14;
    }
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)&g_1478b487c = a2;
        *(uint32_u *)&g_1478b4878 = 1;
        sub_142894210(v2);
        return 1;
    }
    return 0;
}

__regs_t sub_142897360(void)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18;
    uint32_t v4, v11, v19;
    struct s_142897620_0 *v15;
    void *v17;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = *(uint32_u *)&g_1478b4878;
    v2 = *(int32_u *)(g_146751118 + (v1 << 2)) + (uint64_t)g_146751118;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        sub_142893d00();
        *(uint32_u *)&g_1478b4878 = 2;
    case 2:
        sub_142893d20((uint32_t)(*(uint32_u *)&g_149df77c4 == 13) ^ 7);
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_1478b487c != 1), 0)) {
                *(uint32_u *)&g_1478b4878 = 3;
                return __regs(  (uint32_t)1,   xmm0);
            }
            *(uint32_u *)&g_1478b4878 = 5;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v3 != 2) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_14692cf10 == 22), 0)) {
            v4 = 2;
            goto L_b33;
        }
        *(uint32_u *)&g_1478b4878 = 7;
        return __regs(  (uint32_t)1,   xmm0);
    case 3:
        if ((uint8_t)sub_142894140() != 0) {
            sub_1428948b0(22);
            v4 = 2;
            goto L_b33;
        }
        v5 = ((int32_t (*)(FD_ANYARGS))sub_1428d4a50)(*(uint32_u *)&g_1478cce28, &g_1478b4880,   &xmm0);
        if ((uint8_t)v5 == 0) {
            v6 = 34;
            goto L_b28;
        }
        *(uint32_u *)&g_1478b4878 = 4;
        return __regs(  (uint32_t)1,   xmm0);
    case 4:
        v7 = ((int32_t (*)(FD_ANYARGS))sub_1428d4a70)(*(uint32_u *)&g_1478cce28,   &xmm0);
        if ((uint8_t)v7 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428d4a90(*(uint32_u *)&g_1478cce28);
        if (__builtin_expect(!!((uint8_t)sub_142894140() == 0), 0)) {
            if (__builtin_expect(!!((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) != 1), 0)) {
                v4 = 0;
                v8 = 0x3526ed1c;
                v9 = 0xa5e6ca82;
                v10 = 0x474ba0a6;
                goto L_b20;
            }
            sub_1428948b0(35);
            *(uint32_u *)&g_1478b4878 = 7;
            ((void (*)(FD_ANYARGS))sub_142632970)(0x3526ed1c, 0xa5e6ca82, 0x474ba0a6, 0x7ddde3ca, 0, 0, 0, 0,   &xmm0);
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428948b0(22);
        v11 = 0;
        v12 = 0x3526ed1c;
        v13 = 0xa5e6ca82;
        v14 = 0x474ba0a6;
        break;
    case 5:
        v15 = ((struct class_1462fa7e8 *)(*(ptr_u *)&g_1478b4870));
        if (v15 != NULL) {
            v16 = ((int8_t (*)(FD_ANYARGS))sub_142897620)(v15,   &xmm0);
            if ((uint8_t)v16 != 0) {
                *(uint32_u *)&g_1478b4878 = 6;
                return __regs(  (uint32_t)1,   xmm0);
            }
        }
        v6 = 36;
        goto L_b28;
    case 6:
        v17 = *(ptr_u *)&g_1478b4870;
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v6 = 37;
            goto L_b28;
        }
        if (*(uint8_t *)(((char *)(v17)) + 52) != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (*(uint8_t *)(((char *)(v17)) + 53) == 1) {
            v4 = 0;
            v8 = 0x3526ed1c;
            v9 = 0xa5e6ca82;
            v10 = 0x27f49ec9;
            goto L_b20;
        }
        v11 = 0;
        v12 = 0x3526ed1c;
        v13 = 0xa5e6ca82;
        v14 = 0x27f49ec9;
        break;
    case 7:
        sub_142894180();
        sub_142897660();
        v18 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(  &xmm0);
        v19 = (uint32_t)(uint8_t)v18 + 1;
        if (((uint8_t)v19 & 1) == 0) {
            v4 = v19;
            goto L_b33;
        }
        return __regs(  (uint32_t)(uint64_t)v19,   xmm0);
    default:
        __indirect_jump(__undef64(),   g_146751118,   v2,   rdx,   v1,   r8,   r9,   r10,   r11);
    }
    sub_142632970(v12, v13, v14, 0x7ddde3ca, v11, v11, v11, v11);
    v4 = 2;
    goto L_b33;
L_b20:
    sub_142632970(v8, v9, v10, 0x3a2c7fd0, v4, v4, v4, v4);
L_b33:
    sub_142894180();
    sub_1428976a0();
    sub_1428941e0(0);
    v1 = v4;
    xmm0 = __clobbered_xmm0;
    return __regs(  (uint32_t)v1,   xmm0);
L_b28:
    sub_1428948b0(v6);
    *(uint32_u *)&g_1478b4878 = 7;
    return __regs(  (uint32_t)1,   xmm0);
}

int8_t sub_142897620(struct class_1462fa7e8 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x34_8 == 0), 1)) {
        sub_1458dce10(a1);
        if ((uint8_t)sub_14220efb0() != 0) {
            v1 = sub_145268610();
            v2 = sub_143ec8c10((uint32_t)v1);
            a1->f0x30_32 = v2;
            a1->f0x34_8 = 1;
            return 1;
        }
    }
    return 0;
}

void sub_142897660(void)
{
    sub_1428976c0(); return;
}

int32_t sub_142897670(void)
{
    uint64_t v1;
    uint8_t local_1[1];

    v1 = sub_142894270(*(uint32_u *)&g_14692cf10, 0, local_1);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)&g_14692cf10 = 3;
    }
    return v1;
}

void sub_1428976a0(void)
{
    *(uint32_u *)&g_1478b4878 = 0;
    sub_142894210(0); return;
}

void sub_1428976c0(void)
{
    sub_1403c9020(((struct s_140008d40_0 *)(&g_1478ccac8)));
    *(uint32_u *)&g_1478ccad8 = 3;
    return;
}

int8_t sub_1428976e0(void *a1)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    v1 = strlen(a1);
    if (v1 <= 63) {
        sub_144dac8f0(&g_1478b49a0, &local_10, 64);
    }
    return v1 < 64;
}

int8_t sub_142897720(void *a1)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    v1 = strlen(a1);
    if (v1 <= 21) {
        sub_144dac8f0(&g_1478b4880, &local_10, 22);
    }
    return v1 < 22;
}

int32_t sub_142897760(struct s_142897760_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v15, v18, v20, v23, v34, v36, v54, v55, v63, v64, v65;
    uint64_t v3, v4, v5, v6, v7, v9, v11, v12, v16, v17, v19, v21, v22, v26, v28, v29, v30, v32, v40,
        v43, v56, v57, v58;
    struct s_142898300_0 *v8;
    struct s_14274dd60_0 *v10;
    void *v13, *v14, *v24, *v25, *v27, *v33, *v37, *v59, *v60, *v61, *v62;
    struct s_142898300_0 *v31;
    struct s_142897760_32 *v35;
    v256_t v38, v39, v41, v42, v44, v45, v46, v49, v52, v53;
    uint128_t v47, v48, v50, v51;
    uint32_t local_10c;
    uint8_t local_108[65];
    uint8_t local_b8[16];
    uint128_t local_98;

    v1 = a1->f0x10_32;
    if (v1 <= 6) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = (uint32_t)sub_142897e00(a1->f0x18_64, a1->f0x20_64, a1->f0x28_32);
            if (v2 == 2) {
                sub_1428948b0(40);
                a1->f0x10_32 = 6;
            } else if (v2 == 0) {
                a1->f0x10_32 = 1;
            }
            break;
        case 1:
            sub_142893d20(5);
            ((__regs_t (*)(FD_ANYARGS))sub_142897f10)(__noarg, __noarg, __noarg, __noarg,   &v3);
            if ((uint32_t)v3 == 0) {
                a1->f0x10_32 = 2;
            } else if ((uint32_t)v3 == 2) {
                if (*(uint32_u *)&g_14692cf10 == 22) {
                    a1->f0x8_32 = 2;
                } else {
                    a1->f0x10_32 = 6;
                }
            }
            break;
        case 2:
            if (a1->f0x28_32 == 0) {
                a1->f0x10_32 = 3;
            } else {
                v4 = 0;
                v5 = 12;
                do {
                    v6 = a1->f0x18_64 + (v4 << 3);
                    sub_1428982b0(*(uint32_u *)v6, (uint16_t)*(uint32_u *)(v6 + 4), local_b8);
                    sub_14274ba70(((struct s_14274ba70_0 *)(local_108)));
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_b8,   &v7);
                    *(uint64_u *)local_108 = v7;
                    sub_14079e350(((struct s_140008d40_0 *)(&local_108[8])), local_b8);
                    v8 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)(a1->f0x20_64 + (v5 << 1))));
                    *(uint64_u *)&local_108[24] = ((uint64_u)(sub_1428982f0(v8)));
                    v9 = sub_142898300(v8);
                    v10 = ((struct s_14274d960_0 *)(*(ptr_u *)&g_1478d5450));
                    *(uint32_u *)&local_108[32] = v9;
                    *(uint32_u *)&local_108[36] = 1;
                    v11 = sub_14274dd60(((struct class_1462e64f8 *)(v10)), &local_10c, ((struct s_14274dd60_2 *)(local_108)));
                    if ((~(uint8_t)sub_14274d890((uint32_t)v11) & ((uint32_t)v11 != 9)) != 0) {
                        *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 48) = 2;
                    } else {
                        *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 176) = local_10c;
                        *(uint8_t *)(((char *)((void *)a1)) + v4 + 304) = 0;
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(&local_108[8])));
                    v4 = v4 + 1;
                    v5 = v5 + 24;
                } while (v4 < a1->f0x28_32);
                rdi = (uint64_t)&local_108[8];
                a1->f0x10_32 = 3;
            }
            break;
        case 3:
            a1->f0x10_32 = 4;
            if (a1->f0x28_32 != 0) {
                v12 = 0;
                do {
                    v13 = ((char *)((void *)a1)) + (v12 << 2);
                    v14 = ((char *)(v13)) + 176;
                    v15 = *(uint32_u *)v14;
                    if (v15 != -1) {
                        if (*(uint32_u *)(((char *)(v13)) + 48) == 2) {
                            v16 = v15;
                        } else {
                            v17 = sub_14274e0a0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v15);
                            v18 = *(uint32_u *)v14;
                            if ((uint8_t)v17 == 0) {
                                if ((uint8_t)sub_14274e030(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v18) == 0) {
                                    rdi = (uint64_t)local_108;
                                    a1->f0x10_32 = 3;
                                    goto break_b59;
                                }
                                v19 = (uint64_t)a1 + v12 + 304;
                                if (*(uint8_t *)v19 != 0) goto continue_b38;
                                sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), local_108, *(uint32_u *)v14);
                                sub_14528d8a0(*(uint32_u *)&g_14ab42e90, *(uint32_u *)local_108, 2);
                                *(uint8_t *)v19 = 1;
                                goto continue_b38;
                            }
                            v16 = v18;
                        }
                        sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v16);
                        *(uint32_u *)v14 = 0xffffffff;
                    }
                    *(uint32_u *)(((char *)(v13)) + 48) = 2;
                continue_b38:
                    v12 = v12 + 1;
                } while (v12 < a1->f0x28_32);
                rdi = (uint64_t)local_108;
            }
            break;
        case 4:
            v20 = a1->f0x28_32;
            if (v20 == 0) {
                a1->f0x10_32 = 5;
            } else {
                v21 = 0;
                v22 = 12;
                v23 = v20;
                do {
                    v24 = ((char *)((void *)a1)) + (v21 << 2);
                    v25 = ((char *)(v24)) + 48;
                    if (*(uint32_u *)v25 == 2) goto continue_b19;
                    *(uint8_t *)&local_108[64] = 0;
                    *(uint128_t *)local_108 = 0;
                    v26 = v22 << 1;
                    if ((uint8_t)sub_142898330(((struct s_142898330_0 *)(local_108)), sub_142898310(((struct s_14010a760_32 *)(*(uint64_u *)(a1->f0x20_64 + v26))))) == 0) {
                        *(uint32_u *)v25 = 2;
                    } else {
                        v27 = (void *)sub_1428987f0(((struct s_1402cac40_0 *)(*(uint64_u *)(a1->f0x20_64 + v26))));
                        v28 = strlen(v27);
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), v27, (uint32_t)v28);
                        if (*(int8_t *)&local_b8[15] < 0) {
                            local_98 = *(uint128_u *)local_b8;
                        } else {
                            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_98)), ((void *)(*(uint64_u *)local_b8)), *(uint16_u *)&local_b8[8]);
                        }
                        v29 = v21 << 3;
                        v30 = a1->f0x18_64 + v29;
                        sub_142898810(*(uint32_u *)v30, *(uint32_u *)(v30 + 4), ((struct s_14000b810_32 *)(local_108)), ((struct s_140008d40_0 *)(&local_98)));
                        v31 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)(a1->f0x20_64 + v26)));
                        v32 = sub_142898300(v31);
                        v33 = (void *)sub_1428982f0(v31);
                        v34 = (uint32_t)sub_142898b80(*(uint64_u *)&local_108[56], v33, (uint32_t)v32);
                        if (__builtin_expect(!!(v34 == -1), 0)) {
                            sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), &local_10c, *(uint32_u *)(((char *)(v24)) + 176));
                            sub_14528d980(*(uint32_u *)&g_14ab42e90, local_10c, 2);
                            *(uint8_t *)(((char *)((void *)a1)) + v21 + 304) = 0;
                            *(uint32_u *)v25 = 2;
                        } else {
                            v35 = (struct s_142897760_32 *)sub_142898bf0(*(uint32_u *)(a1->f0x18_64 + v29));
                            if (v35 != NULL) {
                                if (v34 == 0) {
                                    v35->f0x58_8 = 1;
                                } else {
                                    v35->f0x58_8 = 0;
                                }
                            }
                        }
                        sub_1403c9020(((struct s_140008d40_0 *)(local_b8)));
                    }
                    v23 = a1->f0x28_32;
                continue_b19:
                    v21 = v21 + 1;
                    v22 = v22 + 24;
                } while (v21 < v23);
                rdi = (uint64_t)local_108;
                a1->f0x10_32 = 5;
            }
            break;
        case 5:
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142898c30)(56)   != 0) {
                sub_1428941e0(0);
                ((void (*)(FD_ANYARGS))sub_142898c90)(0);
                a1->f0x8_32 = 0;
                v36 = a1->f0x28_32;
                if (v36 != 0) {
                    v37 = ((char *)((void *)a1)) + 48;
                    v38 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v39 = v_eq32x8(v38, v38);
                    v40 = ((uint64_t)v36 + 7) & 0xfffffffffffffff8;
                    v41 = zext256_64((uint64_t)v36 - 1);
                    v42 = xor256(v_shuffle64x4(v41, v41, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v43 = 0;
                    do {
                        v44 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                        v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                        v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v39);
                        v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
                        v48 = v_shuffle32x4(v47, v47, 0, 2, 1, 3);
                        v49 = v_shl32x8(v_zext16to32x8(v48), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v37,   v43,   trunc128_256(v49),   extract128_256(v49, 128),   &v50,   &v51);
                        v52 = xor256(v_eq32x8(concat256_128(v50, v51), v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), v39);
                        v53 = v_shl32x8(v_zext16to32x8((((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52))) & v48), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v37,   v43,   0,   trunc128_256(v53),   0,   extract128_256(v53, 128));
                        v43 = v43 + 8;
                    } while (v40 != v43);
                }
            }
            break;
        case 6:
            ((uint64_t (*)(FD_ANYARGS))sub_142894180)(56);
            if ((*(uint32_u *)&g_14692cf10 & 0xfffffffe) != 40) {
                sub_142897660();
                if ((uint8_t)sub_142897670() != 0) {
                    a1->f0x8_32 = 2;
                }
            } else {
                *(uint32_u *)&g_14692cf10 = 3;
                a1->f0x8_32 = 2;
            }
            break;
        default:
            __unreachable();
        }
    }
break_b59:
    v54 = a1->f0x8_32;
    if (v54 != 0) {
        if (__builtin_expect(!!(v54 != 2), 0)) {
            return 0;
        }
        sub_142894180();
        sub_142898c90();
        sub_1428941e0(0);
    }
    v55 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x28_32 == 0) {
        return v55;
    }
    v56 = 0;
    v57 = 0;
    v58 = 0;
    do {
        v59 = (void *)(a1->f0x18_64 + v56);
        v60 = ((char *)((void *)a1)) + (v57 << 2);
        v61 = ((char *)(v60)) + 48;
        if (*(uint32_u *)v61 == 0) {
            sub_142898ca0(v59);
        } else {
            sub_142898cf0(v59);
        }
        v62 = ((char *)(v60)) + 176;
        v63 = *(uint32_u *)v62;
        if (v63 == -1) goto continue_b73;
        if (*(uint32_u *)v61 != 2) {
            v64 = v63;
        } else {
            sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), local_108, v63);
            v65 = *(uint32_u *)local_108;
            if ((~v65 & 0x3fffff) != 0) {
                sub_14528d980(*(uint32_u *)&g_14ab42e90, v65, 2);
                *(uint8_t *)(((char *)((void *)a1)) + v57 + 304) = 0;
            }
            v64 = *(uint32_u *)v62;
        }
        sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v64);
        *(uint32_u *)v62 = 0xffffffff;
    continue_b73:
        sub_142898d40(((struct s_142878680_0 *)(a1->f0x20_64 + v58)));
        v57 = v57 + 1;
        v56 = v56 + 8;
        v58 = v58 + 48;
    } while (v57 < a1->f0x28_32);
    return v55;
}

int32_t sub_142897e00(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    if (a3 > 32) {
        return 2;
    }
    if (a2 == 0) {
        return 2;
    }
    if (*(uint32_u *)&g_149df77c4 != 0) {
        return 2;
    }
    *(uint64_u *)&g_1478cdd50 = a1;
    *(uint32_u *)&g_1478cdd40 = a3;
    *(uint8_t *)&g_1478cdd4c = a3 > 16;
    if (a3 >= 17) {
        *(uint32_u *)&g_1478cdd48 = 16;
        *(uint32_u *)&g_1478cdd44 = 0;
    }
    v1 = sub_144f97130(a3 << 3);
    *(uint64_u *)&g_1478cdcb0 = v1;
    if (a3 != 0) {
        v2 = (void *)&g_1478cdbb0;
        v3 = 0;
        do {
            *(uint64_u *)v2 = a2;
            v4 = sub_144f97130(22);
            v5 = v3 << 3;
            *(uint64_u *)(v1 + v5) = v4;
            v6 = *(uint64_u *)&g_1478cdd50 + v5;
            sub_142897170(*(uint32_u *)v6, *(uint32_u *)(v6 + 4));
            v1 = *(uint64_u *)&g_1478cdcb0;
            strcpy(((void *)(*(uint64_u *)(v1 + v5))), &g_1478b4880);
            v3 = v3 + 1;
            a2 = a2 + 48;
            v2 = ((char *)(v2)) + 8;
        } while (v3 < *(uint32_u *)&g_1478cdd40);
    }
    sub_142894210(17);
    *(uint32_u *)&g_1478cdba4 = 1;
    return 0;
}

__regs_t sub_142897f10(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5, v7, v8, v10, v14, v15, v21, v22, v28, v29, v30, v31, v32, v33;
    bool v4, v11, v18, v24;
    uint32_t v6, v9, v12, v13, v19, v20, v25, v26, v34, v35, v36;
    struct s_142899550_0 *v16;
    uint8_t v17, v23;
    int64_t v27;
    uint8_t local_d8[36];
    uint8_t local_a8[128];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = *(uint32_u *)&g_1478cdba4;
    v2 = *(int32_u *)(g_146751154 + (v1 << 2)) + (uint64_t)g_146751154;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        sub_142893d00();
        *(uint32_u *)&g_1478cdba4 = 2;
    case 2:
        sub_142893d20(2);
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if ((uint32_t)v3 == 0) {
            *(uint32_u *)&g_1478cdba4 = 3;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v3 != 2) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        v1 = 1;
        *(uint32_u *)&g_1478cdba4 = 8;
        return __regs(  (uint32_t)v1,   xmm0);
    case 3:
        v4 = *(uint8_t *)&g_1478cdd4c != 0;
        v5 = v4 ? *(uint32_u *)&g_1478cdd44 : 0;
        v6 = *(uint32_u *)(v4 ? (uint64_t)&g_1478cdd48 : (uint64_t)&g_1478cdd40);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        v7 = ((int32_t (*)(FD_ANYARGS))sub_1428994b0)((v5 << 3) + *(uint64_u *)&g_1478cdcb0, local_a8, v6,   &xmm0);
        if ((uint32_t)v7 == 2) {
            *(uint32_u *)&g_1478cdba4 = 8;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v7 != 0 || v6 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        v8 = 0;
        do {
            v9 = *(uint32_u *)(local_d8 + (v8 << 2) + 48);
            if (v9 == 0) {
                *(uint32_u *)&g_1478cdba4 = 8;
                return __regs(  (uint32_t)1,   xmm0);
            }
            v10 = v8 + 1;
            *(uint32_u *)&g_1478cdba4 = 4;
            *(uint32_u *)(g_1478cdcc0 + ((uint64_t)(uint32_t)(v5 + v8) << 2)) = v9;
            v8 = v10;
        } while (v6 != v8);
        return __regs(  (uint32_t)1,   xmm0);
    case 4:
        v11 = *(uint8_t *)&g_1478cdd4c != 0;
        v12 = v11 ? *(uint32_u *)&g_1478cdd44 : 0;
        v13 = *(uint32_u *)(v11 ? (uint64_t)&g_1478cdd48 : (uint64_t)&g_1478cdd40);
        if (v13 == 0) {
            *(uint32_u *)&g_1478cdba4 = 5;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v14 = v13;
        do {
            v15 = v12;
            v16 = ((struct s_142878680_0 *)(*(ptr_u *)(g_1478cdbb0 + (v15 << 3))));
            if (v16 == NULL) {
                *(uint32_u *)&g_1478cdba4 = 8;
                return __regs(  (uint32_t)1,   xmm0);
            }
            ((void (*)(FD_ANYARGS))sub_142899550)(v16, *(uint32_u *)(g_1478cdcc0 + (v15 << 2)), a3, a4,   &xmm0);
            v12 = v12 + 1;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            v14 = v14 - 1;
        } while (v14 != 0);
        if (*(uint32_u *)&g_1478cdba4 == 8) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478cdba4 = 5;
        return __regs(  (uint32_t)1,   xmm0);
    case 5:
        v17 = *(uint8_t *)&g_1478cdd4c;
        *(uint32_u *)&g_1478cdba4 = 6;
        v18 = v17 != 0;
        v19 = v18 ? *(uint32_u *)&g_1478cdd44 : 0;
        v20 = *(uint32_u *)(v18 ? (uint64_t)&g_1478cdd48 : (uint64_t)&g_1478cdd40);
        if (v20 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        v21 = v20;
        do {
            v22 = ((int32_t (*)(FD_ANYARGS))sub_1428995a0)(*(uint64_u *)(g_1478cdbb0 + ((uint64_t)v19 << 3)),   &xmm0);
            if ((uint32_t)v22 == 2) {
                v1 = 1;
                *(uint32_u *)&g_1478cdba4 = 8;
                return __regs(  (uint32_t)v1,   xmm0);
            }
            if ((uint32_t)v22 == 1) {
                *(uint32_u *)&g_1478cdba4 = 5;
                return __regs(  (uint32_t)1,   xmm0);
            }
            v19 = v19 + 1;
            v21 = v21 - 1;
        } while (v21 != 0);
        return __regs(  (uint32_t)1,   xmm0);
    case 6:
        if ((uint8_t)sub_142894140() == 0) {
            v23 = *(uint8_t *)&g_1478cdd4c;
            *(uint32_u *)&g_1478cdba4 = 7;
            v24 = v23 != 0;
            v25 = v24 ? *(uint32_u *)&g_1478cdd44 : 0;
            v26 = *(uint32_u *)(v24 ? (uint64_t)&g_1478cdd48 : (uint64_t)&g_1478cdd40);
            *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            if (v26 == 0) {
                v27 = *(uint32_u *)&g_1478cce28;
                *(uint32_u *)&local_d8[32] = 0;
                v28 = ((uint64_t)v25 << 3) + *(uint64_u *)&g_1478cdcb0;
                v29 = ((uint64_t)v25 << 2) + (uint64_t)g_1478cdcc0;
            } else {
                v30 = 0;
                do {
                    *(uint64_u *)(local_d8 + (v30 << 3) + 48) = *(uint64_u *)(*(uint64_u *)(g_1478cdbb0 + ((uint64_t)(uint32_t)(v25 + v30) << 3)) + 24);
                    v30 = v30 + 1;
                } while (v26 != v30);
                *(uint32_u *)&local_d8[32] = v26;
                v27 = *(uint32_u *)&g_1478cce28;
                v28 = ((uint64_t)v25 << 3) + *(uint64_u *)&g_1478cdcb0;
                v29 = ((uint64_t)v25 << 2) + (uint64_t)g_1478cdcc0;
            }
            v31 = ((int32_t (*)(FD_ANYARGS))sub_1428d4a10)(v27, v28, local_a8, v29, *(uint32_u *)&local_d8[32],   &xmm0);
            if ((uint8_t)v31 != 0) {
                return __regs(  (uint32_t)1,   xmm0);
            }
            *(uint32_u *)&g_1478cdba4 = 8;
            return __regs(  (uint32_t)1,   xmm0);
        }
        break;
    case 7:
        v32 = ((int32_t (*)(FD_ANYARGS))sub_1428d4a30)(*(uint32_u *)&g_1478cce28, local_a8,   &xmm0);
        if ((uint8_t)v32 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428d4990(*(uint32_u *)&g_1478cce28);
        if ((uint8_t)sub_142894140() == 0) {
            v33 = ((int32_t (*)(FD_ANYARGS))sub_145a635d0)(*(uint32_u *)&g_1478cce28,   &xmm0);
            if ((uint32_t)v33 == 1) {
                *(uint32_u *)&g_1478cdba4 = 8;
                return __regs(  (uint32_t)1,   xmm0);
            }
            if (*(uint8_t *)&g_1478cdd4c == 1) {
                if (*(uint8_t *)&g_1478cdd4d == 0) {
                    v34 = *(uint32_u *)&g_1478cdd44;
                    v35 = *(uint32_u *)&g_1478cdd40;
                    *(uint32_u *)&g_1478cdba4 = 3;
                    v36 = v34 + 16;
                    *(uint32_u *)&g_1478cdd44 = v36;
                    if (v34 + 32 < v35) {
                        return __regs(  (uint32_t)1,   xmm0);
                    }
                    *(uint8_t *)&g_1478cdd4d = 1;
                    *(uint32_u *)&g_1478cdd48 = v35 - v36;
                    return __regs(  (uint32_t)1,   xmm0);
                }
            }
            v1 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_142899610)(  &xmm0);
            return __regs(  (uint32_t)v1,   xmm0);
        }
        break;
    case 8:
        break;
    default:
        __indirect_jump(__undef64(),   g_146751154,   v2,   a2,   v1,   a3,   a4,   r10,   r11);
    }
    sub_142894180();
    v1 = 2;
    ((uint64_t (*)(FD_ANYARGS))sub_142899610)(  &xmm0);
    return __regs(  (uint32_t)v1,   xmm0);
}

void sub_1428982b0(uint32_t a1, uint16_t a2, void *a3)
{
    if (a3 != NULL) {
        sub_144fcb2d0(a3, 32, ((void *)((a2 >> 11) & 1 ? (uint64_t)"GALLERY_APP_%d" : (uint64_t)"GALLERY_APP_%d_MAX")), a1);
    }
    return;
}

void *sub_1428982f0(void *a1)
{
    return (void *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 396);
}

int32_t sub_142898300(struct s_142898300_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x188_32;
}

void *sub_142898310(struct s_142898310_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return ((char *)((void *)a1)) + (a1->f0x174_32 + 8);
}

int32_t sub_142898330(struct s_142898330_0 *a1, void *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3, v7, v8, v9, v10, v12, v13, v15, v16, v17;
    struct class_14633d7c0 *v6;
    struct class_14633d7c0 *v11;
    struct class_14633d7c0 *v14;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_40[16];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = strlen(a2);
    if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        v2 = *(uint8_t *)(((char *)(a2)) + v3) == 0 ? v3 : (uint32_t)v1;
    }
    v4 = (uint64_t)v2 + 1;
    for (;;) {
        if (v4 == 1) {
            v5 = 0;
            break;
        }
        v5 = v4 - 1;
        if (*(uint8_t *)(((char *)(a2)) + v4 - 2) != 93) break;
        v4 = v5;
    }
    if ((uint8_t)sub_145bf7170(a2, (uint32_t)v5) != 0) {
        sub_14581feb0(((struct s_140468000_0 *)(local_40)), a2, (uint32_t)v5);
        sub_140467f00(local_88);
        a1->f0x8_64 = 0;
        local_64 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("uid")), ((struct s_140467df0_2 *)(local_88))) != 0), 0)) {
            sub_145a96340(((struct s_140468000_0 *)(local_88)), &local_64);
        }
        *(uint64_u *)&a1->f0x10_32 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x100000000;
        a1->f0x20_64 = 0x7d000000001;
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("time")), ((struct s_140467df0_2 *)(local_88))) != 0) {
            sub_140467f00(local_60);
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_88)), ((void *)("hour")), ((struct s_140467df0_2 *)(local_60))) != 0), 0)) {
                if ((uint8_t)sub_145a96340(((struct s_140468000_0 *)(local_60)), &local_8c) != 0) {
                    a1->f0x10_32 = local_8c;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_88)), ((void *)("minute")), ((struct s_140467df0_2 *)(local_60))) != 0), 0)) {
                if ((uint8_t)sub_145a96340(((struct s_140468000_0 *)(local_60)), &local_8c) != 0) {
                    a1->f0x14_32 = local_8c;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_88)), ((void *)("second")), ((struct s_140467df0_2 *)(local_60))) != 0), 0)) {
                if ((uint8_t)sub_145a96340(((struct s_140468000_0 *)(local_60)), &local_8c) != 0) {
                    a1->f0x18_32 = local_8c;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_88)), ((void *)("day")), ((struct s_140467df0_2 *)(local_60))) != 0), 0)) {
                if ((uint8_t)sub_145a96340(((struct s_140468000_0 *)(local_60)), &local_8c) != 0) {
                    a1->f0x1c_32 = local_8c;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_88)), ((void *)("month")), ((struct s_140467df0_2 *)(local_60))) != 0), 0)) {
                if ((uint8_t)sub_145a96340(((struct s_140468000_0 *)(local_60)), &local_8c) != 0) {
                    a1->f0x20_32 = local_8c;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_88)), ((void *)("year")), ((struct s_140467df0_2 *)(local_60))) != 0), 0)) {
                if ((uint8_t)sub_145a96340(((struct s_140468000_0 *)(local_60)), &local_8c) != 0) {
                    a1->f0x24_32 = local_8c;
                }
            }
            v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_60[8]));
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v7 == 1) {
                    v6->vt->vf1(v6);
                    v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v8 == 1) {
                        v6->vt->vf2(v6);
                    }
                }
            }
        }
        a1->f0x0_64 = 0;
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("creat")), ((struct s_140467df0_2 *)(local_88))) != 0) {
            *(uint64_u *)local_60 = 0;
            sub_1428d57c0(((struct s_140468000_0 *)(local_88)), local_60);
            a1->f0x0_64 = *(uint64_u *)local_60;
        }
        a1->f0x28_32 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("width")), ((struct s_140467df0_2 *)(local_88))) != 0), 0)) {
            sub_1459ed730(((struct s_140468000_0 *)(local_88)), ((char *)((void *)a1)) + 40);
        }
        a1->f0x2c_32 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("height")), ((struct s_140467df0_2 *)(local_88))) != 0), 0)) {
            sub_1459ed730(((struct s_140468000_0 *)(local_88)), ((char *)((void *)a1)) + 44);
        }
        a1->f0x30_32 = 0;
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("size")), ((struct s_140467df0_2 *)(local_88))) != 0) {
            sub_1459ed730(((struct s_140468000_0 *)(local_88)), ((char *)((void *)a1)) + 48);
        }
        a1->f0x34_32 = 0;
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("filtering")), ((struct s_140467df0_2 *)(local_88))) != 0) {
            sub_1459ed730(((struct s_140468000_0 *)(local_88)), ((char *)((void *)a1)) + 52);
        }
        v9 = local_64;
        if (v9 != 0) {
            v10 = a1->f0x34_32;
            a1->f0x8_32 = v9;
            a1->f0xc_32 = v10;
        }
        a1->f0x38_64 = 0;
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("sign")), ((struct s_140467df0_2 *)(local_88))) != 0) {
            sub_1428d57c0(((struct s_140468000_0 *)(local_88)), ((char *)((void *)a1)) + 56);
        }
        a1->f0x40_8 = 0;
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_40)), ((void *)("critical")), ((struct s_140467df0_2 *)(local_88))) != 0) {
            sub_141be65c0(((struct s_140468000_0 *)(local_88)), ((char *)((void *)a1)) + 64);
        }
        v11 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_88[8]));
        if (v11 != NULL) {
            v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
            if (v12 == 1) {
                v11->vt->vf1(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    v11->vt->vf2(v11);
                }
            }
        }
        v14 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_40[8]));
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
            if (v15 == 1) {
                v14->vt->vf1(v14);
                v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                if (v16 == 1) {
                    v14->vt->vf2(v14);
                }
            }
        }
        v17 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v17 = 0;
    }
    return v17;
}

void *sub_1428987f0(struct s_142899490_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_142899490(a1)));
    return (void *)(v1 == 0 ? (uint64_t)&g_14678d1bb : v1);
}

void sub_142898810(uint32_t a1, uint16_t a2, struct s_142898810_2 *a3, struct s_142898810_3 *a4)
{
    uint32_t v1, v8, v17, v19, v21, v28;
    void *v2, *v20, *v23, *v27, *v35;
    struct s_142898810_32 *v3, *v4, *v5;
    int8_t v6, v36;
    v256_t v7, v11, v13, v14, v16, v32, v33;
    int32_t v9;
    uint64_t v10, v12, v15, v22, v24, v29, v30, v34;
    uint8_t v18;
    struct s_142898810_33 *v25, *v26;
    struct s_142898810_34 *v31;
    uint8_t local_b8[88];
    uint8_t local_60[17];

    v1 = *(uint32_u *)&g_1478cce58;
    if (v1 != 0) {
        v2 = (void *)(*(uint64_u *)&g_1478cce50 + ((uint64_t)(a1 % v1) << 3));
        v3 = ((struct s_142898810_32 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = v3;
            while (v4->f0x0_32 != a1) {
                v4 = (struct s_142898810_32 *)v4->f0x68_64;
                if (v4 == NULL) goto L_b12;
            }
            if (__builtin_expect(!!(((v4->f0x3d_8 >> 3) & !((a2 >> 11) & 1)) != 0), 0)) {
                sub_1403c9020(a4); return;
            }
            if (v3->f0x0_32 != a1) {
                for (;;) {
                    v5 = (struct s_142898810_32 *)v3->f0x68_64;
                    if (v5 == NULL) goto L_b12;
                    if (v5->f0x0_32 == a1) {
                        v2 = ((char *)((void *)v3)) + 104;
                        v3 = v5;
                        break;
                    }
                    v3 = v5;
                }
            }
            *(uint64_u *)v2 = v3->f0x68_64;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) + 80)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 112);
            *(uint32_u *)&g_1478cce60 = *(uint32_u *)&g_1478cce60 - 1;
        }
    }
L_b12:
    if ((int8_t)a4->f0xf_8 < 0) {
        *(uint128_t *)local_b8 = *(uint128_u *)a4;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), ((void *)(a4->f0x0_64)), a4->f0x8_16);
    }
    v6 = *(uint8_t *)&local_b8[15];
    *(uint64_u *)&local_b8[80] = a3->f0x40_64;
    v7 = *(v256_u *)a3;
    *(v256_u *)&local_b8[48] = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)&local_b8[16] = v7;
    if (v6 < 0) {
        *(uint128_u *)local_60 = *(uint128_t *)local_b8;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_60)), ((void *)(*(uint64_u *)local_b8)), *(uint16_u *)&local_b8[8]);
    }
    *(uint8_t *)&local_60[16] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_b8)));
    v8 = *(uint32_u *)&g_1478cce58;
    if (v8 == 0) {
        v9 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1478cce58 = v9;
        v10 = sub_144f97130(v9 > -1 ? (uint64_t)(uint32_t)v9 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_1478cce50 = v10;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v11 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v12 = ((uint64_t)(uint32_t)v9 + 3) & 0xfffffffffffffffc;
            v13 = zext256_64((uint64_t)(uint32_t)v9 - 1);
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            do {
                v16 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14), v_eq32x8(v11, v11));
                __unknown("unlifted vpmaskmovq mem=rw",   v10,   v15,   0,   trunc128_256(v16),   0,   extract128_256(v16, 128));
                v15 = v15 + 4;
            } while (v12 != v15);
        }
        *(uint8_t *)&g_1478cce67 = 1;
        v17 = v9;
        v18 = 0;
    } else {
        v17 = v8;
        v18 = *(uint8_t *)&g_1478cce67 == 0;
    }
    v19 = *(uint32_u *)&g_1478cce60 + 1;
    *(uint32_u *)&g_1478cce60 = v19;
    if (v19 != v17 || v18 != 0) {
        v20 = *(ptr_u *)&g_1478cce50;
    } else {
        v21 = (uint32_t)sub_1400f6200(v17);
        v22 = (uint64_t)v21 << 3;
        v20 = (void *)sub_144f97130((int32_t)v21 > -1 ? v22 : 0xffffffffffffffff);
        memset(v20, 0, v22);
        v23 = *(ptr_u *)&g_1478cce50;
        if (v17 != 0) {
            v24 = 0;
            do {
                v25 = ((struct s_142898810_33 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
                while (v25 != NULL) {
                    v26 = (struct s_142898810_33 *)v25->f0x68_64;
                    v27 = ((char *)(v20)) + ((uint64_t)(v25->f0x0_32 % v21) << 3);
                    v25->f0x68_64 = *(uint64_u *)v27;
                    *(ptr_u *)v27 = v25;
                    v25 = v26;
                }
                v24 = v24 + 1;
            } while (v24 != v17);
        }
        *(uint32_u *)&g_1478cce58 = v21;
        if (v23 == NULL) {
            v28 = v21;
        } else {
            sub_144d9c130(((uint64_t)(v23)));
            v28 = *(uint32_u *)&g_1478cce58;
        }
        *(ptr_u *)&g_1478cce50 = v20;
        v17 = v28;
    }
    v29 = (uint64_t)(a1 % v17) << 3;
    v30 = *(uint64_u *)(((char *)(v20)) + v29);
    v31 = (struct s_142898810_34 *)sub_144f97130(112);
    if (v31 != NULL) {
        v32 = *(v256_u *)&local_b8[16];
        v33 = *(v256_u *)&local_b8[48];
        v34 = *(uint64_u *)&local_b8[80];
        v31->f0x0_32 = a1;
        v35 = ((char *)((void *)v31)) + 80;
        v36 = *(uint8_t *)&local_60[15];
        v31->f0x48_64 = v34;
        *(v256_u *)(((char *)((void *)v31)) + 40) = v33;
        *(v256_u *)(((char *)((void *)v31)) + 8) = v32;
        if (v36 < 0) {
            *(uint128_u *)v35 = *(uint128_u *)local_60;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v35)), ((void *)(*(uint64_u *)local_60)), *(uint16_u *)&local_60[8]);
            v20 = *(ptr_u *)&g_1478cce50;
        }
        v31->f0x60_8 = 0;
        v31->f0x68_64 = v30;
    }
    *(ptr_u *)(((char *)(v20)) + v29) = v31;
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    sub_1403c9020(a4); return;
}

int32_t sub_142898b80(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a1 >> 56;
    v2 = sub_142899440(a2, a3, v1);
    v3 = sub_142899440(a2, a3, 1);
    v4 = ((uint64_t)((uint32_t)a1 == (uint32_t)v2) << 1) - 1;
    return v1 != 1 ? v4 : ((uint32_t)a1 != (uint32_t)v3 ? v4 : 0);
}

void *sub_142898bf0(uint32_t a1)
{
    uint32_t v1;
    struct s_142898bf0_32 *v2;

    v1 = *(uint32_u *)&g_1478cce58;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_142898bf0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1478cce50 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142898bf0_32 *)v2->f0x68_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 8;
}

int8_t sub_142898c30(void)
{
    uint8_t v1;
    int64_t v2;
    uint64_t local_10;

    v1 = 1;
    if (*(uint8_t *)&g_149df77cc == 1 && *(uint32_u *)&g_1478ccac0 == 2) {
        QueryPerformanceCounter(&local_10);
        v2 = local_10 - *(uint64_u *)&g_1478ccab8;
        v1 = (float)v2 * *(float_u *)&g_14abc3ca4 >= 5000.0f;
    }
    return v1;
}

void sub_142898c90(void)
{
    sub_142894210(0); return;
}

uint64_t sub_142898ca0(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_18 = *(uint64_u *)a1;
    ((__regs_t (*)(FD_ANYARGS))sub_1428993f0)(&local_18,   &v1);
    return v1;
}

uint64_t sub_142898cf0(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_18 = *(uint64_u *)a1;
    ((__regs_t (*)(FD_ANYARGS))sub_142898d90)(&local_18,   &v1);
    return v1;
}

void sub_142898d40(struct s_142898d40_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 == 0) {
        return;
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    if (a1->f0x20_8 != 1) {
        sub_14186c9c0(v1);
    } else {
        sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 36)));
    }
    a1->f0x20_8 = 0;
    a1->f0x18_64 = 0;
    return;
}

__regs_t sub_142898d90(void *a1)
{
    int64_t v1;
    uint128_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_142898dd0)(&local_18,   &v2);
    if ((uint32_t)v1 == -1) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1428993d0(((struct s_14001b020_1 *)(g_1478ce560 + (int64_t)(int32_t)v1 * 12))));
}

int32_t sub_142898dd0(void *a1)
{
    uint128_t v1, v2, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52,
        v55, v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v94;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57,
        v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93;
    uint32_t v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59,
        v62, v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95, v96;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)&g_1478ce560;
    local_48 = v1;
    local_38 = v2;
    v3 = sub_1409b3190(&local_38, &local_48);
    v4 = *(uint64_u *)&g_1478ce56c;
    local_68 = v1;
    v5 = (uint32_t)(uint8_t)v3 - 1;
    local_58 = v4;
    v6 = sub_1409b3190(&local_58, &local_68);
    v7 = *(uint64_u *)&g_1478ce578;
    local_88 = v1;
    v8 = (uint8_t)v6 == 0 ? v5 : 1;
    local_78 = v7;
    v9 = sub_1409b3190(&local_78, &local_88);
    v10 = *(uint64_u *)&g_1478ce584;
    local_a8 = v1;
    v11 = (uint8_t)v9 == 0 ? v8 : 2;
    local_98 = v10;
    v12 = sub_1409b3190(&local_98, &local_a8);
    v13 = *(uint64_u *)&g_1478ce590;
    local_c8 = v1;
    v14 = (uint8_t)v12 == 0 ? v11 : 3;
    local_b8 = v13;
    v15 = sub_1409b3190(&local_b8, &local_c8);
    v16 = *(uint64_u *)&g_1478ce59c;
    local_e8 = v1;
    v17 = (uint8_t)v15 == 0 ? v14 : 4;
    local_d8 = v16;
    v18 = sub_1409b3190(&local_d8, &local_e8);
    v19 = *(uint64_u *)&g_1478ce5a8;
    local_108 = v1;
    v20 = (uint8_t)v18 == 0 ? v17 : 5;
    local_f8 = v19;
    v21 = sub_1409b3190(&local_f8, &local_108);
    v22 = *(uint64_u *)&g_1478ce5b4;
    local_128 = v1;
    v23 = (uint8_t)v21 == 0 ? v20 : 6;
    local_118 = v22;
    v24 = sub_1409b3190(&local_118, &local_128);
    v25 = *(uint64_u *)&g_1478ce5c0;
    local_148 = v1;
    v26 = (uint8_t)v24 == 0 ? v23 : 7;
    local_138 = v25;
    v27 = sub_1409b3190(&local_138, &local_148);
    v28 = *(uint64_u *)&g_1478ce5cc;
    local_168 = v1;
    v29 = (uint8_t)v27 == 0 ? v26 : 8;
    local_158 = v28;
    v30 = sub_1409b3190(&local_158, &local_168);
    v31 = *(uint64_u *)&g_1478ce5d8;
    local_188 = v1;
    v32 = (uint8_t)v30 == 0 ? v29 : 9;
    local_178 = v31;
    v33 = sub_1409b3190(&local_178, &local_188);
    v34 = *(uint64_u *)&g_1478ce5e4;
    local_1a8 = v1;
    v35 = (uint8_t)v33 == 0 ? v32 : 10;
    local_198 = v34;
    v36 = sub_1409b3190(&local_198, &local_1a8);
    v37 = *(uint64_u *)&g_1478ce5f0;
    local_1c8 = v1;
    v38 = (uint8_t)v36 == 0 ? v35 : 11;
    local_1b8 = v37;
    v39 = sub_1409b3190(&local_1b8, &local_1c8);
    v40 = *(uint64_u *)&g_1478ce5fc;
    local_1e8 = v1;
    v41 = (uint8_t)v39 == 0 ? v38 : 12;
    local_1d8 = v40;
    v42 = sub_1409b3190(&local_1d8, &local_1e8);
    v43 = *(uint64_u *)&g_1478ce608;
    local_208 = v1;
    v44 = (uint8_t)v42 == 0 ? v41 : 13;
    local_1f8 = v43;
    v45 = sub_1409b3190(&local_1f8, &local_208);
    v46 = *(uint64_u *)&g_1478ce614;
    local_228 = v1;
    v47 = (uint8_t)v45 == 0 ? v44 : 14;
    local_218 = v46;
    v48 = sub_1409b3190(&local_218, &local_228);
    v49 = *(uint64_u *)&g_1478ce620;
    local_248 = v1;
    v50 = (uint8_t)v48 == 0 ? v47 : 15;
    local_238 = v49;
    v51 = sub_1409b3190(&local_238, &local_248);
    v52 = *(uint64_u *)&g_1478ce62c;
    local_268 = v1;
    v53 = (uint8_t)v51 == 0 ? v50 : 16;
    local_258 = v52;
    v54 = sub_1409b3190(&local_258, &local_268);
    v55 = *(uint64_u *)&g_1478ce638;
    local_288 = v1;
    v56 = (uint8_t)v54 == 0 ? v53 : 17;
    local_278 = v55;
    v57 = sub_1409b3190(&local_278, &local_288);
    v58 = *(uint64_u *)&g_1478ce644;
    local_2a8 = v1;
    v59 = (uint8_t)v57 == 0 ? v56 : 18;
    local_298 = v58;
    v60 = sub_1409b3190(&local_298, &local_2a8);
    v61 = *(uint64_u *)&g_1478ce650;
    local_2c8 = v1;
    v62 = (uint8_t)v60 == 0 ? v59 : 19;
    local_2b8 = v61;
    v63 = sub_1409b3190(&local_2b8, &local_2c8);
    v64 = *(uint64_u *)&g_1478ce65c;
    local_2e8 = v1;
    v65 = (uint8_t)v63 == 0 ? v62 : 20;
    local_2d8 = v64;
    v66 = sub_1409b3190(&local_2d8, &local_2e8);
    v67 = *(uint64_u *)&g_1478ce668;
    local_308 = v1;
    v68 = (uint8_t)v66 == 0 ? v65 : 21;
    local_2f8 = v67;
    v69 = sub_1409b3190(&local_2f8, &local_308);
    v70 = *(uint64_u *)&g_1478ce674;
    local_328 = v1;
    v71 = (uint8_t)v69 == 0 ? v68 : 22;
    local_318 = v70;
    v72 = sub_1409b3190(&local_318, &local_328);
    v73 = *(uint64_u *)&g_1478ce680;
    local_348 = v1;
    v74 = (uint8_t)v72 == 0 ? v71 : 23;
    local_338 = v73;
    v75 = sub_1409b3190(&local_338, &local_348);
    v76 = *(uint64_u *)&g_1478ce68c;
    local_368 = v1;
    v77 = (uint8_t)v75 == 0 ? v74 : 24;
    local_358 = v76;
    v78 = sub_1409b3190(&local_358, &local_368);
    v79 = *(uint64_u *)&g_1478ce698;
    local_388 = v1;
    v80 = (uint8_t)v78 == 0 ? v77 : 25;
    local_378 = v79;
    v81 = sub_1409b3190(&local_378, &local_388);
    v82 = *(uint64_u *)&g_1478ce6a4;
    local_3a8 = v1;
    v83 = (uint8_t)v81 == 0 ? v80 : 26;
    local_398 = v82;
    v84 = sub_1409b3190(&local_398, &local_3a8);
    v85 = *(uint64_u *)&g_1478ce6b0;
    local_3c8 = v1;
    v86 = (uint8_t)v84 == 0 ? v83 : 27;
    local_3b8 = v85;
    v87 = sub_1409b3190(&local_3b8, &local_3c8);
    v88 = *(uint64_u *)&g_1478ce6bc;
    local_3e8 = v1;
    v89 = (uint8_t)v87 == 0 ? v86 : 28;
    local_3d8 = v88;
    v90 = sub_1409b3190(&local_3d8, &local_3e8);
    v91 = *(uint64_u *)&g_1478ce6c8;
    local_408 = v1;
    v92 = (uint8_t)v90 == 0 ? v89 : 29;
    local_3f8 = v91;
    v93 = sub_1409b3190(&local_3f8, &local_408);
    v94 = *(uint64_u *)&g_1478ce6d4;
    local_428 = v1;
    v95 = (uint8_t)v93 == 0 ? v92 : 30;
    local_418 = v94;
    v96 = (uint8_t)sub_1409b3190(&local_418, &local_428) == 0 ? v95 : 31;
    return v96;
}

void sub_1428993d0(struct s_1428993d0_0 *a1)
{
    if (a1->f0x8_32 == 1) {
        a1->f0x8_32 = 4;
        a1->f0x0_64 = 0;
    }
    return;
}

__regs_t sub_1428993f0(void *a1)
{
    int64_t v1;
    uint128_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_142898dd0)(&local_18,   &v2);
    if ((uint32_t)v1 == -1) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_142899430(((struct s_140014c20_0 *)(g_1478ce560 + (int64_t)(int32_t)v1 * 12))));
}

void sub_142899430(struct s_142899430_0 *a1)
{
    if (a1->f0x8_32 == 1) {
        a1->f0x8_32 = 3;
    }
    return;
}

uint64_t sub_142899440(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142899480(a3);
    return (uint32_t)sub_144dd1900(a1, a2, (uint32_t)v1) | ((uint64_t)a3 << 56);
}

int32_t sub_142899480(uint8_t a1)
{
    return a1 != 1 ? (uint32_t)0 : 0xfeeb1e;
}

void *sub_142899490(struct s_142899490_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return ((char *)((void *)a1)) + (a1->f0x178_32 + 8);
}

int32_t sub_1428994b0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (*(uint8_t *)&g_1478cce44 == 0) {
        if ((uint8_t)sub_142894140() != 0) {
            v1 = 2;
        } else if ((uint8_t)sub_1428d4910(*(uint32_u *)&g_1478cce28, a1, a3) == 0) {
            v1 = 2;
        } else {
            *(uint8_t *)&g_1478cce44 = 1;
            v1 = 1;
        }
    } else if ((uint8_t)sub_1428d4930(*(uint32_u *)&g_1478cce28, a2) == 0) {
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&g_1478cce28;
        *(uint8_t *)&g_1478cce44 = 0;
        sub_1428d4890(v2);
        if ((uint8_t)sub_142894140() != 0) {
            v1 = 2;
        } else {
            v1 = (uint32_t)((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) == 1) << 1;
        }
    }
    return v1;
}

void sub_142899550(struct s_142899550_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    if (a1->f0x18_64 != 0) {
        sub_142898d40(a1);
        a4 = __clobbered_r9;
    }
    sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 36)), a2, 1, (a4 & 0xffffffffffff0000) | 41, 100);
    a1->f0x20_8 = 1;
    a1->f0x14_32 = a2;
    return;
}

int32_t sub_1428995a0(struct s_1428995a0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = ((char *)((void *)a1)) + 36;
    if (__builtin_expect(!!((uint8_t)sub_1455347e0(v1) != 0), 0)) {
        v2 = sub_1459a9de0(v1);
        if (v2 >= a1->f0x14_32) {
            v3 = (void *)sub_140f83c30(v1);
            a1->f0x18_64 = (uint64_t)v3;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                memset(v3, 0, a1->f0x14_32);
            }
            v4 = 0;
        } else {
            sub_142898d40(a1);
            v4 = 2;
        }
    } else {
        v4 = (uint32_t)(uint8_t)sub_1425967d0(((struct s_140001550_33 *)(v1))) + 1;
    }
    return v4;
}

uint64_t sub_142899610(void)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6;
    uint64_t v4, v7;

    v1 = *(uint32_u *)&g_1478cdd40;
    v2 = *(ptr_u *)&g_1478cdcb0;
    *(uint32_u *)&g_1478cdba4 = 0;
    *(uint8_t *)&g_1478cdd4d = 0;
    *(uint8_t *)&g_1478cdd4c = 0;
    *(uint32_u *)&g_1478cdd48 = 0;
    *(uint32_u *)&g_1478cdd44 = 0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (v2 == NULL) {
            memset(&g_1478cdbb0, 0, (uint64_t)v1 << 3);
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142894210)(0)));
        }
        v3 = (void *)&g_1478cdbb0;
        v4 = 0;
        v5 = v1;
        v6 = v2;
        do {
            *(uint64_u *)v3 = 0;
            if (v2 != NULL) {
                v7 = *(uint64_u *)(((char *)(v2)) + (v4 << 3));
                if (v7 != 0) {
                    sub_144d9c130(v7);
                    v2 = *(ptr_u *)&g_1478cdcb0;
                    v5 = *(uint32_u *)&g_1478cdd40;
                    v6 = v2;
                }
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 8;
        } while (v4 < v5);
        v2 = v6;
    }
    if (v2 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142894210)(0)));
    }
    sub_144d9c130(((uint64_t)(v2)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142894210)(0)));
}

int8_t sub_1428996d0(struct s_1428996d0_0 *a1)
{
    uint32_t v1, v2, v10, v12, v15, v22, v25, v26;
    uint64_t v3, v4, v5, v7, v9, v11, v13, v16, v18, v20, v24;
    struct s_142898300_0 *v6, *v19;
    struct s_14274dd60_0 *v8;
    struct s_14274d7f0_0 *v14;
    void *v17, *v21;
    struct s_1428996d0_33 *v23;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_78[65];

    v1 = a1->f0x10_32;
    if (v1 <= 6) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = (uint32_t)sub_142899ab0(a1->f0x14_32, a1->f0x18_32, a1->f0x20_64);
            if (__builtin_expect(!!(v2 == 2), 1)) {
                v3 = 40;
                sub_1428948b0(v3);
                a1->f0x10_32 = 6;
            } else if (v2 == 0) {
                a1->f0x10_32 = 1;
            }
            break;
        case 1:
            sub_142893d20(5);
            ((__regs_t (*)(FD_ANYARGS))sub_142899b00)(__noarg, __noarg, __noarg, __noarg,   &v4);
            if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
                a1->f0x10_32 = 2;
            } else if ((uint32_t)v4 == 2) {
                if (*(uint32_u *)&g_14692cf10 == 22) {
                    a1->f0x8_32 = 2;
                } else {
                    a1->f0x10_32 = 6;
                }
            }
            break;
        case 2:
            sub_1428982b0(a1->f0x14_32, (uint16_t)a1->f0x18_32, local_98);
            sub_14274ba70(((struct s_14274ba70_0 *)(local_78)));
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_98,   &v5);
            *(uint64_u *)local_78 = v5;
            sub_14079e350(((struct s_140008d40_0 *)(&local_78[8])), local_98);
            v6 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)(a1->f0x20_64 + 24)));
            *(uint64_u *)&local_78[24] = ((uint64_u)(sub_1428982f0(v6)));
            v7 = sub_142898300(v6);
            v8 = ((struct s_14274d960_0 *)(*(ptr_u *)&g_1478d5450));
            *(uint32_u *)&local_78[32] = v7;
            *(uint32_u *)&local_78[36] = 1;
            v9 = sub_14274dd60(((struct class_1462e64f8 *)(v8)), &local_ac, ((struct s_14274dd60_2 *)(local_78)));
            if ((~(uint8_t)sub_14274d890((uint32_t)v9) & ((uint32_t)v9 != 9)) != 0) {
                sub_1428948b0(40);
                v10 = 6;
            } else {
                a1->f0x2c_32 = local_ac;
                v10 = 3;
            }
            a1->f0x10_32 = v10;
            v11 = (uint64_t)&local_78[8];
            sub_1403c9020(((struct s_140008d40_0 *)(v11)));
            break;
        case 3:
            v12 = a1->f0x2c_32;
            if (v12 != -1) {
                v13 = sub_14274e0a0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v12);
                v14 = ((struct s_14274d7f0_0 *)(*(ptr_u *)&g_1478d5450));
                v15 = a1->f0x2c_32;
                if ((uint8_t)v13 == 0) {
                    if ((uint8_t)sub_14274e030(((struct class_1462e64f8 *)(v14)), v15) == 0) break;
                    sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), local_78, a1->f0x2c_32);
                    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, *(uint32_u *)local_78, 2);
                    a1->f0x10_32 = 4;
                    break;
                }
                sub_14274d7f0(((struct class_1462e64f8 *)(v14)), v15);
                a1->f0x2c_32 = 0xffffffff;
            }
            v16 = 41;
            sub_1428948b0(v16);
            a1->f0x10_32 = 6;
            break;
        case 4:
            *(uint8_t *)&local_78[64] = 0;
            *(uint128_t *)local_78 = 0;
            if ((uint8_t)sub_142898330(((struct s_142898330_0 *)(local_78)), sub_142898310(((struct s_14010a760_32 *)(*(uint64_u *)(a1->f0x20_64 + 24))))) == 0) {
                a1->f0x8_32 = 2;
            } else {
                v17 = (void *)sub_1428987f0(((struct s_1402cac40_0 *)(*(uint64_u *)(a1->f0x20_64 + 24))));
                v18 = strlen(v17);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), v17, (uint32_t)v18);
                if (*(int8_t *)&local_98[15] < 0) {
                    local_a8 = *(uint128_u *)local_98;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_a8)), ((void *)(*(uint64_u *)local_98)), *(uint16_u *)&local_98[8]);
                }
                sub_142898810(a1->f0x14_32, a1->f0x18_32, ((struct s_14000b810_32 *)(local_78)), ((struct s_140008d40_0 *)(&local_a8)));
                v19 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)(a1->f0x20_64 + 24)));
                v20 = sub_142898300(v19);
                v21 = (void *)sub_1428982f0(v19);
                v22 = (uint32_t)sub_142898b80(*(uint64_u *)&local_78[56], v21, (uint32_t)v20);
                if (__builtin_expect(!!(v22 == -1), 0)) {
                    sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), &local_ac, a1->f0x2c_32);
                    sub_14528d980(*(uint32_u *)&g_14ab42e90, local_ac, 2);
                    a1->f0x8_32 = 2;
                } else {
                    v23 = (struct s_1428996d0_33 *)sub_142898bf0(a1->f0x14_32);
                    if (v23 != NULL) {
                        v23->f0x58_8 = v22 == 0;
                    }
                    a1->f0x10_32 = 5;
                }
                v24 = (uint64_t)local_98;
                sub_1403c9020(((struct s_140008d40_0 *)(v24)));
            }
            break;
        case 5:
            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142898c30)(120)   != 0), 1)) {
                sub_1428941e0(0);
                ((void (*)(FD_ANYARGS))sub_142898c90)(0);
                a1->f0x8_32 = 0;
            }
            break;
        case 6:
            ((uint64_t (*)(FD_ANYARGS))sub_142894180)(120);
            if ((*(uint32_u *)&g_14692cf10 & 0xfffffffe) != 40) {
                sub_142897660();
                if ((uint8_t)sub_142897670() != 0) {
                    a1->f0x8_32 = 2;
                }
            } else {
                *(uint32_u *)&g_14692cf10 = 3;
                a1->f0x8_32 = 2;
            }
            break;
        default:
            __unreachable();
        }
    }
    v25 = a1->f0x8_32;
    if (!(v25 == 0)) {
        if (v25 != 2) {
            return 0;
        }
        sub_142894180();
        sub_142898c90();
        sub_1428941e0(0);
        sub_142898cf0(((char *)((void *)a1)) + 20);
    } else {
        sub_142898ca0(((char *)((void *)a1)) + 20);
    }
    v26 = a1->f0x2c_32;
    if (v26 != -1) {
        sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v26);
        a1->f0x2c_32 = 0xffffffff;
    }
    sub_142898d40(((struct s_142878680_0 *)(a1->f0x20_64)));
    return 1;
}

int32_t sub_142899ab0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (a3 == 0 || *(uint32_u *)&g_149df77c4 != 0) {
        v1 = 2;
    } else {
        sub_142897170(a1, a2);
        *(uint64_u *)&g_1478cdb98 = a3;
        sub_142894210(17);
        *(uint32_u *)&g_1478cdb90 = 1;
        v1 = 0;
    }
    return v1;
}

__regs_t sub_142899b00(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4, v8, v10, v11, v12;
    uint32_t v5, v6;
    struct s_142899550_0 *v7;
    struct s_142899b00_32 *v9;
    uint32_t local_10;
    uint8_t local_c[4];
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(uint32_u *)&g_1478cdb90;
    v2 = *(int32_u *)(g_146751194 + (v1 << 2)) + (uint64_t)g_146751194;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        sub_142893d00();
        *(uint32_u *)&g_1478cdb90 = 2;
    case 2:
        sub_142893d20(2);
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if ((uint32_t)v3 == 0) {
            *(uint32_u *)&g_1478cdb90 = 3;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (__builtin_expect(!!((uint32_t)v3 == 2), 0)) {
            v1 = 1;
            *(uint32_u *)&g_1478cdb90 = 8;
            return __regs(  (uint32_t)v1,   xmm0);
        }
        return __regs(  (uint32_t)1,   xmm0);
    case 3:
        local_10 = 0;
        v4 = ((int32_t (*)(FD_ANYARGS))sub_142899cb0)(&local_10,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v4 == 2), 1)) {
            v5 = 8;
        } else {
            if ((uint32_t)v4 != 0) {
                return __regs(  (uint32_t)1,   xmm0);
            }
            v6 = local_10;
            if (v6 == 0) {
                v5 = 8;
            } else {
                *(uint32_u *)&g_1478cdba0 = v6;
                v5 = 4;
            }
        }
        *(uint32_u *)&g_1478cdb90 = v5;
        return __regs(  (uint32_t)1,   xmm0);
    case 4:
        v7 = ((struct s_142878680_0 *)(*(ptr_u *)&g_1478cdb98));
        if (v7 == NULL) {
            *(uint32_u *)&g_1478cdb90 = 8;
            return __regs(  (uint32_t)1,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_142899550)(v7, *(uint32_u *)&g_1478cdba0, (uint8_t)a3, a4,   &xmm0);
        *(uint32_u *)&g_1478cdb90 = 5;
        return __regs(  (uint32_t)1,   xmm0);
    case 5:
        v8 = ((int32_t (*)(FD_ANYARGS))sub_1428995a0)(*(uint64_u *)&g_1478cdb98,   &xmm0);
        if ((uint32_t)v8 == 2) {
            v1 = 1;
            *(uint32_u *)&g_1478cdb90 = 8;
            return __regs(  (uint32_t)v1,   xmm0);
        }
        if ((uint32_t)v8 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478cdb90 = 6;
        return __regs(  (uint32_t)1,   xmm0);
    case 6:
        if ((uint8_t)sub_142894140() == 0) {
            v9 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1478cdb98));
            *(uint32_u *)&g_1478cdb90 = 7;
            v10 = ((int32_t (*)(FD_ANYARGS))sub_1428d49b0)(*(uint32_u *)&g_1478cce28, v9->f0x18_64, *(uint32_u *)&g_1478cdba0,   &xmm0);
            if ((uint8_t)v10 == 0) {
                v1 = 1;
                *(uint32_u *)&g_1478cdb90 = 8;
                return __regs(  (uint32_t)v1,   xmm0);
            }
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_142894180();
        v1 = 2;
        xmm0 = __clobbered_xmm0;
        break;
    case 7:
        v11 = ((int32_t (*)(FD_ANYARGS))sub_1428d49d0)(*(uint32_u *)&g_1478cce28, local_c,   &xmm0);
        if ((uint8_t)v11 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428d49f0(*(uint32_u *)&g_1478cce28);
        if ((uint8_t)sub_142894140() == 0) {
            v12 = ((int32_t (*)(FD_ANYARGS))sub_145a635d0)(*(uint32_u *)&g_1478cce28,   &xmm0);
            if ((uint32_t)v12 == 1) {
                *(uint32_u *)&g_1478cdb90 = 8;
                return __regs(  (uint32_t)1,   xmm0);
            }
            v1 = 0;
        } else {
            sub_142894180();
            v1 = 2;
            xmm0 = __clobbered_xmm0;
        }
        break;
    case 8:
        sub_142894180();
        v1 = 2;
        xmm0 = __clobbered_xmm0;
        break;
    default:
        __indirect_jump(__undef64(),   g_146751194,   v2,   a2,   v1,   a3,   a4,   r10,   r11);
    }
    sub_142899d40();
    sub_1428941e0(0);
    return __regs(  (uint32_t)v1,   xmm0);
}

int32_t sub_142899cb0(void *a1)
{
    uint32_t v1, v2;

    if (*(uint8_t *)&g_1478cce48 == 0) {
        if ((uint8_t)sub_142894140() != 0) {
            v1 = 2;
        } else if ((uint8_t)sub_1428d48b0(*(uint32_u *)&g_1478cce28) == 0) {
            v1 = 2;
        } else {
            *(uint8_t *)&g_1478cce48 = 1;
            v1 = 1;
        }
    } else if ((uint8_t)sub_1428d48d0(*(uint32_u *)&g_1478cce28, a1) == 0) {
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&g_1478cce28;
        *(uint8_t *)&g_1478cce48 = 0;
        sub_1428d48f0(v2);
        if ((uint8_t)sub_142894140() != 0) {
            v1 = 2;
        } else {
            v1 = (uint32_t)((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) == 1) << 1;
        }
    }
    return v1;
}

void sub_142899d40(void)
{
    *(uint32_u *)&g_1478cdb90 = 0;
    *(uint64_u *)&g_1478cdb98 = 0;
    sub_142894210(0); return;
}

int8_t sub_142899d60(struct s_142899d60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        if (a1->f0x14_8 == 0) {
            *(uint32_u *)&g_14692cf10 = 3;
            v2 = v1;
            a1->f0x8_32 = 2;
        } else {
            sub_142897660();
            v2 = sub_142897670();
            if ((uint8_t)v2 != 0) {
                a1->f0x8_32 = 2;
            }
        }
    } else if (v1 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &v2);
        if ((uint32_t)v2 == 0) {
            a1->f0x8_32 = 0;
        } else if ((uint32_t)v2 == 2) {
            a1->f0x16_8 = 1;
            sub_1428959d0(0);
            if (__builtin_expect(!!(*(uint32_u *)&g_14692cf10 == 22), 0)) {
                a1->f0x8_32 = 2;
            } else {
                a1->f0x10_32 = 2;
            }
        }
    } else if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = sub_142899e20();
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            sub_142894210(18);
            ((void (*)(FD_ANYARGS))sub_142893d00)(18);
            a1->f0x15_8 = 1;
            a1->f0x10_32 = 1;
        } else {
            a1->f0x15_8 = 0;
            a1->f0x8_32 = 0;
        }
    }
    if ((a1->f0x8_32 & 0xfffffffd) != 0) {
        v3 = 0;
    } else {
        sub_142898c90();
        v3 = 1;
    }
    return v3;
}

int8_t sub_142899e20(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return *(uint8_t *)&g_1478cdb8c;
}

int32_t sub_142899e50(struct s_142898d40_0 *a1)
{
    void *v1;

    sub_142898d40(a1);
    v1 = ((char *)((void *)a1)) + 36;
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    return sub_144fefc30(v1);
}

int32_t sub_142899e80(struct s_141af2a90_0 *a1)
{
    void *v1;

    sub_141af2a90(a1);
    v1 = ((char *)((void *)a1)) + 4;
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    return sub_144fefc30(v1);
}

int32_t sub_142899eb0(struct s_142899eb0_0 *a1)
{
    struct s_142899eb0_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v11, v14, v16, v23, v24, v29;
    int8_t v3, v25, v26, v27, v28;
    int32_t v6;
    bool v7;
    uint64_t v10, v12, v13, v15, v17, v18, v20, v21, v22;
    void *v19;
    uint8_t local_30[24];

    sub_144ec8b40();
    v1 = (struct s_142899eb0_32 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xb16658e1) == 0) {
        a1->f0x10_8 = 1;
    }
    v2 = a1->f0x8c_32;
    if (v2 <= 19) {
        switch ((uint64_t)v2) {
        case 0:
            sub_14289a270(2);
            if ((uint8_t)sub_14289a290(0, __noarg, __noarg, __noarg) == 0) {
                a1->f0x8_32 = 2;
                v3 = 1;
                goto L_b52;
            }
            a1->f0x8c_32 = 1;
            break;
        case 1:
            v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a2b0)(184);
            if (v4 == 2) {
                a1->f0x8_32 = 2;
                v3 = 1;
                goto L_b52;
            }
            if (__builtin_expect(!!(v4 == 0), 1)) {
                a1->f0x8c_32 = 2;
            }
            break;
        case 2:
            if ((uint8_t)sub_14289a2c0(0) == 0) goto L_b50;
            a1->f0x8c_32 = 3;
            break;
        case 3:
            if (*(uint8_t *)&g_1478b28b0 == 0) {
                if (*(uint8_t *)&g_1478b28b1 != 1) goto L_b50;
                a1->f0x8c_32 = 4;
            }
            break;
        case 4:
            if ((uint8_t)sub_14289a320(4) == 0) goto L_b50;
            a1->f0x8c_32 = 5;
            break;
        case 5:
            v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a370)(184);
            if (v5 == 2) goto L_b50;
            if (v5 == 0) {
                sub_14289a390(2);
                a1->f0x8c_32 = 6;
            }
            break;
        case 6:
            v6 = (uint32_t)sub_14289a3b0(2);
            v7 = v6 == 0;
            if (v6 < 0) goto L_b50;
            if (!(v7)) {
                a1->f0x8c_32 = 7;
            } else {
                a1->f0x8c_32 = 8;
            }
            break;
        case 7:
            v8 = (uint32_t)sub_14289a3d0(2);
            if (v8 == 2) goto L_b50;
            if (v8 == 0) {
                a1->f0x8c_32 = 8;
            }
            break;
        case 8:
            v9 = (uint32_t)sub_14289a3f0(2);
            if (v9 == 2) goto L_b50;
            if (v9 == 0) {
                v10 = 9;
                sub_14289a420(a1, v10);
            }
            break;
        case 9:
            v11 = (uint32_t)sub_14289a430(2);
            if (v11 == 2) goto L_b50;
            if (v11 == 0) {
                *(uint32_u *)&g_1478b4ac4 = (uint32_t)sub_14289a450(2);
                v12 = 10;
                sub_14289a420(a1, v12);
            }
            break;
        case 10: case 13: case 15:
            if (a1->f0x10_8 == 1) {
                a1->f0x8_32 = 0;
            }
            break;
        case 11:
            sub_14289a470(((struct s_140050480_35 *)(a1)));
            v13 = 12;
            sub_14289a420(a1, v13);
            break;
        case 12:
            v14 = (uint32_t)sub_14289a4d0(a1);
            if (v14 == 2) {
                a1->f0x8_32 = 2;
                v3 = 1;
                goto L_b52;
            }
            if (v14 == 0) {
                v15 = 13;
                sub_14289a420(a1, v15);
            }
            break;
        case 14:
            v16 = (uint32_t)sub_14289a520(a1);
            if (v16 == 2) {
                a1->f0x8_32 = 2;
                v3 = 1;
                goto L_b52;
            }
            if (v16 == 0) {
                v17 = 15;
                sub_14289a420(a1, v17);
            }
            break;
        case 16:
            ((__regs_t (*)(FD_ANYARGS))sub_14289a590)(0x146751101,   &v18);
            if ((uint32_t)v18 == 2) goto L_b50;
            if ((uint32_t)v18 == 0) {
                a1->f0x8_32 = 0;
            }
            break;
        case 17:
            v19 = ((char *)((void *)a1)) + 112;
            sub_142895850(v19, a1->f0x90_32);
            if ((uint8_t)sub_142897300(v19, 0) == 0) goto L_b50;
            v20 = 18;
            sub_14289a420(a1, v20);
            break;
        case 18:
            ((__regs_t (*)(FD_ANYARGS))sub_142897360)(&g_1467511b8,   &v21);
            if ((uint32_t)v21 == 2) goto L_b50;
            if ((uint32_t)v21 == 0) {
                v22 = 19;
                sub_14289a420(a1, v22);
            }
            break;
        case 19:
            a1->f0x8_32 = 0;
            ((struct class_1461ca6e0 *)((struct class_1461ca6e0 *)local_30))->ctor(a1->f0x90_32);
            sub_144ec8b40();
            sub_14224cd60(((struct s_14224cd60_0 *)(sub_1458a6500())), ((struct s_140004ce0_1 *)(local_30)));
            break;
        default:
            __unreachable();
        }
    }
L_b51:
    v3 = 0;
L_b52:
    v23 = a1->f0x8_32;
    if ((v23 & 0xfffffffd) != 0) {
        return 0;
    }
    v24 = a1->f0x8c_32;
    if (__builtin_expect(!!(v24 - 17 > 2), 1)) {
        if (v24 != 16) {
            v25 = a1->f0x10_8;
        } else {
            if (v23 != 0) {
                a1->f0x88_8 = 1;
            }
            v26 = a1->f0x10_8;
            if (v26 == 0) {
                sub_14289b430(a1);
                a1->f0x8_32 = 1;
                return 0;
            }
            v25 = v26;
        }
    } else {
        if (__builtin_expect(!!(v23 == 2), 0)) {
            a1->f0x87_8 = 1;
        }
        v27 = a1->f0x10_8;
        if (v27 == 0) {
            a1->f0x8c_32 = 10;
            a1->f0x8_32 = 1;
            return 0;
        }
        v25 = v27;
    }
    if (__builtin_expect(!!((v25 & 1) != 0), 0)) {
        ((struct class_1461ca7a0 *)((struct class_1461ca7a0 *)local_30))->ctor();
        sub_144ec8b40();
        sub_14224cd60(((struct s_14224cd60_0 *)(sub_1458a6500())), ((struct s_140004ce0_1 *)(local_30)));
        v28 = a1->f0x10_8;
    } else {
        v28 = 0;
    }
    if (__builtin_expect(!!(((v3 | v28) & 1) != 0), 0)) {
        sub_14289b440(2);
        sub_14289a270(2);
        sub_1458367e0();
    }
    v29 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_149df77c4 != 2) {
        return v29;
    }
    sub_142894210(0);
    return v29;
L_b50:
    a1->f0x8_32 = 2;
    goto L_b51;
}

uint64_t sub_14289a270(uint32_t a1)
{
    return sub_1458366e0(((struct class_1462fa8d0 *)(sub_145ebd700(a1))));
}

int32_t sub_14289a290(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    *(uint32_u *)&g_14692cdc8 = a1;
    return sub_14289cb10(*(uint32_u *)(g_1478b2840 + ((uint64_t)a1 << 2)), __noarg, __noarg, a4);
}

int32_t sub_14289a2b0(void)
{
    return sub_14289ca80();
}

int32_t sub_14289a2c0(uint8_t a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)&g_1478b28b0;
    if (v1 == 0) {
        *(uint16_u *)&g_1478b28cb = 2;
        *(uint8_t *)&g_1478b28cd = 16;
        *(uint32_u *)&g_1478b28b4 = *(uint32_u *)&g_1478b28b4 + 1;
        *(uint8_t *)&g_1478b28b1 = 0;
        *(uint8_t *)&g_1478b28d8 = a1;
        v2 = atomic_add32((uint64_t)&g_1478b2920, 1);
        sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1478b28c0)));
        *(uint8_t *)&g_1478b28b0 = 1;
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

int32_t sub_14289a320(uint8_t a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1478b4868;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    if (((uint32_t)25 >> (v1 & 0x1f)) & 1) {
        if (a1 > 16 || !(((uint32_t)0x10116 >> ((uint32_t)a1 & 0x1f)) & 1)) {
            v2 = 0;
        } else {
            *(uint32_u *)&g_1478b4868 = 1;
            *(uint8_t *)&g_1478b486c = a1;
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_14289a370(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478b4868;
    return v1 != 3 ? (uint32_t)(v1 == 4) + 1 : 0;
}

void sub_14289a390(uint32_t a1)
{
    sub_14289c820(((struct s_14289c820_0 *)(sub_145ebd700(a1)))); return;
}

int32_t sub_14289a3b0(uint32_t a1)
{
    return sub_14289c780(((struct s_14289c790_0 *)(sub_145ebd700(a1))));
}

int32_t sub_14289a3d0(uint32_t a1)
{
    return sub_14289c540(((struct s_14289c680_0 *)(sub_145ebd700(a1))));
}

int32_t sub_14289a3f0(uint64_t a1)
{
    if ((uint32_t)a1 == 2) {
        sub_14289c460();
        a1 = 2;
    }
    return sub_14289c4f0(sub_145ebd700(a1));
}

void sub_14289a420(struct s_14289a420_0 *a1, uint32_t a2)
{
    a1->f0x8c_32 = a2;
    return;
}

int32_t sub_14289a430(uint32_t a1)
{
    return sub_14289c300(sub_145ebd700(a1));
}

int32_t sub_14289a450(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_145ebd700(a1))) + 24);
    return v1;
}

__regs_t sub_14289a470(struct s_14289a470_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;

    sub_1428948f0();
    sub_14289c2b0();
    ((__regs_t (*)(FD_ANYARGS))sub_142894c00)(  &v1);
    sub_14289c2c0();
    sub_14289c2e0();
    v2 = a1->f0x14_32;
    if (v2 == 11) {
        v3 = 2;
    } else {
        if (__builtin_expect(!!(v2 != 10), 0)) {
            return __regs(  v2,   v1);
        }
        v3 = 1;
    }
    sub_142894210(v3);
    return __tailcall(sub_142893d00());
}

int32_t sub_14289a4d0(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &v1);
    if ((uint32_t)v1 == 2) {
        if (*(uint32_u *)&g_14692cf10 != 22) {
            if (*(uint8_t *)&g_1478b4ac8 != 1) {
                *(uint8_t *)(((char *)(a1)) + 17) = 1;
            }
        }
        sub_142894210(0);
        v2 = 2;
    } else if ((uint32_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 16) << 1;
    }
    return v2;
}

int32_t sub_14289a520(struct s_14289a520_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x24_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v2 = sub_14289c080(((struct s_14289c080_0 *)(a1)));
        a1->f0x24_32 = v2;
    }
    if ((int32_t)v2 < 0) {
        if (__builtin_expect(!!(a1->f0x10_8 != 0), 0)) {
            v3 = 2;
        } else {
            sub_14289c0c0(a1);
            v3 = 0;
        }
    } else {
        if (a1->f0x18_32 != 0) {
            return 1;
        }
        if ((uint32_t)sub_14289c1d0(a1) == 1) {
            return 1;
        }
        v3 = 2;
    }
    sub_142894210(0);
    return v3;
}

__regs_t sub_14289a590(uint64_t a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v13, v15, v16, v18, v19, v21, v29, v35, v46, v47, v49,
        v55;
    uint32_t v4, v10, v12, v14, v17, v20, v42, v43, v45;
    struct class_146194cc0 *v22;
    struct s_14289a590_32 *v23;
    v256_t v24, v25, v26, v27, v28, v30, v31, v32, v34, v36, v37, v38, v39;
    uint128_t v33, v51;
    struct class_146195790 *v40;
    struct class_146194cc0 *v41;
    uint8_t v44, v48, v52;
    void *v50;
    struct class_1463dc000 *v53;
    struct s_14324d080_2 *v54;
    uint8_t local_721;
    uint8_t local_720[1260];
    uint8_t local_230[376];
    uint8_t local_b8[140];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint32_u *)&g_1478ccd78;
    local_721 = 0;
    v2 = *(int32_u *)(g_146751208 + (v1 << 2)) + (uint64_t)g_146751208;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        *(uint32_u *)&g_14692cf3c = 1;
        *(uint8_t *)&g_1478cce18 = 0;
        sub_142893d00();
        *(uint32_u *)&g_1478ccd78 = 2;
    case 2:
        sub_142893d20(1);
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if (__builtin_expect(!!((uint32_t)v3 != 0), 1)) {
            if (__builtin_expect(!!((uint32_t)v3 == 2), 1)) {
                v1 = 1;
                goto L_b11;
            }
            return __regs(  (uint32_t)1,   xmm0);
        }
        v4 = *(uint32_u *)&g_149df77c4;
        *(uint32_u *)&g_1478ccd78 = 6;
        if (__builtin_expect(!!(v4 == 6), 0)) {
            if ((uint8_t)sub_142894fb0() == 0) {
                ((void (*)(FD_ANYARGS))sub_14289b460)(  &xmm0);
            } else {
                *(uint32_u *)&g_1478ccd78 = 3;
            }
        }
        if ((uint8_t)sub_142894fe0(*(uint32_u *)&g_14692cf38) == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint8_t *)&g_1478ccd7d = 1;
        return __regs(  (uint32_t)1,   xmm0);
    case 3:
        v5 = ((int32_t (*)(FD_ANYARGS))sub_14289b490)(15,   &xmm0);
        if ((uint32_t)v5 == 2) {
            if (*(uint32_u *)&g_14692cf10 != 22) {
                v1 = 1;
                *(uint32_u *)&g_1478ccd78 = 16;
                return __regs(  (uint32_t)v1,   xmm0);
            }
            v1 = 1;
            *(uint32_u *)&g_14692cf3c = 2;
            *(uint32_u *)&g_1478ccd78 = 19;
            return __regs(  (uint32_t)v1,   xmm0);
        }
        if ((uint32_t)v5 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint8_t)sub_142896d50(15) == 0) {
            *(uint32_u *)&g_1478ccd78 = 4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478ccd78 = 5;
        ((void (*)(FD_ANYARGS))sub_142233910)(sub_140a335f0(0), 750, 16,   &xmm0);
        return __regs(  (uint32_t)1,   xmm0);
    case 4:
        sub_1428950d0(15);
        *(uint32_u *)&g_1478ccd78 = 5;
        ((void (*)(FD_ANYARGS))sub_142233910)(sub_140a335f0(0), 750, 16,   &xmm0);
        return __regs(  (uint32_t)1,   xmm0);
    case 5:
        v6 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(  &xmm0);
        if ((uint8_t)v6 != 0) goto L_b37;
        if (__builtin_expect(!!((uint8_t)sub_142894fb0() == 0), 1)) {
            *(uint32_u *)&g_1478ccd78 = 6;
            ((void (*)(FD_ANYARGS))sub_14289b460)(  &xmm0);
            return __regs(  (uint32_t)1,   xmm0);
        }
        v7 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(23, 0, &local_721,   &xmm0);
        if ((uint8_t)v7 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (local_721 != 1) {
            *(uint32_u *)&g_1478ccd78 = 18;
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478ccd78 = 6;
        ((void (*)(FD_ANYARGS))sub_14289b460)(  &xmm0);
        return __regs(  (uint32_t)1,   xmm0);
    case 6:
        sub_142893d20(1);
        v8 = ((int32_t (*)(FD_ANYARGS))sub_14289b4f0)(2, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
            *(uint32_u *)&g_1478ccd78 = 7;
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428948b0(20);
        if (*(uint32_u *)&g_149df77c4 != 6) {
            *(uint32_u *)&g_1478ccd78 = 15;
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478ccd78 = 16;
        return __regs(  (uint32_t)1,   xmm0);
    case 7:
        v9 = ((int32_t (*)(FD_ANYARGS))sub_14289b510)(2,   &xmm0);
        if ((uint32_t)v9 == 2) {
            sub_1428948b0(20);
            v1 = 1;
            goto L_b70;
        }
        if ((uint32_t)v9 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478ccd78 = 8;
        if ((uint8_t)sub_14289b530(2) == 0) {
            v1 = 1;
            xmm0 = __clobbered_xmm0;
            goto L_b45;
        }
        v1 = 1;
        xmm0 = __clobbered_xmm0;
        return __regs(  (uint32_t)v1,   xmm0);
    case 8:
        v10 = (uint32_t)sub_14289b570(2);
        if (v10 != 3) {
            if (v10 == 2) {
                v1 = 1;
                goto L_b45;
            }
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_14289b550(2);
        if ((uint8_t)sub_14289b590() == 1) {
            v11 = sub_14289b5a0(2);
            v12 = (uint32_t)sub_142220310((uint32_t)v11);
            *(uint32_u *)&g_1478ccdb0 = v12;
            if (v12 != 0) {
                *(uint32_u *)&g_1478ccd78 = 9;
                return __regs(  (uint32_t)1,   xmm0);
            }
        }
        *(uint32_u *)&g_1478ccd78 = 13;
        return __regs(  (uint32_t)1,   xmm0);
    case 9:
        v13 = ((int32_t (*)(FD_ANYARGS))sub_14289b5c0)(&g_1478ccd88, *(uint32_u *)&g_1478ccdb0, 1,   &xmm0);
        if ((uint8_t)v13 != 0) {
            v14 = 10;
        } else {
            sub_1428948b0(10);
            v14 = 15;
        }
        *(uint32_u *)&g_1478ccd78 = v14;
        return __regs(  (uint32_t)1,   xmm0);
    case 10:
        v15 = ((int32_t (*)(FD_ANYARGS))sub_14289b630)(&g_1478ccd88,   &xmm0);
        if ((uint32_t)v15 == 2) {
            sub_1428948b0(10);
            v1 = 1;
            *(uint32_u *)&g_1478ccd78 = 15;
            return __regs(  (uint32_t)v1,   xmm0);
        }
        if ((uint32_t)v15 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint32_u *)&g_1478ccd78 = 11;
        return __regs(  (uint32_t)1,   xmm0);
    case 11:
        sub_14289b6d0();
        *(uint32_u *)&g_1478ccd78 = 12;
        xmm0 = __clobbered_xmm0;
        return __regs(  (uint32_t)1,   xmm0);
    case 12:
        *(uint8_t *)local_720 = 0;
        v16 = ((int8_t (*)(FD_ANYARGS))sub_14289b700)(local_720,   &xmm0);
        if ((uint8_t)v16 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (*(uint8_t *)local_720 != 0) {
            v17 = 13;
        } else {
            sub_1428948b0(10);
            v17 = 15;
        }
        *(uint32_u *)&g_1478ccd78 = v17;
        return __regs(  (uint32_t)1,   xmm0);
    case 13:
        *(uint32_u *)&g_1478ccd78 = 14;
    case 14:
        v18 = ((int32_t (*)(FD_ANYARGS))sub_14289b800)(  &xmm0);
        if ((uint32_t)v18 == 2) {
            v1 = 1;
            goto L_b11;
        }
        if ((uint32_t)v18 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (*(uint8_t *)&g_1478ccd7d == 1) {
            sub_14289b940();
        }
        *(uint8_t *)&g_1478cce18 = 1;
        *(uint32_u *)&g_14692cf3c = 0;
        v1 = 1;
        *(uint32_u *)&g_1478ccd78 = 19;
        return __regs(  (uint32_t)v1,   xmm0);
    case 15:
        if ((uint8_t)a1 == 0) goto L_b37;
        sub_142894180();
        v19 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(  &xmm0);
        if ((uint8_t)v19 != 0) {
            v1 = 1;
            *(uint32_u *)&g_14692cf3c = 2;
            *(uint32_u *)&g_1478ccd78 = 19;
            return __regs(  (uint32_t)v1,   xmm0);
        }
        return __regs(  (uint32_t)1,   xmm0);
    case 16:
        sub_142894180();
        v20 = *(uint32_u *)&g_1478ccdb4;
        if (v20 != 0) {
            sub_14289b950(2, v20);
        }
        *(uint32_u *)&g_14692cf10 = 3;
        ((void (*)(FD_ANYARGS))sub_14289b440)(2,   &xmm0);
        *(uint32_u *)&g_1478ccd78 = 17;
        goto L_b102;
    case 17:
        goto L_b102;
    case 18:
        v21 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(  &xmm0);
        if ((uint8_t)v21 != 0) goto L_b37;
        *(uint32_u *)&g_14692cf3c = 0;
        *(uint32_u *)&g_1478ccd78 = 19;
        sub_14289b460();
        v22 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v23 = (struct s_14289a590_32 *)v22->vt->vf9(v22);
        *(uint32_u *)&local_720[8] = v23->f0x8_32;
        *(ptr_u *)local_720 = (void *)&g_14655b9a0;
        *(uint32_u *)&local_720[24] = v23->f0x18_32;
        *(ptr_u *)&local_720[16] = (void *)&g_14655b9e0;
        *(uint32_u *)&local_720[40] = v23->f0x28_32;
        *(ptr_u *)&local_720[32] = (void *)&g_146555288;
        v24 = *(v256_u *)(((char *)((void *)v23)) + 48);
        *(v256_u *)&local_720[61] = *(v256_u *)(((char *)((void *)v23)) + 61);
        *(v256_u *)&local_720[48] = v24;
        *(uint32_u *)&local_720[104] = v23->f0x68_32;
        *(ptr_u *)&local_720[96] = (void *)&g_14655aa60;
        *(uint32_u *)&local_720[120] = v23->f0x78_32;
        *(ptr_u *)&local_720[112] = (void *)&g_14655b970;
        *(uint32_u *)&local_720[136] = v23->f0x88_32;
        *(ptr_u *)&local_720[128] = (void *)&g_1465557b8;
        v25 = *(v256_u *)(((char *)((void *)v23)) + 144);
        v26 = *(v256_u *)(((char *)((void *)v23)) + 176);
        *(v256_u *)&local_720[188] = *(v256_u *)(((char *)((void *)v23)) + 188);
        *(v256_u *)&local_720[176] = v26;
        *(v256_u *)&local_720[144] = v25;
        *(uint32_u *)&local_720[232] = v23->f0xe8_32;
        *(ptr_u *)&local_720[224] = (void *)&g_1465557c8;
        *(uint64_u *)&local_720[253] = v23->f0xfd_64;
        *(uint128_u *)&local_720[240] = *(uint128_u *)(((char *)((void *)v23)) + 240);
        *(uint32_u *)&local_720[272] = v23->f0x110_32;
        *(ptr_u *)&local_720[264] = (void *)&g_1465557d8;
        *(uint64_u *)&local_720[280] = v23->f0x118_64;
        *(uint8_t *)&local_720[288] = v23->f0x120_8;
        *(uint32_u *)&local_720[304] = v23->f0x130_32;
        *(ptr_u *)&local_720[296] = (void *)&g_1465557e8;
        *(uint128_u *)&local_720[312] = *(uint128_u *)(((char *)((void *)v23)) + 312);
        *(uint64_u *)&local_720[328] = v23->f0x148_64;
        *(uint32_u *)&local_720[344] = v23->f0x158_32;
        *(ptr_u *)&local_720[336] = (void *)&g_14655b990;
        *(uint32_u *)&local_720[360] = v23->f0x168_32;
        *(ptr_u *)&local_720[352] = (void *)&g_146556098;
        *(uint64_u *)&local_720[368] = v23->f0x170_64;
        *(uint32_u *)&local_720[384] = v23->f0x180_32;
        *(ptr_u *)&local_720[376] = (void *)&g_1465560b8;
        v27 = *(v256_u *)(((char *)((void *)v23)) + 404);
        *(v256_u *)&local_720[392] = *(v256_u *)(((char *)((void *)v23)) + 392);
        *(v256_u *)&local_720[404] = v27;
        *(uint32_u *)&local_720[448] = v23->f0x1c0_32;
        *(ptr_u *)&local_720[440] = (void *)&g_1465560a8;
        v28 = *(v256_u *)(((char *)((void *)v23)) + 456);
        *(v256_u *)&local_720[468] = *(v256_u *)(((char *)((void *)v23)) + 468);
        *(v256_u *)&local_720[456] = v28;
        *(uint32_u *)&local_720[512] = v23->f0x200_32;
        *(ptr_u *)&local_720[504] = (void *)&g_1465560c8;
        *(uint128_u *)&local_720[520] = *(uint128_u *)(((char *)((void *)v23)) + 520);
        *(uint64_u *)&local_720[536] = v23->f0x218_64;
        *(uint32_u *)&local_720[552] = v23->f0x228_32;
        *(ptr_u *)&local_720[544] = (void *)&g_1465560d8;
        *(uint32_u *)&local_720[560] = v23->f0x230_32;
        *(uint32_u *)&local_720[576] = v23->f0x240_32;
        *(ptr_u *)&local_720[568] = (void *)&g_1465560e8;
        v29 = v23->f0x24f_64;
        *(uint64_u *)&local_720[584] = v23->f0x248_64;
        *(uint64_u *)&local_720[591] = v29;
        *(uint32_u *)&local_720[608] = v23->f0x260_32;
        *(ptr_u *)&local_720[600] = (void *)&g_1465560f8;
        v30 = *(v256_u *)(((char *)((void *)v23)) + 616);
        v31 = *(v256_u *)(((char *)((void *)v23)) + 648);
        *(v256_u *)&local_720[663] = *(v256_u *)(((char *)((void *)v23)) + 663);
        *(v256_u *)&local_720[648] = v31;
        *(v256_u *)&local_720[616] = v30;
        *(uint32_u *)&local_720[704] = v23->f0x2c0_32;
        *(ptr_u *)&local_720[696] = (void *)&g_146556bf8;
        *(uint64_u *)&local_720[712] = v23->f0x2c8_64;
        *(uint32_u *)&local_720[720] = v23->f0x2d0_32;
        v32 = *(v256_u *)(((char *)((void *)v23)) + 744);
        *(v256_u *)&local_720[724] = *(v256_u *)(((char *)((void *)v23)) + 724);
        *(v256_u *)&local_720[744] = v32;
        *(uint32_u *)&local_720[784] = v23->f0x310_32;
        *(ptr_u *)&local_720[776] = (void *)&g_146556bb8;
        *(uint8_t *)&local_720[796] = v23->f0x31c_8;
        *(uint32_u *)&local_720[792] = v23->f0x318_32;
        *(uint32_u *)&local_720[808] = v23->f0x328_32;
        *(ptr_u *)&local_720[800] = (void *)&g_146556ba8;
        v33 = *(uint128_u *)(((char *)((void *)v23)) + 816);
        *(uint128_u *)&local_720[828] = *(uint128_u *)(((char *)((void *)v23)) + 828);
        *(uint128_u *)&local_720[816] = v33;
        *(uint32_u *)&local_720[856] = v23->f0x358_32;
        *(uint32_u *)&local_720[928] = v23->f0x3a0_32;
        v34 = *(v256_u *)(((char *)((void *)v23)) + 864);
        *(v256_u *)&local_720[896] = *(v256_u *)(((char *)((void *)v23)) + 896);
        *(v256_u *)&local_720[864] = v34;
        *(ptr_u *)&local_720[848] = (void *)&g_14655aba8;
        *(uint32_u *)&local_720[944] = v23->f0x3b0_32;
        *(ptr_u *)&local_720[936] = (void *)&g_14655abb8;
        *(uint32_u *)&local_720[960] = v23->f0x3c0_32;
        *(ptr_u *)&local_720[952] = (void *)&g_14655abc8;
        *(uint32_u *)&local_720[976] = v23->f0x3d0_32;
        *(ptr_u *)&local_720[968] = (void *)&g_146556bd8;
        *(uint16_u *)&local_720[984] = v23->f0x3d8_16;
        *(uint8_t *)&local_720[986] = v23->f0x3da_8;
        *(uint32_u *)&local_720[1000] = v23->f0x3e8_32;
        *(ptr_u *)&local_720[992] = (void *)&g_146556be8;
        v35 = v23->f0x3f0_64;
        *(uint64_u *)&local_720[1014] = v23->f0x3f6_64;
        *(uint64_u *)&local_720[1008] = v35;
        *(uint32_u *)&local_720[1032] = v23->f0x408_32;
        *(uint64_u *)&local_720[1072] = v23->f0x430_64;
        *(v256_u *)&local_720[1040] = *(v256_u *)(((char *)((void *)v23)) + 1040);
        *(uint32_u *)&local_720[1088] = v23->f0x440_32;
        *(ptr_u *)&local_720[1080] = (void *)&g_1465576f8;
        *(uint16_u *)&local_720[1096] = v23->f0x448_16;
        *(ptr_u *)&local_720[1024] = (void *)&g_14655b9c0;
        *(uint32_u *)&local_720[1112] = v23->f0x458_32;
        *(ptr_u *)&local_720[1104] = (void *)&g_14655b9b0;
        *(uint32_u *)&local_720[1128] = v23->f0x468_32;
        *(ptr_u *)&local_720[1120] = (void *)&g_1465585b8;
        v36 = *(v256_u *)(((char *)((void *)v23)) + 1136);
        v37 = *(v256_u *)(((char *)((void *)v23)) + 1168);
        v38 = *(v256_u *)(((char *)((void *)v23)) + 1216);
        *(v256_u *)&local_720[1200] = *(v256_u *)(((char *)((void *)v23)) + 1200);
        *(v256_u *)&local_720[1136] = v36;
        *(v256_u *)&local_720[1168] = v37;
        *(v256_u *)&local_720[1216] = v38;
        *(uint32_u *)&local_720[1256] = v23->f0x4e8_32;
        *(ptr_u *)&local_720[1248] = (void *)&g_1465585c8;
        memcpy(local_230, ((char *)((void *)v23)) + 1264, 308);
        *(uint32_u *)&local_230[320] = v23->f0x630_32;
        v39 = *(v256_u *)(((char *)((void *)v23)) + 1592);
        *(v256_u *)&local_230[344] = *(v256_u *)(((char *)((void *)v23)) + 1608);
        *(v256_u *)&local_230[328] = v39;
        *(ptr_u *)&local_230[312] = (void *)&g_14655b9d0;
        if ((int8_t)v23->f0x677_8 < 0) {
            *(uint128_u *)local_b8 = *(uint128_u *)&v23->f0x668_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), ((void *)(v23->f0x668_64)), v23->f0x670_16);
        }
        v40 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
        *(uint32_u *)&local_b8[24] = v23->f0x680_32;
        *(ptr_u *)&local_b8[16] = (void *)&g_146554fd8;
        *(uint128_u *)&local_b8[32] = *(uint128_u *)(((char *)((void *)v23)) + 1672);
        *(uint32_u *)&local_b8[56] = v23->f0x6a0_32;
        *(ptr_u *)&local_b8[48] = (void *)&g_146555278;
        *(uint8_t *)&local_b8[80] = v23->f0x6b8_8;
        *(uint128_u *)&local_b8[64] = *(uint128_u *)(((char *)((void *)v23)) + 1704);
        *(uint32_u *)&local_b8[96] = v23->f0x6c8_32;
        *(ptr_u *)&local_b8[88] = (void *)&g_146554fe8;
        *(uint64_u *)&local_b8[104] = v23->f0x6d0_64;
        *(uint32_u *)&local_b8[120] = v23->f0x6e0_32;
        *(ptr_u *)&local_b8[112] = (void *)&g_146558608;
        *(uint32_u *)&local_b8[128] = v23->f0x6e8_32;
        *(uint32_u *)&local_b8[136] = v23->f0x6f0_32;
        *(uint8_t *)&local_720[1040] = 0;
        v41 = (struct class_146194cc0 *)v40->f0x8_64;
        v41->vt->vf8(v41, local_720);
        *(ptr_u *)local_720 = (void *)&g_14655b9a0;
        *(ptr_u *)&local_720[1104] = (void *)&g_14655b9b0;
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_b8,   &xmm0);
        return __regs(  (uint32_t)1,   xmm0);
    case 19:
        sub_141af2a90(((struct s_141af2a80_0 *)(&g_1478ccd88)));
        sub_14289b440(2);
        sub_14289b980(2);
        *(uint32_u *)&g_1478ccd78 = 20;
        xmm0 = __clobbered_xmm0;
        return __regs(  (uint32_t)1,   xmm0);
    case 20:
        if (*(uint8_t *)&g_1478b4ab0 != 1) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        v42 = *(uint32_u *)&g_14692cf3c;
        if (v42 == 0) {
            if ((uint8_t)sub_14289b9c0() == 0 || *(uint32_u *)&g_149df77c4 != 6) {
                v43 = (uint32_t)sub_14289b9d0(1);
                v44 = a1;
                goto L_b92;
            }
            *(uint32_u *)&g_1478ccd78 = 21;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v45 = v42;
        break;
    case 21:
        v46 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(25, 0, &local_721,   &xmm0);
        if ((uint8_t)v46 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_145ebd6f0(1);
        sub_145ebd6e0(0);
        v45 = *(uint32_u *)&g_14692cf3c;
        a1 = (uint32_t)a1;
        break;
    default:
        __indirect_jump(__undef64(),   g_146751208,   a1,   v2,   v1,   r8,   r9,   r10,   r11);
    }
    if (v45 == 1) {
        return __regs(  (uint32_t)1,   xmm0);
    }
    v44 = a1;
    v47 = ((uint64_t (*)(FD_ANYARGS))sub_14289b9d0)(1,   &xmm0);
    if (v45 != 0) {
        if (v45 == 2) {
            sub_142632970(0xc817e308, *(uint8_t *)&g_1478ccd7c != 0 ? (uint32_t)0x74d3ac3b : 0xa5e6ca82, 0x474ba0a6, 0x7ddde3ca, *(uint32_u *)&g_1478ccdb8, *(uint32_u *)&g_1478ccdb4, (uint32_t)v47, 0);
            sub_142894180();
            xmm0 = __clobbered_xmm0;
        }
        v48 = *(uint8_t *)&g_1478cce18;
        sub_14289b9e0();
        if (v48 == 1) goto L_b93;
        goto L_b95;
    }
    v43 = v47;
L_b92:
    v49 = *(uint64_u *)&g_148568700;
    v50 = (void *)(*(uint64_u *)&g_14a922f98 + 8);
    *(uint32_u *)&local_720[8] = *(uint32_u *)&g_148568708;
    *(uint64_u *)local_720 = v49;
    ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v50, local_720,   &v51);
    ((void (*)(FD_ANYARGS))sub_142632970)(0xc817e308, *(uint8_t *)&g_1478ccd7c != 0 ? (uint32_t)0x74d3ac3b : 0xa5e6ca82, 0x474ba0a6, 0x3a2c7fd0, *(uint32_u *)&g_1478ccdb8, *(uint32_u *)&g_1478ccdb4, v43, (uint32_t)v51,   &xmm0);
    v52 = *(uint8_t *)&g_1478cce18;
    sub_14289b9e0();
    if (v52 != 0) {
        v45 = 0;
    L_b93:
        v53 = ((struct class_1463dc000 *)(*(ptr_u *)&g_14856c778));
        if (v53 == NULL) goto L_b95;
        v54 = (struct s_14324d080_2 *)sub_14289ba00(*(uint32_u *)&g_14692cf38);
        ((void (*)(FD_ANYARGS))sub_14324d080)(v53, *(uint8_t *)&g_1478ccd7c, v54,   &xmm0);
        goto L_b95;
    L_b102:
        sub_145ebd6e0(1);
        if ((uint8_t)sub_14289b970() == 0) goto L_b37;
        v55 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(24, 0, &local_721,   &xmm0);
        if ((uint8_t)v55 == 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (local_721 != 1) {
            sub_145ebd6f0(0);
            goto L_b37;
        }
        *(uint32_u *)&g_1478ccd78 = 1;
        return __regs(  (uint32_t)1,   xmm0);
    L_b45:
        sub_1428948b0(21);
        sub_14289b550(2);
        goto L_b70;
    L_b11:
        if (*(uint32_u *)&g_14692cf10 == 22) {
            *(uint32_u *)&g_14692cf3c = 2;
            *(uint32_u *)&g_1478ccd78 = 19;
            return __regs(  (uint32_t)v1,   xmm0);
        }
    L_b70:
        if (*(uint32_u *)&g_149df77c4 != 6) {
            *(uint32_u *)&g_1478ccd78 = 15;
            return __regs(  (uint32_t)v1,   xmm0);
        }
        *(uint32_u *)&g_1478ccd78 = 16;
        return __regs(  (uint32_t)v1,   xmm0);
    }
    v45 = 0;
L_b95:
    if (v44 != 0) {
        sub_1428941e0(0);
    }
    return __regs(  (uint32_t)(uint64_t)v45,   xmm0);
L_b37:
    *(uint32_u *)&g_14692cf3c = 2;
    *(uint32_u *)&g_1478ccd78 = 19;
    return __regs(  (uint32_t)1,   xmm0);
}

void sub_14289b430(struct s_14289b430_0 *a1)
{
    a1->f0x8c_32 = 0;
    return;
}

void sub_14289b440(uint32_t a1)
{
    sub_1458366d0(((void *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3))))); return;
}

void sub_14289b460(void)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf9(v1);
    *(uint8_t *)&g_1478b2779 = 1;
    return;
}

int32_t sub_14289b490(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (a1 > 15) {
        v1 = 2;
    } else {
        v2 = a1;
        v3 = v2 * 200;
        v1 = sub_14289bf80(v2 * 312 + 0x1478b4bd8, ((char *)((void *)&g_1478b7294)) + v3);
        if ((uint32_t)v1 == 0) {
            *(uint8_t *)(g_1478b7295 + v3) = 1;
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_14289b4f0(uint32_t a1, uint32_t a2)
{
    return sub_14289bf70(((struct s_140003730_35 *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3)))), a2);
}

int32_t sub_14289b510(uint32_t a1)
{
    return sub_14289bf60(((void *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3)))));
}

int8_t sub_14289b530(uint32_t a1)
{
    return sub_14289bee0(((struct s_14020a1c0_34 *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3)))));
}

uint64_t sub_14289b550(uint32_t a1)
{
    return (__tailcall_value(uint64_t, (((struct class_14662f1d0 *)((struct class_14662f1d0 *)*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3))))->vf1())));
}

int32_t sub_14289b570(int32_t a1)
{
    return *(uint32_u *)*(uint64_u *)(g_14674bce0 + ((int64_t)a1 << 3));
}

int8_t sub_14289b590(void)
{
    return *(uint8_t *)&g_1478b24f4;
}

int32_t sub_14289b5a0(uint32_t a1)
{
    struct s_14289b5a0_32 *v1;

    v1 = (struct s_14289b5a0_32 *)sub_145ebd700(a1);
    return sub_14289beb0(v1->f0x8_32, v1->f0x18_32);
}

int32_t sub_14289b5c0(struct s_14289b5c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct class_1462fe5b0 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (a1->f0x10_64 == 0) {
        a1->f0x18_32 = a2;
        if (a2 != 0) {
            a1->f0x24_8 = a3;
            v1 = (struct class_1462fe5b0 *)sub_1428d0260();
            v2 = v1->vt->vf11(v1);
            v3 = (uint32_t)v2 + a1->f0x18_32;
            a1->f0x20_32 = v3;
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (a1->f0x24_8 != 1) {
                return v4;
            }
            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 4)), v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 41, 100);
            return v4;
        }
    }
    return 0;
}

int32_t sub_14289b630(struct s_14289b630_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    if (a1->f0x24_8 == 0) {
        v1 = ((uint64_t)(sub_14289bd70(a1->f0x20_32)));
        a1->f0x10_64 = v1;
        v2 = v1 == 0;
    } else {
        v3 = ((char *)((void *)a1)) + 4;
        if (__builtin_expect(!!((uint8_t)sub_1455347e0(v3) != 0), 0)) {
            v4 = sub_1459a9de0(v3);
            if (v4 >= a1->f0x20_32) {
                v5 = (void *)sub_140f83c30(v3);
                a1->f0x10_64 = (uint64_t)v5;
                if (__builtin_expect(!!(v5 == NULL), 1)) {
                    v2 = 0;
                } else {
                    memset(v5, 0, sub_1459a9de0(v3));
                    v2 = 0;
                }
            } else {
                sub_141af2a90(a1);
                v2 = 2;
            }
        } else {
            v2 = (uint32_t)(uint8_t)sub_1425967d0(((struct s_140001550_33 *)(v3))) + 1;
        }
    }
    return v2;
}

void sub_14289b6d0(void)
{
    *(uint32_u *)&g_1478ccdbc = *(uint32_u *)&g_1478ccdbc + 1;
    *(uint16_u *)&g_1478ccdcb = 512;
    *(uint8_t *)&g_1478ccdcd = 5;
    sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1478ccdc0))); return;
}

int8_t sub_14289b700(void *a1)
{
    int64_t v1, v2, v4, v7, v8;
    bool v3, v9;
    uint32_t v5;
    uint8_t v6;
    uint64_t local_38;

    v1 = *(uint64_u *)&g_1478cce10;
    while (v1 >= 4294967296) {
        v2 = atomic_cas64((uint64_t)&g_1478cce10, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v3 = v1 == v2;
        v4 = v3 ? v1 : v2;
        if (__builtin_expect(!!(v1 == v4), 1)) {
            sub_144e9b640(((struct s_140c75480_0 *)(&g_1478ccde8)));
            v5 = *(uint32_u *)&g_1478cce04;
            *(uint32_u *)&g_1478cce04 = v5 + 1;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                *(uint32_u *)&g_1478cce04 = 0;
            }
            v6 = *(uint8_t *)(g_1478ccde0 + *(int32_u *)&g_1478cce04);
            *(uint32_u *)&g_1478cce08 = *(uint32_u *)&g_1478cce08 - 1;
            sub_144e9b630(((struct s_140c75480_0 *)(&g_1478ccde8)));
            v7 = *(uint64_u *)&g_1478ccdd8;
            local_38 = v7;
            for (;;) {
                if (v7 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1478ccdd8, 1, &local_38) != 0) break;
                    v7 = local_38;
                } else {
                    v8 = atomic_cas64((uint64_t)&g_1478ccdd8, (uint64_t)v7, (uint64_t)(v7 + 4294967296));
                    v9 = v7 == v8;
                    v7 = v9 ? v7 : v8;
                    if (local_38 == (uint64_t)v7) break;
                    local_38 = v7;
                }
            }
            *(uint8_t *)a1 = v6;
            return v1 > 4294967295;
        }
        v1 = v4;
    }
    return v1 > 4294967295;
}

int32_t sub_14289b800(void)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_180[32];

    if (*(uint8_t *)&g_1478cce1c == 0) {
        if ((uint8_t)sub_142894140() != 0) {
            v1 = 22;
            sub_1428948b0(v1);
            return 2;
        }
        sub_1428d03a0(((struct s_1428d03a0_0 *)(local_180)), *(uint32_u *)&g_1478ccd80, *(uint32_u *)&g_1478b49e0, *(uint32_u *)&g_14692cf38, *(uint8_t *)&g_1478ccd7c);
        if ((uint8_t)sub_14289bad0(2) == 0) {
            v1 = 9;
            sub_1428948b0(v1);
            return 2;
        }
        if ((uint8_t)sub_14289bbf0(2) == 0) {
            v1 = 9;
            sub_1428948b0(v1);
            return 2;
        }
        *(uint32_u *)&local_180[28] = *(uint32_u *)&g_1478ccdb4;
        *(uint32_u *)&local_180[24] = *(uint32_u *)&g_1478ccdb8;
        v2 = sub_14289a450(2);
        v3 = ((uint64_t)(sub_14289bcb0(2)));
        if ((uint8_t)sub_1428d4790(*(uint32_u *)&g_1478cce28, local_180, v3, (uint32_t)v2) == 0) {
            v1 = 9;
            sub_1428948b0(v1);
            return 2;
        }
        *(uint8_t *)&g_1478cce1c = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1428d47b0(*(uint32_u *)&g_1478cce28, local_180) == 0), 1)) {
        return 1;
    }
    v4 = *(uint32_u *)&g_1478cce28;
    *(uint8_t *)&g_1478cce1c = 0;
    sub_1428d47d0(v4);
    if ((uint8_t)sub_142894140() != 0) {
        v1 = 22;
        sub_1428948b0(v1);
        return 2;
    }
    if ((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) != 1) {
        *(uint8_t *)&g_1478cce1c = 0;
        return 0;
    }
    v1 = 10;
    sub_1428948b0(v1);
    return 2;
}

void sub_14289b940(void)
{
    *(uint32_u *)&g_149df77d0 = *(uint32_u *)&g_149df77d0 + 1;
    return;
}

uint64_t sub_14289b950(uint32_t a1, uint32_t a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14289bac0)(((struct s_140567160_44 *)(sub_145ebd700(a1))), a2)));
}

int8_t sub_14289b970(void)
{
    return *(uint8_t *)&g_14692cdc6;
}

void sub_14289b980(uint32_t a1)
{
    uint32_t v1;

    *(uint16_u *)&g_1478b4a4b = 512;
    *(uint8_t *)&g_1478b4a4d = 5;
    *(uint8_t *)&g_1478b4ab0 = 0;
    *(uint32_u *)&g_1478b4a30 = *(uint32_u *)&g_1478b4a30 + 1;
    *(uint32_u *)&g_1478b4a58 = a1;
    v1 = atomic_add32((uint64_t)&g_1478b4aa0, 1);
    sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1478b4a40))); return;
}

int8_t sub_14289b9c0(void)
{
    return *(uint8_t *)&g_1478b277a;
}

uint64_t sub_14289b9d0(uint8_t a1)
{
    return sub_14289ba90(a1);
}

void sub_14289b9e0(void)
{
    *(uint32_u *)&g_1478ccd78 = 0;
    sub_142894210(0); return;
}

void *sub_14289ba00(uint32_t a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 > 15), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_1478cb66c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1478cb66c);
            if (*(uint32_u *)&g_1478cb66c == -1) {
                sub_140c9ed70(((struct s_140001830_35 *)(&g_1478cb654)));
                sub_1455db934(&g_1478cb66c);
            }
        }
        sub_140c9ed70(((struct s_140001830_35 *)(&g_1478cb654)));
        v1 = (void *)&g_1478cb654;
    } else {
        v1 = (void *)((uint64_t)a1 * 200 + 0x1478b727c);
    }
    return v1;
}

uint64_t sub_14289ba90(uint8_t a1)
{
    void *v1, *v2;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_1478b24e0;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return VCALL(v1, 5)(v1);
        }
    } else {
        v2 = *(ptr_u *)&g_1478b24e8;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return VCALL(v2, 4)(v2);
        }
    }
    return 0;
}

void sub_14289bac0(struct s_14289bac0_0 *a1, uint32_t a2)
{
    if (a1->f0x1c_32 < a2) {
        a1->f0x1c_32 = a2;
    }
    a1->f0x18_32 = a2;
    return;
}

uint64_t sub_14289bad0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v8, v10, v11;
    struct class_1462fe5b0 *v5;
    void *v6, *v13;
    struct class_1462fe5b0 *v7;
    uint32_t v9;
    struct class_1462fe5b0 *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_30;

    v1 = sub_1428d0d60(a1 != 4 ? (a1 == 3 ? (uint32_t)8 : 1) : 9);
    if ((uint8_t)v1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_14289bcf0(a1);
        v4 = sub_14289b5a0(a1);
        sub_140dd6ae0(((struct s_1400f8e20_33 *)(&local_78)), sub_14289bd10(a1), (uint32_t)v4, (uint32_t)v3);
        v5 = (struct class_1462fe5b0 *)sub_1428d0260();
        local_48 = local_78;
        v6 = (void *)(uint64_t)v5->vt;
        if (((uint8_t (*)(FD_ANYARGS))((struct class_1462fe5b0_vtbl *)v6)->vf4)(v5, &local_48, v6, (uint32_t)v3)   == 0) {
            v2 = 0;
        } else {
            v7 = (struct class_1462fe5b0 *)sub_1428d0260();
            local_58 = local_78;
            v8 = v7->vt->vf5(v7, &local_58);
            v9 = (uint32_t)v8 + (uint32_t)sub_14289a450(a1);
            sub_14289b950(a1, v9);
            v10 = sub_14289bcf0(a1);
            v11 = sub_14289b5a0(a1);
            sub_140dd6ae0(((struct s_1400f8e20_33 *)(&local_30)), sub_14289bd10(a1), (uint32_t)v11, (uint32_t)v10);
            v12 = (struct class_1462fe5b0 *)sub_1428d0260();
            local_68 = local_30;
            v13 = (void *)(uint64_t)v12->vt;
            v2 = ((struct class_1462fe5b0_vtbl *)v13)->vf3(v12, &local_68, v13, (uint32_t)v10);
        }
    }
    return v2;
}

uint64_t sub_14289bbf0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v7;
    struct class_1462fe5b0 *v5;
    void *v6;
    struct class_1462fe5b0 *v8;
    uint32_t v9;
    uint128_t local_48;
    uint128_t local_30;

    v1 = sub_1428d0d60(a1 != 4 ? (a1 == 3 ? (uint32_t)8 : 1) : 9);
    if ((uint8_t)v1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_14289bcd0(a1);
        v4 = sub_14289a450(a1);
        sub_140dd6ae0(((struct s_1400f8e20_33 *)(&local_30)), ((uint64_t)(sub_14289bcb0(a1))), (uint32_t)v4, (uint32_t)v3);
        v5 = (struct class_1462fe5b0 *)sub_1428d0260();
        local_48 = local_30;
        v6 = (void *)(uint64_t)v5->vt;
        v2 = ((struct class_1462fe5b0_vtbl *)v6)->vf6(v5, &local_48, v6, (uint32_t)v3);
        if ((uint8_t)v2 != 0) {
            v7 = sub_14289a450(a1);
            v8 = (struct class_1462fe5b0 *)sub_1428d0260();
            v9 = (uint32_t)v7 + ((uint32_t (*)(FD_ANYARGS))v8->vt->vf9)(v8);
            sub_14289b950(a1, v9);
            v2 = (uint32_t)v2;
        }
    }
    return v2;
}

void *sub_14289bcb0(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3)) + 64);
}

uint64_t sub_14289bcd0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_145ebd700(a1);
    return VCALL(v1, 9)(v1);
}

uint64_t sub_14289bcf0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_145ebd700(a1);
    return VCALL(v1, 10)(v1);
}

uint64_t sub_14289bd10(uint32_t a1)
{
    return sub_14289bd30(((void *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3)))));
}

uint64_t sub_14289bd30(void *a1)
{
    return ((uint64_t)(sub_14289bd40(((struct s_141af2a80_0 *)(((char *)(a1)) + 48)))));
}

void *sub_14289bd40(struct s_14289bd40_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x10_64;
    v2 = (uint32_t)sub_1459eb1a0(a1->f0x0_32);
    return ((char *)(v1)) + (a1->f0x18_32 <= v2 ? 0 : v2);
}

void *sub_14289bd70(uint32_t a1)
{
    struct s_14289bd70_33 *v1;
    uint8_t v2, v4;
    struct s_14289bd70_37 *v3;
    uint64_t v5, v6, v8, v9;
    struct s_14289bd70_38 *v7;
    void *v10;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    v9 = a1;
    v10 = (void *)sub_144d9c140(16, v9);
    if (v10 != NULL) {
        memset(v10, 0, v9);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return v10;
}

int32_t sub_14289beb0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1459eb1a0(a1);
    return a2 - (v1 < a2 ? v1 : 0);
}

void class_14662f1d0::vf1()
{
    this->f0x68_32 = 0;
    return;
}

int8_t sub_14289bee0(struct s_14289bef0_0 *a1)
{
    return sub_14289bef0(a1);
}

int8_t sub_14289bef0(struct s_14289bef0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x8_32 - 2 <= 2), 1)) {
        if (a1->f0x68_32 != 1) {
            a1->f0x68_32 = 1;
            *(uint16_u *)&g_1478b294b = 2;
            *(uint8_t *)&g_1478b294d = 16;
            *(uint32_u *)&g_1478b2934 = *(uint32_u *)&g_1478b2934 + 1;
            *(ptr_u *)&g_1478b2958 = a1;
            v1 = atomic_add32((uint64_t)&g_1478b29a8, 1);
            sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1478b2940)));
            *(uint8_t *)&g_1478b2930 = 1;
            return 1;
        }
    }
    return 0;
}

int32_t sub_14289bf60(void *a1)
{
    return sub_14289b630(((struct s_141af2a80_0 *)(((char *)(a1)) + 48)));
}

int32_t sub_14289bf70(struct s_14289bf70_0 *a1, uint8_t a2)
{
    return sub_14289b5c0(((struct s_141af2a80_0 *)(((char *)((void *)a1)) + 48)), a1->f0x18_32, a2);
}

int32_t sub_14289bf80(uint64_t a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t local_18;

    if (*(uint8_t *)&g_1478b2d20 == 0) {
        if ((uint8_t)sub_142894140() != 0) {
            sub_1428948b0(22);
            return 2;
        }
        if (a2 == NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1428d4850(*(uint32_u *)&g_1478cce28, a1) == 0), 1)) {
                sub_1428d4890(*(uint32_u *)&g_1478cce28);
                return 0;
            }
        } else {
            *(uint8_t *)a2 = 0;
            if ((uint8_t)sub_1428d4850(*(uint32_u *)&g_1478cce28, a1) == 0) {
                *(uint8_t *)a2 = 1;
                sub_1428d4890(*(uint32_u *)&g_1478cce28);
                return 0;
            }
        }
        *(uint8_t *)&g_1478b2d20 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1428d4870(*(uint32_u *)&g_1478cce28, &local_18) == 0), 1)) {
        return 1;
    }
    v1 = *(uint32_u *)&g_1478cce28;
    *(uint8_t *)&g_1478b2d20 = 0;
    sub_1428d4890(v1);
    if ((uint8_t)sub_142894140() != 0) {
        sub_1428948b0(22);
        return 2;
    }
    if ((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) != 1) {
        if (a2 == NULL || local_18 != 0) {
            return 0;
        }
        v2 = 0;
    } else {
        sub_1428d4ab0(*(uint32_u *)&g_1478cce28);
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return 0;
        }
        v2 = 0;
    }
    *(uint8_t *)a2 = 1;
    return v2;
}

int32_t sub_14289c080(struct s_14289c080_0 *a1)
{
    int32_t v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x20_32;
    if (v2 >= v1) {
        return 0xffffffff;
    }
    v3 = v2;
    for (;;) {
        if ((uint8_t)sub_142894fe0(v3) == 0) break;
        v4 = v3 + 1;
        a1->f0x20_32 = v4;
        if ((uint32_t)v1 == v4) {
            return 0xffffffff;
        }
        v3 = v4;
    }
    a1->f0x28_8 = a1->f0x28_8 + 1;
    return v3;
}

void sub_14289c0c0(void *a1)
{
    void *v1;
    uint32_t v2, v6, v11;
    uint64_t v3, v4, v5, v9, v10, v12;
    int32_t v7;
    struct s_14289c0c0_32 *v8;
    uint8_t local_78[24];
    uint8_t local_58[24];

    sub_140c9ed70(((struct s_140001830_35 *)(local_78)));
    v1 = ((char *)(a1)) + 108;
    v2 = *(uint32_u *)v1;
    if (v2 < 2) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        sub_140c9ed70(((struct s_140001830_35 *)(local_78)));
        if (v4 >= (uint32_t)v3) goto continue_b11;
        v5 = v4;
        v6 = 0xffffffff;
        do {
            v7 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 44);
            if (v7 < 0) goto continue_b8;
            if ((uint8_t)sub_142896d50((uint32_t)v7) != 0) goto continue_b8;
            v8 = (struct s_14289c0c0_32 *)sub_14289ba00((uint32_t)v7);
            *(uint128_t *)local_58 = *(uint128_u *)v8;
            *(uint64_u *)&local_58[16] = v8->f0x10_64;
            if ((uint8_t)sub_14289c260(((struct s_14013b5a0_40 *)(local_58)), ((struct s_14013b5a0_40 *)(local_78))) != 0) {
                *(uint64_u *)&local_78[16] = v8->f0x10_64;
                *(uint128_t *)local_78 = *(uint128_u *)v8;
                v6 = v5;
            }
        continue_b8:
            v3 = *(uint32_u *)v1;
            v5 = v5 + 1;
        } while (v5 < v3);
        v9 = v6;
        if (((v4 == v9) | ((int32_t)v6 < 0)) == 0) {
            v10 = (uint64_t)a1 + (v4 << 2) + 44;
            v11 = *(uint32_u *)v10;
            v12 = (uint64_t)a1 + (v9 << 2) + 44;
            *(uint32_u *)v10 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v11;
            v3 = *(uint32_u *)v1;
        }
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < (uint32_t)(v3 - 1));
    return;
}

int32_t sub_14289c1d0(struct s_14289c1d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14289b490(a1->f0x24_32);
    if (v1 == 2) {
        v2 = 2;
    } else if (v1 != 0) {
        v2 = 1;
    } else if (a1->f0x10_8 != 0) {
        v2 = 2;
    } else {
        sub_14289c220(a1);
        sub_14289c240(a1);
        v2 = 1;
    }
    return v2;
}

void sub_14289c220(struct s_14289c220_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x6c_32;
    if (v1 <= 15) {
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 44) = a1->f0x24_32;
        a1->f0x6c_32 = a1->f0x6c_32 + 1;
    }
    return;
}

void sub_14289c240(struct s_14289c240_0 *a1)
{
    a1->f0x24_32 = 0xffffffff;
    a1->f0x20_32 = a1->f0x20_32 + 1;
    a1->f0x18_32 = 0;
    return;
}

int8_t sub_14289c260(struct s_14289c260_0 *a1, struct s_14289c260_1 *a2)
{
    int32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v2;

    v1 = a2->f0x0_32;
    v2 = 1;
    v3 = a1->f0x0_32;
    if (v3 > v1) {
        return v2;
    }
    if (v3 != v1) {
        return 0;
    }
    v4 = a2->f0x4_32;
    v5 = a1->f0x4_32;
    if (v5 > v4) {
        return v2;
    }
    if (v5 != v4) {
        return 0;
    }
    v6 = a2->f0x8_32;
    v7 = a1->f0x8_32;
    if (v7 > v6) {
        return v2;
    }
    if (v7 != v6) {
        return 0;
    }
    v8 = a2->f0xc_32;
    v9 = a1->f0xc_32;
    if (v9 > v8) {
        return v2;
    }
    if (v9 == v8) {
        v10 = a2->f0x10_32;
        v11 = a1->f0x10_32;
        if (v11 > v10 || (v11 == v10 && (int32_t)a1->f0x14_32 > (int32_t)a2->f0x14_32)) {
            return v2;
        }
    }
    return 0;
}

void sub_14289c2b0(void)
{
    *(uint32_u *)&g_149df77d0 = 0;
    return;
}

void sub_14289c2c0(void)
{
    *(uint32_u *)&g_14692cf14 = 0xffffffff;
    *(uint8_t *)&g_1478ccae8 = 0;
    *(uint32_u *)&g_1478ccae0 = 0;
    *(uint32_u *)&g_1478ccae4 = 0;
    return;
}

void sub_14289c2e0(void)
{
    *(uint32_u *)&g_14692cf18 = 0xffffffff;
    *(uint32_u *)&g_1478ccaec = 0;
    *(uint32_u *)&g_1478ccaf0 = 0;
    return;
}

int32_t sub_14289c300(void *a1)
{
    if (VCALL(a1, 6)(a1)   == 0) {
        return 2;
    }
    return sub_14289c340(((struct s_14289c340_0 *)(VCALL(a1, 6)(a1))));
}

int32_t sub_14289c340(struct s_14289c340_0 *a1)
{
    int64_t v1, v2, v4, v8, v9;
    bool v3, v10;
    void *v5;
    uint32_t v6;
    uint8_t v7;
    uint64_t local_30;

    if (a1->f0xd0_8 != 1) {
        return 1;
    }
    v1 = a1->f0xc8_64;
    for (;;) {
        if (v1 < 4294967296) {
            return 1;
        }
        v2 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v3 = v1 == v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v4) {
            v1 = v4;
        } else {
            break;
        }
    }
    v5 = ((char *)((void *)a1)) + 160;
    sub_144e9b640(((struct s_140c75480_0 *)(v5)));
    v6 = a1->f0xbc_32;
    a1->f0xbc_32 = v6 + 1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        a1->f0xbc_32 = 0;
    }
    v7 = *(uint8_t *)(((char *)((void *)a1)) + (int32_t)a1->f0xbc_32 + 152);
    a1->f0xc0_32 = a1->f0xc0_32 - 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v5)));
    v8 = a1->f0x90_64;
    local_30 = v8;
    for (;;) {
        if (v8 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 144, 1, &local_30) != 0) break;
            v8 = local_30;
        } else {
            v9 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v8, (uint64_t)(v8 + 4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (local_30 == (uint64_t)v8) break;
            local_30 = v8;
        }
    }
    a1->f0xd0_8 = 0;
    return ((uint32_t)(uint8_t)~v7 & 1) << 1;
}

void sub_14289c460(void)
{
    uint128_t v1, v2;

    *(uint32_u *)&g_1478b49e0 = 0;
    if ((uint8_t)sub_1412d0610(&g_148568710)   != 0) {
        if ((uint8_t)sub_14332f740(((uint64_t)(&g_148568710)))   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_148568710,   &v1);
            *(uint32_u *)&g_1478b49e0 = v1;
        }
    }
    if ((uint8_t)sub_142897000(*(uint32_u *)&g_1478b49e0) != 0) {
        if ((uint8_t)sub_1412d0610(&g_148568700)   != 0) {
            if ((uint8_t)sub_14332f740(((uint64_t)(&g_148568700)))   != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_148568700,   &v2);
                *(uint32_u *)&g_1478b49e0 = v2;
            }
        }
    }
    return;
}

int32_t sub_14289c4f0(void *a1)
{
    uint32_t v1;
    void *v2;

    if (*(uint8_t *)&g_1498f84a8 != 0) {
        v1 = 2;
    } else if (VCALL(a1, 6)(a1)   == 0) {
        v1 = 2;
    } else {
        v2 = (void *)VCALL(a1, 6)(a1);
        v1 = (uint32_t)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, a1)   ^ 1) << 1;
    }
    return v1;
}

int32_t sub_14289c540(struct s_14289c680_0 *a1)
{
    return sub_14289c550(a1);
}

int32_t sub_14289c550(struct s_14289c680_0 *a1)
{
    int64_t v1, v3, v5, v8, v9;
    uint32_t v2, v6;
    bool v4, v10;
    uint8_t v7;
    uint64_t local_30;

    if (__builtin_expect(!!(*(int32_u *)&g_14692cf20 < 0), 0)) {
        return sub_14289c680(a1);
    }
    v1 = *(uint64_u *)&g_1478ccc78;
    for (;;) {
        if (v1 < 4294967296) {
            v2 = 1;
            break;
        }
        v3 = atomic_cas64((uint64_t)&g_1478ccc78, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v4 = v1 == v3;
        v5 = v4 ? v1 : v3;
        if (v1 == v5) {
            sub_144e9b640(((struct s_140c75480_0 *)(&g_1478ccc50)));
            v6 = *(uint32_u *)&g_1478ccc6c;
            *(uint32_u *)&g_1478ccc6c = v6 + 1;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                *(uint32_u *)&g_1478ccc6c = 0;
            }
            v7 = *(uint8_t *)(g_1478ccc48 + *(int32_u *)&g_1478ccc6c);
            *(uint32_u *)&g_1478ccc70 = *(uint32_u *)&g_1478ccc70 - 1;
            sub_144e9b630(((struct s_140c75480_0 *)(&g_1478ccc50)));
            v8 = *(uint64_u *)&g_1478ccc40;
            local_30 = v8;
            for (;;) {
                if (v8 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1478ccc40, 1, &local_30) != 0) break;
                    v8 = local_30;
                } else {
                    v9 = atomic_cas64((uint64_t)&g_1478ccc40, (uint64_t)v8, (uint64_t)(v8 + 4294967296));
                    v10 = v8 == v9;
                    v8 = v10 ? v8 : v9;
                    if (local_30 == (uint64_t)v8) break;
                    local_30 = v8;
                }
            }
            if ((v7 & 1) == 0) {
                return 2;
            }
            return sub_14289c680(a1);
        }
        v1 = v5;
    }
    return v2;
}

int32_t sub_14289c680(struct s_14289c680_0 *a1)
{
    uint32_t v1;
    int32_t v2;
    struct s_14289c680_32 *v3;

    v1 = *(uint32_u *)&g_1478ccc70;
    if (a1 == NULL || v1 != 0) {
        return 2;
    }
    if (a1->f0x10_64 == 0) {
        return 2;
    }
    for (;;) {
        v2 = *(uint32_u *)&g_14692cf20 + 1;
        *(uint32_u *)&g_14692cf20 = v2;
        v3 = (struct s_14289c680_32 *)a1->f0x10_64;
        if (v2 >= v3->f0x10_16) break;
        if ((uint8_t)sub_14289c6f0(((struct s_140095400_0 *)(*(uint64_u *)(v3->f0x8_64 + ((uint64_t)(uint32_t)v2 << 3))))) != 0) {
            sub_14289c730(a1, *(uint32_u *)&g_14692cf20);
            return 1;
        }
    }
    return 0;
}

int8_t sub_14289c6f0(struct s_14289c6f0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || *(uint8_t *)v1 == 1) {
        v2 = (void *)a1->f0x0_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 5)(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14289c730(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)*(uint32_u *)&g_1478ccbe8 * 40;
    *(ptr_u *)(g_1478ccc08 + v1) = a1;
    *(uint32_u *)(g_1478ccc10 + v1) = a2;
    sub_1450f6bb0(((struct class_1465e5e40 *)(g_1478ccbf0 + v1)));
    v2 = *(uint32_u *)&g_1478ccbe8 + 1;
    *(uint32_u *)&g_1478ccbe8 = v2 < 2 ? v2 : 0;
    return;
}

int32_t sub_14289c780(struct s_14289c790_0 *a1)
{
    return sub_14289c790(a1);
}

int32_t sub_14289c790(struct s_14289c790_0 *a1)
{
    struct s_14289c790_32 *v1;
    uint16_t v2;
    uint32_t v3, v7;
    void *v4, *v10;
    uint64_t v5, v6;
    uint8_t v8;
    struct s_14289c790_33 *v9;

    *(uint32_u *)&g_14692cf20 = 0xffffffff;
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_14289c790_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x8_64;
        v5 = (uint32_t)v2 << 3;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = ((struct s_140095400_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if ((uint8_t)sub_14289c6f0(v9) != 0) {
                v10 = (void *)v9->f0x0_64;
                v7 = v7 + 1;
                v8 = v8 | (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   ^ 1);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (v8 & 1) != 0 ? 0xffffffff : v7;
    }
    return v3;
}

void sub_14289c820(struct s_14289c820_0 *a1)
{
    if (VCALL(a1, 6)(a1)   == 0) {
        return;
    }
    VCALL(a1, 6)(a1);
    sub_14289c860(((struct s_1402d95b0_34 *)(a1->f0x10_64)), __noarg); return;
}

void sub_14289c860(struct s_14289c860_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_14289c860_32 *v6;
    uint32_t v7, v8;

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 3)(a1, 1);
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = (struct s_14289c860_32 *)sub_144f97130(112);
            v6->f0x0_64 = (uint64_t)sub_14289c910;
            v6->f0x8_32 = 0;
            v6->f0xc_16 = 1280;
            v6->f0x20_64 = v5;
            v7 = atomic_add32((uint64_t)&g_1478d5438, 1);
            sub_1450f6bb0(v6);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (*(uint32_u *)&g_1478d5438 != 0) {
        v8 = atomic_add32((uint64_t)&g_1478d5438, 0x80000000);
        if (v8 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&g_1478d5440)));
        }
        *(uint32_u *)&g_1478d5438 = 0;
    }
    return;
}

int8_t sub_14289c910(struct s_14289c910_0 *a1)
{
    struct s_14289c910_33 *v1;
    uint8_t v2, v4;
    struct s_14289c910_38 *v3;
    uint64_t v5, v6, v8;
    struct s_14289c910_39 *v7;
    struct s_14289c910_36 *v9;
    void *v10, *v11;
    uint32_t v12;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    v9 = (struct s_14289c910_36 *)a1->f0x20_64;
    v10 = (void *)v9->f0x8_64;
    if (v10 == NULL || *(uint8_t *)v10 == 1) {
        v11 = (void *)v9->f0x0_64;
        if (v11 != NULL) {
            VCALL(v11, 1)(v11);
        }
    }
    v12 = atomic_add32((uint64_t)&g_1478d5438, 0xffffffff);
    if (v12 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_1478d5440)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return 1;
}

int32_t sub_14289ca80(void)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (__builtin_expect(!!((uint8_t)sub_1455347e0(&g_1478b2820) != 0), 0)) {
        v1 = sub_1459a9de0(&g_1478b2820);
        if (__builtin_expect(!!(v1 < *(uint32_u *)&g_1478b2830), 0)) {
            sub_145836800();
            v2 = 2;
        } else {
            v3 = (void *)sub_140f83c30(&g_1478b2820);
            *(ptr_u *)&g_1478b2828 = v3;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v2 = 0;
            } else {
                memset(v3, 0, sub_1459a9de0(&g_1478b2820));
                v2 = 0;
            }
        }
    } else {
        v2 = (uint32_t)(uint8_t)sub_1425967d0(((struct s_140001550_33 *)(&g_1478b2820))) + 1;
    }
    return v2;
}

int32_t sub_14289cb10(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_1478b2828 == 0), 0)) {
        *(uint32_u *)&g_1478b2830 = a1;
        if (a1 != 0) {
            v1 = (rsi & 0xffffffffffffff00) | 1;
            sub_141420e90(((struct s_140001550_33 *)(&g_1478b2820)), a1, 1, (a4 & 0xffffffffffff0000) | 41, 100);
            return v1;
        }
    }
    return 0;
}

int32_t sub_14289cb60(struct s_14289cb60_0 *a1)
{
    struct s_14289cb60_32 *v1;
    uint64_t v2, v4, v6, v8, v10, v11, v12;
    uint32_t v3, v5, v7, v13, v14, v15;
    void *v9;
    uint8_t local_28[24];

    sub_144ec8b40();
    v1 = (struct s_14289cb60_32 *)sub_144ec8b50();
    v2 = sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xb16658e1);
    v3 = a1->f0x8c_32;
    if (((v3 == 6) | (uint8_t)v2) == 0) {
        a1->f0x10_8 = 1;
    }
    if (v3 <= 9) {
        switch ((uint64_t)v3) {
        case 0: case 3: case 5:
            if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
                a1->f0x8_32 = 0;
            }
            break;
        case 1:
            ((__regs_t (*)(FD_ANYARGS))sub_14289a470)(a1, 96);
            v4 = 2;
            sub_14289a420(a1, v4);
            break;
        case 2:
            v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a4d0)(a1, &g_146751260);
            if (v5 == 2) {
                a1->f0x8_32 = 2;
            } else if (v5 == 0) {
                v6 = 3;
                sub_14289a420(a1, v6);
            }
            break;
        case 4:
            v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a520)(a1, 96);
            if (v7 == 2) {
                a1->f0x8_32 = 2;
            } else if (v7 == 0) {
                v8 = 5;
                sub_14289a420(a1, v8);
            }
            break;
        case 6:
            ((void (*)(FD_ANYARGS))sub_14289cd50)(a1->f0x88_32, 96);
            a1->f0x8_32 = 0;
            break;
        case 7:
            v9 = ((char *)((void *)a1)) + 112;
            sub_142895850(v9, a1->f0x88_32);
            if ((uint8_t)sub_142897300(v9, 0) == 0) {
                a1->f0x8_32 = 2;
            } else {
                v10 = 8;
                sub_14289a420(a1, v10);
            }
            break;
        case 8:
            ((__regs_t (*)(FD_ANYARGS))sub_142897360)(  &v11);
            if ((uint32_t)v11 == 2) {
                a1->f0x8_32 = 2;
            } else if ((uint32_t)v11 == 0) {
                v12 = 9;
                sub_14289a420(a1, v12);
            }
            break;
        case 9:
            a1->f0x8_32 = 0;
            ((struct class_1461ca6e0 *)((struct class_1461ca6e0 *)local_28))->ctor(a1->f0x88_32);
            sub_144ec8b40();
            sub_14224cd60(((struct s_14224cd60_0 *)(sub_1458a6500())), ((struct s_140004ce0_1 *)(local_28)));
            break;
        default:
            __unreachable();
        }
    }
    v13 = a1->f0x8_32;
    if (__builtin_expect(!!((v13 & 0xfffffffd) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        ((struct class_1461ca7a0 *)((struct class_1461ca7a0 *)local_28))->ctor();
        sub_144ec8b40();
        sub_14224cd60(((struct s_14224cd60_0 *)(sub_1458a6500())), ((struct s_140004ce0_1 *)(local_28)));
        v14 = a1->f0x8_32;
    } else {
        v14 = v13;
    }
    if (a1->f0x8c_32 - 7 > 2) {
        if (__builtin_expect(!!(v14 != 0), 1)) {
            if (__builtin_expect(!!(v14 != 2), 0)) {
                return 0;
            }
            *(uint8_t *)&g_149df77c0 = 0;
        }
    } else {
        if (v14 == 2) {
            a1->f0x87_8 = 1;
        }
        if (a1->f0x10_8 == 0) {
            a1->f0x8c_32 = 0;
            a1->f0x8_32 = 1;
            return 0;
        }
    }
    v15 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_149df77c4 != 1) {
        return v15;
    }
    sub_142894210(0);
    return v15;
}

void sub_14289cd50(int32_t a1)
{
    struct s_14289cd50_32 *v1;
    uint64_t v2, v3;
    uint8_t local_1d;
    uint32_t local_1c;

    if (*(uint32_u *)&g_147bdbfd0 != 1) {
        sub_14289cdc0((uint32_t)a1);
        v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_14aae3b70));
        v2 = sub_14289ce10((uint32_t)a1);
        v3 = sub_14083e670((uint8_t)v2);
        sub_142afed00(v1->f0x30_32, ((void *)(v1->f0x38_64)), &local_1c, (uint32_t)v3);
        sub_1457d8d30(&local_1d);
        sub_142afe850(((struct s_141db2820_32 *)(v1)), local_1c, ((uint64_t)&local_1c & 0xffffffffffffff00) | local_1d);
    }
    return;
}

void sub_14289cdc0(int32_t a1)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_14289ce30();
    *(uint8_t *)&g_1478d5448 = 1;
    v2 = a1 > -1 ? a1 : 15;
    *(uint32_u *)&g_147bdbfdc = v2;
    *(uint8_t *)&g_147bdbfe0 = ((uint32_t)v2 == (uint32_t)v1) & ((int32_t)v1 > -1);
    *(uint32_u *)&g_147bdbfd8 = 0;
    return;
}

int32_t sub_14289ce10(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 15), 0)) {
        return 0;
    }
    return *(uint32_u *)(g_1478b4c04 + (uint64_t)a1 * 312);
}

int32_t sub_14289ce30(void)
{
    uint32_t local_c;

    local_c = 0xffffffff;
    sub_14289ce60(&local_c, 1);
    return local_c;
}

void sub_14289ce60(void *a1, uint64_t a2)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v6, v7;
    struct s_14289ce60_32 *v3;
    int64_t v5, v10;
    uint8_t v8;
    void *v11, *v12, *v13;
    uint8_t local_208[64];
    uint8_t local_1c8[24];
    uint8_t local_1b0[24];
    uint8_t local_198[24];
    uint8_t local_180[24];
    uint8_t local_168[24];
    uint8_t local_150[24];
    uint8_t local_138[24];
    uint8_t local_120[24];
    uint8_t local_108[24];
    uint8_t local_f0[24];
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[24];
    uint8_t local_60[32];

    sub_140c9ed70(((struct s_140001830_35 *)(local_1c8)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_1b0)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_198)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_180)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_168)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_150)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_138)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_120)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_108)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_f0)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_d8)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_c0)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_a8)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_90)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_78)));
    sub_140c9ed70(((struct s_140001830_35 *)(local_60)));
    if ((uint32_t)a2 == 0) {
        if ((uint8_t)sub_142894fe0(0) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b4bd8) != 0) {
                sub_14289ba00(0);
            }
        }
        if ((uint8_t)sub_142894fe0(1) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b4d10) != 0) {
                sub_14289ba00(1);
            }
        }
        if ((uint8_t)sub_142894fe0(2) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b4e48) != 0) {
                sub_14289ba00(2);
            }
        }
        if ((uint8_t)sub_142894fe0(3) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b4f80) != 0) {
                sub_14289ba00(3);
            }
        }
        if ((uint8_t)sub_142894fe0(4) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b50b8) != 0) {
                sub_14289ba00(4);
            }
        }
        if ((uint8_t)sub_142894fe0(5) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b51f0) != 0) {
                sub_14289ba00(5);
            }
        }
        if ((uint8_t)sub_142894fe0(6) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5328) != 0) {
                sub_14289ba00(6);
            }
        }
        if ((uint8_t)sub_142894fe0(7) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5460) != 0) {
                sub_14289ba00(7);
            }
        }
        if ((uint8_t)sub_142894fe0(8) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5598) != 0) {
                sub_14289ba00(8);
            }
        }
        if ((uint8_t)sub_142894fe0(9) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b56d0) != 0) {
                sub_14289ba00(9);
            }
        }
        if ((uint8_t)sub_142894fe0(10) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5808) != 0) {
                sub_14289ba00(10);
            }
        }
        if ((uint8_t)sub_142894fe0(11) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5940) != 0) {
                sub_14289ba00(11);
            }
        }
        if ((uint8_t)sub_142894fe0(12) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5a78) != 0) {
                sub_14289ba00(12);
            }
        }
        if ((uint8_t)sub_142894fe0(13) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5bb0) != 0) {
                sub_14289ba00(13);
            }
        }
        if ((uint8_t)sub_142894fe0(14) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5ce8) != 0) {
                sub_14289ba00(14);
            }
        }
        if ((uint8_t)sub_142894fe0(15) == 0) {
            if ((uint8_t)sub_1428950a0(&g_1478b5e20) != 0) {
                sub_14289ba00(15); return;
            }
        }
    } else {
        memset(a1, (a2 & 0xffffffffffffff00) | 255, (uint64_t)(uint32_t)a2 << 2);
        v1 = (uint32_t)a2 < 16 ? (uint32_t)a2 : 16;
        *(uint32_u *)&local_208[44] = v1 - 2;
        *(ptr_u *)&local_208[56] = ((char *)((void *)local_208)) + (uint64_t)v1 * 24 + 40;
        *(uint64_u *)&local_208[48] = (uint64_t)v1 - 1;
        v2 = 0;
        do {
            if ((uint8_t)sub_142894fe0((uint32_t)v2) != 0) goto continue_b12;
            if ((uint8_t)sub_1428950a0(((char *)((void *)&g_1478b4bd8)) + v2 * 312) == 0) goto continue_b12;
            v3 = (struct s_14289ce60_32 *)sub_14289ba00((uint32_t)v2);
            v4 = 0;
            for (;;) {
                v5 = v4;
                v6 = (uint64_t)local_208 + v5 * 24;
                v7 = v6 + 64;
                v8 = (uint8_t)sub_14289c260(((struct s_14013b5a0_40 *)(v3)), ((struct s_14013b5a0_40 *)(v7)));
                v9 = (v8 ^ 1) + v4;
                if (v9 >= v1 || v8 != 0) {
                    break;
                } else {
                    v4 = v9;
                }
            }
            if (v8 == 0) goto continue_b12;
            if (*(int32_u *)&local_208[44] >= (int32_t)v4) {
                v10 = *(uint64_u *)&local_208[48];
                v11 = *(ptr_u *)&local_208[56];
                do {
                    v12 = ((char *)(a1)) + (v10 << 2);
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v12)) - 4);
                    v10 = v10 - 1;
                    *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)(((char *)(v11)) - 8);
                    v13 = ((char *)(v11)) - 24;
                    *(uint128_u *)v11 = *(uint128_u *)v13;
                    v11 = v13;
                } while (v10 > v5);
            }
            *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = v2;
            *(uint64_u *)(v6 + 80) = v3->f0x10_64;
            *(uint128_u *)v7 = *(uint128_u *)v3;
        continue_b12:
            v2 = v2 + 1;
        } while (v2 != 16);
    }
    return;
}

struct class_14659e650 *sub_14289d300(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692ceb8));
}

void sub_14289d310(uint64_t a1, struct s_14289d310_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = v4 - 1;
            a2->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_1462fbf50 *sub_14289d360(void)
{
    struct class_1462fbf50 *v1;

    v1 = (struct class_1462fbf50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fbf50_vtbl *)((void *)&g_1462fbf50));
    }
    return v1;
}

void sub_14289d390(uint64_t a1, struct class_1462fbf50 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fbf50_vtbl *)((void *)&g_1462fbf50));
    }
    return;
}

struct class_14659e650 *class_1462fbf50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692cdd0));
}

void sub_14289d3b0(void)
{
    sub_1428958c0(); return;
}

void sub_14289d3c0(void)
{
    *(uint8_t *)&g_1478cce40 = 1;
    return;
}

void sub_14289d3d0(void)
{
    *(uint8_t *)&g_1478cce41 = 1;
    return;
}

uint64_t sub_14289d3e0(void)
{
    sub_14289d440();
    *(uint64_u *)&g_1478ccb10 = 0;
    *(uint32_u *)&g_1478ccb48 = 0;
    sub_14289d460();
    *(uint32_u *)&g_14692cf10 = 3;
    *(uint8_t *)&g_1478ccafc = 0;
    *(uint8_t *)&g_1478ccafd = 0;
    *(uint8_t *)&g_1478ccafe = 0;
    *(uint32_u *)&g_1478ccaf4 = 0;
    *(uint32_u *)&g_1478ccaf8 = 0;
    return sub_145a359e0();
}

void sub_14289d440(void)
{
    sub_142896c30();
    sub_142896bb0(); return;
}

void sub_14289d460(void)
{
    float v1, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_1478ccb00 != 0), 0)) {
        sub_1459a31d0(&g_1478ccb00);
        *(uint64_u *)&g_1478ccb00 = 0;
    }
    if (*(uint8_t *)&g_1478ccb08 != 1) {
        return;
    }
    v1 = *(float_u *)&g_14692cf1c;
    v2 = *(uint32_u *)&g_14ab778b0;
    *(uint8_t *)&g_1498f8278 = 0;
    *(float_u *)&g_146dd88f4 = v1;
    v3 = *(float_u *)&g_146dd88f0;
    v4 = *(float_u *)&g_146dd88f8;
    v5 = *(float_u *)&g_146dd88fc;
    v6 = *(float_u *)&g_146dd8900;
    v7 = *(float_u *)&g_146dd8904;
    v8 = *(float_u *)&g_146dd8908;
    if (v2 == 0) {
        v9 = f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v1, v3))))));
    } else {
        v9 = f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v1, v3))))));
    }
    *(float_u *)&g_146df5b80 = v9;
    *(uint32_u *)&g_14692cf1c = 0x3f800000;
    *(uint8_t *)&g_1478ccb08 = 0;
    return;
}

int32_t sub_14289d550(void)
{
    sub_145836800();
    sub_1406b9940(((struct s_140001550_33 *)(&g_1478b2820)));
    return sub_144fefc30(&g_1478b2820);
}

int32_t sub_14289d580(struct s_14289d580_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_14324d170_2 *v4;

    v1 = a1->f0x10_32;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142894220)(136)   == 0) {
                a1->f0x8_32 = 2;
            } else {
                sub_142894210(15);
                ((void (*)(FD_ANYARGS))sub_142893d00)(15);
                a1->f0x10_32 = 1;
            }
            break;
        case 1:
            ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(&g_146751288,   &v2);
            if ((uint32_t)v2 == 0) {
                sub_142894210(0);
                a1->f0x10_32 = 2;
            } else if ((uint32_t)v2 == 2) {
                sub_142894210(0);
                a1->f0x8_32 = 2;
            }
            break;
        case 2:
            if ((uint32_t)sub_14289d6d0(a1->f0x14_32, 0, 0) == 2) {
                a1->f0x8_32 = 2;
            } else {
                sub_1421b9d80();
                a1->f0x10_32 = 3;
            }
            break;
        case 3:
            ((__regs_t (*)(FD_ANYARGS))sub_14289d710)(2, a2, a3,   &v3);
            if ((uint32_t)v3 == 2) {
                sub_142632970(0x31ea800e, 0xa5e6ca82, 0x474ba0a6, 0x7ddde3ca, 0, 0, 0, 0);
                a1->f0x8_32 = 2;
            } else if ((uint32_t)v3 == 0) {
                *(uint32_u *)&g_1478cb6c4 = 0xa5e6ca82;
                sub_14289db70(a1->f0x14_32);
                *(uint8_t *)&g_1478d5448 = 0;
                v4 = (struct s_14324d170_2 *)sub_14289ba00(a1->f0x14_32);
                sub_1421b9db0(a1->f0x18_8, v4);
                a1->f0x8_32 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    v5 = a1->f0x8_32;
    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v5 != 0) {
        if (__builtin_expect(!!(v5 == 2), 0)) {
            *(uint8_t *)&g_14aa552d0 = 1;
            *(uint8_t *)&g_1478d5448 = 0;
            sub_145b6da90(0);
            sub_1421b9e00();
        } else {
            v6 = 0;
        }
    }
    return v6;
}

int32_t sub_14289d6d0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149df77c4 != 0), 0)) {
        v1 = 2;
    } else if (*(uint32_u *)&g_1478cb670 != 0) {
        v1 = 0;
    } else {
        sub_14289e0e0(a1);
        sub_14289e120(a2, a3);
        v1 = 0;
    }
    return v1;
}

__regs_t sub_14289d710(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5, v7, v11, v12, v14, v15, v16, v18, v19, v20, v21, v26, v28, v29, v30, v31,
        v32;
    uint32_t v4, v6, v9, v10, v13, v17, v22, v23, v24, v25, v27;
    uint8_t v8;
    uint8_t local_28[8];
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(uint32_u *)&g_1478cb670;
    v2 = *(int32_u *)(g_146751298 + (v1 << 2)) + (uint64_t)g_146751298;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        sub_142893d00();
        *(uint32_u *)&g_1478cb670 = 2;
    case 2:
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if ((uint32_t)v3 != 0) goto L_b27;
        v4 = 3;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 3:
        v5 = (a3 & 0xffffffffffffff00) | *(uint8_t *)&g_14692cefc;
        v6 = *(uint32_u *)&g_1478cce28;
        *(uint64_u *)local_28 = 0;
        v7 = ((int32_t (*)(FD_ANYARGS))sub_14289dbb0)(v6, &g_1478b4880, v5, local_28,   &xmm0);
        if ((uint32_t)v7 == 2) {
            if (*(uint32_u *)&g_14692cf10 == 22) {
                v8 = 1;
                goto L_b60;
            }
            if (*(uint8_t *)&g_14692cefc != 0) {
                v9 = 19;
                *(uint32_u *)&g_1478cb670 = v9;
                v8 = 0;
                goto L_b60;
            }
            *(uint8_t *)&g_1478cb674 = 1;
            v10 = 19;
            *(uint32_u *)&g_1478cb670 = v10;
            v8 = 0;
            goto L_b60;
        }
        if ((uint32_t)v7 != 0) {
            v8 = 0;
            goto L_b60;
        }
        v11 = *(uint64_u *)local_28;
        if (v11 == 0) {
            v12 = 17;
            sub_1428948b0(v12);
            v13 = 19;
        } else {
            *(uint32_u *)&g_1478cb678 = v11;
            v13 = 8;
        }
        *(uint32_u *)&g_1478cb670 = v13;
        v8 = 0;
        goto L_b60;
    case 4:
        v14 = ((int32_t (*)(FD_ANYARGS))sub_14289b4f0)(a1, (a2 & 0xffffffffffffff00) | (*(uint8_t *)&g_1478cb675 ^ 1),   &xmm0);
        v4 = 5;
        goto L_b40;
    case 5:
        v15 = ((int32_t (*)(FD_ANYARGS))sub_14289b510)(a1,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v15 == 2), 1)) {
            sub_1428948b0(19);
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (__builtin_expect(!!((uint32_t)v15 != 0), 1)) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_143013620)(  &xmm0);
        *(uint64_u *)&g_1478cb680 = ((uint64_u)(sub_14289bcb0(a1)));
        *(uint32_u *)&g_1478cb688 = (uint32_t)sub_14289a450(a1);
        v4 = 6;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 6:
        *(uint32_u *)&g_1478cb670 = 7;
    case 7:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289dc90)(  &xmm0);
        if ((uint32_t)v3 != 0) goto L_b27;
        v4 = 15;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 8:
        if (*(uint32_u *)&g_1478cb678 <= *(uint32_u *)&g_1478cb6c0) {
            sub_1428948b0(14);
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v8 = 1;
        if ((uint8_t)sub_142894140() != 0) {
            ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478cb690,   &xmm0);
            goto L_b62;
        }
        v16 = ((int32_t (*)(FD_ANYARGS))sub_1428d4b30)(*(uint32_u *)&g_1478cce28,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
            v4 = 9;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_1428948b0(14);
        v4 = 19;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 9:
        v17 = *(uint32_u *)&g_1478cce28;
        *(uint32_u *)local_28 = 0;
        local_1c = 0;
        v18 = ((int32_t (*)(FD_ANYARGS))sub_1428d4b50)(v17, local_28, &local_1c,   &xmm0);
        if ((uint8_t)v18 == 0) {
            v8 = 0;
            goto L_b60;
        }
        sub_1428d4b70(*(uint32_u *)&g_1478cce28);
        v19 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(  &xmm0);
        if ((uint8_t)v19 != 0) {
            v8 = 1;
            goto L_b60;
        }
        v20 = ((int32_t (*)(FD_ANYARGS))sub_145a635d0)(*(uint32_u *)&g_1478cce28,   &xmm0);
        if ((uint32_t)v20 == 1) {
            v21 = 14;
            sub_1428948b0(v21);
            v22 = 19;
            *(uint32_u *)&g_1478cb670 = v22;
            v8 = 0;
            goto L_b60;
        }
        v23 = *(uint32_u *)local_28;
        *(uint32_u *)&g_1478cb6bc = local_1c;
        *(uint32_u *)&g_1478cb6b8 = v23;
        if (__builtin_expect(!!(v23 != 0), 1)) {
            v24 = 10;
            *(uint32_u *)&g_1478cb670 = v24;
            v8 = 0;
            goto L_b60;
        }
        sub_14289b950(a1, *(uint32_u *)&g_1478cb678);
        v25 = 4;
        *(uint32_u *)&g_1478cb670 = v25;
        v8 = 0;
        goto L_b60;
    case 10:
        v14 = ((int32_t (*)(FD_ANYARGS))sub_14289b5c0)(&g_1478cb690, *(uint32_u *)&g_1478cb678, *(uint8_t *)&g_1478cb675 ^ 1,   &xmm0);
        v4 = 11;
        goto L_b40;
    case 11:
        v26 = ((int32_t (*)(FD_ANYARGS))sub_14289b630)(&g_1478cb690,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v26 == 2), 1)) {
            sub_1428948b0(19);
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v26 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint64_u *)&g_1478cb680 = *(uint64_u *)&g_1478cb6a0;
        v27 = *(uint32_u *)&g_1478cb678;
        *(uint32_u *)&g_1478cb688 = v27;
        v4 = 12;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 12:
        v28 = ((int32_t (*)(FD_ANYARGS))sub_14289dc90)(  &xmm0);
        if ((uint32_t)v28 == 2) goto L_b28;
        if (__builtin_expect(!!((uint32_t)v28 != 0), 0)) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_14289b950(a1, *(uint32_u *)&g_1478cb6bc);
        v4 = 13;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 13:
        v14 = ((int32_t (*)(FD_ANYARGS))sub_14289b4f0)(a1, (a2 & 0xffffffffffffff00) | (*(uint8_t *)&g_1478cb675 ^ 1),   &xmm0);
        v4 = 14;
        goto L_b40;
    case 14:
        v29 = ((int32_t (*)(FD_ANYARGS))sub_14289b510)(a1,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v29 == 0), 1)) {
            v4 = 15;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v29 == 2) {
            sub_1428948b0(19);
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        return __regs(  (uint32_t)1,   xmm0);
    case 15:
        ((void (*)(FD_ANYARGS))sub_14289dd60)(a1,   &xmm0);
        v4 = 16;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 16:
        v30 = ((int32_t (*)(FD_ANYARGS))sub_14289dda0)(a1,   &xmm0);
        if ((uint8_t)v30 == 0) {
            sub_1428948b0(14);
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v4 = (uint32_t)(*(uint32_u *)&g_1478cb6b8 == 0) + 17;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 17:
        v31 = ((int8_t (*)(FD_ANYARGS))sub_14289dde0)(a1,   &xmm0);
        if ((uint8_t)v31 == 0) {
            sub_1428948b0(14);
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_143013620)(  &xmm0);
        v4 = 18;
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 18:
        sub_1428941e0(0);
        if (((void * (*)(FD_ANYARGS))sub_140388470)(0)   != 0) {
            *(uint128_u *)&g_1478cce30 = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)sub_140388470()))->vf6();
            ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478cb690,   &xmm0);
            return __regs(  (uint32_t)0,   xmm0);
        }
        sub_144f1fb10(&g_1478cce30);
        break;
    case 19:
        sub_142894180();
        if (*(uint8_t *)&g_14692cefc != 0) {
            v32 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(  &xmm0);
            v8 = v32;
            goto L_b60;
        }
        *(uint32_u *)&g_14692cf10 = 3;
        break;
    default:
        __indirect_jump(__undef64(),   g_146751298,   v2,   a2,   v1,   a1,   a3,   r9,   r10,   r11);
    }
    v8 = 1;
    ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478cb690,   &xmm0);
    goto L_b62;
L_b60:
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478cb690,   &xmm0);
        goto L_b62;
    L_b27:
        if ((uint32_t)v3 != 2) {
            return __regs(  (uint32_t)1,   xmm0);
        }
    L_b28:
        v8 = 1;
        if (*(uint32_u *)&g_14692cf10 != 22) {
            v4 = 19;
            *(uint32_u *)&g_1478cb670 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478cb690,   &xmm0);
    }
L_b62:
    if (v8 == 0) {
        return __regs(  (uint32_t)1,   xmm0);
    }
    sub_142894180();
    *(uint8_t *)&g_149df77c0 = 0;
    ((void (*)(FD_ANYARGS))sub_14289b440)(a1,   &xmm0);
    sub_14289deb0();
    sub_1428941e0(0);
    return __regs(  (uint32_t)2,   xmm0);
L_b40:
    if ((uint8_t)v14 != 0) {
        *(uint32_u *)&g_1478cb670 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    }
    sub_1428948b0(19);
    v4 = 19;
    *(uint32_u *)&g_1478cb670 = v4;
    return __regs(  (uint32_t)1,   xmm0);
}

void sub_14289db70(uint32_t a1)
{
    struct s_14289db70_32 *v1;
    uint64_t v2, v3;
    uint32_t local_c;

    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_14aae3b70));
    v2 = sub_14289ce10(a1);
    v3 = sub_14083e670((uint8_t)v2);
    sub_142afed00(v1->f0x30_32, ((void *)(v1->f0x38_64)), &local_c, (uint32_t)v3);
    *(uint32_u *)&g_149df77c8 = local_c;
    return;
}

int32_t sub_14289dbb0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b4ab4 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1428d4870(a1, &g_1478b4ab8) == 0), 1)) {
            return 1;
        }
        *(uint8_t *)&g_1478b4ab4 = 0;
        sub_1428d4890(a1);
        *(uint64_u *)a4 = *(uint64_u *)&g_1478b4ab8;
        if ((uint8_t)sub_142894140() != 0) {
            v1 = 22;
            sub_1428948b0(v1);
            return 2;
        }
        if (__builtin_expect(!!((uint32_t)sub_145a635d0(a1) != 1), 0)) {
            return 0;
        }
        if ((uint8_t)a3 == 0) {
            v1 = 3;
            sub_1428948b0(v1);
            return 2;
        }
        if (*(uint32_u *)&g_1498f828c != 10) {
            v1 = 17;
            sub_1428948b0(v1);
            return 2;
        }
        v1 = 18;
        sub_1428948b0(v1);
        return 2;
    }
    *(uint64_u *)&g_1478b4ab8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_142894140() == 0), 1)) {
        if ((uint8_t)sub_1428d4850(a1, ((uint64_t)(a2))) == 0) {
            v1 = 16;
            sub_1428948b0(v1);
            return 2;
        }
        *(uint8_t *)&g_1478b4ab4 = 1;
        return 1;
    }
    v1 = 22;
    sub_1428948b0(v1);
    return 2;
}

int32_t sub_14289dc90(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_d;
    uint8_t local_c[4];

    if (*(uint8_t *)&g_1478cb6cc != 0) {
        if ((uint8_t)sub_1428d4970(*(uint32_u *)&g_1478cce28, &local_d, local_c) == 0) {
            return 1;
        }
        v1 = *(uint32_u *)&g_1478cce28;
        *(uint8_t *)&g_1478cb6cc = 0;
        sub_1428d4990(v1);
        if (local_d != 1) {
            v2 = 15;
        } else if ((uint8_t)sub_142894140() == 0) {
            if (__builtin_expect(!!((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) != 1), 0)) {
                return 0;
            }
            v2 = 14;
        } else {
            v2 = 22;
        }
        v3 = v2;
        sub_1428948b0(v3);
        return 2;
    }
    if (__builtin_expect(!!((uint8_t)sub_142894140() != 0), 0)) {
        v3 = 22;
        sub_1428948b0(v3);
        return 2;
    }
    if ((uint8_t)sub_1428d4950(*(uint32_u *)&g_1478cce28, &g_1478b4880, *(uint64_u *)&g_1478cb680, *(uint32_u *)&g_1478cb688) == 0) {
        v3 = 13;
        sub_1428948b0(v3);
        return 2;
    }
    *(uint8_t *)&g_1478cb6cc = 1;
    return 1;
}

void sub_14289dd60(uint32_t a1)
{
    uint32_t v1;
    uint8_t local_20[16];

    v1 = *(uint32_u *)&g_1478cb678;
    sub_140dd6ae0(((struct s_1400f8e20_33 *)(local_20)), *(uint64_u *)&g_1478cb6a0, *(uint32_u *)&g_1478cb6b8, v1);
    sub_14289e070(((struct s_1400f8e20_33 *)(local_20)), a1, __noarg, v1);
    return;
}

int32_t sub_14289dda0(uint32_t a1)
{
    uint8_t local_20[16];

    sub_140dd6ae0(((struct s_1400f8e20_33 *)(local_20)), *(uint64_u *)&g_1478cb6a0, *(uint32_u *)&g_1478cb6b8, *(uint32_u *)&g_1478cb678);
    return sub_14289ded0(((struct s_1400f8e20_33 *)(local_20)), a1);
}

int8_t sub_14289dde0(uint32_t a1)
{
    void *v1, *v8, *v10;
    uint8_t v2, v6;
    uint32_t v3, v4, v5;
    uint64_t v7;
    int32_t v9;

    v1 = (void *)sub_14289bcb0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        memset(v1, 0, (uint32_t)sub_14289a450(a1));
        v3 = *(uint32_u *)&g_1478cb6b8;
        v4 = *(uint32_u *)&g_1478cb6c0;
        v5 = v3 - v4;
        if (v3 <= v4) {
            v6 = 0;
        } else {
            v7 = sub_14289b5a0(a1);
            v8 = (void *)sub_14289bd10(a1);
            v9 = (uint32_t)sub_142220a50(sub_14289bd40(((struct s_141af2a80_0 *)(&g_1478cb690))), v8, v5, (uint32_t)v7);
            v6 = v9 > 0;
            if (v9 >= 1) {
                v10 = (void *)sub_14289bcb0(a1);
                memcpy(v10, ((void *)(*(uint64_u *)&g_1478cb6a0)), *(uint32_u *)&g_1478cb6c0);
            }
            sub_141af2a90(((struct s_141af2a80_0 *)(&g_1478cb690)));
        }
        v2 = (v3 > v4) & v6;
    }
    return v2;
}

void sub_14289deb0(void)
{
    *(uint32_u *)&g_1478cb670 = 0;
    sub_142894210(0); return;
}

int32_t sub_14289ded0(struct s_14289ded0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct class_1462fe5b0 *v3;
    uint64_t v4;
    struct class_1462fe5b0 *v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = *(uint32_u *)(((char *)(sub_14289df60(a1->f0x0_64, a1->f0x8_32, a2, 1))) + 16);
    if (__builtin_expect(!!((uint8_t)sub_14050f8e0(v2) != 0), 1)) {
        sub_14289dfb0(a1, ((struct s_1400f8e20_33 *)(&local_48)), a2, 0);
        v3 = (struct class_1462fe5b0 *)sub_1428d0260();
        local_28 = local_48;
        v4 = v3->vt->vf1(v3, &local_28);
        v1 = v4;
        if ((uint8_t)v4 != 0) {
            v5 = (struct class_1462fe5b0 *)sub_1428d0260();
            local_38 = local_48;
            v5->vt->vf2(v5, &local_38);
        }
    }
    return v1;
}

void *sub_14289df60(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    if (a2 == 0) {
        if (a4 == 0) {
            return ((void *)(sub_14289bd10(a3)));
        }
        return sub_14289bcb0(a3);
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        a1 = a1 + (uint32_t)sub_1459eb1a0(a3);
    }
    return (void *)a1;
}

void sub_14289dfb0(struct s_14289dfb0_0 *a1, struct s_140dd6ae0_0 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    struct class_1462fe5b0 *v4;
    void *v5;

    v1 = a1->f0x8_32;
    v2 = ((uint64_t)(sub_14289df60(a1->f0x0_64, v1, a3, a4)));
    v3 = sub_14289e020(v1, a1->f0xc_32, a3, (uint8_t)a4);
    v4 = (struct class_1462fe5b0 *)sub_1428d0260();
    v5 = (void *)(uint64_t)v4->vt;
    v6 = (uint32_t)v3 - ((uint32_t (*)(FD_ANYARGS))((struct class_1462fe5b0_vtbl *)v5)->vf9)(v4, v5, a3, (uint32_t)a4);
    sub_140dd6ae0(a2, v2, v6, (uint32_t)v3); return;
}

int32_t sub_14289e020(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    if (a1 == 0) {
        if (a4 == 0) {
            return sub_14289b5a0(a3);
        }
        return sub_14289a450(a3);
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        a2 = (uint32_t)a2 - (uint32_t)sub_1459eb1a0(a3);
    }
    return a2;
}

void sub_14289e070(struct s_14289e070_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1462fe5b0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (a4 & 0xffffffffffffff00) | 1;
    v2 = *(uint32_u *)(((char *)(sub_14289df60(a1->f0x0_64, a1->f0x8_32, a2, 1))) + 16);
    if ((uint8_t)sub_140377170(v2) != 0) {
        sub_14289dfb0(a1, ((struct s_1400f8e20_33 *)(&local_28)), a2, v1);
        v3 = (struct class_1462fe5b0 *)sub_1428d0260();
        local_38 = local_28;
        v3->vt->vf8(v3, &local_38);
    }
    return;
}

void sub_14289e0e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1428958a0(a1);
    sub_142895850(&g_1478b4880, a1);
    if ((uint32_t)v1 == 0) {
        return;
    }
    sub_14289e150(a1); return;
}

void sub_14289e120(uint8_t a1, uint8_t a2)
{
    *(uint8_t *)&g_14692cefc = a1;
    *(uint32_u *)&g_1478cb670 = 1;
    *(uint8_t *)&g_1478cb674 = 0;
    *(uint8_t *)&g_1478cb675 = a2;
    sub_142894210(3); return;
}

void sub_14289e150(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint8_t local_108;

    v1 = (uint32_t)sub_14289e1e0();
    v2 = (void *)sub_1410fbf80(v1 != 0 ? v1 : 0xf5265ef, 1);
    *(ptr_u *)&g_1478b49e8 = v2;
    local_108 = 0;
    if (a1 == 15) {
        sub_142896f70();
        sub_142896fa0(&local_108, 256, &g_1478b49f0);
        v2 = *(ptr_u *)&g_1478b49e8;
    }
    sub_142896fa0(&local_108, 256, v2);
    sub_142897220(&local_108, 256, &g_1478b48a0, 106);
    return;
}

int32_t sub_14289e1e0(void)
{
    uint32_t v1;
    uint8_t local_1c[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x702d5a0c, 0, 0xd609028b);
    *(uint32_u *)&local_1c[8] = (uint8_t)sub_1410d5ce0() != 0 ? (uint32_t)0x5b5eeffe : 0x994edfe1;
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1412d0610)(local_1c, 0x702d5a0c)   == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_14332f740(((uint64_t)(local_1c)))   == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_140ca3610(local_1c);
    }
    return v1;
}

int8_t class_1462fa850::vf1(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = this->f0x10_32;
    if (v1 <= 4) {
        switch ((uint64_t)v1) {
        case 0:
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142894220)(232)   == 0) {
                this->f0x8_32 = 2;
            } else {
                sub_142894210(15);
                ((void (*)(FD_ANYARGS))sub_142893d00)(15);
                this->f0x10_32 = 1;
            }
            break;
        case 1:
            ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(&g_1467512e8,   &v2);
            if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
                sub_142894210(0);
                this->f0x10_32 = 2;
            } else if ((uint32_t)v2 == 2) {
                sub_142894210(0);
                this->f0x8_32 = 2;
            }
            break;
        case 2:
            v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289ce30)(232);
            if (v3 < 0) {
                this->f0x8_32 = 0;
            } else {
                this->f0x18_32 = 0xffffffff;
                this->f0x14_32 = v3;
                this->f0x10_32 = 3;
                this->f0x1c_8 = 0;
            }
            break;
        case 3:
            if ((uint32_t)sub_14289d6d0(this->f0x14_32, this->f0x1c_8, 0) == 2) {
                this->f0x8_32 = 2;
            } else {
                sub_1421b9d80();
                this->f0x10_32 = 4;
            }
            break;
        case 4:
            ((__regs_t (*)(FD_ANYARGS))sub_14289d710)(2, a2, a3,   &v4);
            if ((uint32_t)v4 == 2) {
                v5 = this->f0x18_32;
                if (v5 != -1) {
                    if (*(uint8_t *)&g_1478cb674 == 1) {
                        this->f0x14_32 = v5;
                        this->f0x18_32 = 0xffffffff;
                        this->f0x1c_8 = 1;
                        this->f0x10_32 = 3;
                        break;
                    }
                }
                sub_142632970(0x31ea800e, 0x74d3ac3b, 0x474ba0a6, 0x7ddde3ca, 0, 0, 0, 0);
                this->f0x8_32 = 2;
            } else if ((uint32_t)v4 == 0) {
                *(uint32_u *)&g_1478cb6c4 = 0x74d3ac3b;
                sub_14289db70(this->f0x14_32);
                sub_1421b9db0(1, ((struct s_140001830_35 *)(sub_14289ba00(this->f0x14_32))));
                this->f0x8_32 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    v6 = this->f0x8_32;
    if (!(v6 == 0)) {
        if (v6 != 2) {
            return 0;
        }
        sub_141b45c30(0);
        ((void (*)(FD_ANYARGS))sub_1421b9e00)(0);
    } else {
        sub_141b45c30(0);
    }
    return 1;
}

int8_t sub_14289e3e0(struct s_14289e3e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 == 1) {
        a1->f0x8_32 = (uint32_t)sub_14289e470(((uint64_t)(a1)), a2, a3);
    } else if (v1 == 0) {
        sub_14289e420(a1->f0x14_8);
        a1->f0x10_32 = 1;
    }
    return (a1->f0x8_32 & 0xfffffffd) == 0;
}

void sub_14289e420(uint8_t a1)
{
    uint32_t v1;

    sub_14289e9b0(a1);
    *(uint16_u *)&g_1478b29cb = 512;
    *(uint8_t *)&g_1478b2a56 = 1;
    *(uint32_u *)&g_1478b29b8 = *(uint32_u *)&g_1478b29b8 + 1;
    *(uint8_t *)&g_1478b29cd = 5;
    v1 = atomic_add32((uint64_t)&g_1478b2a20, 1);
    sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1478b29c0)));
    *(uint32_u *)&g_1478b2818 = 3;
    return;
}

uint64_t sub_14289e470(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v8;
    int64_t v4, v5, v7, v10, v11;
    bool v6, v12;
    uint8_t v9;
    uint64_t local_28;

    if (*(uint8_t *)&g_1478b2a56 != 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_14289e5c0)(a1, a2, a3,   &v1);
        if ((uint32_t)v1 == 0) {
            v2 = 4;
            v3 = v1;
        } else {
            if ((uint32_t)v1 != 2) {
                return v1;
            }
            v2 = 5;
            v3 = v1;
        }
    } else {
        v4 = *(uint64_u *)&g_1478b2a18;
        for (;;) {
            if (v4 < 4294967296) {
                return 1;
            }
            v5 = atomic_cas64((uint64_t)&g_1478b2a18, (uint64_t)v4, (uint64_t)(v4 + -4294967296));
            v6 = v4 == v5;
            v7 = v6 ? v4 : v5;
            if (v4 != v7) {
                v4 = v7;
            } else {
                break;
            }
        }
        ((void (*)(FD_ANYARGS))sub_144e9b640)(&g_1478b29f0, 0);
        v8 = *(uint32_u *)&g_1478b2a0c;
        *(uint32_u *)&g_1478b2a0c = v8 + 1;
        if (v8 == 0) {
            *(uint32_u *)&g_1478b2a0c = 0;
        }
        v9 = *(uint8_t *)(g_1478b29e8 + *(int32_u *)&g_1478b2a0c);
        *(uint32_u *)&g_1478b2a10 = *(uint32_u *)&g_1478b2a10 - 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478b29f0)));
        v10 = *(uint64_u *)&g_1478b29e0;
        local_28 = v10;
        for (;;) {
            if (v10 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1478b29e0, 1, &local_28) != 0) break;
                v10 = local_28;
            } else {
                v11 = atomic_cas64((uint64_t)&g_1478b29e0, (uint64_t)v10, (uint64_t)(v10 + 4294967296));
                v12 = v10 == v11;
                v10 = v12 ? v10 : v11;
                if (local_28 == (uint64_t)v10) break;
                local_28 = v10;
            }
        }
        v2 = ((uint32_t)v9 & 1) ^ 5;
        v3 = ((uint32_t)(uint8_t)~v9 & 1) << 1;
    }
    *(uint32_u *)&g_1478b2818 = v2;
    sub_145862370(((struct s_14041e8c0_0 *)(&g_1478b2a58)), &g_147bd2318);
    sub_142898c90();
    return v3;
}

__regs_t sub_14289e5c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4, v12, v13, v14;
    uint32_t v5, v7, v10, v11;
    uint8_t v6, v8, v9;

    v1 = *(uint32_u *)&g_1478b2a30;
    v2 = *(int32_u *)(g_1467512fc + (v1 << 2)) + (uint64_t)g_1467512fc;
    switch (v1) {
    case 0:
        sub_142894210(15);
        ((void (*)(FD_ANYARGS))sub_142893d00)(15);
        *(uint32_u *)&g_1478b2a30 = 1;
        return __regs(  1,   xmm0);
    case 1:
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(g_1467512fc,   &xmm0,   &v3);
        if ((uint32_t)v3 == 0) {
            sub_142898c90();
            *(uint32_u *)&g_1478b2a30 = 3;
            return __regs(  1,   xmm0);
        }
        if ((uint32_t)v3 != 2) {
            return __regs(  1,   xmm0);
        }
        if (*(uint32_u *)&g_14692cf10 == 22) {
            return __regs(  2,   xmm0);
        }
        *(uint32_u *)&g_1478b2a30 = 2;
        return __regs(  1,   xmm0);
    case 2:
        if (*(uint8_t *)&g_1478b2a34 == 1) {
            v4 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(252,   &xmm0);
            if ((uint8_t)v4 == 0) {
                return __regs(  1,   xmm0);
            }
        }
        *(uint32_u *)&g_14692cf10 = 3;
        return __regs(  2,   xmm0);
    case 3:
        v5 = *(uint32_u *)&g_149df77d0;
        *(uint32_u *)&g_14692cdcc = 0xffffffff;
        *(uint8_t *)&g_1478b2a54 = 0;
        v6 = (uint8_t)v5 < 5 ? v5 : 5;
        *(uint8_t *)&g_1478b2a55 = v6;
        if ((uint8_t)v5 == 0) {
            return __regs(  0,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_14289ce60)(g_1478b2a40, v6,   &xmm0);
        v7 = *(uint32_u *)g_1478b2a40;
        *(uint32_u *)&g_1478b2a30 = 5;
        *(uint32_u *)&g_14692cdcc = v7;
        return __regs(  v7 != -1,   xmm0);
    case 4:
        v8 = *(uint8_t *)&g_1478b2a54;
        *(uint32_u *)&g_14692cdcc = 0xffffffff;
        v9 = v8 + 1;
        *(uint8_t *)&g_1478b2a54 = v9;
        if (v9 >= *(uint8_t *)&g_1478b2a55) {
            return __regs(  0,   xmm0);
        }
        v10 = *(uint32_u *)(g_1478b2a40 + ((uint64_t)v9 << 2));
        *(uint32_u *)&g_14692cdcc = v10;
        if (v10 == -1) {
            return __regs(  0,   xmm0);
        }
        *(uint32_u *)&g_1478b2a30 = 5;
        return __regs(  1,   xmm0);
    case 5:
        v11 = (uint32_t)sub_14289d6d0(*(uint32_u *)&g_14692cdcc, 0, 1);
        if (v11 != 2) {
            if (v11 != 0) {
                v12 = 1;
                xmm0 = __clobbered_xmm0;
                return __regs(  v12,   xmm0);
            }
            *(uint32_u *)&g_1478b2a30 = 6;
            v12 = 1;
            xmm0 = __clobbered_xmm0;
            return __regs(  v12,   xmm0);
        }
        v12 = 1;
        xmm0 = __clobbered_xmm0;
        break;
    case 6:
        ((__regs_t (*)(FD_ANYARGS))sub_14289d710)(2, a2, a3,   &xmm0,   &v13);
        if ((uint32_t)v13 == 2) {
            v12 = 1;
        } else {
            if ((uint32_t)v13 != 0) {
                return __regs(  1,   xmm0);
            }
            *(uint8_t *)&g_1478b277b = 1;
            v14 = ((int32_t (*)(FD_ANYARGS))sub_14289e7b0)(1, 2,   &xmm0);
            *(uint8_t *)&g_1478b277b = 0;
            if ((uint32_t)v14 == 0) {
                return __regs(  0,   xmm0);
            }
            v12 = 1;
        }
        break;
    default:
        __indirect_jump(__undef64(),   v2,   g_1467512fc,   a2,   a3,   r9,   r10,   r11);
    }
    *(uint32_u *)&g_1478b2a30 = 4;
    return __regs(  v12,   xmm0);
}

int32_t sub_14289e7b0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(uint32_u *)&g_149df77c4 != 3) {
        v1 = 0;
    } else if ((uint8_t)sub_14289e800(a2, a1) == 0) {
        v1 = 2;
    } else {
        sub_142893d20(3);
        v1 = 0;
    }
    sub_14289e820();
    sub_14289b440(a2);
    sub_14289deb0();
    return v1;
}

int32_t sub_14289e800(uint32_t a1, uint8_t a2)
{
    return sub_14289e850(((struct s_14289e850_0 *)(*(uint64_u *)(g_1462fc430 + ((uint64_t)(a1 - 2) << 3)))), a2);
}

void sub_14289e820(void)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_1478cb6c8 == 3), 0)) {
        sub_1458367e0();
        *(uint32_u *)&g_1478cb6c8 = 0;
    }
    return;
}

int32_t sub_14289e850(struct s_14289e850_0 *a1, uint8_t a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v8, v9, v10;
    void *v5, *v7, *v11, *v12;

    if ((uint8_t)sub_14289e910() == 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_14289e970(((struct s_14289e970_0 *)(((char *)((void *)a1)) + 48))) == 0) {
            return 0;
        }
        v2 = a1->f0x40_64;
        v3 = a1->f0x18_32;
        v4 = sub_1459eb1a0(a1->f0x8_32);
        v5 = (void *)a1->f0x10_64;
        v6 = v3 <= (uint32_t)v4 ? 0 : (uint32_t)v4;
        if (v5 == NULL) {
            v1 = 0;
            sub_1458366d0(a1);
            return v1;
        }
        v7 = (void *)a1->f0x58_64;
        if (v7 == NULL) {
            v1 = 0;
            VCALL(v5, 1)(v5);
        } else {
            v8 = v2 + v6;
            v9 = v3 - v6;
            v10 = VCALL(v7, 2)(v7, v8, v9);
            v11 = (void *)a1->f0x10_64;
            if ((uint8_t)v10 == 0) {
                v1 = 0;
            } else {
                VCALL(v11, 3)(v11, 0);
                v12 = (void *)a1->f0x58_64;
                v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12, v8, v9, a1, a2);
                v11 = (void *)a1->f0x10_64;
            }
            VCALL(v11, 1)(v11);
        }
        sub_1458366d0(a1);
    }
    return v1;
}

int8_t sub_14289e910(void)
{
    struct s_14289e910_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_142894140() == 0), 0)) {
        if (sub_140388470() != 0) {
            v1 = (struct s_14289e910_32 *)((struct class_14640af60 *)((struct class_14640af60 *)sub_140388470()))->vf6();
            v2 = sub_1407cc8e0(v1->f0x0_64, v1->f0x8_8, *(uint64_u *)&g_1478cce30, *(uint8_t *)&g_1478cce38);
            return (uint8_t)v2 ^ 1;
        }
        sub_144f1fb10(&g_1478cce30);
    }
    return 0;
}

int8_t sub_14289e970(struct s_14289e970_0 *a1)
{
    uint32_t local_c;

    if (a1->f0x24_8 == 0) {
        if (a1->f0x10_64 != 0) {
            return 1;
        }
    } else {
        sub_144f16940(((char *)((void *)a1)) + 4, &local_c);
        if ((~local_c & 0xfffffff) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14289e9b0(uint8_t a1)
{
    uint128_t xmm0;

    *(uint8_t *)&g_1478b2a34 = a1;
    *(uint32_u *)&g_1478b2a30 = 0;
    *(uint32_u *)&g_14692cdcc = 0xffffffff;
    *(uint8_t *)&g_1478b2a54 = 0;
    *(uint8_t *)&g_1478b2a55 = 0;
    *(uint128_t *)&g_1478b2a40 = v_eq32x4(xmm0, xmm0);
    *(uint32_u *)&g_1478b2a50 = 0xffffffff;
    *(uint8_t *)&g_1478b2a56 = 0;
    return;
}

int8_t sub_14289ea00(struct s_14289ea00_0 *a1)
{
    a1->f0x8_32 = (uint32_t)((uint8_t)sub_14289ea30(a1->f0x10_32, (uint8_t)a1->f0x14_32) ^ 1) << 1;
    return 1;
}

int8_t sub_14289ea30(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14289ead0_0 *v3;

    v1 = sub_14193b8b0(a1);
    if (__builtin_expect(!!((uint32_t)v1 == 5), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14289eaa0((uint32_t)v1) == 0) {
        return 0;
    }
    if ((uint32_t)v1 == 0) {
        v2 = (uint8_t)a2 & 1;
        v3 = (struct s_14289ead0_0 *)&g_1478b25d8;
    } else {
        if ((uint32_t)v1 != 1) {
            return 0;
        }
        v2 = (uint8_t)a2 & 1;
        v3 = (struct s_14289ead0_0 *)&g_1478b2628;
    }
    if ((uint8_t)sub_14289ead0(v3, v2) != 0) {
        v4 = sub_14289eb20((uint32_t)v1);
        sub_1429dc1c0((uint32_t)v4);
        return 1;
    }
    return 0;
}

int8_t sub_14289eaa0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (uint32_t)sub_145ebd720(a1);
    if (__builtin_expect(!!(v1 > 1), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(g_1478b2678 + v1);
    }
    return v2;
}

int32_t sub_14289ead0(struct s_14289ead0_0 *a1, uint8_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        VCALL(v1, 3)(v1, 0);
        if (a1->f0x30_64 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_14289eb40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), a1, a2);
        }
        v3 = (void *)a1->f0x10_64;
        VCALL(v3, 1)(v3);
    }
    return v2;
}

int32_t sub_14289eb20(uint64_t a1)
{
    return (uint32_t)a1 > 4 ? 0 : (uint32_t)((uint64_t)0x1008040201 >> ((uint8_t)(a1 << 3) & 0x3f));
}

int32_t sub_14289eb40(struct s_14289eb40_0 *a1, struct s_14289eb40_1 *a2, uint8_t a3)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = sub_14289eba0(a1->f0x0_32, ((void *)(a1->f0x8_64)));
    v2 = (void *)sub_14289bd70((uint32_t)v1);
    local_28 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_14289ec00(a1, ((struct s_1402d95b0_34 *)(a2->f0x10_64)), v2, (uint32_t)v1, a3);
        sub_14289edc0(&local_28);
        v3 = v4;
    }
    return v3;
}

int32_t sub_14289eba0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v4, v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return 0;
            }
            v2 = ((char *)(v2)) + 24;
        }
    }
    if ((uint32_t)v1 == a1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a2)) + (uint64_t)(uint32_t)v1 * 24 + 12);
        v3 = v4 > v3 ? v4 : v3;
        for (;;) {
            v5 = (uint32_t)v1 + 1;
            if (v5 >= a1) {
                if (v5 == a1) {
                    return v3;
                }
                v1 = v5;
            } else {
                if (*(uint32_u *)(((char *)(a2)) + (uint64_t)v5 * 24) != 0) break;
                v1 = v5;
            }
        }
        v1 = v5;
    }
}

int8_t sub_14289ec00(struct s_14289ec00_0 *a1, struct s_14289ec00_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v11, v18;
    uint32_t v2, v4, v12, v13, v17, v20, v21;
    uint16_t v3;
    uint64_t v5, v6, v9, v10, v14, v15, v22;
    struct s_14289ec00_32 *v7;
    void *v8, *v19;
    struct s_14289ec00_33 *v16;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a1->f0x4_32;
    local_54 = a4;
    if (v2 != 0) {
        v3 = a2->f0x10_16;
        local_48 = v3;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = a4;
            local_50 = v5;
            v6 = 0;
            v4 = 0;
            do {
                v7 = ((struct s_14289ec00_32 *)(*(ptr_u *)(a2->f0x8_64 + (v6 << 3))));
                if (v7 == NULL) goto continue_b16;
                v8 = (void *)v7->f0x8_64;
                if (v8 != NULL && *(uint8_t *)v8 != 1) goto continue_b16;
                v9 = v7->f0x18_64;
                v10 = sub_144fc1290(30, ((void *)((int8_t)v7->f0x27_8 < 0 ? (uint64_t)&v7->f0x18_64 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9))));
                v11 = 1;
                if ((uint32_t)v10 == 0) {
                    return (v11 ^ 1) & 1;
                }
                v12 = a1->f0x0_32;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    return (v11 ^ 1) & 1;
                }
                v13 = v12 - 1;
                v14 = a1->f0x8_64;
                v15 = v13 & (uint32_t)v10;
                v16 = (struct s_14289ec00_33 *)(v14 + v15 * 24);
                v17 = *(uint32_u *)v16;
                v18 = v17 != 0;
                if (__builtin_expect(!!(v17 != 0 && v17 != (uint32_t)v10), 0)) {
                    v19 = (void *)(v14 + 24);
                    do {
                        v15 = ((uint32_t)(((uint64_t)v19 + v15 * 24 - v14) >> 3) * 0xaaaaaaab) & v13;
                        v16 = (struct s_14289ec00_33 *)(v14 + v15 * 24);
                        v20 = *(uint32_u *)v16;
                        v18 = v20 != 0;
                    } while (v20 != 0 && v20 != (uint32_t)v10);
                }
                if (v18 == 0) {
                    return (v11 ^ 1) & 1;
                }
                v21 = v16->f0xc_32;
                if (v21 - 1 >= a4) {
                    return (v11 ^ 1) & 1;
                }
                memset(a3, 0, v5);
                memcpy(a3, ((void *)(v16->f0x10_64)), v21);
                v4 = (uint8_t)sub_14289edf0(a3, v21, v7) == 0 ? 1 : (uint32_t)(uint8_t)v4;
            continue_b16:
                v6 = v6 + 1;
            } while (v6 < v3 && ((uint8_t)v4 & 1) == 0);
            if (((uint8_t)v4 & 1) != 0) {
                v11 = v4;
                return (v11 ^ 1) & 1;
            }
        }
        v22 = VCALL(a2, 4)(a2);
        if ((uint8_t)v22 == 0) {
            v11 = 1;
            return (v11 ^ 1) & 1;
        }
        VCALL(a2, 2)(a2, v1);
        v11 = v4;
        return (v11 ^ 1) & 1;
    }
    return 1 & 1;
}

void sub_14289edc0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

int32_t sub_14289edf0(void *a1, uint32_t a2, void *a3)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v9, v10;
    struct s_14289edf0_37 *v6;
    uint32_t v7;
    struct s_14289edf0_38 *v8;
    void *v11;
    uint32_t local_168;
    uint8_t local_164[4];
    uint8_t local_160[24];
    uint8_t local_148[264];

    sub_1414e7eb0(local_148, 256, a1, a2, 0, ((uint64_t)(&g_14678d1bb)));
    if (__builtin_expect(!!((uint32_t)sub_14135a200(((struct s_1400dddc0_43 *)(*(uint64_u *)&g_14abcd240)), *(uint32_u *)a1)   == 4), 0)) {
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v1 == 0) {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v2 = v1;
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v4 = *(uint64_u *)v3;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v4 = *(uint64_u *)&g_14aad45b0;
            if (v2 == 0) {
                sub_1455db994();
                v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            *(uint64_u *)v3 = v4;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v4 = *(uint64_u *)v3;
        }
        v5 = sub_1459ffa30();
        if (v5 != 0) {
            if (v2 == 0) {
                sub_1455db994();
                v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            *(uint64_u *)v3 = v5;
        }
        if (v2 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_168 = 8;
        v6 = (struct s_14289edf0_37 *)sub_1459fea40(local_148, 0, &local_168, local_164);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = (struct s_14289edf0_38 *)v6->f0x0_64;
            v9 = v8->f0x20_64;
            *(ptr_u *)local_160 = (void *)&g_1499a6b88;
            *(uint64_u *)&local_160[8] = 0;
            *(ptr_u *)&local_160[16] = v6;
            if (v9 << 8 != 0) {
                v10 = v8->f0x38_64 + (((uint32_t)v9 & 0xfffff) << 4);
                sub_144e95640(((struct s_144e95640_0 *)(v8)), local_160, *(uint32_u *)(v10 - 16));
                *(uint64_u *)&local_160[8] = ((v9 >> 20) & 0xfffffffff) + *(uint64_u *)(v10 - 8);
            }
            v11 = *(ptr_u *)a3;
            v7 = (uint32_t)sub_1400f2280(((struct s_1400f2190_0 *)(local_160)), ((struct class_14659e650 *)(VCALL(v11, 8)(v11))), v11, 1);
            sub_140788ba0(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 240);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v3 = v4;
    } else {
        v7 = 0;
    }
    return v7;
}

int32_t sub_14289f070(struct s_14289f070_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v8, v9, v10, v11, v12;
    uint64_t v2, v4;
    uint32_t v6;
    bool v7;

    v1 = a1->f0x10_32;
    if (v1 <= 9) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = sub_14289a2c0(0);
            v3 = 1;
            goto L_b30;
        case 1:
            if (*(uint8_t *)&g_1478b28b0 == 0) {
                if (*(uint8_t *)&g_1478b28b1 != 1) {
                    a1->f0x18_32 = 2;
                    goto L_b26;
                }
                a1->f0x10_32 = 2;
            }
            break;
        case 2:
            sub_14289a270(a1->f0x14_32);
            if (a1->f0x14_32 == 0) {
                v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            } else {
                v4 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
            }
            v2 = sub_14289a320(v4);
            v3 = 3;
            goto L_b30;
        case 3:
            v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a370)(24);
            if (v5 == 2) {
                a1->f0x18_32 = 2;
                goto L_b26;
            }
            if (v5 == 0) {
                sub_14289a390(a1->f0x14_32);
                a1->f0x10_32 = 4;
            }
            break;
        case 4:
            v6 = (uint32_t)sub_14289a3b0(a1->f0x14_32);
            v7 = v6 == 0;
            if (v6 < 0) {
                a1->f0x18_32 = 2;
                goto L_b26;
            }
            if (v7) {
                a1->f0x10_32 = 6;
            } else {
                a1->f0x10_32 = 5;
            }
            break;
        case 5:
            v8 = (uint32_t)sub_14289a3d0(a1->f0x14_32);
            if (v8 == 2) {
                a1->f0x18_32 = 2;
                goto L_b26;
            }
            if (v8 == 0) {
                a1->f0x10_32 = 6;
            }
            break;
        case 6:
            v9 = (uint32_t)sub_14289a3f0(a1->f0x14_32);
            if (v9 == 2) {
                a1->f0x18_32 = 2;
                goto L_b26;
            }
            if (v9 == 0) {
                a1->f0x10_32 = 7;
            }
            break;
        case 7:
            v10 = (uint32_t)sub_14289a430(a1->f0x14_32);
            if (__builtin_expect(!!(v10 == 2), 1)) {
                a1->f0x18_32 = 2;
                goto L_b26;
            }
            if (__builtin_expect(!!(v10 == 0), 0)) {
                a1->f0x18_32 = 0;
                goto L_b26;
            }
            break;
        case 8:
            sub_14289b980(a1->f0x14_32);
            a1->f0x10_32 = 9;
            break;
        case 9:
            if (*(uint8_t *)&g_1478b4ab0 == 1) {
                a1->f0x8_32 = a1->f0x18_32;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b33:
    v11 = a1->f0x8_32;
    if ((v11 & 0xfffffffd) != 0) {
        v12 = 0;
    } else if (a1->f0x1c_8 != 1) {
        v12 = (rdi & 0xffffffffffffff00) | 1;
        if (v11 == 0) {
            sub_14289f220(a1->f0x14_32, 1);
        }
    } else {
        sub_141cbe1d0(a1->f0x14_32);
        v12 = (rdi & 0xffffffffffffff00) | 1;
    }
    return v12;
L_b26:
    a1->f0x10_32 = 8;
    goto L_b33;
L_b30:
    if ((uint8_t)v2 == 0) {
        a1->f0x18_32 = 2;
        v3 = 8;
    }
    a1->f0x10_32 = v3;
    goto L_b33;
}

void sub_14289f220(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_145ebd720(a1);
    if (v1 <= 1) {
        *(uint8_t *)(g_1478b2678 + v1) = a2;
    }
    return;
}

int8_t sub_14289f250(struct s_14289f250_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_9;

    v1 = a1->f0x10_32;
    if (v1 > 5) {
        v2 = v1;
        return (a1->f0x8_32 & 0xfffffffd) == 0;
    }
    v2 = *(int32_u *)(g_146751340 + ((uint64_t)v1 << 2)) + (uint64_t)g_146751340;
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((int32_t (*)(FD_ANYARGS))sub_142894220)(64);
        if ((uint8_t)v2 == 0) {
            a1->f0x8_32 = 2;
        } else {
            a1->f0x10_32 = 1;
        }
        break;
    case 1:
        v2 = sub_1428d4ad0(*(uint32_u *)&g_1478cce28, ((void *)(a1->f0x18_64)));
        if ((uint8_t)v2 != 0) {
            a1->f0x10_32 = 2;
            goto L_b9;
        }
        a1->f0x8_32 = 2;
        break;
    case 2:
        goto L_b9;
    case 3:
        if (*(uint8_t *)&g_1478b2ccd == 1 || *(uint32_u *)&g_1478b2cc8 != 0) {
            a1->f0x8_32 = 2;
        } else {
            sub_142897720(((void *)(a1->f0x18_64)));
            ((void (*)(FD_ANYARGS))sub_14289f370)(  &v2);
            a1->f0x10_32 = 4;
        }
        break;
    case 4:
        ((__regs_t (*)(FD_ANYARGS))sub_14289f390)(g_146751340, a2, a3,   &v2);
        if (__builtin_expect(!!((uint32_t)v2 == 2), 1)) {
            a1->f0x8_32 = 2;
        } else if ((uint32_t)v2 == 0) {
            a1->f0x10_32 = 5;
        }
        break;
    case 5:
        v2 = ((int32_t (*)(FD_ANYARGS))sub_14289f7a0)(64);
        if ((uint32_t)v2 == 0) {
            a1->f0x8_32 = 0;
        } else {
            a1->f0x8_32 = 2;
        }
        break;
    default:
        __unreachable();
    }
    return (a1->f0x8_32 & 0xfffffffd) == 0;
L_b9:
    v3 = *(uint32_u *)&g_1478cce28;
    local_9 = 0;
    if ((uint8_t)sub_1428d4af0(v3, &local_9) == 0) {
        return 0;
    }
    sub_1428d4b10(*(uint32_u *)&g_1478cce28);
    v2 = sub_142894140();
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        a1->f0x8_32 = 2;
        return (a1->f0x8_32 & 0xfffffffd) == 0;
    }
    v2 = sub_145a635d0(*(uint32_u *)&g_1478cce28);
    if ((uint32_t)v2 == 1 || local_9 == 0) {
        a1->f0x8_32 = 2;
        return (a1->f0x8_32 & 0xfffffffd) == 0;
    }
    a1->f0x10_32 = 3;
    return (a1->f0x8_32 & 0xfffffffd) == 0;
}

void sub_14289f370(void)
{
    *(uint32_u *)&g_1478b2cc8 = 1;
    *(uint8_t *)&g_1478b2ccc = 1;
    *(uint8_t *)&g_1478b2ccd = 1;
    return;
}

__regs_t sub_14289f390(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13, v15, v16, v17, v21, v23, v24, v25, v26;
    uint32_t v4, v6, v9, v14, v18, v19, v20, v22;
    uint8_t v5, v8;
    uint8_t local_20[8];
    uint32_t local_14;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = *(uint32_u *)&g_1478b2cc8;
    v2 = *(int32_u *)(g_146751358 + (v1 << 2)) + (uint64_t)g_146751358;
    switch (v1) {
    case 0:
        return __regs(  (uint32_t)v1,   xmm0);
    case 1:
        sub_142893d00();
        *(uint32_u *)&g_1478b2cc8 = 2;
    case 2:
        ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &xmm0,   &v3);
        if ((uint32_t)v3 != 0) goto L_b27;
        v4 = 3;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 3:
        v5 = *(uint8_t *)&g_1478b2ccc;
        v6 = *(uint32_u *)&g_1478cce28;
        *(uint64_u *)local_20 = 0;
        v7 = ((int32_t (*)(FD_ANYARGS))sub_14289dbb0)(v6, &g_1478b4880, (a3 & 0xffffffffffffff00) | (v5 ^ 1), local_20,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v7 == 2), 0)) {
            v8 = 1;
            if (*(uint32_u *)&g_14692cf10 == 22) break;
            v9 = 19;
        } else {
            if (__builtin_expect(!!((uint32_t)v7 != 0), 1)) {
                v8 = 0;
                break;
            }
            v10 = *(uint64_u *)local_20;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                sub_1428948b0(17);
                v9 = 19;
            } else {
                *(uint32_u *)&g_1478b2cd0 = v10;
                v9 = 8;
            }
        }
        *(uint32_u *)&g_1478b2cc8 = v9;
        v8 = 0;
        break;
    case 4:
        v11 = ((int32_t (*)(FD_ANYARGS))sub_14289b4f0)(4, (a2 & 0xffffffffffffff00) | 1,   &xmm0);
        v4 = 5;
        goto L_b40;
    case 5:
        v12 = ((int32_t (*)(FD_ANYARGS))sub_14289b510)(4,   &xmm0);
        if ((uint32_t)v12 == 2) {
            sub_1428948b0(19);
            v4 = 19;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if (__builtin_expect(!!((uint32_t)v12 != 0), 0)) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint64_u *)&g_1478b2cd8 = ((uint64_u)(sub_14289bcb0(4)));
        *(uint32_u *)&g_1478b2ce0 = (uint32_t)sub_14289a450(4);
        v4 = 6;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 6:
        *(uint32_u *)&g_1478b2cc8 = 7;
    case 7:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289f830)(  &xmm0);
        if ((uint32_t)v3 != 0) goto L_b27;
        v4 = 15;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 8:
        if (*(uint32_u *)&g_1478b2cd0 <= *(uint32_u *)&g_1478b2d18) {
            sub_1428948b0(14);
            v4 = 19;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v8 = 1;
        if ((uint8_t)sub_142894140() != 0) {
            ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478b2ce8,   &xmm0);
            goto L_b58;
        }
        v13 = ((int32_t (*)(FD_ANYARGS))sub_1428d4b30)(*(uint32_u *)&g_1478cce28,   &xmm0);
        v4 = 9;
        goto L_b32;
    case 9:
        v14 = *(uint32_u *)&g_1478cce28;
        *(uint32_u *)local_20 = 0;
        local_14 = 0;
        v15 = ((int32_t (*)(FD_ANYARGS))sub_1428d4b50)(v14, local_20, &local_14,   &xmm0);
        if ((uint8_t)v15 == 0) {
            v8 = 0;
        } else {
            sub_1428d4b70(*(uint32_u *)&g_1478cce28);
            v16 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(  &xmm0);
            if ((uint8_t)v16 != 0) {
                v8 = 1;
            } else {
                v17 = ((int32_t (*)(FD_ANYARGS))sub_145a635d0)(*(uint32_u *)&g_1478cce28,   &xmm0);
                if ((uint32_t)v17 != 1) {
                    v18 = *(uint32_u *)local_20;
                    v19 = local_14;
                    *(uint32_u *)&g_1478b2d10 = v18;
                    *(uint32_u *)&g_1478b2d14 = v19;
                    if (v18 != 0) {
                        v20 = 10;
                    } else {
                        sub_14289b950(4, *(uint32_u *)&g_1478b2cd0);
                        v20 = 4;
                    }
                } else {
                    sub_1428948b0(14);
                    v20 = 19;
                }
                *(uint32_u *)&g_1478b2cc8 = v20;
                v8 = 0;
            }
        }
        break;
    case 10:
        v11 = ((int32_t (*)(FD_ANYARGS))sub_14289b5c0)(&g_1478b2ce8, *(uint32_u *)&g_1478b2cd0, 1,   &xmm0);
        v4 = 11;
        goto L_b40;
    case 11:
        v21 = ((int32_t (*)(FD_ANYARGS))sub_14289b630)(&g_1478b2ce8,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v21 == 2), 1)) {
            sub_1428948b0(19);
            v4 = 19;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v21 != 0) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        *(uint64_u *)&g_1478b2cd8 = *(uint64_u *)&g_1478b2cf8;
        v22 = *(uint32_u *)&g_1478b2cd0;
        *(uint32_u *)&g_1478b2ce0 = v22;
        v4 = 12;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 12:
        v23 = ((int32_t (*)(FD_ANYARGS))sub_14289f830)(  &xmm0);
        if ((uint32_t)v23 == 2) goto L_b28;
        if (__builtin_expect(!!((uint32_t)v23 != 0), 0)) {
            return __regs(  (uint32_t)1,   xmm0);
        }
        sub_14289b950(4, *(uint32_u *)&g_1478b2d14);
        v4 = 13;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 13:
        v11 = ((int32_t (*)(FD_ANYARGS))sub_14289b4f0)(4, (a2 & 0xffffffffffffff00) | 1,   &xmm0);
        v4 = 14;
        goto L_b40;
    case 14:
        v24 = ((int32_t (*)(FD_ANYARGS))sub_14289b510)(4,   &xmm0);
        if (__builtin_expect(!!((uint32_t)v24 == 0), 1)) {
            v4 = 15;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        if ((uint32_t)v24 == 2) {
            sub_1428948b0(19);
            v4 = 19;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        return __regs(  (uint32_t)1,   xmm0);
    case 15:
        ((void (*)(FD_ANYARGS))sub_14289f900)(  &xmm0);
        v4 = 16;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 16:
        v25 = ((int32_t (*)(FD_ANYARGS))sub_14289f940)(  &xmm0);
        if ((uint8_t)v25 == 0) {
            sub_1428948b0(14);
            v4 = 19;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        v4 = (uint32_t)(*(uint32_u *)&g_1478b2d10 == 0) + 17;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    case 17:
        v13 = ((int8_t (*)(FD_ANYARGS))sub_14289f980)(  &xmm0);
        v4 = 18;
        goto L_b32;
    case 18:
        sub_1428941e0(0);
        ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478b2ce8,   &xmm0);
        return __regs(  (uint32_t)0,   xmm0);
    case 19:
        sub_142894180();
        if (*(uint8_t *)&g_1478b2ccc == 1) {
            *(uint32_u *)&g_14692cf10 = 3;
            v8 = 1;
            ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478b2ce8,   &xmm0);
            goto L_b58;
        }
        v26 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(  &xmm0);
        v8 = v26;
        break;
    default:
        __indirect_jump(__undef64(),   g_146751358,   v2,   a2,   v1,   a3,   r9,   r10,   r11);
    }
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478b2ce8,   &xmm0);
        goto L_b58;
    L_b27:
        if ((uint32_t)v3 != 2) {
            return __regs(  (uint32_t)1,   xmm0);
        }
    L_b28:
        v8 = 1;
        if (*(uint32_u *)&g_14692cf10 != 22) {
            v4 = 19;
            *(uint32_u *)&g_1478b2cc8 = v4;
            return __regs(  (uint32_t)1,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_141af2a90)(&g_1478b2ce8,   &xmm0);
    }
L_b58:
    if (v8 == 0) {
        return __regs(  (uint32_t)1,   xmm0);
    }
    sub_142894180();
    ((void (*)(FD_ANYARGS))sub_14289b440)(4,   &xmm0);
    sub_14289f7f0();
    sub_1428941e0(0);
    return __regs(  (uint32_t)2,   xmm0);
L_b32:
    if ((uint8_t)v13 == 0) {
        sub_1428948b0(14);
        v4 = 19;
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    }
    *(uint32_u *)&g_1478b2cc8 = v4;
    return __regs(  (uint32_t)1,   xmm0);
L_b40:
    if ((uint8_t)v11 != 0) {
        *(uint32_u *)&g_1478b2cc8 = v4;
        return __regs(  (uint32_t)1,   xmm0);
    }
    sub_1428948b0(19);
    v4 = 19;
    *(uint32_u *)&g_1478b2cc8 = v4;
    return __regs(  (uint32_t)1,   xmm0);
}

int32_t sub_14289f7a0(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_1478b2ccd != 1) {
        v1 = 0;
    } else if ((uint8_t)sub_14289e800(4, 0) == 0) {
        v1 = 2;
    } else {
        sub_142893d20(3);
        v1 = 0;
    }
    sub_14289b440(4);
    sub_14289f7f0();
    return v1;
}

void sub_14289f7f0(void)
{
    *(uint64_u *)&g_1478b2cd8 = 0;
    *(uint8_t *)&g_1478b2ccd = 0;
    *(uint32_u *)&g_1478b2cc8 = 0;
    *(uint32_u *)&g_1478b2cd0 = 0;
    *(uint32_u *)&g_1478b2ce0 = 0;
    *(uint32_u *)&g_1478b2d10 = 0;
    *(uint32_u *)&g_1478b2d14 = 0;
    return;
}

int32_t sub_14289f830(void)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_d;
    uint8_t local_c[4];

    if (*(uint8_t *)&g_1478b2d1c != 0) {
        v1 = *(uint32_u *)&g_1478cce28;
        local_d = 0;
        if ((uint8_t)sub_1428d4970(v1, &local_d, local_c) == 0) {
            return 1;
        }
        v2 = *(uint32_u *)&g_1478cce28;
        *(uint8_t *)&g_1478b2d1c = 0;
        sub_1428d4990(v2);
        if (local_d != 1) {
            v3 = 15;
        } else if ((uint8_t)sub_142894140() == 0) {
            if (__builtin_expect(!!((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) != 1), 0)) {
                return 0;
            }
            v3 = 14;
        } else {
            v3 = 22;
        }
        v4 = v3;
        sub_1428948b0(v4);
        return 2;
    }
    if (__builtin_expect(!!((uint8_t)sub_142894140() != 0), 0)) {
        v4 = 22;
        sub_1428948b0(v4);
        return 2;
    }
    if ((uint8_t)sub_1428d4950(*(uint32_u *)&g_1478cce28, &g_1478b4880, *(uint64_u *)&g_1478b2cd8, *(uint32_u *)&g_1478b2ce0) == 0) {
        v4 = 13;
        sub_1428948b0(v4);
        return 2;
    }
    *(uint8_t *)&g_1478b2d1c = 1;
    return 1;
}

void sub_14289f900(void)
{
    uint32_t v1;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_1478b2cd0;
    sub_140dd6ae0(((struct s_1400f8e20_33 *)(local_18)), *(uint64_u *)&g_1478b2cf8, *(uint32_u *)&g_1478b2d10, v1);
    sub_14289e070(((struct s_1400f8e20_33 *)(local_18)), 4, __noarg, v1);
    return;
}

int32_t sub_14289f940(void)
{
    uint8_t local_18[16];

    sub_140dd6ae0(((struct s_1400f8e20_33 *)(local_18)), *(uint64_u *)&g_1478b2cf8, *(uint32_u *)&g_1478b2d10, *(uint32_u *)&g_1478b2cd0);
    return sub_14289ded0(((struct s_1400f8e20_33 *)(local_18)), 4);
}

int8_t sub_14289f980(void)
{
    void *v1, *v8, *v10;
    uint8_t v2, v6;
    uint32_t v3, v4, v5;
    uint64_t v7;
    int32_t v9;

    v1 = (void *)sub_14289bcb0(4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        memset(v1, 0, (uint32_t)sub_14289a450(4));
        v3 = *(uint32_u *)&g_1478b2d10;
        v4 = *(uint32_u *)&g_1478b2d18;
        v5 = v3 - v4;
        if (v3 <= v4) {
            v6 = 0;
        } else {
            v7 = sub_14289b5a0(4);
            v8 = (void *)sub_14289bd10(4);
            v9 = (uint32_t)sub_142220a50(sub_14289bd40(((struct s_141af2a80_0 *)(&g_1478b2ce8))), v8, v5, (uint32_t)v7);
            v6 = v9 > 0;
            if (v9 >= 1) {
                v10 = (void *)sub_14289bcb0(4);
                memcpy(v10, ((void *)(*(uint64_u *)&g_1478b2cf8)), *(uint32_u *)&g_1478b2d18);
            }
            sub_141af2a90(((struct s_141af2a80_0 *)(&g_1478b2ce8)));
        }
        v2 = (v3 > v4) & v6;
    }
    return v2;
}
