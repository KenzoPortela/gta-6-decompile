#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/animation/animation_140a57af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140bb45a0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be7030.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/peds/peds_140fce780.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_14132f9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/script/script_1414a1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/audio/audio_14161b8e0.h"
#include "americas/src/sub_story/game/network/network_141642a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d40.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84eb0.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/network/network_141b9dc40.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/system/system_141d6e750.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/audio/audio_141f89460.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_142509fd0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142551070.h"
#include "americas/src/sub_story/game/network/network_14255aad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/script/script_1429e2540.h"
#include "americas/src/sub_story/game/system/system_1429e26a0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf640.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf800.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da1fb0.h"
#include "americas/src/sub_story/game/peds/peds_142da2170.h"
#include "americas/src/sub_story/game/peds/peds_142da2380.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142db0610.h"
#include "americas/src/sub_story/game/camera/camera_142e478f0.h"
#include "americas/src/sub_story/game/scene/scene_142e66350.h"
#include "americas/src/sub_story/game/scene/scene_142e66370.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4050.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6560.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87b0.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/camera/camera_143828340.h"
#include "americas/src/sub_story/game/camera/camera_143865fb0.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/camera/camera_143884a50.h"
#include "americas/src/sub_story/game/camera/camera_14388ced0.h"
#include "americas/src/sub_story/game/camera/camera_14388d450.h"
#include "americas/src/sub_story/game/camera/camera_14388d920.h"
#include "americas/src/sub_story/game/audio/audio_14388da90.h"
#include "americas/src/sub_story/game/camera/camera_14389ddd0.h"
#include "americas/src/sub_story/game/peds/peds_143b101d0.h"
#include "americas/src/sub_story/game/audio/audio_143b10a00.h"
#include "americas/src/sub_story/game/system/system_143b16cb0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3db20.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/system/system_143d55610.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9c100.h"
#include "americas/src/sub_story/game/scene/scene_144119bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/camera/camera_144a5f450.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b20.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/scene/scene_1456ceb10.h"
#include "americas/src/sub_story/game/streaming/streaming_145724670.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"
#include "americas/src/sub_story/game/network/network_14586bc00.h"
#include "americas/src/sub_story/game/network/network_1458e76c0.h"
#include "americas/src/sub_story/game/network/network_14594b040.h"
#include "americas/src/sub_story/game/animation/animation_145be8710.h"
#include "americas/src/sub_story/game/system/system_145cd0920.h"
#include "americas/src/sub_story/game/stats/stats_145daf980.h"

uint64_t sub_144ab82c0(struct s_144ab82c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v9, v14, v17, v18;
    uint32_t v2, v8, v12, v13;
    uint8_t v3, v7;
    void *v4, *v10, *v15, *v16;
    v256_t v5, v6;
    uint128_t v11;
    uint8_t local_8b1[1];
    uint32_t local_8b0;
    uint32_t local_8ac;
    uint8_t local_8a8[24];
    uint8_t local_890[32];
    uint8_t local_870[17];
    uint64_t local_858;
    uint8_t local_850[5];
    uint8_t local_848[32];
    uint8_t local_828[32];
    uint8_t local_808[32];
    uint8_t local_7e8[112];
    uint8_t local_778[352];
    uint8_t local_4f8[1202];

    local_858 = a2;
    sub_14192d3c0(local_8a8, &local_858, a3);
    if (a1->f0x38_8 == 0) {
        a1->f0x39_8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ab85f0(local_890) == 0), 0)) {
        v1 = *(uint64_u *)&local_8a8[16];
    } else if ((uint8_t)sub_144ab8720(a1, local_890) == 0) {
        v1 = *(uint64_u *)&local_8a8[16];
    } else if ((uint8_t)sub_144ab8800(a1, local_890) == 0) {
        v1 = *(uint64_u *)&local_8a8[16];
    } else {
        sub_144f61e80(&local_8ac);
        sub_145285ab0(local_778);
        *(uint16_u *)&local_4f8[1200] = 16;
        v2 = local_8ac;
        *(uint8_t *)&local_4f8[1041] = 1;
        v3 = a1->f0x48_8;
        *(uint8_t *)&local_4f8[1043] = v3;
        *(uint8_t *)&local_4f8[1044] = v3;
        *(uint8_t *)&local_4f8[1046] = 1;
        sub_144ab8920(a1, local_778, v2);
        *(uint32_u *)local_7e8 = v2;
        v4 = (void *)a1 + 32;
        v5 = *(v256_u *)v4;
        v6 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_7e8[16] = *(v256_u *)a1;
        *(v256_u *)&local_7e8[48] = v5;
        *(v256_u *)&local_7e8[80] = v6;
        v7 = a1->f0x39_8;
        *(uint32_u *)local_850 = v2;
        *(ptr_u *)local_808 = local_850;
        *(uint8_t *)&local_850[4] = v7;
        *(ptr_u *)&local_808[8] = (void *)sub_144ab8e10;
        *(ptr_u *)&local_808[16] = (void *)sub_142533cd0;
        *(ptr_u *)local_848 = local_7e8;
        *(ptr_u *)&local_808[24] = (void *)sub_140004380;
        *(ptr_u *)local_828 = local_8b1;
        *(ptr_u *)&local_828[8] = (void *)sub_144ab8e60;
        *(ptr_u *)&local_828[16] = (void *)sub_140004380;
        *(ptr_u *)&local_828[24] = (void *)sub_140004380;
        *(ptr_u *)&local_848[8] = (void *)sub_144ab8fc0;
        *(ptr_u *)&local_848[16] = (void *)sub_144ab91c0;
        *(ptr_u *)&local_848[24] = (void *)sub_140004380;
        v8 = (uint32_t)sub_1407920b0(local_848, local_828, local_778, local_808);
        local_8b0 = v8;
        if (__builtin_expect(!!(v8 == -1), 0)) {
            if ((uint8_t)sub_1413a4ce0(local_890) == 0) {
                sub_1413a52c0(local_890, 7);
            }
        } else {
            sub_141f7af30(*(uint64_u *)&g_14a922f10 + 96, local_870, &local_8b0);
            if (*(uint8_t *)&local_870[16] == 1) {
                v9 = *(uint64_u *)local_870 + (uint64_t)*(uint32_u *)&local_870[12] * 40;
                v10 = (void *)(v9 + 8);
                *(uint8_t *)(v9 + 16) = 0;
                *(uint64_u *)v10 = 0;
                *(uint128_u *)(v9 + 24) = 0;
                sub_14192d780(v10, local_890);
            }
            v11 = *(uint128_t *)v4;
            v12 = *(uint32_u *)&g_14a951d4c;
            if (__builtin_expect(!!(v12 == *(uint32_u *)&g_14a951d48), 0)) {
                v13 = v12 >> 1;
                ((void (*)(FD_ANYARGS))sub_145cd0920)((v12 > 1 ? v13 : 1) + v12, (uint8_t)v13);
                v14 = *(uint32_u *)&g_14a951d4c;
            } else {
                v14 = v12;
            }
            v15 = *(ptr_u *)&g_14a951d50;
            *(uint32_u *)&g_14a951d4c = v14 + 1;
            v16 = v15 + ((uint64_t)(uint32_t)v14 << 5);
            *(uint32_u *)v16 = v8;
            *(uint128_u *)(v16 + 16) = v11;
        }
        v1 = *(uint64_u *)&local_8a8[16];
        *(uint64_u *)&local_4f8[208] = 22;
        sub_1452858a0(local_4f8);
        *(uint64_u *)&local_778[344] = 16;
        *(uint32_u *)&local_778[324] = 0;
        v17 = *(uint64_u *)&local_778[328];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)&local_778[320] = 0;
        *(uint64_u *)&local_778[328] = 0;
        sub_145224170(*(uint64_u *)&local_778[304]);
        *(uint32_u *)&local_778[204] = 0;
        v18 = *(uint64_u *)&local_778[208];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_140d95680(local_890);
    if (*(uint64_u *)local_8a8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_8a8[8]);
    }
    return v1;
}

int8_t sub_144ab85f0(struct s_1413a4ce0_0 *a1)
{
    struct s_144ab85f0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v17, v18;
    bool v4, v7, v12, v16;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    if (*(uint8_t *)&g_14aa552d0 != 0) {
        v1 = *(ptr_u *)&g_14a922f10;
        v2 = v1->f0x0_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = v1->f0x8_64;
                    v10 = v8;
                    for (;;) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = v1->f0x8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = v1->f0x8_64;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180((void *)v1 + 8, 1, &local_48) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        v17 = v1->f0x18_32;
        v18 = v1->f0x1c_32;
        sub_140323580(v1);
        if (v17 != v18) {
            return 1;
        }
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if ((uint8_t)sub_1413a4ce0(a1) == 0) {
            sub_1413a52c0(a1, 7);
        }
    }
    return 0;
}

int8_t sub_144ab8720(struct s_144ab8720_0 *a1, struct s_1413a4ce0_0 *a2)
{
    uint64_t v1, v5;
    float v2, v3, v4;
    uint32_t local_24;
    uint64_t local_20;

    sub_144ab91f0(&local_20, a1);
    v1 = local_20;
    if (v1 != 0) {
        local_24 = 0x3fffff;
        sub_1400bf810(v1, &local_24, 0);
        if ((~local_24 & 0x3fffff) == 0) goto L_b7;
    }
    v2 = a1->f0x20_f32;
    if (32768.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        v3 = a1->f0x24_f32;
        if (32768.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
            v4 = a1->f0x28_f32;
            if (2700.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
                v5 = sub_141642a80(*(uint32_u *)(*(uint64_u *)&g_14a922f10 + 100) + 1);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
L_b7:
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_1413a4ce0(a2) == 0) {
            sub_1413a52c0(a2, 7);
        }
    }
    return 0;
}

int8_t sub_144ab8800(struct s_144ab8800_0 *a1, struct s_1413a4ce0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ab8800_32 *v3;
    uint32_t v4;
    struct s_1404a2380_0 *v5;
    struct s_1400bf7d0_0 *v6;
    struct s_144ab8800_33 *v7;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[112];

    sub_144ab91f0(&local_e8, a1);
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = local_e8;
    } else {
        v3 = *(ptr_u *)&g_14a9ec8e0;
        v4 = (uint32_t)sub_1452afef0(v3, 2, v1);
        if (v4 < 0) goto L_b12;
        v2 = local_e8;
        v5 = *(ptr_u *)(v3->f0x90_64 + ((uint64_t)(uint32_t)v4 << 3));
        if (v2 == 0) {
            sub_1407cdb40(local_d8);
            *(uint8_t *)&local_d8[111] = 1;
            v6 = (struct s_1400bf7d0_0 *)sub_14115abc0(v5, local_d8, 0);
            if (v6 == NULL) goto L_b12;
            sub_1400bf7d0(v6, &local_e0);
            v2 = local_e0;
        } else if ((uint8_t)sub_1404a2380(v5, v2, 0) == 0) goto L_b12;
    }
    *(uint32_u *)local_d8 = 0x3fffff;
    v7 = (struct s_144ab8800_33 *)sub_1400bf810(v2, local_d8, 0);
    if ((~*(uint32_u *)local_d8 & 0x3fffff) != 0 && v7 != NULL) {
        if ((v7->f0x99_8 & 7) == 5) {
            return 1;
        }
    }
L_b12:
    if (a2 != NULL) {
        if ((uint8_t)sub_1413a4ce0(a2) == 0) {
            sub_1413a52c0(a2, 7);
        }
    }
    return 0;
}

