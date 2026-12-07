#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141739c80.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141a16300.h"
#include "americas/src/sub_story/game/network/network_141a16350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a21050.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfac00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7250.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfae80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/network/network_141d650f0.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86a20.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd480.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd40.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/network/network_141dfa490.h"
#include "americas/src/sub_story/game/system/system_141e18960.h"
#include "americas/src/sub_story/game/system/system_141e21840.h"
#include "americas/src/sub_story/game/network/network_141fb2210.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_14220ee50.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_142213400.h"
#include "americas/src/sub_story/game/system/system_142213720.h"
#include "americas/src/sub_story/game/system/system_142213730.h"
#include "americas/src/sub_story/game/streaming/streaming_14221f4c0.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142357400.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff210.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_1425a8e20.h"
#include "americas/src/sub_story/game/animation/animation_142707d60.h"
#include "americas/src/sub_story/game/animation/animation_142707db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb640.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/script/script_1429273f0.h"
#include "americas/src/sub_story/game/script/script_142927aa0.h"
#include "americas/src/sub_story/game/script/script_142928d30.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/renderer/renderer_142f216d0.h"
#include "americas/src/sub_story/game/system/system_143dfd810.h"
#include "americas/src/sub_story/game/stats/stats_1440ec2c0.h"
#include "americas/src/sub_story/game/camera/camera_1440ec380.h"
#include "americas/src/sub_story/game/stats/stats_1440ec600.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e00a4.h"
#include "americas/src/sub_story/game/network/network_1455e0160.h"
#include "americas/src/sub_story/game/network/network_1455e01c0.h"
#include "americas/src/sub_story/game/network/network_1455e0230.h"
#include "americas/src/sub_story/game/network/network_1455e02d0.h"
#include "americas/src/sub_story/game/network/network_1455e0374.h"
#include "americas/src/sub_story/game/network/network_1455e0404.h"
#include "americas/src/sub_story/game/network/network_1455e04bc.h"
#include "americas/src/sub_story/game/network/network_1455e053c.h"
#include "americas/src/sub_story/game/network/network_1455e05f0.h"
#include "americas/src/sub_story/game/network/network_1455e0684.h"
#include "americas/src/sub_story/game/network/network_1455e072c.h"
#include "americas/src/sub_story/game/network/network_1455e07ac.h"
#include "americas/src/sub_story/game/network/network_1455e082c.h"
#include "americas/src/sub_story/game/network/network_1455e08c0.h"
#include "americas/src/sub_story/game/network/network_1455e0928.h"
#include "americas/src/sub_story/game/network/network_1455e0fcc.h"
#include "americas/src/sub_story/game/network/network_1455e1050.h"
#include "americas/src/sub_story/game/network/network_1455e15dc.h"
#include "americas/src/sub_story/game/network/network_1455e164c.h"
#include "americas/src/sub_story/game/network/network_1455e1730.h"
#include "americas/src/sub_story/game/network/network_1455e1ee0.h"
#include "americas/src/sub_story/game/network/network_1455e1f60.h"
#include "americas/src/sub_story/game/network/network_1455e1fe0.h"
#include "americas/src/sub_story/game/network/network_1455e2070.h"
#include "americas/src/sub_story/game/network/network_1455e2114.h"
#include "americas/src/sub_story/game/network/network_1455e2184.h"
#include "americas/src/sub_story/game/network/network_1455e2228.h"
#include "americas/src/sub_story/game/network/network_1455e22a8.h"
#include "americas/src/sub_story/game/network/network_1455e23c8.h"
#include "americas/src/sub_story/game/network/network_1455e25c0.h"
#include "americas/src/sub_story/game/network/network_1455e2e38.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c570.h"
#include "americas/src/sub_story/game/network/network_14585e4a0.h"
#include "americas/src/sub_story/game/network/network_14585e500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"
#include "americas/src/sub_story/game/peds/peds_1459dcb80.h"
#include "americas/src/sub_story/game/animation/animation_145a5afd0.h"
#include "americas/src/sub_story/game/task/ai_145a670d0.h"
#include "americas/src/sub_story/game/network/network_145ab6390.h"
#include "americas/src/sub_story/game/network/network_145ac20b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24a10.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24a90.h"
#include "americas/src/sub_story/game/animation/animation_145b30720.h"
#include "americas/src/sub_story/game/peds/peds_145b60320.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6b910.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6da0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30200.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/network/network_145c8f930.h"
#include "americas/src/sub_story/game/stats/stats_145db2ba0.h"
#include "americas/src/sub_story/game/network/network_145ea6940.h"
#include "americas/src/sub_story/game/stats/stats_145ebecc0.h"
#include "americas/src/sub_story/game/stats/stats_145ebecd0.h"
#include "americas/src/sub_story/game/stats/stats_145ebece0.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

uint64_t sub_14292b600(struct s_14292b600_0 *a1, struct s_14292b600_1 *a2)
{
    uint64_t v1, v6, v7, v8, v11, v12;
    uint32_t v2;
    struct s_14292b600_32 *v3;
    struct s_1405d24e0_0 *v4;
    struct s_14292b600_33 *v5;
    uint8_t v9;
    struct s_14292b600_34 *v10;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint8_t local_58[41];

    v1 = sub_14292b780(((struct s_140032520_53 *)(a2)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(sub_14292b790(a2->f0x14_32, ((void *)(a2->f0x18_64)), a1->f0x0_32) != 0), 0)) {
        v2 = 4 - (uint32_t)(uint8_t)sub_14292b7c0(a2);
        v3 = (struct s_14292b600_32 *)((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_145b6bbc0();
        sub_140019da0(a2->f0x0_32, &local_5c);
        v4 = (struct s_1405d24e0_0 *)sub_14292b7e0(v3->f0x8_32, ((void *)(v3->f0x10_64)), local_5c);
        sub_1405d24e0(v4, a1->f0x0_32);
        sub_140019da0(a2->f0x0_32, local_60);
        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
        local_64 = v2;
        *(ptr_u *)&local_58[8] = v5;
        *(ptr_u *)&local_58[16] = (void *)&g_147bb4938;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_147bb4938;
        v6 = *(uint64_u *)&g_147bb4950;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_147bb4950 = local_58;
        *(uint64_u *)local_58 = v6;
        if (v5 != NULL) {
            do {
                v7 = v5->f0x0_64;
                v8 = v5->f0x8_64;
                if (v7 == 0) {
                    ((fn_t)v8)(&local_64);
                } else {
                    ((fn_t)v8)(v7, &local_64);
                }
                v9 = *(uint8_t *)&local_58[40];
                if ((v9 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v9 | 1;
                    v5 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v10 = ((struct s_14292b600_34 *)(*(ptr_u *)&local_58[8]));
                    if (v10 == NULL) {
                        v11 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v11 & 1) == 0) | (v11 < 2)) != 0) {
                            v5 = NULL;
                            continue;
                        }
                        v12 = v11 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_58[16] = v12;
                        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)v12));
                    } else {
                        v5 = (struct s_14292b600_33 *)v10->f0x10_64;
                    }
                    *(ptr_u *)&local_58[8] = v5;
                }
            } while ((uint64_t)v5 != *(uint64_u *)&local_58[24]);
            v6 = *(uint64_u *)*(uint64_u *)&g_147bb4950;
        }
        *(uint64_u *)&g_147bb4950 = v6;
    }
    v1 = sub_14292b7c0(a2);
    if ((uint8_t)v1 == 0) {
        v1 = a1->f0x8_64;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}

int8_t sub_14292b780(struct s_14292b780_0 *a1)
{
    return a1->f0x44_32 != 0;
}

uint64_t sub_14292b790(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        do {
            if (*(uint32_u *)(((char *)(a2)) + 16) == a3) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 24;
            v2 = v2 - 24;
        } while (v2 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_14292b7c0(struct s_14292b7c0_0 *a1)
{
    if (a1->f0x14_32 == 0) {
        return 1;
    }
    return a1->f0x40_32 != 0;
}

void *sub_14292b7e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    bool v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 80 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1296) + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) == a3) {
                    v1 = v12 | (v6 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 80 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1296) + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 80 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1296) + 16) + 8);
}

void sub_14292b8a0(struct s_14292b8a0_0 *a1, struct s_14292b8a0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14292b93a;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14292b93a:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v25 = a1->f0x0_32 << 4;
                v24 = (void *)a1->f0x8_64;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a1->f0x0_32 - 1;
                    v44 = (void *)a1->f0x8_64;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v44)) + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

struct s_14292bb70_0 *sub_14292bb70(struct s_14292bb70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_1403c9020_0 *v2;

    v1 = a5;
    v2 = (struct s_1403c9020_0 *)a6;
    *(uint128_u *)a1 = *(uint128_u *)v2;
    *(uint128_u *)v2 = 0;
    a1->f0x10_32 = a2;
    a1->f0x14_8 = a3;
    a1->f0x15_8 = a4;
    a1->f0x16_8 = v1;
    sub_1403c9020(v2);
    return a1;
}

uint64_t sub_14292bbb0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147bb4918)));
}

struct class_146301050 *class_146301050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_146301050::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146301050_vtbl *)((void *)&g_146301050));
    this->f0x238_64 = (uint64_t)&g_146301bb0;
    v1 = this->f0x2a0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((char *)((void *)this)) + 576, &g_146301bb0);
    }
    ((struct class_146301058 *)((struct class_146301058 *)((uint64_t)this + 544)))->dtor();
    sub_14292bc90(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32))); return;
}

void class_146301058::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146301058_vtbl *)((void *)&g_146301058));
    sub_14292c010(this);
    sub_14292c020(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_14292bc90(struct s_14292bc90_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    uint32_t v3;

    ((struct class_146301120 *)((struct class_146301120 *)((uint64_t)a1 + 240)))->dtor();
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 208)));
    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xd8_64 = 0;
    sub_142232620(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 96)));
    v2 = (void *)a1->f0x70_64;
    if (((v2 == NULL) | ((uint64_t)a1 + 128 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x70_64 = 0;
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 56)));
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        a1->f0x0_64 = 6;
        return;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)((void *)a1)) + v5 + 8);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    a1->f0x0_64 = 6;
    return;
}

void class_146301120::dtor()
{
    struct class_146301120 *self = this;
    void *v1, *v2;
    struct s_14292bd50_32 *v3, *v5;
    struct s_1458fb770_0 *v4;
    bool v6;
    struct s_14292bd50_33 *v7;
    struct s_14292bd50_34 *v8;
    struct s_14292bd50_35 *v9, *v10;
    struct s_14292bd50_36 *v11, *v12;
    struct s_14292bd50_37 *v13;

    self->vt = ((struct class_146301120_vtbl *)((void *)&g_146301120));
    self->sub_1409dddd0();
    v1 = ((char *)((void *)self)) + 48;
    sub_143da30d0(((struct s_141c99540_0 *)(v1)));
    v2 = ((char *)((void *)self)) + 8;
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(v2)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)self)) + 204)));
    v3 = (struct s_14292bd50_32 *)self->f0x50_64;
    if (v3 == NULL) {
        v4 = (struct s_1458fb770_0 *)self->f0x28_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1458fb770(v4, ((struct s_1419c5fc0_1 *)(v2))); return;
        }
        return;
    }
    v5 = (struct s_14292bd50_32 *)atomic_cas64((uint64_t)&self->f0x50_64, (uint64_t)v3, 0);
    v6 = v3 == v5;
    if ((uint64_t)v3 != (v6 ? (uint64_t)v3 : (uint64_t)v5)) {
        v4 = (struct s_1458fb770_0 *)self->f0x28_64;
        if (v4 != NULL) {
            sub_1458fb770(v4, ((struct s_1419c5fc0_1 *)(v2))); return;
        }
        return;
    }
    v7 = (struct s_14292bd50_33 *)v3->f0x18_64;
    for (; v7 != NULL; v7 = ((struct s_14292bd50_33 *)(v7->f0x0_64))) {
        v8 = (struct s_14292bd50_34 *)v7->f0x8_64;
        if (v8 == v1 && (uint64_t)v8 != v7->f0x18_64) {
            v7->f0x8_64 = v8->f0x10_64;
            v7->f0x28_8 = v7->f0x28_8 & 0xfe;
        }
    }
    v9 = (struct s_14292bd50_35 *)v3->f0x0_64;
    if (v9 == v1) {
        v3->f0x0_64 = v9->f0x10_64;
        self->f0x40_64 = 0;
        v10 = (struct s_14292bd50_35 *)v3->f0x0_64;
        if (v10 == NULL) {
            v3->f0x8_64 = 0;
        } else {
            v10->f0x18_64 = 0;
        }
    } else {
        v11 = (struct s_14292bd50_36 *)v3->f0x8_64;
        if (v11 == v1) {
            v3->f0x8_64 = v11->f0x18_64;
            self->f0x48_64 = 0;
            v12 = (struct s_14292bd50_36 *)v3->f0x8_64;
            if (v12 != NULL) {
                v12->f0x10_64 = 0;
            }
        } else {
            v13 = (struct s_14292bd50_37 *)self->f0x40_64;
            *(ptr_u *)(self->f0x48_64 + 16) = v13;
            v13->f0x18_64 = self->f0x48_64;
            *(uint128_u *)&self->f0x40_64 = 0;
        }
    }
    v3->f0x10_64 = v3->f0x10_64 - 1;
    v4 = (struct s_1458fb770_0 *)self->f0x28_64;
    if (v4 != NULL) {
        sub_1458fb770(v4, ((struct s_1419c5fc0_1 *)(v2))); return;
    }
    return;
}

struct class_146301120 *class_146301120::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

int8_t class_146301120::vf2()
{
    uint64_t v1;

    v1 = this->sub_14292bf30();
    return (uint8_t)v1 & this->f0x6c_8;
}

int8_t class_146301120::vf3()
{
    uint64_t v1;

    v1 = this->sub_14292bf30();
    return (uint8_t)v1 & this->f0x6d_8;
}

int8_t class_146301120::vf4()
{
    uint64_t v1;

    v1 = this->sub_14292bf30();
    return (uint8_t)v1 & this->f0x6b_8;
}

int32_t class_146301120::vf5()
{
    uint32_t v1;

    if ((uint8_t)this->sub_14292bf30() == 0) {
        v1 = 0;
    } else {
        v1 = this->f0x70_32;
    }
    return v1;
}

int8_t class_146301120::sub_14292bf30()
{
    return this->f0xc8_8 == 1;
}

void sub_14292bf40(struct s_14292bf40_0 *a1)
{
    struct s_14292bf40_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    struct s_14292bf40_34 *v5;
    uint64_t local_30;

    v1 = (struct s_14292bf40_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((int32_t)sub_1455e1730() > -1), 0)) {
        v2 = 1;
        if ((uint8_t)sub_14585e4a0() != 0) {
            sub_145db2ba0(((struct class_14654d200 *)(*(uint64_u *)(((char *)(sub_1419db790())) + 120))), &local_30);
            v3 = ((char *)((void *)v1)) + 192;
            v4 = sub_145925880();
            v5 = (struct s_14292bf40_34 *)local_30;
            sub_1455e23c8(v5->f0x10_64, v4, v1, ((uint64_t)(sub_14292bfe0)), ((uint64_t)(v3)));
            sub_14190a010(v5);
        }
    } else {
        v2 = 2;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    v1->f0xc8_8 = v2;
    return;
}

void sub_14292bfe0(struct s_14292bfe0_0 *a1)
{
    uint64_t v1;

    a1->f0xc9_8 = 1;
    v1 = sub_145268620();
    if (__builtin_expect(!!((uint32_t)v1 < 4), 0)) {
        sub_145ac20b0((uint32_t)v1); return;
    }
    return;
}

void sub_14292c010(void *a1)
{
    sub_14292c020(((struct s_140003fc0_0 *)(((char *)(a1)) + 8))); return;
}

void sub_14292c020(struct s_14292c020_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1296;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 104)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 184)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 264)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 344)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 424)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 504)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 584)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 664)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 744)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 824)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 904)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 984)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 1064)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 1144)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_141bfb540(((struct s_141bfb540_0 *)(((char *)(v5)) + 1224)));
            }
            v4 = v4 + 1296;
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

struct class_146301058 *class_146301058::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_146301bb0 *class_146301bb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146301bb0_vtbl *)((void *)&g_146301bb0));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_146301bb0::vf1()
{
    uint64_t v1;

    v1 = this->f0x68_64;
    if (v1 != 0) {
        v1 = ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0);
    }
    this->f0x68_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    sub_1415223f0(((struct s_1402fdbf0_0 *)(((char *)((void *)this)) + 112)));
    this->f0x7c_16 = 0;
    return v1;
}

uint64_t sub_14292c300(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14292c300_3 *a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    ((fn_t)a4->f0x50_64)(v1, 0);
    v2 = a4->f0x60_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    return ((fn_t)v2)(v1);
}

uint64_t sub_14292c340(struct s_14292c340_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, rdx);
    }
    return VCALL(a1, 1)(a1);
}

struct class_146301bb0 *class_146301bb0::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146301bb0_vtbl *)((void *)&g_146301bb0));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

uint64_t sub_14292c3c0(struct s_14292c3c0_0 *a1)
{
    uint64_t v1;

    v1 = ((struct class_146301bb0 *)((struct class_146301bb0 *)a1))->vf1();
    a1->f0x80_8 = 0;
    return v1;
}

uint64_t sub_14292c3e0(struct s_14292c3e0_0 *a1, void *a2, struct s_14292c4e0_1 *a3, struct s_14292c3e0_3 *a4)
{
    struct s_14292c3e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14190a010_0 *v3;
    uint64_t local_30;

    if (__builtin_expect(!!((uint32_t)sub_145268620() < 4), 0)) {
        v1 = (struct s_14292c3e0_32 *)sub_1419db790();
        v2 = sub_145268620();
        sub_14585e500(((struct class_14654d200 *)(v1->f0x78_64)), &local_30, (uint32_t)v2);
        v3 = (struct s_14190a010_0 *)local_30;
        if (v3 != NULL) {
            sub_14190a010(v3);
            if (a1->f0x7d_8 == 0) {
                if ((uint64_t)a1 + 8 != (uint64_t)a4) {
                    v4 = a1->f0x68_64;
                    if (v4 != 0) {
                        ((fn_t)v4)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
                    }
                    v5 = a4->f0x58_64;
                    if (v5 != 0) {
                        ((fn_t)v5)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
                    }
                    a1->f0x58_64 = a4->f0x50_64;
                    a1->f0x60_64 = v5;
                    a1->f0x68_64 = a4->f0x60_64;
                }
                a1->f0x7c_8 = 0;
                sub_14292c4e0(a1, a3);
                v6 = a4->f0x60_64;
                if (v6 == 0) {
                    return v6;
                }
                return ((fn_t)v6)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
            }
        }
    }
    ((fn_t)a4->f0x50_64)(((uint64_t)a4 + 15) & 0xfffffffffffffff0, 0);
    v6 = a4->f0x60_64;
    if (v6 == 0) {
        return v6;
    }
    return ((fn_t)v6)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
}

void sub_14292c4e0(void *a1, struct s_14292c4e0_1 *a2)
{
    struct s_14292c4e0_1 *v1;

    *(uint8_t *)(((char *)(a1)) + 125) = 1;
    v1 = (struct s_14292c4e0_1 *)a2->f0x0_64;
    if ((uint8_t)sub_1440ec2c0(((void *)((int8_t)a2->f0xf_8 < 0 ? (uint64_t)a2 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb))))   == 0) {
        sub_1440ec600(((struct s_1402fdbf0_0 *)(((char *)(a1)) + 112)));
        *(uint8_t *)(((char *)(a1)) + 124) = 1;
    }
    return;
}

int32_t sub_14292c530(void)
{
    return sub_1409ddaf0(((struct s_1409dd860_0 *)(sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8))))));
}

void sub_14292c550(void *a1)
{
    sub_14292c7b0(((struct s_140144f40_34 *)(*(uint64_u *)a1))); return;
}

uint64_t sub_14292c560(void *a1, struct s_14292c560_1 *a2)
{
    struct s_141a21120_0 *v1;
    void *v2, *v5, *v22;
    uint32_t v3, v20;
    uint64_t v4, v6, v7, v8, v9, v10, v13, v14, v15, v18, v19, v21, v23;
    uint8_t v11, v16;
    struct s_14292c560_32 *v12;
    struct s_14292c560_33 *v17;
    uint32_t local_68;
    uint8_t local_64[4];
    uint8_t local_60[41];

    v1 = ((struct s_1409dd860_0 *)(*(ptr_u *)a1));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    v2 = ((char *)((void *)v1)) + 208;
    sub_140019da0(a2->f0x0_32, &local_68);
    sub_14292b8a0(((struct s_1400598b0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_60)), &local_68);
    v3 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v5 = *(ptr_u *)local_60;
        v4 = v3 >> 4;
        v6 = v3 & 0xf;
    } else {
        v5 = *(ptr_u *)local_60;
        v6 = v3 & 0xf;
        v4 = v3 >> 4;
        v7 = v4 * 144 + (uint64_t)v5 + (v6 << 3);
        *(uint32_u *)(v7 + 16) = local_68;
        *(uint8_t *)(v7 + 20) = 0;
    }
    v8 = v4 * 144 + (uint64_t)v5;
    v9 = sub_141a21050(v1, ((struct s_14035c1a0_32 *)(a2)), 0);
    v10 = v8 + (v6 << 3) + 20;
    v11 = *(uint8_t *)v10;
    if (v11 == (uint8_t)v9) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
    }
    if (v11 == 0) {
        *(uint8_t *)v10 = 1;
        sub_140019da0(a2->f0x0_32, local_64);
        local_68 = 6;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
        *(ptr_u *)&local_60[8] = v12;
        *(ptr_u *)&local_60[16] = (void *)&g_147bb4938;
        *(uint64_u *)&local_60[24] = 0;
        *(ptr_u *)&local_60[32] = (void *)&g_147bb4938;
        v13 = *(uint64_u *)&g_147bb4950;
        *(uint8_t *)&local_60[40] = 255;
        *(ptr_u *)&g_147bb4950 = local_60;
        *(uint64_u *)local_60 = v13;
        if (v12 != NULL) {
            do {
                v14 = v12->f0x0_64;
                v15 = v12->f0x8_64;
                if (v14 == 0) {
                    ((fn_t)v15)(&local_68);
                } else {
                    ((fn_t)v15)(v14, &local_68);
                }
                v16 = *(uint8_t *)&local_60[40];
                if (__builtin_expect(!!((v16 & 1) == 0), 0)) {
                    *(uint8_t *)&local_60[40] = v16 | 1;
                    v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_60[8]));
                } else {
                    v17 = ((struct s_14292c560_33 *)(*(ptr_u *)&local_60[8]));
                    if (__builtin_expect(!!(v17 == NULL), 0)) {
                        v18 = *(uint64_u *)&local_60[16];
                        if (__builtin_expect(!!(((((uint8_t)v18 & 1) == 0) | (v18 < 2)) != 0), 0)) {
                            v12 = NULL;
                            continue;
                        }
                        v19 = v18 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_60[16] = v19;
                        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)v19));
                    } else {
                        v12 = (struct s_14292c560_32 *)v17->f0x10_64;
                    }
                    *(ptr_u *)&local_60[8] = v12;
                }
            } while ((uint64_t)v12 != *(uint64_u *)&local_60[24]);
            v13 = *(uint64_u *)*(uint64_u *)&g_147bb4950;
        }
        *(uint64_u *)&g_147bb4950 = v13;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
    }
    sub_140019da0(a2->f0x0_32, &local_68);
    sub_14292b8a0(((struct s_1400598b0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_60)), &local_68);
    v20 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v21 = v20 >> 4;
        v22 = *(ptr_u *)local_60;
        v23 = v20 & 0xf;
    } else {
        v22 = *(ptr_u *)local_60;
        v23 = v20 & 0xf;
        v21 = v20 >> 4;
        *(uint32_u *)(((char *)(v22)) + v21 * 144 + (v23 << 3) + 16) = local_68;
    }
    *(uint8_t *)(((char *)(v22)) + v21 * 144 + (v23 << 3) + 20) = v9;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
}

void sub_14292c7b0(struct s_14292c7b0_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0xe0_8, 255);
    return;
}

void sub_14292c7c0(struct s_14292c7c0_0 *a1, struct s_14292c7c0_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0xc_32;
        if (v1 <= 14 && ((uint32_t)0x6008 >> (v1 & 0x1f)) & 1) {
            a1->f0xc9_8 = 1;
        }
    }
    return;
}

uint64_t sub_14292c7e0(struct s_14292c7e0_0 *a1, struct s_14292c7e0_1 *a2)
{
    struct s_14292c7e0_32 *v1;

    v1 = (struct s_14292c7e0_32 *)VCALL(a2, 1)(a2);
    if ((uint32_t)(uint64_t)v1 == 2) {
        v1 = (struct s_14292c7e0_32 *)a2->f0x8_64;
        if (v1->f0x100_32 == 0) {
            a1->f0xc9_8 = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_14292c820(struct s_14292c820_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v10;
    uint64_t v5, v6, v7, v8, v9;
    bool v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    if (a1->f0x64_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958))); return;
    }
    v2 = a1->f0x60_32 << 4;
    v1 = (void *)a1->f0x70_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = v3 & 0xf;
    v6 = (uint64_t)v2 * 5;
    v7 = (uint64_t)(v3 >> 4) * 80 + (v5 << 2);
    if (v7 == v6) {
        sub_1421b9bd0(__noarg, v5, v6);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958))); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        sub_14292c920(*(uint32_u *)(((char *)(v1)) + v9));
        if (v3 == v2) {
            v10 = v2;
            goto continue_b17;
        }
        v10 = v3 + 1;
        for (;;) {
            v11 = v10 == v2;
            if (v10 >= v2) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) goto continue_b17;
            v10 = v10 + 1;
        }
        v10 = v2;
    continue_b17:
        v5 = v10 & 0xf;
        v9 = (uint64_t)(v10 >> 4) * 80 + (v5 << 2) + 16;
        v3 = v10;
    } while (v9 != v8);
    v6 = __clobbered_r8;
    sub_1421b9bd0(__noarg, v5, v6);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958))); return;
}

void sub_14292c920(uint32_t a1)
{
    struct s_14292c920_32 *v1;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = (struct s_14292c920_32 *)((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_145b6bbc0();
    *(uint32_u *)local_30 = a1;
    *(ptr_u *)local_28 = local_30;
    *(uint32_u *)&local_30[4] = 5;
    *(ptr_u *)&local_28[8] = (void *)sub_14292c980;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141d86a20(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140007b80_0 *)(local_28)));
    return;
}

uint64_t sub_14292c980(struct s_14292c980_0 *a1, struct s_14292c980_1 *a2)
{
    struct s_14292c980_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_14292c980_33 *v6;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[41];

    v1 = (struct s_14292c980_32 *)sub_14292b780(((struct s_140032520_53 *)(a2)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14292c980_32 *)sub_14292b7c0(a2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14292c980_32 *)sub_14292b790(a2->f0x14_32, ((void *)(a2->f0x18_64)), a1->f0x0_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140019da0(a2->f0x0_32, local_4c);
    local_50 = a1->f0x4_32;
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
    *(ptr_u *)&local_48[8] = v1;
    *(ptr_u *)&local_48[16] = (void *)&g_147bb4938;
    *(uint64_u *)&local_48[24] = 0;
    *(ptr_u *)&local_48[32] = (void *)&g_147bb4938;
    v2 = *(uint64_u *)&g_147bb4950;
    *(uint8_t *)&local_48[40] = 255;
    *(ptr_u *)&g_147bb4950 = local_48;
    *(uint64_u *)local_48 = v2;
    if (v1 == NULL) {
        *(uint64_u *)&g_147bb4950 = v2;
        return (uint64_t)v1;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(&local_50);
        } else {
            ((fn_t)v4)(v3, &local_50);
        }
        v5 = *(uint8_t *)&local_48[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_48[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_48[8]));
        } else {
            v6 = ((struct s_14292c980_33 *)(*(ptr_u *)&local_48[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_48[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_48[16] = v8;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_14292c980_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_48[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_48[24]);
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4950));
    v2 = v1->f0x0_64;
    *(uint64_u *)&g_147bb4950 = v2;
    return (uint64_t)v1;
}

void sub_14292cab0(void)
{
    void *v1;
    struct class_146301050 *v2;

    v1 = *(ptr_u *)&g_1499aa6b8;
    if (v1 != NULL) {
        ((struct class_146301050 *)(v1))->sub_14292caf0();
        v2 = ((struct class_146301050 *)(*(ptr_u *)&g_1499aa6b8));
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_1499aa6b8 = 0;
    }
    return;
}

void class_146301050::sub_14292caf0()
{
    sub_14292cb20(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)));
    sub_14292cb90(((char *)((void *)this)) + 544); return;
}

void sub_14292cb20(struct s_14292cb20_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    sub_142f216d0();
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x4_32 = 0;
    a1->f0xe9_8 = 0;
    sub_1422310d0(((struct s_14041e8c0_0 *)(&g_147bb4978)), *(uint32_u *)&g_147bd2318); return;
}

void sub_14292cb90(void *a1)
{
    sub_14292c010(a1); return;
}

int32_t sub_14292cba0(uint32_t a1)
{
    struct s_14292cbe0_0 *v1;
    uint32_t local_14;

    v1 = ((struct s_14292cbe0_0 *)(*(ptr_u *)&g_147f00510));
    if (v1 == NULL) {
        return 0;
    }
    sub_140019da0(a1, &local_14);
    return ((struct class_146195668 *)(v1))->sub_14292cbe0(local_14);
}

int32_t class_146195668::sub_14292cbe0(uint32_t a2)
{
    struct s_14292cbe0_32 *v1;
    uint64_t v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = (struct s_14292cbe0_32 *)this->f0x2b0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_28 = (uint64_t)this;
        *(ptr_u *)&local_20[8] = (void *)sub_14292cc40;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        v2 = sub_14292cc70(v1->f0x40_32, ((void *)(v1->f0x48_64)), a2, ((struct s_140007b80_0 *)(local_20)));
    }
    return v2;
}

int8_t sub_14292cc40(void *a1, void *a2)
{
    struct s_14292cc40_32 *v1;
    uint8_t v2;

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)a1));
    v2 = (uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), a2) ^ 1;
    return v2;
}

int32_t sub_14292cc70(uint64_t a1, void *a2, uint32_t a3, struct s_14292cc70_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v19;
    uint128_t v4, v8;
    void *v7, *v10, *v20;
    uint64_t v17, v21, v22, v23, v24, v25;
    struct s_14292cc70_32 *v18;
    uint32_t local_34;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a4->f0x8_64 == 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v2 = (uint32_t)a1 << 4;
    } else {
        v3 = a1 - 1;
        v4 = (uint8_t)a3 & 0x7f;
        v5 = a3 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a3) goto continue_14292cce6;
                    v13 = v12 | (v6 << 4);
                    if (v13 == -1) {
                        v2 = (uint32_t)a1 << 4;
                        goto L_b16;
                    }
                    v14 = (uint32_t)a1 << 4;
                    if (v13 == v14) {
                        v2 = v13;
                        goto L_b16;
                    }
                    v2 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) goto L_b16;
                        v15 = v2 + 1;
                        if (v14 == v15) {
                            v2 = v14;
                            goto L_b16;
                        }
                        v2 = v15;
                    }
                continue_14292cce6:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v2 = (uint32_t)a1 << 4;
    }
L_b16:
    v17 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v17 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        return v1;
    }
    v18 = ((struct s_14003eee0_32 *)(*(ptr_u *)(((char *)(a2)) + (v17 + 16) + 8)));
    v19 = v18->f0x14_32;
    if (v19 == 0) {
        return v1;
    }
    v20 = (void *)v18->f0x18_64;
    v21 = (uint64_t)v19 << 2;
    v22 = 0;
    do {
        local_34 = *(uint32_u *)(((char *)(v20)) + v22);
        v23 = a4->f0x0_64;
        v24 = a4->f0x8_64;
        if (v23 == 0) {
            v25 = ((fn_t)v24)(&local_34);
        } else {
            v25 = ((fn_t)v24)(v23, &local_34);
        }
        if ((uint8_t)v25 != 0) {
            return 0;
        }
        v22 = v22 + 4;
    } while (v21 != v22);
    return v1;
}

int32_t sub_14292cde0(uint32_t a1)
{
    struct s_14292ce20_0 *v1;
    uint32_t local_14;

    v1 = ((struct s_14292ce20_0 *)(*(ptr_u *)&g_147f00510));
    if (v1 == NULL) {
        return 0;
    }
    sub_140019da0(a1, &local_14);
    return ((struct class_146195668 *)(v1))->sub_14292ce20(local_14);
}

int32_t class_146195668::sub_14292ce20(uint32_t a2)
{
    struct s_14292ce20_32 *v1;
    uint64_t v2;
    uint64_t local_28;
    uint8_t local_20[32];

    if (this->f0x2a0_64 != 0) {
        v1 = (struct s_14292ce20_32 *)this->f0x2b0_64;
        if (v1 != NULL) {
            local_28 = (uint64_t)this;
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            *(ptr_u *)&local_20[8] = (void *)sub_14292ce90;
            v2 = sub_14292cc70(v1->f0x40_32, ((void *)(v1->f0x48_64)), a2, ((struct s_140007b80_0 *)(local_20)));
            return v2;
        }
    }
    return 0;
}

int8_t sub_14292ce90(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 672);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   ^ 1;
    return v2;
}

uint64_t sub_14292ceb0(struct class_1463012d0 *a1, uint64_t a2, void *a3)
{
    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) == 0), 0)) {
        return a1->vt->vf12(a1, a3, a3);
    }
    return 0;
}

uint64_t class_146195668::sub_14292ced0(void *a2)
{
    struct class_1463012d0 *v1, *v4;
    uint64_t v2, v3;
    int64_t v5;

    v1 = (struct class_1463012d0 *)this->f0x2a0_64;
    v2 = this->f0x2b0_64;
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = sub_14292ceb0(v1, v2, a2);
        v4 = (struct class_1463012d0 *)this->f0x2a0_64;
        if ((uint8_t)v3 != 0) {
            v5 = f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))v4->vt->vf19)(v4, a2)) * 100.0f);
            return v5;
        }
        if ((uint8_t)sub_141cfae80(v4, this->f0x2b0_64, ((uint64_t)(a2)))   != 0) {
            return 100;
        }
    }
    return 0;
}

uint64_t sub_14292cf50(struct class_1463012d0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_28[32];

    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) == 0), 1)) {
        *(v256_u *)local_28 = *(v256_u *)a4;
        v1 = a1->vt->vf23(a1, a3, local_28);
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_14292cf90(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v14, v15;
    uint128_t v3, v7;
    void *v6, *v9, *v19;
    uint64_t v16, v17, v18;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = ((char *)(v6)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != a3) goto continue_14292cfec;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v12 == v13) {
                        v1 = v12;
                        goto L_b15;
                    }
                    v1 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto L_b15;
                        v14 = v1 + 1;
                        if (v13 == v14) {
                            v1 = v13;
                            goto L_b15;
                        }
                        v1 = v14;
                    }
                continue_14292cfec:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v16 = (uint64_t)(v1 >> 4) * 272;
    v17 = v16 + (uint8_t)(v1 << 4);
    if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v18 = (uint64_t)a2 + (v17 + 16) + 8;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0xa5b5ecb4, v16, v17)   != 0) {
                return *(ptr_u *)v18;
            }
        }
    }
    return NULL;
}

int32_t class_146195668::sub_14292d0b0(void *a2)
{
    uint32_t v1;
    struct s_14292d0b0_32 *v2;
    struct s_14292d0b0_33 *v3;
    struct class_1463012d0 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f58)));
    if (this->f0x2a0_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v2 = (struct s_14292d0b0_32 *)this->f0x2b0_64;
    if (v2 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v3 = (struct s_14292d0b0_33 *)sub_14292cf90(v2->f0x30_32, ((void *)(v2->f0x38_64)), *(uint32_u *)a2);
    if (v3 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    if (v3->f0x24_32 != 0) {
        if (v3->f0x14_32 == 0) {
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
            return v1;
        }
        v4 = (struct class_1463012d0 *)this->f0x2a0_64;
        v1 = ((uint32_t (*)(FD_ANYARGS))v4->vt->vf11)(v4, a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
    return v1;
}

int8_t sub_14292d130(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v15, v16, v17;
    uint128_t v3, v7;
    void *v6;
    uint64_t v12, v13;
    uint8_t v14;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a3) goto continue_14292d180;
                    v11 = v10 | (v5 << 4);
                    if (__builtin_expect(!!(v11 == -1), 1)) {
                        v1 = (uint32_t)a1 << 4;
                        v12 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                        if (v12 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                            v13 = v12 + 16;
                            v14 = *(uint8_t *)(((char *)(a2)) + v13 + 4);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v15 = (uint32_t)a1 << 4;
                    if (v11 == v15) {
                        v1 = v11;
                        v12 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                        if (v12 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                            v13 = v12 + 16;
                            v14 = *(uint8_t *)(((char *)(a2)) + v13 + 4);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v1 = v11;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 144 + (v1 & 0xf)))) goto continue_14292d1d3;
                        v12 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                        if (v12 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                            v13 = v12 + 16;
                            v14 = *(uint8_t *)(((char *)(a2)) + v13 + 4);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    continue_14292d1d3:
                        v16 = v1 + 1;
                        v1 = v16;
                    } while (v15 != v1);
                    v1 = v15;
                    v12 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                    if (v12 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                        v13 = v12 + 16;
                        v14 = *(uint8_t *)(((char *)(a2)) + v13 + 4);
                    } else {
                        v14 = 0;
                    }
                    return v14;
                continue_14292d180:
                    v17 = (v9 - 1) & v9;
                    v9 = v17;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v4 = v5 + 1;
        }
    }
    v12 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
    if (v12 != (uint64_t)((uint32_t)a1 << 4) * 9) {
        v13 = v12 + 16;
        v14 = *(uint8_t *)(((char *)(a2)) + v13 + 4);
    } else {
        v14 = 0;
    }
    return v14;
}

int32_t sub_14292d220(struct class_146301540 *a1, void *a2)
{
    struct s_14292d220_33 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v8;
    void *v7;
    uint8_t local_38[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    v1 = (struct s_14292d220_33 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    if (__builtin_expect(!!((uint8_t)sub_14292d130(a1->f0x8_32, ((void *)(a1->f0x10_64)), v3) != 0), 0)) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    v4 = ((uint64_t)(sub_14292cf90(v1->f0x30_32, ((void *)(v1->f0x38_64)), v3)));
    if (v4 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    if ((uint8_t)sub_14292d370(a1, v4 + 32) == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    sub_14292b8a0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_38)), a2);
    v5 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v7 = *(ptr_u *)local_38;
        v6 = v5 >> 4;
        v8 = v5 & 0xf;
    } else {
        v7 = *(ptr_u *)local_38;
        v8 = v5 & 0xf;
        v6 = v5 >> 4;
        *(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 16) = *(uint32_u *)a2;
    }
    *(uint8_t *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 20) = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_14292dc80(a1, 16, a2);
    } else {
        sub_14292dcb0(a1, 16, a2);
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    return v2;
}

int32_t sub_14292d370(struct class_146301540 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v10, v11, v13, v15, v16, v19, v21, v22, v23, v25, v26, v29, v30, v31, v33, v35, v36,
        v37, v38, v40, v43, v44, v45, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60,
        v62, v78, v79, v83, v94, v95, v97, v98, v100, v101, v102, v106, v107, v109, v110, v113, v115,
        v116, v117, v118, v119, v120, v121, v122, v127, v128;
    uint64_t v3, v5, v9, v24, v28, v51, v52, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v80,
        v84, v87, v89, v90, v96, v103, v104, v123, v124;
    void *v4, *v7, *v12, *v17, *v20, *v27, *v34, *v41, *v72, *v73, *v75, *v76, *v77, *v81, *v85, *v86,
        *v88, *v91, *v92, *v93, *v99, *v105, *v111, *v114, *v125, *v126;
    struct s_14292d370_33 *v6;
    struct s_14292d370_34 *v8;
    uint128_t v14, v18, v42, v82, v108, v112;
    uint8_t v32, v39;
    uint32_t local_e0;
    uint8_t local_d9;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    if (a1->f0x78_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v1;
    }
    v2 = *(uint32_u *)(a2 + 4);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v1;
    }
    v3 = *(uint64_u *)(a2 + 8);
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_a8[48] = v3 + ((uint64_t)v2 << 2);
    v5 = *(uint64_u *)v4;
    local_cc = 0;
    local_e0 = 0;
    *(uint64_u *)local_c8 = 0;
    *(ptr_u *)&local_a8[40] = ((char *)((void *)a1)) + 24;
    local_b8 = v5 + 5192;
    v6 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24));
    v7 = NULL;
    for (;;) {
        v8 = (struct s_14292d370_34 *)a1->f0x78_64;
        v9 = sub_14292dd50(v8->f0x10_32, ((void *)(v8->f0x18_64)), *(uint32_u *)v3);
        if (v9 == 0) goto continue_b74;
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf3)(a1, v9)   == 0) goto continue_b74;
        local_cc = local_cc + 1;
        v10 = v6->f0x0_32;
        if (v10 != 0) {
            v11 = *(uint32_u *)v3;
            v12 = (void *)a1->f0x20_64;
            v13 = v10 - 1;
            v14 = (uint8_t)v11 & 0x7f;
            v15 = v11 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = ((char *)(v12)) + (uint64_t)v16 * 656;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = ((char *)(v17)) + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        a2 = (uint64_t)v22 * 5;
                        if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 40) != v11) goto continue_14292d4b8;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) goto break_b19;
                        v24 = (uint64_t)v12 + (uint64_t)(v23 >> 4) * 656 + (uint64_t)(v22 & 0xf) * 40 + 52;
                        *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                        v25 = local_e0;
                        if (v25 != *(uint32_u *)local_c8) {
                            v26 = v25;
                            v27 = v7;
                        } else {
                            v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                            *(uint64_u *)local_c8 = v28;
                            v27 = (void *)sub_144d9c140(4, v28 << 2);
                            v29 = local_e0;
                            if (v29 == 0) {
                                v26 = v29;
                            } else {
                                memcpy(v27, v7, (uint64_t)v25 << 2);
                                v26 = local_e0;
                            }
                            if (v7 != NULL) {
                                sub_144d9c130(((uint64_t)(v7)));
                                v26 = local_e0;
                            }
                        }
                        v30 = *(uint32_u *)v3;
                        local_e0 = v26 + 1;
                        *(uint32_u *)(((char *)(v27)) + ((uint64_t)v25 << 2)) = v30;
                        v7 = v27;
                        goto continue_b74;
                    continue_14292d4b8:
                        v31 = (v21 - 1) & v21;
                        v21 = v31;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b19:
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)local_b8 == 0) {
            *(uint8_t *)&local_a8[24] = 0;
        }
        *(uint32_u *)&local_a8[28] = 1;
        v32 = ((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1, v9, local_a8);
        local_d9 = v32;
        if (v32 != 0) {
            local_d8 = (uint64_t)v7;
            local_c0 = v3;
            for (;;) {
                v33 = a1->f0x18_32;
                v34 = (void *)a1->f0x20_64;
                if (v33 == 0) {
                    v35 = 0;
                    v36 = 0;
                } else {
                    v37 = *(uint32_u *)v3;
                    v38 = v33 - 1;
                    v39 = (uint8_t)v37 & 0x7f;
                    v40 = (v37 >> 7) & v38;
                    for (;;) {
                        v41 = ((char *)(v34)) + (uint64_t)v40 * 656;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v43 != 0), 1)) {
                            a2 = (uint64_t)v41 + 16;
                            v44 = (uint16_t)v43;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint32_u *)(a2 + (uint64_t)v45 * 40) != v37) goto continue_14292d64b;
                                v46 = v33 << 4;
                                v47 = v45 | (v40 << 4);
                                if (v47 == v46) {
                                    v48 = v46;
                                } else {
                                    v49 = v47;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v49 >> 4) * 656 + (v49 & 0xf)))) {
                                            v48 = v49;
                                            goto L_b60;
                                        }
                                        v50 = v49 + 1;
                                        v49 = v50;
                                    } while (v46 != v49);
                                    v48 = v46;
                                }
                            L_b60:
                                v51 = v48 >> 4;
                                v52 = v48 & 0xf;
                                goto break_b61;
                            continue_14292d64b:
                                v53 = (v44 - 1) & v44;
                                v44 = v53;
                            } while (v44 != 0);
                        }
                        v54 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        if (v54 != 0) break;
                        v40 = (v40 + 1) & v38;
                    }
                    v55 = a1->f0x1c_32;
                    if (v55 != v33 * 1392 / 100) {
                        v56 = ctz32(v54);
                        *(uint8_t *)(((char *)(v41)) + v56) = v39;
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                        v57 = (v40 << 4) | v56;
                        v34 = (void *)a1->f0x20_64;
                        v58 = a1->f0x18_32 << 4;
                        if (v57 == v58) {
                            v59 = v57;
                        } else {
                            v59 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v59 >> 4) * 656 + (v59 & 0xf)))) break;
                                v60 = v59 + 1;
                                if (v58 == v60) {
                                    v59 = v58;
                                    break;
                                }
                                v59 = v60;
                            }
                        }
                        v52 = v59 & 0xf;
                        v51 = v59 >> 4;
                        a2 = v52 * 5;
                        v61 = v51 * 656 + (uint64_t)v34 + v52 * 40;
                        *(uint32_u *)(v61 + 16) = *(uint32_u *)local_c0;
                        *(uint128_u *)(v61 + 24) = 0;
                        *(uint64_u *)(v61 + 40) = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)local_b8 == 0) {
                            *(uint8_t *)(v61 + 48) = 0;
                        }
                        *(uint32_u *)(v61 + 52) = 1;
                        break;
                    }
                    v35 = v55;
                    v36 = v33;
                }
                v62 = v35 << 1;
                local_b0 = (uint64_t)v34;
                v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                v64 = (v63 >> 1) | v63;
                v65 = (v64 >> 2) | v64;
                v66 = (v65 >> 4) | v65;
                v67 = (v66 >> 8) | v66;
                v68 = ((v67 >> 16) | v67) + 1;
                v69 = (v68 >> 4) * 656;
                v70 = sub_144d9c140(16, v69);
                a1->f0x20_64 = v70;
                a1->f0x18_32 = (uint32_t)(v68 >> 4);
                v71 = 0;
                do {
                    *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v70 + v71))) + 8) = 0x8080808080808080;
                    v71 = v71 + 656;
                } while (v69 != v71);
                if (v36 != 0) {
                    v72 = (void *)local_b0;
                    *(ptr_u *)&local_a8[56] = ((char *)(v72)) + (uint64_t)v36 * 656;
                    do {
                        v73 = ((char *)(v72)) + 16;
                        v74 = 0;
                        do {
                            v75 = ((char *)(v72)) + v74;
                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b51;
                            v76 = (void *)a1->f0x20_64;
                            v77 = ((char *)(v73)) + v74 * 40;
                            v78 = *(uint32_u *)v77;
                            v79 = a1->f0x18_32 - 1;
                            v80 = (v78 >> 7) & v79;
                            for (;;) {
                                v81 = ((char *)(v76)) + v80 * 656;
                                v82 = *(uint128_t *)v81;
                                v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                if (v83 != 0) break;
                                v80 = ((uint32_t)v80 + 1) & v79;
                            }
                            v84 = ctz32(v83);
                            *(uint8_t *)(((char *)(v81)) + v84) = (uint8_t)v78 & 0x7f;
                            v85 = ((char *)(v81)) + v84 * 40;
                            *(uint32_u *)(((char *)(v85)) + 16) = *(uint32_u *)v77;
                            v86 = ((char *)(v77)) + 8;
                            *(uint64_u *)v86 = 0;
                            v87 = *(uint64_u *)v86;
                            *(uint64_u *)(((char *)(v85)) + 24) = v87;
                            *(uint128_u *)(((char *)(v85)) + 32) = *(uint128_u *)(((char *)(v77)) + 16);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_b8 == 0) {
                                *(uint8_t *)(((char *)(v85)) + 48) = 0;
                            }
                            *(uint8_t *)(((char *)(v85)) + 48) = *(uint8_t *)(((char *)(v77)) + 32);
                            *(uint32_u *)(((char *)(v85)) + 52) = *(uint32_u *)(((char *)(v77)) + 36);
                            *(uint8_t *)v75 = 128;
                            v88 = *(ptr_u *)v86;
                            if (v88 != NULL) {
                                VCALL(v88, 0)(v88, 1);
                            }
                        continue_b51:
                            v74 = v74 + 1;
                        } while (v74 != 16);
                        v72 = ((char *)(v72)) + 656;
                    } while ((uint64_t)v72 != *(uint64_u *)&local_a8[56]);
                }
                v89 = local_b0;
                v3 = local_c0;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
            }
        break_b61:
            v90 = v51 * 656 + (uint64_t)v34 + v52 * 40;
            v91 = (void *)(v90 + 24);
            v92 = *(ptr_u *)local_a8;
            v93 = *(ptr_u *)v91;
            if (v93 != v92) {
                *(uint64_u *)local_a8 = 0;
                *(ptr_u *)v91 = v92;
                if (v93 != NULL) {
                    VCALL(v93, 0)(v93, 1);
                }
            }
            v94 = local_e0;
            v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[40]));
            *(uint128_u *)(v90 + 32) = *(uint128_u *)&local_a8[8];
            *(uint8_t *)(v90 + 48) = *(uint8_t *)&local_a8[24];
            *(uint32_u *)(v90 + 52) = *(uint32_u *)&local_a8[28];
            if (v94 != *(uint32_u *)local_c8) {
                v3 = local_c0;
                v95 = v94;
                v7 = (void *)local_d8;
            } else {
                v96 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                *(uint64_u *)local_c8 = v96;
                v7 = (void *)sub_144d9c140(4, v96 << 2);
                v97 = local_e0;
                a2 = local_d8;
                v3 = local_c0;
                if (v97 == 0) {
                    v95 = v97;
                } else {
                    memcpy(v7, ((void *)(a2)), (uint64_t)v97 << 2);
                    v95 = local_e0;
                }
                if (a2 != 0) {
                    sub_144d9c130(a2);
                    v95 = local_e0;
                }
            }
            v98 = *(uint32_u *)v3;
            local_e0 = v95 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)v95 << 2)) = v98;
        }
        v99 = *(ptr_u *)local_a8;
        if (v99 != NULL) {
            VCALL(v99, 0)(v99, 1);
        }
        if (local_d9 == 0) break;
    continue_b74:
        v3 = v3 + 4;
        if (v3 == *(uint64_u *)&local_a8[48]) break;
    }
    v100 = local_e0;
    v101 = local_cc;
    v102 = (a2 & 0xffffffffffffff00) | (uint8_t)(v100 == v101);
    if (v100 != v101) {
        local_d8 = (uint64_t)v7;
        if (v100 != 0) {
            v103 = local_d8 + ((uint64_t)v100 << 2);
            v104 = v6->f0x0_32;
            do {
                v105 = (void *)a1->f0x20_64;
                v103 = v103 - 4;
                if ((uint32_t)v104 != 0) {
                    v106 = *(uint32_u *)v103;
                    v107 = v104 - 1;
                    v108 = (uint8_t)v106 & 0x7f;
                    v109 = v106 >> 7;
                    for (;;) {
                        v110 = v109 & v107;
                        v111 = ((char *)(v105)) + (uint64_t)v110 * 656;
                        v112 = *(uint128_t *)v111;
                        v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v113 != 0) {
                            v114 = ((char *)(v111)) + 16;
                            v115 = (uint16_t)v113;
                            do {
                                v116 = ctz32(v115);
                                if (*(uint32_u *)(((char *)(v114)) + (uint64_t)v116 * 40) != v106) goto continue_14292db48;
                                v117 = v116 | (v110 << 4);
                                if (v117 == -1) goto break_b105;
                                v118 = (uint32_t)v104 << 4;
                                if (v117 == v118) {
                                    v119 = v117;
                                    v120 = v117;
                                    goto L_b107;
                                }
                                v119 = v117;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v105)) + (uint64_t)(v119 >> 4) * 656 + (v119 & 0xf)))) {
                                        v120 = v118;
                                        goto L_b107;
                                    }
                                    v121 = v119 + 1;
                                    if (v118 == v121) {
                                        v120 = v118;
                                        goto L_b106;
                                    }
                                    v119 = v121;
                                }
                            continue_14292db48:
                                v122 = (v115 - 1) & v115;
                                v115 = v122;
                            } while (v115 != 0);
                        }
                        if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) break;
                        v109 = v110 + 1;
                    }
                }
            break_b105:
                v120 = (uint32_t)v104 << 4;
            L_b106:
                v119 = v120;
            L_b107:
                v123 = (uint64_t)(v119 >> 4) * 656;
                v124 = (v119 & 0xf) * 40 + v123;
                if (v124 == (uint64_t)((uint32_t)v104 & 0xfffffff) * 656) continue;
                v125 = ((char *)(v105)) + v124;
                v126 = ((char *)(v125)) + 52;
                v127 = *(uint32_u *)v126;
                *(uint32_u *)v126 = v127 - 1;
                if (v127 != 1) continue;
                a1->vt->vf5(a1, ((char *)(v125)) + 24, v123);
                while (v120 != v119) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v105)) + (uint64_t)(v119 >> 4) * 656 + (v119 & 0xf)))) {
                        v120 = v119;
                        goto L_b114;
                    }
                    v128 = v119 + 1;
                    v119 = v128;
                }
            L_b114:
                sub_14292de70(v6, v120);
                v104 = v6->f0x0_32;
            } while (v103 != local_d8);
        }
        v7 = (void *)local_d8;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
            return v1;
        }
    } else if (v7 == NULL) {
        v1 = (v3 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v1;
    }
    sub_144d9c130(((uint64_t)(v7)));
    v1 = v102;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    return v1;
}

void sub_14292dc80(struct s_1459dcb80_0 *a1, uint32_t a2, void *a3)
{
    uint8_t local_20[16];

    ((struct class_146188928 *)((struct class_146188928 *)local_20))->ctor_2(a2, a3);
    sub_1459dcb80(a1, ((struct class_146188928 *)(local_20)));
    return;
}

void sub_14292dcb0(struct s_14292dd00_0 *a1, uint32_t a2, void *a3)
{
    uint8_t local_20[16];

    ((struct class_146188928 *)((struct class_146188928 *)local_20))->ctor_2(a2, a3);
    sub_14292dd00(a1, ((struct class_146188928 *)(local_20)));
    return;
}

struct class_146188928 *class_146188928::ctor_2(uint32_t a2, void *a3)
{
    this->vt = ((struct class_146188928_vtbl *)((void *)&g_146188928));
    this->f0x8_32 = a2;
    this->f0xc_32 = *(uint32_u *)a3;
    return this;
}

void sub_14292dd00(struct s_14292dd00_0 *a1, struct class_146188928 *a2)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        v2 = a1->f0x50_64;
        if (v2 == 0) {
            ((fn_t)v1)(a2);
        } else {
            ((fn_t)v1)(v2, a2);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0))); return;
}

uint64_t sub_14292dd50(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v14, v15;
    uint128_t v3, v7;
    void *v6, *v9, *v19;
    uint64_t v16, v17, v18;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = ((char *)(v6)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != a3) goto continue_14292ddac;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v12 == v13) {
                        v1 = v12;
                        goto L_b15;
                    }
                    v1 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto L_b15;
                        v14 = v1 + 1;
                        if (v13 == v14) {
                            v1 = v13;
                            goto L_b15;
                        }
                        v1 = v14;
                    }
                continue_14292ddac:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v16 = (uint64_t)(v1 >> 4) * 272;
    v17 = v16 + (uint8_t)(v1 << 4);
    if (v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v18 = (uint64_t)a2 + (v17 + 16) + 8;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x5c429249, v16, v17)   != 0) {
                return *(uint64_u *)v18;
            }
        }
    }
    return 0;
}

void sub_14292de70(struct s_14292de70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v25, v26;
    uint64_t v4, v6, v14, v16, v18, v27, v34, v35;
    void *v5, *v7, *v19, *v20, *v21, *v22, *v23, *v28, *v29, *v30, *v31, *v32, *v33, *v36;
    uint128_t v8, v24;
    struct s_14292de70_32 *v13;
    uint8_t v17;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 656;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_14292de70_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b18;
                }
                v13 = ((struct s_14292de70_32 *)(((char *)((void *)v13)) + 40));
            }
            v17 = *(uint8_t *)(((char *)(v7)) + v14);
            v18 = v3;
            v19 = ((char *)(v5)) + (uint64_t)v2 * 656;
            *(uint8_t *)(((char *)(v19)) + v18) = v17;
            v20 = ((char *)(v19)) + v18 * 40;
            *(uint32_u *)(((char *)(v20)) + 16) = v13->f0x0_32;
            v21 = ((char *)(v20)) + 24;
            v22 = *(ptr_u *)v21;
            v23 = (void *)v13->f0x8_64;
            if (v22 != v23) {
                v13->f0x8_64 = 0;
                *(ptr_u *)v21 = v23;
                if (v22 != NULL) {
                    VCALL(v22, 0)(v22, 1, v17, v12);
                }
            }
            *(uint128_u *)(((char *)(v20)) + 32) = *(uint128_u *)(((char *)((void *)v13)) + 16);
            *(uint8_t *)(((char *)(v20)) + 48) = v13->f0x20_8;
            *(uint32_u *)(((char *)(v20)) + 52) = v13->f0x24_32;
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v16 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v26 = v16 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            v28 = ((char *)(v7)) + (uint64_t)v26 * 40;
            v29 = ((char *)(v7)) + v27 * 40;
            *(uint8_t *)(((char *)(v7)) + v27) = *(uint8_t *)(((char *)(v7)) + v26);
            *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)(((char *)(v28)) + 16);
            v30 = ((char *)(v29)) + 24;
            v31 = *(ptr_u *)v30;
            v32 = ((char *)(v28)) + 24;
            v33 = *(ptr_u *)v32;
            if (v31 != v33) {
                *(uint64_u *)v32 = 0;
                *(ptr_u *)v30 = v33;
                if (v31 != NULL) {
                    VCALL(v31, 0)(v31, 1, v27);
                }
            }
            *(uint128_u *)(((char *)(v29)) + 32) = *(uint128_u *)(((char *)(v28)) + 32);
            *(uint8_t *)(((char *)(v29)) + 48) = *(uint8_t *)(((char *)(v28)) + 48);
            *(uint32_u *)(((char *)(v29)) + 52) = *(uint32_u *)(((char *)(v28)) + 52);
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b18:
        if (__builtin_expect(!!((uint32_t)v16 != 16), 1)) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v34 = v3;
    v35 = (uint64_t)v2 * 656 + (uint64_t)v5;
    *(uint8_t *)(v34 + v35) = 128;
    v36 = *(ptr_u *)(v35 + v34 * 40 + 24);
    if (v36 != NULL) {
        VCALL(v36, 0)(v36, 1);
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int32_t sub_14292e0a0(void *a1)
{
    struct s_14292e0c0_0 *v1;

    v1 = ((struct class_146195668 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        return ((struct class_146195668 *)(v1))->sub_14292e0c0(a1);
    }
    return 0;
}

int32_t class_146195668::sub_14292e0c0(void *a2)
{
    uint32_t v1;
    struct class_146301540 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f58)));
    if ((uint8_t)this->sub_14292d0b0(a2) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v2 = (struct class_146301540 *)this->f0x2a8_64;
    if (v2 == NULL || this->f0x2b0_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    if ((uint8_t)sub_14292d130(v2->f0x8_32, ((void *)(v2->f0x10_64)), *(uint32_u *)a2) != 0) {
        v1 = (uint32_t)sub_14292e140(v2, a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
    return v1;
}

int32_t sub_14292e140(struct s_14292e140_0 *a1, void *a2)
{
    struct s_14292e140_33 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v8;
    void *v7;
    uint8_t local_38[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    v1 = (struct s_14292e140_33 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    if ((uint8_t)sub_14292d130(a1->f0x8_32, ((void *)(a1->f0x10_64)), v3) == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    v4 = ((uint64_t)(sub_14292cf90(v1->f0x30_32, ((void *)(v1->f0x38_64)), v3)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    if ((uint8_t)sub_14292e290(a1, ((struct s_1400095e0_32 *)(v4 + 32))) == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
        return v2;
    }
    sub_14292b8a0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_38)), a2);
    v5 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v7 = *(ptr_u *)local_38;
        v6 = v5 >> 4;
        v8 = v5 & 0xf;
    } else {
        v7 = *(ptr_u *)local_38;
        v8 = v5 & 0xf;
        v6 = v5 >> 4;
        *(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 16) = *(uint32_u *)a2;
    }
    *(uint8_t *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 20) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_14292dc80(a1, 17, a2);
    } else {
        sub_14292dcb0(a1, 17, a2);
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    return v2;
}

int32_t sub_14292e290(struct s_14292e290_0 *a1, struct s_14292e290_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v11, v12, v14, v16, v17, v20, v22, v23, v26, v31, v32, v33, v34, v36,
        v37, v40, v42, v43, v44, v45, v46, v47, v52, v53, v54;
    void *v3, *v13, *v18, *v21, *v25, *v27, *v29, *v30, *v38, *v41, *v50, *v51;
    uint64_t v5, v8, v10, v24, v28, v48, v49;
    struct s_14292e290_32 *v9;
    uint128_t v15, v19, v35, v39;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    if (a1->f0x78_64 == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x4_32;
        if (v2 == 0) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
            v4 = a2->f0x4_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            } else {
                v5 = ((uint64_t)v4 << 2) + a2->f0x8_64;
                local_48 = (uint64_t)&a1->f0x18_32;
                v6 = 0;
                v7 = 0;
                v8 = v2;
                do {
                    v9 = (struct s_14292e290_32 *)a1->f0x78_64;
                    v5 = v5 - 4;
                    v10 = sub_14292dd50(v9->f0x10_32, ((void *)(v9->f0x18_64)), *(uint32_u *)v5);
                    if (v10 == 0) continue;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, v10)   == 0) continue;
                    v6 = v6 + 1;
                    v11 = a1->f0x18_32;
                    if (v11 == 0) continue;
                    v12 = *(uint32_u *)v5;
                    v13 = (void *)a1->f0x20_64;
                    v14 = v11 - 1;
                    v15 = (uint8_t)v12 & 0x7f;
                    v16 = v12 >> 7;
                    for (;;) {
                        v17 = v16 & v14;
                        v18 = ((char *)(v13)) + (uint64_t)v17 * 656;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = ((char *)(v18)) + 16;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 40) != v12) goto continue_14292e39e;
                                if ((v23 | (v17 << 4)) == -1) goto break_b23;
                                v24 = v7;
                                if (__builtin_expect(!!(v7 != (uint32_t)v8), 1)) {
                                    v25 = v3;
                                } else {
                                    local_50 = v24;
                                    v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                                    v25 = (void *)sub_144d9c140(4, v8 << 2);
                                    if (v7 != 0) {
                                        memcpy(v25, v3, v24 << 2);
                                    }
                                    if (__builtin_expect(!!(v3 != NULL), 1)) {
                                        sub_144d9c130(((uint64_t)(v3)));
                                    }
                                }
                                *(uint32_u *)(((char *)(v25)) + (v24 << 2)) = *(uint32_u *)v5;
                                v7 = v7 + 1;
                                v3 = v25;
                                goto break_b23;
                            continue_14292e39e:
                                v26 = (v22 - 1) & v22;
                                v22 = v26;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                break_b23:;
                } while (v5 != a2->f0x8_64);
                if (__builtin_expect(!!(v7 != v6), 0)) {
                    v1 = 0;
                } else if (v7 == 0) {
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                } else {
                    v27 = ((char *)(v3)) + ((uint64_t)v7 << 2);
                    v28 = a1->f0x18_32;
                    v29 = v3;
                    do {
                        v30 = (void *)a1->f0x20_64;
                        if ((uint32_t)v28 == 0) {
                            v31 = (uint32_t)v28 << 4;
                            v32 = v31;
                        } else {
                            v33 = *(uint32_u *)v29;
                            v34 = v28 - 1;
                            v35 = (uint8_t)v33 & 0x7f;
                            v36 = v33 >> 7;
                            for (;;) {
                                v37 = v36 & v34;
                                v38 = ((char *)(v30)) + (uint64_t)v37 * 656;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v40 != 0) {
                                    v41 = ((char *)(v38)) + 16;
                                    v42 = (uint16_t)v40;
                                    do {
                                        v43 = ctz32(v42);
                                        if (*(uint32_u *)(((char *)(v41)) + (uint64_t)v43 * 40) != v33) goto continue_14292e4cb;
                                        v44 = v43 | (v37 << 4);
                                        if (v44 == -1) {
                                            v31 = (uint32_t)v28 << 4;
                                            v32 = v31;
                                            goto L_b43;
                                        }
                                        v45 = (uint32_t)v28 << 4;
                                        if (v44 == v45) {
                                            v32 = v44;
                                            v31 = v44;
                                            goto L_b43;
                                        }
                                        v32 = v44;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 656 + (v32 & 0xf)))) {
                                                v31 = v45;
                                                goto L_b43;
                                            }
                                            v46 = v32 + 1;
                                            if (v45 == v46) {
                                                v31 = v45;
                                                v32 = v31;
                                                goto L_b43;
                                            }
                                            v32 = v46;
                                        }
                                    continue_14292e4cb:
                                        v47 = (v42 - 1) & v42;
                                        v42 = v47;
                                    } while (v42 != 0);
                                }
                                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                                v36 = v37 + 1;
                            }
                            v31 = (uint32_t)v28 << 4;
                            v32 = v31;
                        }
                    L_b43:
                        v48 = (uint64_t)(v32 >> 4) * 656;
                        v49 = (v32 & 0xf) * 40 + v48;
                        if (v49 == (uint64_t)((uint32_t)v28 & 0xfffffff) * 656) goto continue_b51;
                        v50 = ((char *)(v30)) + v49;
                        v51 = ((char *)(v50)) + 52;
                        v52 = *(uint32_u *)v51;
                        *(uint32_u *)v51 = v52 - 1;
                        if (v52 != 1) goto continue_b51;
                        VCALL(a1, 5)(a1, ((char *)(v50)) + 24, v48);
                        if (v32 == v31) {
                            sub_14292de70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v31);
                            v28 = a1->f0x18_32;
                        } else {
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 656 + (v32 & 0xf)))) goto continue_14292e595;
                                v53 = v32;
                                sub_14292de70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v53);
                                v28 = a1->f0x18_32;
                                goto continue_b51;
                            continue_14292e595:
                                v54 = v32 + 1;
                                v32 = v54;
                            } while (v31 != v32);
                            sub_14292de70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v31);
                            v28 = a1->f0x18_32;
                        }
                    continue_b51:
                        v29 = ((char *)(v29)) + 4;
                    } while (v29 != v27);
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
            }
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fe0)));
    return v1;
}

void *sub_14292e600(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)(a2)) + (v1 << 2);
        if (*(uint32_u *)v2 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return NULL;
        }
    }
    return v2;
}

void sub_14292e630(struct s_14292c3e0_0 *a1, uint8_t a2, uint64_t a3, struct s_14292c4e0_1 *a4, uint64_t a5)
{
    struct s_14292e630_32 *v1;
    int64_t v2;

    v1 = (struct s_14292e630_32 *)a5;
    if (__builtin_expect(!!(a2 == 4), 1)) {
        sub_14292e6e0(v1, a2, a3); return;
    }
    if (a2 != 1) {
        v2 = v1->f0x50_64;
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, 1, v2, a4); return;
    }
    if ((uint32_t)a3 == 0) {
        return;
    }
    sub_14292e670(a1, a4, v1); return;
}

void sub_14292e670(struct s_14292c3e0_0 *a1, struct s_14292c4e0_1 *a2, struct s_14292e670_2 *a3)
{
    int64_t v1;
    struct s_14292c4e0_1 *v2;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = a3->f0x58_64;
    if (v1 == 0) {
        v2 = a2;
    } else {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        v2 = (struct s_14292c4e0_1 *)__clobbered_rdx;
    }
    *(uint64_u *)&local_79[65] = a3->f0x50_64;
    *(uint64_u *)&local_79[73] = v1;
    *(uint64_u *)&local_79[81] = a3->f0x60_64;
    sub_14292c3e0(a1, v2, a2, ((struct s_14006be10_32 *)(local_88)));
    return;
}

void sub_14292e6e0(struct s_14292e6e0_0 *a1, uint64_t a2, uint64_t a3)
{
    int64_t v1;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_69 & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        a3 = __clobbered_r8;
    }
    *(uint64_u *)&local_69[65] = a1->f0x50_64;
    *(uint64_u *)&local_69[73] = v1;
    *(uint64_u *)&local_69[81] = a1->f0x60_64;
    sub_14292c300(((uint64_t)((struct class_146301bb0 *)__noarg)), __noarg, a3, ((struct s_1402432d0_32 *)(local_78)));
    return;
}

int32_t class_146301050::sub_14292e740(uint64_t a2)
{
    uint8_t local_68[104];

    *(uint128_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[96] = 0;
    return this->sub_14292e770(a2, ((struct s_1402432d0_32 *)(local_68)));
}

int32_t class_146301050::sub_14292e770(uint64_t a2, struct s_1402432d0_32 *a3)
{
    struct s_14292e770_32 *v1;
    uint32_t v2, v4, v5, v8, v14, v27;
    void *v3, *v6, *v12, *v13, *v16;
    bool v7;
    struct s_1403c9020_0 *v9;
    uint64_t v10, v11, v18, v20, v22, v23, v24, v25, v28, v29;
    struct s_1403c9020_0 *v15, *v17;
    struct s_14292c3e0_0 *v19;
    struct s_14292c4e0_1 *v21;
    struct s_1403c9020_0 *v26;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = (struct s_14292e770_32 *)sub_14292b7e0(this->f0x228_32, ((void *)(this->f0x230_64)), *(uint32_u *)a2);
    if (v1 == NULL) {
        if (a3->f0x50_64 == 0) {
            v2 = 0;
        } else {
            v3 = ((char *)((void *)this)) + 568;
            sub_14292ead0(((struct s_140003c30_33 *)(local_40)));
            sub_14292e630(((struct s_1409dd7f0_0 *)(v3)), 0, *(uint32_u *)&local_40[4], ((struct s_14292c4e0_1 *)(*(uint64_u *)&local_40[8])), ((uint64_t)(a3)));
            sub_14292eae0(((struct s_140003c30_33 *)(local_40)));
            v2 = 0;
        }
    } else {
        *(uint128_t *)local_68 = 0;
        if ((uint8_t)sub_141a21050(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)), ((struct s_14035c1a0_32 *)(v1)), ((struct s_1413b6810_0 *)(local_68))) == 0) {
            if (__builtin_expect(!!(a3->f0x50_64 != 0), 1)) {
                v4 = *(uint32_u *)&local_68[4];
                v5 = *(uint32_u *)local_68;
                *(uint64_u *)local_50 = 0;
                if (((v5 != 0) | (v4 == 0)) != 1) {
                    v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
                    *(ptr_u *)&local_50[8] = v6;
                    v7 = v6 == NULL;
                    if (v7) {
                        __trap("bp");
                    }
                    v8 = *(uint32_u *)&local_68[4];
                    if (v8 == 0) {
                        a2 = 0;
                    } else {
                        v9 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
                        v10 = (uint64_t)v8 << 4;
                        v11 = 0;
                        do {
                            v12 = ((char *)(v6)) + v11;
                            if (v12 != NULL) {
                                v13 = ((char *)((void *)v9)) + v11;
                                *(uint128_u *)v12 = *(uint128_u *)v13;
                                *(uint128_u *)v13 = 0;
                            }
                            v11 = v11 + 16;
                        } while (v10 != v11);
                        do {
                            sub_1403c9020(v9);
                            v9 = ((struct s_140008d40_0 *)(((char *)((void *)v9)) + 16));
                            v10 = v10 - 16;
                        } while (v10 != 0);
                        a2 = *(uint32_u *)&local_68[4];
                    }
                    v14 = *(uint32_u *)local_68;
                    *(uint64_u *)local_68 = 0;
                    *(uint32_u *)local_50 = v14;
                    *(uint32_u *)&local_50[4] = a2;
                    if (!v7) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                } else {
                    *(uint32_u *)local_50 = v5;
                    *(uint32_u *)&local_50[4] = v4;
                    *(uint32_u *)&local_68[4] = 0;
                    a2 = v4;
                }
                v15 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
                *(uint64_u *)&local_68[8] = 0;
                *(uint32_u *)local_68 = 0;
                v16 = ((char *)((void *)this)) + 568;
                *(ptr_u *)&local_50[8] = v15;
                sub_14292eaf0(((struct s_140003c30_33 *)(local_40)), ((struct s_1400095e0_32 *)(local_50)));
                sub_14292e630(((struct s_1409dd7f0_0 *)(v16)), 1, *(uint32_u *)&local_40[4], ((struct s_14292c4e0_1 *)(*(uint64_u *)&local_40[8])), ((uint64_t)(a3)));
                sub_14292eae0(((struct s_140003c30_33 *)(local_40)));
                if ((uint32_t)a2 != 0) {
                    v17 = v15;
                    v18 = (uint64_t)(uint32_t)a2 << 4;
                    for (;;) {
                        sub_1403c9020(v17);
                        a2 = v18 - 16;
                        if (v18 != 16) {
                            v17 = ((struct s_140008d40_0 *)(((char *)((void *)v17)) + 16));
                            v18 = a2;
                        } else {
                            break;
                        }
                    }
                }
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
            }
            v2 = (a2 & 0xffffffffffffff00) | 1;
        } else {
            if ((uint8_t)sub_14292cba0(v1->f0x0_32) == 0) {
                if (a3->f0x50_64 == 0) {
                    v2 = (a2 & 0xffffffffffffff00) | 2;
                    goto L_b35;
                }
                v19 = ((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568));
                sub_14292ead0(((struct s_140003c30_33 *)(local_40)));
                v20 = *(uint32_u *)&local_40[4];
                v21 = ((struct s_14292c4e0_1 *)(*(ptr_u *)&local_40[8]));
                local_78 = (uint64_t)a3;
                v22 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v23 = (uint64_t)local_40;
                v2 = (a2 & 0xffffffffffffff00) | 2;
            } else {
                v24 = sub_14292cde0(v1->f0x0_32);
                v25 = a3->f0x50_64;
                if ((uint8_t)v24 == 0) {
                    if (v25 == 0) {
                        v2 = (a2 & 0xffffffffffffff00) | 4;
                        goto L_b35;
                    }
                    v19 = ((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568));
                    *(uint32_u *)local_50 = *(uint32_u *)a2;
                    *(uint32_u *)&local_50[4] = 0;
                    sub_14292eb00(((struct s_140003c30_33 *)(local_40)), local_50);
                    v20 = *(uint32_u *)&local_40[4];
                    v21 = ((struct s_14292c4e0_1 *)(*(ptr_u *)&local_40[8]));
                    local_78 = (uint64_t)a3;
                    v22 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
                    v23 = (uint64_t)local_40;
                    v2 = (a2 & 0xffffffffffffff00) | 4;
                } else {
                    if (v25 == 0) {
                        v2 = (a2 & 0xffffffffffffff00) | 5;
                        goto L_b35;
                    }
                    v19 = ((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568));
                    sub_14292ead0(((struct s_140003c30_33 *)(local_40)));
                    v20 = *(uint32_u *)&local_40[4];
                    v21 = ((struct s_14292c4e0_1 *)(*(ptr_u *)&local_40[8]));
                    local_78 = (uint64_t)a3;
                    v22 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
                    v23 = (uint64_t)local_40;
                    v2 = (a2 & 0xffffffffffffff00) | 5;
                }
            }
            sub_14292e630(v19, v22, v20, v21, local_78);
            sub_14292eae0(((struct s_140003c30_33 *)(v23)));
        }
    L_b35:
        v26 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
        v27 = *(uint32_u *)&local_68[4];
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 4;
            do {
                sub_1403c9020(v26);
                v26 = ((struct s_140008d40_0 *)(((char *)((void *)v26)) + 16));
                v28 = v28 - 16;
            } while (v28 != 0);
            v26 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
        }
        *(uint32_u *)&local_68[4] = 0;
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
    }
    v29 = a3->f0x60_64;
    if (v29 != 0) {
        ((fn_t)v29)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return v2;
}

struct s_14292ead0_0 *sub_14292ead0(struct s_14292ead0_0 *a1)
{
    a1->f0x10_8 = 2;
    return a1;
}

void sub_14292eae0(struct s_14292ebb0_0 *a1)
{
    sub_14292ebb0(a1); return;
}

void sub_14292eaf0(struct s_14292eaf0_0 *a1, struct s_14292eb10_1 *a2)
{
    a1->f0x10_8 = 0;
    sub_14292eb10(((struct s_140003fc0_0 *)(a1)), a2); return;
}

void sub_14292eb00(struct s_14292eb00_0 *a1, void *a2)
{
    a1->f0x10_8 = 1;
    sub_140092750(a1, *(uint64_u *)a2); return;
}

struct s_14292eb10_0 *sub_14292eb10(struct s_14292eb10_0 *a1, struct s_14292eb10_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v4, v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = sub_144d9c140(8, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b7;
        v7 = ((char *)(v2)) + v5;
        if (*(int8_t *)(((char *)(v7)) + 15) < 0) {
            *(uint128_u *)v6 = *(uint128_u *)v7;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v6)), ((void *)(*(uint64_u *)v7)), *(uint16_u *)(((char *)(v7)) + 8));
        }
    continue_b7:
        v5 = v5 + 16;
    } while (v3 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_14292ebb0(struct s_14292ebb0_0 *a1)
{
    int8_t v1;
    uint64_t local_8;

    v1 = a1->f0x10_8;
    if (v1 != 255) {
        local_8 = (uint64_t)a1;
        ((fn_t)*(uint64_u *)(g_146301fc8 + ((uint64_t)v1 << 3)))(&local_8, v1, g_146301fc8);
    }
    return;
}

void sub_14292ebe0(void *a1)
{
    sub_141a66d00(((struct s_1413b6810_0 *)(*(uint64_u *)a1))); return;
}

int32_t class_146301050::sub_14292ebf0(uint64_t a2, void *a3)
{
    uint8_t local_68[104];

    *(uint128_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[96] = 0;
    return this->sub_14292ec20(a2, a3, ((struct s_1402432d0_32 *)(local_68)));
}

int32_t class_146301050::sub_14292ec20(uint64_t a2, void *a3, struct s_1402432d0_32 *a4)
{
    struct s_14292ec20_32 *v1;
    void *v2, *v14, *v20, *v21, *v24, *v30;
    uint64_t v3, v4, v8, v10, v11, v18, v19, v26, v29, v31;
    uint32_t v5, v6, v12, v13, v16, v22, v28;
    struct s_14292c3e0_0 *v7;
    struct s_14292c4e0_1 *v9;
    bool v15;
    struct s_1403c9020_0 *v17;
    struct s_1403c9020_0 *v23, *v25;
    struct s_1403c9020_0 *v27;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_14292ec20_32 *)sub_14292b7e0(this->f0x228_32, ((void *)(this->f0x230_64)), *(uint32_u *)a2);
    if (v1 != NULL) {
        v2 = (void *)sub_14292e600(v1->f0x34_32, ((void *)(v1->f0x38_64)), *(uint32_u *)a3);
        if (v2 != NULL) {
            *(uint128_t *)local_68 = 0;
            if (__builtin_expect(!!((uint8_t)sub_141a21050(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)), ((struct s_14035c1a0_32 *)(v1)), ((struct s_1413b6810_0 *)(local_68))) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_145b18ed0(v2) != 0), 0)) {
                    v3 = sub_145a670d0(v2);
                    v4 = a4->f0x50_64;
                    if ((uint8_t)v3 == 0) {
                        if (v4 == 0) {
                            v5 = (a2 & 0xffffffffffffff00) | 4;
                            goto L_b26;
                        }
                        v6 = *(uint32_u *)a3;
                        v7 = ((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568));
                        *(uint32_u *)local_58 = *(uint32_u *)a2;
                        *(uint32_u *)&local_58[4] = v6;
                        sub_14292eb00(((struct s_140003c30_33 *)(local_48)), local_58);
                        v8 = *(uint32_u *)&local_48[4];
                        v9 = ((struct s_14292c4e0_1 *)(*(ptr_u *)&local_48[8]));
                        local_78 = (uint64_t)a4;
                        v10 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
                        v11 = (uint64_t)local_48;
                        v5 = (a2 & 0xffffffffffffff00) | 4;
                    } else {
                        if (v4 == 0) {
                            v5 = (a2 & 0xffffffffffffff00) | 5;
                            goto L_b26;
                        }
                        v7 = ((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568));
                        sub_14292ead0(((struct s_140003c30_33 *)(local_48)));
                        v8 = *(uint32_u *)&local_48[4];
                        v9 = ((struct s_14292c4e0_1 *)(*(ptr_u *)&local_48[8]));
                        local_78 = (uint64_t)a4;
                        v10 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
                        v11 = (uint64_t)local_48;
                        v5 = (a2 & 0xffffffffffffff00) | 5;
                    }
                } else {
                    if (a4->f0x50_64 == 0) {
                        v5 = (a2 & 0xffffffffffffff00) | 2;
                        goto L_b26;
                    }
                    v7 = ((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568));
                    sub_14292ead0(((struct s_140003c30_33 *)(local_48)));
                    v8 = *(uint32_u *)&local_48[4];
                    v9 = ((struct s_14292c4e0_1 *)(*(ptr_u *)&local_48[8]));
                    local_78 = (uint64_t)a4;
                    v10 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                    v11 = (uint64_t)local_48;
                    v5 = (a2 & 0xffffffffffffff00) | 2;
                }
                sub_14292e630(v7, v10, v8, v9, local_78);
                sub_14292eae0(((struct s_140003c30_33 *)(v11)));
            } else {
                if (a4->f0x50_64 != 0) {
                    v12 = *(uint32_u *)&local_68[4];
                    v13 = *(uint32_u *)local_68;
                    *(uint64_u *)local_58 = 0;
                    if (((v13 != 0) | (v12 == 0)) != 1) {
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
                        *(ptr_u *)&local_58[8] = v14;
                        v15 = v14 == NULL;
                        if (v15) {
                            __trap("bp");
                        }
                        v16 = *(uint32_u *)&local_68[4];
                        if (v16 == 0) {
                            a2 = 0;
                        } else {
                            v17 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
                            v18 = (uint64_t)v16 << 4;
                            v19 = 0;
                            do {
                                v20 = ((char *)(v14)) + v19;
                                if (v20 != NULL) {
                                    v21 = ((char *)((void *)v17)) + v19;
                                    *(uint128_u *)v20 = *(uint128_u *)v21;
                                    *(uint128_u *)v21 = 0;
                                }
                                v19 = v19 + 16;
                            } while (v18 != v19);
                            do {
                                sub_1403c9020(v17);
                                v17 = ((struct s_140008d40_0 *)(((char *)((void *)v17)) + 16));
                                v18 = v18 - 16;
                            } while (v18 != 0);
                            a2 = *(uint32_u *)&local_68[4];
                        }
                        v22 = *(uint32_u *)local_68;
                        *(uint64_u *)local_68 = 0;
                        *(uint32_u *)local_58 = v22;
                        *(uint32_u *)&local_58[4] = a2;
                        if (!v15) {
                            sub_144d9c130(((uint64_t)(v14)));
                        }
                    } else {
                        *(uint32_u *)local_58 = v13;
                        *(uint32_u *)&local_58[4] = v12;
                        *(uint32_u *)&local_68[4] = 0;
                        a2 = v12;
                    }
                    v23 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
                    *(uint64_u *)&local_68[8] = 0;
                    *(uint32_u *)local_68 = 0;
                    v24 = ((char *)((void *)this)) + 568;
                    *(ptr_u *)&local_58[8] = v23;
                    sub_14292eaf0(((struct s_140003c30_33 *)(local_48)), ((struct s_1400095e0_32 *)(local_58)));
                    sub_14292e630(((struct s_1409dd7f0_0 *)(v24)), 1, *(uint32_u *)&local_48[4], ((struct s_14292c4e0_1 *)(*(uint64_u *)&local_48[8])), ((uint64_t)(a4)));
                    sub_14292eae0(((struct s_140003c30_33 *)(local_48)));
                    if ((uint32_t)a2 != 0) {
                        v25 = v23;
                        v26 = (uint64_t)(uint32_t)a2 << 4;
                        for (;;) {
                            sub_1403c9020(v25);
                            a2 = v26 - 16;
                            if (v26 != 16) {
                                v25 = ((struct s_140008d40_0 *)(((char *)((void *)v25)) + 16));
                                v26 = a2;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v23 != NULL) {
                        sub_144d9c130(((uint64_t)(v23)));
                    }
                }
                v5 = (a2 & 0xffffffffffffff00) | 1;
            }
        L_b26:
            v27 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
            v28 = *(uint32_u *)&local_68[4];
            if (v28 != 0) {
                v29 = (uint64_t)v28 << 4;
                do {
                    sub_1403c9020(v27);
                    v27 = ((struct s_140008d40_0 *)(((char *)((void *)v27)) + 16));
                    v29 = v29 - 16;
                } while (v29 != 0);
                v27 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_68[8]));
            }
            *(uint32_u *)&local_68[4] = 0;
            if (v27 == NULL) goto L_b32;
            sub_144d9c130(((uint64_t)(v27)));
            goto L_b32;
        }
    }
    if (a4->f0x50_64 == 0) {
        v5 = 0;
    } else {
        v30 = ((char *)((void *)this)) + 568;
        sub_14292ead0(((struct s_140003c30_33 *)(local_48)));
        sub_14292e630(((struct s_1409dd7f0_0 *)(v30)), 0, *(uint32_u *)&local_48[4], ((struct s_14292c4e0_1 *)(*(uint64_u *)&local_48[8])), ((uint64_t)(a4)));
        sub_14292eae0(((struct s_140003c30_33 *)(local_48)));
        v5 = 0;
    }
L_b32:
    v31 = a4->f0x60_64;
    if (v31 != 0) {
        ((fn_t)v31)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return v5;
}

void sub_14292ef80(void)
{
    struct s_14292ef80_32 *v1;

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011c8))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011c8))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011c8))); return;
            }
        }
    }
    return;
}

int8_t class_146301050::sub_14292eff0(uint32_t a2, void *a3)
{
    struct s_14292eff0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_14292eff0_32 *)sub_14292b7e0(this->f0x228_32, ((void *)(this->f0x230_64)), a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + 32;
    if ((uint8_t)sub_14292f080(((struct s_1409dd860_0 *)(v2)), ((struct s_14037f560_34 *)(v1))) == 0) {
        return 0;
    }
    v3 = (void *)sub_14292e600(v1->f0x34_32, ((void *)(v1->f0x38_64)), *(uint32_u *)a3);
    if (v3 != NULL) {
        v4 = sub_145b30720(v3);
        if ((uint8_t)v4 == 0) {
            v3 = (void *)v4;
        } else {
            v3 = (void *)sub_145b60320(v3);
            if ((uint8_t)(uint64_t)v3 == 0) {
                sub_145b6b910(((struct s_1409dd860_0 *)(v2)), ((struct s_14035c1a0_32 *)(v1)));
                return 0;
            }
        }
    }
    sub_145ebecc0(((struct s_140032520_53 *)(v1)));
    return 1;
}

int32_t sub_14292f080(struct s_14292f370_0 *a1, struct s_14292f080_1 *a2)
{
    uint64_t r15;
    uint32_t v1, v2, v4, v5, v7, v8;
    uint64_t v3, v10;
    struct s_14292f080_32 *v6;
    uint8_t v9, v11;

    v1 = a2->f0x24_32;
    v2 = 0;
    while (v1 != v2) {
        if (sub_141a21100(a2->f0x24_32, a2->f0x28_64, v2) != 0) {
            if ((uint8_t)sub_14292f370(a1) != 0) goto continue_14292f0c0;
        }
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    continue_14292f0c0:
        v4 = v2 + 1;
        v2 = v4;
    }
    v5 = a2->f0x14_32;
    if (v5 == 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = (struct s_14292f080_32 *)sub_141a21100(v5, a2->f0x18_64, 0);
    if (v6 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = 0;
    v8 = 1;
    v9 = 1;
    for (;;) {
        if (v6->f0x15_8 != 0) {
            r15 = (r15 & 0xffffffffffffff00) | 1;
        } else {
            v10 = sub_14292f370(a1);
            if ((uint8_t)v10 != 0) {
                v11 = 1;
                r15 = v7;
                break;
            }
            r15 = v7;
        }
        v9 = v8 < v5;
        if (v8 != v5) goto continue_14292f110;
        v11 = 0;
        v3 = (v9 & 1) != 0 ? (uint32_t)v11 : (uint32_t)(uint8_t)r15;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    continue_14292f110:
        v6 = (struct s_14292f080_32 *)sub_141a21100(a2->f0x14_32, a2->f0x18_64, v8);
        if (v6 == NULL) {
            v11 = 0;
            v3 = (v9 & 1) != 0 ? (uint32_t)v11 : (uint32_t)(uint8_t)r15;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v7 = r15;
        v8 = v8 + 1;
    }
    v3 = (v9 & 1) != 0 ? (uint32_t)v11 : (uint32_t)(uint8_t)r15;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_14292f160(struct s_14292f160_0 *a1, struct s_14292f160_1 *a2)
{
    uint64_t v1, v3;
    struct s_14292f160_0 *v2;

    v1 = sub_14292b780(((struct s_140032520_53 *)(a2)));
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_14292f160_0 *)a1->f0x0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb),   &v3);
        v1 = sub_14292b790(a2->f0x14_32, ((void *)(a2->f0x18_64)), (uint32_t)v3);
        if (v1 != 0) {
            v1 = a1->f0x10_64;
            *(uint8_t *)v1 = 1;
        }
    }
    return v1;
}

void sub_14292f1c0(struct s_14292f1c0_0 *a1, struct s_14292f1c0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(a1, ((void *)(a2->f0x0_64)), a2->f0x8_16);
    }
    a1->f0x10_64 = a2->f0x10_64;
    return;
}

uint64_t sub_14292f200(struct s_1403c9020_0 *a1)
{
    return sub_1403c9020(a1);
}

void sub_14292f210(struct s_14292f210_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v20, v21;
    void *v4, *v7, *v18;
    uint64_t v5, v6, v13, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x10_64;
        v5 = v1;
        v6 = v5 * 80;
        v7 = ((char *)(v4)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 2) + 16;
                v15 = (*(uint32_u *)v14 >> 7) & v12;
                if ((v2 < v15 ? v11 : 0) + (v2 - v15) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v16 = v10;
                    goto L_b12;
                }
            }
            v17 = v3;
            v18 = ((char *)(v4)) + (uint64_t)v2 * 80;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint32_u *)(((char *)(v18)) + (v17 << 2) + 16) = *(uint32_u *)v14;
            v7 = (void *)(a1->f0x10_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v13 = v3;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            *(uint32_u *)(((char *)(v7)) + (v22 << 2) + 16) = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v21 << 2) + 16);
            v2 = v5;
            v3 = v21;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v16 != 16), 1)) {
            v4 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v4)) + (uint64_t)v2 * 80 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

uint64_t sub_14292f370(struct s_14292f370_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 8;
        for (;;) {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v4);
            v2 = VCALL(v5, 3)(v5);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v3 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

int8_t class_146301050::sub_14292f3c0(uint32_t a2, uint32_t a3)
{
    struct s_14292f3c0_32 *v1;
    void *v2;

    v1 = (struct s_14292f3c0_32 *)sub_14292b7e0(this->f0x228_32, ((void *)(this->f0x230_64)), a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)sub_14292e600(v1->f0x34_32, ((void *)(v1->f0x38_64)), a3);
    if (v2 != NULL) {
        if ((uint8_t)sub_145b30720(v2) != 0) {
            if ((uint8_t)sub_14292e0a0(v2) == 0) {
                return 0;
            }
        }
    }
    sub_145ebecd0(((struct s_140032520_53 *)(v1)));
    sub_145b6b910(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)), ((struct s_14035c1a0_32 *)(v1)));
    return 1;
}

struct s_14292f440_0 *sub_14292f440(struct s_14292f440_0 *a1, uint32_t a2, struct s_14292f440_2 *a3)
{
    if ((int8_t)a3->f0x17_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)&a3->f0x8_64;
    } else {
        sub_1401bd1f0(a1, ((void *)(a3->f0x8_64)), a3->f0x10_16);
    }
    a1->f0x10_32 = a2;
    a1->f0x14_8 = a3->f0x18_8;
    a1->f0x15_8 = a3->f0x19_8;
    a1->f0x16_8 = a3->f0x1a_8;
    return a1;
}

void sub_14292f4a0(struct s_14292f4a0_0 *a1)
{
    a1->f0xe9_8 = 0;
    return;
}

void sub_14292f4b0(struct s_14292f4b0_0 *a1, struct s_14292f4b0_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3, v4, v11, v15;
    uint64_t v5, v6, v7, v8, v12, v13, v14;
    uint8_t v10;
    bool v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    v2 = a1->f0xd0_32 << 4;
    v1 = (void *)a1->f0xd8_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958))); return;
    }
    v7 = v5 + 16;
    v8 = v6 + 16;
    do {
        v9 = ((char *)(v1)) + v8;
        v10 = *(uint8_t *)(((char *)(v9)) + 4);
        v11 = (v5 & 0xffffffffffffff00) | v10;
        v12 = *(uint32_u *)v9;
        v13 = a2->f0x0_64;
        v14 = a2->f0x8_64;
        if (v13 == 0) {
            ((fn_t)v14)(v12, v11, v10);
        } else {
            ((fn_t)v14)(v13, v12, v10);
        }
        if (v3 == v2) {
            v15 = v2;
            goto continue_b19;
        }
        v15 = v3 + 1;
        for (;;) {
            v16 = v15 == v2;
            if (v15 >= v2) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) goto continue_b19;
            v15 = v15 + 1;
        }
        v15 = v2;
    continue_b19:
        v8 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 16;
        v5 = __clobbered_r8;
        v3 = v15;
    } while (v8 != v7);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958))); return;
}

uint64_t sub_14292f5d0(struct s_14292f5d0_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_14292f5d0_32 *v3;
    struct s_14292f5d0_33 *v4;
    struct s_14292f5d0_34 *v5;
    struct s_14292f5d0_38 *v6;
    struct s_14292f5d0_35 *v7;
    struct s_14292f5d0_39 *v8;
    struct s_14292f5d0_36 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    if (a1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_147bb4938, 0);
    v2 = v1 == (uint64_t)&g_147bb4938;
    if ((v2 ? (uint64_t)&g_147bb4938 : v1) != (uint64_t)&g_147bb4938) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
    }
    v3 = ((struct s_14292f5d0_32 *)(*(ptr_u *)&g_147bb4950));
    for (; v3 != NULL; v3 = ((struct s_14292f5d0_32 *)(v3->f0x0_64))) {
        v4 = (struct s_14292f5d0_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = ((struct s_14292f5d0_34 *)(*(ptr_u *)&g_147bb4938));
    if ((void *)v5 == a1) {
        v6 = (struct s_14292f5d0_38 *)v5->f0x10_64;
        *(ptr_u *)&g_147bb4938 = v6;
        a1->f0x10_64 = 0;
        if (v6 == NULL) {
            *(uint64_u *)&g_147bb4940 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = ((struct s_14292f5d0_35 *)(*(ptr_u *)&g_147bb4940));
        if ((void *)v7 == a1) {
            v8 = (struct s_14292f5d0_39 *)v7->f0x18_64;
            *(ptr_u *)&g_147bb4940 = v8;
            a1->f0x18_64 = 0;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_14292f5d0_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_147bb4948 = *(uint64_u *)&g_147bb4948 - 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)))));
}

uint64_t sub_14292f6e0(struct s_14292f6e0_0 *a1, struct s_14292f6e0_1 *a2)
{
    uint64_t v1;
    struct s_14292f6e0_32 *v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1423c1ab0(local_20);
    v1 = VCALL(a2, 0)(a2, local_20);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_14292f6e0_32 *)a2->f0x18_64;
        if (v2 != NULL) {
            sub_142357400(local_1c);
            v1 = VCALL(v2, 0)(v2, local_1c);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                v1 = v2->f0x8_64;
                if (v1 == a1->f0x30_64 && v2->f0x10_32 == 0x946f81f8) {
                    sub_144ec8b40();
                    sub_14292f7a0(a1, ((struct s_142358620_0 *)(sub_1453d54b0())));
                    sub_144ec8b40();
                    v1 = sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(((char *)((void *)a1)) + 8)));
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_147bb4c98 != 0), 0)) {
        v1 = sub_1459a31d0(&g_147bb4c98);
    }
    return v1;
}

void sub_14292f7a0(struct s_14292f7a0_0 *a1, struct s_142358900_0 *a2)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_142359a70(a2, v1);
        a1->f0x30_64 = 0;
    }
    return;
}

void sub_14292f7d0(struct s_14292f7d0_0 *a1)
{
    void *v1;
    struct s_14292f7d0_32 *v2, *v3;
    bool v4;
    struct s_14292f7d0_33 *v5;
    struct s_14292f7d0_34 *v6;
    struct s_14292f7d0_35 *v7, *v8;
    struct s_14292f7d0_36 *v9, *v10;
    struct s_14292f7d0_37 *v11;

    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    v2 = (struct s_14292f7d0_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14292f7d0_32 *)atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if (__builtin_expect(!!((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)), 1)) {
        return;
    }
    v5 = (struct s_14292f7d0_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_14292f7d0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_14292f7d0_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_14292f7d0_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        a1->f0x18_64 = 0;
        v8 = (struct s_14292f7d0_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_14292f7d0_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            a1->f0x20_64 = 0;
            v10 = (struct s_14292f7d0_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_14292f7d0_37 *)a1->f0x18_64;
            *(ptr_u *)(a1->f0x20_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x20_64;
            *(uint128_u *)&a1->f0x18_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return;
}

void sub_14292f8b0(void)
{
    uint32_t v1;
    struct s_142246c20_0 *v2;
    struct s_14292f930_0 *v3;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 416);
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_142246c20_0 *)&g_147bc4a00;
        sub_142246c20(v2); return;
    case 1: case 2:
        break;
    case 3:
        v2 = (struct s_142246c20_0 *)&g_147bb4ca0;
        sub_142246c20(v2); return;
    case 4:
        if (*(uint64_u *)&g_147bb4c98 == 0) {
            *(uint64_u *)&g_147bb4c98 = ((uint64_u)(sub_1422269b0(1)));
        }
        break;
    default:
        __unreachable();
    }
    v3 = (struct s_14292f930_0 *)sub_14292f920();
    sub_14292f930(v3); return;
}

void *sub_14292f920(void)
{
    return *(ptr_u *)&g_147bb4f20;
}

void sub_14292f930(struct s_14292f930_0 *a1)
{
    uint8_t v1, v3;
    struct s_142358900_0 *v2;
    uint32_t v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14292fa70(v1);
        sub_144ec8b40();
        v2 = (struct s_142358900_0 *)sub_1453d54b0();
        sub_14292f7a0(a1, v2);
        v3 = a1->f0x0_8;
        sub_14292fad0(&local_2c, v3);
        v4 = local_2c;
        sub_14292faf0(&local_30, v3);
        a1->f0x30_64 = sub_142358dc0(v2, local_30, v4, 256, 0, 0x9e2894f1);
        sub_144ec8b40();
        sub_1458a6510(sub_1458a6500(), 9, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 8)));
        sub_14220f1e0(0xd829d0c9, v4);
    }
    return;
}

void sub_14292f9f0(uint32_t a1, uint32_t a2)
{
    struct s_14292f930_0 *v1;

    if (__builtin_expect(!!(a2 != 6), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1 == 0xb684d1de), 1)) {
        sub_142246cd0(((struct s_14041e8c0_0 *)(&g_147bb4ca0)));
        if (*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 416) == 4) {
            if (*(uint64_u *)&g_147bb4c98 == 0) {
                *(uint64_u *)&g_147bb4c98 = ((uint64_u)(sub_1422269b0(1)));
            }
        }
    } else {
        if (a1 != 0xa044ef17) {
            return;
        }
        sub_142246cd0(((struct s_14041e8c0_0 *)(&g_147bc4a00)));
    }
    v1 = (struct s_14292f930_0 *)sub_14292f920();
    sub_14292f930(v1); return;
}

void sub_14292fa70(uint8_t a1)
{
    struct class_1462b0490 *v1;
    uint64_t local_38;

    ((struct class_14624ef00 *)((struct class_14624ef00 *)&local_38))->ctor(a1);
    v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145bd91a0();
        v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    }
    v1->vt->vf1(v1, &local_38, 0);
    local_38 = (uint64_t)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_38))->dtor();
    return;
}

void sub_14292fad0(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 8) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1463020c8 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14292faf0(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 8) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1463020ec + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14292fb10(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = a2;
    sub_14292f8b0(); return;
}

void sub_14292fb20(struct s_14292fb20_0 *a1)
{
    struct s_145bb6da0_0 *v1, *v3;
    struct s_145bb6da0_0 *v2, *v4;

    v1 = (struct s_145bb6da0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_145bb6da0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x8_64 = 0;
    v2 = (struct s_145bb6da0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_145bb6da0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        v3 = (struct s_145bb6da0_0 *)a1->f0x8_64;
        a1->f0x0_64 = 0;
        if (v3 != NULL) {
            sub_145bb6da0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
            v4 = (struct s_145bb6da0_0 *)a1->f0x0_64;
            if (v4 != NULL) {
                sub_145bb6da0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40); return;
            }
        }
    }
    return;
}

void sub_14292fbc0(uint32_t a1)
{
    struct s_14292fbc0_33 *v1;
    struct s_14584c570_0 *v2;
    struct s_145a5afd0_0 *v3;
    void *v4, *v11;
    v256_t v5, v6, v12, v13;
    uint64_t v7, v9, v10, v14, v16, v17;
    uint8_t v8, v15;
    uint8_t local_98[81];
    uint8_t local_47[63];

    if (__builtin_expect(!!(a1 == 32), 1)) {
        *(uint8_t *)(*(uint64_u *)&g_147bb4f18 + 17) = 1;
        if (__builtin_expect(!!((uint8_t)sub_145ebece0(*(uint8_t *)*(uint64_u *)&g_147bb4f20) != 0), 0)) {
            sub_14292fd90(((void *)(*(uint64_u *)&g_147bb4f18)));
        }
        v1 = ((struct s_141d650f0_0 *)(*(ptr_u *)&g_147bb4f18));
        if (__builtin_expect(!!(v1->f0x8_64 != 0 && v1->f0x0_64 == 0), 0)) {
            sub_14292fe50(v1, 0, 0); return;
        }
    } else {
        if (a1 != 2) {
            return;
        }
        v2 = (struct s_14584c570_0 *)sub_144f97130(24);
        if (v2 != NULL) {
            sub_14584c570(v2);
        }
        *(ptr_u *)&g_147bb4f18 = v2;
        v3 = (struct s_145a5afd0_0 *)sub_144f97130(56);
        if (v3 != NULL) {
            sub_145a5afd0(v3);
        }
        *(ptr_u *)&g_147bb4f20 = v3;
        v4 = (void *)sub_144f97130(16);
        if (v4 != NULL) {
            *(uint128_u *)v4 = 0;
        }
        v5 = *(v256_u *)&g_146301c28;
        v6 = *(v256_u *)&g_146301c18;
        *(ptr_u *)&g_147bb4f28 = v4;
        *(v256_u *)&local_98[48] = v5;
        *(v256_u *)&local_98[32] = v6;
        *(uint8_t *)&local_98[80] = 1;
        v7 = 0;
        v8 = 16;
        do {
            v9 = (uint64_t)local_98 + v7;
            *(uint8_t *)(v9 + 81) = *(uint8_t *)(v9 + 32) + v8;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v7 != 48);
        sub_145b24a10(local_47, v4);
        if (*(uint8_t *)&local_98[80] == 1) {
            v10 = 0xffffffffffffffd0;
            do {
                *(uint8_t *)(local_98 + v10 + 129) = 0;
                v10 = v10 + 1;
            } while (v10 != 0);
        }
        v11 = (void *)sub_144f97130(16);
        if (v11 != NULL) {
            *(uint128_u *)v11 = 0;
        }
        v12 = *(v256_u *)&g_146301c58;
        v13 = *(v256_u *)&g_146301c48;
        *(ptr_u *)&g_147bb4f30 = v11;
        *(v256_u *)&local_98[48] = v12;
        *(v256_u *)&local_98[32] = v13;
        *(uint8_t *)&local_98[80] = 1;
        v14 = 0;
        v15 = 152;
        do {
            v16 = (uint64_t)local_98 + v14;
            *(uint8_t *)(v16 + 81) = *(uint8_t *)(v16 + 32) + v15;
            v14 = v14 + 1;
            v15 = v15 - 1;
        } while (v14 != 48);
        sub_145b24a90(local_47, v11);
        if (*(uint8_t *)&local_98[80] == 1) {
            v17 = 0xffffffffffffffd0;
            do {
                *(uint8_t *)(local_98 + v17 + 129) = 0;
                v17 = v17 + 1;
            } while (v17 != 0);
        }
    }
    return;
}

void sub_14292fd90(void *a1)
{
    struct s_14292fd90_32 *v1, *v4;
    int8_t v2;
    void *v3;
    uint8_t local_28[16];

    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 1)) {
        return;
    }
    v1 = (struct s_14292fd90_32 *)sub_144f97130(40);
    if (v1 == NULL) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
    v2 = *(uint8_t *)&local_28[15];
    v3 = ((char *)((void *)v1)) + 24;
    v1->f0x0_64 = 0x3adb335700000003;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    if (v2 < 0) {
        *(uint128_u *)v3 = *(uint128_u *)local_28;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v3)), ((void *)(*(uint64_u *)local_28)), *(uint16_u *)&local_28[8]);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    v4 = ((struct s_140094bc0_1 *)(*(ptr_u *)a1));
    if (v4 == v1) {
        v4 = v1;
    } else {
        *(ptr_u *)a1 = v1;
        if (v4 == NULL) {
            return;
        }
    }
    sub_145bb6da0(((struct s_14292fe50_32 *)(v4)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40); return;
}

int32_t sub_14292fe50(struct s_14292fe50_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14292fe50_32 *v2, *v3, *v4;

    v1 = sub_14292fef0(a1, ((struct s_14292fef0_1 *)(a1->f0x8_64)), a3);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_14292fe50_32 *)a1->f0x0_64;
        v3 = (struct s_14292fe50_32 *)a1->f0x8_64;
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x8_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_145bb6da0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
            v3 = (struct s_14292fe50_32 *)a1->f0x0_64;
        }
        a1->f0x8_64 = 0;
        a1->f0x10_8 = ((v3->f0x0_32 & 0xfffffffe) == 4) | a2;
        sub_142930010(v3, a1->f0x11_8);
    } else {
        v4 = (struct s_14292fe50_32 *)a1->f0x8_64;
        if (v4 != NULL) {
            sub_145bb6da0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        }
        a1->f0x8_64 = 0;
    }
    return v1;
}

int32_t sub_14292fef0(void *a1, struct s_14292fef0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6;
    struct s_14292fef0_32 *v3;
    uint32_t local_9c;
    uint8_t local_98[73];

    v1 = a2->f0x4_32;
    sub_145c07aa0(a2->f0x8_32, ((void *)(a2->f0x10_64)));
    v2 = sub_142930070(v1);
    local_9c = 0;
    sub_141b6ba80(((struct s_141b6ba80_0 *)(local_98)));
    v3 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_14aae3b70));
    if ((uint8_t)sub_142afca30(v3->f0x30_32, ((void *)(v3->f0x38_64)), v1, &local_9c) != 0) {
        sub_141b6bb40(local_9c, ((struct s_141b6bb40_1 *)(local_98)));
    }
    if (__builtin_expect(!!((((uint8_t)a3 ^ 1) | ((uint8_t)v2 != 0)) != 0), 0)) {
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            sub_14292fd90(a1);
            sub_14292fb10(((void *)(*(uint64_u *)&g_147bb4f20)), (uint8_t)v2);
            v4 = v2;
        }
    } else if (*(uint8_t *)&local_98[72] != 1) {
        v4 = 0;
    } else if ((uint8_t)sub_145ab6390(5, 0) == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_14220ed20() != 0) {
        v4 = 0;
    } else {
        sub_14292fa70(3);
        sub_14292fd90(a1);
        v4 = 3;
    }
    *(uint32_u *)&local_98[60] = 0;
    v5 = *(uint64_u *)&local_98[64];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[36] = 0;
    v6 = *(uint64_u *)&local_98[40];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v4;
}

void sub_142930010(struct s_142930010_0 *a1, uint8_t a2)
{
    struct class_1462b0490 *v1;
    uint64_t local_38;

    if ((a2 & 1) != 0) {
        ((struct class_14624ee90 *)((struct class_14624ee90 *)&local_38))->ctor(a1->f0x0_32, a1->f0x4_32);
        v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_145bd91a0();
            v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
        }
        v1->vt->vf1(v1, &local_38, 0);
        local_38 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_38))->dtor();
    }
    return;
}

int32_t sub_142930070(uint32_t a1)
{
    struct s_142930070_32 *v1;
    uint32_t v2, v4;
    void *v3, *v7;
    uint64_t v5, v6;
    struct s_14292ec20_0 *v8;
    uint8_t v9;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a1 == 0xa2976dec) {
        return 0;
    }
    if (a1 == 0x3adb3357) {
        return 0;
    }
    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_14aae3b70));
    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!((uint8_t)sub_142afedf0(v1->f0x30_32, ((void *)(v1->f0x38_64)), a1, ((struct s_140003fc0_0 *)(local_48))) == 0), 0)) {
        v2 = 3;
        v3 = *(ptr_u *)&local_48[8];
    } else {
        v4 = *(uint32_u *)&local_48[4];
        v3 = *(ptr_u *)&local_48[8];
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = (uint64_t)v4 << 3;
            v6 = 0;
            do {
                v7 = ((char *)(v3)) + v6;
                v8 = ((struct class_146301050 *)(*(ptr_u *)&g_1499aa6b8));
                local_4c = *(uint32_u *)(((char *)(v7)) + 4);
                local_50 = *(uint32_u *)v7;
                v9 = (uint8_t)((struct class_146301050 *)(v8))->sub_14292ebf0(((uint64_t)(&local_50)), &local_4c);
                if (v9 > 4 || !(((uint32_t)23 >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_142930115;
                v2 = (uint64_t)0x506040603 >> ((v9 << 3) & 0x3f);
                v3 = *(ptr_u *)&local_48[8];
                goto L_b12;
            continue_142930115:
                v6 = v6 + 8;
            } while (v5 != v6);
            v2 = 0;
            v3 = *(ptr_u *)&local_48[8];
        }
    }
L_b12:
    *(uint32_u *)&local_48[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return v2;
}

void sub_142930170(uint32_t a1)
{
    struct s_14292f7d0_0 *v1;
    struct s_142930170_32 *v2;
    uint64_t v3;
    struct s_142928d40_0 *v4;
    struct s_14292fb20_0 *v5;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct s_14292f7d0_0 *)(*(ptr_u *)&g_147bb4f20));
    if (v1 != NULL) {
        sub_14292f7d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct s_1400598b0_0 *)(*(ptr_u *)&g_147bb4f28));
    if (v2 != NULL) {
        sub_14087d240(v2);
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v4 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_147bb4f30));
    if (v4 != NULL) {
        sub_142928d40(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    }
    v5 = ((struct s_14292fb20_0 *)(*(ptr_u *)&g_147bb4f18));
    if (v5 != NULL) {
        sub_14292fb20(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    }
    *(uint64_u *)&g_147bb4f28 = 0;
    *(uint64_u *)&g_147bb4f20 = 0;
    *(uint64_u *)&g_147bb4f30 = 0;
    *(uint64_u *)&g_147bb4f18 = 0;
    return;
}

int8_t sub_142930240(void)
{
    sub_14292fbc0(2);
    return 1;
}

int32_t sub_142930260(struct s_142930260_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint8_t local_20[16];

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a2) goto continue_1429302cd;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    return 0;
                }
                sub_141dfa490(v1, v2, ((struct s_140008d40_0 *)(local_20)), a2);
                v14 = ((uint64_t)v13 & 0xffffffffffffff00) | ((*(uint64_u *)local_20 == 0) | (*(uint8_t *)&local_20[15] == 128));
                sub_1403c9020(((struct s_140008d40_0 *)(local_20)));
                return v14;
            continue_1429302cd:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_142930330(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_28[16];

    sub_141dfa490(a1, a2, ((struct s_140008d40_0 *)(local_28)), a3);
    if (sub_overflow_s8(0, *(uint8_t *)&local_28[15]) || *(uint64_u *)local_28 == 0) {
        v1 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
        return v1;
    }
    sub_1428d7aa0(((struct s_1428d7aa0_0 *)(local_28)));
    v2 = sub_140595170(((struct s_140595170_0 *)(local_28)), ((void *)("true")));
    v3 = ((uint64_t)local_28 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140595170(((struct s_140595170_0 *)(local_28)), ((void *)("yes"))) != 0), 0)) {
            *(uint8_t *)a4 = v3;
            v1 = (v3 & 0xffffffffffffff00) | 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        if (__builtin_expect(!!((uint8_t)sub_140595170(((struct s_140595170_0 *)(local_28)), ((void *)(&g_146789603))) != 0), 0)) {
            *(uint8_t *)a4 = v3;
            v1 = (v3 & 0xffffffffffffff00) | 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(local_28)), ((void *)("false"))) != 0) {
            v4 = 0;
            *(uint8_t *)a4 = v4;
            v1 = (v4 & 0xffffffffffffff00) | 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(local_28)), ((void *)("no"))) == 0) {
            if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(local_28)), ((void *)(&g_146789716))) != 0) {
                v5 = 0;
                *(uint8_t *)a4 = v5;
                v1 = (v5 & 0xffffffffffffff00) | 1;
                sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
                return v1;
            }
            v1 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        v3 = 0;
    }
    *(uint8_t *)a4 = v3;
    v1 = (v3 & 0xffffffffffffff00) | 1;
    sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    return v1;
}

int32_t sub_142930410(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_20[16];

    sub_141dfa490(a1, a2, ((struct s_140008d40_0 *)(local_20)), a3);
    v1 = *(uint8_t *)&local_20[15];
    v2 = *(uint64_u *)local_20;
    if (((v2 == 0) | (v1 == -128)) == 0) {
        v3 = (uint32_t)sub_14221f4c0(((void *)(v1 < 0 ? (uint64_t)local_20 : v2)), a4);
    } else {
        v3 = 0;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_20)));
    return v3;
}

int32_t sub_142930470(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rbx;
    int8_t v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_28[16];

    sub_141dfa490(a1, a2, ((struct s_140008d40_0 *)(local_28)), a3);
    v1 = *(uint8_t *)&local_28[15];
    v2 = *(uint64_u *)local_28;
    v3 = (v2 != 0) & (v1 != -128);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1 < 0 ? (uint64_t)local_28 : v2,   &v5);
        *(uint32_u *)a4 = v5;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    return v4;
}

int32_t sub_1429304d0(uint32_t a1, void *a2, uint32_t a3, struct s_14114d230_0 *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_20[16];

    sub_141dfa490(a1, a2, ((struct s_140008d40_0 *)(local_20)), a3);
    v1 = *(uint8_t *)&local_20[15];
    v2 = *(uint64_u *)local_20;
    if (((v2 == 0) | (v1 == -128)) == 0) {
        v3 = (uint32_t)sub_143dfd980(((void *)(v1 < 0 ? (uint64_t)local_20 : v2)), a4);
    } else {
        v3 = 0;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_20)));
    return v3;
}

void sub_142930530(struct s_142930530_0 *a1)
{
    struct s_142930530_32 *v1;
    uint32_t v2, v9, v11, v12, v15, v16, v19, v21, v22, v23, v25, v27, v28, v30, v31;
    uint64_t v3, v4, v6, v8;
    int8_t v5;
    struct s_142930530_33 *v7;
    void *v10, *v17, *v20, *v24, *v26, *v29;
    uint128_t v13, v14, v18;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = (struct s_142930530_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_30)), ((void *)("config")), 6);
    v3 = *(uint64_u *)local_30;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_30[15] < 0 ? (uint64_t)local_30 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb),   &v4);
    sub_141dfa490(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140008d40_0 *)(local_40)), (uint32_t)v4);
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    v5 = *(uint8_t *)&local_40[15];
    v6 = *(uint64_u *)local_40;
    if (__builtin_expect(!!(((v6 == 0) | (v5 == -128)) != 0), 0)) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
        return;
    }
    v7 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147bb4f30));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v5 < 0 ? (uint64_t)local_40 : v6,   &v8);
    v9 = v7->f0x0_32;
    if (v9 == 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
        return;
    }
    v10 = (void *)v7->f0x8_64;
    v11 = v9 - 1;
    v12 = (uint32_t)v8 >> 7;
    v13 = (uint8_t)v8 & 0x7f;
    v14 = v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v15 = v12;
    for (;;) {
        v16 = v15 & v11;
        v17 = ((char *)(v10)) + (uint64_t)v16 * 272;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v14));
        if (v19 != 0) {
            v20 = ((char *)(v17)) + 16;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != (uint32_t)v8) goto continue_142930635;
                if ((v22 | (v16 << 4)) == -1) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
                    return;
                }
                for (;;) {
                    v23 = v12 & v11;
                    v24 = ((char *)(v10)) + (uint64_t)v23 * 272;
                    v25 = movemask8x16(v_eq8x16(v14, *(uint128_u *)v24));
                    if (v25 == 0) goto continue_14293069b;
                    v26 = ((char *)(v24)) + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(((char *)(v26)) + (v28 << 4)) != (uint32_t)v8) goto continue_142930694;
                        v29 = *(ptr_u *)(((char *)(v10)) + (uint64_t)(((v23 << 4) | v28) >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                        if (v29 == NULL) {
                            sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
                            return;
                        }
                        if (v2 == 4) {
                            sub_1429306f0(((struct s_1429306f0_0 *)(((char *)(v29)) + 16)));
                        }
                        sub_141d650f0(a1, 1);
                        sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
                        return;
                    continue_142930694:
                        v30 = (v27 - 1) & v27;
                        v27 = v30;
                    } while (v27 != 0);
                continue_14293069b:
                    v12 = v23 + 1;
                }
            continue_142930635:
                v31 = (v21 - 1) & v21;
                v21 = v31;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
    return;
}

void sub_1429306f0(struct s_1429306f0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    struct s_1429306f0_0 *v2;
    struct s_1429306f0_32 *v3;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint64_t local_130;
    uint8_t local_128[264];

    memset(local_128, 0, 260);
    GetModuleFileNameA(0, local_128, 260);
    v1 = strlen(local_128);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_140)), local_128, (uint32_t)v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_150)), 0, 0);
    if (!sub_overflow_s8(0, a1->f0xf_8) && a1->f0x0_64 != 0) {
        sub_141dbdd40(((struct s_140008d40_0 *)(local_150)), ((void *)(&g_14678a350)));
        v2 = (struct s_1429306f0_0 *)a1->f0x0_64;
        sub_141dbdd40(((struct s_140008d40_0 *)(local_150)), ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb))));
    }
    sub_1428d8290(((struct s_1428d8060_0 *)(local_150)));
    if ((uint8_t)sub_14220ee50() == 0) {
        v3 = NULL;
    } else {
        v4 = sub_145268610();
        sub_145c8f930(&local_130, (uint32_t)v4);
        v3 = (struct s_1429306f0_32 *)local_130;
    }
    if ((uint8_t)sub_145ea6940(v3) == 0) {
        v6 = *(uint64_u *)local_140;
        v5 = *(uint64_u *)local_150;
        sub_1455e2e38(*(int8_t *)&local_140[15] < 0 ? (uint64_t)local_140 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6), *(int8_t *)&local_150[15] < 0 ? (uint64_t)local_150 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5), 0);
        if (v3 != NULL) {
            sub_14190a010(v3);
        }
    } else {
        v7 = *(uint64_u *)local_150;
        v8 = *(uint64_u *)local_140;
        sub_1455e2e38(*(int8_t *)&local_140[15] < 0 ? (uint64_t)local_140 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8), *(int8_t *)&local_150[15] < 0 ? (uint64_t)local_150 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7), v3->f0x10_64);
        sub_14190a010(v3);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_140)));
    return;
}

void sub_142930880(void)
{
    sub_14292fa70(7); return;
}

int32_t sub_142930890(struct s_142930890_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v10, v12, v13, v16, v17, v20, v21, v22, v23, v25, v26, v27, v28, v29, v33, v34,
        v35, v41, v45, v51, v52;
    uint64_t v2, v3, v8, v9, v32, v36, v37, v39, v40, v42, v44, v46, v47, v48, v49, v50, v53;
    struct s_142930890_32 *v5;
    struct s_142930890_33 *v7;
    void *v11, *v18, *v24, *v38, *v43;
    uint128_t v14, v15, v19;
    struct s_142930890_0 *v30, *v31;
    uint64_t local_188;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_138)), 0, 0);
    sub_1428d7f20(a1, ((struct s_140008d40_0 *)(local_50)), ((struct s_140008d40_0 *)(local_138)), ((void *)("://")));
    if ((uint8_t)sub_14050ac80(((struct s_140008d40_0 *)(local_50)), ((void *)("americas"))) != 0) {
        v1 = 0;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_108)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_a0)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_118)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_148)), 0, 0);
        if ((int32_t)sub_141b7a840(((struct s_140008d40_0 *)(local_138)), ((void *)(&g_14678832d)), 0xffffffff) < 0) {
            if ((int32_t)sub_141b7a840(((struct s_140008d40_0 *)(local_138)), ((void *)(&g_146789f0e)), 0xffffffff) < 0) {
                v2 = (uint64_t)local_108;
                v3 = (uint64_t)local_138;
            } else {
                sub_1428d7f20(((struct s_140008d40_0 *)(local_138)), ((struct s_140008d40_0 *)(local_108)), ((struct s_140008d40_0 *)(local_a0)), ((void *)(&g_146789f0e)));
                v2 = (uint64_t)local_148;
                v3 = (uint64_t)local_a0;
            }
            sub_14047eb00(((struct s_140008d40_0 *)(v2)), ((struct s_140008d40_0 *)(v3)));
        } else {
            sub_1428d7f20(((struct s_140008d40_0 *)(local_138)), ((struct s_140008d40_0 *)(local_108)), ((struct s_140008d40_0 *)(local_a0)), ((void *)(&g_14678832d)));
            sub_1428d7f20(((struct s_140008d40_0 *)(local_a0)), ((struct s_140008d40_0 *)(local_118)), ((struct s_140008d40_0 *)(local_148)), ((void *)(&g_146789f0e)));
        }
        *(uint128_t *)local_128 = 0;
        sub_141ceaf40(((struct s_140008d40_0 *)(local_108)), ((uint64_t)(local_128)), ((void *)(&g_146789896)), 0);
        v4 = *(uint32_u *)&local_128[4];
        v5 = ((struct s_142930890_32 *)(*(ptr_u *)&local_128[8]));
        if (v4 != 2) {
            v6 = v4;
            v1 = 0;
        } else {
            if ((int8_t)v5->f0xf_8 < 0) {
                *(uint128_t *)local_c8 = *(uint128_u *)v5;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), ((void *)(v5->f0x0_64)), v5->f0x8_16);
            }
            v7 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147bb4f28));
            if ((int8_t)v5->f0x1f_8 < 0) {
                *(uint128_t *)local_f8 = *(uint128_u *)&v5->f0x10_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_f8)), ((void *)(v5->f0x10_64)), v5->f0x18_16);
            }
            v8 = *(uint64_u *)local_f8;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_f8[15] < 0 ? (uint64_t)local_f8 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8),   &v9);
            v10 = v7->f0x0_32;
            if (v10 == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                v6 = 2;
                v1 = 0;
            } else {
                v11 = (void *)v7->f0x8_64;
                v12 = v10 - 1;
                v13 = (uint32_t)v9 >> 7;
                v14 = (uint8_t)v9 & 0x7f;
                v15 = v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v16 = v13;
                for (;;) {
                    v17 = v16 & v12;
                    v18 = ((char *)(v11)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v15));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != (uint32_t)v9) goto continue_142930b21;
                            if ((v22 | (v17 << 4)) == -1) {
                                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                                v6 = 2;
                                v1 = 0;
                                goto L_b30;
                            }
                            for (;;) {
                                v23 = v13 & v12;
                                v24 = ((char *)(v11)) + (uint64_t)v23 * 144;
                                v25 = movemask8x16(v_eq8x16(v15, *(uint128_u *)v24));
                                if (v25 == 0) goto continue_142930b80;
                                v26 = (uint16_t)v25;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 3) + 16) != (uint32_t)v9) goto continue_142930b79;
                                    v28 = *(uint32_u *)(((char *)(v11)) + (uint64_t)(((v23 << 4) | v27) >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20);
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                                    local_188 = v28;
                                    if (v28 - 5 >= 3) {
                                        v29 = local_188;
                                        if (v29 == -1) {
                                            v6 = 2;
                                            v1 = 0;
                                            sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
                                            goto L_b31;
                                        }
                                        if (v29 != 3) {
                                            v30 = (struct s_142930890_0 *)a1->f0x0_64;
                                            v31 = (struct s_142930890_0 *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v30 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v30));
                                            if ((uint32_t)strcmp(v31, ((void *)("americas://Story000/startContent\?MODE=Story000#Code"))) != 0) {
                                                if ((uint32_t)strcmp(v31, ((void *)("americas://Story000/startContent\?MODE=Story000&NEWGAME#Code"))) != 0) {
                                                    if ((uint32_t)strcmp(v31, ((void *)("americas://Story000/startContent\?MODE=Current#Code"))) != 0) {
                                                        if ((uint32_t)strcmp(v31, ((void *)("americas://Story000/startContent\?MODE=Current&NEWGAME#Code"))) != 0) {
                                                            if ((uint32_t)strcmp(v31, ((void *)("americas://Current/startContent\?MODE=Current#Code"))) != 0) {
                                                                if ((uint32_t)strcmp(v31, ((void *)("americas://Current/startContent\?MODE=Current&NEWGAME#Code"))) != 0) {
                                                                    v6 = 2;
                                                                    v1 = 0;
                                                                    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
                                                                    goto L_b31;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_158)), 0, 0);
                                    *(uint128_t *)local_d8 = 0;
                                    sub_1403c9020(((struct s_140008d40_0 *)(v5)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v5)) + 16)));
                                    *(uint32_u *)&local_128[4] = 0;
                                    if (sub_overflow_s8(0, *(uint8_t *)&local_118[15])) {
                                        v32 = (uint64_t)&v5->f0x10_64;
                                        v33 = local_188;
                                    } else if (*(uint64_u *)local_118 == 0) {
                                        v33 = local_188;
                                        v32 = (uint64_t)&v5->f0x10_64;
                                    } else {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_b0)), 0, 0);
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_168)), 0, 0);
                                        sub_1429310e0(((struct s_140008d40_0 *)(local_118)), ((struct s_1413b6810_0 *)(local_128)));
                                        v5 = ((struct s_142930890_32 *)(*(ptr_u *)&local_128[8]));
                                        v34 = *(uint32_u *)&local_128[4];
                                        if (v34 == 0) {
                                            v35 = 0;
                                            v32 = (uint64_t)local_128;
                                        } else {
                                            *(uint64_u *)&local_c8[16] = v34;
                                            v36 = (uint64_t)v34 << 4;
                                            v37 = 0;
                                            do {
                                                v38 = ((char *)((void *)v5)) + v37;
                                                if (*(int8_t *)(((char *)(v38)) + 15) < 0) {
                                                    local_68 = *(uint128_u *)v38;
                                                } else {
                                                    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_68)), ((void *)(*(uint64_u *)v38)), *(uint16_u *)(((char *)(v38)) + 8));
                                                }
                                                sub_141e21840(((struct s_140008d40_0 *)(&local_68)), ((struct s_140008d40_0 *)(local_b0)), ((struct s_140008d40_0 *)(local_168)), 61);
                                                v39 = *(uint64_u *)local_b0;
                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_b0[15] < 0 ? (uint64_t)local_b0 : (v39 == 0 ? (uint64_t)&g_14678d1bb : v39),   &v40);
                                                local_17c = v40;
                                                sub_142746640(((struct s_140003fc0_0 *)(local_d8)), ((struct s_1400155c0_1 *)(local_90)), &local_17c);
                                                if (*(uint8_t *)&local_88[8] != 1) goto continue_b59;
                                                v41 = *(uint32_u *)&local_88[4];
                                                v42 = (uint64_t)(v41 >> 4) * 400 + *(uint64_u *)local_90 + (uint64_t)(v41 & 0xf) * 24;
                                                v43 = (void *)(v42 + 24);
                                                *(uint32_u *)(v42 + 16) = v40;
                                                if (*(int8_t *)&local_168[15] < 0) {
                                                    *(uint128_u *)v43 = *(uint128_u *)local_168;
                                                } else {
                                                    sub_1401bd1f0(((struct s_140008d40_0 *)(v43)), ((void *)(*(uint64_u *)local_168)), *(uint16_u *)&local_168[8]);
                                                }
                                            continue_b59:
                                                sub_1403c9020(((struct s_140008d40_0 *)(&local_68)));
                                                v37 = v37 + 16;
                                            } while (v36 != v37);
                                            v35 = *(uint64_u *)&local_c8[16];
                                            v32 = (uint64_t)&local_68;
                                        }
                                        sub_1403c9020(((struct s_140008d40_0 *)(local_168)));
                                        sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
                                        if (v35 == 0) {
                                            v33 = local_188;
                                        } else {
                                            v44 = (uint64_t)v35 << 4;
                                            v32 = 0;
                                            do {
                                                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v5)) + v32)));
                                                v32 = v32 + 16;
                                            } while (v44 != v32);
                                            v33 = local_188;
                                        }
                                    }
                                    *(uint32_u *)&local_128[4] = 0;
                                    v45 = v33 & 0xfffffffe;
                                    v1 = (v32 & 0xffffffffffffff00) | (uint8_t)(v45 != 4);
                                    if (v45 != 4) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)&local_148[15]) && *(uint64_u *)local_148 != 0) {
                                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_90)), 0, 0);
                                            sub_141e21840(((struct s_140008d40_0 *)(local_148)), ((struct s_140008d40_0 *)(local_90)), ((struct s_140008d40_0 *)(local_158)), 61);
                                            sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
                                        }
                                        *(uint128_t *)local_e8 = 0;
                                        sub_141e18960(((struct s_140003fc0_0 *)(local_e8)), ((struct s_1400095e0_32 *)(local_d8)));
                                        if (*(int8_t *)&local_158[15] < 0) {
                                            *(uint128_t *)local_178 = *(uint128_u *)local_158;
                                        } else {
                                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_178)), ((void *)(*(uint64_u *)local_158)), *(uint16_u *)&local_158[8]);
                                        }
                                        v46 = *(uint64_u *)local_c8;
                                        v47 = *(int8_t *)&local_c8[15] < 0 ? (uint64_t)local_c8 : (v46 != 0 ? v46 : (uint64_t)&g_14678d1bb);
                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v47,   &v48);
                                        *(uint32_u *)local_90 = v33;
                                        *(uint32_u *)&local_90[4] = v48;
                                        *(uint128_u *)local_88 = 0;
                                        sub_141e18960(((struct s_140003fc0_0 *)(local_88)), ((struct s_1400095e0_32 *)(local_e8)));
                                        if (*(int8_t *)&local_178[15] < 0) {
                                            local_78 = *(uint128_t *)local_178;
                                        } else {
                                            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_78)), ((void *)(*(uint64_u *)local_178)), *(uint16_u *)&local_178[8]);
                                        }
                                        sub_1403c9020(((struct s_140008d40_0 *)(local_178)));
                                        sub_141dbd480(((struct s_140003fc0_0 *)(local_e8)));
                                        v49 = *(uint64_u *)&local_e8[8];
                                        if (v49 != 0) {
                                            sub_144d9c130(v49);
                                        }
                                        *(uint64_u *)&local_e8[8] = 0;
                                        *(uint64_u *)a2 = *(uint64_u *)local_90;
                                        sub_1429312e0(((struct s_140003fc0_0 *)(((char *)(a2)) + 8)), ((struct s_1400095e0_32 *)(local_88)));
                                        sub_14047eb00(((struct s_140008d40_0 *)(((char *)(a2)) + 24)), ((struct s_140008d40_0 *)(&local_78)));
                                        sub_145bb6da0(((struct s_14292fe50_32 *)(local_90)));
                                    }
                                    sub_141dbd480(((struct s_140003fc0_0 *)(local_d8)));
                                    v50 = *(uint64_u *)&local_d8[8];
                                    if (v50 != 0) {
                                        sub_144d9c130(v50);
                                    }
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
                                    v6 = 0;
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
                                    goto L_b31;
                                continue_142930b79:
                                    v51 = (v26 - 1) & v26;
                                    v26 = v51;
                                } while (v26 != 0);
                            continue_142930b80:
                                v13 = v23 + 1;
                            }
                        continue_142930b21:
                            v52 = (v21 - 1) & v21;
                            v21 = v52;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                v6 = 2;
                v1 = 0;
            }
        L_b30:
            sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        }
    L_b31:
        if (v6 != 0) {
            v53 = (uint64_t)v6 << 4;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v5)));
                v5 = ((struct s_142930890_32 *)(((char *)((void *)v5)) + 16));
                v53 = v53 - 16;
            } while (v53 != 0);
            v5 = ((struct s_142930890_32 *)(*(ptr_u *)&local_128[8]));
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_a0)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    return v1;
}

void sub_1429310e0(struct s_1429310e0_0 *a1, struct s_142236ae0_0 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v8;
    int8_t v5, v9, v10, v13;
    uint64_t v7;
    struct s_1429310e0_0 *v11;
    bool v12;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (uint32_t)sub_1428d7c70(a1, 38, 0xffffffff);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = v1;
        v2 = 0;
        do {
            v4 = v3 - v2;
            if (v3 != v2) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
                sub_1428d4cc0(((struct s_140008d40_0 *)(local_58)), a1, v2, v4);
                if (*(int8_t *)&local_58[15] < 0) {
                    *(uint128_t *)local_48 = *(uint128_u *)local_58;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)(*(uint64_u *)local_58)), *(uint16_u *)&local_58[8]);
                }
                sub_1428d8290(((struct s_1428d8060_0 *)(local_48)));
                v5 = *(uint8_t *)&local_48[15];
                if ((v5 < 0 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)*(uint16_u *)&local_48[8]) != 0) {
                    sub_14047eb00(sub_142236ae0(a2), ((struct s_140008d40_0 *)(local_58)));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
                v6 = v3 + 1;
                v7 = sub_1428d7c70(a1, 38, v6);
                sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
                v3 = v7;
                v2 = v6;
            } else {
                v8 = v3 + 1;
                v3 = (uint32_t)sub_1428d7c70(a1, 38, v8);
                v2 = v8;
            }
        } while (v3 != -1);
    }
    v9 = a1->f0xf_8;
    if ((int32_t)v2 > (int32_t)(v9 < 0 ? (uint32_t)(uint8_t)v9 & 0x7f : (uint32_t)a1->f0x8_16)) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    v10 = a1->f0xf_8;
    v11 = (struct s_1429310e0_0 *)a1->f0x0_64;
    v12 = v10 < 0;
    sub_141836950(((struct s_140008d40_0 *)(local_58)), ((void *)(v12 ? (uint64_t)a1 : (v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_14678d1bb))), v12 ? (uint32_t)(uint8_t)v10 & 0x7f : (uint32_t)a1->f0x8_16, v2, 0xffffffff);
    if (*(int8_t *)&local_58[15] < 0) {
        *(uint128_t *)local_48 = *(uint128_u *)local_58;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)(*(uint64_u *)local_58)), *(uint16_u *)&local_58[8]);
    }
    sub_1428d8290(((struct s_1428d8060_0 *)(local_48)));
    v13 = *(uint8_t *)&local_48[15];
    if ((v13 < 0 ? (uint32_t)(uint8_t)v13 & 0x7f : (uint32_t)*(uint16_u *)&local_48[8]) != 0) {
        sub_14047eb00(sub_142236ae0(a2), ((struct s_140008d40_0 *)(local_58)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    return;
}

struct s_1429312e0_0 *sub_1429312e0(struct s_1429312e0_0 *a1, struct s_141e18960_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_141e18960(a1, a2);
    return a1;
}

uint64_t sub_1429314e0(struct s_1429314e0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v5, v7, v8, v12, v13, v14, v17, v19, v20, v21, v22, v23, v24, v27, v29, v30, v31,
        v34, v36, v37, v42, v43;
    uint8_t v2, v9, v10;
    uint64_t v3, v6, v33, v35, v38, v39, v40, v41, v44, v45;
    void *v11, *v15, *v18, *v25, *v28;
    uint128_t v16, v26;
    bool v32;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a1->f0x4_32;
    v2 = (uint8_t)a2 ^ 1;
    sub_145c07aa0(a1->f0x8_32, ((void *)(a1->f0x10_64)));
    v3 = sub_142930070(v1);
    if ((((uint8_t)v3 != 0) | v2) != 0) {
        return v3;
    }
    local_54 = 0;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v5 = a1->f0x8_32;
    if (v5 == 0) {
        v6 = 0;
        v7 = 0xffffffff;
        v8 = 0xffffffff;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (void *)a1->f0x10_64;
        v12 = v5 - 1;
        v13 = 0x1cfc61e;
        for (;;) {
            v14 = v13 & v12;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, u128(0x3b3b3b3b3b3b3b3b, 0x3b3b3b3b3b3b3b3b)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 24) == 0xe7e30f3b) {
                        v21 = v20 | (v14 << 4);
                        goto break_b11;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0), 1)) {
                v21 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    break_b11:
        v23 = 0x193ee5c;
        for (;;) {
            v24 = v23 & v12;
            v25 = ((char *)(v11)) + (uint64_t)v24 * 400;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, u128(0x1010101010101010, 0x1010101010101010)));
            if (v27 != 0) {
                v28 = ((char *)(v25)) + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(((char *)(v28)) + (uint64_t)v30 * 24) != 0xc9f72e10) goto continue_1429315f8;
                    v31 = v30 | (v24 << 4);
                    v32 = v31 != -1;
                    v33 = (rbp & 0xffffffffffffff00) | (uint8_t)v32;
                    if (v21 != -1) {
                        v7 = v31;
                        goto L_b22;
                    }
                    if (v32) {
                        v34 = 0;
                        v35 = v5;
                        v36 = v31;
                        goto L_b24;
                    }
                    v7 = 0xffffffff;
                    v8 = 0xffffffff;
                    v9 = 0;
                    v6 = 0;
                    v10 = 0;
                    goto L_b26;
                continue_1429315f8:
                    v37 = (v29 - 1) & v29;
                    v29 = v37;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) == 0) goto continue_14293160d;
            if (v21 != -1) {
                v33 = 0;
                v7 = 0xffffffff;
                goto L_b22;
            }
            v6 = 0;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
            v9 = 0;
            v10 = 0;
            goto L_b26;
        continue_14293160d:
            v23 = v24 + 1;
        }
    L_b24:
        sub_141dfa490(v35, v11, ((struct s_140008d40_0 *)(local_50)), 0xc9f72e10);
        v38 = *(uint64_u *)local_50;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v38 != 0 ? v38 : (uint64_t)&g_14678d1bb),   &v39);
        local_54 = v39;
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        v7 = v36;
        v8 = v21;
        v9 = v34;
        v6 = (uint32_t)v39;
        v4 = v4;
        v10 = 1;
        goto L_b26;
    L_b22:
        sub_141dfa490(v5, v11, ((struct s_140008d40_0 *)(local_50)), 0xe7e30f3b);
        v40 = *(uint64_u *)local_50;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v40 != 0 ? v40 : (uint64_t)&g_14678d1bb),   &v41);
        v6 = (uint32_t)v41;
        local_54 = v41;
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        if ((uint8_t)v33 != 0) {
            v4 = 0;
            v34 = (v33 & 0xffffffffffffff00) | 3;
            v35 = a1->f0x8_32;
            v11 = (void *)a1->f0x10_64;
            v36 = v7;
            goto L_b24;
        }
        v8 = v21;
        v9 = 0;
        v4 = (v6 & 0xffffffffffffff00) | 1;
        v10 = 0;
    }
L_b26:
    v42 = v9;
    v43 = (v7 & v8) == -1 ? v42 : ((uint8_t)v4 == 0 ? v42 : ((uint32_t)v6 != 0 ? v42 : 3));
    if ((uint32_t)v6 != 0 && (uint8_t)v43 == 0) {
        v44 = ((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_14292e740(((uint64_t)(&local_54)));
        v3 = (v44 & 0xffffffffffffff00) | 3;
        if ((uint8_t)v44 == 2 || (uint8_t)v44 == 5) {
            return v3;
        }
    }
    if (!(((v10 ^ 1) | ((uint8_t)v43 != 0)) != 0)) {
        sub_141dfa490(a1->f0x8_32, ((void *)(a1->f0x10_64)), ((struct s_140008d40_0 *)(local_50)), 0x66b1e35f);
        v45 = *(uint64_u *)local_50;
        sub_144fc2180(0, ((void *)(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v45 != 0 ? v45 : (uint64_t)&g_14678d1bb))));
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        v3 = (uint64_t)((uint8_t)sub_1440ec380((uint32_t)v6) == 0) * 3;
    } else {
        v3 = v43;
    }
    return v3;
}

int32_t sub_1429317f0(struct s_142930890_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_38[24];
    uint8_t local_20[16];

    *(uint32_u *)local_38 = 0xffffffff;
    *(uint128_u *)&local_38[4] = 0;
    *(uint32_u *)&local_38[20] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_20)), 0, 0);
    if ((uint8_t)sub_142930890(a1, local_38) == 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_1429314e0(((struct s_14292fef0_1 *)(local_38)), a2);
    }
    sub_145bb6da0(((struct s_14292fe50_32 *)(local_38)));
    return v1;
}

int32_t sub_142931860(struct s_142931860_0 *a1, struct s_145c30200_1 *a2, uint8_t a3)
{
    uint64_t rdi;
    struct s_142931860_32 *v1, *v2, *v4, *v48;
    struct s_142931860_33 *v3;
    uint64_t v5, v11, v12, v14, v17, v19;
    uint32_t v6, v8, v9, v10, v13, v15, v16, v18, v21, v22, v25, v26, v29, v31, v32, v33, v35, v38, v40,
        v41, v42, v43, v45, v47, v49;
    void *v7, *v20, *v27, *v30, *v34, *v36, *v39;
    uint128_t v23, v24, v28, v37;
    bool v44, v46;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x10_8 != 1) {
        v1 = (struct s_142931860_32 *)sub_144f97130(40);
        if (v1 != NULL) {
            sub_145c30200(v1, a2);
        }
        a1->f0x8_64 = (uint64_t)v1;
        v2 = (struct s_142931860_32 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_145bb6da0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        }
        if (a1->f0x11_8 != 1) {
            return 0;
        }
        v3 = (struct s_142931860_33 *)a1->f0x0_64;
        if (v3 == NULL) {
            return sub_14292fe50(a1, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        v4 = (struct s_142931860_32 *)a1->f0x8_64;
        if (v3->f0x4_32 != v4->f0x4_32 || v3->f0x0_32 != v4->f0x0_32) {
            return 0;
        }
        if ((int8_t)v4->f0x27_8 < 0) {
            local_58 = *(uint128_u *)&v4->f0x18_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_58)), ((void *)(v4->f0x18_64)), v4->f0x20_16);
        }
        if (__builtin_expect(!!((int8_t)v3->f0x27_8 < 0), 0)) {
            local_68 = *(uint128_u *)&v3->f0x18_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_68)), ((void *)(v3->f0x18_64)), v3->f0x20_16);
        }
        v5 = sub_1425a8e20(((struct s_1425a8e20_0 *)(&local_68)), ((struct s_1425a8e20_1 *)(&local_58)));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_68)));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_58)));
        if ((uint8_t)v5 != 0) {
            return 0;
        }
        if (v3->f0xc_32 != v4->f0xc_32) {
            return 0;
        }
        v6 = v3->f0x8_32;
        v7 = (void *)v3->f0x10_64;
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)(v6 & 0xfffffff) * 400;
        v12 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
        if (v12 != v11) {
            v13 = v4->f0x8_32;
            v14 = v11 + 16;
            v15 = v13 - 1;
            local_70 = v13;
            local_74 = v15;
            v16 = v13;
            v17 = v12 + 16;
            v18 = v15;
            do {
                if (v16 == 0) {
                    return 0;
                }
                v19 = v17 + (uint64_t)v7;
                v20 = (void *)v4->f0x10_64;
                v21 = *(uint32_u *)v19;
                v22 = v21 >> 7;
                v23 = (uint8_t)v21 & 0x7f;
                v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v25 = v22;
                for (;;) {
                    v26 = v25 & v18;
                    v27 = ((char *)(v20)) + (uint64_t)v26 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v24));
                    if (v29 != 0) {
                        v30 = ((char *)(v27)) + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 24) != v21) goto continue_142931ae0;
                            if ((v32 | (v26 << 4)) == -1) {
                                return 0;
                            }
                            v33 = local_74;
                            v34 = (void *)(v19 + 8);
                            for (;;) {
                                v35 = v22 & v33;
                                v36 = ((char *)(v20)) + (uint64_t)v35 * 400;
                                v37 = *(uint128_t *)v36;
                                v38 = movemask8x16(v_eq8x16(v37, v24));
                                if (v38 != 0) {
                                    v39 = ((char *)(v36)) + 16;
                                    v40 = (uint16_t)v38;
                                    do {
                                        v41 = ctz32(v40);
                                        if (*(uint32_u *)(((char *)(v39)) + (uint64_t)v41 * 24) == v21) {
                                            v42 = v41 | (v35 << 4);
                                            goto break_b48;
                                        }
                                        v43 = (v40 - 1) & v40;
                                        v40 = v43;
                                    } while (v40 != 0);
                                }
                                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                                    v42 = 0xffffffff;
                                    break;
                                }
                                v22 = v35 + 1;
                            }
                        break_b48:
                            v44 = v42 == -1;
                            if ((uint8_t)sub_1425a8e20(((struct s_1425a8e20_0 *)(v44 ? 0 : (v44 ? 0 : (uint64_t)v20 + (uint64_t)(v42 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24 + 16) + 8)), ((struct s_1425a8e20_1 *)(v34))) != 0) {
                                return 0;
                            }
                            if (v9 == v8) {
                                v45 = v8;
                                goto break_b57;
                            }
                            v45 = v9 + 1;
                            for (;;) {
                                v46 = v45 == v8;
                                if (v45 >= v8) {
                                    if (v46) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) goto break_b57;
                                v45 = v45 + 1;
                            }
                            v45 = v8;
                            goto break_b57;
                        continue_142931ae0:
                            v47 = (v31 - 1) & v31;
                            v31 = v47;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return 0;
                    }
                    v25 = v26 + 1;
                    v18 = local_74;
                }
            break_b57:
                v17 = (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf) * 24 + 16;
                v16 = local_70;
                v18 = v33;
                v9 = v45;
            } while (v17 != v14);
        }
        v48 = (struct s_142931860_32 *)a1->f0x8_64;
        if (v48 != NULL) {
            sub_145bb6da0(v48);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 40);
        }
        a1->f0x8_64 = 0;
        v49 = 0;
    } else {
        sub_14292fd90(a1);
        v49 = (rdi & 0xffffffffffffff00) | 2;
        sub_14292fb10(((void *)(*(uint64_u *)&g_147bb4f20)), 2);
    }
    return v49;
}

void sub_142931c20(struct s_142931860_0 *a1, void *a2, struct s_142931c20_2 *a3, struct s_141e18960_1 *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)local_58 = 0;
    sub_141e18960(((struct s_140003fc0_0 *)(local_58)), a4);
    if ((int8_t)a3->f0xf_8 < 0) {
        *(uint128_t *)local_68 = *(uint128_u *)a3;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), ((void *)(a3->f0x0_64)), a3->f0x8_16);
    }
    v1 = *(uint32_u *)a2;
    *(uint32_u *)local_40 = 0;
    *(uint32_u *)&local_40[4] = v1;
    local_38 = 0;
    sub_141e18960(((struct s_140003fc0_0 *)(&local_38)), ((struct s_1400095e0_32 *)(local_58)));
    if (*(int8_t *)&local_68[15] < 0) {
        local_28 = *(uint128_t *)local_68;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)(*(uint64_u *)local_68)), *(uint16_u *)&local_68[8]);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    sub_141dbd480(((struct s_140003fc0_0 *)(local_58)));
    v2 = *(uint64_u *)&local_58[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_142931860(a1, ((struct s_145c30200_1 *)(local_40)), 1);
    sub_145bb6da0(((struct s_14292fe50_32 *)(local_40)));
    return;
}

int32_t sub_142931d00(struct s_142931d00_0 *a1, struct s_142930890_0 *a2)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    uint8_t local_40[24];
    uint8_t local_28[16];

    *(uint32_u *)local_40 = 0xffffffff;
    *(uint128_u *)&local_40[4] = 0;
    *(uint32_u *)&local_40[20] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
    if ((uint8_t)sub_142930890(a2, local_40) == 0) {
        sub_14292fd90(a1);
        v1 = *(ptr_u *)&g_147bb4f20;
        if (a1->f0x11_8 != 1) {
            *(uint8_t *)v1 = 1;
            v2 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            sub_14292fb10(v1, 1);
        }
    } else {
        v2 = (uint32_t)sub_142931860(a1, ((struct s_145c30200_1 *)(local_40)), 0);
    }
    sub_145bb6da0(((struct s_14292fe50_32 *)(local_40)));
    return v2;
}

void sub_142931da0(struct s_142930530_0 *a1)
{
    sub_142931dc0(a1);
    sub_142930530(a1); return;
}

void sub_142931dc0(struct s_142931dc0_0 *a1)
{
    struct s_145bb6da0_0 *v1;
    struct s_142931dc0_32 *v2, *v5, *v6;
    uint32_t v3;
    uint64_t v4, v9, v10;
    void *v7, *v8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_50[17];

    a1->f0x10_8 = 0;
    v1 = (struct s_145bb6da0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_145bb6da0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x8_64 = 0;
    v2 = (struct s_142931dc0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_145bb6da0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
    }
    a1->f0x0_64 = 0;
    *(uint128_t *)local_78 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_98)), ((void *)("SignOut")), 7);
    local_7c = 0x4b5d12fd;
    sub_142746640(((struct s_140003fc0_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_50)), &local_7c);
    if (*(uint8_t *)&local_50[16] == 1) {
        v3 = *(uint32_u *)&local_50[12];
        v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v3 & 0xf) * 24;
        *(uint32_u *)(v4 + 16) = 0x4b5d12fd;
        *(uint128_u *)(v4 + 24) = local_98;
        local_98 = 0;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(&local_98)));
    v5 = (struct s_142931dc0_32 *)sub_144f97130(40);
    if (v5 == NULL) {
        v6 = (struct s_142931dc0_32 *)a1->f0x0_64;
        if (v6 == NULL) goto L_b19;
        a1->f0x0_64 = 0;
    } else {
        *(uint128_t *)local_68 = 0;
        sub_141e18960(((struct s_140003fc0_0 *)(local_68)), ((struct s_1400095e0_32 *)(local_78)));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
        v7 = ((char *)((void *)v5)) + 8;
        v5->f0x0_64 = 0xa2976dec00000004;
        *(uint128_u *)v7 = 0;
        sub_141e18960(((struct s_140003fc0_0 *)(v7)), ((struct s_1400095e0_32 *)(local_68)));
        v8 = ((char *)((void *)v5)) + 24;
        if (*(int8_t *)&local_a8[15] < 0) {
            *(uint128_u *)v8 = *(uint128_u *)local_a8;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), ((void *)(*(uint64_u *)local_a8)), *(uint16_u *)&local_a8[8]);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
        sub_141dbd480(((struct s_140003fc0_0 *)(local_68)));
        v9 = *(uint64_u *)&local_68[8];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v6 = (struct s_142931dc0_32 *)a1->f0x0_64;
        if (v6 == v5) {
            v6 = v5;
        } else {
            a1->f0x0_64 = (uint64_t)v5;
            if (v6 == NULL) goto L_b19;
        }
    }
    sub_145bb6da0(v6);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
L_b19:
    sub_141dbd480(((struct s_140003fc0_0 *)(local_78)));
    v10 = *(uint64_u *)&local_78[8];
    if (v10 == 0) {
        return;
    }
    sub_144d9c130(v10); return;
}

void class_146195668::dtor()
{
    struct class_146195668 *self = this;
    struct s_1458fb770_0 *v1;
    struct s_142931fe0_32 *v2, *v7, *v8;
    uint64_t v3, v12;
    bool v4;
    struct s_142931fe0_33 *v5;
    struct s_142931fe0_34 *v6;
    struct s_142931fe0_35 *v9, *v10;
    struct s_142931fe0_36 *v11;

    self->vt = ((struct class_146195668_vtbl *)((void *)&g_146195668));
    if (self->f0x270_64 == 0) {
        v1 = (struct s_1458fb770_0 *)self->f0x28_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 8))); return;
        }
        return;
    }
    for (;;) {
        v2 = (struct s_142931fe0_32 *)self->f0x260_64;
        if (v2 == NULL) continue;
        v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&self->f0x260_64, 0);
        v4 = (uint64_t)&self->f0x260_64 == v3;
        if (__builtin_expect(!!((uint64_t)&self->f0x260_64 == (v4 ? (uint64_t)&self->f0x260_64 : v3)), 0)) {
            v5 = (struct s_142931fe0_33 *)self->f0x278_64;
            for (; v5 != NULL; v5 = ((struct s_142931fe0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142931fe0_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142931fe0_32 *)self->f0x260_64;
            if (v7 == v2) {
                self->f0x260_64 = v7->f0x10_64;
                v2->f0x10_64 = 0;
                v8 = (struct s_142931fe0_32 *)self->f0x260_64;
                if (v8 == NULL) {
                    self->f0x268_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142931fe0_35 *)self->f0x268_64;
                if ((void *)v9 == v2) {
                    self->f0x268_64 = v9->f0x18_64;
                    v2->f0x18_64 = 0;
                    v10 = (struct s_142931fe0_35 *)self->f0x268_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142931fe0_36 *)v2->f0x10_64;
                    *(ptr_u *)(v2->f0x18_64 + 16) = v11;
                    v11->f0x18_64 = v2->f0x18_64;
                    *(uint128_u *)&v2->f0x10_64 = 0;
                }
            }
            v12 = self->f0x270_64 - 1;
            self->f0x270_64 = v12;
        } else {
            v12 = self->f0x270_64;
        }
        if (v12 == 0) break;
    }
    v1 = (struct s_1458fb770_0 *)self->f0x28_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 8))); return;
    }
    return;
}

__regs_t sub_142932110(struct s_142932110_0 *a1, struct s_142932110_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint128_t xmm0;
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return __regs(  rax,   xmm0);
    }
    v1 = a2->f0xc_32;
    if (v1 == 5) {
        v2 = (void *)a1->f0x2a0_64;
        rax = 40;
    } else {
        if (v1 != 4) {
            rax = v1;
            return __regs(  rax,   xmm0);
        }
        v2 = (void *)a1->f0x2a0_64;
        rax = 32;
    }
    if (v2 != NULL) {
        v3 = *(uint64_u *)v2;
        __indirect_jump(*(uint64_u *)(v3 + rax),   rax,   v2,   v3,   r8,   r9,   r10,   r11);
    }
    return __regs(  rax,   xmm0);
}

struct class_146301510 *class_146301510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_146301540::vf2()
{
    ((struct class_146301510 *)((struct class_146301510 *)this))->vf2(); return;
}

void class_146301510__vf5(uint64_t a1, struct s_142932190_1 *a2)
{
    uint64_t v1, v2, v11, v14, v18, v19, v21, v22, v24;
    struct s_142932190_32 *v3, *v5, *v7;
    void *v4, *v9, *v12, *v20, *v26;
    struct s_142754dc0_0 *v6;
    uint32_t v8, v13, v15, v16;
    uint8_t v10;
    struct s_1403c9020_0 *v17, *v23;
    int8_t v25;
    struct s_14275ad20_0 *v27;
    uint32_t local_50;

    v1 = a2->f0x8_64;
    if (v1 != 0) {
        v2 = a2->f0x10_64;
        if (v2 != 0) {
            sub_1428cb640(((void *)(v2)));
            v3 = (struct s_142932190_32 *)a2->f0x10_64;
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            a2->f0x10_64 = 0;
            v1 = a2->f0x8_64;
        }
        sub_1428cb640(((void *)(v1)));
        v4 = (void *)a2->f0x8_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        a2->f0x8_64 = 0;
    }
    v5 = (struct s_142932190_32 *)a2->f0x10_64;
    if (v5 == NULL) {
        a2->f0x18_8 = 0;
        return;
    }
    VCALL(v5, 1)(v5, &local_50);
    if (local_50 != 0x9fe814e7) {
        a2->f0x18_8 = 0;
        return;
    }
    v6 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    if (v6 != NULL) {
        v7 = (struct s_142932190_32 *)a2->f0x10_64;
        if (v7->f0x74_32 == 0) {
            v8 = v7->f0x7c_32;
            if (v8 != 0) {
                v9 = (void *)(((uint64_t)v8 << 2) + v7->f0x80_64);
                v10 = 1;
                for (;;) {
                    v9 = ((char *)(v9)) - 4;
                    v11 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_142754a00(v7->f0x70_32, v9);
                    v12 = (void *)v7->f0x80_64;
                    if ((uint8_t)v11 == 0) {
                        if (v9 != v12) {
                            v10 = 0;
                            continue;
                        }
                        a2->f0x18_8 = 0;
                        a2->f0x10_64 = 0;
                        return;
                    }
                    if (v9 == v12) break;
                }
                if ((v10 & 1) != 0) goto L_b25;
                a2->f0x18_8 = 0;
                a2->f0x10_64 = 0;
                return;
            }
            v13 = v7->f0x70_32;
            if (v13 == 0) goto L_b25;
            v14 = ((struct class_1462e7bc0 *)(v6))->sub_14275af80(v13);
        } else {
            v14 = ((struct class_1462e7bc0 *)(v6))->sub_142754a00(v7->f0x70_32, ((char *)((void *)v7)) + 116);
        }
        if ((uint8_t)v14 == 0) {
            a2->f0x10_64 = 0;
            a2->f0x18_8 = 0;
            return;
        }
    L_b25:
        if ((a2->f0x18_8 & 1) == 0) {
            a2->f0x18_8 = 0;
            a2->f0x10_64 = 0;
            return;
        }
        if (v7->f0x8c_32 != 0) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_50)), 0, 0);
            v15 = v7->f0x8c_32;
            if (__builtin_expect(!!(v15 == 0), 0)) {
                v16 = 0;
                v17 = NULL;
            } else {
                v18 = (uint64_t)v15 << 4;
                v17 = (struct s_1403c9020_0 *)sub_144d9c140(8, v18);
                v19 = 0;
                do {
                    v20 = ((char *)((void *)v17)) + v19;
                    if (v20 != NULL) {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(v20)), 0, 0);
                    }
                    v19 = v19 + 16;
                } while (v18 != v19);
                if (v7->f0x8c_32 != 0) {
                    v21 = 0;
                    v22 = 0;
                    do {
                        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v17)) + v21)), ((struct s_140008d40_0 *)(sub_142932430(((struct s_140008d40_0 *)(v7->f0x90_64 + v21)), ((struct s_140008d40_0 *)(&local_50)), 1))));
                        v22 = v22 + 1;
                        v21 = v21 + 16;
                    } while (v22 < v7->f0x8c_32);
                }
                v16 = v15;
            }
            ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aeb0(v16, v17);
            if (v16 != 0) {
                v23 = v17;
                v24 = (uint64_t)v16 << 4;
                do {
                    sub_1403c9020(v23);
                    v23 = ((struct s_140008d40_0 *)(((char *)((void *)v23)) + 16));
                    v24 = v24 - 16;
                } while (v24 != 0);
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            sub_1403c9020(((struct s_140008d40_0 *)(&local_50)));
            a2->f0x10_64 = 0;
            a2->f0x18_8 = 0;
            return;
        }
        v25 = v7->f0xa7_8;
        if ((v25 < 0 ? (uint32_t)(uint8_t)v25 & 0x7f : (uint32_t)v7->f0xa0_16) == 0) {
            a2->f0x10_64 = 0;
            a2->f0x18_8 = 0;
            return;
        }
        v26 = ((char *)((void *)v7)) + 152;
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_50)), 0, 0);
        v27 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
        ((struct class_1462e7bc0 *)(v27))->sub_14275acb0(((struct s_140008d40_0 *)(sub_142932430(((struct s_140008d40_0 *)(v26)), ((struct s_140008d40_0 *)(&local_50)), 1))));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_50)));
    }
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    return;
}

void *sub_142932430(struct s_142932430_0 *a1, struct s_1403c9020_0 *a2, uint8_t a3)
{
    struct s_142932430_0 *v1;

    if (a3 != 0) {
        sub_1403c9020(a2);
    }
    if ((uint32_t)sub_141b7a840(a1, ((void *)(&g_146789ee3)), 0xffffffff) == -1) {
        a2 = (struct s_1403c9020_0 *)a1;
    } else {
        v1 = (struct s_142932430_0 *)a1->f0x0_64;
        sub_141dbdd40(a2, ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb))));
        sub_1429324a0(((struct s_141712b70_0 *)(a2)));
    }
    return (void *)a2;
}

struct s_141712b70_0 *sub_1429324a0(struct s_141712b70_0 *a1)
{
    if (*(uint64_u *)&g_147bb4f78 != 0) {
        sub_142236bc0(a1);
    }
    return a1;
}

struct class_1463018f0 *class_1463018f0::ctor()
{
    ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->ctor();
    this->vt = ((struct class_1463018f0_vtbl *)((void *)&g_1463018f0));
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_64 = 0;
    return this;
}

void *sub_142932510(struct class_1463018f0 *a1, void *a2)
{
    void *v1;
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)&g_1478f5eb0;
    a1->f0x220_64 = 0;
    v1 = (void *)sub_144dac8f0(((char *)((void *)a1)) + 280, &local_10, 256);
    a1->f0x10_8 = 0;
    return v1;
}

int8_t sub_142932560(struct class_1463018f0 *a1)
{
    void *v1, *v3;
    int32_t v2;

    if (__builtin_expect(!!(a1->f0x228_64 != 0), 1)) {
        return a1->f0x228_64 != 0;
    }
    if (a1->f0x220_64 != 0) {
        if ((uint8_t)sub_1455e15dc() == 0) {
            return a1->f0x228_64 != 0;
        }
    }
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_142932770)(((char *)((void *)a1)) + 280)   < 0) {
        return a1->f0x228_64 != 0;
    }
    v1 = ((char *)((void *)a1)) + 16;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e082c)(a1->f0x228_64, 256)   < 0) {
        sub_1429327f0(a1);
    } else {
        v2 = (uint32_t)strlen(v1);
        if (v2 >= 1) {
            v3 = ((char *)(v1)) + (uint32_t)(v2 - 1);
            if (*(uint8_t *)v3 == 47) {
                *(uint8_t *)v3 = 0;
            }
        }
    }
    return a1->f0x228_64 != 0;
}

uint64_t sub_142932600(uint8_t a1)
{
    uint64_t v1;

    if (a1 == 0) {
        v1 = (uint64_t)&g_1478f5eb0;
    } else {
        sub_141d8e470();
        v1 = (uint64_t)&g_1478f5e80;
    }
    return v1;
}

void *sub_142932630(struct s_142932430_0 *a1, struct s_1403c9020_0 *a2, uint8_t a3)
{
    struct s_142932630_32 *v1;
    uint64_t v2;

    v1 = (struct s_142932630_32 *)sub_142932430(a1, a2, a3);
    v2 = v1->f0x0_64;
    return (void *)((int8_t)v1->f0xf_8 > -1 ? (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb) : (uint64_t)v1);
}

uint64_t sub_142932660(struct s_142932660_0 *a1, struct class_146301d40 *a2)
{
    uint64_t v1, v4;
    struct class_146301d40 *v2;
    struct s_142932660_0 *v3;
    uint8_t local_38[16];

    if ((int8_t)a1->f0xf_8 < 0) {
        *(uint128_t *)local_38 = *(uint128_u *)a1;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), ((void *)(a1->f0x0_64)), a1->f0x8_16);
    }
    v1 = sub_141b7a840(((struct s_140008d40_0 *)(local_38)), ((void *)(&g_146788c36)), 0xffffffff);
    if ((uint32_t)v1 != -1) {
        sub_1428d7d60(((struct s_140008d40_0 *)(local_38)), (uint32_t)v1, 1, ((void *)("crc:")), 4);
        v2 = (struct class_146301d40 *)sub_144f97130(280);
        if (v2 != NULL) {
            ((struct class_1462fc810 *)((struct class_1462fc810 *)v2))->ctor();
            v2->vt = ((struct class_146301d40_vtbl *)((void *)&g_146301d40));
            v3 = (struct s_142932660_0 *)a1->f0x0_64;
            sub_1428cb210(((struct class_1462fc810 *)(v2)), ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v3 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v3))), 1, ((uint64_t)(a2)));
            v4 = *(uint64_u *)local_38;
            if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v2)), ((void *)(*(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4)))) != 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
                return (uint64_t)v2;
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        }
    }
    v2 = NULL;
    sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
    return (uint64_t)v2;
}

int32_t sub_142932770(void)
{
    void *v1;
    bool v2;
    uint64_t v3;

    v1 = (void *)sub_144f97130(56);
    v2 = v1 == NULL;
    if (!v2) {
        *(v256_u *)(((char *)(v1)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v3 = sub_1455e072c();
    if ((int32_t)v3 >= 0) {
        v3 = sub_1455dcac0();
        if ((int32_t)v3 >= 0) {
            v3 = sub_1455e07ac();
        }
    }
    if (!v2) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        v3 = (uint32_t)v3;
    }
    return v3;
}

void sub_1429327f0(struct class_1463018f0 *a1)
{
    if (a1->f0x228_64 != 0) {
        sub_1455e08c0();
        a1->f0x228_64 = 0;
    }
    if (a1->f0x218_64 != 0) {
        if (a1->f0x220_64 != 0) {
            sub_1455e25c0();
            a1->f0x218_64 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1455e164c)(a1->f0x220_64);
            a1->f0x220_64 = 0;
        }
    }
    return;
}

struct class_1463018f0 *class_1463018f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463018f0::dtor()
{
    this->vt = ((struct class_1463018f0_vtbl *)((void *)&g_1463018f0));
    sub_1429327f0(this);
    ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->dtor(); return;
}

int32_t sub_1429328c0(struct s_1429328c0_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x17_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x10_16) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x8_64;
    return sub_141a16350(((void *)(v3 ? (uint64_t)&a1->f0x8_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), ((uint64_t)(sub_142932a50)));
}

int32_t sub_142932910(struct s_142932910_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x27_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x20_16) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x18_64;
    return sub_141a16350(((void *)(v3 ? (uint64_t)&a1->f0x18_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), ((uint64_t)(sub_142213730)));
}

int32_t sub_142932960(struct s_142932960_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x37_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x30_16) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x28_64;
    return sub_141a16350(((void *)(v3 ? (uint64_t)&a1->f0x28_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), ((uint64_t)(sub_142213720)));
}

int32_t sub_1429329b0(struct s_1429329b0_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x47_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x40_16) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x38_64;
    return sub_141a16350(((void *)(v3 ? (uint64_t)&a1->f0x38_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), ((uint64_t)(sub_142213420)));
}

int32_t sub_142932a00(struct s_142932a00_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x67_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x60_16) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x58_64;
    return sub_141a16350(((void *)(v3 ? (uint64_t)&a1->f0x58_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), ((uint64_t)(sub_140004870)));
}

int8_t sub_142932a50(void *a1)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_144fc21d0(a1, 0);
    if ((uint32_t)v1 == 0xcc2d4526) {
        v2 = sub_14501ad20();
        v3 = (uint32_t)v2 == 1;
    } else {
        if ((uint32_t)v1 == 0xdf3407b5) {
            return 1;
        }
        if ((uint32_t)v1 != 0x1d3530d1) {
            return 0;
        }
        v2 = sub_14501ad20();
        v3 = (uint32_t)v2 == 2;
    }
    return v3;
}

void class_146301510::vf2()
{
    struct s_142932aa0_32 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_142932aa0_32 *)this->f0x78_64;
    if (v1 != NULL) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)this;
        *(ptr_u *)&local_28[8] = (void *)sub_142932b00;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141ce7250(v1->f0x30_32, ((void *)(v1->f0x38_64)), ((struct s_140007b80_0 *)(local_28)));
    }
    this->f0x78_64 = 0;
    return;
}

int32_t sub_142932b00(void *a1, uint64_t a2, void *a3)
{
    struct s_142932b00_32 *v1;

    v1 = ((struct class_146301540 *)(*(ptr_u *)a1));
    if ((uint8_t)sub_14292d130(v1->f0x8_32, ((void *)(v1->f0x10_64)), *(uint32_u *)a3) != 0) {
        sub_14292e140(v1, a3);
    }
    return 0;
}

void class_146301510::dtor()
{
    struct class_146301510 *self = this;
    struct s_142932b40_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15, *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58;
    struct s_142932b40_33 *v5;
    struct s_142932b40_34 *v6;
    struct s_142932b40_35 *v7, *v8;
    struct s_142932b40_36 *v9, *v10;
    struct s_142932b40_37 *v11;
    struct s_142932b40_39 *v12, *v13;
    struct s_142932b40_40 *v16;
    struct s_142932b40_41 *v17;
    struct s_142932b40_42 *v18, *v19;
    struct s_142932b40_43 *v20, *v21;
    struct s_142932b40_44 *v22;
    uint32_t v24;
    uint64_t v25, v26, v59;

    self->vt = ((struct class_146301510_vtbl *)((void *)&g_146301510));
    self->vf2();
    v1 = (struct s_142932b40_32 *)self->f0x70_64;
    if (v1 != NULL) {
        v2 = (struct s_142932b40_32 *)atomic_cas64((uint64_t)&self->f0x70_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 80;
            v5 = (struct s_142932b40_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142932b40_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142932b40_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142932b40_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x60_64 = 0;
                v8 = (struct s_142932b40_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142932b40_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x68_64 = 0;
                    v10 = (struct s_142932b40_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142932b40_37 *)self->f0x60_64;
                    *(ptr_u *)(self->f0x68_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x68_64;
                    *(uint128_u *)&self->f0x60_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_142932b40_39 *)self->f0x48_64;
    if (v12 != NULL) {
        v13 = (struct s_142932b40_39 *)atomic_cas64((uint64_t)&self->f0x48_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)self)) + 40;
            v16 = (struct s_142932b40_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_142932b40_40 *)(v16->f0x0_64))) {
                v17 = (struct s_142932b40_41 *)v16->f0x8_64;
                if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_142932b40_42 *)v12->f0x0_64;
            if (v18 == v15) {
                v12->f0x0_64 = v18->f0x10_64;
                self->f0x38_64 = 0;
                v19 = (struct s_142932b40_42 *)v12->f0x0_64;
                if (v19 == NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_142932b40_43 *)v12->f0x8_64;
                if (v20 == v15) {
                    v12->f0x8_64 = v20->f0x18_64;
                    self->f0x40_64 = 0;
                    v21 = (struct s_142932b40_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_142932b40_44 *)self->f0x38_64;
                    *(ptr_u *)(self->f0x40_64 + 16) = v22;
                    v22->f0x18_64 = self->f0x40_64;
                    *(uint128_u *)&self->f0x38_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    v23 = (void *)self->f0x20_64;
    v24 = self->f0x18_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 656;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(ptr_u *)(((char *)(v27)) + 24);
                if (v28 != NULL) {
                    VCALL(v28, 0)(v28, 1);
                }
            }
            v29 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(ptr_u *)(((char *)(v27)) + 64);
                if (v30 != NULL) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
            v31 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(ptr_u *)(((char *)(v27)) + 104);
                if (v32 != NULL) {
                    VCALL(v32, 0)(v32, 1);
                }
            }
            v33 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(ptr_u *)(((char *)(v27)) + 144);
                if (v34 != NULL) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
            v35 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                v36 = *(ptr_u *)(((char *)(v27)) + 184);
                if (v36 != NULL) {
                    VCALL(v36, 0)(v36, 1);
                }
            }
            v37 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                v38 = *(ptr_u *)(((char *)(v27)) + 224);
                if (v38 != NULL) {
                    VCALL(v38, 0)(v38, 1);
                }
            }
            v39 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                v40 = *(ptr_u *)(((char *)(v27)) + 264);
                if (v40 != NULL) {
                    VCALL(v40, 0)(v40, 1);
                }
            }
            v41 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                v42 = *(ptr_u *)(((char *)(v27)) + 304);
                if (v42 != NULL) {
                    VCALL(v42, 0)(v42, 1);
                }
            }
            v43 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                v44 = *(ptr_u *)(((char *)(v27)) + 344);
                if (v44 != NULL) {
                    VCALL(v44, 0)(v44, 1);
                }
            }
            v45 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                v46 = *(ptr_u *)(((char *)(v27)) + 384);
                if (v46 != NULL) {
                    VCALL(v46, 0)(v46, 1);
                }
            }
            v47 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                v48 = *(ptr_u *)(((char *)(v27)) + 424);
                if (v48 != NULL) {
                    VCALL(v48, 0)(v48, 1);
                }
            }
            v49 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                v50 = *(ptr_u *)(((char *)(v27)) + 464);
                if (v50 != NULL) {
                    VCALL(v50, 0)(v50, 1);
                }
            }
            v51 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                v52 = *(ptr_u *)(((char *)(v27)) + 504);
                if (v52 != NULL) {
                    VCALL(v52, 0)(v52, 1);
                }
            }
            v53 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                v54 = *(ptr_u *)(((char *)(v27)) + 544);
                if (v54 != NULL) {
                    VCALL(v54, 0)(v54, 1);
                }
            }
            v55 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                v56 = *(ptr_u *)(((char *)(v27)) + 584);
                if (v56 != NULL) {
                    VCALL(v56, 0)(v56, 1);
                }
            }
            v57 = ((char *)(v27)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b84;
            *(uint8_t *)v57 = 128;
            v58 = *(ptr_u *)(((char *)(v27)) + 624);
            if (v58 != NULL) {
                VCALL(v58, 0)(v58, 1);
            }
        continue_b84:
            v26 = v26 + 656;
        } while (v25 != v26);
        v23 = (void *)self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 8)));
    v59 = self->f0x10_64;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    self->f0x10_64 = 0;
    return;
}

struct class_146301460 *class_146301460::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146301460::vf2()
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5, v10;

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 12) = 0;
                v8 = ((char *)(v6)) - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 56;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 912;
            v4 = ((char *)(v4)) + 912;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    sub_1429377f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v10 = this->f0x48_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    return;
}

int32_t class_146301460::vf7(void *a2, struct s_1429330d0_2 *a3, uint64_t a4)
{
    uint64_t v1, v6, v25, v27, v29, v45, v49, v53, v59, v60, v61, v62, v63, v64, v65, v66, v68, v71, v74,
        v78, v90, v100, v101, v103, v108, v109, v111, v112, v116, v117, v119, v120, v122, v136, v137,
        v139, v140, v145, v153, v154;
    struct s_1429330d0_32 *v2;
    uint32_t v3, v7, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v31, v32, v33, v35, v38,
        v40, v41, v42, v43, v44, v46, v47, v48, v50, v51, v52, v54, v55, v56, v57, v58, v69, v70, v77,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v95, v97, v98, v99, v110, v113, v114, v118,
        v121, v123, v124, v126, v128, v129, v130, v131, v132, v133, v134, v135, v143, v151;
    void *v4, *v5, *v8, *v15, *v18, *v26, *v28, *v36, *v39, *v67, *v72, *v73, *v75, *v76, *v79, *v93,
        *v94, *v96, *v104, *v115, *v125, *v138, *v141, *v142, *v144, *v146, *v147, *v148, *v149, *v152,
        *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168,
        *v169, *v170;
    uint128_t v12, v16, v37, v80, v105;
    bool v30, v127;
    uint8_t v34;
    struct s_1429374d0_0 *v102;
    struct s_141a16300_0 *v106;
    struct s_1429330d0_33 *v107;
    struct s_1429330d0_34 *v150;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b8[64];
    uint8_t local_78[32];

    v1 = this->vt->vf6__purecall(this);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1429330d0_32 *)sub_14292cf90(a3->f0x30_32, ((void *)(a3->f0x38_64)), *(uint32_u *)a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x18_64;
    *(ptr_u *)&local_b8[48] = this;
    *(uint64_u *)&local_78[24] = a4;
    *(ptr_u *)&local_b8[56] = a2;
    local_e4 = 0;
    *(ptr_u *)&local_b8[32] = a3;
    *(ptr_u *)local_d0 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    v5 = NULL;
    v6 = 0;
    do {
        v7 = a3->f0x0_32;
        local_e0 = (uint64_t)v4;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = (void *)a3->f0x8_64;
            v9 = v7 << 4;
        } else {
            v8 = (void *)a3->f0x8_64;
            v10 = *(uint32_u *)v4;
            v11 = v7 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = ((char *)(v8)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v10) goto continue_1429331df;
                        v21 = v20 | (v14 << 4);
                        if (v21 == -1) {
                            v9 = v7 << 4;
                            goto L_b15;
                        }
                        v22 = v7 << 4;
                        if (v21 == v22) {
                            v9 = v21;
                            goto L_b15;
                        }
                        v9 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b15;
                            v23 = v9 + 1;
                            if (v22 == v23) {
                                v9 = v22;
                                goto L_b15;
                            }
                            v9 = v23;
                        }
                    continue_1429331df:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v9 = v7 << 4;
        }
    L_b15:
        v25 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
        if (v25 == (uint64_t)(v7 & 0xfffffff) * 272) {
            v26 = (void *)local_e0;
        } else {
            v27 = (uint64_t)v8 + (v25 + 16) + 8;
            v28 = *(ptr_u *)v27;
            if (v28 == NULL) {
                v26 = (void *)local_e0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 0))(v28, 0xb306f11b, v25)   == 0) {
                v26 = (void *)local_e0;
            } else {
                v29 = *(uint64_u *)v27;
                if (v29 == 0) {
                    v26 = (void *)local_e0;
                } else {
                    *(uint64_u *)local_d8 = v29;
                    for (;;) {
                        v30 = (uint32_t)v6 == 0;
                        if (__builtin_expect(!!(v30), 0)) {
                            v31 = 0;
                        } else {
                            v26 = (void *)local_e0;
                            v32 = v6 - 1;
                            v33 = *(uint32_u *)v26;
                            v34 = (uint8_t)v33 & 0x7f;
                            v35 = (v33 >> 7) & v32;
                            for (;;) {
                                v36 = ((char *)(v5)) + (uint64_t)v35 * 272;
                                v37 = *(uint128_t *)v36;
                                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v38 != 0) {
                                    v39 = ((char *)(v36)) + 16;
                                    v40 = (uint16_t)v38;
                                    do {
                                        v41 = ctz32(v40);
                                        if (*(uint32_u *)(((char *)(v39)) + (v41 << 4)) != v33) goto continue_1429332d1;
                                        v42 = (uint32_t)v6 << 4;
                                        v43 = v41 | (v35 << 4);
                                        if (v43 == v42) {
                                            v44 = v42;
                                            v45 = v44 >> 4;
                                            v46 = v44 & 0xf;
                                            *(uint64_u *)(((char *)(v5)) + v45 * 272 + (v46 << 4) + 24) = *(uint64_u *)local_d8;
                                            goto continue_b46;
                                        }
                                        v47 = v43;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) goto continue_1429334ed;
                                            v48 = v47;
                                            v49 = v48 >> 4;
                                            v50 = v48 & 0xf;
                                            *(uint64_u *)(((char *)(v5)) + v49 * 272 + (v50 << 4) + 24) = *(uint64_u *)local_d8;
                                            goto continue_b46;
                                        continue_1429334ed:
                                            v51 = v47 + 1;
                                            v47 = v51;
                                        } while (v42 != v47);
                                        v52 = v42;
                                        v53 = v52 >> 4;
                                        v54 = v52 & 0xf;
                                        *(uint64_u *)(((char *)(v5)) + v53 * 272 + (v54 << 4) + 24) = *(uint64_u *)local_d8;
                                        goto continue_b46;
                                    continue_1429332d1:
                                        v55 = (v40 - 1) & v40;
                                        v40 = v55;
                                    } while (v40 != 0);
                                }
                                v56 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                if (v56 != 0) break;
                                v35 = (v35 + 1) & v32;
                            }
                            v57 = local_e4;
                            if (v57 != (uint32_t)v6 * 1392 / 100) break;
                            v31 = v57;
                        }
                        v58 = v31 << 1;
                        v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
                        v60 = (v59 >> 1) | v59;
                        v61 = (v60 >> 2) | v60;
                        v62 = (v61 >> 4) | v61;
                        v63 = (v62 >> 8) | v62;
                        v64 = ((v63 >> 16) | v63) + 1;
                        v65 = v64 >> 4;
                        v66 = v65 * 272;
                        v67 = (void *)sub_144d9c140(16, v66);
                        v68 = 0;
                        do {
                            *(uint64_u *)(((char *)(v67)) + v68) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v67)) + v68 + 8) = 0x8080808080808080;
                            v68 = v68 + 272;
                        } while (v66 != v68);
                        if (!v30) {
                            v69 = v65 + 0x1ffffff;
                            v70 = v65 - 1;
                            v71 = (uint64_t)(uint32_t)v6 * 272 + (uint64_t)v5;
                            v72 = v5;
                            do {
                                v73 = ((char *)(v72)) + 16;
                                v74 = 0;
                                do {
                                    v75 = ((char *)(v72)) + v74;
                                    if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b41;
                                    v76 = ((char *)(v73)) + (v74 << 4);
                                    v77 = *(uint32_u *)v76;
                                    v78 = (v77 >> 7) & v69;
                                    for (;;) {
                                        v79 = ((char *)(v67)) + v78 * 272;
                                        v80 = *(uint128_t *)v79;
                                        v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                        if (v81 != 0) break;
                                        v78 = ((uint32_t)v78 + 1) & v70;
                                    }
                                    v82 = ctz32(v81);
                                    *(uint8_t *)(((char *)(v79)) + v82) = (uint8_t)v77 & 0x7f;
                                    *(uint128_u *)(((char *)(v79)) + (v82 << 4) + 16) = *(uint128_u *)v76;
                                    *(uint8_t *)v75 = 128;
                                continue_b41:
                                    v74 = v74 + 1;
                                } while (v74 != 16);
                                v72 = ((char *)(v72)) + 272;
                            } while ((uint64_t)v72 != v71);
                        }
                        a3 = ((struct s_1429330d0_2 *)(*(ptr_u *)&local_b8[32]));
                        v6 = (uint32_t)(v64 >> 4);
                        if (v5 == NULL) {
                            v5 = v67;
                        } else {
                            sub_144d9c130(((uint64_t)(v5)));
                            v5 = v67;
                        }
                    }
                    v83 = ctz32(v56);
                    *(uint8_t *)(((char *)(v36)) + v83) = v34;
                    v84 = (v35 << 4) | v83;
                    v85 = (uint32_t)v6 << 4;
                    if (v84 != v85) {
                        v26 = (void *)local_e0;
                        v86 = v84;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) {
                                v87 = v86;
                                goto L_b66;
                            }
                            v88 = v86 + 1;
                            v86 = v88;
                        } while (v85 != v86);
                        v87 = v85;
                    } else {
                        v87 = v85;
                        v26 = (void *)local_e0;
                    }
                L_b66:
                    local_e4 = local_e4 + 1;
                    v89 = v87 & 0xf;
                    v90 = v87 >> 4;
                    *(uint32_u *)(((char *)(v5)) + v90 * 272 + (v89 << 4) + 16) = *(uint32_u *)v26;
                    v91 = v89;
                    *(uint64_u *)(((char *)(v5)) + v90 * 272 + (v91 << 4) + 24) = *(uint64_u *)local_d8;
                }
            }
        }
    continue_b46:
        v4 = ((char *)(v26)) + 4;
    } while ((uint64_t)v4 != *(uint64_u *)local_d0);
    v92 = local_e4;
    if (v92 != 0) {
        v93 = *(ptr_u *)&local_b8[56];
        *(uint64_u *)&local_b8[40] = v6;
        *(ptr_u *)&local_c8[8] = local_b8;
        *(uint64_u *)local_c8 = 1;
        *(uint128_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        if (v92 != 1) {
            v94 = (void *)sub_144d9c140(4, (uint64_t)v92 << 3);
            v95 = *(uint32_u *)&local_c8[4];
            if (v95 != 0) {
                memcpy(v94, ((void *)(*(uint64_u *)&local_c8[8])), (uint64_t)v95 << 3);
            }
            v96 = *(ptr_u *)&local_c8[8];
            if (((v96 == NULL) | ((void *)local_b8 == v96)) == 0) {
                sub_144d9c130(((uint64_t)(v96)));
            }
            *(ptr_u *)&local_c8[8] = v94;
            v6 = *(uint64_u *)&local_b8[40];
            *(uint32_u *)local_c8 = v92;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v97 = (uint32_t)v6 << 4;
        if (v97 == 0) {
            v98 = 0;
        } else {
            v98 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v98 >> 4) * 272 + (v98 & 0xf)))) break;
                v99 = v98 + 1;
                if (v97 == v99) {
                    v98 = v97;
                    break;
                }
                v98 = v99;
            }
        }
        v100 = (uint64_t)((uint32_t)v6 & 0xfffffff) * 272;
        v101 = (uint64_t)(v98 >> 4) * 272 + (uint8_t)(v98 << 4);
        if (v101 != v100) {
            v102 = ((struct s_1402276f0_1 *)(*(ptr_u *)&local_b8[48]));
            v103 = v100 + 16;
            *(uint32_u *)&local_b8[32] = 0;
            *(uint32_u *)local_d8 = 0;
            local_e4 = 0;
            *(uint32_u *)local_d0 = 0;
            local_e0 = v103;
            v104 = (void *)(v101 + 16);
            v105 = 0;
            do {
                *(uint128_t *)local_78 = *(uint128_u *)(((char *)(v5)) + (uint64_t)v104);
                v106 = ((struct s_141a16300_0 *)(*(ptr_u *)&local_78[8]));
                if ((uint8_t)sub_142937480(v106) != 0) {
                    v107 = (struct s_1429330d0_33 *)sub_1429374d0(((struct class_146301460 *)(v102)), local_78, ((struct s_1429374d0_2 *)(v106)));
                    if (v107 == NULL) {
                        v108 = *(uint64_u *)16;
                        v109 = sub_144fc21d0(((void *)(*(int8_t *)31 < 0 ? 16 : (v108 == 0 ? (uint64_t)&g_14678d1bb : v108))), 0);
                        v110 = *(uint32_u *)&local_c8[4];
                        if (v110 != *(uint32_u *)local_c8) {
                            v111 = v110;
                            v112 = *(uint64_u *)&local_c8[8];
                        } else {
                            v113 = (v110 < 2 ? 1 : v110 >> 1) + v110;
                            if (v113 < 2) {
                                v114 = v110;
                                v112 = (uint64_t)local_b8;
                            } else {
                                v112 = sub_144d9c140(4, (uint64_t)v113 << 3);
                                v114 = *(uint32_u *)&local_c8[4];
                            }
                            if (v114 != 0) {
                                memcpy(((void *)(v112)), ((void *)(*(uint64_u *)&local_c8[8])), (uint64_t)v114 << 3);
                            }
                            v115 = *(ptr_u *)&local_c8[8];
                            if (((v115 == NULL) | ((void *)local_b8 == v115)) == 0) {
                                sub_144d9c130(((uint64_t)(v115)));
                            }
                            *(uint64_u *)&local_c8[8] = v112;
                            *(uint32_u *)local_c8 = v113;
                            v111 = *(uint32_u *)&local_c8[4];
                        }
                        *(uint32_u *)&local_b8[32] = *(uint32_u *)&local_b8[32] + 1;
                        v93 = *(ptr_u *)&local_b8[56];
                        *(uint32_u *)&local_c8[4] = v111 + 1;
                        v116 = (uint64_t)(uint32_t)v109 | 0x100000000;
                        v117 = (uint32_t)v111;
                    } else {
                        v118 = v107->f0x30_32;
                        if (v118 == 1) {
                            *(uint32_u *)&local_b8[32] = *(uint32_u *)&local_b8[32] + 1;
                        } else if (v118 == 9) {
                            *(uint32_u *)local_d8 = *(uint32_u *)local_d8 + 1;
                        } else if (v118 == 8) {
                            local_e4 = local_e4 + 1;
                        }
                        v119 = v107->f0x10_64;
                        v105 = v_add64x2(v105, *(uint128_u *)(((char *)((void *)v107)) + 32));
                        v120 = sub_144fc21d0(((void *)((int8_t)v107->f0x1f_8 < 0 ? (uint64_t)&v107->f0x10_64 : (v119 == 0 ? (uint64_t)&g_14678d1bb : v119))), 0);
                        v121 = *(uint32_u *)&local_c8[4];
                        if (v121 != *(uint32_u *)local_c8) {
                            v122 = v121;
                            v112 = *(uint64_u *)&local_c8[8];
                        } else {
                            v123 = (v121 < 2 ? 1 : v121 >> 1) + v121;
                            if (v123 < 2) {
                                v124 = v121;
                                v112 = (uint64_t)local_b8;
                            } else {
                                v112 = sub_144d9c140(4, (uint64_t)v123 << 3);
                                v124 = *(uint32_u *)&local_c8[4];
                            }
                            if (__builtin_expect(!!(v124 != 0), 0)) {
                                memcpy(((void *)(v112)), ((void *)(*(uint64_u *)&local_c8[8])), (uint64_t)v124 << 3);
                            }
                            v125 = *(ptr_u *)&local_c8[8];
                            if (((v125 == NULL) | ((void *)local_b8 == v125)) == 0) {
                                sub_144d9c130(((uint64_t)(v125)));
                            }
                            *(uint64_u *)&local_c8[8] = v112;
                            *(uint32_u *)local_c8 = v123;
                            v122 = *(uint32_u *)&local_c8[4];
                        }
                        *(uint32_u *)local_d0 = *(uint32_u *)local_d0 + 1;
                        v93 = *(ptr_u *)&local_b8[56];
                        *(uint32_u *)&local_c8[4] = v122 + 1;
                        v116 = ((uint64_t)v118 << 32) | (uint32_t)v120;
                        v117 = (uint32_t)v122;
                        v102 = ((struct s_1402276f0_1 *)(*(ptr_u *)&local_b8[48]));
                    }
                    *(uint64_u *)(v112 + (v117 << 3)) = v116;
                    v103 = local_e0;
                }
                if (__builtin_expect(!!(v98 == v97), 1)) {
                    v126 = v97;
                    goto continue_b119;
                }
                v126 = v98 + 1;
                for (;;) {
                    v127 = v126 == v97;
                    if (v126 >= v97) {
                        if (v127) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v126 >> 4) * 272 + (v126 & 0xf)))) goto continue_b119;
                    v126 = v126 + 1;
                }
                v126 = v97;
            continue_b119:
                v104 = (void *)((uint64_t)(v126 >> 4) * 272 + (uint8_t)(v126 << 4) + 16);
                v98 = v126;
            } while ((uint64_t)v104 != v103);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            v128 = *(uint32_u *)&local_b8[32];
            if (v128 == 0) {
                v129 = *(uint32_u *)local_d0;
                v130 = *(uint32_u *)local_d8;
                if (v129 != local_e4) {
                    v131 = 4;
                    v132 = v130;
                    v133 = 0;
                    v134 = v129;
                } else {
                    local_e4 = v129;
                    v131 = 9 - (uint32_t)(v130 == 0);
                    v132 = v130;
                    v133 = 0;
                    v134 = v129;
                }
            } else {
                v131 = 1;
                v132 = *(uint32_u *)local_d8;
                v133 = v128;
                v134 = *(uint32_u *)local_d0;
            }
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            v102 = ((struct s_1402276f0_1 *)(*(ptr_u *)&local_b8[48]));
            local_e4 = 0;
            v131 = 8;
            v105 = 0;
            v132 = 0;
            v133 = 0;
            v134 = 0;
        }
        *(uint32_u *)&local_b8[8] = v131;
        *(uint128_u *)&local_b8[16] = v105;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        sub_142935400(((struct s_140003fc0_0 *)(((char *)((void *)v102)) + 48)), ((struct s_1400155c0_1 *)(local_78)), v93);
        v135 = *(uint32_u *)&local_78[12];
        if (*(uint8_t *)&local_78[16] == 0) {
            v137 = v135 & 0xf;
            v136 = v135 >> 4;
            v138 = *(ptr_u *)local_78;
        } else {
            v137 = v135 & 0xf;
            v138 = *(ptr_u *)local_78;
            v136 = v135 >> 4;
            v139 = v137 * 56 + (v136 * 912 + (uint64_t)v138);
            *(uint32_u *)(v139 + 16) = *(uint32_u *)v93;
            *(uint64_u *)(v139 + 32) = v139 + 40;
            *(uint64_u *)(v139 + 24) = 1;
            *(uint128_u *)(v139 + 48) = 0;
            *(uint64_u *)(v139 + 64) = 0;
        }
        v6 = *(uint64_u *)&local_b8[40];
        v140 = v137 * 56 + (v136 * 912 + (uint64_t)v138);
        v141 = (void *)(v140 + 24);
        if ((void *)local_c8 != v141) {
            v142 = (void *)(v140 + 28);
            *(uint32_u *)v142 = 0;
            v143 = *(uint32_u *)&local_c8[4];
            if (v143 != 0) {
                v144 = *(ptr_u *)&local_c8[8];
                *(uint32_u *)local_d8 = v132;
                *(uint32_u *)local_d0 = v134;
                v145 = (uint64_t)v143 << 3;
                if (*(uint32_u *)v141 >= v143) {
                    v146 = *(ptr_u *)(v140 + 32);
                } else {
                    v147 = (void *)(v140 + 32);
                    v148 = *(ptr_u *)v147;
                    v146 = (void *)(v140 + 40);
                    if (((v148 == NULL) | (v146 == v148)) == 0) {
                        sub_144d9c130(((uint64_t)(v148)));
                    }
                    *(ptr_u *)v147 = v146;
                    *(uint32_u *)v141 = 1;
                    if (__builtin_expect(!!(v143 != 1), 1)) {
                        v149 = (void *)sub_144d9c140(4, v145);
                        *(ptr_u *)v147 = v149;
                        if (__builtin_expect(!!(v149 == NULL), 0)) {
                            *(ptr_u *)v147 = v146;
                            *(uint32_u *)v141 = v143;
                        } else {
                            *(uint32_u *)v141 = v143;
                            v146 = v149;
                        }
                    } else {
                        *(uint32_u *)v141 = v143;
                    }
                }
                memcpy(v146, v144, v145);
                v6 = *(uint64_u *)&local_b8[40];
                v132 = *(uint32_u *)local_d8;
                v134 = *(uint32_u *)local_d0;
                *(uint32_u *)v142 = v143;
                v133 = v133;
            }
        }
        *(uint64_u *)(v140 + 64) = *(uint64_u *)&local_b8[24];
        *(uint128_u *)(v140 + 48) = *(uint128_u *)&local_b8[8];
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v150 = ((struct s_140704910_1 *)(*(ptr_u *)&local_78[24]));
        v151 = local_e4;
        *(uint128_u *)v150 = v_add64x2(v105, *(uint128_u *)v150);
        v150->f0x10_32 = v150->f0x10_32 + v134;
        v150->f0x14_32 = v150->f0x14_32 + v151;
        v150->f0x18_32 = v150->f0x18_32 + v132;
        v150->f0x1c_32 = v150->f0x1c_32 + v133;
        *(uint32_u *)&local_c8[4] = 0;
        v152 = *(ptr_u *)&local_c8[8];
        if (((v152 == NULL) | ((void *)local_b8 == v152)) == 0) {
            sub_144d9c130(((uint64_t)(v152)));
        }
    }
    if ((uint32_t)v6 != 0) {
        v153 = (uint64_t)(uint32_t)v6 * 272;
        v154 = 0;
        do {
            v155 = ((char *)(v5)) + v154;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v155)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v155)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = ((char *)(v155)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v155)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = ((char *)(v155)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = ((char *)(v155)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v155)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v155)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v155)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v155)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v155)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v155)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = ((char *)(v155)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = ((char *)(v155)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = ((char *)(v155)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v154 = v154 + 272;
        } while (v153 != v154);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return 0;
}

int8_t class_146301460::vf8(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 56) == v2) {
                    return (v13 | (v7 << 4)) != -1;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t class_146301460::vf9(void *a2, uint64_t a3, struct s_140007b80_0 *a4)
{
    uint64_t rbp;
    uint64_t v1, v17, v18, v20, v21, v24, v25, v27, v30, v32, v33, v34, v37, v55, v56, v59, v75, v77,
        v78, v79, v80, v85, v86, v88;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v14, v15, v16, v22, v26, v29, v36, v38, v39, v40, v41, v42,
        v45, v46, v49, v51, v52, v53, v58, v60, v61, v62, v63, v66, v67, v70, v72, v73, v74, v76, v83,
        v84;
    void *v5, *v10, *v13, *v19, *v23, *v35, *v43, *v47, *v50, *v54, *v64, *v68, *v71, *v81, *v87, *v89;
    uint128_t v7, v11, v44, v48, v65, v69;
    struct s_142933d60_32 *v28;
    float v31;
    int64_t v57;
    bool v82;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[32];
    uint8_t local_b0[17];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = this->vt->vf6__purecall(this);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v2;
    }
    *(uint64_u *)&local_f0[8] = a3;
    *(ptr_u *)&local_e0[8] = local_d0;
    *(uint64_u *)local_e0 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    *(ptr_u *)&local_d0[8] = ((char *)((void *)this)) + 48;
    v3 = this->f0x30_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)a2;
        v5 = (void *)this->f0x38_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 912;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 56) != v4) goto continue_142933e26;
                    if ((v15 | (v9 << 4)) == -1) goto break_b22;
                    sub_142935400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d0[8])), ((struct s_1400155c0_1 *)(local_b0)), a2);
                    v16 = *(uint32_u *)&local_b0[12];
                    if (*(uint8_t *)&local_b0[16] == 0) {
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        v19 = *(ptr_u *)local_b0;
                    } else {
                        v18 = v16 & 0xf;
                        v19 = *(ptr_u *)local_b0;
                        v17 = v16 >> 4;
                        v20 = v18 * 56 + (v17 * 912 + (uint64_t)v19);
                        *(uint32_u *)(v20 + 16) = *(uint32_u *)a2;
                        *(uint64_u *)(v20 + 32) = v20 + 40;
                        *(uint64_u *)(v20 + 24) = 1;
                        *(uint128_u *)(v20 + 48) = 0;
                        *(uint64_u *)(v20 + 64) = 0;
                    }
                    v21 = v18 * 56 + (v17 * 912 + (uint64_t)v19);
                    if (v21 + 24 == (uint64_t)local_e0) goto break_b22;
                    *(uint32_u *)&local_e0[4] = 0;
                    v22 = *(uint32_u *)(v21 + 28);
                    if (v22 == 0) goto break_b22;
                    v23 = *(ptr_u *)(v21 + 32);
                    v24 = *(uint64_u *)&local_e0[8];
                    v25 = (uint64_t)v22 << 3;
                    if (*(uint32_u *)local_e0 < v22) {
                        if (__builtin_expect(!!(((v24 == 0) | ((uint64_t)local_d0 == v24)) == 0), 1)) {
                            sub_144d9c130(v24);
                        }
                        *(ptr_u *)&local_e0[8] = local_d0;
                        *(uint32_u *)local_e0 = 1;
                        if (v22 == 1) {
                            v24 = (uint64_t)local_d0;
                        } else {
                            v24 = sub_144d9c140(4, v25);
                            *(uint64_u *)&local_e0[8] = v24;
                            if (v24 == 0) {
                                *(ptr_u *)&local_e0[8] = local_d0;
                                v24 = (uint64_t)local_d0;
                            }
                        }
                        *(uint32_u *)local_e0 = v22;
                    }
                    memcpy(((void *)(v24)), v23, v25);
                    *(uint32_u *)&local_e0[4] = v22;
                    goto break_b22;
                continue_142933e26:
                    v26 = (v14 - 1) & v14;
                    v14 = v26;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b22:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    if (__builtin_expect(!!(*(uint32_u *)&local_e0[4] != 0), 1)) {
        *(uint64_u *)&local_d0[16] = 0;
        v27 = sub_145268620();
        v28 = (struct s_142933d60_32 *)sub_140299030(&g_149ab3020, (uint32_t)v27);
        if (__builtin_expect(!!(v28 != NULL), 1)) {
            if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e0fcc)(v28->f0x8_64)   < 0) {
                v2 = 0;
                goto L_b69;
            }
        }
        v29 = *(uint32_u *)&local_e0[4];
        *(ptr_u *)&local_d0[24] = a2;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = 1.0f / (float)(int64_t)(uint64_t)v29;
            v32 = 0;
            v33 = *(uint64_u *)&local_f0[8];
            v30 = 0;
            do {
                v34 = v32 << 3;
                v35 = (void *)(*(uint64_u *)&local_e0[8] + v34);
                v36 = *(uint32_u *)(((char *)(v35)) + 4);
                if (v36 == 9) {
                    v37 = *(uint64_u *)&local_d0[16];
                    *(uint64_u *)local_b0 = v33;
                    *(uint64_u *)local_f0 = 0;
                    *(ptr_u *)&local_b0[8] = v35;
                    *(ptr_u *)local_98 = local_b0;
                    *(ptr_u *)&local_98[8] = (void *)sub_142935580;
                    *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    v38 = (uint32_t)sub_1429362d0(this, v35, ((uint64_t)(local_98)), local_f0, v37);
                    if (__builtin_expect(!!(v38 != 8), 0)) {
                        v39 = v38;
                        *(uint64_u *)local_f0 = 0;
                        goto L_b56;
                    }
                    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    v40 = *(uint32_u *)*(uint64_u *)&local_d0[8];
                    if (v40 == 0) {
                        v39 = v38;
                        v30 = (uint32_t)v30 + 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                        goto L_b56;
                    }
                    v41 = v40 - 1;
                    v42 = *(uint32_u *)*(uint64_u *)&local_d0[24];
                    v43 = (void *)this->f0x38_64;
                    v44 = (uint8_t)v42 & 0x7f;
                    v45 = v42 >> 7;
                    for (;;) {
                        v46 = v45 & v41;
                        v47 = ((char *)(v43)) + (uint64_t)v46 * 912;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v49 != 0) {
                            v50 = ((char *)(v47)) + 16;
                            v51 = (uint16_t)v49;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(((char *)(v50)) + (uint64_t)v52 * 56) != v42) goto continue_14293421d;
                                v33 = *(uint64_u *)&local_f0[8];
                                v53 = (v46 << 4) | v52;
                                if (v53 == -1) {
                                    v39 = v38;
                                    v30 = (uint32_t)v30 + 1;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                                    goto L_b56;
                                }
                                v54 = ((char *)(v43)) + (uint64_t)(v53 >> 4) * 912;
                                v55 = (uint64_t)(v52 & 0xf) * 56;
                                v56 = v55 + (uint64_t)v54 + 56;
                                *(uint64_u *)v56 = *(uint64_u *)v56 + *(uint64_u *)local_f0;
                                v57 = (uint32_t)(v32 + 1);
                                v39 = v38;
                                goto L_b54;
                            continue_14293421d:
                                v58 = (v51 - 1) & v51;
                                v51 = v58;
                            } while (v51 != 0);
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                            v39 = v38;
                            v33 = *(uint64_u *)&local_f0[8];
                            break;
                        }
                        v45 = v46 + 1;
                    }
                    v30 = (uint32_t)v30 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    goto L_b56;
                }
                if (v36 == 8) {
                    v30 = (uint32_t)v30 + 1;
                    goto continue_b60;
                }
                if (v36 != 4) goto continue_b60;
                v59 = *(uint64_u *)&local_d0[16];
                *(uint64_u *)local_b0 = v33;
                *(uint64_u *)local_f0 = 0;
                *(ptr_u *)&local_b0[8] = v35;
                *(ptr_u *)local_78 = local_b0;
                *(ptr_u *)&local_78[8] = (void *)sub_142935580;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                v60 = (uint32_t)sub_142935f30(this, v35, ((uint64_t)(local_78)), ((uint64_t)(local_f0)), v59);
                if (v60 != 8) {
                    v39 = v60;
                    *(uint64_u *)local_f0 = 0;
                    goto L_b56;
                }
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                v61 = *(uint32_u *)*(uint64_u *)&local_d0[8];
                if (v61 == 0) {
                    v39 = v60;
                    v30 = (uint32_t)v30 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    goto L_b56;
                }
                v62 = v61 - 1;
                v63 = *(uint32_u *)*(uint64_u *)&local_d0[24];
                v64 = (void *)this->f0x38_64;
                v65 = (uint8_t)v63 & 0x7f;
                v66 = v63 >> 7;
                for (;;) {
                    v67 = v66 & v62;
                    v68 = ((char *)(v64)) + (uint64_t)v67 * 912;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v70 != 0) {
                        v71 = ((char *)(v68)) + 16;
                        v72 = (uint16_t)v70;
                        do {
                            v73 = ctz32(v72);
                            if (*(uint32_u *)(((char *)(v71)) + (uint64_t)v73 * 56) != v63) goto continue_142934103;
                            v33 = *(uint64_u *)&local_f0[8];
                            v74 = (v67 << 4) | v73;
                            if (v74 == -1) {
                                v39 = v60;
                                v30 = (uint32_t)v30 + 1;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                                goto L_b56;
                            }
                            v54 = ((char *)(v64)) + (uint64_t)(v74 >> 4) * 912;
                            v55 = (uint64_t)(v73 & 0xf) * 56;
                            v75 = v55 + (uint64_t)v54 + 56;
                            *(uint64_u *)v75 = *(uint64_u *)v75 + *(uint64_u *)local_f0;
                            v57 = (uint32_t)v32;
                            v39 = v60;
                            goto L_b54;
                        continue_142934103:
                            v76 = (v72 - 1) & v72;
                            v72 = v76;
                        } while (v72 != 0);
                    }
                    if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                        v39 = v60;
                        v33 = *(uint64_u *)&local_f0[8];
                        break;
                    }
                    v66 = v67 + 1;
                }
                v30 = (uint32_t)v30 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                goto L_b56;
            L_b54:
                v77 = v55 + (uint64_t)v54;
                *(float_u *)(v77 + 52) = v31 * (float)v57;
                *(uint32_u *)(*(uint64_u *)(v77 + 32) + v34 + 4) = 8;
                v30 = (uint32_t)v30 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            L_b56:
                v78 = a4->f0x8_64;
                if (v78 == 0) goto continue_b60;
                v79 = *(uint64_u *)local_f0;
                v80 = a4->f0x0_64;
                if (v80 == 0) {
                    ((fn_t)v78)(v35, v39, v79);
                } else {
                    ((fn_t)v78)(v80, v35, v39, v79);
                }
            continue_b60:
                v32 = v32 + 1;
            } while (v32 != v29);
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v81 = *(ptr_u *)&local_d0[24];
        v82 = (uint32_t)v30 == v29;
        v83 = v82 ? (uint32_t)8 : 2;
        v2 = (v30 & 0xffffffffffffff00) | (uint8_t)v82;
        sub_142935400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d0[8])), ((struct s_1400155c0_1 *)(local_b0)), v81);
        v84 = *(uint32_u *)&local_b0[12];
        if (*(uint8_t *)&local_b0[16] == 0) {
            v85 = v84 >> 4;
            v86 = v84 & 0xf;
            v87 = *(ptr_u *)local_b0;
        } else {
            v86 = v84 & 0xf;
            v87 = *(ptr_u *)local_b0;
            v85 = v84 >> 4;
            v88 = v86 * 56 + (v85 * 912 + (uint64_t)v87);
            *(uint32_u *)(v88 + 16) = *(uint32_u *)v81;
            *(uint64_u *)(v88 + 32) = v88 + 40;
            *(uint64_u *)(v88 + 24) = 1;
            *(uint128_u *)(v88 + 48) = 0;
            *(uint64_u *)(v88 + 64) = 0;
        }
        *(uint32_u *)(((char *)(v87)) + v85 * 912 + v86 * 56 + 48) = v83;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        if (*(uint64_u *)&local_d0[16] != 0) {
            sub_1455e1050();
        }
    }
L_b69:
    *(uint32_u *)&local_e0[4] = 0;
    v89 = *(ptr_u *)&local_e0[8];
    if (((v89 == NULL) | ((void *)local_d0 == v89)) == 0) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    return v2;
}

int32_t class_146301460::vf10(void *a2, uint64_t a3, struct s_140007b80_0 *a4)
{
    uint64_t rsi;
    void *v1, *v6, *v11, *v14, *v20, *v24, *v33, *v39, *v43, *v46, *v51, *v56, *v61, *v63;
    uint64_t v2, v3, v18, v19, v21, v22, v25, v29, v30, v32, v50, v53, v54, v55, v59, v60, v62;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v23, v26, v27, v31, v34, v35, v36, v37, v38, v41,
        v42, v45, v47, v48, v49, v52, v57, v58;
    uint128_t v8, v12, v40, v44;
    float v28;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[16];
    uint8_t local_90[17];
    uint8_t local_78[32];

    v1 = (void *)(uint64_t)this->vt;
    *(uint64_u *)&local_b8[8] = a3;
    v2 = ((struct class_146301460_vtbl *)v1)->vf6__purecall(this);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    *(ptr_u *)&local_b8[16] = ((char *)((void *)this)) + 48;
    v4 = this->f0x30_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = *(uint32_u *)a2;
        v6 = (void *)this->f0x38_64;
        v7 = v4 - 1;
        v8 = (uint8_t)v5 & 0x7f;
        v9 = v5 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 912;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    v3 = (uint64_t)v16 * 56;
                    if (*(uint32_u *)(((char *)(v14)) + v3) != v5) goto continue_142934501;
                    if ((v16 | (v10 << 4)) == -1) goto break_b22;
                    sub_142935400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b8[16])), ((struct s_1400155c0_1 *)(local_90)), a2);
                    v17 = *(uint32_u *)&local_90[12];
                    if (*(uint8_t *)&local_90[16] == 0) {
                        v18 = v17 >> 4;
                        v19 = v17 & 0xf;
                        v20 = *(ptr_u *)local_90;
                    } else {
                        v19 = v17 & 0xf;
                        v20 = *(ptr_u *)local_90;
                        v18 = v17 >> 4;
                        v21 = v19 * 56 + (v18 * 912 + (uint64_t)v20);
                        *(uint32_u *)(v21 + 16) = *(uint32_u *)a2;
                        *(uint64_u *)(v21 + 32) = v21 + 40;
                        *(uint64_u *)(v21 + 24) = 1;
                        *(uint128_u *)(v21 + 48) = 0;
                        *(uint64_u *)(v21 + 64) = 0;
                    }
                    v22 = v19 * 56 + (v18 * 912 + (uint64_t)v20);
                    if (__builtin_expect(!!(v22 + 24 == (uint64_t)local_c8), 0)) {
                        v3 = (uint64_t)local_90;
                        goto break_b22;
                    }
                    *(uint32_u *)&local_c8[4] = 0;
                    v23 = *(uint32_u *)(v22 + 28);
                    if (v23 == 0) {
                        v3 = (uint64_t)local_90;
                        goto break_b22;
                    }
                    v24 = *(ptr_u *)(v22 + 32);
                    v25 = *(uint64_u *)&local_c8[8];
                    v3 = (uint64_t)v23 << 3;
                    if (*(uint32_u *)local_c8 < v23) {
                        if (((v25 == 0) | ((uint64_t)local_b8 == v25)) == 0) {
                            sub_144d9c130(v25);
                        }
                        *(ptr_u *)&local_c8[8] = local_b8;
                        *(uint32_u *)local_c8 = 1;
                        if (v23 == 1) {
                            v25 = (uint64_t)local_b8;
                        } else {
                            v25 = sub_144d9c140(4, v3);
                            *(uint64_u *)&local_c8[8] = v25;
                            if (__builtin_expect(!!(v25 == 0), 0)) {
                                *(ptr_u *)&local_c8[8] = local_b8;
                                v25 = (uint64_t)local_b8;
                            }
                        }
                        *(uint32_u *)local_c8 = v23;
                    }
                    memcpy(((void *)(v25)), v24, v3);
                    *(uint32_u *)&local_c8[4] = v23;
                    goto break_b22;
                continue_142934501:
                    v26 = (v15 - 1) & v15;
                    v15 = v26;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b22:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v27 = *(uint32_u *)&local_c8[4];
    if (__builtin_expect(!!(v27 == 0), 0)) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)&local_a0[8] = a2;
        v28 = 1.0f / (float)(int64_t)(uint64_t)v27;
        v29 = 0;
        v30 = *(uint64_u *)&local_b8[8];
        v31 = 0;
        do {
            v32 = v29 << 3;
            v33 = (void *)(*(uint64_u *)&local_c8[8] + v32);
            v34 = *(uint32_u *)(((char *)(v33)) + 4);
            if (!(v34 == 4)) {
                if (v34 != 8) goto continue_b43;
                *(uint64_u *)local_90 = v30;
                *(uint64_u *)local_a0 = 0;
                *(ptr_u *)local_78 = local_90;
                *(ptr_u *)&local_78[8] = (void *)sub_142935580;
                *(ptr_u *)&local_90[8] = v33;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                v35 = (uint32_t)sub_1429355b0(this, v33, ((struct s_140007b80_0 *)(local_78)), ((uint64_t)(local_a0)));
                if (__builtin_expect(!!(v35 == 4), 1)) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    v36 = *(uint32_u *)*(uint64_u *)&local_b8[16];
                    if (v36 != 0) {
                        v37 = v36 - 1;
                        v38 = *(uint32_u *)*(uint64_u *)&local_a0[8];
                        v39 = (void *)this->f0x38_64;
                        v40 = (uint8_t)v38 & 0x7f;
                        v41 = v38 >> 7;
                        for (;;) {
                            v42 = v41 & v37;
                            v43 = ((char *)(v39)) + (uint64_t)v42 * 912;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v45 != 0), 0)) {
                                v46 = ((char *)(v43)) + 16;
                                v47 = (uint16_t)v45;
                                do {
                                    v48 = ctz32(v47);
                                    if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 56) != v38) goto continue_14293477e;
                                    v30 = *(uint64_u *)&local_b8[8];
                                    v49 = (v42 << 4) | v48;
                                    if (v49 == -1) goto break_b38;
                                    v50 = (uint64_t)(v48 & 0xf) * 56 + ((uint64_t)v39 + (uint64_t)(v49 >> 4) * 912);
                                    v51 = (void *)(v50 + 56);
                                    *(uint64_u *)v51 = *(uint64_u *)v51 - *(uint64_u *)local_a0;
                                    *(float_u *)(v50 + 52) = (float)(int64_t)(uint64_t)(uint32_t)(v29 + 1) * v28;
                                    *(uint32_u *)(*(uint64_u *)(v50 + 32) + v32 + 4) = 4;
                                    goto break_b38;
                                continue_14293477e:
                                    v52 = (v47 - 1) & v47;
                                    v47 = v52;
                                } while (v47 != 0);
                            }
                            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                                v30 = *(uint64_u *)&local_b8[8];
                                break;
                            }
                            v41 = v42 + 1;
                        }
                    }
                break_b38:
                    v31 = v31 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                }
                v53 = a4->f0x8_64;
                if (v53 == 0) goto continue_b43;
                v54 = *(uint64_u *)local_a0;
                v55 = a4->f0x0_64;
                if (v55 == 0) {
                    ((fn_t)v53)(v33, v35, v54);
                } else {
                    ((fn_t)v53)(v55, v33, v35, v54);
                }
            } else {
                v31 = v31 + 1;
            }
        continue_b43:
            v29 = v29 + 1;
        } while (v29 != v27);
        v3 = v31 == v27;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v56 = *(ptr_u *)&local_a0[8];
        v57 = (v3 << 1) + 2;
        sub_142935400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b8[16])), ((struct s_1400155c0_1 *)(local_90)), v56);
        v58 = *(uint32_u *)&local_90[12];
        if (*(uint8_t *)&local_90[16] == 0) {
            v59 = v58 >> 4;
            v60 = v58 & 0xf;
            v61 = *(ptr_u *)local_90;
        } else {
            v60 = v58 & 0xf;
            v61 = *(ptr_u *)local_90;
            v59 = v58 >> 4;
            v62 = v60 * 56 + (v59 * 912 + (uint64_t)v61);
            *(uint32_u *)(v62 + 16) = *(uint32_u *)v56;
            *(uint64_u *)(v62 + 32) = v62 + 40;
            *(uint64_u *)(v62 + 24) = 1;
            *(uint128_u *)(v62 + 48) = 0;
            *(uint64_u *)(v62 + 64) = 0;
        }
        *(uint32_u *)(((char *)(v61)) + v59 * 912 + v60 * 56 + 48) = v57;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    }
    *(uint32_u *)&local_c8[4] = 0;
    v63 = *(ptr_u *)&local_c8[8];
    if (((v63 == NULL) | ((void *)local_b8 == v63)) == 0) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    return v3;
}

int32_t class_146301460::vf12(void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x38_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 912;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 56) != v3) goto continue_1429349bf;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    return v2;
                }
                v2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 912 + (uint64_t)(v14 & 0xf) * 56 + 48);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                return v2;
            continue_1429349bf:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 1;
            break;
        }
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    return v2;
}

uint64_t class_146301460::vf16(void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x38_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 912;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 56) != v3) goto continue_142934a9b;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    return v2;
                }
                v2 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 912 + (uint64_t)(v14 & 0xf) * 56 + 64);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                return v2;
            continue_142934a9b:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            return v2;
        }
        v7 = v8 + 1;
    }
}

uint64_t class_146301460::vf17(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 56) != v2) goto continue_142934b83;
                if (((v7 << 4) | v13) == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
                }
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
            continue_142934b83:
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
}

uint64_t class_146301460::vf18(void *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v18, v19, v23, v25, v26, v29, v31, v32, v33,
        v34, v35, v37;
    void *v3, *v8, *v11, *v20, *v21, *v22, *v27, *v30;
    uint128_t v5, v9, v24, v28;
    int64_t v15, v17, v36;
    uint8_t local_50[17];
    uint8_t local_38[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 56) != v2) goto continue_142934c60;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
                }
                v15 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 912);
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = this->f0x40_32;
                    v19 = v18 - 1;
                    if (v18 != 0) {
                        v20 = *(ptr_u *)(v15 + 32);
                        v21 = ((char *)(v20)) + ((uint64_t)v16 << 3);
                        v22 = (void *)this->f0x48_64;
                        v17 = 0;
                        do {
                            v23 = *(uint32_u *)v20;
                            v24 = (uint8_t)v23 & 0x7f;
                            v25 = v23 >> 7;
                            for (;;) {
                                v26 = v25 & v19;
                                v27 = ((char *)(v22)) + (uint64_t)v26 * 1040;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = ((char *)(v27)) + 16;
                                    v31 = (uint16_t)v29;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v30)) + (v32 << 6)) != v23) goto continue_142934d1b;
                                        v33 = (v26 << 4) | v32;
                                        if (v33 == -1) goto break_b22;
                                        v17 = v17 + *(uint64_u *)(((char *)(v22)) + (uint64_t)(v33 >> 4) * 1040 + ((v32 & 0xf) << 6) + 56);
                                        goto break_b22;
                                    continue_142934d1b:
                                        v34 = (v31 - 1) & v31;
                                        v31 = v34;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                v25 = v26 + 1;
                            }
                        break_b22:
                            v20 = ((char *)(v20)) + 8;
                        } while (v20 != v21);
                    } else {
                        v17 = 0;
                    }
                }
                *(uint32_u *)local_38 = 0xad187567;
                *(uint64_u *)&local_38[8] = v17;
                sub_142935100(a3, ((struct s_1400155c0_1 *)(local_50)), local_38);
                if (*(uint8_t *)&local_50[16] != 1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
                }
                v35 = *(uint32_u *)&local_50[12];
                v36 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_50);
                *(uint32_u *)(v36 + 16) = 0xad187567;
                *(uint64_u *)(v36 + 24) = v17;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
            continue_142934c60:
                v37 = (v12 - 1) & v12;
                v12 = v37;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
}

uint64_t class_146301460::vf19(void *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v18, v19, v23, v25, v26, v29, v31, v32, v33,
        v34, v35, v37;
    void *v3, *v8, *v11, *v20, *v21, *v22, *v27, *v30;
    uint128_t v5, v9, v24, v28;
    int64_t v15, v17, v36;
    uint8_t local_50[17];
    uint8_t local_38[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 56) != v2) goto continue_142934e50;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
                }
                v15 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 912);
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = this->f0x40_32;
                    v19 = v18 - 1;
                    if (v18 != 0) {
                        v20 = *(ptr_u *)(v15 + 32);
                        v21 = ((char *)(v20)) + ((uint64_t)v16 << 3);
                        v22 = (void *)this->f0x48_64;
                        v17 = 0;
                        do {
                            v23 = *(uint32_u *)v20;
                            v24 = (uint8_t)v23 & 0x7f;
                            v25 = v23 >> 7;
                            for (;;) {
                                v26 = v25 & v19;
                                v27 = ((char *)(v22)) + (uint64_t)v26 * 1040;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = ((char *)(v27)) + 16;
                                    v31 = (uint16_t)v29;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v30)) + (v32 << 6)) != v23) goto continue_142934f0b;
                                        v33 = (v26 << 4) | v32;
                                        if (v33 == -1) goto break_b22;
                                        v17 = v17 + *(uint64_u *)(((char *)(v22)) + (uint64_t)(v33 >> 4) * 1040 + ((v32 & 0xf) << 6) + 64);
                                        goto break_b22;
                                    continue_142934f0b:
                                        v34 = (v31 - 1) & v31;
                                        v31 = v34;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                v25 = v26 + 1;
                            }
                        break_b22:
                            v20 = ((char *)(v20)) + 8;
                        } while (v20 != v21);
                    } else {
                        v17 = 0;
                    }
                }
                *(uint32_u *)local_38 = 0x7e17217a;
                *(uint64_u *)&local_38[8] = v17;
                sub_142935100(a3, ((struct s_1400155c0_1 *)(local_50)), local_38);
                if (*(uint8_t *)&local_50[16] != 1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
                }
                v35 = *(uint32_u *)&local_50[12];
                v36 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_50);
                *(uint32_u *)(v36 + 16) = 0x7e17217a;
                *(uint64_u *)(v36 + 24) = v17;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
            continue_142934e50:
                v37 = (v12 - 1) & v12;
                v12 = v37;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)))));
}

int32_t class_146301460::vf20(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v18, v21, v23, v24, v26, v27;
    void *v4, *v9, *v12, *v19, *v22;
    uint128_t v6, v10, v16, v20;
    uint64_t v25;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        return v2;
    }
    v4 = (void *)this->f0x38_64;
    v3 = *(uint32_u *)a2;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 912;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 56) != v3) goto continue_14293503d;
                if ((v14 | (v8 << 4)) == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                    return v2;
                }
                v15 = *(uint32_u *)a3;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & v5;
                    v19 = ((char *)(v4)) + (uint64_t)v18 * 912;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            v25 = (uint64_t)v24 * 56;
                            if (*(uint32_u *)(((char *)(v22)) + v25) == v15) {
                                v2 = (v25 & 0xffffffffffffff00) | (uint8_t)((v24 | (v18 << 4)) != -1);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                                return v2;
                            }
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                        return v2;
                    }
                    v17 = v18 + 1;
                }
            continue_14293503d:
                v27 = (v13 - 1) & v13;
                v13 = v27;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    return v2;
}

void sub_142935100(struct s_142935100_0 *a1, struct s_142935100_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_1429351a4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1429351a4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142935400(struct s_142935400_0 *a1, struct s_142935400_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 912;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 56) != v2) goto continue_14293547c;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 912 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14293547c:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 912 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142935c60(a1, v21 << 1);
    }
    return;
}

uint64_t sub_142935580(struct s_142935580_0 *a1, uint128_t a2)
{
    uint64_t r8;
    struct s_142935580_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_142935580_32 *)a1->f0x0_64;
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x8_64;
    v4 = v1->f0x0_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return ((fn_t)v2)(v3, v3, r8);
    }
    return ((fn_t)v2)(v4, v3, a2);
}

int32_t sub_1429355b0(struct class_146301460 *a1, void *a2, struct s_1429355b0_2 *a3, uint64_t a4)
{
    void *v1, *v5, *v11, *v17, *v23;
    int32_t v2, v4, v6, v9, v10, v20, v22, v24;
    uint64_t v3, v7, v8, v12, v13, v14, v15, v16, v18, v19, v21, v25, v26;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint8_t local_58[17];

    local_98 = a4;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_90)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_80)), 0, 0);
    *(uint64_u *)&local_80[32] = 0;
    *(uint128_u *)&local_80[16] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = ((char *)((void *)a1)) + 64;
    sub_1429358c0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_58)), a2);
    v2 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_58;
    } else {
        v5 = *(ptr_u *)local_58;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        v7 = (v6 << 6) + (v3 * 1040 + (uint64_t)v5);
        *(uint32_u *)(v7 + 16) = *(uint32_u *)a2;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v7 + 24)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v7 + 40)), 0, 0);
        v4 = v6;
    }
    v8 = (v4 << 6) + (v3 * 1040 + (uint64_t)v5);
    sub_14047eb00(((struct s_140008d40_0 *)(local_90)), ((struct s_140008d40_0 *)(v8 + 24)));
    sub_14047eb00(((struct s_140008d40_0 *)(local_80)), ((struct s_140008d40_0 *)(v8 + 40)));
    *(uint128_u *)&local_80[16] = *(uint128_u *)(v8 + 56);
    *(uint64_u *)&local_80[32] = *(uint64_u *)(v8 + 72);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    if ((*(uint32_u *)&local_80[32] & 0xfffffffe) != 8) {
        v9 = 2;
    } else {
        v10 = *(uint32_u *)&local_80[36];
        if (v10 == 0) {
            v9 = 2;
        } else if (v10 != 1) {
            *(uint32_u *)&local_80[36] = v10 - 1;
            v11 = (void *)local_98;
            v12 = *(uint64_u *)&local_80[16];
            if (v11 != NULL) {
                *(uint64_u *)v11 = v12;
            }
            v13 = a3->f0x0_64;
            v14 = a3->f0x8_64;
            if (v13 == 0) {
                ((fn_t)v14)(v13, v12);
                v9 = 4;
            } else {
                ((fn_t)v14)(v13, 1.0f, v12);
                v9 = 4;
            }
        } else {
            v15 = *(uint64_u *)local_90;
            if ((uint32_t)((int8_t (*)(FD_ANYARGS))sub_142935a40)(*(int8_t *)&local_90[15] < 0 ? (uint64_t)local_90 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb))   != 0) {
                v9 = 2;
            } else {
                v16 = *(uint64_u *)&local_80[16];
                v17 = (void *)local_98;
                if (v17 != NULL) {
                    *(uint64_u *)v17 = v16;
                }
                v18 = a3->f0x0_64;
                v19 = a3->f0x8_64;
                if (v18 == 0) {
                    ((fn_t)v19)(v18, v16);
                } else {
                    ((fn_t)v19)(v18, 1.0f, v16);
                }
                *(uint64_u *)&local_80[16] = 0;
                *(uint32_u *)&local_80[36] = *(uint32_u *)&local_80[36] - 1;
                *(uint32_u *)&local_80[32] = 4;
                v9 = 4;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    sub_1429358c0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_58)), a2);
    v20 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v21 = v20 >> 4;
        v22 = v20 & 0xf;
        v23 = *(ptr_u *)local_58;
    } else {
        v23 = *(ptr_u *)local_58;
        v24 = v20 & 0xf;
        v21 = v20 >> 4;
        v25 = (v24 << 6) + (v21 * 1040 + (uint64_t)v23);
        *(uint32_u *)(v25 + 16) = *(uint32_u *)a2;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v25 + 24)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v25 + 40)), 0, 0);
        v22 = v24;
    }
    v26 = (v22 << 6) + (v21 * 1040 + (uint64_t)v23);
    sub_14047eb00(((struct s_140008d40_0 *)(v26 + 24)), ((struct s_140008d40_0 *)(local_90)));
    sub_14047eb00(((struct s_140008d40_0 *)(v26 + 40)), ((struct s_140008d40_0 *)(local_80)));
    *(uint128_u *)(v26 + 56) = *(uint128_u *)&local_80[16];
    *(uint64_u *)(v26 + 72) = *(uint64_u *)&local_80[32];
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
    return v9;
}

void sub_1429358c0(struct s_1429358c0_0 *a1, struct s_1429358c0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 1040;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 6)) != v2) goto continue_142935940;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 1040 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_142935940:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1040 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142935a60(a1, v21 << 1);
    }
    return;
}

int8_t sub_142935a40(void)
{
    uint64_t v1;

    v1 = sub_1455e0928();
    return v1;
}

void sub_142935a60(struct s_142935a60_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29;
    int32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1040;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1040;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 6);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1040;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            v27 = ((char *)(v19)) + 8;
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v28 = ((char *)(v23)) + (v26 << 6);
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v19;
            v29 = ((char *)(v19)) + 24;
            *(uint128_u *)(((char *)(v28)) + 24) = *(uint128_u *)v27;
            *(uint128_u *)v27 = 0;
            *(uint128_u *)(((char *)(v28)) + 40) = *(uint128_u *)v29;
            *(uint128_u *)v29 = 0;
            *(uint64_u *)(((char *)(v28)) + 72) = *(uint64_u *)(((char *)(v19)) + 56);
            *(uint128_u *)(((char *)(v28)) + 56) = *(uint128_u *)(((char *)(v19)) + 40);
            *(uint8_t *)v17 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(v29)));
            sub_1403c9020(((struct s_140008d40_0 *)(v27)));
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1040;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142935c60(struct s_142935c60_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v30, *v31, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40;
    int32_t v2, v20, v21, v25, v33;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26, v32;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 912;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 912;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b22;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 56;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 912;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 56;
            v28 = ((char *)(v27)) + 40;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            v29 = ((char *)(v27)) + 32;
            *(ptr_u *)v29 = v28;
            v30 = ((char *)(v27)) + 24;
            *(uint64_u *)v30 = 1;
            v31 = ((char *)(v19)) + 8;
            v32 = *(uint64_u *)v31;
            if (!((((uint32_t)v32 > 1) | ((uint32_t)(v32 >> 32) == 0)) != 1)) {
                *(uint64_u *)v30 = v32;
                v35 = ((char *)(v19)) + 16;
            } else {
                if (__builtin_expect(!!((uint32_t)(v32 >> 32) < 2), 0)) {
                    v33 = 1;
                    v34 = v28;
                } else {
                    v34 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v32 >> 32) << 3);
                    if (v34 == NULL) {
                        v34 = v28;
                    }
                    *(ptr_u *)v29 = v34;
                    *(uint32_u *)v30 = (uint32_t)(v32 >> 32);
                    v33 = *(uint32_u *)(((char *)(v19)) + 12);
                }
                v35 = ((char *)(v19)) + 16;
                memcpy(v34, ((void *)(*(uint64_u *)v35)), (uint64_t)v33 << 3);
                v36 = *(ptr_u *)v29;
                *(uint64_u *)v30 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (((v36 == NULL) | (v28 == v36)) == 0) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
            }
            *(ptr_u *)v29 = v28;
            v37 = ((char *)(v19)) + 24;
            v38 = ((char *)(v19)) + 16;
            v39 = *(ptr_u *)v38;
            if (v37 != v39) {
                *(ptr_u *)v29 = v39;
                *(ptr_u *)v35 = v37;
            }
            *(uint32_u *)v31 = 1;
            *(uint64_u *)(((char *)(v27)) + 64) = *(uint64_u *)(((char *)(v19)) + 48);
            *(uint128_u *)(((char *)(v27)) + 48) = *(uint128_u *)(((char *)(v19)) + 32);
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(((char *)(v19)) + 12) = 0;
            v40 = *(ptr_u *)v38;
            if (((v40 == NULL) | (v37 == v40)) == 0) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            *(uint32_u *)v31 = 1;
            *(uint64_u *)v38 = 0;
        continue_b22:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 912;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int32_t sub_142935f30(struct class_146301460 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5, *v17, *v22, *v29;
    int32_t v2, v4, v6, v9, v15, v26, v28, v30;
    uint64_t v3, v7, v8, v10, v11, v13, v16, v19, v20, v21, v24, v25, v27, v31, v32;
    uint8_t v12;
    struct class_146302070 *v14;
    struct s_142935f30_33 *v18;
    struct s_142935f30_32 *v23;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[40];
    uint8_t local_88[64];
    uint64_t local_48;

    local_e0 = a3;
    local_d8 = a4;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_c0)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_b0)), 0, 0);
    *(uint64_u *)&local_b0[32] = 0;
    *(uint128_u *)&local_b0[16] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = ((char *)((void *)a1)) + 64;
    *(ptr_u *)&local_d0[8] = v1;
    sub_1429358c0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_88)), a2);
    v2 = *(uint32_u *)&local_88[12];
    if (*(uint8_t *)&local_88[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_88;
    } else {
        v5 = *(ptr_u *)local_88;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        v7 = (v6 << 6) + (v3 * 1040 + (uint64_t)v5);
        *(uint32_u *)(v7 + 16) = *(uint32_u *)a2;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v7 + 24)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v7 + 40)), 0, 0);
        v4 = v6;
    }
    v8 = (v4 << 6) + (v3 * 1040 + (uint64_t)v5);
    sub_14047eb00(((struct s_140008d40_0 *)(local_c0)), ((struct s_140008d40_0 *)(v8 + 24)));
    sub_14047eb00(((struct s_140008d40_0 *)(local_b0)), ((struct s_140008d40_0 *)(v8 + 40)));
    *(uint128_u *)&local_b0[16] = *(uint128_u *)(v8 + 56);
    *(uint64_u *)&local_b0[32] = *(uint64_u *)(v8 + 72);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v9 = *(uint32_u *)&local_b0[32];
    if (v9 == 4) {
        v10 = *(uint64_u *)local_b0;
        v11 = a5;
        *(uint64_u *)local_d0 = 0;
        v12 = *(uint8_t *)&local_b0[15];
        *(uint64_u *)&local_88[8] = local_e0;
        *(ptr_u *)local_88 = (void *)&g_146302070;
        *(ptr_u *)&local_88[16] = local_d0;
        *(ptr_u *)&local_88[56] = local_88;
        local_48 = v12 < 0 ? (uint64_t)local_b0 : (v10 != 0 ? v10 : (uint64_t)&g_14678d1bb);
        v13 = sub_142937090(a1, ((uint64_t)(&local_48)), ((struct class_146302070 *)(local_88)), v11);
        v14 = ((struct class_146302070 *)(*(ptr_u *)&local_88[56]));
        if (v14 != NULL) {
            v14->vt->vf4(v14, (void *)v14 != local_88);
        }
        if ((int32_t)v13 < 0) {
            v15 = 2;
        } else {
            v16 = *(uint64_u *)local_d0;
            v17 = (void *)local_d8;
            if (v17 != NULL) {
                *(uint64_u *)v17 = v16;
            }
            v18 = (struct s_142935f30_33 *)local_e0;
            v19 = v18->f0x0_64;
            v20 = v18->f0x8_64;
            if (v19 == 0) {
                ((fn_t)v20)(v19, v16);
            } else {
                ((fn_t)v20)(v19, 1.0f, v16);
            }
            *(uint64_u *)&local_b0[16] = *(uint64_u *)local_d0;
            *(uint32_u *)&local_b0[32] = 8;
            *(uint32_u *)&local_b0[36] = *(uint32_u *)&local_b0[36] + 1;
            v15 = 8;
        }
    } else if (v9 != 8) {
        v15 = 2;
    } else {
        v21 = *(uint64_u *)&local_b0[16];
        v22 = (void *)local_d8;
        if (v22 != NULL) {
            *(uint64_u *)v22 = v21;
        }
        v23 = (struct s_142935f30_32 *)local_e0;
        v24 = v23->f0x0_64;
        v25 = v23->f0x8_64;
        if (v24 == 0) {
            ((fn_t)v25)(v24, v21);
        } else {
            ((fn_t)v25)(v24, 1.0f, v21);
        }
        *(uint32_u *)&local_b0[36] = *(uint32_u *)&local_b0[36] + 1;
        v15 = 8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    sub_1429358c0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d0[8])), ((struct s_1400155c0_1 *)(local_88)), a2);
    v26 = *(uint32_u *)&local_88[12];
    if (*(uint8_t *)&local_88[16] == 0) {
        v27 = v26 >> 4;
        v28 = v26 & 0xf;
        v29 = *(ptr_u *)local_88;
    } else {
        v29 = *(ptr_u *)local_88;
        v30 = v26 & 0xf;
        v27 = v26 >> 4;
        v31 = (v30 << 6) + (v27 * 1040 + (uint64_t)v29);
        *(uint32_u *)(v31 + 16) = *(uint32_u *)a2;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v31 + 24)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v31 + 40)), 0, 0);
        v28 = v30;
    }
    v32 = (v28 << 6) + (v27 * 1040 + (uint64_t)v29);
    sub_14047eb00(((struct s_140008d40_0 *)(v32 + 24)), ((struct s_140008d40_0 *)(local_c0)));
    sub_14047eb00(((struct s_140008d40_0 *)(v32 + 40)), ((struct s_140008d40_0 *)(local_b0)));
    *(uint128_u *)(v32 + 56) = *(uint128_u *)&local_b0[16];
    *(uint64_u *)(v32 + 72) = *(uint64_u *)&local_b0[32];
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c0)));
    return v15;
}

int32_t sub_1429362d0(struct class_146301460 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1429358c0_0 *v1;
    int32_t v2, v4, v6, v7, v10, v17, v19, v21;
    uint64_t v3, v8, v9, v11, v12, v14, v16, v18, v22, v23;
    void *v5, *v20;
    int8_t v13;
    struct class_146302070 *v15;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[40];
    uint8_t local_88[64];
    uint64_t local_48;

    local_d0 = a3;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_c0)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_b0)), 0, 0);
    *(uint64_u *)&local_b0[32] = 0;
    *(uint128_u *)&local_b0[16] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64));
    sub_1429358c0(v1, ((struct s_1400155c0_1 *)(local_88)), a2);
    v2 = *(uint32_u *)&local_88[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_88[16] == 0), 0)) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_88;
    } else {
        v5 = *(ptr_u *)local_88;
        v6 = v2 & 0xf;
        v7 = *(uint32_u *)a2;
        local_d8 = (uint64_t)v1;
        v3 = v2 >> 4;
        v8 = (v6 << 6) + (v3 * 1040 + (uint64_t)v5);
        *(uint32_u *)(v8 + 16) = v7;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v8 + 24)), 0, 0);
        v1 = (struct s_1429358c0_0 *)local_d8;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v8 + 40)), 0, 0);
        v4 = v6;
    }
    v9 = (v4 << 6) + (v3 * 1040 + (uint64_t)v5);
    sub_14047eb00(((struct s_140008d40_0 *)(local_c0)), ((struct s_140008d40_0 *)(v9 + 24)));
    sub_14047eb00(((struct s_140008d40_0 *)(local_b0)), ((struct s_140008d40_0 *)(v9 + 40)));
    *(uint128_u *)&local_b0[16] = *(uint128_u *)(v9 + 56);
    *(uint64_u *)&local_b0[32] = *(uint64_u *)(v9 + 72);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    if (*(uint32_u *)&local_b0[32] != 9) {
        v10 = 2;
    } else {
        v11 = *(uint64_u *)local_c0;
        v12 = a5;
        local_c8 = 0;
        v13 = *(uint8_t *)&local_c0[15];
        *(ptr_u *)local_88 = (void *)&g_146302070;
        *(uint64_u *)&local_88[8] = local_d0;
        *(ptr_u *)&local_88[16] = &local_c8;
        *(ptr_u *)&local_88[56] = local_88;
        local_48 = v13 < 0 ? (uint64_t)local_c0 : (v11 != 0 ? v11 : (uint64_t)&g_14678d1bb);
        v14 = sub_1429365f0(a1, &local_48, ((struct class_146302070 *)(local_88)), v12);
        v15 = ((struct class_146302070 *)(*(ptr_u *)&local_88[56]));
        if (v15 != NULL) {
            v15->vt->vf4(v15, (void *)v15 != local_88);
        }
        if ((int32_t)v14 < 0) {
            v10 = 2;
        } else {
            v16 = local_c8;
            if (a4 != NULL) {
                *(uint64_u *)a4 = v16 - *(uint64_u *)&local_b0[16];
            }
            *(uint64_u *)&local_b0[16] = v16;
            *(uint32_u *)&local_b0[32] = 8;
            v10 = 8;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    sub_1429358c0(v1, ((struct s_1400155c0_1 *)(local_88)), a2);
    v17 = *(uint32_u *)&local_88[12];
    if (*(uint8_t *)&local_88[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_88;
    } else {
        v20 = *(ptr_u *)local_88;
        v21 = v17 & 0xf;
        v18 = v17 >> 4;
        v22 = (v21 << 6) + (v18 * 1040 + (uint64_t)v20);
        *(uint32_u *)(v22 + 16) = *(uint32_u *)a2;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v22 + 24)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v22 + 40)), 0, 0);
        v19 = v21;
    }
    v23 = (v19 << 6) + (v18 * 1040 + (uint64_t)v20);
    sub_14047eb00(((struct s_140008d40_0 *)(v23 + 24)), ((struct s_140008d40_0 *)(local_c0)));
    sub_14047eb00(((struct s_140008d40_0 *)(v23 + 40)), ((struct s_140008d40_0 *)(local_b0)));
    *(uint128_u *)(v23 + 56) = *(uint128_u *)&local_b0[16];
    *(uint64_u *)(v23 + 72) = *(uint64_u *)&local_b0[32];
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c0)));
    return v10;
}

int32_t sub_1429365f0(struct class_146301460 *a1, void *a2, struct class_146302070 *a3, uint64_t a4)
{
    uint32_t v1, v5, v6, v11;
    struct s_1403c9020_0 *v2;
    uint64_t v3, v4, v7, v8;
    struct s_1429365f0_32 *v9;
    int32_t v10;
    uint8_t local_e8[16];
    uint8_t local_d8[120];
    uint8_t local_60[24];
    uint8_t local_48[24];
    uint8_t local_30[16];

    *(ptr_u *)local_e8 = a1;
    *(uint64_u *)&local_e8[8] = 0x100000000;
    *(uint64_u *)&local_d8[56] = 0;
    if (a3 != NULL) {
        *(uint64_u *)&local_d8[56] = a3->vt->vf0(a3, local_d8);
    }
    *(uint64_u *)&local_d8[72] = 127;
    *(uint64_u *)&local_d8[64] = 0xffffffff00000000;
    *(uint32_u *)&local_d8[80] = 0;
    *(uint32_u *)&local_d8[92] = 1000;
    *(ptr_u *)&local_d8[112] = local_60;
    *(uint64_u *)&local_d8[104] = 1;
    *(ptr_u *)&local_60[16] = local_48;
    *(uint64_u *)&local_60[8] = 1;
    *(ptr_u *)&local_48[16] = local_30;
    *(uint64_u *)&local_48[8] = 1;
    *(uint64_u *)&local_d8[96] = sub_1419ecd00();
    v1 = *(uint32_u *)&local_48[12];
    if (v1 != 1) {
        if (v1 != 0) {
            v2 = (struct s_1403c9020_0 *)(*(uint64_u *)&local_48[16] + 16);
            v3 = ((uint64_t)v1 << 4) - 16;
            do {
                sub_1403c9020(v2);
                v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 16));
                v3 = v3 - 16;
            } while (v3 != 0);
        } else {
            v4 = *(uint64_u *)&local_48[16];
            if (*(uint32_u *)&local_48[8] != 0) {
                v5 = 0;
            } else if ((((uint64_t)local_30 != v4) & (v4 != 0)) != 0) {
                sub_144d9c130(v4);
                v6 = *(uint32_u *)&local_48[12];
                *(ptr_u *)&local_48[16] = local_30;
                *(uint32_u *)&local_48[8] = 1;
                if (v6 == 1) goto L_b15;
                v5 = v6;
                v4 = (uint64_t)local_30;
            } else {
                *(ptr_u *)&local_48[16] = local_30;
                *(uint32_u *)&local_48[8] = 1;
                v5 = 0;
                v4 = (uint64_t)local_30;
            }
            v7 = (uint64_t)v5 << 4;
            do {
                v8 = v4 + v7;
                if (v8 != 0) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), 0, 0);
                }
                v7 = v7 + 16;
            } while (v7 != 16);
        }
    }
L_b15:
    *(uint32_u *)&local_48[12] = 1;
    sub_141dbdd40(((struct s_140008d40_0 *)(*(uint64_u *)&local_48[16])), ((void *)(*(uint64_u *)a2)));
    v9 = (struct s_1429365f0_32 *)sub_144f97130(56);
    *(v256_u *)(((char *)((void *)v9)) + 24) = v256(0, 0, 0, 0);
    v9->f0x0_64 = sub_145925880();
    v9->f0x8_64 = (uint64_t)local_e8;
    v9->f0x10_64 = (uint64_t)sub_142936810;
    v10 = (uint32_t)sub_1455e2070(a4, a2, 1, v9);
    if (v10 < 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
        v11 = v10;
    } else {
        sub_1401784d0(((void *)(*(uint64_u *)&local_d8[96])));
        v11 = *(uint32_u *)&local_e8[8];
    }
    sub_1429368e0(((struct s_1429368e0_0 *)(local_e8)));
    return v11;
}

void sub_142936810(struct s_142936810_0 *a1)
{
    struct s_142936810_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8, v9;

    v1 = (struct s_142936810_32 *)a1->f0x8_64;
    v2 = (uint32_t)sub_1455e2114();
    if (v2 < 0) {
        v3 = v1->f0xc_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v4 = v1->f0xc_32;
        v1->f0xc_32 = v4 - v3;
        v1->f0x8_32 = v2;
        if (v4 == v3) {
            SetEvent(((void *)(v1->f0x70_64)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    } else {
        v5 = v1->f0xac_32;
        if (v5 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56); return;
        }
        v6 = 0;
        v7 = 0;
        do {
            v8 = v1->f0xb0_64 + v6;
            v9 = *(uint64_u *)v8;
            sub_142936a10((uint32_t)v7, *(int8_t *)(v8 + 15) < 0 ? v8 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9), v1);
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v5 != v7);
        if (a1 == NULL) {
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56); return;
}

void sub_1429368e0(struct s_1429368e0_0 *a1)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;
    struct class_146302070 *v6;

    CloseHandle(((void *)(a1->f0x70_64)));
    v1 = (struct s_1403c9020_0 *)a1->f0xb0_64;
    v2 = a1->f0xac_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 184 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa8_32 = 1;
    a1->f0xb0_64 = 0;
    a1->f0x94_32 = 0;
    v4 = (void *)a1->f0x98_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 160 == (uint64_t)v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x90_32 = 1;
    a1->f0x98_64 = 0;
    a1->f0x7c_32 = 0;
    v5 = (void *)a1->f0x80_64;
    if (__builtin_expect(!!((uint64_t)a1 + 136 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x78_32 = 1;
    a1->f0x80_64 = 0;
    v6 = (struct class_146302070 *)a1->f0x48_64;
    if (v6 != NULL) {
        v6->vt->vf4(v6, (uint64_t)v6 != (uint64_t)a1 + 16);
        a1->f0x48_64 = 0;
    }
    return;
}

void sub_142936a10(uint32_t a1, uint64_t a2, struct s_142936a10_2 *a3)
{
    uint64_t v1;
    int32_t v2, v5;
    uint32_t v3, v6;
    struct s_142936a10_32 *v4;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = sub_145925880();
    v2 = (uint32_t)sub_1455e00a4(((void *)(a2)), 0, 0, 1000, v1, ((uint64_t)(&local_28)));
    if (v2 < 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v3 = a3->f0xc_32;
        a3->f0xc_32 = v3 - 1;
        a3->f0x8_32 = v2;
        if (v3 == 1) {
            SetEvent(((void *)(a3->f0x70_64)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    } else {
        v4 = (struct s_142936a10_32 *)sub_144f97130(16);
        if (v4 != NULL) {
            v4->f0x0_32 = a1;
            v4->f0x8_64 = (uint64_t)a3;
        }
        v5 = (uint32_t)sub_1455e0230(local_28, v4, ((uint64_t)(sub_142936b00)), ((uint64_t)(local_20)));
        if (v5 <= -1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            v6 = a3->f0xc_32;
            a3->f0xc_32 = v6 - 1;
            a3->f0x8_32 = v5;
            if (v6 == 1) {
                SetEvent(((void *)(a3->f0x70_64)));
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            ((void (*)(FD_ANYARGS))sub_1455e0160)(local_28);
        }
    }
    return;
}

void sub_142936b00(struct s_142936b00_0 *a1)
{
    uint128_t v1, v4, v8, v9, v18, v19, v24, v26, v27, v31, v32, v42, v43, v46, v47, v51, v58, v59, v68,
        v69, v74, v76, v77, v81, v82, v91, v92, v95, v96, v100;
    struct s_142936b00_32 *v2, *v53, *v101;
    uint64_t v3, v13, v14, v15, v17, v35, v36, v38, v39, v41, v54, v55, v63, v64, v65, v67, v85, v87,
        v88, v90;
    float v5, v10, v60;
    void *v6, *v33, *v52, *v56, *v83;
    uint32_t v7, v34, v57, v84, v102;
    v256_t v11, v12, v16, v20, v21, v22, v23, v25, v28, v29, v30, v37, v40, v44, v45, v48, v49, v50, v61,
        v62, v66, v70, v71, v72, v73, v75, v78, v79, v80, v86, v89, v93, v94, v97, v98, v99;
    uint32_t local_94;
    uint8_t local_90[34];

    sub_1455e01c0();
    if (*(uint8_t *)&local_90[33] != 1) {
        v1 = *(uint128_t *)&local_90[8];
        v2 = (struct s_142936b00_32 *)a1->f0x8_64;
        v3 = a1->f0x0_32;
        v4 = v_fadd64x2(v_shuffle32x4(v1, 0, 0, 5, 2, 7) | u128(0x4330000000000000, 0x4330000000000000), v_fsub64x2(v_lshr64x2(v1, 32) | u128(0x4530000000000000, 0x4530000000000000), u128(0x4530000000100000, 0x4530000000100000)));
        v5 = (float)(as_f64((uint64_t)v_shuffle64x2(v4, v4, 1, 2)) / as_f64((uint64_t)v4));
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v6 = (void *)v2->f0x80_64;
        *(float_u *)(((char *)(v6)) + (v3 << 2)) = v5;
        v7 = v2->f0x7c_32;
        if (v7 == 0) {
            v8 = __clobbered_xmm5;
            v9 = __clobbered_ymm5h;
            v10 = 0.0f;
        } else {
            v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint64_t)v7 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = v14 - ((uint32_t)v13 & 7) + 8;
            v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = 0;
            v19 = 0;
            do {
                v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v22 = v_shuffle64x4(v21, v21, 0, 2, 1, 3);
                v23 = xor256(v22, v12);
                v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v6,   v17,   trunc128_256(v25),   extract128_256(v25, 128),   &v26,   &v27);
                v17 = v17 + 8;
                v28 = concat256_128(v19, v18);
                v29 = v_fadd32x8(concat256_128(v26, v27), v28);
                v18 = trunc128_256(v29);
                v19 = extract128_256(v29, 128);
            } while (v15 != v17);
            v30 = v_select32x8(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v28, v29);
            v31 = v_fadd32x4(v_shuffle32x4(extract128_256(v30, 128), trunc128_256(v30), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v30, 128), trunc128_256(v30), 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v8 = trunc128_256(v12);
            v9 = extract128_256(v12, 128);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        }
        v33 = (void *)v2->f0x98_64;
        *(uint64_u *)(((char *)(v33)) + (v3 << 3)) = (uint64_t)(v1 >> 64);
        v34 = v2->f0x94_32;
        if (v34 == 0) {
            v35 = 0;
            v36 = v34;
        } else {
            v37 = concat256_128(v9, v8);
            v38 = (uint64_t)v34 + 0x1fffffffffffffff;
            v39 = v38 & 0x1fffffffffffffff;
            v36 = v39 - ((uint32_t)v38 & 3) + 4;
            v40 = or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v41 = 0;
            v42 = 0;
            v43 = 0;
            do {
                v44 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40);
                v45 = xor256(v44, v_eq32x8(v37, v37));
                __unknown("unlifted vpmaskmovq mem=read",   v33,   v41,   trunc128_256(v45),   extract128_256(v45, 128),   &v46,   &v47);
                v41 = v41 + 4;
                v48 = concat256_128(v43, v42);
                v49 = v_add64x4(concat256_128(v46, v47), v48);
                v42 = trunc128_256(v49);
                v43 = extract128_256(v49, 128);
            } while (v36 != v41);
            v50 = v_select64x4(v44, v48, v49);
            v51 = v_add64x2(trunc128_256(v50), extract128_256(v50, 128));
            v35 = v_add64x2(v51, v_shuffle32x4(v51, v51, 2, 3, 2, 3));
        }
        *(uint64_u *)local_90 = v35;
        local_94 = as_u32(v10 / (float)(int64_t)(uint64_t)v7);
        v52 = (void *)v2->f0x48_64;
        if (v52 == NULL) {
            std__Xbad_function_call(v52, v36);
            __trap("bp");
        }
        VCALL(v52, 2)(v52, &local_94, local_90);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    } else {
        sub_1455e0160();
        v53 = (struct s_142936b00_32 *)a1->f0x8_64;
        v54 = *(uint64_u *)&local_90[16];
        v55 = a1->f0x0_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v56 = (void *)v53->f0x80_64;
        *(uint32_u *)(((char *)(v56)) + (v55 << 2)) = 0x3f800000;
        v57 = v53->f0x7c_32;
        if (v57 == 0) {
            v58 = __clobbered_xmm5;
            v59 = __clobbered_ymm5h;
            v60 = 0.0f;
        } else {
            v61 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v62 = v_eq32x8(v61, v61);
            v63 = (uint64_t)v57 + 0x3fffffffffffffff;
            v64 = v63 & 0x3fffffffffffffff;
            v65 = v64 - ((uint32_t)v63 & 7) + 8;
            v66 = or256(v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v67 = 0;
            v68 = 0;
            v69 = 0;
            do {
                v70 = v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0);
                v71 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)));
                v72 = v_shuffle64x4(v71, v71, 0, 2, 1, 3);
                v73 = xor256(v72, v62);
                v74 = ((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73));
                v75 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v74, v74, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v56,   v67,   trunc128_256(v75),   extract128_256(v75, 128),   &v76,   &v77);
                v67 = v67 + 8;
                v78 = concat256_128(v69, v68);
                v79 = v_fadd32x8(concat256_128(v76, v77), v78);
                v68 = trunc128_256(v79);
                v69 = extract128_256(v79, 128);
            } while (v65 != v67);
            v80 = v_select32x8(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v78, v79);
            v81 = v_fadd32x4(v_shuffle32x4(extract128_256(v80, 128), trunc128_256(v80), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v80, 128), trunc128_256(v80), 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v58 = trunc128_256(v62);
            v59 = extract128_256(v62, 128);
            v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
        }
        v83 = (void *)v53->f0x98_64;
        *(uint64_u *)(((char *)(v83)) + (v55 << 3)) = v54;
        v84 = v53->f0x94_32;
        if (v84 == 0) {
            v85 = 0;
            v36 = v84;
        } else {
            v86 = concat256_128(v59, v58);
            v87 = (uint64_t)v84 + 0x1fffffffffffffff;
            v88 = v87 & 0x1fffffffffffffff;
            v36 = v88 - ((uint32_t)v87 & 3) + 4;
            v89 = or256(v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v90 = 0;
            v91 = 0;
            v92 = 0;
            do {
                v93 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v90), zext256_64(v90), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v89);
                v94 = xor256(v93, v_eq32x8(v86, v86));
                __unknown("unlifted vpmaskmovq mem=read",   v83,   v90,   trunc128_256(v94),   extract128_256(v94, 128),   &v95,   &v96);
                v90 = v90 + 4;
                v97 = concat256_128(v92, v91);
                v98 = v_add64x4(concat256_128(v95, v96), v97);
                v91 = trunc128_256(v98);
                v92 = extract128_256(v98, 128);
            } while (v36 != v90);
            v99 = v_select64x4(v93, v97, v98);
            v100 = v_add64x2(trunc128_256(v99), extract128_256(v99, 128));
            v85 = v_add64x2(v100, v_shuffle32x4(v100, v100, 2, 3, 2, 3));
        }
        *(uint64_u *)local_90 = v85;
        local_94 = as_u32(v60 / (float)(int64_t)(uint64_t)v57);
        v52 = (void *)v53->f0x48_64;
        if (v52 == NULL) {
            std__Xbad_function_call(v52, v36);
            __trap("bp");
        }
        VCALL(v52, 2)(v52, &local_94, local_90);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v101 = (struct s_142936b00_32 *)a1->f0x8_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        v102 = v101->f0xc_32;
        v101->f0xc_32 = v102 - 1;
        if (v102 == 1) {
            SetEvent(((void *)(v101->f0x70_64)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return;
}

struct class_146302070 *class_146302070::sub_142937020(struct class_146302070 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146302070_vtbl *)((void *)&g_146302070));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return a2;
}

int32_t class_146302070::vf2(void *a2, void *a3)
{
    struct s_142937040_32 *v1;
    uint64_t v2, v3, v5;
    uint128_t v4;

    v2 = *(uint64_u *)a3;
    v1 = (struct s_142937040_32 *)this->f0x8_64;
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        v4 = *(uint32_u *)a2;
        v5 = v1->f0x0_64;
        if (v5 == 0) {
            ((fn_t)v3)(v5, v2);
        } else {
            ((fn_t)v3)(v5, v4, v2);
        }
    }
    *(uint64_u *)this->f0x10_64 = v2;
    return 0;
}

int32_t sub_142937090(struct class_146301460 *a1, uint64_t a2, struct class_146302070 *a3, uint64_t a4)
{
    struct s_142937090_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint8_t local_e0[16];
    uint8_t local_d0[120];
    uint8_t local_58[24];
    uint8_t local_40[24];
    uint8_t local_28[16];

    *(ptr_u *)local_e0 = a1;
    *(uint64_u *)&local_e0[8] = 0x100000000;
    *(uint64_u *)&local_d0[56] = 0;
    if (a3 != NULL) {
        *(uint64_u *)&local_d0[56] = a3->vt->vf0(a3, local_d0);
    }
    *(uint64_u *)&local_d0[72] = 127;
    *(uint64_u *)&local_d0[64] = 0xffffffff00000000;
    *(uint32_u *)&local_d0[80] = 0;
    *(uint32_u *)&local_d0[92] = 1000;
    *(ptr_u *)&local_d0[112] = local_58;
    *(uint64_u *)&local_d0[104] = 1;
    *(ptr_u *)&local_58[16] = local_40;
    *(uint64_u *)&local_58[8] = 1;
    *(ptr_u *)&local_40[16] = local_28;
    *(uint64_u *)&local_40[8] = 1;
    *(uint64_u *)&local_d0[96] = sub_1419ecd00();
    v1 = (struct s_142937090_32 *)sub_144f97130(56);
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x0_64 = sub_145925880();
    v1->f0x8_64 = (uint64_t)local_e0;
    v1->f0x10_64 = (uint64_t)sub_1429371d0;
    v2 = (uint32_t)sub_1455e2184(a4, a2, 1, v1);
    if (__builtin_expect(!!(v2 < 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        v3 = v2;
    } else {
        sub_1401784d0(((void *)(*(uint64_u *)&local_d0[96])));
        v3 = *(uint32_u *)&local_e0[8];
    }
    sub_1429368e0(((struct s_1429368e0_0 *)(local_e0)));
    return v3;
}

void sub_1429371d0(struct s_1429371d0_0 *a1)
{
    struct s_1429371d0_32 *v1;
    uint64_t v2, v17, v19;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v20, v21;
    void *v4, *v11, *v12, *v15, *v16, *v18;
    int32_t v5;
    uint32_t local_44;

    v1 = (struct s_1429371d0_32 *)a1->f0x8_64;
    v2 = sub_1455e2228();
    if ((int32_t)v1->f0x8_32 >= 0) {
        v3 = local_44;
        if (v3 != 0) {
            v4 = (void *)sub_144f97130((uint64_t)v3 * 33);
            v5 = (uint32_t)sub_1455e22a8();
            if (v5 < 0) {
                v6 = v1->f0xc_32;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                v7 = v1->f0xc_32;
                v1->f0xc_32 = v7 - v6;
                v1->f0x8_32 = v5;
                if (v7 == v6) {
                    SetEvent(((void *)(v1->f0x70_64)));
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
            } else {
                v8 = local_44;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                v1->f0xc_32 = v8;
                v9 = v1->f0x7c_32;
                if (v9 < v8) {
                    if (v1->f0x78_32 < v8) {
                        if (v8 < 2) {
                            v10 = v9;
                            v11 = ((char *)((void *)v1)) + 136;
                        } else {
                            v11 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
                            v10 = v1->f0x7c_32;
                        }
                        if (v10 != 0) {
                            memcpy(v11, ((void *)(v1->f0x80_64)), (uint64_t)v10 << 2);
                        }
                        v12 = (void *)v1->f0x80_64;
                        if (((v12 == NULL) | ((uint64_t)v1 + 136 == (uint64_t)v12)) == 0) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                        v1->f0x80_64 = (uint64_t)v11;
                        v1->f0x78_32 = v8;
                    }
                }
                v1->f0x7c_32 = v8;
                v13 = v1->f0x94_32;
                if (v13 < v8) {
                    if (v1->f0x90_32 < v8) {
                        if (v8 < 2) {
                            v14 = v13;
                            v15 = ((char *)((void *)v1)) + 160;
                        } else {
                            v15 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                            v14 = v1->f0x94_32;
                        }
                        if (v14 != 0) {
                            memcpy(v15, ((void *)(v1->f0x98_64)), (uint64_t)v14 << 3);
                        }
                        v16 = (void *)v1->f0x98_64;
                        if (((v16 == NULL) | ((uint64_t)v1 + 160 == (uint64_t)v16)) == 0) {
                            sub_144d9c130(((uint64_t)(v16)));
                        }
                        v1->f0x98_64 = (uint64_t)v15;
                        v1->f0x90_32 = v8;
                    }
                }
                v1->f0x94_32 = v8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                if (local_44 != 0) {
                    v17 = 0;
                    v18 = v4;
                    v19 = 0;
                    do {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                        sub_1403c9020(((struct s_140008d40_0 *)(v1->f0xb0_64 + v17)));
                        sub_141dbdd40(((struct s_140008d40_0 *)(v1->f0xb0_64 + v17)), v18);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                        sub_142936a10((uint32_t)v19, ((uint64_t)(v18)), v1);
                        v19 = v19 + 1;
                        v17 = v17 + 16;
                        v18 = ((char *)(v18)) + 33;
                    } while (v19 < local_44);
                }
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            if (a1 == NULL) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
            return;
        }
    }
    v20 = v1->f0xc_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v21 = v1->f0xc_32;
    v1->f0xc_32 = v21 - v20;
    if ((int32_t)v2 <= -1) {
        v1->f0x8_32 = v2;
    }
    if (v21 == v20) {
        SetEvent(((void *)(v1->f0x70_64)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    return;
}

int32_t sub_142937480(struct s_141a16300_0 *a1)
{
    if ((uint8_t)sub_1429328c0(((struct s_1429328c0_0 *)(a1))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142932910(((struct s_142932910_0 *)(a1))) != 0) {
        if ((uint8_t)sub_142932960(((struct s_142932960_0 *)(a1))) != 0) {
            if ((uint8_t)sub_1429329b0(((struct s_1429329b0_0 *)(a1))) != 0) {
                return sub_141a16300(a1);
            }
        }
    }
    return 0;
}

struct s_1429374d0_16 *sub_1429374d0(struct class_146301460 *a1, void *a2, struct s_1429374d0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v20, v22, v24, v25, v26, v28, v29, v32, v34,
        v35, v36;
    void *v3, *v8, *v11, *v23, *v30, *v33;
    uint128_t v5, v9, v19, v27, v31;
    uint64_t v15, v21;
    struct s_1429374d0_16 *v16;
    int8_t v18;
    bool v37;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint8_t local_98[17];
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[40];

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x48_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 1040;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 6)) != v2) goto continue_14293754f;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1 ? ((v13 & 0xf) << 6) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 1040) + 16 : 0;
                    if (v14 == -1) goto break_b10;
                    v16 = (struct s_1429374d0_16 *)(v15 + 8);
                    v16->f0x34_32 = v16->f0x34_32 + (v16->f0x30_32 == 8);
                    return v16;
                continue_14293754f:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(&g_14678d1bb)), 0);
    if ((int8_t)a3->f0x6f_8 < 0) {
        *(uint128_u *)local_c0 = *(uint128_u *)&a3->f0x60_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_c0)), ((void *)(a3->f0x60_64)), a3->f0x68_16);
    }
    *(uint64_u *)&local_c0[16] = a3->f0x58_64;
    *(uint64_u *)&local_c0[24] = 0;
    *(uint64_u *)&local_c0[32] = 4;
    v18 = *(uint8_t *)&local_d0[15];
    local_80 = *(uint32_u *)a2;
    if (v18 < 0) {
        local_78 = *(uint128_u *)local_d0;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_78)), ((void *)(*(uint64_u *)local_d0)), *(uint16_u *)&local_d0[8]);
    }
    if (*(int8_t *)&local_c0[15] < 0) {
        *(uint128_u *)local_68 = *(uint128_u *)local_c0;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), ((void *)(*(uint64_u *)local_c0)), *(uint16_u *)&local_c0[8]);
    }
    v19 = *(uint128_u *)&local_c0[16];
    *(uint64_u *)&local_68[32] = *(uint64_u *)&local_c0[32];
    *(uint128_u *)&local_68[16] = v19;
    sub_1429358c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), ((struct s_1400155c0_1 *)(local_98)), &local_80);
    if (*(uint8_t *)&local_98[16] == 1) {
        v20 = *(uint32_u *)&local_98[12];
        v21 = ((v20 & 0xf) << 6) + ((uint64_t)(v20 >> 4) * 1040 + *(uint64_u *)local_98);
        *(uint32_u *)(v21 + 16) = local_80;
        *(uint128_u *)(v21 + 24) = local_78;
        local_78 = 0;
        *(uint128_u *)(v21 + 40) = *(uint128_u *)local_68;
        *(uint128_u *)local_68 = 0;
        *(uint64_u *)(v21 + 72) = *(uint64_u *)&local_c0[32];
        *(uint128_u *)(v21 + 56) = *(uint128_u *)&local_c0[16];
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_78)));
    v22 = a1->f0x40_32;
    v23 = (void *)a1->f0x48_64;
    if (v22 == 0) {
        v24 = 0xffffffff;
    } else {
        v25 = *(uint32_u *)a2;
        v26 = v22 - 1;
        v27 = (uint8_t)v25 & 0x7f;
        v28 = v25 >> 7;
        for (;;) {
            v29 = v28 & v26;
            v30 = ((char *)(v23)) + (uint64_t)v29 * 1040;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = ((char *)(v30)) + 16;
                v34 = (uint16_t)v32;
                do {
                    v35 = ctz32(v34);
                    if (*(uint32_u *)(((char *)(v33)) + (v35 << 6)) == v25) {
                        v24 = v35 | (v29 << 4);
                        goto break_b30;
                    }
                    v36 = (v34 - 1) & v34;
                    v34 = v36;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                v24 = 0xffffffff;
                break;
            }
            v28 = v29 + 1;
        }
    }
break_b30:
    v37 = v24 == -1;
    v16 = (struct s_1429374d0_16 *)(v37 ? 0 : (v37 ? 0 : ((v24 & 0xf) << 6) + ((uint64_t)v23 + (uint64_t)(v24 >> 4) * 1040) + 16) + 8);
    sub_1403c9020(((struct s_140008d40_0 *)(local_c0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
    v16->f0x34_32 = v16->f0x34_32 + (v16->f0x30_32 == 8);
    return v16;
}

void sub_1429377f0(struct s_1429377f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1040;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = ((char *)(v5)) + 24;
            *(uint8_t *)v5 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 40)));
            sub_1403c9020(((struct s_140008d40_0 *)(v6)));
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = ((char *)(v5)) + 88;
            *(uint8_t *)v7 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 104)));
            sub_1403c9020(((struct s_140008d40_0 *)(v8)));
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = ((char *)(v5)) + 152;
            *(uint8_t *)v9 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 168)));
            sub_1403c9020(((struct s_140008d40_0 *)(v10)));
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = ((char *)(v5)) + 216;
            *(uint8_t *)v11 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 232)));
            sub_1403c9020(((struct s_140008d40_0 *)(v12)));
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = ((char *)(v5)) + 280;
            *(uint8_t *)v13 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 296)));
            sub_1403c9020(((struct s_140008d40_0 *)(v14)));
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = ((char *)(v5)) + 344;
            *(uint8_t *)v15 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 360)));
            sub_1403c9020(((struct s_140008d40_0 *)(v16)));
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = ((char *)(v5)) + 408;
            *(uint8_t *)v17 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 424)));
            sub_1403c9020(((struct s_140008d40_0 *)(v18)));
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = ((char *)(v5)) + 472;
            *(uint8_t *)v19 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 488)));
            sub_1403c9020(((struct s_140008d40_0 *)(v20)));
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = ((char *)(v5)) + 536;
            *(uint8_t *)v21 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 552)));
            sub_1403c9020(((struct s_140008d40_0 *)(v22)));
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = ((char *)(v5)) + 600;
            *(uint8_t *)v23 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 616)));
            sub_1403c9020(((struct s_140008d40_0 *)(v24)));
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = ((char *)(v5)) + 664;
            *(uint8_t *)v25 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 680)));
            sub_1403c9020(((struct s_140008d40_0 *)(v26)));
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = ((char *)(v5)) + 728;
            *(uint8_t *)v27 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 744)));
            sub_1403c9020(((struct s_140008d40_0 *)(v28)));
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = ((char *)(v5)) + 792;
            *(uint8_t *)v29 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 808)));
            sub_1403c9020(((struct s_140008d40_0 *)(v30)));
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = ((char *)(v5)) + 856;
            *(uint8_t *)v31 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 872)));
            sub_1403c9020(((struct s_140008d40_0 *)(v32)));
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = ((char *)(v5)) + 920;
            *(uint8_t *)v33 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 936)));
            sub_1403c9020(((struct s_140008d40_0 *)(v34)));
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = ((char *)(v5)) + 984;
            *(uint8_t *)v35 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 1000)));
            sub_1403c9020(((struct s_140008d40_0 *)(v36)));
        }
        v4 = v4 + 1040;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

int32_t sub_142937ae0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10;
    uint64_t v4, v5, v6, v7;
    void *v9;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)(a2)) + v7 + 8);
        if (v9 != NULL) {
            v8 = v8 + ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xb306f11b);
        }
        if (v2 == v1) {
            v10 = v1;
            goto continue_b14;
        }
        v10 = v2 + 1;
        for (;;) {
            if (v10 >= v1) {
                if (__builtin_expect(!!(v10 == v1), 1)) {
                    v10 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b14:
        v7 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v2 = v10;
    } while (v7 != v6);
    return v8;
}

int32_t sub_142937bf0(void *a1)
{
    return sub_1455e0684(1, 0, *(uint64_u *)a1, ((uint64_t)(sub_142937f20)));
}

void sub_142937c10(void *a1)
{
    uint64_t v1, v2, v6, v7;
    struct s_142937c10_32 *v3;
    struct s_142937c10_33 *v4;
    struct s_142937c10_34 *v5;
    uint64_t local_18;

    v1 = *(uint64_u *)a1;
    v2 = sub_145268620();
    if ((uint32_t)v2 > 3) {
        return;
    }
    v3 = (struct s_142937c10_32 *)sub_140299030(&g_149ab3020, (uint32_t)v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e0fcc)(v3->f0x8_64)   <= -1) {
        return;
    }
    v4 = (struct s_142937c10_33 *)sub_144f97130(56);
    *(v256_u *)(((char *)((void *)v4)) + 24) = v256(0, 0, 0, 0);
    v4->f0x0_64 = sub_145925880();
    v5 = (struct s_142937c10_34 *)sub_144f97130(16);
    v6 = local_18;
    if (v5 != NULL) {
        v5->f0x0_64 = v1;
        v5->f0x8_64 = v6;
    }
    v4->f0x8_64 = (uint64_t)v5;
    v4->f0x10_64 = (uint64_t)sub_142937cf0;
    if ((int32_t)sub_1455e1ee0() < 0) {
        ((void (*)(FD_ANYARGS))sub_1455e1050)(local_18);
        v7 = v4->f0x8_64;
        if (v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    } else {
        sub_1455dcac0();
    }
    return;
}

void sub_142937cf0(struct s_142937cf0_0 *a1)
{
    struct s_142937cf0_32 *v1;
    uint64_t v2, v3, v5, v6, v13, v14, v16, v20, v21;
    uint32_t v4, v8, v10, v11, v12, v18;
    struct s_142937cf0_33 *v7;
    void *v9, *v17;
    struct s_142937cf0_34 *v15;
    bool v19;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_142937cf0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_64;
    local_50 = v1->f0x0_64;
    v3 = sub_1455e1f60();
    v4 = local_74;
    if (((v4 != 0) & ((int32_t)v3 > -1)) == 1) {
        local_68 = v2;
        local_60 = (uint64_t)v1;
        v5 = sub_144f97130(((uint64_t)v4 << 5) + ((uint64_t)v4 << 1));
        local_58 = (uint64_t)a1;
        local_70 = v5;
        if ((int32_t)sub_1455e1fe0() >= 0 && local_74 != 0) {
            v6 = 0;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                v7 = (struct s_142937cf0_33 *)local_50;
                v8 = v7->f0x40_32;
                v9 = (void *)v7->f0x48_64;
                v10 = v8 << 4;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) break;
                        v12 = v11 + 1;
                        if (v10 == v12) {
                            v11 = v10;
                            break;
                        }
                        v11 = v12;
                    }
                }
                v13 = (uint64_t)(v8 & 0xfffffff) * 1040;
                local_48 = v13;
                v14 = ((v11 & 0xf) << 6) + (uint64_t)(v11 >> 4) * 1040;
                v15 = ((struct s_140060340_1 *)(((char *)(v9)) + v14 + 16));
                if (v14 != v13) {
                    v16 = v13 + 16;
                    v17 = (void *)((v6 << 5) + (v6 << 1) + local_70);
                    do {
                        if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(((char *)((void *)v15)) + 8)), v17) != 0) break;
                        if (v11 == v10) {
                            v18 = v10;
                            goto continue_b20;
                        }
                        v18 = v11 + 1;
                        for (;;) {
                            v19 = v18 == v10;
                            if (v18 >= v10) {
                                if (v19) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 1040 + (v18 & 0xf)))) goto continue_b20;
                            v18 = v18 + 1;
                        }
                        v18 = v10;
                    continue_b20:
                        v20 = (uint64_t)(v18 >> 4) * 1040 + ((v18 & 0xf) << 6);
                        v15 = ((struct s_140060340_1 *)(((char *)(v9)) + v20 + 16));
                        v11 = v18;
                    } while (v20 + 16 != v16);
                }
                if ((uint64_t)v15 == (uint64_t)v9 + local_48 + 16) goto continue_142937eb4;
                if (v15->f0x38_32 == 8) {
                    v15->f0x38_32 = 9;
                }
            continue_142937eb4:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
                v6 = v6 + 1;
            } while (v6 < local_74);
        }
        v21 = local_70;
        a1 = (struct s_142937cf0_0 *)local_58;
        v1 = (struct s_142937cf0_32 *)local_60;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    sub_1455e1050();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    if (a1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return;
}

int8_t sub_142937f20(void *a1, struct s_142937f20_1 *a2)
{
    uint8_t v1;
    void *v2, *v5, *v10, *v15, *v19, *v20;
    uint64_t v3, v6, v9, v13, v17, v18;
    int64_t v4, v7;
    int32_t v8, v11, v12, v14, v16;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint128_t local_98;
    uint8_t local_88[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    v1 = a2->f0x38_8;
    v2 = (void *)a2->f0x0_64;
    if (v2 == NULL) {
        v3 = (uint64_t)&local_98;
        v2 = NULL;
        v4 = 0;
    } else {
        v4 = (uint32_t)strlen(v2);
        v3 = (uint64_t)&local_98;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v3)), v2, v4);
    v5 = (void *)a2->f0x30_64;
    if (v5 == NULL) {
        v6 = (uint64_t)local_88;
        v5 = NULL;
        v7 = 0;
        v8 = ((uint64_t)(v1 ^ 1) << 2) + 4;
        v9 = (uint64_t)local_88;
    } else {
        v7 = (uint32_t)strlen(v5);
        v6 = (uint64_t)local_88;
        v8 = ((uint64_t)(v1 ^ 1) << 2) + 4;
        v9 = (uint64_t)local_88;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v6)), v5, v7);
    v10 = ((char *)(a1)) + 64;
    *(uint128_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[32] = v8;
    *(uint32_u *)&local_88[36] = 0;
    v11 = (uint32_t)sub_144fc21d0(((void *)(a2->f0x30_64)), 0);
    local_b4 = v11;
    sub_1429358c0(((struct s_140003fc0_0 *)(v10)), ((struct s_1400155c0_1 *)(local_b0)), &local_b4);
    v12 = *(uint32_u *)&local_b0[12];
    if (*(uint8_t *)&local_b0[16] == 0) {
        v13 = v12 >> 4;
        v14 = v12 & 0xf;
        v15 = *(ptr_u *)local_b0;
    } else {
        v15 = *(ptr_u *)local_b0;
        v16 = v12 & 0xf;
        v13 = v12 >> 4;
        v17 = (v16 << 6) + (v13 * 1040 + (uint64_t)v15);
        *(uint32_u *)(v17 + 16) = v11;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v17 + 24)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(v17 + 40)), 0, 0);
        v14 = v16;
    }
    v18 = (v14 << 6) + (v13 * 1040 + (uint64_t)v15);
    v19 = (void *)(v18 + 24);
    sub_1403c9020(((struct s_140008d40_0 *)(v19)));
    *(uint128_u *)v19 = local_98;
    v20 = (void *)(v18 + 40);
    local_98 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(v20)));
    *(uint128_u *)v9 = 0;
    *(uint128_u *)v20 = *(uint128_u *)v9;
    *(uint64_u *)(v18 + 72) = *(uint64_u *)&local_88[32];
    *(uint128_u *)(v18 + 56) = *(uint128_u *)&local_88[16];
    sub_1403c9020(((struct s_140008d40_0 *)(v9)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_98)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fc0)));
    return 1;
}

void class_146301460::dtor()
{
    struct class_146301460 *self = this;
    uint64_t v1, v4, v6;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v14;
    uint32_t v3;
    struct s_142938110_32 *v11, *v12;
    bool v13;
    struct s_142938110_33 *v15;
    struct s_142938110_34 *v16;
    struct s_142938110_35 *v17, *v18;
    struct s_142938110_36 *v19, *v20;
    struct s_142938110_37 *v21;

    self->vt = ((struct class_146301460_vtbl *)((void *)&g_146301460));
    sub_1429377f0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 64)));
    v1 = self->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x40_32 = 0;
    self->f0x48_64 = 0;
    v2 = (void *)self->f0x38_64;
    v3 = self->f0x30_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        v5 = ((char *)(v2)) + 40;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b9;
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v7)) - 12) = 0;
                v9 = ((char *)(v7)) - 8;
                v10 = *(ptr_u *)v9;
                if (((v10 == NULL) | (v7 == v10)) == 0) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v7)) - 16) = 1;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 56;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 912;
            v5 = ((char *)(v5)) + 912;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)self->f0x38_64;
    }
    self->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x30_32 = 0;
    self->f0x38_64 = 0;
    self->vt = ((struct class_146301460_vtbl *)((void *)&g_146301c90));
    v11 = (struct s_142938110_32 *)self->f0x28_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_142938110_32 *)atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v11, 0);
    v13 = v11 == v12;
    if ((uint64_t)v11 != (v13 ? (uint64_t)v11 : (uint64_t)v12)) {
        return;
    }
    v14 = ((char *)((void *)self)) + 8;
    v15 = (struct s_142938110_33 *)v11->f0x18_64;
    for (; v15 != NULL; v15 = ((struct s_142938110_33 *)(v15->f0x0_64))) {
        v16 = (struct s_142938110_34 *)v15->f0x8_64;
        if (v16 == v14 && (uint64_t)v16 != v15->f0x18_64) {
            v15->f0x8_64 = v16->f0x10_64;
            v15->f0x28_8 = v15->f0x28_8 & 0xfe;
        }
    }
    v17 = (struct s_142938110_35 *)v11->f0x0_64;
    if (v17 == v14) {
        v11->f0x0_64 = v17->f0x10_64;
        self->f0x18_64 = 0;
        v18 = (struct s_142938110_35 *)v11->f0x0_64;
        if (v18 == NULL) {
            v11->f0x8_64 = 0;
        } else {
            v18->f0x18_64 = 0;
        }
    } else {
        v19 = (struct s_142938110_36 *)v11->f0x8_64;
        if (v19 == v14) {
            v11->f0x8_64 = v19->f0x18_64;
            self->f0x20_64 = 0;
            v20 = (struct s_142938110_36 *)v11->f0x8_64;
            if (v20 != NULL) {
                v20->f0x10_64 = 0;
            }
        } else {
            v21 = (struct s_142938110_37 *)self->f0x18_64;
            *(ptr_u *)(self->f0x20_64 + 16) = v21;
            v21->f0x18_64 = self->f0x20_64;
            *(uint128_u *)&self->f0x18_64 = 0;
        }
    }
    v11->f0x10_64 = v11->f0x10_64 - 1;
    return;
}

struct class_1463013b0 *class_1463013b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void class_1463013b0::vf2()
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5;

    if (this->f0x7a_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1455e0160)(this->f0x80_64);
        this->f0x7a_8 = 0;
    }
    if (this->f0x71_8 == 1) {
        this->f0x70_16 = 0;
        *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    }
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 12) = 0;
                v8 = ((char *)(v6)) - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b11:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 64;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1040;
            v4 = ((char *)(v4)) + 1040;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    sub_141975370(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64))); return;
}

int32_t class_1463013b0::vf7(void *a2, struct s_1429330d0_2 *a3, uint64_t a4)
{
    struct class_1463013b0 *self = this;
    uint64_t v1, v6, v25, v26, v28, v44, v48, v52, v58, v59, v60, v61, v62, v63, v64, v65, v67, v70, v73,
        v77, v89, v98, v99, v100, v105, v107, v108, v115, v116, v130, v132, v133, v138, v149, v150;
    struct s_142938420_32 *v2;
    uint32_t v3, v7, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v30, v31, v32, v34, v37,
        v39, v40, v41, v42, v43, v45, v46, v47, v49, v50, v51, v53, v54, v55, v56, v57, v68, v69, v76,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v93, v95, v96, v97, v106, v109, v110, v112,
        v113, v114, v117, v118, v120, v122, v124, v125, v126, v128, v129, v136, v145, v146, v147;
    void *v4, *v5, *v8, *v15, *v18, *v27, *v35, *v38, *v66, *v71, *v72, *v74, *v75, *v78, *v92, *v94,
        *v101, *v111, *v119, *v123, *v131, *v134, *v135, *v137, *v139, *v140, *v141, *v142, *v148, *v151,
        *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165,
        *v166;
    uint128_t v12, v16, v36, v79, v102, v143;
    bool v29, v121, v127;
    int8_t v33;
    struct s_141a16300_0 *v103;
    struct s_142938420_33 *v104;
    struct s_142938420_34 *v144;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint8_t local_78[32];

    v1 = self->vt->vf6__purecall(self);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_142938420_32 *)sub_14292cf90(a3->f0x30_32, ((void *)(a3->f0x38_64)), *(uint32_u *)a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x18_64;
    *(uint64_u *)&local_78[24] = a4;
    *(ptr_u *)&local_a8[40] = a2;
    local_e8 = 0;
    local_c0 = (uint64_t)self;
    *(ptr_u *)local_d8 = a3;
    *(ptr_u *)local_c8 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    v5 = NULL;
    v6 = 0;
    do {
        v7 = a3->f0x0_32;
        if (v7 == 0) {
            v8 = (void *)a3->f0x8_64;
            v9 = v7 << 4;
        } else {
            v8 = (void *)a3->f0x8_64;
            v10 = *(uint32_u *)v4;
            v11 = v7 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = ((char *)(v8)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v10) goto continue_142938529;
                        v21 = v20 | (v14 << 4);
                        if (v21 == -1) {
                            v9 = v7 << 4;
                            goto L_b15;
                        }
                        v22 = v7 << 4;
                        if (v21 == v22) {
                            v9 = v21;
                            goto L_b15;
                        }
                        v9 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b15;
                            v23 = v9 + 1;
                            if (v22 == v23) {
                                v9 = v22;
                                goto L_b15;
                            }
                            v9 = v23;
                        }
                    continue_142938529:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v9 = v7 << 4;
        }
    L_b15:
        v25 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
        if (v25 == (uint64_t)(v7 & 0xfffffff) * 272) goto continue_b59;
        v26 = (uint64_t)v8 + (v25 + 16) + 8;
        v27 = *(ptr_u *)v26;
        if (v27 == NULL) goto continue_b59;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0xce761084, v25)   == 0) goto continue_b59;
        v28 = *(uint64_u *)v26;
        if (v28 == 0) goto continue_b59;
        local_e0 = v28;
        local_d0 = (uint64_t)v4;
        for (;;) {
            v29 = (uint32_t)v6 == 0;
            if (v29) {
                v30 = 0;
            } else {
                v4 = (void *)local_d0;
                a3 = ((struct s_1429330d0_2 *)(*(ptr_u *)local_d8));
                v31 = v6 - 1;
                v32 = *(uint32_u *)v4;
                v33 = (uint8_t)v32 & 0x7f;
                v34 = (v32 >> 7) & v31;
                for (;;) {
                    v35 = ((char *)(v5)) + (uint64_t)v34 * 272;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v37 != 0), 1)) {
                        v38 = ((char *)(v35)) + 16;
                        v39 = (uint16_t)v37;
                        do {
                            v40 = ctz32(v39);
                            if (*(uint32_u *)(((char *)(v38)) + (v40 << 4)) != v32) goto continue_142938626;
                            v41 = (uint32_t)v6 << 4;
                            v42 = v40 | (v34 << 4);
                            if (__builtin_expect(!!(v42 == v41), 1)) {
                                v43 = v41;
                                self = (struct class_1463013b0 *)local_c0;
                                v44 = v43 >> 4;
                                v45 = v43 & 0xf;
                                *(uint64_u *)(((char *)(v5)) + v44 * 272 + (v45 << 4) + 24) = local_e0;
                                goto continue_b59;
                            }
                            self = (struct class_1463013b0 *)local_c0;
                            v46 = v42;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) goto continue_14293882f;
                                v47 = v46;
                                v48 = v47 >> 4;
                                v49 = v47 & 0xf;
                                *(uint64_u *)(((char *)(v5)) + v48 * 272 + (v49 << 4) + 24) = local_e0;
                                goto continue_b59;
                            continue_14293882f:
                                v50 = v46 + 1;
                                v46 = v50;
                            } while (v41 != v46);
                            v51 = v41;
                            v52 = v51 >> 4;
                            v53 = v51 & 0xf;
                            *(uint64_u *)(((char *)(v5)) + v52 * 272 + (v53 << 4) + 24) = local_e0;
                            goto continue_b59;
                        continue_142938626:
                            v54 = (v39 - 1) & v39;
                            v39 = v54;
                        } while (v39 != 0);
                    }
                    v55 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    if (v55 != 0) break;
                    v34 = (v34 + 1) & v31;
                }
                v56 = local_e8;
                if (v56 != (uint32_t)v6 * 1392 / 100) break;
                v30 = v56;
            }
            v57 = v30 << 1;
            v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
            v59 = (v58 >> 1) | v58;
            v60 = (v59 >> 2) | v59;
            v61 = (v60 >> 4) | v60;
            v62 = (v61 >> 8) | v61;
            v63 = ((v62 >> 16) | v62) + 1;
            v64 = v63 >> 4;
            v65 = v64 * 272;
            v66 = (void *)sub_144d9c140(16, v65);
            v67 = 0;
            do {
                *(uint64_u *)(((char *)(v66)) + v67) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v66)) + v67 + 8) = 0x8080808080808080;
                v67 = v67 + 272;
            } while (v65 != v67);
            if (!v29) {
                v68 = v64 + 0x1ffffff;
                v69 = v64 - 1;
                v70 = (uint64_t)(uint32_t)v6 * 272 + (uint64_t)v5;
                v71 = v5;
                do {
                    v72 = ((char *)(v71)) + 16;
                    v73 = 0;
                    do {
                        v74 = ((char *)(v71)) + v73;
                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b41;
                        v75 = ((char *)(v72)) + (v73 << 4);
                        v76 = *(uint32_u *)v75;
                        v77 = (v76 >> 7) & v68;
                        for (;;) {
                            v78 = ((char *)(v66)) + v77 * 272;
                            v79 = *(uint128_t *)v78;
                            v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                            if (v80 != 0) break;
                            v77 = ((uint32_t)v77 + 1) & v69;
                        }
                        v81 = ctz32(v80);
                        *(uint8_t *)(((char *)(v78)) + v81) = (uint8_t)v76 & 0x7f;
                        *(uint128_u *)(((char *)(v78)) + (v81 << 4) + 16) = *(uint128_u *)v75;
                        *(uint8_t *)v74 = 128;
                    continue_b41:
                        v73 = v73 + 1;
                    } while (v73 != 16);
                    v71 = ((char *)(v71)) + 272;
                } while ((uint64_t)v71 != v70);
            }
            v6 = (uint32_t)(v63 >> 4);
            if (v5 == NULL) {
                v5 = v66;
            } else {
                sub_144d9c130(((uint64_t)(v5)));
                v5 = v66;
            }
        }
        v82 = ctz32(v55);
        *(uint8_t *)(((char *)(v35)) + v82) = v33;
        v83 = (v34 << 4) | v82;
        v84 = (uint32_t)v6 << 4;
        if (v83 != v84) {
            self = (struct class_1463013b0 *)local_c0;
            a3 = ((struct s_1429330d0_2 *)(*(ptr_u *)local_d8));
            v4 = (void *)local_d0;
            v85 = v83;
            do {
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v85 >> 4) * 272 + (v85 & 0xf)))), 0)) {
                    v86 = v85;
                    goto L_b67;
                }
                v87 = v85 + 1;
                v85 = v87;
            } while (v84 != v85);
            v86 = v84;
        } else {
            v86 = v84;
            v4 = (void *)local_d0;
            a3 = ((struct s_1429330d0_2 *)(*(ptr_u *)local_d8));
            self = (struct class_1463013b0 *)local_c0;
        }
    L_b67:
        local_e8 = local_e8 + 1;
        v88 = v86 & 0xf;
        v89 = v86 >> 4;
        *(uint32_u *)(((char *)(v5)) + v89 * 272 + (v88 << 4) + 16) = *(uint32_u *)v4;
        v90 = v88;
        *(uint64_u *)(((char *)(v5)) + v89 * 272 + (v90 << 4) + 24) = local_e0;
    continue_b59:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != *(uint64_u *)local_c8);
    v91 = local_e8;
    if (v91 != 0) {
        *(ptr_u *)&local_b8[8] = local_a8;
        *(uint64_u *)local_b8 = 1;
        *(uint128_u *)&local_a8[8] = 0;
        *(uint128_u *)&local_a8[17] = 0;
        if (v91 != 1) {
            v92 = (void *)sub_144d9c140(4, (uint64_t)v91 << 3);
            v93 = *(uint32_u *)&local_b8[4];
            if (v93 != 0) {
                memcpy(v92, ((void *)(*(uint64_u *)&local_b8[8])), (uint64_t)v93 << 3);
            }
            v94 = *(ptr_u *)&local_b8[8];
            if (((v94 == NULL) | ((void *)local_a8 == v94)) == 0) {
                sub_144d9c130(((uint64_t)(v94)));
            }
            *(ptr_u *)&local_b8[8] = v92;
            *(uint32_u *)local_b8 = v91;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        local_e0 = v6;
        v95 = (uint32_t)v6 << 4;
        if (v95 == 0) {
            v96 = 0;
        } else {
            v96 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v96 >> 4) * 272 + (v96 & 0xf)))) break;
                v97 = v96 + 1;
                if (v95 == v97) {
                    v96 = v95;
                    break;
                }
                v96 = v97;
            }
        }
        v98 = (uint64_t)((uint32_t)local_e0 & 0xfffffff) * 272;
        v99 = (uint64_t)(v96 >> 4) * 272 + (uint8_t)(v96 << 4);
        if (v99 != v98) {
            v100 = v98 + 16;
            *(uint32_u *)local_d8 = 0;
            local_e4 = 0;
            local_e8 = 0;
            *(uint32_u *)local_c8 = 0;
            local_d0 = v100;
            v101 = (void *)(v99 + 16);
            v102 = 0;
            do {
                *(uint128_t *)local_78 = *(uint128_u *)(((char *)(v5)) + (uint64_t)v101);
                v103 = ((struct s_141a16300_0 *)(*(ptr_u *)&local_78[8]));
                if (__builtin_expect(!!((uint8_t)sub_142937480(v103) != 0), 1)) {
                    v104 = (struct s_142938420_33 *)sub_14293be60(self, local_78, ((struct s_14293c100_0 *)(v103)));
                    if (!(v104 == NULL)) {
                        v112 = v104->f0x20_32;
                        if (v112 == 1) {
                            *(uint32_u *)local_d8 = *(uint32_u *)local_d8 + 1;
                        } else if (v112 == 9) {
                            local_e4 = local_e4 + 1;
                        } else if (v112 == 8) {
                            local_e8 = local_e8 + 1;
                        }
                        v102 = v_add64x2(v102, *(uint128_u *)(((char *)((void *)v104)) + 16));
                        v113 = *(uint32_u *)local_78;
                        v114 = *(uint32_u *)&local_b8[4];
                        if (v114 != *(uint32_u *)local_b8) {
                            v115 = v114;
                            v116 = *(uint64_u *)&local_b8[8];
                        } else {
                            v117 = (v114 < 2 ? 1 : v114 >> 1) + v114;
                            if (v117 < 2) {
                                v118 = v114;
                                v116 = (uint64_t)local_a8;
                            } else {
                                v116 = sub_144d9c140(4, (uint64_t)v117 << 3);
                                v118 = *(uint32_u *)&local_b8[4];
                            }
                            if (v118 != 0) {
                                memcpy(((void *)(v116)), ((void *)(*(uint64_u *)&local_b8[8])), (uint64_t)v118 << 3);
                            }
                            v119 = *(ptr_u *)&local_b8[8];
                            if (((v119 == NULL) | ((void *)local_a8 == v119)) == 0) {
                                sub_144d9c130(((uint64_t)(v119)));
                            }
                            *(uint64_u *)&local_b8[8] = v116;
                            *(uint32_u *)local_b8 = v117;
                            v115 = *(uint32_u *)&local_b8[4];
                            v100 = local_d0;
                        }
                        *(uint32_u *)local_c8 = *(uint32_u *)local_c8 + 1;
                        self = (struct class_1463013b0 *)local_c0;
                        *(uint32_u *)&local_b8[4] = v115 + 1;
                        *(uint32_u *)(v116 + ((uint64_t)(uint32_t)v115 << 3)) = v113;
                        *(uint32_u *)(((char *)((void *)(v116 + ((uint64_t)(uint32_t)v115 << 3)))) + 4) = v112;
                    } else {
                        v105 = *(uint32_u *)local_78;
                        v106 = *(uint32_u *)&local_b8[4];
                        if (v106 != *(uint32_u *)local_b8) {
                            v107 = v106;
                            v108 = *(uint64_u *)&local_b8[8];
                        } else {
                            v109 = (v106 < 2 ? 1 : v106 >> 1) + v106;
                            if (v109 < 2) {
                                v110 = v106;
                                v108 = (uint64_t)local_a8;
                            } else {
                                v108 = sub_144d9c140(4, (uint64_t)v109 << 3);
                                v110 = *(uint32_u *)&local_b8[4];
                            }
                            if (v110 != 0) {
                                memcpy(((void *)(v108)), ((void *)(*(uint64_u *)&local_b8[8])), (uint64_t)v110 << 3);
                            }
                            v111 = *(ptr_u *)&local_b8[8];
                            if (((v111 == NULL) | ((void *)local_a8 == v111)) == 0) {
                                sub_144d9c130(((uint64_t)(v111)));
                            }
                            *(uint64_u *)&local_b8[8] = v108;
                            *(uint32_u *)local_b8 = v109;
                            v107 = *(uint32_u *)&local_b8[4];
                        }
                        *(uint32_u *)local_d8 = *(uint32_u *)local_d8 + 1;
                        *(uint32_u *)&local_b8[4] = v107 + 1;
                        *(uint64_u *)(v108 + ((uint64_t)(uint32_t)v107 << 3)) = v105 | 0x100000000;
                        v100 = local_d0;
                    }
                }
                if (v96 == v95) {
                    v120 = v95;
                    goto continue_b119;
                }
                v120 = v96 + 1;
                for (;;) {
                    v121 = v120 == v95;
                    if (v120 >= v95) {
                        if (v121) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v120 >> 4) * 272 + (v120 & 0xf)))) goto continue_b119;
                    v120 = v120 + 1;
                }
                v120 = v95;
            continue_b119:
                v101 = (void *)((uint64_t)(v120 >> 4) * 272 + (uint8_t)(v120 << 4) + 16);
                v96 = v120;
            } while ((uint64_t)v101 != v100);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
            v122 = *(uint32_u *)local_d8;
            v123 = *(ptr_u *)&local_a8[40];
            if (v122 != 0) {
                v124 = 1;
                v125 = v122;
            } else {
                v126 = *(uint32_u *)local_c8;
                if (v126 != local_e8) {
                    v124 = 4;
                    v125 = 0;
                } else {
                    v127 = local_e4 == 0;
                    local_e8 = v126;
                    v124 = 9 - (uint32_t)v127;
                    v125 = 0;
                }
            }
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
            v123 = *(ptr_u *)&local_a8[40];
            local_e4 = 0;
            local_e8 = 0;
            *(uint32_u *)local_c8 = 0;
            v124 = 8;
            v102 = 0;
            v125 = 0;
        }
        *(uint32_u *)&local_a8[8] = v124;
        *(uint128_u *)&local_a8[16] = v102;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        sub_14293af60(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 48)), ((struct s_1400155c0_1 *)(local_78)), v123);
        v128 = *(uint32_u *)&local_78[12];
        v129 = v128 & 0xf;
        v130 = v128 >> 4;
        if (*(uint8_t *)&local_78[16] == 0) {
            v131 = *(ptr_u *)local_78;
        } else {
            v131 = *(ptr_u *)local_78;
            v132 = (v129 << 6) + (v130 * 1040 + (uint64_t)v131);
            *(uint32_u *)(v132 + 16) = *(uint32_u *)v123;
            *(uint64_u *)(v132 + 32) = v132 + 40;
            *(uint64_u *)(v132 + 24) = 1;
            *(uint128_u *)(v132 + 48) = 0;
            *(uint128_u *)(v132 + 57) = 0;
        }
        v6 = local_e0;
        v133 = (v129 << 6) + (v130 * 1040 + (uint64_t)v131);
        v134 = (void *)(v133 + 24);
        if ((void *)local_b8 != v134) {
            v135 = (void *)(v133 + 28);
            *(uint32_u *)v135 = 0;
            v136 = *(uint32_u *)&local_b8[4];
            if (__builtin_expect(!!(v136 != 0), 1)) {
                v137 = *(ptr_u *)&local_b8[8];
                v138 = (uint64_t)v136 << 3;
                if (__builtin_expect(!!(*(uint32_u *)v134 >= v136), 0)) {
                    v139 = *(ptr_u *)(v133 + 32);
                } else {
                    v140 = (void *)(v133 + 32);
                    v141 = *(ptr_u *)v140;
                    v139 = (void *)(v133 + 40);
                    if (((v141 == NULL) | (v139 == v141)) == 0) {
                        sub_144d9c130(((uint64_t)(v141)));
                    }
                    *(uint32_u *)v134 = 1;
                    *(ptr_u *)v140 = v139;
                    if (v136 != 1) {
                        v142 = (void *)sub_144d9c140(4, v138);
                        *(ptr_u *)v140 = v142;
                        if (v142 == NULL) {
                            *(uint32_u *)v134 = v136;
                            *(ptr_u *)v140 = v139;
                        } else {
                            *(uint32_u *)v134 = v136;
                            v139 = v142;
                        }
                    } else {
                        *(uint32_u *)v134 = v136;
                    }
                }
                memcpy(v139, v137, v138);
                v6 = local_e0;
                *(uint32_u *)v135 = v136;
                v125 = v125;
            }
        }
        v143 = *(uint128_u *)&local_a8[8];
        *(uint128_u *)(v133 + 57) = *(uint128_u *)&local_a8[17];
        *(uint128_u *)(v133 + 48) = v143;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        v144 = ((struct s_140704910_1 *)(*(ptr_u *)&local_78[24]));
        v145 = *(uint32_u *)local_c8;
        v146 = local_e8;
        v147 = local_e4;
        *(uint128_u *)v144 = v_add64x2(v102, *(uint128_u *)v144);
        v144->f0x10_32 = v144->f0x10_32 + v145;
        v144->f0x14_32 = v144->f0x14_32 + v146;
        v144->f0x18_32 = v144->f0x18_32 + v147;
        v144->f0x1c_32 = v144->f0x1c_32 + v125;
        *(uint32_u *)&local_b8[4] = 0;
        v148 = *(ptr_u *)&local_b8[8];
        if (((v148 == NULL) | ((void *)local_a8 == v148)) == 0) {
            sub_144d9c130(((uint64_t)(v148)));
        }
    }
    if ((uint32_t)v6 != 0) {
        v149 = (uint64_t)(uint32_t)v6 * 272;
        v150 = 0;
        do {
            v151 = ((char *)(v5)) + v150;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = ((char *)(v151)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v151)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v151)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = ((char *)(v151)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v151)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v151)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = ((char *)(v151)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v151)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = ((char *)(v151)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = ((char *)(v151)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v151)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v151)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v151)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v151)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v151)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v150 = v150 + 272;
        } while (v149 != v150);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return 0;
}

int8_t class_1463013b0::vf8(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1040;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 6)) == v2) {
                    return (v13 | (v7 << 4)) != -1;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t class_1463013b0::vf9(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    void *v1, *v6, *v11, *v14, *v20, *v24, *v33, *v40, *v44, *v47, *v52, *v57, *v63, *v65;
    uint64_t v2, v3, v19, v21, v22, v25, v29, v32, v35, v51, v54, v55, v56, v62, v64;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v23, v26, v27, v30, v34, v36, v37, v38, v39,
        v42, v43, v46, v48, v49, v50, v53, v59, v60, v61;
    uint128_t v8, v12, v41, v45;
    float v28;
    struct s_142939060_32 *v31;
    bool v58;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (void *)(uint64_t)this->vt;
    *(uint64_u *)&local_b0[16] = a4;
    *(uint64_u *)&local_98[24] = a3;
    v2 = ((struct class_1463013b0_vtbl *)v1)->vf6__purecall(this);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    *(ptr_u *)&local_c0[8] = ((char *)((void *)this)) + 48;
    v4 = this->f0x30_32;
    if (v4 != 0) {
        v5 = *(uint32_u *)a2;
        v6 = (void *)this->f0x38_64;
        v7 = v4 - 1;
        v8 = (uint8_t)v5 & 0x7f;
        v9 = v5 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 1)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    v3 = v16 << 6;
                    if (*(uint32_u *)(((char *)(v14)) + v3) != v5) goto continue_142939125;
                    if ((v16 | (v10 << 4)) == -1) goto break_b22;
                    sub_14293af60(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), ((struct s_1400155c0_1 *)(local_98)), a2);
                    v17 = *(uint32_u *)&local_98[12];
                    v18 = v17 & 0xf;
                    v19 = v17 >> 4;
                    if (*(uint8_t *)&local_98[16] == 0) {
                        v20 = *(ptr_u *)local_98;
                    } else {
                        v20 = *(ptr_u *)local_98;
                        v21 = (v18 << 6) + (v19 * 1040 + (uint64_t)v20);
                        *(uint32_u *)(v21 + 16) = *(uint32_u *)a2;
                        *(uint64_u *)(v21 + 32) = v21 + 40;
                        *(uint64_u *)(v21 + 24) = 1;
                        *(uint128_u *)(v21 + 48) = 0;
                        *(uint128_u *)(v21 + 57) = 0;
                    }
                    v22 = (v18 << 6) + (v19 * 1040 + (uint64_t)v20);
                    if (v22 + 24 == (uint64_t)local_d0) {
                        v3 = (uint64_t)local_98;
                        goto break_b22;
                    }
                    *(uint32_u *)&local_d0[4] = 0;
                    v23 = *(uint32_u *)(v22 + 28);
                    if (v23 == 0) {
                        v3 = (uint64_t)local_98;
                        goto break_b22;
                    }
                    v24 = *(ptr_u *)(v22 + 32);
                    v25 = *(uint64_u *)&local_d0[8];
                    v3 = (uint64_t)v23 << 3;
                    if (*(uint32_u *)local_d0 < v23) {
                        if (__builtin_expect(!!(((v25 == 0) | ((uint64_t)local_c0 == v25)) == 0), 1)) {
                            sub_144d9c130(v25);
                        }
                        *(ptr_u *)&local_d0[8] = local_c0;
                        *(uint32_u *)local_d0 = 1;
                        if (v23 == 1) {
                            v25 = (uint64_t)local_c0;
                        } else {
                            v25 = sub_144d9c140(4, v3);
                            *(uint64_u *)&local_d0[8] = v25;
                            if (v25 == 0) {
                                *(ptr_u *)&local_d0[8] = local_c0;
                                v25 = (uint64_t)local_c0;
                            }
                        }
                        *(uint32_u *)local_d0 = v23;
                    }
                    memcpy(((void *)(v25)), v24, v3);
                    *(uint32_u *)&local_d0[4] = v23;
                    goto break_b22;
                continue_142939125:
                    v26 = (v15 - 1) & v15;
                    v15 = v26;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b22:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v27 = *(uint32_u *)&local_d0[4];
    if (v27 == 0) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)&local_b0[8] = a2;
        v28 = 1.0f / (float)(int64_t)(uint64_t)v27;
        v29 = 0;
        v30 = 0;
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b0[16]));
        do {
            v32 = v29 << 3;
            v33 = (void *)(*(uint64_u *)&local_d0[8] + v32);
            v34 = *(uint32_u *)(((char *)(v33)) + 4);
            if (!(v34 == 8)) {
                if (v34 != 4) goto continue_b43;
                v35 = *(uint64_u *)&local_98[24];
                *(ptr_u *)local_78 = local_98;
                *(uint64_u *)local_b0 = 0;
                *(ptr_u *)&local_78[8] = (void *)sub_142935580;
                *(uint64_u *)local_98 = v35;
                *(ptr_u *)&local_98[8] = v33;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                v36 = (uint32_t)sub_14293b940(this, v33, ((struct s_140007b80_0 *)(local_78)), local_b0);
                if (__builtin_expect(!!(v36 == 8), 1)) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    v37 = *(uint32_u *)*(uint64_u *)&local_c0[8];
                    if (v37 != 0) {
                        v38 = v37 - 1;
                        v39 = *(uint32_u *)*(uint64_u *)&local_b0[8];
                        v40 = (void *)this->f0x38_64;
                        v41 = (uint8_t)v39 & 0x7f;
                        v42 = v39 >> 7;
                        for (;;) {
                            v43 = v42 & v38;
                            v44 = ((char *)(v40)) + (uint64_t)v43 * 1040;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v46 != 0) {
                                v47 = ((char *)(v44)) + 16;
                                v48 = (uint16_t)v46;
                                do {
                                    v49 = ctz32(v48);
                                    if (*(uint32_u *)(((char *)(v47)) + (v49 << 6)) != v39) goto continue_1429393ad;
                                    v50 = (v43 << 4) | v49;
                                    if (v50 == -1) goto break_b38;
                                    v51 = ((v49 & 0xf) << 6) + ((uint64_t)v40 + (uint64_t)(v50 >> 4) * 1040);
                                    v52 = (void *)(v51 + 56);
                                    *(uint64_u *)v52 = *(uint64_u *)v52 + *(uint64_u *)local_b0;
                                    *(float_u *)(v51 + 52) = (float)(int64_t)(uint64_t)(uint32_t)(v29 + 1) * v28;
                                    *(uint32_u *)(*(uint64_u *)(v51 + 32) + v32 + 4) = 8;
                                    goto break_b38;
                                continue_1429393ad:
                                    v53 = (v48 - 1) & v48;
                                    v48 = v53;
                                } while (v48 != 0);
                            }
                            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                            v42 = v43 + 1;
                        }
                    }
                break_b38:
                    v30 = v30 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    v31 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b0[16]));
                }
                v54 = v31->f0x8_64;
                if (v54 == 0) {
                    v3 = v36;
                    goto continue_b43;
                }
                v55 = *(uint64_u *)local_b0;
                v56 = v31->f0x0_64;
                if (v56 == 0) {
                    ((fn_t)v54)(v33, v36, v55);
                    v3 = v36;
                } else {
                    ((fn_t)v54)(v56, v33, v36, v55);
                    v3 = v36;
                }
            } else {
                v30 = v30 + 1;
            }
        continue_b43:
            v29 = v29 + 1;
        } while (v29 != v27);
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        v57 = *(ptr_u *)&local_b0[8];
        v58 = v30 == v27;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v58;
        v59 = v58 ? (uint32_t)8 : 2;
        sub_14293af60(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), ((struct s_1400155c0_1 *)(local_98)), v57);
        v60 = *(uint32_u *)&local_98[12];
        v61 = v60 & 0xf;
        v62 = v60 >> 4;
        if (*(uint8_t *)&local_98[16] == 0) {
            v63 = *(ptr_u *)local_98;
        } else {
            v63 = *(ptr_u *)local_98;
            v64 = (v61 << 6) + (v62 * 1040 + (uint64_t)v63);
            *(uint32_u *)(v64 + 16) = *(uint32_u *)v57;
            *(uint64_u *)(v64 + 32) = v64 + 40;
            *(uint64_u *)(v64 + 24) = 1;
            *(uint128_u *)(v64 + 48) = 0;
            *(uint128_u *)(v64 + 57) = 0;
        }
        *(uint32_u *)(((char *)(v63)) + v62 * 1040 + (v61 << 6) + 48) = v59;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    }
    *(uint32_u *)&local_d0[4] = 0;
    v65 = *(ptr_u *)&local_d0[8];
    if (((v65 == NULL) | ((void *)local_c0 == v65)) == 0) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    return v3;
}

int32_t class_1463013b0::vf10(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    void *v1, *v6, *v11, *v14, *v20, *v24, *v33, *v40, *v44, *v47, *v52, *v57, *v62, *v64;
    uint64_t v2, v3, v19, v21, v22, v25, v29, v32, v35, v51, v54, v55, v56, v61, v63;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v23, v26, v27, v30, v34, v36, v37, v38, v39,
        v42, v43, v46, v48, v49, v50, v53, v58, v59, v60;
    uint128_t v8, v12, v41, v45;
    float v28;
    struct s_142939570_32 *v31;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (void *)(uint64_t)this->vt;
    *(uint64_u *)&local_b0[16] = a4;
    *(uint64_u *)&local_98[24] = a3;
    v2 = ((struct class_1463013b0_vtbl *)v1)->vf6__purecall(this);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    *(ptr_u *)&local_c0[8] = ((char *)((void *)this)) + 48;
    v4 = this->f0x30_32;
    if (v4 != 0) {
        v5 = *(uint32_u *)a2;
        v6 = (void *)this->f0x38_64;
        v7 = v4 - 1;
        v8 = (uint8_t)v5 & 0x7f;
        v9 = v5 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 1)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    v3 = v16 << 6;
                    if (*(uint32_u *)(((char *)(v14)) + v3) != v5) goto continue_142939635;
                    if ((v16 | (v10 << 4)) == -1) goto break_b22;
                    sub_14293af60(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), ((struct s_1400155c0_1 *)(local_98)), a2);
                    v17 = *(uint32_u *)&local_98[12];
                    v18 = v17 & 0xf;
                    v19 = v17 >> 4;
                    if (*(uint8_t *)&local_98[16] == 0) {
                        v20 = *(ptr_u *)local_98;
                    } else {
                        v20 = *(ptr_u *)local_98;
                        v21 = (v18 << 6) + (v19 * 1040 + (uint64_t)v20);
                        *(uint32_u *)(v21 + 16) = *(uint32_u *)a2;
                        *(uint64_u *)(v21 + 32) = v21 + 40;
                        *(uint64_u *)(v21 + 24) = 1;
                        *(uint128_u *)(v21 + 48) = 0;
                        *(uint128_u *)(v21 + 57) = 0;
                    }
                    v22 = (v18 << 6) + (v19 * 1040 + (uint64_t)v20);
                    if (v22 + 24 == (uint64_t)local_d0) {
                        v3 = (uint64_t)local_98;
                        goto break_b22;
                    }
                    *(uint32_u *)&local_d0[4] = 0;
                    v23 = *(uint32_u *)(v22 + 28);
                    if (v23 == 0) {
                        v3 = (uint64_t)local_98;
                        goto break_b22;
                    }
                    v24 = *(ptr_u *)(v22 + 32);
                    v25 = *(uint64_u *)&local_d0[8];
                    v3 = (uint64_t)v23 << 3;
                    if (*(uint32_u *)local_d0 < v23) {
                        if (__builtin_expect(!!(((v25 == 0) | ((uint64_t)local_c0 == v25)) == 0), 1)) {
                            sub_144d9c130(v25);
                        }
                        *(ptr_u *)&local_d0[8] = local_c0;
                        *(uint32_u *)local_d0 = 1;
                        if (v23 == 1) {
                            v25 = (uint64_t)local_c0;
                        } else {
                            v25 = sub_144d9c140(4, v3);
                            *(uint64_u *)&local_d0[8] = v25;
                            if (v25 == 0) {
                                *(ptr_u *)&local_d0[8] = local_c0;
                                v25 = (uint64_t)local_c0;
                            }
                        }
                        *(uint32_u *)local_d0 = v23;
                    }
                    memcpy(((void *)(v25)), v24, v3);
                    *(uint32_u *)&local_d0[4] = v23;
                    goto break_b22;
                continue_142939635:
                    v26 = (v15 - 1) & v15;
                    v15 = v26;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b22:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v27 = *(uint32_u *)&local_d0[4];
    if (v27 == 0) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)&local_b0[8] = a2;
        v28 = 1.0f / (float)(int64_t)(uint64_t)v27;
        v29 = 0;
        v30 = 0;
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b0[16]));
        do {
            v32 = v29 << 3;
            v33 = (void *)(*(uint64_u *)&local_d0[8] + v32);
            v34 = *(uint32_u *)(((char *)(v33)) + 4);
            if (!(v34 == 4)) {
                if (v34 != 8) goto continue_b43;
                v35 = *(uint64_u *)&local_98[24];
                *(ptr_u *)local_78 = local_98;
                *(uint64_u *)local_b0 = 0;
                *(uint64_u *)local_98 = v35;
                *(ptr_u *)&local_78[8] = (void *)sub_142935580;
                *(ptr_u *)&local_98[8] = v33;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                v36 = (uint32_t)sub_14293b0e0(this, v33, ((struct s_140007b80_0 *)(local_78)), local_b0);
                if (v36 == 4) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    v37 = *(uint32_u *)*(uint64_u *)&local_c0[8];
                    if (v37 != 0) {
                        v38 = v37 - 1;
                        v39 = *(uint32_u *)*(uint64_u *)&local_b0[8];
                        v40 = (void *)this->f0x38_64;
                        v41 = (uint8_t)v39 & 0x7f;
                        v42 = v39 >> 7;
                        for (;;) {
                            v43 = v42 & v38;
                            v44 = ((char *)(v40)) + (uint64_t)v43 * 1040;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v46 != 0) {
                                v47 = ((char *)(v44)) + 16;
                                v48 = (uint16_t)v46;
                                do {
                                    v49 = ctz32(v48);
                                    if (*(uint32_u *)(((char *)(v47)) + (v49 << 6)) != v39) goto continue_1429398bd;
                                    v50 = (v43 << 4) | v49;
                                    if (v50 == -1) goto break_b38;
                                    v51 = ((v49 & 0xf) << 6) + ((uint64_t)v40 + (uint64_t)(v50 >> 4) * 1040);
                                    v52 = (void *)(v51 + 56);
                                    *(uint64_u *)v52 = *(uint64_u *)v52 - *(uint64_u *)local_b0;
                                    *(float_u *)(v51 + 52) = (float)(int64_t)(uint64_t)(uint32_t)(v29 + 1) * v28;
                                    *(uint32_u *)(*(uint64_u *)(v51 + 32) + v32 + 4) = 4;
                                    goto break_b38;
                                continue_1429398bd:
                                    v53 = (v48 - 1) & v48;
                                    v48 = v53;
                                } while (v48 != 0);
                            }
                            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                            v42 = v43 + 1;
                        }
                    }
                break_b38:
                    v30 = v30 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    v31 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b0[16]));
                }
                v54 = v31->f0x8_64;
                if (v54 == 0) goto continue_b43;
                v55 = *(uint64_u *)local_b0;
                v56 = v31->f0x0_64;
                if (v56 == 0) {
                    ((fn_t)v54)(v33, v36, v55);
                } else {
                    ((fn_t)v54)(v56, v33, v36, v55);
                }
            } else {
                v30 = v30 + 1;
            }
        continue_b43:
            v29 = v29 + 1;
        } while (v29 != v27);
        v3 = v30 == v27;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        v57 = *(ptr_u *)&local_b0[8];
        v58 = (v3 << 1) + 2;
        sub_14293af60(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), ((struct s_1400155c0_1 *)(local_98)), v57);
        v59 = *(uint32_u *)&local_98[12];
        v60 = v59 & 0xf;
        v61 = v59 >> 4;
        if (*(uint8_t *)&local_98[16] == 0) {
            v62 = *(ptr_u *)local_98;
        } else {
            v62 = *(ptr_u *)local_98;
            v63 = (v60 << 6) + (v61 * 1040 + (uint64_t)v62);
            *(uint32_u *)(v63 + 16) = *(uint32_u *)v57;
            *(uint64_u *)(v63 + 32) = v63 + 40;
            *(uint64_u *)(v63 + 24) = 1;
            *(uint128_u *)(v63 + 48) = 0;
            *(uint128_u *)(v63 + 57) = 0;
        }
        *(uint32_u *)(((char *)(v62)) + v61 * 1040 + (v60 << 6) + 48) = v58;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    }
    *(uint32_u *)&local_d0[4] = 0;
    v64 = *(ptr_u *)&local_d0[8];
    if (((v64 == NULL) | ((void *)local_c0 == v64)) == 0) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    return v3;
}

int32_t class_1463013b0::vf11(void *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v21, v23, v24, v25, v27, v28, v31, v33,
        v34, v35, v38;
    void *v4, *v9, *v12, *v18, *v19, *v22, *v29, *v32, *v37;
    uint128_t v6, v10, v26, v30;
    uint64_t v16, v20;
    bool v36;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x38_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v3) goto continue_142939af5;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    return v2;
                }
                v16 = ((v14 & 0xf) << 6) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 1040);
                v17 = *(uint32_u *)(v16 + 28);
                if (v17 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    return v2;
                }
                v18 = *(ptr_u *)(v16 + 32);
                v19 = ((char *)(v18)) + ((uint64_t)v17 << 3);
                v20 = 0;
                do {
                    v21 = this->f0x40_32;
                    v22 = (void *)this->f0x48_64;
                    if (v21 == 0) {
                        v23 = 0xffffffff;
                    } else {
                        v24 = *(uint32_u *)v18;
                        v25 = v21 - 1;
                        v26 = (uint8_t)v24 & 0x7f;
                        v27 = v24 >> 7;
                        for (;;) {
                            v28 = v27 & v25;
                            v29 = ((char *)(v22)) + (uint64_t)v28 * 784;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v31 != 0) {
                                v32 = ((char *)(v29)) + 16;
                                v33 = (uint16_t)v31;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint32_u *)(((char *)(v32)) + v34 * 48) == v24) {
                                        v23 = v34 | (v28 << 4);
                                        goto break_b20;
                                    }
                                    v35 = (v33 - 1) & v33;
                                    v33 = v35;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                                v23 = 0xffffffff;
                                break;
                            }
                            v27 = v28 + 1;
                        }
                    }
                break_b20:
                    v36 = v23 == -1;
                    v37 = (void *)(v36 ? 0 : (v36 ? 0 : (v23 & 0xf) * 48 + ((uint64_t)v22 + (uint64_t)(v23 >> 4) * 784) + 16) + 8);
                    if (*(uint32_u *)(((char *)(v37)) + 32) == 4) {
                        v20 = sub_14293af10(((uint64_t)(this)), ((uint64_t)(v37)));
                    }
                    v18 = ((char *)(v18)) + 8;
                } while (v18 != v19);
                v2 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)((int32_t)v20 > -1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                return v2;
            continue_142939af5:
                v38 = (v13 - 1) & v13;
                v13 = v38;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    return v2;
}

int32_t class_1463013b0::vf12(void *a2)
{
    int32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x38_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v3) goto continue_142939ce1;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    return v2;
                }
                v2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 1040 + ((v14 & 0xf) << 6) + 48);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                return v2;
            continue_142939ce1:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 1;
            break;
        }
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    return v2;
}

int32_t class_1463013b0::vf13(void *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        return v2;
    }
    v4 = (void *)this->f0x38_64;
    v3 = *(uint32_u *)a2;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v3) goto continue_142939dbe;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    return v2;
                }
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 1040 + ((v14 & 0xf) << 6) + 28) != 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                return v2;
            continue_142939dbe:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    return v2;
}

uint64_t class_1463013b0::vf16(void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x38_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v3) goto continue_142939e9d;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    return v2;
                }
                v2 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 1040 + ((v14 & 0xf) << 6) + 64);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                return v2;
            continue_142939e9d:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
            return v2;
        }
        v7 = v8 + 1;
    }
}

uint64_t class_1463013b0::vf17(void *a2)
{
    int32_t v1, v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1040;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 6)) != v2) goto continue_142939f85;
                if (((v7 << 4) | v13) == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
                }
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
            continue_142939f85:
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
}

uint64_t class_1463013b0::vf18(void *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v18, v19, v23, v25, v26, v29, v31, v32, v33,
        v34, v35, v37;
    void *v3, *v8, *v11, *v20, *v21, *v22, *v27, *v30;
    uint128_t v5, v9, v24, v28;
    int64_t v15, v17, v36;
    uint8_t local_50[17];
    uint8_t local_38[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1040;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 6)) != v2) goto continue_14293a072;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
                }
                v15 = ((v13 & 0xf) << 6) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 1040);
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = this->f0x40_32;
                    v19 = v18 - 1;
                    if (v18 != 0) {
                        v20 = *(ptr_u *)(v15 + 32);
                        v21 = (void *)this->f0x48_64;
                        v22 = ((char *)(v20)) + ((uint64_t)v16 << 3);
                        v17 = 0;
                        do {
                            v23 = *(uint32_u *)v20;
                            v24 = (uint8_t)v23 & 0x7f;
                            v25 = v23 >> 7;
                            for (;;) {
                                v26 = v25 & v19;
                                v27 = ((char *)(v21)) + (uint64_t)v26 * 784;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = ((char *)(v27)) + 16;
                                    v31 = (uint16_t)v29;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v30)) + v32 * 48) != v23) goto continue_14293a12e;
                                        v33 = (v26 << 4) | v32;
                                        if (v33 == -1) goto break_b22;
                                        v17 = v17 + *(uint64_u *)(((char *)(v21)) + (uint64_t)(v33 >> 4) * 784 + (v32 & 0xf) * 48 + 40);
                                        goto break_b22;
                                    continue_14293a12e:
                                        v34 = (v31 - 1) & v31;
                                        v31 = v34;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                v25 = v26 + 1;
                            }
                        break_b22:
                            v20 = ((char *)(v20)) + 8;
                        } while (v20 != v22);
                    } else {
                        v17 = 0;
                    }
                }
                *(uint32_u *)local_38 = 0xe7fd04f2;
                *(uint64_u *)&local_38[8] = v17;
                sub_142935100(a3, ((struct s_1400155c0_1 *)(local_50)), local_38);
                if (*(uint8_t *)&local_50[16] != 1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
                }
                v35 = *(uint32_u *)&local_50[12];
                v36 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_50);
                *(uint32_u *)(v36 + 16) = 0xe7fd04f2;
                *(uint64_u *)(v36 + 24) = v17;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
            continue_14293a072:
                v37 = (v12 - 1) & v12;
                v12 = v37;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
}

uint64_t class_1463013b0::vf19(void *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v18, v19, v23, v25, v26, v29, v31, v32, v33,
        v34, v35, v37;
    void *v3, *v8, *v11, *v20, *v21, *v22, *v27, *v30;
    uint128_t v5, v9, v24, v28;
    int64_t v15, v17, v36;
    uint8_t local_50[17];
    uint8_t local_38[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1040;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 6)) != v2) goto continue_14293a272;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
                }
                v15 = ((v13 & 0xf) << 6) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 1040);
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = this->f0x40_32;
                    v19 = v18 - 1;
                    if (v18 != 0) {
                        v20 = *(ptr_u *)(v15 + 32);
                        v21 = (void *)this->f0x48_64;
                        v22 = ((char *)(v20)) + ((uint64_t)v16 << 3);
                        v17 = 0;
                        do {
                            v23 = *(uint32_u *)v20;
                            v24 = (uint8_t)v23 & 0x7f;
                            v25 = v23 >> 7;
                            for (;;) {
                                v26 = v25 & v19;
                                v27 = ((char *)(v21)) + (uint64_t)v26 * 784;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = ((char *)(v27)) + 16;
                                    v31 = (uint16_t)v29;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v30)) + v32 * 48) != v23) goto continue_14293a32e;
                                        v33 = (v26 << 4) | v32;
                                        if (v33 == -1) goto break_b22;
                                        v17 = v17 + *(uint64_u *)(((char *)(v21)) + (uint64_t)(v33 >> 4) * 784 + (v32 & 0xf) * 48 + 48);
                                        goto break_b22;
                                    continue_14293a32e:
                                        v34 = (v31 - 1) & v31;
                                        v31 = v34;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                v25 = v26 + 1;
                            }
                        break_b22:
                            v20 = ((char *)(v20)) + 8;
                        } while (v20 != v22);
                    } else {
                        v17 = 0;
                    }
                }
                *(uint32_u *)local_38 = 0xe7fd04f2;
                *(uint64_u *)&local_38[8] = v17;
                sub_142935100(a3, ((struct s_1400155c0_1 *)(local_50)), local_38);
                if (*(uint8_t *)&local_50[16] != 1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
                }
                v35 = *(uint32_u *)&local_50[12];
                v36 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_50);
                *(uint32_u *)(v36 + 16) = 0xe7fd04f2;
                *(uint64_u *)(v36 + 24) = v17;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
            continue_14293a272:
                v37 = (v12 - 1) & v12;
                v12 = v37;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)))));
}

int32_t class_1463013b0::vf20(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v18, v21, v23, v24, v26, v27;
    void *v4, *v9, *v12, *v19, *v22;
    uint128_t v6, v10, v16, v20;
    uint64_t v25;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        return v2;
    }
    v4 = (void *)this->f0x38_64;
    v3 = *(uint32_u *)a2;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v3) goto continue_14293a46f;
                if ((v14 | (v8 << 4)) == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                    return v2;
                }
                v15 = *(uint32_u *)a3;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & v5;
                    v19 = ((char *)(v4)) + (uint64_t)v18 * 1040;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            v25 = v24 << 6;
                            if (*(uint32_u *)(((char *)(v22)) + v25) == v15) {
                                v2 = (v25 & 0xffffffffffffff00) | (uint8_t)((v24 | (v18 << 4)) != -1);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                                return v2;
                            }
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
                        return v2;
                    }
                    v17 = v18 + 1;
                }
            continue_14293a46f:
                v27 = (v13 - 1) & v13;
                v13 = v27;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    return v2;
}

void class_1463013b0::vf21(uint64_t a2)
{
    struct class_1463013b0 *self = this;
    uint32_t v1, v3, v4, v5, v15, v17, v18, v20, v22, v28, v30, v32, v33, v36, v38, v39, v40, v42, v43,
        v46, v48, v49, v50, v53, v55, v56, v57, v62, v63, v68, v69, v71, v76, v77, v79, v80, v82, v86,
        v87, v92, v93, v94, v95, v96;
    void *v2, *v10, *v11, *v13, *v19, *v31, *v35, *v37, *v44, *v47, *v52, *v58, *v59, *v61, *v64, *v65,
        *v67, *v70, *v72, *v74, *v75, *v81, *v83, *v84, *v85, *v88, *v89, *v91, *v100, *v105;
    uint64_t v6, v7, v8, v9, v12, v14, v21, v23, v24, v25, v26, v27, v29, v54, v60, v66, v73, v78, v90,
        v99, v101, v102, v103, v104;
    bool v16, v51, v97;
    uint128_t v34, v41, v45;
    struct s_14293a530_32 *v98;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf6__purecall)(self)   == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = self->f0x40_32;
    v2 = (void *)self->f0x48_64;
    *(uint64_u *)&local_70[8] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    local_c8 = 0;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 != v6) {
        v8 = v6 + 16;
        *(uint64_u *)local_98 = 0;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            v11 = ((char *)(v10)) + 8;
            v12 = sub_14293ae50(((uint64_t)(self)), ((uint64_t)(v11)));
            if ((uint32_t)v12 == 8) {
                v13 = ((char *)(v10)) + 40;
                if (*(uint32_u *)v13 == 4) {
                    *(uint64_u *)local_70 = 0;
                    local_78 = 0;
                    if ((int32_t)sub_14293aea0(((uint64_t)(self)), ((uint64_t)(v11)), local_70, &local_78) >= 0) {
                        *(uint64_u *)(((char *)(v10)) + 24) = local_78;
                        v14 = *(uint64_u *)local_70;
                        *(uint64_u *)(((char *)(v10)) + 32) = v14;
                        *(uint32_u *)v13 = 8;
                        *(uint64_u *)local_98 = (v14 & 0xffffffffffffff00) | 1;
                    }
                }
            } else if ((uint32_t)v12 == 4) {
                if (*(uint32_u *)(((char *)(v10)) + 40) == 8) {
                    *(uint64_u *)(((char *)(v10)) + 24) = 0;
                    *(uint64_u *)local_98 = (v12 & 0xffffffffffffff00) | 1;
                }
            } else if ((uint32_t)v12 == 1) {
                *(uint32_u *)(((char *)(v10)) + 40) = 1;
                *(uint64_u *)local_98 = (v12 & 0xffffffffffffff00) | 1;
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b36;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf)))) goto continue_b36;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b36:
            v9 = (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf) * 48 + 16;
            v4 = v15;
        } while (v9 != v8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        if ((*(uint8_t *)local_98 & 1) == 0) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
        v17 = self->f0x34_32;
        if (v17 == 0) {
            local_c8 = 0;
        } else {
            local_c8 = sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
        }
        v18 = self->f0x30_32;
        v19 = (void *)self->f0x38_64;
        v20 = v18 << 4;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v21 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)v21 >> 4) * 1040 + ((uint32_t)v21 & 0xf)))) break;
                v22 = (uint32_t)v21 + 1;
                if (v20 == v22) {
                    v21 = v20;
                    break;
                }
                v21 = v22;
            }
        }
        v23 = (uint64_t)(v18 & 0xfffffff) * 1040;
        v24 = (uint64_t)((uint32_t)v21 >> 4) * 1040 + (((uint32_t)v21 & 0xf) << 6);
        if (v24 == v23) {
            v25 = 0;
        } else {
            v26 = v23 + 16;
            local_b8 = (uint64_t)self;
            local_84 = v20;
            local_a8 = (uint64_t)v19;
            local_80 = v26;
            v27 = v24 + 16;
            v28 = 0;
            v29 = v17;
            v30 = v20;
            do {
                v31 = ((char *)(v19)) + v27;
                v32 = *(uint32_u *)(((char *)(v31)) + 12);
                if (v32 == 0) {
                    v33 = 8;
                    v34 = 0;
                    *(uint32_u *)(((char *)(v19)) + v27 + 32) = v33;
                } else {
                    v35 = *(ptr_u *)(((char *)(v31)) + 16);
                    *(uint64_u *)&local_70[16] = v21;
                    local_a0 = v27;
                    *(ptr_u *)local_98 = ((char *)(v35)) + ((uint64_t)v32 << 3);
                    local_ac = 0;
                    local_88 = 0;
                    local_b0 = 0;
                    v34 = 0;
                    do {
                        v36 = self->f0x40_32;
                        v37 = (void *)self->f0x48_64;
                        if (v36 == 0) {
                            v38 = 0xffffffff;
                        } else {
                            v39 = *(uint32_u *)v35;
                            v40 = v36 - 1;
                            v41 = (uint8_t)v39 & 0x7f;
                            v42 = v39 >> 7;
                            for (;;) {
                                v43 = v42 & v40;
                                v44 = ((char *)(v37)) + (uint64_t)v43 * 784;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v46 != 0) {
                                    v47 = ((char *)(v44)) + 16;
                                    v48 = (uint16_t)v46;
                                    do {
                                        v49 = ctz32(v48);
                                        if (*(uint32_u *)(((char *)(v47)) + v49 * 48) == v39) {
                                            v38 = v49 | (v43 << 4);
                                            goto break_b60;
                                        }
                                        v50 = (v48 - 1) & v48;
                                        v48 = v50;
                                    } while (v48 != 0);
                                }
                                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                                    v38 = 0xffffffff;
                                    break;
                                }
                                v42 = v43 + 1;
                            }
                        }
                    break_b60:
                        v51 = v38 == -1;
                        v52 = ((char *)(v35)) + 4;
                        v53 = *(uint32_u *)v52;
                        v54 = v51 ? 0 : (v51 ? 0 : (v38 & 0xf) * 48 + ((uint64_t)v37 + (uint64_t)(v38 >> 4) * 784) + 16) + 8;
                        v34 = v_add64x2(v34, *(uint128_u *)(v54 + 16));
                        v55 = *(uint32_u *)(v54 + 32);
                        if (v55 != 1) {
                            if (v53 == 1) {
                                if (v55 == 4) {
                                    v56 = *(uint32_u *)v35;
                                    v57 = *(uint32_u *)(local_a8 + local_a0);
                                    if (v28 != (uint32_t)v29) {
                                        v58 = (void *)local_c8;
                                    } else {
                                        v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                        v58 = (void *)sub_144d9c140(4, (v29 << 2) + (v29 << 3));
                                        v59 = (void *)local_c8;
                                        if (v28 != 0) {
                                            v60 = v28;
                                            memcpy(v58, v59, (v60 << 2) + (v60 << 3));
                                        }
                                        if (v59 != NULL) {
                                            sub_144d9c130(((uint64_t)(v59)));
                                        }
                                        self = (struct class_1463013b0 *)local_b8;
                                    }
                                    local_ac = local_ac + 1;
                                    v61 = ((char *)(v58)) + (uint64_t)v28 * 12;
                                    *(uint32_u *)v61 = v57;
                                    *(uint32_u *)(((char *)(v61)) + 4) = v56;
                                    *(uint32_u *)(((char *)(v61)) + 8) = 4;
                                    *(uint32_u *)v52 = 4;
                                    v28 = v28 + 1;
                                    local_c8 = (uint64_t)v58;
                                } else {
                                    if (v55 != 8) goto continue_b90;
                                    v62 = *(uint32_u *)v35;
                                    v63 = *(uint32_u *)(local_a8 + local_a0);
                                    if (v28 != (uint32_t)v29) {
                                        v64 = (void *)local_c8;
                                    } else {
                                        v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                        v64 = (void *)sub_144d9c140(4, (v29 << 2) + (v29 << 3));
                                        v65 = (void *)local_c8;
                                        if (v28 != 0) {
                                            v66 = v28;
                                            memcpy(v64, v65, (v66 << 2) + (v66 << 3));
                                        }
                                        if (v65 != NULL) {
                                            sub_144d9c130(((uint64_t)(v65)));
                                        }
                                        self = (struct class_1463013b0 *)local_b8;
                                    }
                                    v67 = ((char *)(v64)) + (uint64_t)v28 * 12;
                                    *(uint32_u *)v67 = v63;
                                    *(uint32_u *)(((char *)(v67)) + 4) = v62;
                                    *(uint32_u *)(((char *)(v67)) + 8) = 8;
                                    *(uint32_u *)v52 = 8;
                                    v28 = v28 + 1;
                                    local_b0 = local_b0 + 1;
                                    local_c8 = (uint64_t)v64;
                                }
                            } else {
                                if (v53 == 8) {
                                    if (v55 == 8) {
                                        local_b0 = local_b0 + 1;
                                        goto continue_b90;
                                    }
                                    if (v55 != 4) goto continue_b90;
                                    v68 = *(uint32_u *)(local_a8 + local_a0);
                                    v69 = *(uint32_u *)v35;
                                    if (v28 != (uint32_t)v29) {
                                        v70 = (void *)local_c8;
                                        v71 = v69;
                                    } else {
                                        local_bc = v69;
                                        v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                        v70 = (void *)sub_144d9c140(4, (v29 << 2) + (v29 << 3));
                                        v72 = (void *)local_c8;
                                        if (v28 != 0) {
                                            v73 = v28;
                                            memcpy(v70, v72, (v73 << 2) + (v73 << 3));
                                        }
                                        if (v72 != NULL) {
                                            sub_144d9c130(((uint64_t)(v72)));
                                        }
                                        v71 = local_bc;
                                        self = (struct class_1463013b0 *)local_b8;
                                    }
                                    local_c8 = (uint64_t)v70;
                                    v74 = ((char *)(v70)) + (uint64_t)v28 * 12;
                                    *(uint32_u *)v74 = v68;
                                    *(uint32_u *)(((char *)(v74)) + 4) = v71;
                                    *(uint32_u *)(((char *)(v74)) + 8) = 4;
                                    *(uint32_u *)v52 = 4;
                                    v75 = (void *)(v54 + 36);
                                    v76 = *(uint32_u *)v75;
                                    if (v76 != 0) {
                                        *(uint32_u *)v75 = v76 - 1;
                                    }
                                    v28 = v28 + 1;
                                } else {
                                    if (v53 != 4) goto continue_b90;
                                    if (v55 != 4) {
                                        if (v55 != 8) goto continue_b90;
                                        v77 = *(uint32_u *)v35;
                                        v78 = v28;
                                        v79 = *(uint32_u *)(local_a8 + local_a0);
                                        if (v28 != (uint32_t)v29) {
                                            v80 = v79;
                                            v81 = (void *)local_c8;
                                            v82 = v77;
                                        } else {
                                            local_8c = v77;
                                            local_bc = v79;
                                            v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                            v81 = (void *)sub_144d9c140(4, (v29 << 2) + (v29 << 3));
                                            v83 = (void *)local_c8;
                                            if (v28 != 0) {
                                                memcpy(v81, v83, (v78 << 2) + (v78 << 3));
                                            }
                                            if (v83 != NULL) {
                                                sub_144d9c130(((uint64_t)(v83)));
                                            }
                                            v80 = local_bc;
                                            v82 = local_8c;
                                            self = (struct class_1463013b0 *)local_b8;
                                        }
                                        v84 = ((char *)(v81)) + v78 * 12;
                                        *(uint32_u *)v84 = v80;
                                        *(uint32_u *)(((char *)(v84)) + 4) = v82;
                                        *(uint32_u *)(((char *)(v84)) + 8) = 8;
                                        *(uint32_u *)v52 = 8;
                                        v85 = (void *)(v54 + 36);
                                        *(uint32_u *)v85 = *(uint32_u *)v85 + 1;
                                        v28 = v28 + 1;
                                        local_b0 = local_b0 + 1;
                                        local_c8 = (uint64_t)v81;
                                        goto continue_b90;
                                    }
                                }
                                local_ac = local_ac + 1;
                            }
                        } else {
                            if (v53 != 1) {
                                v86 = *(uint32_u *)v35;
                                v87 = *(uint32_u *)(local_a8 + local_a0);
                                if (v28 != (uint32_t)v29) {
                                    v88 = (void *)local_c8;
                                } else {
                                    v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                    v88 = (void *)sub_144d9c140(4, (v29 << 2) + (v29 << 3));
                                    v89 = (void *)local_c8;
                                    if (v28 != 0) {
                                        v90 = v28;
                                        memcpy(v88, v89, (v90 << 2) + (v90 << 3));
                                    }
                                    if (v89 != NULL) {
                                        sub_144d9c130(((uint64_t)(v89)));
                                    }
                                    self = (struct class_1463013b0 *)local_b8;
                                }
                                local_c8 = (uint64_t)v88;
                                v91 = ((char *)(v88)) + (uint64_t)v28 * 12;
                                *(uint32_u *)v91 = v87;
                                *(uint32_u *)(((char *)(v91)) + 4) = v86;
                                *(uint32_u *)(((char *)(v91)) + 8) = 1;
                                *(uint32_u *)v52 = 1;
                                v28 = v28 + 1;
                            }
                            local_88 = local_88 + 1;
                        }
                    continue_b90:
                        v35 = ((char *)(v35)) + 8;
                    } while ((uint64_t)v35 != *(uint64_u *)local_98);
                    v30 = local_84;
                    v21 = *(uint64_u *)&local_70[16];
                    if (local_88 == 0) {
                        v19 = (void *)local_a8;
                        v26 = local_80;
                        v27 = local_a0;
                        if (local_ac != 0) {
                            v92 = 4;
                            *(uint32_u *)(((char *)(v19)) + v27 + 32) = v92;
                        } else if (local_b0 == *(uint32_u *)(((char *)(v19)) + v27 + 12)) {
                            v93 = 8;
                            *(uint32_u *)(((char *)(v19)) + v27 + 32) = v93;
                        }
                    } else {
                        v94 = 1;
                        v19 = (void *)local_a8;
                        v27 = local_a0;
                        v26 = local_80;
                        *(uint32_u *)(((char *)(v19)) + v27 + 32) = v94;
                    }
                }
                v95 = v30;
                *(uint128_u *)(((char *)(v19)) + v27 + 40) = v34;
                if ((uint32_t)v21 == v30) goto continue_b133;
                v96 = (uint32_t)v21 + 1;
                for (;;) {
                    v97 = v96 == v30;
                    if (v96 >= v30) {
                        if (v97) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v96 >> 4) * 1040 + (v96 & 0xf)))) {
                        v95 = v96;
                        goto continue_b133;
                    }
                    v96 = v96 + 1;
                }
            continue_b133:
                v27 = (uint64_t)(v95 >> 4) * 1040 + ((v95 & 0xf) << 6) + 16;
                v21 = v95;
            } while (v27 != v26);
            v25 = v28;
        }
    } else {
        v25 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v98 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_70[8]));
    if (v98->f0x8_64 == 0 || v25 == 0) {
        v99 = local_c8;
        if (v99 == 0) {
            return;
        }
        sub_144d9c130(v99); return;
    }
    v100 = (void *)(local_c8 + 4);
    v101 = (v25 << 2) + (v25 << 3);
    do {
        v102 = *(uint32_u *)(((char *)(v100)) + 4);
        v103 = v98->f0x0_64;
        v104 = v98->f0x8_64;
        v105 = ((char *)(v100)) - 4;
        if (v103 == 0) {
            ((fn_t)v104)(v105, v100, v102);
        } else {
            ((fn_t)v104)(v103, v105, v100, v102);
        }
        v100 = ((char *)(v100)) + 12;
        v101 = v101 - 12;
    } while (v101 != 0);
    v99 = local_c8;
    if (v99 != 0) {
        sub_144d9c130(v99); return;
    }
    return;
}

int32_t sub_14293ae50(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint32_t local_4;

    local_4 = 0;
    if ((int32_t)sub_1455e02d0(a1 + 80, 1, a2, ((uint64_t)(&local_4))) < 0) {
        v1 = 2;
    } else {
        v2 = local_4;
        if (v2 > 3) {
            v1 = 2;
        } else {
            v1 = *(uint32_u *)(g_146302110 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}

int32_t sub_14293aea0(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_28;

    local_28 = 0;
    v1 = sub_1455e053c(a1 + 80, 1, a2, ((uint64_t)(&local_28)), 0);
    if ((int32_t)v1 >= 0) {
        *(uint64_u *)a3 = local_28;
        v2 = sub_14293ae50((uint8_t)a1, (uint8_t)a2);
        v1 = (uint32_t)v1;
        if ((uint32_t)v2 == 8) {
            *(uint64_u *)a4 = local_28;
        }
    }
    return v1;
}

int32_t sub_14293af10(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = sub_1455e02d0(a1 + 80, 1, a2, ((uint64_t)(&local_14)));
    if ((int32_t)v1 >= 0 && local_14 == 1) {
        v1 = sub_1455e0374();
    }
    return v1;
}

void sub_14293af60(struct s_14293af60_0 *a1, struct s_14293af60_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 1040;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 6)) != v2) goto continue_14293afe0;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 1040 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14293afe0:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1040 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_14293b670(a1, v21 << 1);
    }
    return;
}

int32_t sub_14293b0e0(struct class_1463013b0 *a1, void *a2, struct s_14293b0e0_2 *a3, void *a4)
{
    void *v1, *v5, *v19;
    uint32_t v2, v6, v8, v9, v16, v20;
    uint64_t v3, v4, v7, v10, v11, v12, v13, v14, v15, v17, v18, v21;
    uint8_t local_78[40];
    uint8_t local_50[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = ((char *)((void *)a1)) + 64;
    sub_14293b2f0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_78)), a2);
    v2 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v4 = v2 & 0xf;
        v3 = v2 >> 4;
        v5 = *(ptr_u *)local_78;
    } else {
        v5 = *(ptr_u *)local_78;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(((char *)(v5)) + v3 * 784 + v6 * 48 + 16) = *(uint32_u *)a2;
        v4 = v6;
    }
    v7 = ((uint32_t)(v4 * 3) << 4) + (v3 * 784 + (uint64_t)v5);
    *(v256_u *)local_78 = *(v256_u *)(v7 + 24);
    *(uint64_u *)&local_78[32] = *(uint64_u *)(v7 + 56);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    if (*(uint32_u *)&local_78[32] != 8) {
        v8 = 2;
    } else {
        v9 = *(uint32_u *)&local_78[36];
        if (v9 != 1) {
            *(uint32_u *)&local_78[36] = v9 - 1;
            v10 = *(uint64_u *)&local_78[16];
            if (a4 != NULL) {
                *(uint64_u *)a4 = v10;
            }
            v11 = a3->f0x0_64;
            v12 = a3->f0x8_64;
            if (v11 == 0) {
                ((fn_t)v12)(v11, v10);
                v8 = 4;
            } else {
                ((fn_t)v12)(v11, 1.0f, v10);
                v8 = 4;
            }
        } else if ((uint32_t)sub_14293b470(((uint64_t)(a1)), ((uint64_t)(local_78))) != 0) {
            v8 = 2;
        } else {
            v13 = *(uint64_u *)&local_78[16];
            if (a4 != NULL) {
                *(uint64_u *)a4 = v13;
            }
            v14 = a3->f0x0_64;
            v15 = a3->f0x8_64;
            if (v14 == 0) {
                ((fn_t)v15)(v14, v13);
            } else {
                ((fn_t)v15)(v14, 1.0f, v13);
            }
            *(uint64_u *)&local_78[16] = 0;
            *(uint32_u *)&local_78[36] = *(uint32_u *)&local_78[36] - 1;
            *(uint32_u *)&local_78[32] = 4;
            v8 = 4;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    sub_14293b2f0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_50)), a2);
    v16 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v16 & 0xf;
        v17 = v16 >> 4;
        v19 = *(ptr_u *)local_50;
    } else {
        v19 = *(ptr_u *)local_50;
        v20 = v16 & 0xf;
        v17 = v16 >> 4;
        *(uint32_u *)(((char *)(v19)) + v17 * 784 + v20 * 48 + 16) = *(uint32_u *)a2;
        v18 = v20;
    }
    v21 = ((uint32_t)(v18 * 3) << 4) + (v17 * 784 + (uint64_t)v19);
    *(uint64_u *)(v21 + 56) = *(uint64_u *)&local_78[32];
    *(v256_u *)(v21 + 24) = *(v256_u *)local_78;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    return v8;
}

void sub_14293b2f0(struct s_14293b2f0_0 *a1, struct s_14293b2f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != v2) goto continue_14293b370;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 784 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14293b370:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 784 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_14293b4c0(a1, v21 << 1);
    }
    return;
}

uint64_t sub_14293b470(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_1455e02d0(a1 + 80, 1, a2, ((uint64_t)(&local_14)));
    if ((int32_t)v1 >= 0) {
        if (local_14 != 0) {
            v1 = 0xb7c98628;
        } else {
            v1 = sub_1455e05f0();
        }
    }
    return v1;
}

void sub_14293b4c0(struct s_14293b4c0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v28;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;
    v256_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 784;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 784;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 48;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 784;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = *(v256_u *)v19;
            v28 = ((char *)(v23)) + v26 * 48;
            *(v256_u *)(((char *)(v28)) + 32) = *(v256_u *)(((char *)(v19)) + 16);
            *(v256_u *)(((char *)(v28)) + 16) = v27;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 784;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14293b670(struct s_14293b670_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v30, *v31, *v34, *v35, *v36, *v37,
        *v38, *v39, *v41;
    int32_t v2, v20, v21, v25, v26, v33;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v32;
    uint128_t v24, v40;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1040;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1040;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b22;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 6);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1040;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + (v26 << 6);
            v28 = ((char *)(v27)) + 40;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            v29 = ((char *)(v27)) + 32;
            *(ptr_u *)v29 = v28;
            v30 = ((char *)(v27)) + 24;
            *(uint64_u *)v30 = 1;
            v31 = ((char *)(v19)) + 8;
            v32 = *(uint64_u *)v31;
            if (!((((uint32_t)v32 > 1) | ((uint32_t)(v32 >> 32) == 0)) != 1)) {
                *(uint64_u *)v30 = v32;
                v35 = ((char *)(v19)) + 16;
            } else {
                if (__builtin_expect(!!((uint32_t)(v32 >> 32) < 2), 0)) {
                    v33 = 1;
                    v34 = v28;
                } else {
                    v34 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v32 >> 32) << 3);
                    if (v34 == NULL) {
                        v34 = v28;
                    }
                    *(ptr_u *)v29 = v34;
                    *(uint32_u *)v30 = (uint32_t)(v32 >> 32);
                    v33 = *(uint32_u *)(((char *)(v19)) + 12);
                }
                v35 = ((char *)(v19)) + 16;
                memcpy(v34, ((void *)(*(uint64_u *)v35)), (uint64_t)v33 << 3);
                v36 = *(ptr_u *)v29;
                *(uint64_u *)v30 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (((v36 == NULL) | (v28 == v36)) == 0) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
            }
            *(ptr_u *)v29 = v28;
            v37 = ((char *)(v19)) + 24;
            v38 = ((char *)(v19)) + 16;
            v39 = *(ptr_u *)v38;
            if (v37 != v39) {
                *(ptr_u *)v29 = v39;
                *(ptr_u *)v35 = v37;
            }
            *(uint32_u *)v31 = 1;
            v40 = *(uint128_u *)(((char *)(v19)) + 32);
            *(uint128_u *)(((char *)(v27)) + 57) = *(uint128_u *)(((char *)(v19)) + 41);
            *(uint128_u *)(((char *)(v27)) + 48) = v40;
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(((char *)(v19)) + 12) = 0;
            v41 = *(ptr_u *)v38;
            if (__builtin_expect(!!(((v41 == NULL) | (v37 == v41)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v41)));
            }
            *(uint32_u *)v31 = 1;
            *(uint64_u *)v38 = 0;
        continue_b22:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1040;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int32_t sub_14293b940(struct class_1463013b0 *a1, void *a2, struct s_14293b940_2 *a3, void *a4)
{
    void *v1, *v5, *v18;
    uint32_t v2, v6, v8, v11, v15, v19;
    uint64_t v3, v4, v7, v9, v12, v13, v14, v16, v17, v20;
    struct class_146302070 *v10;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[64];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v1 = ((char *)((void *)a1)) + 64;
    sub_14293b2f0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_78)), a2);
    v2 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v4 = v2 & 0xf;
        v3 = v2 >> 4;
        v5 = *(ptr_u *)local_78;
    } else {
        v5 = *(ptr_u *)local_78;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(((char *)(v5)) + v3 * 784 + v6 * 48 + 16) = *(uint32_u *)a2;
        v4 = v6;
    }
    v7 = ((uint32_t)(v4 * 3) << 4) + (v3 * 784 + (uint64_t)v5);
    *(v256_u *)local_a8 = *(v256_u *)(v7 + 24);
    *(uint64_u *)&local_a8[32] = *(uint64_u *)(v7 + 56);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    v8 = *(uint32_u *)&local_a8[32];
    if (v8 == 4) {
        *(ptr_u *)local_78 = (void *)&g_146302070;
        *(ptr_u *)&local_78[8] = a3;
        *(ptr_u *)&local_78[16] = &local_80;
        local_80 = 0;
        *(ptr_u *)&local_78[56] = local_78;
        v9 = sub_14293bb80(((uint64_t)(a1)), ((uint64_t)(local_a8)), a1->f0x74_32, a1->f0x72_8, ((uint64_t)(local_78)));
        v10 = ((struct class_146302070 *)(*(ptr_u *)&local_78[56]));
        if (v10 != NULL) {
            v10->vt->vf4(v10, (void *)v10 != local_78);
        }
        if ((int32_t)v9 < 0) {
            v11 = 2;
            goto L_b16;
        }
        v12 = local_80;
        *(uint64_u *)&local_a8[16] = v12;
        *(uint32_u *)&local_a8[36] = *(uint32_u *)&local_a8[36] + 1;
        *(uint32_u *)&local_a8[32] = 8;
    } else {
        if (v8 != 8) {
            v11 = 2;
            goto L_b16;
        }
        *(uint32_u *)&local_a8[36] = *(uint32_u *)&local_a8[36] + 1;
        v12 = *(uint64_u *)&local_a8[16];
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = v12;
    }
    v13 = a3->f0x0_64;
    v14 = a3->f0x8_64;
    if (v13 == 0) {
        ((fn_t)v14)(v13, v12);
    } else {
        ((fn_t)v14)(v13, 1.0f, v12);
    }
    v11 = 8;
L_b16:
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    sub_14293b2f0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_78)), a2);
    v15 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v17 = v15 & 0xf;
        v16 = v15 >> 4;
        v18 = *(ptr_u *)local_78;
    } else {
        v18 = *(ptr_u *)local_78;
        v19 = v15 & 0xf;
        v16 = v15 >> 4;
        *(uint32_u *)(((char *)(v18)) + v16 * 784 + v19 * 48 + 16) = *(uint32_u *)a2;
        v17 = v19;
    }
    v20 = ((uint32_t)(v17 * 3) << 4) + (v16 * 784 + (uint64_t)v18);
    *(uint64_u *)(v20 + 56) = *(uint64_u *)&local_a8[32];
    *(v256_u *)(v20 + 24) = *(v256_u *)local_a8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4fa0)));
    return v11;
}

int32_t sub_14293bb80(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct class_146302070 *v1;
    struct class_146302070 *v2, *v3;
    struct s_14293bb80_32 *v4;
    uint64_t v5;
    void *v6;
    int32_t v7;
    uint32_t v8;
    struct class_146302070 *v9;
    uint8_t local_9c[4];
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[80];

    v1 = (struct class_146302070 *)a5;
    local_90 = 0;
    *(uint64_u *)&local_88[56] = 0;
    v2 = (struct class_146302070 *)v1->f0x38_64;
    if (v2 != NULL) {
        *(uint64_u *)&local_88[56] = v2->vt->vf0(v2, local_88);
    }
    *(uint64_u *)&local_88[72] = sub_1419ecd00();
    local_98 = 0;
    *(uint32_u *)local_9c = 0;
    v3 = (struct class_146302070 *)v1->f0x38_64;
    if (v3 == NULL) {
        std__Xbad_function_call(v3);
        __trap("bp");
    }
    v3->vt->vf2(v3, local_9c, &local_98);
    v4 = (struct s_14293bb80_32 *)sub_144f97130(56);
    *(v256_u *)(((char *)((void *)v4)) + 24) = v256(0, 0, 0, 0);
    v5 = sub_145925880();
    v6 = (void *)(a1 + 80);
    v4->f0x0_64 = v5;
    *(uint8_t *)local_9c = 0;
    local_98 = 0;
    v4->f0x8_64 = (uint64_t)&local_90;
    v4->f0x10_64 = (uint64_t)sub_14293bd10;
    sub_1455e053c(((uint64_t)(v6)), 1, a2, ((uint64_t)(&local_98)), ((uint64_t)(local_9c)));
    v7 = (uint32_t)sub_1455e0404(((uint64_t)(v6)), 1, a2, a3, (*(uint8_t *)local_9c ^ 1) | a4, ((uint64_t)(v4)));
    if (v7 < 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        v8 = v7;
    } else {
        sub_1401784d0(((void *)(*(uint64_u *)&local_88[72])));
        v8 = local_90;
    }
    CloseHandle(((void *)(*(uint64_u *)&local_88[72])));
    v9 = ((struct class_146302070 *)(*(ptr_u *)&local_88[56]));
    if (v9 != NULL) {
        v9->vt->vf4(v9, (void *)v9 != local_88);
    }
    return v8;
}

void sub_14293bd10(struct s_14293bd10_0 *a1)
{
    struct s_14293bd10_32 *v1;
    void *v2;
    int32_t v3, v4;
    uint8_t local_18[8];

    v1 = (struct s_14293bd10_32 *)a1->f0x8_64;
    v2 = ((char *)((void *)v1)) + 72;
    v3 = (uint32_t)sub_1455e04bc();
    v1->f0x0_32 = v3;
    if (v3 >= 0) {
        v4 = (uint32_t)sub_1455e0230(*(uint64_u *)v2, v1, ((uint64_t)(sub_14293bd70)), ((uint64_t)(local_18)));
        v1->f0x0_32 = v4;
        if (v4 >= 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
            return;
        }
    }
    SetEvent(((void *)(v1->f0x50_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    return;
}

uint64_t sub_14293bd70(struct s_14293bd70_0 *a1)
{
    uint128_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_44;
    uint8_t local_40[34];

    ((void (*)(FD_ANYARGS))sub_1455e01c0)(__noarg);
    if (*(uint8_t *)&local_40[33] != 1) {
        v1 = *(uint128_t *)&local_40[8];
        *(uint64_u *)local_40 = (uint64_t)(v1 >> 64);
        v2 = v_fadd64x2(v_shuffle32x4(v1, 0, 0, 5, 2, 7) | u128(0x4330000000000000, 0x4330000000000000), v_fsub64x2(v_lshr64x2(v1, 32) | u128(0x4530000000000000, 0x4530000000000000), u128(0x4530000000100000, 0x4530000000100000)));
        local_44 = as_u32((float)(as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 2)) / as_f64((uint64_t)v2)));
        v3 = (void *)a1->f0x40_64;
        if (v3 == NULL) {
            std__Xbad_function_call(v3);
            __trap("bp");
        }
        v4 = VCALL(v3, 2)(v3, &local_44, local_40, u128(0x4530000000000000, 0x4530000000000000));
    } else {
        ((void (*)(FD_ANYARGS))sub_1455e0160)(a1->f0x48_64);
        v5 = *(uint64_u *)&local_40[16];
        local_44 = 0x3f800000;
        *(uint64_u *)local_40 = v5;
        v3 = (void *)a1->f0x40_64;
        if (v3 == NULL) {
            std__Xbad_function_call(v3);
            __trap("bp");
        }
        VCALL(v3, 2)(v3, &local_44, local_40);
        v4 = SetEvent(((void *)(a1->f0x50_64)));
    }
    return v4;
}

struct s_14293be60_16 *sub_14293be60(struct class_1463013b0 *a1, void *a2, struct s_14293c100_0 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v19, v21, v23, v25, v27, v28, v30, v31, v34,
        v36, v37, v38;
    void *v3, *v8, *v11, *v24, *v32, *v35;
    uint128_t v5, v9, v29, v33;
    uint64_t v15, v20, v22;
    struct s_14293be60_16 *v16;
    v256_t v18;
    bool v26;
    uint8_t local_a0[17];
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x48_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != v2) goto continue_14293bed8;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1 ? (v13 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 784) + 16 : 0;
                    if (v14 == -1) goto break_b10;
                    v16 = (struct s_14293be60_16 *)(v15 + 8);
                    v16->f0x24_32 = v16->f0x24_32 + (v16->f0x20_32 == 8);
                    return v16;
                continue_14293bed8:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0;
    *(uint32_u *)&local_88[32] = 1;
    if ((int32_t)sub_14293c100(a3, ((struct s_14293c100_1 *)(local_88))) >= 0) {
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_a0 = 0;
        if ((int32_t)sub_14293aea0(((uint64_t)(a1)), ((uint64_t)(local_88)), local_58, local_a0) >= 0) {
            *(uint64_u *)&local_88[24] = *(uint64_u *)local_58;
            *(uint64_u *)&local_88[16] = *(uint64_u *)local_a0;
            *(uint32_u *)&local_88[32] = (uint32_t)sub_14293ae50(((uint64_t)(a1)), ((uint64_t)(local_88)));
        }
    }
    v18 = *(v256_u *)local_88;
    v19 = *(uint32_u *)a2;
    v20 = *(uint64_u *)&local_88[32];
    *(uint32_u *)local_58 = v19;
    *(uint64_u *)&local_58[40] = v20;
    *(v256_u *)&local_58[8] = v18;
    sub_14293b2f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), ((struct s_1400155c0_1 *)(local_a0)), local_58);
    if (*(uint8_t *)&local_a0[16] == 1) {
        v21 = *(uint32_u *)&local_a0[12];
        v22 = (v21 & 0xf) * 48 + ((uint64_t)(v21 >> 4) * 784 + *(uint64_u *)local_a0);
        *(uint32_u *)(v22 + 16) = v19;
        *(v256_u *)(v22 + 24) = *(v256_u *)&local_58[8];
        *(uint64_u *)(v22 + 56) = *(uint64_u *)&local_58[40];
    }
    v23 = a1->f0x40_32;
    v24 = (void *)a1->f0x48_64;
    if (v23 == 0) {
        v25 = 0xffffffff;
        v26 = v25 == -1;
        v16 = (struct s_14293be60_16 *)(v26 ? 0 : (v26 ? 0 : (v25 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v25 >> 4) * 784) + 16) + 8);
        v16->f0x24_32 = v16->f0x24_32 + (v16->f0x20_32 == 8);
        return v16;
    }
    v27 = *(uint32_u *)a2;
    v28 = v23 - 1;
    v29 = (uint8_t)v27 & 0x7f;
    v30 = v27 >> 7;
    for (;;) {
        v31 = v30 & v28;
        v32 = ((char *)(v24)) + (uint64_t)v31 * 784;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v34 != 0) {
            v35 = ((char *)(v32)) + 16;
            v36 = (uint16_t)v34;
            do {
                v37 = ctz32(v36);
                if (*(uint32_u *)(((char *)(v35)) + v37 * 48) == v27) {
                    v25 = v37 | (v31 << 4);
                    v26 = v25 == -1;
                    v16 = (struct s_14293be60_16 *)(v26 ? 0 : (v26 ? 0 : (v25 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v25 >> 4) * 784) + 16) + 8);
                    v16->f0x24_32 = v16->f0x24_32 + (v16->f0x20_32 == 8);
                    return v16;
                }
                v38 = (v36 - 1) & v36;
                v36 = v38;
            } while (v36 != 0);
        }
        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
            v25 = 0xffffffff;
            break;
        }
        v30 = v31 + 1;
    }
    v26 = v25 == -1;
    v16 = (struct s_14293be60_16 *)(v26 ? 0 : (v26 ? 0 : (v25 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v25 >> 4) * 784) + 16) + 8);
    v16->f0x24_32 = v16->f0x24_32 + (v16->f0x20_32 == 8);
    return v16;
}

int32_t sub_14293c100(struct s_14293c100_0 *a1, struct s_14293c100_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x58_32;
    if (v1 > 3) {
        v2 = 0xb57eece3;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            a2->f0x0_32 = 3;
            break;
        case 1:
            v3 = a1->f0x60_64;
            a2->f0x0_32 = 2;
            a2->f0x8_32 = (uint32_t)strtoul(((void *)((int8_t)a1->f0x6f_8 < 0 ? (uint64_t)&a1->f0x60_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb))), 0, 0);
            return 0;
        case 2:
            a2->f0x0_32 = 0;
            break;
        case 3:
            a2->f0x0_32 = 1;
            break;
        default:
            __unreachable();
        }
        v4 = a1->f0x60_64;
        a2->f0x8_64 = (int8_t)a1->f0x6f_8 < 0 ? (uint64_t)&a1->f0x60_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb);
        v2 = 0;
    }
    return v2;
}

int32_t sub_14293c1b0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10;
    uint64_t v4, v5, v6, v7;
    void *v9;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)(a2)) + v7 + 8);
        if (v9 != NULL) {
            v8 = v8 + ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xce761084);
        }
        if (v2 == v1) {
            v10 = v1;
            goto continue_b14;
        }
        v10 = v2 + 1;
        for (;;) {
            if (v10 >= v1) {
                if (__builtin_expect(!!(v10 == v1), 1)) {
                    v10 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b14:
        v7 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v2 = v10;
    } while (v7 != v6);
    return v8;
}

int8_t sub_14293c2c0(struct s_14293c2c0_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x79_8, 1);
}

void class_1463013b0::dtor()
{
    struct class_1463013b0 *self = this;
    uint64_t v1, v4, v6;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v14;
    uint32_t v3;
    struct s_14293c2d0_32 *v11, *v12;
    bool v13;
    struct s_14293c2d0_33 *v15;
    struct s_14293c2d0_34 *v16;
    struct s_14293c2d0_35 *v17, *v18;
    struct s_14293c2d0_36 *v19, *v20;
    struct s_14293c2d0_37 *v21;

    self->vt = ((struct class_1463013b0_vtbl *)((void *)&g_1463013b0));
    sub_141975370(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 64)));
    v1 = self->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x48_64 = 0;
    v2 = (void *)self->f0x38_64;
    v3 = self->f0x30_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 1040 + (uint64_t)v2;
        v5 = ((char *)(v2)) + 40;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b9;
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v7)) - 12) = 0;
                v9 = ((char *)(v7)) - 8;
                v10 = *(ptr_u *)v9;
                if (((v10 == NULL) | (v7 == v10)) == 0) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v7)) - 16) = 1;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 64;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 1040;
            v5 = ((char *)(v5)) + 1040;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)self->f0x38_64;
    }
    self->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x30_32 = 0;
    self->f0x38_64 = 0;
    self->vt = ((struct class_1463013b0_vtbl *)((void *)&g_146301c90));
    v11 = (struct s_14293c2d0_32 *)self->f0x28_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_14293c2d0_32 *)atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v11, 0);
    v13 = v11 == v12;
    if ((uint64_t)v11 != (v13 ? (uint64_t)v11 : (uint64_t)v12)) {
        return;
    }
    v14 = ((char *)((void *)self)) + 8;
    v15 = (struct s_14293c2d0_33 *)v11->f0x18_64;
    for (; v15 != NULL; v15 = ((struct s_14293c2d0_33 *)(v15->f0x0_64))) {
        v16 = (struct s_14293c2d0_34 *)v15->f0x8_64;
        if (v16 == v14 && (uint64_t)v16 != v15->f0x18_64) {
            v15->f0x8_64 = v16->f0x10_64;
            v15->f0x28_8 = v15->f0x28_8 & 0xfe;
        }
    }
    v17 = (struct s_14293c2d0_35 *)v11->f0x0_64;
    if (v17 == v14) {
        v11->f0x0_64 = v17->f0x10_64;
        self->f0x18_64 = 0;
        v18 = (struct s_14293c2d0_35 *)v11->f0x0_64;
        if (v18 == NULL) {
            v11->f0x8_64 = 0;
        } else {
            v18->f0x18_64 = 0;
        }
    } else {
        v19 = (struct s_14293c2d0_36 *)v11->f0x8_64;
        if (v19 == v14) {
            v11->f0x8_64 = v19->f0x18_64;
            self->f0x20_64 = 0;
            v20 = (struct s_14293c2d0_36 *)v11->f0x8_64;
            if (v20 != NULL) {
                v20->f0x10_64 = 0;
            }
        } else {
            v21 = (struct s_14293c2d0_37 *)self->f0x18_64;
            *(ptr_u *)(self->f0x20_64 + 16) = v21;
            v21->f0x18_64 = self->f0x20_64;
            *(uint128_u *)&self->f0x18_64 = 0;
        }
    }
    v11->f0x10_64 = v11->f0x10_64 - 1;
    return;
}