void sub_144ab8920(struct s_144ab8920_0 *a1, struct s_144ab8920_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144ab8920_32 *v2;
    uint128_t v3, v4, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29;
    uint32_t v5, v6, v30, v31, v32, v35, v36, v37;
    float v7, v8, v10, v12, v33;
    struct s_144ab8920_33 *v34;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;

    sub_144ab91f0(&local_90, a1);
    v1 = local_90;
    local_98 = 0x3fffff;
    sub_1400bf810(v1, &local_98, 0);
    v2 = (struct s_144ab8920_32 *)sub_144e929d0(local_98);
    v3 = *(uint128_t *)((void *)a1 + 32);
    if (-100.0f >= a1->f0x28_f32) {
        v4 = sub_140fdba70(v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        v3 = v_shuffle32x4(v3, v4, 0, 1, 4, 3);
        if (v2 != NULL) {
            v3 = v_shuffle32x4(v3, insert128(v4, as_u32(as_f32((uint32_t)v4) - v2->f0x38_f32), 0, 32), 0, 1, 4, 3);
        }
    }
    v5 = a1->f0x8_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, v5);
    }
    v7 = a1->f0x30_f32;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v7), (uint128_t)as_u32(v7), v11), v11));
    a1->f0x30_f32 = v12;
    a2->f0x630_32 = local_98;
    a2->f0x634_64 = 0x700000005;
    a2->f0x644_16 = 6;
    v13 = (uint128_t)as_u32(v12 * 0.63661975f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = v16 & u128(0x100000001, 0x100000001);
    v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
    v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
    v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_shuffle32x4(v_shuffle32x4(0, v25 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v26, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v_shuffle32x4(0, v26, 4, 1, 2, 3), v25, 0, 4, 1, 5);
    v29 = v_fmul32x4(v28, 0);
    *(uint128_t *)((void *)a2 + 1616) = v_fmuladd32x4(v27, 0, v28);
    *(uint128_t *)((void *)a2 + 1632) = v_fadd32x4(v27, v29);
    *(uint128_t *)((void *)a2 + 1648) = v_fadd32x4(v_fmuladd32x4(v27, 0, v29), u128(0x3f8000003f800000, 0x0));
    *(uint128_t *)((void *)a2 + 1664) = v3;
    a2->f0x6e0_8 = 6;
    v30 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&g_14a21b750 = v30;
    a2->f0x2d0_32 = v30;
    a2->f0x2d8_32 = v6;
    a2->f0x2dc_32 = a1->f0x3c_32;
    a2->f0x98_32 = a1->f0x49_32;
    a2->f0x9d_8 = 0;
    a2->f0x6c4_8 = a1->f0x38_8;
    a2->f0x6c6_8 = 1;
    if (a1->f0x46_8 == 0) {
        v31 = 0;
    } else {
        v31 = a1->f0x0_32;
    }
    a2->f0x120_32 = v31;
    if (a1->f0x47_8 == 0) {
        v32 = 0;
    } else {
        v32 = a1->f0x0_32;
    }
    a2->f0xd8_32 = v32;
    a2->f0xdc_32 = a1->f0x1c_32;
    a2->f0x6d6_8 = a1->f0x4d_8;
    a2->f0x6d8_32 = a1->f0x50_32;
    a2->f0x6d7_8 = a1->f0x4e_8;
    a2->f0x695_8 = 1;
    if ((uint8_t)sub_140c16810(a3, a1->f0x39_8) != 0) {
        a2->f0x640_32 = a3;
        a2->f0x698_8 = a1->f0x39_8;
    }
    a2->f0x277_8 = 1;
    if (a1->f0x3a_8 == 1) {
        a2->f0x270_8 = 1;
        a2->f0x620_32 = a1->f0x34_32;
        if (a1->f0x3b_8 == 1) {
            a2->f0x27c_32 = 9;
        }
        if (v2 != NULL && v2->f0x44_f32 - v2->f0x34_f32 > 8.0f) {
            a2->f0x274_8 = 1;
        }
        v33 = a1->f0x54_f32;
        if (v33 > 0.0f) {
            a2->f0x278_f32 = v33;
        }
    }
    v34 = (struct s_144ab8920_33 *)a1->f0x10_64;
    if (v34 != NULL) {
        v35 = v34->f0x8_32;
        if (v35 != 0) {
            a2->f0xe8_32 = v34->f0x28_32;
            if (v35 != 1) {
                v36 = v34->f0x10_32;
                a2->f0xf0_32 = *(uint32_u *)((void *)v34 + v36 + 40);
                if (v35 != 2) {
                    a2->f0xf8_32 = *(uint32_u *)((void *)v34 + (v36 << 1) + 40);
                    if (v35 != 3) {
                        a2->f0x100_32 = *(uint32_u *)((void *)v34 + v36 * 3 + 40);
                        if (v35 != 4) {
                            a2->f0x108_32 = *(uint32_u *)((void *)v34 + (v36 << 2) + 40);
                            if (v35 != 5) {
                                a2->f0x110_32 = *(uint32_u *)((void *)v34 + v36 * 5 + 40);
                                if (v35 != 6) {
                                    a2->f0x118_32 = *(uint32_u *)((void *)v34 + v36 * 6 + 40);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v37 = a1->f0x18_32;
    if (v37 != 0) {
        a2->f0xe0_32 = v37;
    }
    if (a1->f0x45_8 == 1) {
        a2->f0x6c8_8 = 1;
        local_88 = v3;
        sub_14126cda0(&local_94, &local_88);
        a2->f0x6cc_32 = local_94;
    }
    return;
}

int8_t sub_144ab8e10(struct s_144ab8e10_0 *a1, int32_t a2)
{
    struct s_144ab8e10_32 *v1;
    void *v2;

    if ((uint8_t)sub_1424a6400(*(uint64_u *)&g_14a922f10, (uint32_t)a2) == 0) {
        return 0;
    }
    v1 = (struct s_144ab8e10_32 *)sub_144f61f30(a1->f0x0_32);
    if (a1->f0x4_8 == 1) {
        if (v1 == NULL) {
            return 0;
        }
        v2 = (void *)v1->f0x378_64;
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_144ab8e10_32 *)VCALL(v2, 29)(v2);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_144ab8e60(uint64_t a1, int32_t a2)
{
    struct s_144ab8e60_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    void *v3, *v4, *v5, *v6, *v14, *v17;
    uint32_t v7, v9, v15, v18;
    uint8_t v16, v19;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(ptr_u *)&g_14a922f10;
    local_3c = a2;
    sub_141f7af30((void *)v1 + 96, local_38, &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(ptr_u *)local_38;
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    v5 = v3 + v2 * 40;
    if (*(uint8_t *)(v5 + 16) == 0) {
        v6 = v5 + 8;
        if ((uint8_t)sub_1413a4ce0(v6) == 0) {
            if ((uint8_t)sub_1413a4ce0(v6) == 0) {
                sub_1413a52c0(v6, 7);
            }
        }
    }
    v7 = v1->f0x60_32;
    if (v7 == 0) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v8 = a2;
    v9 = v7 - 1;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = v1->f0x68_64;
    v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v9;
    v14 = (void *)(v12 + v13 * 40);
    v15 = *(uint32_u *)v14;
    v16 = v15 != -1;
    if (((v15 == (uint32_t)a2) | (v15 == -1)) == 0) {
        v17 = (void *)(v12 + 40);
        for (;;) {
            v13 = ((uint32_t)(((uint64_t)v17 + v13 * 40 - v12) >> 3) * 0xcccccccd) & v9;
            v14 = (void *)(v12 + v13 * 40);
            v18 = *(uint32_u *)v14;
            v19 = v18 != -1;
            v16 = v19;
            if ((v19 & (v18 != (uint32_t)a2)) != 0) continue;
            if (v16 != 0) {
                sub_141f7b580((void *)v1 + 96, v14); return;
            }
            return;
        }
    }
    if (v16 != 0) {
        sub_141f7b580((void *)v1 + 96, v14); return;
    }
    return;
}

void sub_144ab8fc0(struct s_144ab8fc0_0 *a1, uint32_t a2, struct s_144ef3fe0_0 *a3)
{
    void *v1, *v4, *v10, *v11, *v19, *v22;
    uint32_t v2, v12, v14, v20, v23;
    struct s_144ab8fc0_33 *v3;
    uint64_t v5, v6, v9, v15, v16, v17, v18;
    uint8_t v7, v21, v24;
    struct s_144ab8fc0_32 *v8;
    uint32_t v13;
    uint64_t local_68;
    uint8_t local_60;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_30[17];

    local_4c = a2;
    local_48 = 0;
    v1 = (void *)sub_144e3bfa0(a3);
    if (__builtin_expect(!!(sub_144e8f430(v1, *(uint32_u *)&g_14aae383c) == 0), 0)) {
        v2 = a1->f0x0_32;
        if (v2 != 0) {
            v3 = (struct s_144ab8fc0_33 *)sub_144f61f30(v2);
            if (v3 != NULL && v3->f0x344_8 != 7) {
                v4 = *(ptr_u *)(sub_144f61f30(a1->f0x0_32) + 888);
                if (__builtin_expect(!!(a1->f0x49_8 == 0), 0)) {
                    v5 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x48_8;
                    local_68 = (uint64_t)v4;
                    local_60 = 0;
                    v6 = 0;
                } else {
                    if (v4 == NULL) goto L_b2;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 29))(v4)   == 0) goto L_b2;
                    v7 = a1->f0x49_8;
                    v5 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x48_8;
                    local_68 = (uint64_t)v4;
                    local_60 = 0;
                    v6 = (__clobbered_rdx & 0xffffffffffffff00) | (v7 & 1);
                }
                sub_140cb5900(a3, v6, v5, 0, local_68, local_60);
                sub_1402a6520(a3, &local_48, 2);
            }
        }
    } else {
        sub_1402a6520(a3, &local_48, 2);
    }
L_b2:
    v8 = *(ptr_u *)&g_14a922f10;
    sub_141f7af30((void *)v8 + 96, local_30, &local_4c);
    v9 = *(uint32_u *)&local_30[12];
    v10 = *(ptr_u *)local_30;
    if (*(uint8_t *)&local_30[16] == 1) {
        v11 = v10 + v9 * 40;
        *(uint8_t *)(v11 + 16) = 0;
        *(uint64_u *)(v11 + 8) = 0;
        *(uint128_u *)(v11 + 24) = 0;
    }
    sub_141f7b090(v10 + v9 * 40 + 8, &local_48);
    v12 = v8->f0x60_32;
    if (v12 == 0) {
        return;
    }
    v13 = local_4c;
    if (v13 == -1) {
        return;
    }
    v14 = v12 - 1;
    v15 = (((uint64_t)v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
    v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
    v17 = v8->f0x68_64;
    v18 = ((uint32_t)(v16 >> 33) ^ (uint32_t)v16) & v14;
    v19 = (void *)(v17 + v18 * 40);
    v20 = *(uint32_u *)v19;
    v21 = v20 != -1;
    if (__builtin_expect(!!(((v20 == (uint32_t)v13) | (v20 == -1)) == 0), 0)) {
        v22 = (void *)(v17 + 40);
        for (;;) {
            v18 = ((uint32_t)(((uint64_t)v22 + v18 * 40 - v17) >> 3) * 0xcccccccd) & v14;
            v19 = (void *)(v17 + v18 * 40);
            v23 = *(uint32_u *)v19;
            v24 = v23 != -1;
            v21 = v24;
            if ((v24 & (v23 != (uint32_t)v13)) == 0) break;
        }
    }
    if (v21 != 0) {
        sub_141f7b580((void *)v8 + 96, v19);
    }
    return;
}

void sub_144ab91c0(void *a1, void *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(a2 + 48);
        v2 = *(v256_u *)(a2 + 80);
        *(v256_u *)(a1 + 16) = *(v256_u *)(a2 + 16);
        *(v256_u *)(a1 + 48) = v1;
        *(v256_u *)(a1 + 80) = v2;
    }
    return;
}

uint64_t sub_144ab91f0(void *a1, struct s_144ab91f0_1 *a2)
{
    uint64_t rax;
    struct s_144ab91f0_32 *v1;
    int32_t v2, v3, v8, v14, v15, v16, v17, v19, v20, v24, v30, v31, v32, v34, v35, v40, v47, v48, v49;
    void *v4, *v5, *v11, *v21, *v27, *v36, *v37, *v43, *v44;
    uint64_t v6, v7, v12, v13, v22, v23, v28, v29, v38, v39, v45, v46;
    struct s_144ab91f0_33 *v9;
    uint32_t v10, v26, v42;
    struct s_144ab91f0_37 *v18;
    struct s_144ab91f0_38 *v25;
    struct s_144ab91f0_34 *v33;
    struct s_144ab91f0_35 *v41;
    uint32_t local_14;

    if (a2->f0x46_8 == 1) {
        v1 = *(ptr_u *)&g_14a922f18;
        if (v1 == NULL) {
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        v2 = a2->f0x0_32;
        if (v2 == 0) {
            rax = v2;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) {
                rax = v2;
                *(uint64_u *)a1 = 0;
                return   rax;
            }
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                v7 = v7 + 4;
                if (v6 == v7) {
                    rax = v2;
                    *(uint64_u *)a1 = 0;
                    return   rax;
                }
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                rax = v2;
                *(uint64_u *)a1 = 0;
                return   rax;
            }
            v11 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v10;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
                v9 = v5 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
                if (v16 == v2) break;
                if (v16 > v2) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) {
                    rax = v2;
                    *(uint64_u *)a1 = 0;
                    return   rax;
                }
            }
        }
        if (v9 == NULL) {
            rax = v2;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        if (v9->f0x19_8 == 0) {
            rax = v2;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        v17 = *(uint32_u *)(v9->f0x10_64 + 16);
        sub_140019da0(v17, &local_14);
        v18 = *(ptr_u *)&g_14a922f20;
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            rax = v17;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        v19 = local_14;
        if (v19 == 0) {
            rax = v19;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
            v20 = v18->f0x14_32;
            if (v20 == 0) {
                rax = v19;
                *(uint64_u *)a1 = 0;
                return   rax;
            }
            v21 = (void *)v18->f0x18_64;
            v22 = (uint64_t)v20 << 2;
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)(v21 + v23);
                v25 = v5 + v24;
                if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v19) break;
                v23 = v23 + 4;
                if (v22 == v23) {
                    rax = v19;
                    *(uint64_u *)a1 = 0;
                    return   rax;
                }
            }
        } else {
            v26 = v18->f0x14_32 - 1;
            if (v26 < 0) {
                rax = v19;
                *(uint64_u *)a1 = 0;
                return   rax;
            }
            v27 = (void *)v18->f0x18_64;
            v28 = 0;
            v29 = (uint32_t)v26;
            for (;;) {
                v30 = (uint32_t)(v28 + v29) >> 1;
                v31 = *(uint32_u *)(v27 + ((uint64_t)v30 << 2));
                v25 = v5 + v31;
                v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v25 : (uint64_t)v31) + 32);
                if (v32 == v19) break;
                if (v32 > v19) {
                    v29 = v30 - 1;
                } else {
                    v28 = v30 + 1;
                }
                if ((int32_t)v28 > (int32_t)v29) {
                    rax = v19;
                    *(uint64_u *)a1 = 0;
                    return   rax;
                }
            }
        }
        if (v25 != NULL && v25->f0x19_8 != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(v25->f0x10_64 + 24), a1);
        }
        rax = v19;
        *(uint64_u *)a1 = 0;
        return   rax;
    }
    if (a2->f0x47_8 != 1) {
        rax = a2->f0x0_64;
        *(uint64_u *)a1 = rax;
        return   rax;
    }
    v33 = *(ptr_u *)&g_14a922f28;
    if (v33 == NULL) {
        *(uint64_u *)a1 = 0;
        return   rax;
    }
    v34 = a2->f0x0_32;
    if (v34 == 0) {
        rax = v34;
        *(uint64_u *)a1 = 0;
        return   rax;
    }
    if (v33->f0x20_8 != 1 || v33->f0x21_8 == 1) {
        v35 = v33->f0x14_32;
        if (v35 == 0) {
            rax = v34;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        v36 = (void *)v33->f0x18_64;
        v37 = *(ptr_u *)&g_14ab83ec0;
        v38 = (uint64_t)v35 << 2;
        v39 = 0;
        for (;;) {
            v40 = *(uint32_u *)(v36 + v39);
            v41 = v37 + v40;
            if (*(uint32_u *)((v40 != 0 ? (uint64_t)v41 : (uint64_t)v40) + 32) == v34) break;
            v39 = v39 + 4;
            if (v38 == v39) {
                rax = v34;
                *(uint64_u *)a1 = 0;
                return   rax;
            }
        }
    } else {
        v42 = v33->f0x14_32 - 1;
        if (v42 < 0) {
            rax = v34;
            *(uint64_u *)a1 = 0;
            return   rax;
        }
        v43 = (void *)v33->f0x18_64;
        v44 = *(ptr_u *)&g_14ab83ec0;
        v45 = 0;
        v46 = (uint32_t)v42;
        for (;;) {
            v47 = (uint32_t)(v45 + v46) >> 1;
            v48 = *(uint32_u *)(v43 + ((uint64_t)v47 << 2));
            v41 = v44 + v48;
            v49 = *(uint32_u *)((v48 != 0 ? (uint64_t)v41 : (uint64_t)v48) + 32);
            if (v49 == v34) break;
            if (v49 > v34) {
                v46 = v47 - 1;
            } else {
                v45 = v47 + 1;
            }
            if ((int32_t)v45 > (int32_t)v46) {
                rax = v34;
                *(uint64_u *)a1 = 0;
                return   rax;
            }
        }
    }
    if (v41 != NULL && v41->f0x19_8 != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(v41->f0x10_64 + 24), a1);
    }
    rax = v34;
    *(uint64_u *)a1 = 0;
    return   rax;
}

uint64_t sub_144ab94c0(struct s_144ab94c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;
    uint32_t local_8f8;
    uint32_t local_8f4;
    uint8_t local_8f0[17];
    uint64_t local_8d8;
    uint8_t local_8d0[24];
    uint8_t local_8b8[32];
    uint8_t local_898[16];
    uint8_t local_888[104];
    uint8_t local_820[104];
    uint8_t local_7b8[352];
    uint8_t local_538[1288];

    local_8d8 = a2;
    sub_14192d3c0(local_8d0, &local_8d8, a3);
    if (a1->f0x28_8 == 0) {
        a1->f0x29_8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ab96f0(a1, local_8b8) != 0), 0)) {
        sub_145daf980(local_7b8);
        sub_144ab97e0(a1, local_7b8);
        sub_144f61e80(local_8f0);
        v1 = *(uint64_u *)(sub_144f61f30(*(uint32_u *)local_8f0) + 888);
        *(ptr_u *)&local_820[80] = (void *)sub_144ab9a80;
        *(ptr_u *)&local_820[88] = (void *)sub_140004380;
        *(ptr_u *)&local_820[96] = (void *)sub_140004380;
        *(ptr_u *)&local_888[80] = (void *)sub_144ab9be0;
        *(ptr_u *)&local_888[88] = (void *)sub_140004380;
        *(uint64_u *)&local_538[1280] = v1;
        *(ptr_u *)&local_888[96] = (void *)sub_140004380;
        local_8f8 = 0;
        local_8f4 = 0;
        sub_143118320(local_898, local_7b8, local_888, local_820, local_8b8, &local_8f8, &local_8f4, 0);
        if ((uint8_t)sub_1453df180(*(uint16_u *)local_898, *(uint64_u *)&local_898[8]) != 0) {
            sub_141dfada0(*(uint64_u *)&g_14a922f10 + 96, local_8f0, &local_8f8);
            if (*(uint8_t *)&local_8f0[16] == 1) {
                v2 = *(uint64_u *)local_8f0 + (uint64_t)*(uint32_u *)&local_8f0[12] * 40;
                v3 = (void *)(v2 + 8);
                *(uint8_t *)(v2 + 16) = 0;
                *(uint64_u *)v3 = 0;
                *(uint128_u *)(v2 + 24) = 0;
                sub_14192d780(v3, local_8b8);
            }
        }
        *(uint64_u *)&local_538[208] = 22;
        v4 = *(uint64_u *)&local_8d0[16];
        sub_1452858a0(local_538);
        *(uint64_u *)&local_7b8[344] = 16;
        *(uint32_u *)&local_7b8[324] = 0;
        v5 = *(uint64_u *)&local_7b8[328];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&local_7b8[320] = 0;
        *(uint64_u *)&local_7b8[328] = 0;
        sub_145224170(*(uint64_u *)&local_7b8[304]);
        *(uint32_u *)&local_7b8[204] = 0;
        v6 = *(uint64_u *)&local_7b8[208];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    } else {
        v4 = *(uint64_u *)&local_8d0[16];
    }
    sub_140d95680(local_8b8);
    if (*(uint64_u *)local_8d0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_8d0[8]);
    }
    return v4;
}

int32_t sub_144ab96f0(struct s_144ab96f0_0 *a1, struct s_1413a4ce0_0 *a2)
{
    int8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_78[88];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 0xffffffff00000000;
    *(uint64_u *)&local_78[60] = 0xffffffff;
    *(uint8_t *)&local_78[56] = 1;
    *(uint16_u *)&local_78[58] = 1;
    *(uint32_u *)&local_78[68] = 0;
    *(uint8_t *)&local_78[72] = 1;
    *(uint32_u *)&local_78[73] = 0;
    *(uint16_u *)&local_78[77] = 0;
    *(uint64_u *)&local_78[80] = 0x4040000000000000;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[32] = *(uint128_t *)((void *)a1 + 16);
    *(uint8_t *)&local_78[57] = a1->f0x29_8;
    if ((uint8_t)sub_144ab85f0(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ab8720(local_78, a2) == 0) {
        return 0;
    }
    v1 = (uint8_t)sub_1407957a0(a1->f0x0_32);
    if (v1 != 255) {
        v2 = sub_143126940(v1);
        v3 = (uint32_t)v2 + *(uint32_u *)(*(uint64_u *)&g_14a922f10 + 100);
        if (__builtin_expect(!!((uint8_t)sub_141642a80(v3) != 0), 0)) {
            return 1;
        }
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_1413a4ce0(a2) == 0) {
            sub_1413a52c0(a2, 7);
        }
    }
    return 0;
}

void sub_144ab97e0(struct s_144ab97e0_0 *a1, struct s_144ab97e0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint8_t v29;

    v2 = a1->f0x20_32;
    v1 = *(uint128_t *)&a1->f0x20_32;
    v3 = *(uint128_t *)((void *)a1 + 16);
    a2->f0x790_32 = (uint32_t)(v1 >> 32);
    a2->f0x634_64 = 0x700000005;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
    v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
    v19 = v_fadd32x4(v17, v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v17), 5, 1, -1, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v22, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v21, 0x3f800000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    *(uint128_t *)((void *)a2 + 1616) = v28;
    *(uint128_t *)((void *)a2 + 1632) = v20;
    *(uint128_t *)((void *)a2 + 1648) = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v22));
    *(uint128_t *)((void *)a2 + 1664) = v3;
    a2->f0x6e0_8 = 6;
    a2->f0x6c4_8 = a1->f0x28_8;
    v29 = a1->f0x2a_8;
    a2->f0x9a_8 = v29;
    a2->f0x9b_8 = v29;
    a2->f0x9d_8 = 0;
    a2->f0x770_8 = (uint8_t)sub_1407957a0(a1->f0x0_32);
    a2->f0x772_8 = v29;
    a2->f0x771_8 = a1->f0x2b_8;
    a2->f0x773_8 = v29;
    return;
}

void sub_144ab9a80(uint64_t a1, uint64_t a2, int32_t a3)
{
    struct s_144ab9a80_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    void *v3, *v4, *v5, *v6, *v14, *v17;
    uint32_t v7, v9, v15, v18;
    uint8_t v16, v19;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(ptr_u *)&g_14a922f10;
    local_3c = a3;
    sub_141f7af30((void *)v1 + 96, local_38, &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(ptr_u *)local_38;
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    v5 = v3 + v2 * 40;
    if (*(uint8_t *)(v5 + 16) == 0) {
        v6 = v5 + 8;
        if ((uint8_t)sub_1413a4ce0(v6) == 0) {
            if ((uint8_t)sub_1413a4ce0(v6) == 0) {
                sub_1413a52c0(v6, 7);
            }
        }
    }
    v7 = v1->f0x60_32;
    if (v7 == 0) {
        return;
    }
    if (a3 == -1) {
        return;
    }
    v8 = a3;
    v9 = v7 - 1;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = v1->f0x68_64;
    v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v9;
    v14 = (void *)(v12 + v13 * 40);
    v15 = *(uint32_u *)v14;
    v16 = v15 != -1;
    if (((v15 == (uint32_t)a3) | (v15 == -1)) == 0) {
        v17 = (void *)(v12 + 40);
        for (;;) {
            v13 = ((uint32_t)(((uint64_t)v17 + v13 * 40 - v12) >> 3) * 0xcccccccd) & v9;
            v14 = (void *)(v12 + v13 * 40);
            v18 = *(uint32_u *)v14;
            v19 = v18 != -1;
            v16 = v19;
            if ((v19 & (v18 != (uint32_t)a3)) != 0) continue;
            if (v16 != 0) {
                sub_141f7b580((void *)v1 + 96, v14); return;
            }
            return;
        }
    }
    if (v16 != 0) {
        sub_141f7b580((void *)v1 + 96, v14); return;
    }
    return;
}

void sub_144ab9be0(uint64_t a1, uint64_t a2, int32_t a3, struct s_14311a040_0 *a4)
{
    struct s_144ab9be0_32 *v1;
    uint64_t v2, v6, v8, v9, v10, v11;
    void *v3, *v4, *v12, *v15;
    uint32_t v5, v7, v13, v16;
    uint8_t v14, v17;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_60[17];

    local_7c = a3;
    local_78 = 0;
    sub_1402a6520(a4, &local_78, 2);
    v1 = *(ptr_u *)&g_14a922f10;
    sub_141f7af30((void *)v1 + 96, local_60, &local_7c);
    v2 = *(uint32_u *)&local_60[12];
    v3 = *(ptr_u *)local_60;
    if (*(uint8_t *)&local_60[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141f7b090(v3 + v2 * 40 + 8, &local_78) == 0), 0)) {
        sub_14311a040(a4);
    }
    v5 = v1->f0x60_32;
    if (v5 == 0) {
        return;
    }
    if (a3 == -1) {
        return;
    }
    v6 = a3;
    v7 = v5 - 1;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = v1->f0x68_64;
    v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v7;
    v12 = (void *)(v10 + v11 * 40);
    v13 = *(uint32_u *)v12;
    v14 = v13 != -1;
    if (__builtin_expect(!!(((v13 == (uint32_t)a3) | (v13 == -1)) == 0), 0)) {
        v15 = (void *)(v10 + 40);
        for (;;) {
            v11 = ((uint32_t)(((uint64_t)v15 + v11 * 40 - v10) >> 3) * 0xcccccccd) & v7;
            v12 = (void *)(v10 + v11 * 40);
            v16 = *(uint32_u *)v12;
            v17 = v16 != -1;
            v14 = v17;
            if ((v17 & (v16 != (uint32_t)a3)) == 0) break;
        }
    }
    if (v14 != 0) {
        sub_141f7b580((void *)v1 + 96, v12);
    }
    return;
}

void sub_144ab9d60(struct s_144ab9d60_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab9d60_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab9d60_32 *)sub_140d35050(local_18);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 5) <= 1) {
        if ((uint8_t)sub_1401913f0(v3->f0x20_64) != 0) {
            sub_14388ced0(v3->f0x9c_32); return;
        }
    }
    return;
}

int32_t sub_144ab9dc0(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_144ab9dc0_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[23];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)a4;
        local_58 = *(uint128_t *)a2;
        local_68 = v3;
        v4 = (uint32_t)sub_141b9dc40(a1, &local_58, &local_68, &local_48, 0x69686be3);
        *(uint64_u *)&local_30[8] = 0;
        *(uint8_t *)&local_30[20] = 0;
        *(uint32_u *)&local_30[16] = v4;
        *(uint16_u *)&local_30[21] = 257;
        sub_141d6e750(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4200), local_30);
        v2 = v4;
    }
    return v2;
}

int32_t sub_144ab9e60(struct s_144ab9e60_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab9e60_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab9e60_32 *)sub_140d35050(local_10);
        if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
            return sub_140a06230(v3);
        }
    }
    return 0;
}

void sub_144ab9eb0(struct s_144ab9eb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144ab9eb0_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab9eb0_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            if (sub_14528a760(v3->f0x9c_32) != 0) {
                sub_143d3db20(v3, a2); return;
            }
        }
    }
    return;
}

void sub_144ab9f10(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v51, v55, v58, v63, v64, v67, v78, v85, v86, v87, v88, v89, v94, v95,
        v98, v119, v120, v121, v122, v124, v127, v128, v129, v130, v131, v134, v136, v137, v138, v139,
        v140, v141, v142, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154, v156, v172, v173,
        v174, v175, v176, v180, v182;
    uint8_t v3, v52, v123;
    uint64_t v4, v22, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v56, v60,
        v68, v69, v70, v71, v72, v73, v74, v75, v77, v80, v82, v83, v91, v99, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v143, v155, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v168, v171, v177, v181, v183;
    void *v5, *v11, *v14, *v46, *v47, *v49, *v50, *v53, *v54, *v61, *v62, *v65, *v66, *v76, *v79, *v81,
        *v84, *v90, *v92, *v96, *v97, *v100, *v118, *v125, *v126, *v132, *v135, *v147, *v167, *v169, *v170,
        *v178;
    bool v6;
    uint128_t v12, v57, v93, v133, v179;
    uint16_t v59;
    uint8_t local_d0[8];

    v1 = a5;
    v2 = a1 >> 7;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = *(uint32_u *)&g_14a922ef0;
    for (;;) {
        v5 = *(ptr_u *)&g_14a922ef8;
        v6 = (uint32_t)v4 == 0;
        if (v6) {
            v7 = 0;
        } else {
            v8 = v4 - 1;
            v9 = v2;
            for (;;) {
                v10 = v9 & v8;
                v11 = v5 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a1) goto continue_144ab9fd4;
                        v17 = (uint32_t)v4 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b88;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b88:
                        v23 = v19 & 0xf;
                        v22 = v19 >> 4;
                        goto break_b89;
                    continue_144ab9fd4:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v9 = v10 + 1;
            }
            v26 = *(uint32_u *)&g_14a922ef4;
            if (__builtin_expect(!!(v26 != (uint32_t)v4 * 1392 / 100), 0)) {
                v27 = ctz32(v25);
                v28 = (uint32_t)v4 << 4;
                v29 = (v10 << 4) | v27;
                *(uint8_t *)(v11 + v27) = v3;
                *(uint32_u *)&g_14a922ef4 = v26 + 1;
                if (v29 == v28) {
                    v30 = v28;
                } else {
                    v31 = v29;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))), 1)) {
                            v30 = v31;
                            goto L_b128;
                        }
                        v32 = v31 + 1;
                        v31 = v32;
                    } while (v28 != v31);
                    v30 = v28;
                }
            L_b128:
                v23 = v30 & 0xf;
                v22 = v30 >> 4;
                v33 = v22 * 400 + (uint64_t)v5 + v23 * 24;
                *(uint32_u *)(v33 + 16) = a1;
                *(uint128_u *)(v33 + 24) = 0;
                break;
            }
            v7 = v26;
        }
        v34 = v7 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = v40 >> 4;
        v42 = v41 * 400;
        v43 = sub_144d9c140(16, v42);
        *(uint64_u *)&g_14a922ef8 = v43;
        *(uint32_u *)&g_14a922ef0 = (uint32_t)(v40 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
            v44 = v44 + 400;
        } while (v42 != v44);
        if (!v6) {
            v45 = (uint64_t)(uint32_t)v4 * 400 + (uint64_t)v5;
            v46 = v5;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b16;
                    v50 = v47 + v48 * 24;
                    v51 = *(uint32_u *)v50;
                    v52 = (uint8_t)v51 & 0x7f;
                    v53 = v50 + 8;
                    v54 = v50 + 12;
                    v55 = (uint32_t)(v41 - 1) & (v51 >> 7);
                    do {
                        v56 = *(uint64_u *)&g_14a922ef8 + (uint64_t)v55 * 400;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 == 0) {
                            v59 = v58;
                            goto continue_b77;
                        }
                        v60 = ctz32(v58);
                        *(uint32_u *)local_d0 = v58;
                        v61 = (void *)(v56 + v60 * 24);
                        *(uint8_t *)(v56 + v60) = v52;
                        *(uint32_u *)(v61 + 16) = *(uint32_u *)v50;
                        v62 = v61 + 24;
                        *(uint128_u *)v62 = 0;
                        v64 = *(uint32_u *)v53;
                        v63 = *(uint32_u *)v54;
                        if (__builtin_expect(!!((((v64 & 0xfffffff) == 0) & (v63 != 0)) != 1), 0)) {
                            *(uint32_u *)v62 = v64;
                            *(uint32_u *)(v61 + 28) = v63;
                            *(uint32_u *)v54 = 0;
                            v65 = v50 + 16;
                            *(uint64_u *)(v61 + 32) = *(uint64_u *)v65;
                            *(uint64_u *)v65 = 0;
                            v66 = v53;
                        } else {
                            if (v63 < 14) {
                                v67 = 1;
                            } else {
                                v68 = mulhi_u64((uint64_t)v63 * 100 + 86, 0x2f149902f149903) - 1;
                                v69 = (v68 >> 1) | v68;
                                v70 = (v69 >> 2) | v69;
                                v71 = (v70 >> 4) | v70;
                                v72 = (v71 >> 8) | v71;
                                v73 = (v72 >> 16) | v72;
                                v67 = (((v73 >> 32) | v73) + 1) >> 4;
                            }
                            v74 = (uint64_t)v67 * 272;
                            v75 = sub_144d9c140(16, v74);
                            v76 = v61 + 32;
                            *(uint64_u *)v76 = v75;
                            if (v75 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v62 = v67;
                            v77 = 0;
                            do {
                                *(uint64_u *)(v75 + v77) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v75 + v77) + 8) = 0x8080808080808080;
                                v77 = v77 + 272;
                            } while (v74 != v77);
                            v78 = *(uint32_u *)v53;
                            if (v78 != 0) {
                                v79 = *(ptr_u *)(v50 + 16);
                                v80 = (uint64_t)v78 * 272 + (uint64_t)v79;
                                do {
                                    v81 = v79 + 16;
                                    v82 = 0;
                                    do {
                                        v83 = (uint64_t)v79 + v82;
                                        if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b34;
                                        v84 = v81 + (v82 << 4);
                                        v85 = *(uint32_u *)v84;
                                        v87 = ((v85 >> 16) ^ v85) * 0x85ebca6b;
                                        v86 = *(uint32_u *)v62 - 1;
                                        v90 = *(ptr_u *)v76;
                                        v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                                        v89 = (v88 >> 16) ^ v88;
                                        v91 = (v89 >> 7) & v86;
                                        for (;;) {
                                            v92 = v90 + v91 * 272;
                                            v93 = *(uint128_t *)v92;
                                            v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                            if (v94 != 0) break;
                                            v91 = ((uint32_t)v91 + 1) & v86;
                                        }
                                        v95 = ctz32(v94);
                                        *(uint8_t *)(v92 + v95) = (uint8_t)v89 & 0x7f;
                                        *(uint128_u *)(v92 + (v95 << 4) + 16) = *(uint128_u *)v84;
                                        *(uint8_t *)v83 = 128;
                                    continue_b34:
                                        v82 = v82 + 1;
                                    } while (v82 != 16);
                                    v79 = v79 + 272;
                                } while ((uint64_t)v79 != v80);
                            }
                            *(uint32_u *)(v61 + 28) = *(uint32_u *)v54;
                            v66 = v54;
                        }
                        *(uint32_u *)v66 = 0;
                        *(uint8_t *)v49 = 128;
                        v96 = v50 + 16;
                        v97 = *(ptr_u *)v96;
                        v98 = *(uint32_u *)v53;
                        if (v98 != 0) {
                            v99 = (uint64_t)v98 * 272;
                            v100 = NULL;
                            do {
                                v101 = (uint64_t)v97 + (uint64_t)v100;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v101 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v101 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v101 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v101 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = v101 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v101 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v101 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = v101 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = v101 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = v101 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = v101 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = v101 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = v101 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = v101 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = v101 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v100 = v100 + 272;
                            } while (v99 != (uint64_t)v100);
                            v97 = *(ptr_u *)v96;
                        }
                        *(uint32_u *)v54 = 0;
                        if (v97 != NULL) {
                            sub_144d9c130(v97);
                        }
                        *(uint32_u *)v53 = 0;
                        *(uint64_u *)v96 = 0;
                        v41 = *(uint32_u *)&g_14a922ef0;
                        v59 = *(uint32_u *)local_d0;
                    continue_b77:
                        v55 = (v55 + 1) & (uint32_t)(v41 - 1);
                    } while (v59 == 0);
                continue_b16:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 400;
            } while ((uint64_t)v46 != v45);
        }
        if (v5 == NULL) {
            v4 = (uint32_t)v41;
        } else {
            sub_144d9c130(v5);
            v4 = *(uint32_u *)&g_14a922ef0;
        }
    }
break_b89:
    v117 = (uint64_t)v5 + v22 * 400 + v23 * 24;
    v118 = (void *)(v117 + 24);
    v119 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v120 = ((v119 >> 13) ^ v119) * 0xc2b2ae35;
    v121 = (v120 >> 16) ^ v120;
    v122 = v121 >> 7;
    v123 = (uint8_t)v121 & 0x7f;
    for (;;) {
        v124 = *(uint32_u *)v118;
        v125 = (void *)(v117 + 32);
        v126 = *(ptr_u *)v125;
        if (__builtin_expect(!!(v124 == 0), 0)) {
            v127 = 0;
            v128 = 0;
        } else {
            v129 = v124 - 1;
            v130 = v122;
            for (;;) {
                v131 = v130 & v129;
                v132 = v126 + (uint64_t)v131 * 272;
                v133 = *(uint128_t *)v132;
                v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16((uint128_t)v123, (uint128_t)v123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v134 != 0) {
                    v135 = v132 + 16;
                    v136 = (uint16_t)v134;
                    for (;;) {
                        v137 = ctz32(v136);
                        if (*(uint32_u *)(v135 + (v137 << 4)) == a2) {
                            v138 = v124 << 4;
                            v139 = v137 | (v131 << 4);
                            if (v139 == v138) {
                                v140 = v138;
                            } else {
                                v141 = v139;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v141 >> 4) * 272 + (v141 & 0xf)))) {
                                        v140 = v141;
                                        goto L_b135;
                                    }
                                    v142 = v141 + 1;
                                    v141 = v142;
                                } while (v138 != v141);
                                v140 = v138;
                            }
                        L_b135:
                            v143 = v140 >> 4;
                            v144 = v140 & 0xf;
                            goto break_b121;
                        }
                        v145 = (v136 - 1) & v136;
                        if (v145 == 0) break;
                        v136 = v145;
                    }
                }
                v146 = movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0));
                if (v146 != 0) break;
                v130 = v131 + 1;
            }
            v147 = (void *)(v117 + 28);
            v148 = *(uint32_u *)v147;
            if (v148 != v124 * 1392 / 100) {
                v149 = ctz32(v146);
                *(uint8_t *)(v132 + v149) = v123;
                *(uint32_u *)v147 = *(uint32_u *)v147 + 1;
                v150 = (v131 << 4) | v149;
                v126 = *(ptr_u *)v125;
                v151 = *(uint32_u *)v118 << 4;
                if (v150 == v151) {
                    v152 = v150;
                } else {
                    v152 = v150;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v152 >> 4) * 272 + (v152 & 0xf)))) break;
                        v153 = v152 + 1;
                        if (v151 == v153) {
                            v152 = v151;
                            break;
                        }
                        v152 = v153;
                    }
                }
                v154 = v152 & 0xf;
                v143 = v152 >> 4;
                v155 = (v154 << 4) + (v143 * 272 + (uint64_t)v126);
                *(uint32_u *)(v155 + 16) = a2;
                *(uint64_u *)(v155 + 20) = 0;
                *(uint32_u *)(v155 + 28) = 0;
                v144 = v154;
                break;
            }
            v127 = v148;
            v128 = v124;
        }
        v156 = v127 << 1;
        v157 = mulhi_u64((uint64_t)(v156 < 17 ? 16 : v156) * 100 + 86, 0x2f149902f149903) - 1;
        v158 = (v157 >> 1) | v157;
        v159 = (v158 >> 2) | v158;
        v160 = (v159 >> 4) | v159;
        v161 = (v160 >> 8) | v160;
        v162 = ((v161 >> 16) | v161) + 1;
        v163 = (v162 >> 4) * 272;
        v164 = sub_144d9c140(16, v163);
        *(uint64_u *)v125 = v164;
        *(uint32_u *)v118 = (uint32_t)(v162 >> 4);
        v165 = 0;
        do {
            *(uint64_u *)(v164 + v165) = 0x8080808080808080;
            *(uint64_u *)((void *)(v164 + v165) + 8) = 0x8080808080808080;
            v165 = v165 + 272;
        } while (v163 != v165);
        if (v128 != 0) {
            v166 = (uint64_t)v128 * 272 + (uint64_t)v126;
            v167 = v126;
            for (;;) {
                *(ptr_u *)local_d0 = v167 + 16;
                v168 = 0;
                do {
                    v169 = v167 + v168;
                    if (sub_overflow_s8(0, *(uint8_t *)v169)) goto continue_b112;
                    v170 = *(ptr_u *)v125;
                    v171 = v168 << 4;
                    v172 = *(uint32_u *)(*(uint64_u *)local_d0 + v171);
                    v173 = *(uint32_u *)v118 - 1;
                    v174 = ((v172 >> 16) ^ v172) * 0x85ebca6b;
                    v175 = ((v174 >> 13) ^ v174) * 0xc2b2ae35;
                    v176 = (v175 >> 16) ^ v175;
                    v177 = (v176 >> 7) & v173;
                    for (;;) {
                        v178 = v170 + v177 * 272;
                        v179 = *(uint128_t *)v178;
                        v180 = movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0));
                        if (v180 != 0) break;
                        v177 = ((uint32_t)v177 + 1) & v173;
                    }
                    v181 = v171 + *(uint64_u *)local_d0;
                    v182 = ctz32(v180);
                    *(uint8_t *)(v178 + v182) = (uint8_t)v176 & 0x7f;
                    *(uint128_u *)(v178 + (v182 << 4) + 16) = *(uint128_u *)v181;
                    *(uint8_t *)v169 = 128;
                continue_b112:
                    v168 = v168 + 1;
                } while (v168 != 16);
                v167 = v167 + 272;
                if ((uint64_t)v167 == v166) break;
            }
        }
        if (v126 != NULL) {
            sub_144d9c130(v126);
        }
    }
break_b121:
    v183 = (v144 << 4) + (v143 * 272 + (uint64_t)v126);
    *(uint32_u *)(v183 + 20) = a3;
    *(uint32_u *)(v183 + 24) = a4;
    *(uint32_u *)(v183 + 28) = v1;
    return;
}

void sub_144aba910(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v8, v9, v10, v11, v13, v14, v15, v16, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v47, v63, v64, v65, v66, v67,
        v71, v72;
    uint64_t v2, v3, v5, v6, v34, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v68, v73;
    void *v4, *v7, *v17, *v18, *v24, *v38, *v57, *v58, *v60, *v61, *v62, *v69;
    uint8_t v12;
    uint128_t v25, v70;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[17];

    local_84 = a1;
    sub_144abad60(local_80, &local_84);
    v1 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_80;
    } else {
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_80;
        v2 = v1 >> 4;
        v5 = v2 * 656 + (uint64_t)v4 + v3 * 40;
        *(uint32_u *)(v5 + 16) = a1;
        *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = v2 * 656 + (uint64_t)v4 + v3 * 40;
    v7 = (void *)(v6 + 24);
    v8 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = v10 >> 7;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = a3;
    v14 = a4;
    v15 = a5;
    for (;;) {
        v16 = *(uint32_u *)v7;
        v17 = (void *)(v6 + 32);
        v18 = *(ptr_u *)v17;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = v16 - 1;
            v22 = v11;
            for (;;) {
                v23 = v22 & v21;
                v24 = v18 + (uint64_t)v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    local_90 = (uint64_t)v24 + 16;
                    v27 = (uint16_t)v26;
                    for (;;) {
                        v28 = ctz32(v27);
                        if (__builtin_expect(!!(*(uint32_u *)(local_90 + (v28 << 4)) == a2), 1)) {
                            v30 = v28 | (v23 << 4);
                            v29 = v16 << 4;
                            if (__builtin_expect(!!(v30 == v29), 0)) {
                                v31 = v29;
                            } else {
                                v32 = v30;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))), 1)) {
                                        v31 = v32;
                                        goto L_b42;
                                    }
                                    v33 = v32 + 1;
                                    v32 = v33;
                                } while (v29 != v32);
                                v31 = v29;
                            }
                        L_b42:
                            v34 = v31 >> 4;
                            v35 = v31 & 0xf;
                            v13 = v13;
                            v14 = v14;
                            v15 = a5;
                            goto break_b35;
                        }
                        v14 = v14;
                        v13 = v13;
                        v36 = (v27 - 1) & v27;
                        if (v36 == 0) {
                            v15 = a5;
                            break;
                        }
                        v27 = v36;
                    }
                }
                v37 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v37 != 0) break;
                v22 = v23 + 1;
            }
            v38 = (void *)(v6 + 28);
            v39 = *(uint32_u *)v38;
            if (v39 != v16 * 1392 / 100) {
                v40 = ctz32(v37);
                *(uint8_t *)(v24 + v40) = v12;
                *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                v41 = (v23 << 4) | v40;
                v18 = *(ptr_u *)v17;
                v42 = *(uint32_u *)v7 << 4;
                if (v41 == v42) {
                    v43 = v41;
                } else {
                    v43 = v41;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (v42 == v44) {
                            v43 = v42;
                            break;
                        }
                        v43 = v44;
                    }
                }
                v45 = v43 & 0xf;
                v34 = v43 >> 4;
                v46 = (v45 << 4) + (v34 * 272 + (uint64_t)v18);
                *(uint32_u *)(v46 + 16) = a2;
                *(uint64_u *)(v46 + 20) = 0;
                *(uint32_u *)(v46 + 28) = 0;
                v35 = v45;
                break;
            }
            v19 = v39;
            v20 = v16;
        }
        v47 = v19 << 1;
        local_88 = v14;
        local_94 = v13;
        v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
        v49 = (v48 >> 1) | v48;
        v50 = (v49 >> 2) | v49;
        v51 = (v50 >> 4) | v50;
        v52 = (v51 >> 8) | v51;
        v53 = ((v52 >> 16) | v52) + 1;
        v54 = (v53 >> 4) * 272;
        v55 = sub_144d9c140(16, v54);
        *(uint64_u *)v17 = v55;
        *(uint32_u *)v7 = (uint32_t)(v53 >> 4);
        v56 = 0;
        do {
            *(uint64_u *)(v55 + v56) = 0x8080808080808080;
            *(uint64_u *)((void *)(v55 + v56) + 8) = 0x8080808080808080;
            v56 = v56 + 272;
        } while (v54 != v56);
        if (__builtin_expect(!!(v20 != 0), 0)) {
            local_90 = (uint64_t)v20 * 272 + (uint64_t)v18;
            v57 = v18;
            for (;;) {
                v58 = v57 + 16;
                v59 = 0;
                do {
                    v60 = v57 + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b26;
                    v61 = *(ptr_u *)v17;
                    v62 = v58 + (v59 << 4);
                    v63 = *(uint32_u *)v62;
                    v64 = *(uint32_u *)v7 - 1;
                    v65 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                    v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                    v67 = (v66 >> 16) ^ v66;
                    v68 = (v67 >> 7) & v64;
                    for (;;) {
                        v69 = v61 + v68 * 272;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v71 != 0) break;
                        v68 = ((uint32_t)v68 + 1) & v64;
                    }
                    v72 = ctz32(v71);
                    *(uint8_t *)(v69 + v72) = (uint8_t)v67 & 0x7f;
                    *(uint128_u *)(v69 + (v72 << 4) + 16) = *(uint128_u *)v62;
                    *(uint8_t *)v60 = 128;
                continue_b26:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v57 = v57 + 272;
                if ((uint64_t)v57 == local_90) {
                    v13 = local_94;
                    v15 = a5;
                    break;
                }
            }
        } else {
            v13 = local_94;
            v15 = a5;
        }
        v14 = local_88;
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
break_b35:
    v73 = (v35 << 4) + (v34 * 272 + (uint64_t)v18);
    *(uint32_u *)(v73 + 20) = v13;
    *(uint32_u *)(v73 + 24) = v14;
    *(uint32_u *)(v73 + 28) = v15;
    return;
}

void sub_144abad60(struct s_144abad60_0 *a1, void *a2)
{
    uint64_t v1, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v51, v54, v59, v61, v62,
        v63, v64, v65, v66, v67, v68, v73, v74, v75, v76, v78, v84, v98, v103, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120;
    void *v2, *v9, *v12, *v41, *v42, *v44, *v45, *v46, *v47, *v55, *v56, *v69, *v70, *v72, *v77, *v85,
        *v89, *v90, *v91, *v92, *v94, *v96, *v97, *v99, *v100, *v101, *v104;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v48, v50, v53, v57, v58, v60, v71, v79, v80, v81, v82, v83, v87, v88, v93, v95,
        v102;
    uint8_t v7, v49;
    uint128_t v10, v52, v86;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;

    v1 = *(uint32_u *)&g_14a922f00;
    for (;;) {
        v2 = *(ptr_u *)&g_14a922f08;
        v3 = (uint32_t)v1 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 656;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) != v6) goto continue_144abae0f;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b95;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b95:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144abae0f:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_14a922f04;
            if (__builtin_expect(!!(v22 != (uint32_t)v1 * 1392 / 100), 1)) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_14a922f04 = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 656 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b103;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b103:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 656;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_14a922f08 = v38;
        *(uint32_u *)&g_14a922f00 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 656;
        } while (v37 != v39);
        if (__builtin_expect(!!(!v3), 1)) {
            v40 = (uint64_t)(uint32_t)v1 * 656 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b16;
                    v45 = v42 + v43 * 40;
                    v47 = v45 + 12;
                    v46 = v45 + 8;
                    v48 = *(uint32_u *)v45;
                    v49 = (uint8_t)v48 & 0x7f;
                    v50 = (uint32_t)(v36 - 1) & (v48 >> 7);
                    do {
                        v51 = *(uint64_u *)&g_14a922f08 + (uint64_t)v50 * 656;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) goto continue_b27;
                        v54 = ctz32(v53);
                        *(uint8_t *)(v51 + v54) = v49;
                        v55 = (void *)(v51 + v54 * 40);
                        *(uint32_u *)(v55 + 16) = *(uint32_u *)v45;
                        v56 = v55 + 24;
                        v57 = *(uint32_u *)v47;
                        *(uint128_u *)v56 = 0;
                        v58 = *(uint32_u *)v46;
                        if (__builtin_expect(!!(!((((v58 & 0xfffffff) == 0) & (v57 != 0)) == 1)), 0)) {
                            *(uint32_u *)v56 = v58;
                            *(uint32_u *)(v55 + 28) = v57;
                            *(uint32_u *)v47 = 0;
                            v90 = v45 + 16;
                            *(uint64_u *)(v55 + 32) = *(uint64_u *)v90;
                            *(uint64_u *)v90 = 0;
                            v89 = v46;
                        } else {
                            local_b8 = (uint64_t)v41;
                            if (__builtin_expect(!!(v57 < 14), 0)) {
                                local_b0 = 1;
                                v59 = 1;
                                v60 = 1;
                            } else {
                                v61 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                                v62 = (v61 >> 1) | v61;
                                v63 = (v62 >> 2) | v62;
                                v64 = (v63 >> 4) | v63;
                                v65 = (v64 >> 8) | v64;
                                v66 = (v65 >> 16) | v65;
                                v59 = (((v66 >> 32) | v66) + 1) >> 4;
                                local_b0 = v59;
                                v60 = v59;
                            }
                            v67 = v59 * 272;
                            local_a8 = v67;
                            v68 = sub_144d9c140(16, v67);
                            v69 = v55 + 32;
                            *(uint64_u *)v69 = v68;
                            if (v68 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v56 = v60;
                            v70 = NULL;
                            do {
                                *(uint64_u *)(v70 + v68) = 0x8080808080808080;
                                *(uint64_u *)(v70 + v68 + 8) = 0x8080808080808080;
                                v70 = v70 + 272;
                            } while (v67 != (uint64_t)v70);
                            v71 = *(uint32_u *)v46;
                            if (__builtin_expect(!!(v71 != 0), 0)) {
                                v72 = *(ptr_u *)(v45 + 16);
                                v73 = (uint64_t)v71 * 272 + (uint64_t)v72;
                                local_b0 = v73;
                                do {
                                    v74 = (uint64_t)v72 + 16;
                                    local_a8 = v74;
                                    v75 = 0;
                                    do {
                                        v76 = (uint64_t)v72 + v75;
                                        if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b82;
                                        v77 = *(ptr_u *)v69;
                                        v78 = v74 + (v75 << 4);
                                        v79 = *(uint32_u *)v78;
                                        v80 = *(uint32_u *)v56 - 1;
                                        v81 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                                        v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                                        v83 = (v82 >> 16) ^ v82;
                                        v84 = (v83 >> 7) & v80;
                                        for (;;) {
                                            v85 = v77 + v84 * 272;
                                            v86 = *(uint128_t *)v85;
                                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                            if (v87 != 0) break;
                                            v84 = ((uint32_t)v84 + 1) & v80;
                                        }
                                        v88 = ctz32(v87);
                                        *(uint8_t *)(v85 + v88) = (uint8_t)v83 & 0x7f;
                                        *(uint128_u *)(v85 + (v88 << 4) + 16) = *(uint128_u *)v78;
                                        *(uint8_t *)v76 = 128;
                                    continue_b82:
                                        v75 = v75 + 1;
                                    } while (v75 != 16);
                                    v72 = v72 + 272;
                                } while ((uint64_t)v72 != v73);
                            }
                            *(uint32_u *)(v55 + 28) = *(uint32_u *)v47;
                            v89 = v47;
                        }
                        *(uint32_u *)v89 = 0;
                        v91 = v55 + 40;
                        *(uint128_u *)v91 = 0;
                        v92 = v45 + 28;
                        v93 = *(uint32_u *)v92;
                        v94 = v45 + 24;
                        v95 = *(uint32_u *)v94;
                        if (__builtin_expect(!!(((v95 != 0) | (v93 == 0)) != 1), 1)) {
                            local_b8 = (uint64_t)v41;
                            v96 = (void *)sub_144d9c140(4, (uint64_t)v93 << 3);
                            v97 = v55 + 48;
                            *(ptr_u *)v97 = v96;
                            if (v96 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v91 = v93;
                            memcpy(v96, *(uint64_u *)(v45 + 32), (uint64_t)*(uint32_u *)v92 << 3);
                            v98 = *(uint64_u *)v97;
                            *(uint64_u *)v91 = *(uint64_u *)v94;
                            *(uint64_u *)v94 = 0;
                            if (v98 != 0) {
                                sub_144d9c130(v98);
                            }
                        } else {
                            *(uint32_u *)v91 = v95;
                            *(uint32_u *)(v55 + 44) = v93;
                            *(uint32_u *)v92 = 0;
                        }
                        v99 = v55 + 48;
                        *(uint64_u *)v99 = 0;
                        *(uint64_u *)v99 = *(uint64_u *)(v45 + 32);
                        *(uint8_t *)v44 = 128;
                        *(uint128_u *)v94 = 0;
                        v100 = v45 + 16;
                        v101 = *(ptr_u *)v100;
                        v102 = *(uint32_u *)v46;
                        if (__builtin_expect(!!(v102 != 0), 0)) {
                            v103 = (uint64_t)v102 * 272;
                            v104 = NULL;
                            do {
                                v105 = (uint64_t)v101 + (uint64_t)v104;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = v105 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v105 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v105 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = v105 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = v105 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = v105 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = v105 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = v105 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = v105 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = v105 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = v105 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = v105 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = v105 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v119 = v105 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                    *(uint8_t *)v119 = 128;
                                }
                                v120 = v105 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                    *(uint8_t *)v120 = 128;
                                }
                                v104 = v104 + 272;
                            } while (v103 != (uint64_t)v104);
                            v101 = *(ptr_u *)v100;
                        }
                        *(uint32_u *)v47 = 0;
                        if (__builtin_expect(!!(v101 != NULL), 0)) {
                            sub_144d9c130(v101);
                        }
                        *(uint32_u *)v46 = 0;
                        *(uint64_u *)v100 = 0;
                        v36 = *(uint32_u *)&g_14a922f00;
                    continue_b27:
                        v50 = (v50 + 1) & (uint32_t)(v36 - 1);
                    } while ((uint16_t)v53 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 656;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v36;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_14a922f00;
        }
    }
    return;
}

void sub_144abb4f0(uint32_t a1, uint32_t a2, float a3)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v4, v5, v6, v11;
    void *v3, *v7, *v9, *v12, *v13;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a1;
    sub_144abad60(local_40, &local_44);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v3 = *(ptr_u *)local_40;
        v2 = v1 >> 4;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_40;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 656 + (uint64_t)v3 + v4 * 40;
        *(uint32_u *)(v5 + 16) = a1;
        *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = v2 * 656 + (uint64_t)v3 + v4 * 40;
    v7 = (void *)(v6 + 44);
    v8 = *(uint32_u *)v7;
    v9 = (void *)(v6 + 40);
    if (__builtin_expect(!!(v8 == *(uint32_u *)v9), 0)) {
        v10 = v8 >> 1;
        ((void (*)(FD_ANYARGS))sub_145822ad0)(v9, (v8 > 1 ? v10 : 1) + v8, (uint8_t)v10);
        v11 = *(uint32_u *)v7;
    } else {
        v11 = v8;
    }
    v12 = *(ptr_u *)(v6 + 48);
    *(uint32_u *)v7 = v11 + 1;
    v13 = v12 + ((uint64_t)(uint32_t)v11 << 3);
    *(uint32_u *)v13 = a2;
    *(float_u *)(v13 + 4) = a3;
    return;
}

void sub_144abb5d0(struct s_144abb5d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144abb5d0_32 *v3;
    void *v4;
    uint8_t local_38[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abb5d0_32 *)sub_14526e340(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_1450e1520(v3->f0x9c_32);
    if (v4 != NULL) {
        *(uint64_u *)local_38 = 0x300000002;
        *(uint32_u *)&local_38[8] = 0;
        *(uint8_t *)&local_38[12] = 0;
        *(uint16_u *)&local_38[13] = 257;
        *(uint32_u *)&local_38[16] = 0;
        *(uint8_t *)&local_38[20] = 0;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0;
        *(uint8_t *)&local_38[15] = 1;
        if (a2 != 0) {
            *(uint32_u *)local_38 = 0;
        }
        sub_141a899a0(v4, local_38);
    }
    return;
}

void sub_144abb670(void)
{
    sub_1458e76c0(&g_14a4dc080); return;
}

void sub_144abb680(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140e49db0(a1);
    if (v1 == 0) {
        return;
    }
    sub_14266dbd0(v1); return;
}

void sub_144abb6a0(struct s_144abb6a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144abb6a0_32 *v3;
    struct s_144abb6a0_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abb6a0_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = (struct s_144abb6a0_33 *)sub_14502b780(v3->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x244_32 = 0;
            if (a2 != 0) {
                sub_141b5d690(v3, 1, 0, 0); return;
            }
        }
    }
    return;
}

void sub_144abb710(struct s_144abb710_0 *a1)
{
    uint64_t v1, v2;
    struct s_141524fd0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141524fd0_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            sub_142e478f0(v3); return;
        }
    }
    return;
}

void sub_144abb750(struct s_144abb750_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abb750_32 *v3;
    struct s_144119bc0_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abb750_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_144119bc0_0 *)sub_1400f7490(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_144119bc0(v4); return;
            }
        }
    }
    return;
}

void sub_144abb7a0(void)
{
    sub_143109200(1.0f);
    sub_143109210(1.0f); return;
}

void sub_144abb7d0(struct s_144abb7d0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144abb7d0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abb7d0_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = sub_14520f7a0(v3->f0x9c_32);
            if (v4 != 0) {
                sub_142da2380(v4 + 496); return;
            }
        }
    }
    return;
}

void sub_144abb830(struct s_144abb830_0 *a1)
{
    struct s_144abb830_32 *v1;
    struct s_144abb830_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_144abb830_32 *)sub_14111dc50(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144abb830_33 *)v1->f0x10_64;
            if (v2 != NULL) {
                v2->f0x370_32 = 0;
                sub_1450bc1b0((void *)v1 + 120, 0);
                v1->f0x88_32 = 0;
            }
        }
    }
    return;
}

void sub_144abb880(void)
{
    sub_143109210(1.0f); return;
}

void sub_144abb890(struct s_144abb890_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6;
    struct s_144abb890_32 *v3;
    struct s_14006c4f0_0 *v4;
    uint32_t v5;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint8_t local_90[104];

    local_a4 = a2;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_a0 = v1;
    *(uint64_u *)&local_a0[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abb890_32 *)sub_140d35050(local_a0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v3->f0x9c_32);
    if (v4 != NULL) {
        if (a3 > 2) {
            v5 = 0;
        } else {
            v5 = a3;
        }
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        v6 = sub_14006bd00(v4, a2);
        sub_14006d920(v4, &local_a4, 4, (uint8_t)v6, v5, a4, local_90);
    }
    return;
}

void sub_144abb940(void)
{
    sub_142b2a3e0(); return;
}

void sub_144abb950(struct s_144abb950_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144abb950_32 *v3;
    struct s_142db0610_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abb950_32 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            v4 = (struct s_142db0610_0 *)sub_14520f7a0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_142db0610(v4, a2, a3); return;
            }
        }
    }
    return;
}

void sub_144abb9b0(void *a1)
{
    struct s_1456cebf0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_1456cebf0_0 *)sub_144a98810(&local_18);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456cebf0(v1); return;
    }
    return;
}

void sub_144abb9e0(struct s_144abb9e0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abb9e0_32 *v3;
    struct s_144abb9e0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abb9e0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_144abb9e0_33 *)sub_144dc4490(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x3c00_8 = 0;
            }
        }
    }
    return;
}

void sub_144abba30(struct s_144abba30_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144abba30_32 *v3;
    struct s_144abba30_33 *v4;
    uint32_t v5, v6, v8, v10;
    struct s_14015dfe0_0 *v7;
    struct s_144abba30_34 *v9;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abba30_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144abba30_33 *)sub_1414a1cd0(v3);
    if (v4 == NULL) {
        return;
    }
    if (a2 == 0) {
        v5 = 0;
        v4->f0x14_32 = (v4->f0x14_32 & 0xfffff7ff) | v5;
        return;
    }
    v6 = v3->f0x9c_32;
    v7 = (struct s_14015dfe0_0 *)sub_1454bc500(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        ((void (*)(FD_ANYARGS))sub_14015dfe0)(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v8 = v3->f0x9c_32;
    }
    v9 = (struct s_144abba30_34 *)sub_144e68150(v8);
    if (v9 != NULL) {
        sub_143d1ed80(v9->f0x304_32, v9->f0x308_64, local_30, 0xf225a922);
        v10 = *(uint32_u *)local_30;
        if (v10 != 0) {
            ((void (*)(FD_ANYARGS))sub_143d1e200)(v9, v10, 0, 34);
        }
    }
    v5 = 2048;
    v4->f0x14_32 = (v4->f0x14_32 & 0xfffff7ff) | v5;
    return;
}

void sub_144abbb10(void)
{
    sub_143109200(1.0f); return;
}

void sub_144abbb20(struct s_144abbb20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct s_144abbb20_32 *v3;
    uint32_t v5, v6;
    struct s_144abbb20_33 *v8;
    void *v9, *v10, *v11;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abbb20_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = sub_141755d40(v3->f0x9c_32);
            v5 = a2 >> 5;
            v6 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
            v7 = v4 + ((uint64_t)v5 << 2) + 4;
            *(uint32_u *)v7 = *(uint32_u *)v7 & v6;
            v8 = (struct s_144abbb20_33 *)sub_141155000(v3);
            if (v8 != NULL) {
                v9 = (void *)v8 + (v5 << 2);
                v10 = v9 + 0x302c;
                *(uint32_u *)v10 = *(uint32_u *)v10 & v6;
                v11 = v9 + 3720;
                *(uint32_u *)v11 = *(uint32_u *)v11 & v6;
                v8->f0x3078_8 = (v8->f0x3078_8 & 0xfe) | (v8->f0x302c_32 != 0);
            }
        }
    }
    return;
}

void sub_144abbbb0(struct s_144abbbb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9;
    struct s_144abbbb0_32 *v3;
    uint32_t v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abbbb0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = sub_141755d40(v3->f0x9c_32);
            v5 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
            v6 = (uint64_t)(a2 >> 5) << 2;
            v7 = v4 + v6 + 8;
            *(uint32_u *)v7 = *(uint32_u *)v7 & v5;
            v8 = sub_141155000(v3);
            if (v8 != 0) {
                v9 = v8 + v6 + 0x3030;
                *(uint32_u *)v9 = *(uint32_u *)v9 & v5;
            }
        }
    }
    return;
}

void sub_144abbc20(uint32_t a1)
{
    sub_1432e87b0(a1); return;
}

void sub_144abbc30(struct s_144abbc30_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abbc30_32 *v3;
    struct s_142daf6b0_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abbc30_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_142daf6b0_0 *)sub_14520f7a0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_142daf6b0(v4); return;
            }
        }
    }
    return;
}

int32_t sub_144abbc80(uint32_t a1, struct s_1410ff7b0_0 *a2, uint32_t a3)
{
    struct s_144abbc80_32 *v1;
    struct s_144abbc80_33 *v2;
    struct s_142ee4050_0 *v3;
    uint32_t v4;
    uint8_t local_38[16];

    if (a2 != NULL) {
        v1 = (struct s_144abbc80_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
        if (v1 != NULL) {
            sub_1450e1440(local_38, 0);
            sub_1410ff7b0(a2, local_38);
            v2 = (struct s_144abbc80_33 *)v1->f0x10_64;
            v3 = (struct s_142ee4050_0 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_38);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (uint32_t)sub_142ee4050(v3, v1, a3);
            return v4;
        }
    }
    return 0;
}

int8_t sub_144abbd10(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    uint8_t local_1f8[424];

    v1 = sub_140081790(a1);
    if (v1 == 0) {
        return (v1 != 0) & (uint8_t)rbx;
    }
    sub_1450e1570(local_1f8, v1, 0);
    v2 = sub_141138050(local_1f8);
    *(uint32_u *)&local_1f8[412] = 0;
    rbx = (uint32_t)v2;
    v3 = *(uint64_u *)&local_1f8[416];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_1f8[408] = 0;
    *(uint64_u *)&local_1f8[416] = 0;
    *(uint32_u *)&local_1f8[380] = 0;
    v4 = *(uint64_u *)&local_1f8[384];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return (v1 != 0) & (uint8_t)rbx;
}

int32_t sub_144abbdb0(struct s_144abbdb0_0 *a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144abbdb0_32 *v1;
    struct s_144abbdb0_33 *v2;
    struct s_141f89460_1 *v3;
    uint64_t v4;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411bc390(a1) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144abbdb0_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_28, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_28);
    }
    if (*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0) {
        return 0;
    }
    v2 = (struct s_144abbdb0_33 *)v1->f0x10_64;
    v3 = (struct s_141f89460_1 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_28);
    if (v3 != NULL) {
        v4 = sub_141f89460(a1, v3);
        return v4;
    }
    return 0;
}

int32_t sub_144abbe40(struct s_144abbe40_0 *a1, struct s_1410ff7b0_0 *a2)
{
    uint64_t v1, v2, v13, v17;
    struct s_144abbe40_32 *v3;
    struct s_144abbe40_33 *v4;
    struct s_144abbe40_34 *v5;
    struct s_144abbe40_35 *v6;
    struct s_144abbe40_36 *v7;
    uint32_t v8, v10, v11, v14, v18;
    struct s_144abbe40_37 *v9;
    struct s_144abbe40_38 *v12;
    struct s_144abbe40_41 *v15;
    uint16_t v16;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144abbe40_32 *)sub_14526e340(local_40);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144abbe40_33 *)sub_1450ab0d0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    sub_1450e1440(local_40, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_40);
    }
    if (*(uint64_u *)local_40 == 0 || *(uint64_u *)&local_40[8] == 0) {
        return 0;
    }
    v5 = (struct s_144abbe40_34 *)v4->f0x10_64;
    v6 = (struct s_144abbe40_35 *)sub_140c59a70(v5->f0x60_32, v5->f0x68_64, local_40);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144abbe40_36 *)v6->f0x78_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_144abbe40_37 *)sub_144f3a1d0(v8);
    if (v9 != NULL) {
        if ((v9->f0x1454_8 & 0x20) == 0) {
            return 0;
        }
        v10 = v9->f0x1460_32;
        if (v10 != 0) {
            v11 = v7->f0x20_32;
            v12 = *(ptr_u *)(v9->f0x1458_64 + ((uint64_t)(v11 % v10) << 3));
            for (; v12 != NULL; v12 = v12->f0x8_64) {
                if (__builtin_expect(!!(v12->f0x0_32 == v11), 0)) {
                    return 0;
                }
            }
        }
    }
    v13 = sub_1450e1520(v8);
    if (v13 != 0) {
        v14 = *(uint32_u *)(sub_140a1bb10(v13 + 88, *(uint64_u *)local_40, *(uint64_u *)&local_40[8], 0) + 32);
        if (v14 != -1) {
            if ((uint8_t)sub_140545160(v3, v14) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140577710(v3, 0, v7) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140577830(v3, 22, v7) != 0), 1)) {
        return 0;
    }
    v15 = *(ptr_u *)(*(uint64_u *)(v6->f0x78_64 + 40) + 16);
    v16 = v15->f0x348_32;
    if (((uint8_t)v16 & 0x10) != 0) {
        if ((v16 >> 10) & 1) {
            return 1;
        }
        v17 = 1;
    } else {
        if ((v16 >> 10) & 1) {
            return 1;
        }
        if ((v15->f0x34c_32 & 0x20) == 0) {
            return 1;
        }
        v17 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_142ee6560(v4) == 0), 1)) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v18 = (uint32_t)sub_140577830(v3, 81, v7);
    return v18;
}

int32_t sub_144abc020(struct s_144abc020_0 *a1, struct s_1410ff7b0_0 *a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_144abc020_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    *(uint8_t *)a3 = 0;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144abc020_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_1450ab0d0(v3->f0x9c_32) == 0) {
        return 0;
    }
    sub_1450e1440(local_28, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_28);
    }
    if (*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0) {
        return 0;
    }
    v4 = sub_14255abd0(v3, local_28, a3);
    return v4;
}

int8_t sub_144abc0c0(struct s_144abc0c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abc0c0_32 *v3;
    struct s_144abc0c0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144abc0c0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140bb45a0(v3) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d230b0(v3) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_144abc0c0_33 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL || (((uint32_t)v4->f0x16_16 & 0x204) == 0 && (v4->f0x19_8 & 8) == 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   != 0) {
            sub_14006e840(VCALL(v3, 21)(v3), local_18, 0x6bdefb0c);
            if (*(uint8_t *)local_18 == 1) {
                if (*(uint32_u *)&local_18[4] != -1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_144abc180(struct s_144abc180_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_140e8c730_0 *v3;
    uint8_t v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140e8c730_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = sub_140e8c730(v3);
            v5 = 1;
            return v5 & (uint8_t)(uint64_t)(uint32_t)v4;
        }
        v2 = __clobbered_rcx;
    }
    return 0 & (uint8_t)v2;
}

void sub_144abc1c0(struct s_144abc1c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v7;
    struct s_144abc1c0_32 *v3;
    void *v4;
    struct s_142da1fb0_1 *v5;
    struct s_144abc1c0_33 *v8;
    struct s_144abc1c0_34 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60;
    float v25, v26, v61;
    uint8_t v58, v62;
    struct s_1450cb0e0_0 *v63;
    uint8_t local_398[160];
    uint64_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[128];
    uint8_t local_248[256];
    uint8_t local_148[136];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_2c8 = v1;
    *(uint64_u *)&local_2c8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abc1c0_32 *)sub_14133bbd0(local_2c8);
    if (v3 == NULL || v3->f0x38_64 == 0) {
        return;
    }
    v4 = a2 + 8;
    *(uint32_u *)&local_2c8[40] = 0;
    *(v256_u *)&local_2c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_2c8 = (void *)&g_146529480;
    *(uint64_u *)&local_2c8[96] = 0;
    *(uint128_t *)&local_2c8[48] = 0;
    *(uint8_t *)&local_2c8[64] = 0;
    *(uint128_u *)&local_2c8[72] = 0;
    *(uint32_u *)&local_2c8[88] = 0;
    *(uint128_t *)&local_2c8[112] = 0;
    sub_145071840(local_248);
    sub_145118560(local_248);
    *(uint128_u *)&local_248[77] = 0;
    *(uint128_t *)&local_248[64] = 0;
    *(uint128_t *)&local_248[96] = 0;
    *(uint32_u *)&local_248[112] = 0x1ffff;
    *(uint128_u *)&local_248[116] = 0;
    *(uint64_u *)&local_248[132] = 0;
    *(uint64_u *)&local_248[140] = 0xbf800000;
    *(uint8_t *)&local_248[148] = 0;
    *(uint128_u *)&local_248[152] = 0;
    *(uint32_u *)&local_248[168] = 0;
    *(uint64_u *)&local_248[172] = 0xbf800000;
    *(uint8_t *)&local_248[180] = 0;
    *(uint128_u *)&local_248[184] = 0;
    *(uint32_u *)&local_248[200] = 0;
    *(uint64_u *)&local_248[204] = 0xbf800000;
    *(uint8_t *)&local_248[212] = 0;
    *(uint128_t *)&local_248[224] = 0;
    *(uint64_u *)&local_248[240] = 0xbf800000bf800000;
    *(uint64_u *)&local_248[248] = 0xbf800000bf800000;
    sub_142dadce0(v4, local_2c8);
    v5 = *(ptr_u *)&local_2c8[96];
    if (v5 == NULL) {
        return;
    }
    *(uint128_t *)local_148 = 0;
    *(uint64_u *)&local_148[16] = 0;
    *(uint32_u *)&local_148[16] = 3;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[104] = v256(0, 0, 0, 0);
    sub_142da1fb0(local_148, v5, 0);
    v6 = *(uint64_u *)&local_148[48];
    v7 = *(uint64_u *)&local_148[56];
    v8 = (struct s_144abc1c0_33 *)sub_140e872e0(v6, v7);
    if ((uint8_t)sub_142c25710(v8) == 0) {
        return;
    }
    v9 = (struct s_144abc1c0_34 *)sub_142da2170(v6, v7);
    if (v9 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142c0e850)(0,   &v10);
    sub_143b101d0(local_398, 0, v10);
    if (v8->f0x10_32 == 1) {
        *(uint32_u *)&local_398[4] = 1;
        if ((uint8_t)((void * (*)(FD_ANYARGS))sub_145311e80)(local_248, 0)   == 0) goto L_b23;
    }
    if ((uint8_t)sub_145311e80(local_248) != 0) {
        sub_144fa06a0(local_248, &local_2d8);
        *(uint128_t *)&local_398[80] = local_2d8;
    }
    *(uint64_u *)&local_398[96] = v9->f0x10_64;
    *(uint32_u *)&local_398[104] = *(uint32_u *)&local_248[172];
    v11 = *(uint128_t *)((void *)v3 + 80);
    v12 = *(uint128_t *)((void *)v3 + 112);
    v13 = *(uint128_t *)&local_398[80];
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
        v16 = v_fsub32x4(v13, v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v11);
        v21 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v22, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v21, 0x3f800000));
        v24 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v22));
    } else {
        v23 = *(uint128_t *)((void *)v3 + 64);
        v24 = *(uint128_t *)((void *)v3 + 96);
    }
    v25 = *(float_u *)&local_248[204];
    if (v25 > 0.0f) {
        v26 = v25 * v9->f0x18_f32;
        v27 = (uint128_t)as_u32(v26 * 0.63661975f);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v29, v28));
        v31 = v_sitof32x4(v30);
        v32 = v30 & u128(0x100000001, 0x100000001);
        v33 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_select32x4(v_eq32x4(v32, 0), v35, v36);
        v38 = v_select32x4(v_sub32x4(0, v32), v35, v36);
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_fmul32x4(v39, v23);
        v42 = v_fmul32x4(v40, v23);
        v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
        v44 = v_fadd32x4(v42, v43);
        v45 = v_fmul32x4(v39, v11);
        v46 = v_fmul32x4(v39, v24);
        v23 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v44, 0, 4, 1, 5), v_shuffle32x4(v23, v44, 2, 1, 5, 7), 2, 1, 4, 6);
        v47 = v_fmul32x4(v40, v11);
        v48 = v_fmul32x4(v40, v24);
        v49 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
        v50 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
        v51 = v_fadd32x4(v47, v49);
        v11 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v47), v51, 0, 4, 1, 5), v_shuffle32x4(v11, v51, 2, 1, 5, 7), 2, 1, 4, 6);
        v52 = v_fadd32x4(v48, v50);
        v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v48), v52, 0, 4, 1, 5), v_shuffle32x4(v24, v52, 2, 1, 5, 7), 2, 1, 4, 6);
        if (*(uint32_u *)&local_398[4] == 1) {
            v53 = v_fsub32x4(v15, v13);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            *(uint128_t *)&local_398[80] = v_fmuladd32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56), v15);
        }
    }
    v58 = *(uint8_t *)&local_2c8[64] & 2;
    *(uint128_t *)&local_398[16] = v23;
    *(uint128_t *)&local_398[32] = v11;
    *(uint128_t *)&local_398[48] = v24;
    *(uint128_t *)&local_398[64] = v15;
    if (v58 != 0) {
        v59 = *(uint128_t *)&local_248[240];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v59)) & 7) == 0) {
            v60 = v9->f0x20_64;
            v61 = v9->f0x28_f32;
            *(uint64_u *)&local_398[112] = v_fmuladd32x4(v59, v_fsub32x4(v60, v60), v60);
            *(float_u *)&local_398[120] = f32_fma(as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2)), v61 - v61, v61);
            v62 = *(uint8_t *)local_398;
            *(uint8_t *)local_398 = v62 | 2;
            if ((v8->f0x84_8 & 0x10) == 0) {
                *(uint8_t *)local_398 = v62 | 6;
            }
        }
    }
    if ((v8->f0x84_8 & 8) != 0) {
        *(uint128_t *)&local_398[128] = *(uint128_t *)((void *)v8 + 48);
        *(uint128_t *)&local_398[144] = *(uint128_t *)((void *)v8 + 64);
    }
    sub_143b10a00(v3, local_398);
L_b23:
    v63 = (struct s_1450cb0e0_0 *)local_2e8;
    if (v63 != NULL) {
        sub_1450cb0e0(v63, &local_2e8);
    }
    return;
}

void sub_144abc880(void *a1)
{
    uint128_t v1, v6, v10;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v17;
    uint64_t v3;
    void *v4, *v9, *v12;
    struct s_144abc880_32 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_28 = v1;
    sub_145258940(&local_28, &local_48);
    v2 = *(uint32_u *)&g_14a922d08;
    if (v2 != 0) {
        v4 = *(ptr_u *)&g_14a922d10;
        v3 = local_48;
        v5 = v2 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = (uint32_t)v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 4)) == v3) {
                        v15 = (v8 << 4) | v14;
                        if (v15 == -1) goto break_b12;
                        v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                        if (v16 == NULL) goto break_b12;
                        v16->f0x51_8 = 1;
                        return;
                    }
                    v17 = (v13 - 1) & v13;
                    if (v17 == 0) break;
                    v13 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    local_38 = v1;
    sub_145258940(&local_38, &local_40);
    sub_142b2fed0(local_40); return;
}

void sub_144abc990(void *a1, uint128_t a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1;
    struct s_144abc990_32 *v2;
    struct s_143d55610_0 *v3;
    uint8_t local_38[16];

    if (((a3 != -1) & (a3 < 1)) != 0) {
        return;
    }
    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_144abc990_32 *)sub_140d35050(local_38);
        if (v2 != NULL) {
            v3 = (struct s_143d55610_0 *)sub_144db7a10(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_143d55610(v3, a2, insert128(__clobbered_xmm2, as_u32((float)a3), 0, 32), a4, a5, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_144abca60(void *a1, uint128_t a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1;
    struct s_144abca60_32 *v2;
    struct s_143d55610_0 *v3;
    uint8_t local_38[16];

    if (((a3 != -1) & (a3 < 1)) != 0) {
        return;
    }
    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_144abca60_32 *)sub_140d35050(local_38);
        if (v2 != NULL) {
            v3 = (struct s_143d55610_0 *)sub_144db7a10(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_143d55610(v3, a2, insert128(__clobbered_xmm2, as_u32((float)a3 * 0.001f), 0, 32), a4, a5, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_144abcb40(void *a1, void *a2, uint128_t a3, int32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    int32_t v1;
    uint128_t v2, v4;
    struct s_144abcb40_32 *v3;
    uint64_t v5;
    struct s_143d55610_0 *v6;
    uint8_t local_48[16];

    if (((a4 != -1) & (a4 < 1)) != 0) {
        return;
    }
    v1 = a7;
    if (v1 > a4) {
        return;
    }
    v2 = *(uint128_t *)a1;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = (uint64_t)(v2 >> 64);
    if ((uint64_t)v2 == 0) {
        return;
    }
    v3 = (struct s_144abcb40_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_u *)a2;
    if (v4 == 0) {
        return;
    }
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = (uint64_t)(v4 >> 64);
    if ((uint64_t)v4 != 0) {
        v5 = sub_14526e340(local_48);
        if (v5 != 0) {
            v6 = (struct s_143d55610_0 *)sub_144db7a10(v3->f0x9c_32);
            if (v6 != NULL) {
                sub_143d55610(v6, a3, insert128(__clobbered_xmm1, as_u32((float)a4 * 0.001f), 0, 32), a5, a6, 1, v1, v5);
            }
        }
    }
    return;
}

void sub_144abcc80(struct s_144abcc80_0 *a1)
{
    uint64_t v1, v2;
    struct s_145be87a0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145be87a0_0 *)sub_140d35050(local_10);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_145be87a0(v3, 3); return;
        }
    }
    return;
}

int32_t sub_144abccc0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint32_t local_c;

    local_1c = 0;
    local_20 = 0;
    if ((uint8_t)sub_1424ef650(a1, &local_1c, &local_18, &local_20) == 0) {
        v1 = 0;
    } else {
        sub_1432e8450(&local_c, local_1c, local_18, local_20);
        v1 = local_c;
    }
    return v1;
}

int32_t sub_144abcd10(uint32_t a1, uint32_t a2, struct s_144abcd10_2 *a3)
{
    int32_t v1, v3, v8, v15, v16, v17, v19, v20, v21, v24, v26, v28;
    struct s_144abcd10_32 *v2;
    void *v4, *v5, *v11, *v12, *v18, *v25;
    uint64_t v6, v7, v13, v14, v22, v23, v27;
    struct s_144abcd10_33 *v9;
    uint32_t v10;
    uint32_t local_64;
    uint8_t local_60[24];
    uint32_t local_48;
    uint32_t local_44;

    if (a2 != 0) {
        if (a3 == NULL) {
            return 0;
        }
        v1 = a3->f0x8_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14a922f20;
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
                v7 = v7 + 4;
                if (v6 == v7) {
                    return 0;
                }
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) {
                return 0;
            }
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                v9 = v12 + v16;
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) break;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    return 0;
                }
            }
        }
        if (v9 == NULL) {
            return 0;
        }
        if (v9->f0x19_8 != 1) {
            return 0;
        }
        *(uint32_u *)&local_60[4] = 0;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v19 = a3->f0x8_32;
        *(ptr_u *)&local_60[8] = v18;
        *(uint32_u *)local_60 = v1;
        if (v19 == 0) {
            v20 = a2;
        } else {
            *(uint32_u *)&local_60[20] = a2;
            v21 = v1;
            v22 = 0;
            do {
                v23 = v21;
                v24 = *(uint32_u *)((void *)a3 + a3->f0x10_32 * (uint32_t)v22 + 40);
                if (v22 != v23) {
                    v25 = v18;
                } else {
                    v26 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    if (v21 != 0) {
                        memcpy(v25, v18, v23 << 2);
                    }
                    if (v18 != NULL) {
                        sub_144d9c130(v18);
                    }
                    *(ptr_u *)&local_60[8] = v25;
                    *(uint32_u *)local_60 = v26;
                    v23 = v26;
                    v18 = v25;
                }
                v27 = v22 + 1;
                *(uint32_u *)&local_60[4] = v27;
                *(uint32_u *)(v25 + (v22 << 2)) = v24;
                v21 = v23;
                v22 = v27;
            } while (a3->f0x8_32 > (uint32_t)v22);
            v20 = *(uint32_u *)&local_60[20];
            v18 = *(ptr_u *)&local_60[8];
        }
        sub_1432e8450(&local_64, v20, local_60, 0);
        v28 = local_64;
        if (v18 == NULL) {
            return v28;
        }
        sub_144d9c130(v18);
        return v28;
    }
    local_64 = 0;
    *(uint64_u *)local_60 = 0;
    local_48 = 0;
    if ((uint8_t)sub_1424ef650(a1, &local_64, local_60, &local_48) != 0) {
        sub_1432e8450(&local_44, local_64, *(uint64_u *)local_60, local_48);
        return local_44;
    }
    return 0;
}

void sub_144abcf70(struct s_144abcf70_0 *a1, struct s_144abcf70_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_144abcf70_32 *v3;
    struct s_144abcf70_33 *v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144abcf70_32 *)sub_140d35050(local_38);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_144abcf70_33 *)sub_140d35050(local_38);
    if (((v6 == NULL) | (v3 == NULL)) == 0) {
        if ((uint8_t)sub_14161b8e0(v3->f0x9c_32) != 0) {
            if ((uint8_t)sub_1438660f0(v6->f0x20_64, v6->f0x9c_32) != 0) {
                sub_14185fc50(v3, v6, 1, insert128(a3, as_u32(as_f32((uint32_t)a3) * 57.295776f), 0, 32)); return;
            }
        }
    }
    return;
}

void sub_144abd040(struct s_144abd040_0 *a1, struct s_144abd040_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_14388da90_0 *v3;
    struct s_14388da90_1 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14388da90_0 *)sub_140d35050(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_14388da90_1 *)sub_140d35050(local_20);
        if (((v6 == NULL) | (v3 == NULL)) == 0) {
            sub_14388da90(v3, v6, 0, 0); return;
        }
    }
    return;
}

void sub_144abd0c0(struct s_144abd0c0_0 *a1, struct s_144abd0c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_141b2bcc0_0 *v3;
    struct s_141b2bcc0_1 *v6;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141b2bcc0_0 *)sub_140d35050(local_28);
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_141b2bcc0_1 *)sub_140d35050(local_28);
        if (((v6 == NULL) | (v3 == NULL)) == 0) {
            sub_141b2bcc0(v3, v6, 1, a3, 0);
        }
    }
    return;
}

void sub_144abd150(struct s_144abd150_0 *a1, struct s_144abd150_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    struct s_14388d450_0 *v4;
    struct s_14388d450_1 *v7;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a5;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v3;
    if (v1 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14388d450_0 *)sub_140d35050(local_38);
    }
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_14388d450_1 *)sub_1407ba630(local_38);
    if (((v7 == NULL) | (v4 == NULL)) == 0) {
        if (a3 == 0) {
            sub_14388d450(v4, v7, 0, a4, a5); return;
        }
        sub_14388d450(v4, v7, 1, a4, v2);
    }
    return;
}

void sub_144abd210(struct s_144abd210_0 *a1, struct s_144abd210_1 *a2)
{
    uint64_t v1, v2;
    struct s_144abd270_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144abd270_0 *)sub_140d35050(local_18);
    }
    if (a2 == NULL || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    sub_144abd270(v3, a2); return;
}

void sub_144abd270(struct s_144abd270_0 *a1, struct s_144abd270_1 *a2)
{
    struct s_1401913f0_0 *v1;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)(a1->f0xfa_8 - 5) <= 1) {
        v1 = (struct s_1401913f0_0 *)a1->f0x20_64;
        if ((uint8_t)sub_1401913f0(v1) != 0 && a2->f0x30_8 == 2) {
            sub_14388d450(a1, a2, 0, 0, 0);
        }
    }
    return;
}

void sub_144abd2d0(struct s_144abd2d0_0 *a1, struct s_142509fd0_1 *a2)
{
    uint64_t v1, v2, v9;
    struct s_144abd2d0_32 *v3;
    struct s_144abd2d0_33 *v4;
    struct s_144abd2d0_34 *v5;
    uint32_t v6, v8, v11, v12;
    struct s_144abd2d0_35 *v7;
    struct s_144abd2d0_36 *v10;
    int32_t v13;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abd2d0_32 *)sub_140d35050(local_50);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144abd2d0_33 *)v3->f0x20_64;
    if (v4 == NULL || a2 == NULL || (v4->f0x410_32 & 0x40000000) == 0) {
        return;
    }
    v5 = (struct s_144abd2d0_34 *)sub_14518cf60(v3->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)v5->f0x24_32 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = (struct s_144abd2d0_35 *)sub_144f2e340(v5->f0x28_64, v6);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, v6)   != 4) goto continue_b16;
        v8 = v7->f0x50_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12 && v10->f0x0_64 != 0) goto continue_b16;
                }
            }
        }
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x20_64 + 248) + 548) >= 0) {
            sub_142509fd0(v7, a2);
        }
    continue_b16:
        v13 = v6 + 1;
        v6 = v13;
    } while ((int32_t)v6 < (int32_t)v5->f0x24_32);
    return;
}

void sub_144abd420(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5, v6, v7;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a922bac;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922bb0;
    v3 = v1;
    while (*(uint32_u *)(v2 + 4396) != a1) {
        if (v3 == 1) {
            return;
        }
        v2 = v2 + 4416;
        v3 = v3 - 1;
    }
    v4 = v2 + 4384;
    v5 = a2;
    v6 = v_shlv32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x300000001, 0x100000001)) & u128(0x4000000008, 0x400000002);
    v7 = v6 | v_shuffle32x4(v6, v6, 2, 3, 2, 3);
    *(uint32_u *)v4 = ((uint32_t)(v7 | v_shuffle32x4(v7, v7, 1, 1, 1, 1)) | (*(uint32_u *)v4 & 0xffffff31)) + ((uint64_t)(a2 & 0x10) << 3);
    return;
}

void sub_144abd4a0(uint32_t a1, float a2, uint32_t a3)
{
    uint32_t local_24;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_144abd4f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    local_24 = as_u32(a2);
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144abd520(a1, a3, local_20, sub_140004380);
    return;
}

uint64_t sub_144abd4f0(void *a1, void *a2, int32_t a3)
{
    float v1;
    uint64_t v2;

    v1 = *(float_u *)a1;
    v2 = (int64_t)a3 << 6;
    *(uint32_u *)(a2 + v2 + 76) = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    return v2;
}

void sub_144abd520(uint32_t a1, int32_t a2, struct s_144abd520_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v6, v9, v11, v12;
    uint8_t v3;
    uint32_t v4, v10;
    void *v5, *v7;
    int32_t v8, v13;

    v1 = (uint32_t)a2;
    v2 = a3->f0x8_64;
    v3 = (a1 == 0) | (v2 == 0);
    if (__builtin_expect(!!(v3 != 0), 1)) {
        return;
    }
    v4 = *(uint32_u *)&g_14a922bac;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14a922bb0;
    v6 = v4;
    while (*(uint32_u *)(v5 + 4396) != a1) {
        if (v6 == 1) {
            return;
        }
        v5 = v5 + 4416;
        v6 = v6 - 1;
    }
    if (a2 < -1) {
        return;
    }
    v7 = v5 + 4388;
    v8 = *(uint32_u *)v7;
    if (v8 <= a2) {
        return;
    }
    if (a2 != -1) {
        v9 = a3->f0x0_64;
        if (v9 == 0) {
            ((fn_t)v2)(v5, v1, v1, v3); return;
        }
        ((fn_t)v2)(v9, v5, v1, v3); return;
    }
    if (v8 == 0) {
        return;
    }
    v10 = 0;
    do {
        v11 = a3->f0x0_64;
        v12 = a3->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(v5, v10);
        } else {
            ((fn_t)v12)(v11, v5, v10);
        }
        v13 = v10 + 1;
        v10 = v13;
    } while ((int32_t)v10 < *(int32_u *)v7);
    return;
}

int8_t sub_144abd5e0(struct s_144abd5e0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144abd5e0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd5e0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            if (v3->f0xfa_8 == 1) {
                v4 = sub_140a57af0(v3);
                return (uint8_t)v4 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_144abd630(struct s_144abd630_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abd630_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd630_32 *)sub_140d35050(local_10);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_143828340(v3);
        }
    }
    return 0;
}

int8_t sub_144abd680(struct s_144abd680_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144abd680_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd680_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_14575ed60(sub_144eb3780(v3->f0x9c_32) + 64, 1, 0, 0, a2 ^ 1, 0, 0, 1);
            return (int32_t)v4 > 0;
        }
    }
    return 0;
}

int32_t sub_144abd6f0(struct s_144abd6f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abd6f0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd6f0_32 *)sub_140d35050(local_10);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_143827c70(v3);
        }
    }
    return 0;
}

int32_t sub_144abd740(struct s_144abd740_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abd740_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd740_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_14132fa00(v3->f0x9c_32);
        }
    }
    return 0;
}

int32_t sub_144abd780(struct s_144abd780_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abd780_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd780_32 *)sub_140d35050(local_10);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_143827fd0(v3);
        }
    }
    return 0;
}

int32_t sub_144abd7d0(struct s_144abd7d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144abd7d0_32 *v3;
    struct s_144abd7d0_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144abd7d0_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = (struct s_144abd7d0_33 *)sub_144e9dbe0(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_143d1ddc0(v4->f0x6c_32, v4->f0x70_64, a2) != 0) {
                return sub_143d40950(v4, a2);
            }
        }
    }
    return 0;
}

int32_t sub_144abd840(struct s_144abd840_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abd840_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd840_32 *)sub_140d35050(local_10);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_143827d90(v3);
        }
    }
    return 0;
}

int32_t sub_144abd890(struct s_144abd890_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abd890_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd890_32 *)sub_140d35050(local_10);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_143827eb0(v3);
        }
    }
    return 0;
}

void sub_144abd8e0(struct s_144abd8e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143815be0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143815be0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_143815be0(v3, 0, a2, 0); return;
        }
    }
    return;
}

void sub_144abd930(struct s_144abd930_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144abd930_32 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd930_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_1438663c0(v4) != 0) {
                sub_14388d920(v4, a2); return;
            }
        }
    }
    return;
}

void sub_144abd990(struct s_144abd990_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144abd990_32 *v3;
    uint32_t v4;
    struct s_144abd990_33 *v5;
    struct s_141137480_0 *v6;
    uint8_t local_48[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abd990_32 *)sub_14526e340(local_48);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            v5 = (struct s_144abd990_33 *)sub_144eda820(v4);
            v6 = (struct s_141137480_0 *)sub_1450e1520(v4);
            if (((v5 == NULL) | (v6 == NULL)) == 0) {
                v5->f0x10_32 = (v5->f0x10_32 & 0xdfffffff) | ((uint32_t)a2 << 29);
                *(uint64_u *)local_48 = 0x300000002;
                *(uint8_t *)&local_48[12] = 0;
                *(uint32_u *)&local_48[8] = 0;
                *(uint16_u *)&local_48[13] = 257;
                *(uint32_u *)&local_48[15] = 0;
                *(uint16_u *)&local_48[19] = 0;
                *(uint128_u *)&local_48[24] = 0;
                *(uint64_u *)&local_48[40] = 0;
                *(uint8_t *)&local_48[16] = 1;
                sub_141137480(v6, local_48);
            }
        }
    }
    return;
}

void sub_144abda50(struct s_144abda50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144abda50_32 *v3;
    struct s_144abda50_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abda50_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144abda50_33 *)sub_144fe39f0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x60_32;
                v4->f0x60_32 = ((uint32_t)(uint8_t)~(a2 ^ (uint8_t)v5) & 1) ^ v5;
            }
        }
    }
    return;
}

int8_t sub_144abdab0(struct s_144abdab0_0 *a1, struct s_144abdab0_1 *a2)
{
    uint64_t v1, v2;
    struct s_144abdab0_32 *v3;
    struct s_143b16cb0_0 *v4;
    uint32_t v5, v6;
    uint8_t local_2b0[336];

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_2b0 = v1;
    *(uint64_u *)&local_2b0[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144abdab0_32 *)sub_14133bbd0(local_2b0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143b16cb0_0 *)sub_144f39fd0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    *(uint64_u *)local_2b0 = 40;
    *(uint64_u *)&local_2b0[328] = 40;
    if (a2->f0x8_32 != 0) {
        v5 = 0;
        do {
            sub_142551070(local_2b0, *(uint32_u *)((void *)a2 + a2->f0x10_32 * v5 + 40));
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < a2->f0x8_32);
    }
    sub_143b16cb0(v4, local_2b0);
    return 1;
}

void sub_144abdb60(struct s_144abdb60_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144ef3fe0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ef3fe0_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = sub_141fbba70(v3, 2);
            sub_1429e2540((uint32_t)v4); return;
        }
    }
    return;
}

int32_t sub_144abdbb0(struct s_144abdbb0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abdbb0_32 *v3;
    struct s_144abdbb0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144abdbb0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e6b20(v3, *(uint64_u *)&g_14ab56e38) == 0) {
        v4 = (struct s_144abdbb0_33 *)sub_144eb3780(v3->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x19_8 & 0x20) == 0), 0)) {
            return sub_14594b040(v3, 0x1ffffffff);
        }
    }
    return 0;
}

int32_t sub_144abdc30(struct s_144abdc30_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141c729d0_1 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_141c729d0_1 *)sub_140d35050(local_20);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (a2 == 0) {
        v4 = 0xffffff03;
    } else {
        if ((int32_t)sub_14586bc00() > 49) {
            return 0;
        }
        v4 = 0xffffffff;
    }
    return sub_14594b040(v3, v4);
}

void sub_144abdca0(struct s_144abdca0_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    struct s_144ef3fe0_0 *v4;
    uint8_t v5, v6;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = a7;
        v4 = (struct s_144ef3fe0_0 *)sub_140d35050(local_48);
        if (((v3 == 0) | (v4 == NULL)) == 0) {
            v5 = a6;
            v6 = a5;
            v7 = sub_141fbba70(v4, 2);
            sub_1429e26a0((uint32_t)v7, a2, a3, a4, v6, v5, (uint8_t)v3);
        }
    }
    return;
}

int8_t sub_144abdd40(uint32_t a1, struct s_145724670_1 *a2)
{
    return sub_145724670(a1, a2);
}

void sub_144abdd50(uint32_t a1, struct s_144abdd50_1 *a2)
{
    struct s_144abdd50_32 *v1;
    struct s_144abdd50_33 *v2;
    uint32_t v3, v4, v5, v6, v8, v12, v13, v15;
    void *v7;
    uint64_t v9, v10, v11, v14;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = (struct s_144abdd50_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144abdd50_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 194);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v4 + 40);
        if (sub_144f1f810(v6) == 0) goto continue_b18;
        v7 = (void *)v2->f0x48_64;
        v8 = v2->f0x44_32;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            v10 = 0;
            do {
                if (*(uint32_u *)(v7 + v10) == v6) goto continue_b18;
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if (v8 != v2->f0x40_32) {
            v11 = v8;
        } else {
            v12 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v13 = v2->f0x44_32;
            if (v13 != 0) {
                memcpy(v7, v2->f0x48_64, (uint64_t)v13 << 2);
            }
            v14 = v2->f0x48_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v2->f0x48_64 = (uint64_t)v7;
            v2->f0x40_32 = v12;
            v11 = v2->f0x44_32;
        }
        v2->f0x44_32 = (uint32_t)v11 + 1;
        *(uint32_u *)(v7 + (v11 << 2)) = v6;
        v5 = a2->f0x8_32;
    continue_b18:
        v15 = v4 + 1;
        v4 = v15;
    } while (v4 < v5);
    return;
}

void sub_144abde80(uint32_t a1, uint32_t a2)
{
    struct s_1419b0ac0_0 *v1;
    struct s_1419b0ac0_1 *v2;

    v1 = (struct s_1419b0ac0_0 *)sub_144abded0(a1);
    v2 = (struct s_1419b0ac0_1 *)sub_140e49db0(a2);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) == 0), 0)) {
        sub_1419b0ac0(v1, v2);
        sub_141416e80(); return;
    }
    return;
}

uint64_t sub_144abded0(uint32_t a1)
{
    if (a1 != -1) {
        return sub_144abdee0(a1);
    }
    return 0;
}

uint64_t sub_144abdee0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6d766374)   != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

void sub_144abdf20(struct s_144abdf20_0 *a1, struct s_144abdf20_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144abdf20_32 *v3;
    uint32_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144abdf20_32 *)sub_140d35050(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = sub_140d35050(local_20);
    if (__builtin_expect(!!(v3 != NULL && v6 != 0), 1)) {
        v7 = v3->f0x9c_32;
        if (sub_144e4f2e0(v7) != 0) {
            sub_14389ddd0(v7, v6); return;
        }
    }
    return;
}

void sub_144abdfb0(struct s_144abdfb0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144abdfb0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abdfb0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            if ((uint8_t)sub_144fe33d0(v3->f0x9c_32) != 0) {
                sub_143884a50(v3); return;
            }
        }
    }
    return;
}

void sub_144abe000(struct s_144abe000_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144abe000_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abe000_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_143d1e490(sub_144e68150(v3->f0x9c_32), a2); return;
        }
    }
    return;
}

int32_t sub_144abe050(struct s_144abe050_0 *a1)
{
    uint64_t v1;
    uint8_t local_98[120];

    *(uint32_u *)&local_98[116] = 0;
    *(uint32_u *)local_98 = a1->f0x0_32;
    *(uint128_u *)&local_98[4] = *(uint128_u *)((void *)a1 + 4);
    *(uint64_u *)&local_98[20] = a1->f0x14_64;
    *(uint32_u *)&local_98[28] = a1->f0x1c_32;
    *(uint128_u *)&local_98[56] = *(uint128_u *)((void *)a1 + 32);
    *(uint64_u *)&local_98[72] = a1->f0x30_64;
    v1 = sub_142e66350(local_98);
    sub_142e66370(local_98);
    return v1;
}

void sub_144abe0c0(struct s_144abe0c0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144abe0c0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144abe0c0_32 *)sub_140350170(local_28);
        if (__builtin_expect(!!((!(as_f32((uint32_t)a2) >= 0.0f) | (v3 == NULL)) == 0), 1)) {
            sub_144a5f450(v3->f0x9c_32, a2, 0); return;
        }
    }
    return;
}

void sub_144abe130(uint32_t a1)
{
    struct s_144abe130_32 *v1;
    uint8_t local_28[23];

    if (sub_140e49db0(a1) != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            *(uint64_u *)&local_28[8] = 0;
            *(uint8_t *)&local_28[20] = 0;
            *(uint32_u *)&local_28[16] = a1;
            *(uint16_u *)&local_28[21] = 257;
            sub_141d6e750(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4200), local_28);
        }
    }
    return;
}

void sub_144abe190(struct s_144abe190_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    struct s_144abe190_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144abe190_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144dc4490(v3->f0x9c_32);
    if (v4 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v4 = sub_144dc4490(v3->f0x9c_32);
    }
    if (a2 <= 11 && v4 != 0) {
        sub_140bca730(v4 + 0x3d38, a2, 4, a3); return;
    }
    return;
}

int32_t sub_144abe250(struct s_144abe250_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v42, v44;
    float v3, v8, v10;
    struct s_144abe250_32 *v5;
    uint128_t v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43;
    uint64_t v41, v45, v48, v49;
    void *v46, *v47;
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint8_t local_828[32];
    uint8_t local_808[352];
    uint8_t local_588[1202];

    *(uint32_u *)a3 = 0;
    if ((uint8_t)sub_144ab85f0(0) == 0) {
        *(uint32_u *)a3 = 1;
    } else if ((uint8_t)sub_144ab8720(a1, 0) == 0) {
        *(uint32_u *)a3 = 2;
    } else {
        if ((uint8_t)sub_144ab8800(a1, 0) != 0) {
            sub_145285ab0(local_808);
            *(uint16_u *)&local_588[1200] = 16;
            *(uint8_t *)&local_588[1041] = 1;
            v1 = a1->f0x48_8;
            *(uint8_t *)&local_588[1043] = v1;
            *(uint8_t *)&local_588[1044] = v1;
            *(uint8_t *)&local_588[1046] = 1;
            *(uint32_u *)&local_588[1052] = a1->f0xb4_32;
            v2 = a1->f0xb0_32;
            *(uint32_u *)&local_588[960] = v2;
            *(uint8_t *)&local_588[1048] = a1->f0x39_8;
            v3 = a1->f0xb8_f32;
            if (v3 != 0.0f) {
                *(float_u *)&local_808[76] = v3;
                *(uint8_t *)&local_808[74] = 1;
                *(uint8_t *)&local_808[72] = 1;
            }
            v4 = a1->f0x64_32;
            if (v4 != 0) {
                v5 = (struct s_144abe250_32 *)a1->f0x68_64;
                *(uint32_u *)&local_808[232] = v5->f0x0_32;
                if (v4 != 1) {
                    *(uint32_u *)&local_808[240] = v5->f0x4_32;
                    if (v4 != 2) {
                        *(uint32_u *)&local_808[248] = v5->f0x8_32;
                        if (v4 != 3) {
                            *(uint32_u *)&local_808[256] = v5->f0xc_32;
                            if (v4 != 4) {
                                *(uint32_u *)&local_808[264] = v5->f0x10_32;
                                if (v4 != 5) {
                                    *(uint32_u *)&local_808[272] = v5->f0x14_32;
                                    if (v4 != 6) {
                                        *(uint32_u *)&local_808[280] = v5->f0x18_32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_144ab8920(a1, local_808, v2);
            if (a1->f0x46_8 == 1) {
                sub_1410f83f0(local_808);
            }
            if (__builtin_expect(!!(a1->f0x3a_8 == 0), 1)) {
                v6 = *(uint128_t *)((void *)a1 + 160);
                v7 = *(uint128_t *)((void *)a1 + 32);
                v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v9 = fmodf(v8 + as_f32((uint32_t)v6), 6.2831855f);
                v10 = as_f32((uint32_t)v9) - v8;
                v11 = v_shuffle32x4(v6, v6, 1, 2, 6, 7);
                v12 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
                v13 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v6)), v6, v12), v12);
                v14 = v_select32x4(v_fcmp_ole32x4(0, v11), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v15 = v_fadd32x4(v14, v11);
                v16 = fmodf(v15, 6.2831855f);
                v17 = v_fsub32x4(v_shuffle32x4(v16, as_u128(fmodf(v_shuffle32x4(v15, v15, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v14);
                v18 = v_shuffle32x4(v_shuffle32x4(0, v13, 4, 1, 2, 3), v_select32x4(v_fcmp_ole32x4(v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v11, v_select32x4(v_fcmp_ole32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v17)), 0, 3, 4, 5);
                v19 = v_shuffle32x4(v18, v18, 0, 2, 7, 5);
                v20 = v_fmul32x4(v19, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
                v23 = v_sitof32x4(v22);
                v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
                v25 = v_fmul32x4(v24, v24);
                v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
                v28 = v22 & u128(0x100000001, 0x100000001);
                v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
                v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
                v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
                v33 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                v34 = v_shuffle32x4(v32, v31, 2, 6, 3, 7);
                v35 = (uint32_t)v31;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = (uint32_t)v32;
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = v_fmul32x4(v34, v_shuffle32x4(v31, v32, 1, 1, 5, 4));
                v40 = v_shuffle32x4(v_shuffle32x4(v33, v32, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_588[976] = v_fmul32x4(v34, v_shuffle32x4(v32, v33, 1, 1, 5, 4));
                *(uint128_t *)&local_588[992] = v_fmuladd32x4(v40, v38, v_fmul32x4(v39, v36));
                *(uint128_t *)&local_588[1008] = v_fmuladd32x4(v_fneg32x4(v36), v40, v_fmul32x4(v39, v38));
                *(uint128_t *)&local_588[1024] = v7;
            }
            *(v256_u *)local_828 = *(v256_u *)(a2 + 64);
            *(v256_u *)local_848 = *(v256_u *)(a2 + 32);
            *(v256_u *)local_868 = *(v256_u *)a2;
            v41 = sub_1407920b0(local_868, local_848, local_808, local_828);
            if ((uint32_t)v41 == -1) {
                *(uint32_u *)a3 = 4;
                v42 = v41;
            } else {
                *(uint32_u *)a3 = 5;
                v43 = *(uint128_t *)&local_588[1024];
                v44 = *(uint32_u *)&g_14a951d4c;
                if (__builtin_expect(!!(v44 == *(uint32_u *)&g_14a951d48), 0)) {
                    sub_145cd0920((v44 > 1 ? v44 >> 1 : 1) + v44);
                    v45 = *(uint32_u *)&g_14a951d4c;
                    v41 = (uint32_t)v41;
                } else {
                    v45 = v44;
                }
                v46 = *(ptr_u *)&g_14a951d50;
                *(uint32_u *)&g_14a951d4c = v45 + 1;
                v47 = v46 + ((uint64_t)(uint32_t)v45 << 5);
                *(uint32_u *)v47 = v41;
                *(uint128_u *)(v47 + 16) = v43;
                v42 = v41;
            }
            *(uint64_u *)&local_588[208] = 22;
            sub_1452858a0(local_588);
            *(uint64_u *)&local_808[344] = 16;
            *(uint32_u *)&local_808[324] = 0;
            v48 = *(uint64_u *)&local_808[328];
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)&local_808[320] = 0;
            *(uint64_u *)&local_808[328] = 0;
            sub_145224170(*(uint64_u *)&local_808[304]);
            *(uint32_u *)&local_808[204] = 0;
            v49 = *(uint64_u *)&local_808[208];
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            return v42;
        }
        *(uint32_u *)a3 = 3;
    }
    return 0xffffffff;
}

void sub_144abe850(struct s_144abe850_0 *a1, struct s_144abe850_1 *a2, struct s_144abe850_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t local_8b0;
    uint32_t local_8ac;
    uint8_t local_8a8[15];
    uint8_t local_899[89];
    uint8_t local_840[15];
    uint8_t local_831[89];
    uint8_t local_7d8[352];
    uint8_t local_558[1288];

    *(uint32_u *)a4 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144ab96f0(a2, 0) == 0), 1)) {
        *(uint32_u *)a4 = 1;
        sub_140c50080(a1); return;
    }
    sub_145daf980(local_7d8);
    *(uint32_u *)&local_558[1052] = a2->f0x38_32;
    sub_144ab97e0(a2, local_7d8);
    v1 = a2->f0x40_64;
    local_8b0 = 0;
    local_8ac = 0;
    *(uint64_u *)&local_558[1280] = v1;
    v2 = a3->f0xc0_64;
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_899 & 0xfffffffffffffff0, ((uint64_t)a3 + 119) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_899[65] = a3->f0xb8_64;
    *(uint64_u *)&local_899[73] = v2;
    *(uint64_u *)&local_899[81] = a3->f0xc8_64;
    v3 = a3->f0x58_64;
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_831 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_831[65] = a3->f0x50_64;
    *(uint64_u *)&local_831[73] = v3;
    *(uint64_u *)&local_831[81] = a3->f0x60_64;
    sub_143118320(a1, local_7d8, local_840, local_8a8, 0, &local_8ac, &local_8b0, 0);
    v4 = sub_1453df180(a1->f0x0_16, a1->f0x8_64);
    *(uint32_u *)a4 = (uint32_t)((local_8ac != -1) & (uint8_t)v4) | 2;
    *(uint64_u *)&local_558[208] = 22;
    sub_1452858a0(local_558);
    *(uint64_u *)&local_7d8[344] = 16;
    *(uint32_u *)&local_7d8[324] = 0;
    v5 = *(uint64_u *)&local_7d8[328];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&local_7d8[328] = 0;
    *(uint32_u *)&local_7d8[320] = 0;
    sub_145224170(*(uint64_u *)&local_7d8[304]);
    *(uint32_u *)&local_7d8[204] = 0;
    v6 = *(uint64_u *)&local_7d8[208];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}
