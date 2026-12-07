#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/system/system_140b1b030.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/audio/audio_14115b2f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95a0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f290.h"
#include "americas/src/sub_story/game/animation/animation_14127f2f0.h"
#include "americas/src/sub_story/game/animation/animation_14127f300.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fe0.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/control/control_1417f7550.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141933520.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/scene/scene_141a0d2e0.h"
#include "americas/src/sub_story/game/network/network_141a448f0.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/scene/scene_141b2d760.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e703f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/camera/camera_142655480.h"
#include "americas/src/sub_story/game/physics/physics_142673540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_1429d5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1429ea5c0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/physics/physics_143048370.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_143990cb0.h"
#include "americas/src/sub_story/game/peds/peds_143991420.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/audio/audio_143b4b230.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/peds/peds_143c971c0.h"
#include "americas/src/sub_story/game/peds/peds_143c972f0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9c100.h"
#include "americas/src/sub_story/game/script/script_143eb7060.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/text/text_14451bda0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/task/ai_14469c420.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/camera/camera_144a4be20.h"
#include "americas/src/sub_story/game/scene/scene_144be00d0.h"
#include "americas/src/sub_story/game/scene/scene_144be0520.h"
#include "americas/src/sub_story/game/scene/scene_144be0900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456de0a0.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"
#include "americas/src/sub_story/game/script/script_145942ab0.h"
#include "americas/src/sub_story/game/network/network_145a58610.h"
#include "americas/src/sub_story/game/system/system_145b50920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c20280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4f370.h"
#include "americas/src/sub_story/game/frontend/frontend_145ebd4d0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

int32_t sub_144bed600(struct s_144bed600_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_144bed600_35 *v2;
    float v3, v4, v7, v12, v14;
    void *v5;
    struct s_144bed600_32 *v6;
    uint32_t v8, v9;
    struct s_144bed600_33 *v10;
    struct s_144bed600_34 *v11;
    uint128_t v13, v15;

    v1 = a6;
    v2 = (struct s_144bed600_35 *)a5;
    v3 = a1->f0x0_f32;
    if (!(32768.0f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        return 0;
    }
    v4 = a1->f0x4_f32;
    if (!(32768.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
        return 0;
    }
    if (a2 != 0) {
        if (sub_140a54d90() != 0) {
            v5 = (void *)sub_140a54d90();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 29))(v5)   == 0) {
                return 0;
            }
        }
    }
    v6 = (struct s_144bed600_32 *)sub_1400bf810(a3, ((char *)((void *)v2)) + 16, 0);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0x99_8 & 7) != 6) {
        return 0;
    }
    v7 = v2->f0x8_f32;
    *(uint128_t *)v2 = *(uint128_t *)a1;
    if (-200.0f >= v7) {
        v7 = as_f32((uint32_t)sub_140fdba70(v2->f0x0_32, v2->f0x4_32));
        v2->f0x8_f32 = v7;
    }
    if (v1 != 0) {
        v8 = v6->f0x22c_32;
        if (v8 != 0) {
            v9 = *(uint32_u *)&g_14a9e88f8;
            if (v9 != 0) {
                v10 = ((struct s_144bed600_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v8 % v9) << 3))));
                for (; v10 != NULL; v10 = ((struct s_144bed600_33 *)(v10->f0x10_64))) {
                    if (v10->f0x0_32 != v8) continue;
                    v11 = (struct s_144bed600_34 *)v10->f0x8_64;
                    if (v11 == NULL) break;
                    v2->f0x8_f32 = v7 + v11->f0x28_f32;
                    break;
                }
            }
        }
    }
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + as_f32((uint32_t)a4), 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v2->f0x14_32 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a4)), a4, v15), v15);
    return 1;
}

int8_t sub_144bed7e0(struct s_144bed7e0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144bed7e0_32 *v3;
    void *v4;
    uint32_t local_c;

    if ((uint8_t)sub_1424a6400(((struct s_1400b1780_35 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2) == 0) {
        return 0;
    }
    ((struct s_1454bfed0_16 * (*)(FD_ANYARGS))sub_1454bfed0)(&local_c, a1->f0x0_32,   &v1);
    if (a1->f0x4_8 != 1) {
        return 1;
    }
    v2 = local_c;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144bed7e0_32 *)sub_144f61f30(v2);
    if (v3 == NULL || v3->f0x344_8 == 7) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(sub_144f61f30(v2))) + 888) == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(((char *)(sub_144f61f30(v2))) + 888);
    v1 = VCALL(v4, 29)(v4);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    return 0;
}

void sub_144bed860(uint64_t a1, int32_t a2)
{
    struct s_144bed860_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    void *v3, *v4, *v5, *v6, *v14, *v17;
    uint32_t v7, v9, v15, v18;
    uint8_t v16, v19;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = ((struct s_1400b1780_35 *)(*(ptr_u *)&g_14aad3cd0));
    local_3c = a2;
    sub_141f7af30(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 96)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(ptr_u *)local_38;
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = ((char *)(v3)) + v2 * 40;
        *(uint8_t *)(((char *)(v4)) + 16) = 0;
        *(uint64_u *)(((char *)(v4)) + 8) = 0;
        *(uint128_u *)(((char *)(v4)) + 24) = 0;
    }
    v5 = ((char *)(v3)) + v2 * 40;
    if (*(uint8_t *)(((char *)(v5)) + 16) == 0) {
        v6 = ((char *)(v5)) + 8;
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v6))) == 0) {
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v6))) == 0) {
                sub_1413a52c0(((struct s_140d95680_0 *)(v6)), 7);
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
                sub_141f7b580(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 96)), v14); return;
            }
            return;
        }
    }
    if (v16 != 0) {
        sub_141f7b580(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 96)), v14); return;
    }
    return;
}

void sub_144bed9c0(struct s_144bed9c0_0 *a1, uint32_t a2, struct class_1462e68f0 *a3)
{
    uint8_t local_20[16];

    sub_141933520(((struct s_14007c4d0_32 *)(local_20)), ((struct s_1400016d0_33 *)(a3)), a1->f0x0_32, a2, a1->f0x4_8, a1->f0x5_8);
    ((struct class_1462e68f0 *)(a3))->vf60(2, (__clobbered_r8 & 0xffffffffffffff00) | (a1->f0x6_8 ^ 1), 1);
    return;
}

uint64_t sub_144beda10(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint8_t v1, v2, v4;
    uint64_t v3, v5;
    uint32_t v6;
    uint128_t v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a10;
    v6 = a11;
    local_28 = *(uint128_t *)a2;
    v7 = *(uint128_t *)a9;
    local_38 = v7;
    return sub_14115af50(a1, &local_28, a3, 0, a4, v1, v2, v3, v4, ((uint64_t)(&local_38)), v5, v6);
}

uint64_t sub_144bedab0(uint64_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    struct s_144bedab0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4, v5, v6;
    uint128_t local_50;
    uint8_t local_38[12];
    uint128_t local_28;

    v1 = (struct s_144bedab0_32 *)a7;
    v2 = ((uint128_t)a10 << 64) | a9;
    v3 = a11;
    v4 = a5;
    v5 = a6;
    v6 = a8;
    *(uint32_u *)&local_38[8] = v1->f0x8_32;
    *(uint64_u *)local_38 = v1->f0x0_64;
    local_28 = *(uint128_t *)a2;
    local_50 = v2;
    return sub_14115b2f0(a1, &local_28, a3, 0, a4, v4, v5, v6, ((uint64_t)(local_38)), 0, 0, __unset(stack_60), __unset(stack_68), v3);
}

void sub_144bedb60(struct s_144bedb60_0 *a1, struct s_144bedb60_1 *a2)
{
    struct s_144bedb60_33 *v1;
    void *v2, *v6;
    struct s_144bedb60_34 *v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v7, v8;
    uint8_t local_40[16];

    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(sub_140a54d90())) + 72) != 0), 0)) {
        return;
    }
    v1 = (struct s_144bedb60_33 *)sub_141ae88a0(7, 0);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x12f0_64 == 0) {
        sub_144153d60(v1->f0x12e0_8); return;
    }
    v2 = (void *)sub_140a54d90();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, v1->f0x12f0_64, 1, 1, 0)   == 0) {
        sub_144153d60(v1->f0x12e0_8); return;
    }
    sub_14127f310(v1, 13);
    v3 = (struct s_144bedb60_34 *)v1->f0x1250_64;
    if (v3 != NULL && v3->f0x480_32 == 13) {
        v4 = a2->f0x4_32;
        v5 = a2->f0x8_8;
        sub_14127f2f0(((struct class_1465ad3a0 *)(v3)), a2->f0x0_32);
        sub_14127f300(((struct class_1465ad3a0 *)(v3)), v4);
        v3->f0x9ab_8 = v5;
    }
    v6 = (void *)v1->f0x12f0_64;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_40)), ((struct s_1404b3460_1 *)(VCALL(v6, 5)(v6)   + 8)));
    v7 = *(uint64_u *)local_40;
    v8 = *(uint64_u *)&local_40[8];
    a1->f0x0_32 = v7;
    a1->f0x4_32 = (uint32_t)(v7 >> 32);
    a1->f0x8_32 = v8;
    a1->f0xc_32 = (uint32_t)(v8 >> 32);
    return;
}

void sub_144bedc80(struct s_144bedc80_0 *a1)
{
    struct s_144bedc80_33 *v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint8_t local_28[16];

    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(sub_140a54d90())) + 72) != 0), 0)) {
        return;
    }
    v1 = (struct s_144bedc80_33 *)sub_141ae88a0(7, 0);
    if (v1 == NULL) {
        return;
    }
    sub_14127f330(v1, ((struct class_1465abf80 *)(sub_141a02e60())));
    if (v1->f0x12f0_64 != 0) {
        v2 = (void *)sub_140a54d90();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, v1->f0x12f0_64, 1, 1, 0)   != 0) {
            v3 = (void *)v1->f0x12f0_64;
            sub_140cb5fd0(((struct s_1404b3460_1 *)(local_28)), ((struct s_1404b3460_1 *)(VCALL(v3, 5)(v3)   + 8)));
            v4 = *(uint64_u *)local_28;
            v5 = *(uint64_u *)&local_28[8];
            a1->f0x0_32 = v4;
            a1->f0x4_32 = (uint32_t)(v4 >> 32);
            a1->f0x8_32 = v5;
            a1->f0xc_32 = (uint32_t)(v5 >> 32);
            return;
        }
    }
    sub_144153d50(v1->f0x12e0_8); return;
}

int32_t sub_144bedd50(uint32_t a1, void *a2, uint128_t a3, uint8_t a4)
{
    struct s_144bedd50_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144bedd50_33 *v4;
    uint128_t local_18;

    v1 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_144bedd50_33 *)(*(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a1 % v2) << 3))));
        for (;;) {
            if (v4 == NULL) {
                v3 = 0;
                break;
            }
            if (v4->f0x0_32 == a1) {
                local_18 = *(uint128_t *)a2;
                v3 = sub_1424d1800(((struct s_140a66b00_0 *)(((char *)((void *)v4)) + 16)), ((uint64_t)(&local_18)), a3, a4);
                break;
            }
            v4 = (struct s_144bedd50_33 *)v4->f0x199e0_64;
        }
    }
    return v3;
}

int32_t sub_144beddc0(uint32_t a1)
{
    return sub_140539020(((struct s_140539020_0 *)(sub_140b1b030(a1))));
}

uint64_t sub_144bedde0(struct s_144bedde0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v8;
    struct s_141e703f0_0 *v4;
    void *v7;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[17];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a6;
    local_c0 = a5;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_b8 = v2;
    *(uint64_u *)&local_b8[8] = v3;
    if (v2 == 0) {
        return ((uint64_t)(sub_143eb7060(v1)));
    }
    v4 = (struct s_141e703f0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_b8)));
    if (v4 == NULL) {
        return ((uint64_t)(sub_143eb7060(v1)));
    }
    sub_14192d3c0(((struct s_14192d3c0_0 *)(local_b8)), &local_c0, v1);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v5 = (uint32_t)sub_145c4f370(v4, 1, a2, a3, a4, 6, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
    local_c4 = v5;
    if (v5 == -1) {
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(local_a0))) == 0) {
            sub_1413a52c0(((struct s_140d95680_0 *)(local_a0)), 7);
        }
    } else {
        sub_141dfada0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14aad3cd0 + 96)), ((struct s_1400155c0_1 *)(local_80)), &local_c4);
        if (*(uint8_t *)&local_80[16] == 1) {
            v6 = *(uint64_u *)local_80 + (uint64_t)*(uint32_u *)&local_80[12] * 40;
            v7 = (void *)(v6 + 8);
            *(uint8_t *)(v6 + 16) = 0;
            *(uint64_u *)v7 = 0;
            *(uint128_u *)(v6 + 24) = 0;
            sub_14192d780(((struct s_140d95680_0 *)(v7)), ((struct s_140d95680_0 *)(local_a0)));
        }
    }
    v8 = *(uint64_u *)&local_b8[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_a0)));
    if (*(uint64_u *)local_b8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_b8[8]);
    }
    return v8;
}

uint64_t sub_144bedf60(struct s_144bedf60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v8;
    struct s_141e703f0_0 *v4;
    void *v7;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[17];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a6;
    local_c0 = a5;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_b8 = v2;
    *(uint64_u *)&local_b8[8] = v3;
    if (v2 == 0) {
        return ((uint64_t)(sub_143eb7060(v1)));
    }
    v4 = (struct s_141e703f0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_b8)));
    if (v4 == NULL) {
        return ((uint64_t)(sub_143eb7060(v1)));
    }
    sub_14192d3c0(((struct s_14192d3c0_0 *)(local_b8)), &local_c0, v1);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v5 = (uint32_t)sub_145c4f370(v4, 0, a2, a3, a4, 6, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
    local_c4 = v5;
    if (v5 == -1) {
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(local_a0))) == 0) {
            sub_1413a52c0(((struct s_140d95680_0 *)(local_a0)), 7);
        }
    } else {
        sub_141dfada0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14aad3cd0 + 96)), ((struct s_1400155c0_1 *)(local_80)), &local_c4);
        if (*(uint8_t *)&local_80[16] == 1) {
            v6 = *(uint64_u *)local_80 + (uint64_t)*(uint32_u *)&local_80[12] * 40;
            v7 = (void *)(v6 + 8);
            *(uint8_t *)(v6 + 16) = 0;
            *(uint64_u *)v7 = 0;
            *(uint128_u *)(v6 + 24) = 0;
            sub_14192d780(((struct s_140d95680_0 *)(v7)), ((struct s_140d95680_0 *)(local_a0)));
        }
    }
    v8 = *(uint64_u *)&local_b8[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_a0)));
    if (*(uint64_u *)local_b8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_b8[8]);
    }
    return v8;
}

void sub_144bee0e0(struct s_144bee0e0_0 *a1)
{
    struct s_1411b95a0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1411b95a0_0 *)sub_1406295b0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1411b95a0(v1); return;
        }
    }
    return;
}

void sub_144bee110(struct s_144bee110_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142b84a70(a1->f0x9c_32); return;
}

void sub_144bee130(struct s_144bee130_0 *a1, uint32_t a2)
{
    struct s_143991420_0 *v1;
    uint32_t local_14;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143991420_0 *)sub_144f12500(a1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = a2 & 0x1fffff;
        sub_143991420(v1, &local_14);
    }
    return;
}

void sub_144bee1a0(void)
{
    sub_1407e1120(4); return;
}

void sub_144bee1b0(void)
{
    sub_143b6c6e0(); return;
}

__regs_t sub_144bee1c0(struct s_144bee1c0_0 *a1)
{
    uint128_t xmm0;
    struct s_1404f2ef0_0 *rax;
    uint64_t v1;
    struct s_144bee1c0_35 *v2;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_1404f2ef0_0 *)sub_1450bcca0(a1->f0x9c_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v2 = ((struct s_144bee1c0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = ((struct s_144bee1c0_35 *)(*(ptr_u *)v1));
        }
        return __tailcall(sub_1404f2ef0(rax, *(uint32_u *)(v2->f0x8_64 + 840)));
    }
    rax = (struct s_1404f2ef0_0 *)v2;
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_144bee270(struct s_144bee270_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_38[16];
    uint64_t local_20;
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_38)));
        if (v3 != NULL) {
            VCALL(v3, 15)(v3, local_38);
            local_18 = *(uint128_t *)local_38;
            sub_145335670(&local_18, &local_20);
            sub_1426561b0(local_20);
        }
    }
    return;
}

void sub_144bee2e0(struct s_144bee2e0_0 *a1, uint32_t a2)
{
    struct s_144bee2e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee2e0_32 *)sub_14534c940(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14178f6b0(v1->f0x10_8, a2, 0x45835226, -1.0f, 1);
        }
    }
    return;
}

void sub_144bee330(void *a1)
{
    uint128_t v1;
    struct s_144bee330_32 *v2;
    struct s_144bee330_33 *v3;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_144bee330_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v2 != NULL) {
            v3 = (struct s_144bee330_33 *)sub_144dd79f0(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x1610_32 = 0;
            }
        }
    }
    return;
}

void sub_144bee3a0(struct s_144bee3a0_0 *a1, struct s_144be0120_1 *a2)
{
    uint64_t v1, v2;
    struct s_144be0120_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be0120_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_144be0120(v3, a2, 0); return;
        }
    }
    return;
}

void sub_144bee3f0(struct s_144bee3f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_141a0d330_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141a0d330_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_141a0d330(v3, a2, 0); return;
        }
    }
    return;
}

void sub_144bee440(struct s_140938fd0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 != NULL) {
        sub_145a58610(a1, a2, a3); return;
    }
    return;
}

void sub_144bee450(struct s_144bee450_0 *a1)
{
    uint64_t v1, v2;
    struct s_144bee450_32 *v3;
    struct s_143c971c0_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bee450_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = (struct s_143c971c0_0 *)sub_144dd79f0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143c971c0(v4); return;
            }
        }
    }
    return;
}

void sub_144bee4a0(struct s_144bee4a0_0 *a1)
{
    struct s_144bee4a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee4a0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x1d20_8 = 0;
        }
    }
    return;
}

void sub_144bee4d0(struct s_144bee4d0_0 *a1)
{
    struct s_144bee4d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee4d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x14e9_8 = 0;
        }
    }
    return;
}

void sub_144bee500(struct s_144bee500_0 *a1)
{
    struct s_144bee500_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee500_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xf86c_32 = 0;
        }
    }
    return;
}

void sub_144bee530(struct s_144bee530_0 *a1, uint32_t a2)
{
    struct s_140a7c530_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140a7c530_0 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 1576;
            *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
            sub_140a7c530(v1, 8, 0); return;
        }
    }
    return;
}

void sub_144bee580(struct s_1437b0310_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t local_1c;

    if (a1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        }
        local_1c = ((uint32_t)a3 & 0x1b) | 4;
        sub_1437b0310(a1, a2, ((uint64_t)(&local_1c)));
    }
    return;
}

int32_t sub_144bee5e0(struct s_144bee5e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144bee5e0_33 *v2;
    struct s_144bee5e0_34 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
        return 0;
    }
    v2 = (struct s_144bee5e0_33 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
    if (v2 != NULL) {
        v3 = (struct s_144bee5e0_34 *)v2->f0x5c0_64;
        if (v3 != NULL && v3->f0x10_32 == a2) {
            sub_14469c5f0(v2);
            return 1;
        }
    }
    return 0;
}

void sub_144bee650(struct s_144bee650_0 *a1, struct s_144be0950_1 *a2)
{
    uint64_t v1, v2;
    struct s_144be0a00_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be0a00_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_144be0950(v3, a2, 0); return;
        }
    }
    return;
}

void sub_144bee6a0(struct s_144bee6a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_141b2d7b0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141b2d7b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_141b2d7b0(v3, a2, 0); return;
        }
    }
    return;
}

void sub_144bee6f0(struct s_144bee6f0_0 *a1)
{
    struct s_144bee6f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee6f0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x14e8_8 = 0;
        }
    }
    return;
}

void sub_144bee720(struct s_144bee720_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_1431f8920(((struct s_140030170_0 *)(v1 + 8144))); return;
        }
    }
    return;
}

void sub_144bee760(struct s_144bee760_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144bee760_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee760_32 *)sub_14534c940(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14178f6b0(v1->f0x10_8, a2, a3, -1.0f, 0xffffffff);
        }
    }
    return;
}

void sub_144bee7b0(struct s_144bee7b0_0 *a1, uint32_t a2)
{
    struct s_144bee7b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee7b0_32 *)sub_140dcade0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143ccc6d0(v1->f0x10_8, a2); return;
        }
    }
    return;
}

void sub_144bee7f0(uint32_t a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v4;
    uint32_t v5;
    uint8_t local_20[3];
    uint8_t local_1c[4];
    uint8_t local_18[16];

    sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_20)), a1);
    v1 = *(uint8_t *)&local_20[2];
    if (v1 == 0) {
        return;
    }
    v2 = *(uint16_u *)local_20;
    if (v2 == 0) {
        return;
    }
    *(uint16_u *)local_1c = v2;
    *(uint8_t *)&local_1c[2] = v1;
    *(uint8_t *)&local_1c[3] = 0;
    sub_140d1b010(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140045f20_0 *)(local_18)), ((struct s_140143bb0_42 *)(local_1c)));
    v3 = *(ptr_u *)&local_18[8];
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)(v3)) + 25) == 1) {
            *(uint8_t *)(((char *)(v3)) + 24) = 0;
        }
        v4 = *(ptr_u *)local_18;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    }
    return;
}

void sub_144bee870(struct s_144bee870_0 *a1)
{
    struct s_144bee870_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bee870_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xd98_32 = 0;
        }
    }
    return;
}

uint64_t sub_144bee8a0(struct s_144bee8a0_0 *a1)
{
    struct s_144bee8a0_32 *rax;
    int32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return   (uint64_t)rax;
    }
    rax = (struct s_144bee8a0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (rax == NULL) {
        return   (uint64_t)rax;
    }
    if ((rax->f0x3c1_8 & 2) == 0) {
        return   (uint64_t)rax;
    }
    v1 = rax->f0x3b8_32;
    if (v1 < 1) {
        return   (uint64_t)rax;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)rax)) + (v2 << 2) + 850) << 16 == 0x890000) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return   (uint64_t)rax;
        }
    }
    rax = (struct s_144bee8a0_32 *)sub_141aadbe0(((struct class_146628a10 *)(rax->f0x650_64)));
    if (rax != NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14469c420)(((struct s_1405eb070_52 *)(rax)))));
    }
    return   (uint64_t)rax;
}

void sub_144bee920(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_14019bad0(a1)));
    if (v1 != 0) {
        local_28 = v1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_144bee970;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_141b45050(((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

int32_t sub_144bee970(void *a1, uint64_t a2, struct s_144bee970_2 *a3)
{
    uint64_t rbx;
    uint64_t v1, v8;
    uint128_t v2, v5, v7;
    struct s_144bee970_32 *v3;
    uint32_t v4;
    void *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0xc_64;
    v2 = a3->f0x8_32;
    v3 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
    v4 = (rbx & 0xffffffffffffff00) | 1;
    v5 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    local_68 = v5;
    v6 = (void *)v3->f0x18_64;
    if (v6 != NULL) {
        v7 = *(uint128_t *)(((char *)((void *)v3)) + 144);
        local_38 = *(uint128_t *)(((char *)((void *)v3)) + 160);
        local_28 = v7;
        local_48 = v5;
        local_58 = v5;
        if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
            v8 = VCALL(v6, 8)(v6, &local_68, &local_48, &local_58);
            v4 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
        }
    }
    return v4;
}

void sub_144beea00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_14019bad0(a1)));
    if (v1 != 0) {
        *(uint64_u *)local_38 = v1;
        *(uint32_u *)&local_38[8] = a2;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_144beea60;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141b45050(((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

int8_t sub_144beea60(struct s_144beea60_0 *a1, uint64_t a2, struct s_144beea60_2 *a3, void *a4)
{
    uint64_t v1, v3, v9, v10;
    uint8_t v2;
    uint128_t v4, v6, v8;
    struct s_144beea60_32 *v5;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144e3f230(*(uint32_u *)a4, a1->f0x8_32);
    if ((uint8_t)v1 == 0) {
        v2 = 2;
    } else {
        v3 = a3->f0xc_64;
        v4 = a3->f0x8_32;
        v5 = (struct s_144beea60_32 *)a1->f0x0_64;
        v6 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
        local_68 = v6;
        v7 = (void *)v5->f0x18_64;
        if (v7 == NULL) {
            v2 = 1;
        } else {
            v8 = *(uint128_t *)(((char *)((void *)v5)) + 144);
            local_38 = *(uint128_t *)(((char *)((void *)v5)) + 160);
            local_28 = v8;
            local_48 = v6;
            local_58 = v6;
            v9 = sub_144ea88c0(&local_28, &local_38, &local_48, &local_58);
            if ((uint8_t)v9 == 0) {
                v2 = 1;
            } else {
                v10 = VCALL(v7, 8)(v7, &local_68, &local_48, &local_58);
                v2 = (uint8_t)v10 ^ 1;
            }
        }
    }
    return v2;
}

void sub_144beeb10(struct s_144beeb10_0 *a1)
{
    uint64_t v1, v2;
    struct s_144beeb10_32 *v3;
    struct s_143990cb0_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144beeb10_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = (struct s_143990cb0_0 *)sub_1450bcca0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143990cb0(v4); return;
            }
        }
    }
    return;
}

__regs_t sub_144beeb60(struct s_144beeb60_0 *a1)
{
    uint128_t xmm0;
    struct s_144beeb60_32 *v1;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_144beeb60_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144beeb60_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_10,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_144beeb60_32 *)sub_144eda820(v1->f0x9c_32);
            if (v1 != NULL) {
                return __tailcall(sub_140c03ae0(((struct s_1401cb250_32 *)(v1))));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

__regs_t sub_144beebb0(struct s_144beebb0_0 *a1)
{
    uint128_t xmm0;
    struct s_144beebb0_32 *v1;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_144beebb0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144beebb0_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_10,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_144beebb0_32 *)sub_144eda820(v1->f0x9c_32);
            if (v1 != NULL) {
                return __tailcall(sub_140c03aa0(((struct s_140c03aa0_0 *)(v1))));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_144beec00(struct s_144beec00_0 *a1)
{
    struct s_144beec00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144beec00_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_8 = v1->f0x10_8 & 0xef;
        }
    }
    return;
}

void sub_144beec30(struct s_144beec30_0 *a1)
{
    struct s_144beec30_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144beec30_32 *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a7570(v1->f0x8_64); return;
        }
    }
    return;
}

void sub_144beec60(uint8_t a1, uint8_t a2, uint8_t a3)
{
    sub_142673540(a1, a2, a3); return;
}

void sub_144beec70(struct s_144beec70_0 *a1)
{
    uint64_t v1, v2;
    struct s_144beec70_32 *v3;
    struct s_144beec70_33 *v4;
    struct s_144beec70_34 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144beec70_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL) {
        v4 = (struct s_144beec70_33 *)sub_144eda820(v3->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_144beec70_34 *)sub_145ebef30(v4->f0x18_32);
            if (v5 != NULL) {
                sub_141215fe0(v5, 2);
                sub_1415267d0(v5->f0x9c_32, 0, 0); return;
            }
        }
    }
    return;
}

int32_t sub_144beecf0(struct s_144beecf0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a2 > 3) | (a1 == NULL)) == 0), 0)) {
        return sub_144f47310(a1->f0x9c_32, a2);
    }
    return 0;
}

int8_t sub_144beed10(struct s_144beed10_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144beed10_32 *v3;
    struct s_141971180_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144beed10_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_141971180_0 *)sub_1450dbe50(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141971180(v4, a2, 0);
                return 1;
            }
        }
    }
    return 0;
}

void sub_144beed80(uint64_t a1, uint64_t a2, uint8_t a3)
{
    if (a1 != 0) {
        sub_14451d160(a1, a2, a3); return;
    }
    return;
}

void sub_144beed90(void)
{
    sub_143b6c830(); return;
}

int32_t sub_144beeda0(struct s_144beeda0_0 *a1, struct s_144beeda0_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_145225f50_0 *v3;
    struct s_145225f50_1 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145225f50_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_145225f50_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_20)));
        if (((v6 == NULL) | (v3 == NULL)) == 0) {
            return sub_145225f50(v3, v6);
        }
    }
    return 0;
}

int32_t sub_144beee20(struct s_144beee20_0 *a1, struct s_144beee20_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144beee20_32 *v3;
    struct s_144ffa120_0 *v7;
    struct s_144beee20_33 *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144beee20_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return 2;
    }
    v6 = sub_140350170(((struct s_1404372d0_0 *)(local_20)));
    if (__builtin_expect(!!(((v6 == 0) | (v3 == NULL)) != 0), 0)) {
        return 2;
    }
    v7 = (struct s_144ffa120_0 *)sub_144f20050(v3->f0x9c_32);
    if (v7 == NULL) {
        return 2;
    }
    v8 = (struct s_144beee20_33 *)sub_144ffa120(v7, ((void *)(v6)));
    if (v8 == NULL) {
        return 2;
    }
    if ((v8->f0x215_8 & 2) != 0) {
        if ((int32_t)v8->f0x208_32 < 3) {
            return 1;
        }
    }
    return (uint32_t)(v8->f0x204_8 == 2) << 1;
}

int32_t sub_144beeef0(void *a1, uint64_t a2)
{
    struct s_140a35100_0 *v1;
    uint32_t v2, v3;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = ((struct s_14059eb10_0 *)(*(ptr_u *)&g_14ab7f988));
    local_2c = 0;
    if ((uint8_t)sub_140a35100(v1, &local_2c, a2, 0, 0) == 0) {
        v2 = 0;
    } else {
        v3 = local_2c;
        local_28 = *(uint128_u *)a1;
        v2 = (uint32_t)sub_144beef50(((struct s_140007b80_0 *)(&local_28)), v3);
    }
    return v2;
}

int32_t sub_144beef50(struct s_144beef50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7;
    struct s_141b472d0_0 *v3;
    struct s_144beef50_32 *v4;
    struct s_141b472d0_2 *v5;
    uint32_t v6;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_141b472d0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_70)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v5 = (struct s_141b472d0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x8_64)), v4->f0x10_16, a2);
    if (v5 != NULL) {
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_70))->ctor();
        if ((uint8_t)sub_141b472d0(v3, 0, v5, ((struct s_144c31770_35 *)(local_70))) == 0) {
            v6 = 0;
        } else {
            local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_98, local_88);
            v7 = sub_145289370(local_88, 24);
            v6 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
        sub_1409edeb0(((struct class_146506700 *)(local_70)));
        return v6;
    }
    return 0;
}

int32_t sub_144bef020(void *a1, uint32_t a2)
{
    struct s_143048370_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;
    uint128_t local_18;

    v1 = ((struct s_14059eb10_0 *)(*(ptr_u *)&g_14ab7f988));
    local_1c = 0;
    if ((uint8_t)sub_143048370(v1, &local_1c, a2) == 0) {
        v2 = 0;
    } else {
        v3 = local_1c;
        local_18 = *(uint128_u *)a1;
        v2 = sub_144beef50(((struct s_140007b80_0 *)(&local_18)), v3);
    }
    return v2;
}

int32_t sub_144bef070(struct s_144bef070_0 *a1, struct s_144bef070_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_144bef070_32 *v6;
    struct s_141b472d0_2 *v7;
    uint32_t v8;
    uint8_t local_b8[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_b8 = v1;
    *(uint64_u *)&local_b8[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_b8)))));
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_b8 = v4;
    *(uint64_u *)&local_b8[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_144bef070_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_b8)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141b472d0_2 *)sub_141314150(v6);
    if (v7 != NULL) {
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_b8))->ctor();
        if ((uint8_t)sub_141b472d0(((struct s_1400016d0_33 *)(v3)), v6, v7, ((struct s_144c31770_35 *)(local_b8))) == 0) {
            v8 = 0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_141feda50(v6) != 0), 0)) {
                v8 = (v3 & 0xffffffffffffff00) | 1;
                sub_1409edeb0(((struct class_146506700 *)(local_b8)));
                return v8;
            }
            if (__builtin_expect(!!(v6->f0x30_8 == 3), 1)) {
                local_58 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_58, local_38);
                if ((uint8_t)sub_145289370(local_38, 62) != 0) {
                    v8 = 0;
                    sub_1409edeb0(((struct class_146506700 *)(local_b8)));
                    return v8;
                }
            }
            local_68 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_68, local_48);
            if ((uint8_t)sub_145289370(local_48, 24) != 0) {
                v8 = 0;
                sub_1409edeb0(((struct class_146506700 *)(local_b8)));
                return v8;
            }
            v3 = (uint64_t)local_48;
            v8 = (v3 & 0xffffffffffffff00) | 1;
        }
        sub_1409edeb0(((struct class_146506700 *)(local_b8)));
        return v8;
    }
    if ((uint8_t)sub_144f9a620(v6->f0x9c_32) != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_144bef1d0(struct s_144bef1d0_0 *a1, uint64_t a2)
{
    struct s_1451d0260_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) == 0), 1)) {
        v1 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_140849e20(v1, ((void *)(a2)));
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144bef220(struct s_144bef220_0 *a1, struct s_144bef220_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144bef220_32 *v3;
    struct s_144ffa120_0 *v7;
    struct s_144bef220_33 *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144bef220_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = sub_140350170(((struct s_1404372d0_0 *)(local_20)));
    if (((v6 == 0) | (v3 == NULL)) == 0) {
        v7 = (struct s_144ffa120_0 *)sub_144f20050(v3->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_144bef220_33 *)sub_144ffa120(v7, ((void *)(v6)));
            if (v8 != NULL) {
                return (v8->f0x215_8 & 4) >> 2;
            }
        }
    }
    return 0;
}

void sub_144bef2c0(struct s_144bef2c0_0 *a1, uint64_t a2)
{
    void *v1;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = (void *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a7f50(v1, a2); return;
        }
    }
    return;
}

void sub_144bef300(struct s_144bef300_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a1120(v1); return;
        }
    }
    return;
}

void sub_144bef330(struct s_144bef330_0 *a1, uint64_t a2)
{
    void *v1;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = (void *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a7ec0(v1, a2); return;
        }
    }
    return;
}

void sub_144bef370(struct s_144bef370_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_14461d9b0(a1->f0x9c_32, a2); return;
}

void sub_144bef390(uint8_t a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_144f61e80(&local_14);
        v1 = local_14;
    }
    *(uint8_t *)&g_14a9e88c8 = a1;
    *(uint32_u *)&g_14a9e88cc = v1;
    return;
}

void sub_144bef3c0(struct s_140ae2200_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140ae2200(a1, a2 ^ 1); return;
}

int32_t sub_144bef3d0(struct s_144bef3d0_0 *a1, struct s_144bef3d0_1 *a2)
{
    uint64_t v1, v6, v8, v9;
    uint32_t v2, v3, v4, v5, v7, v11;
    bool v10;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eda700)(a1->f0x9c_32, 0)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 1;
        } else {
            v4 = a2->f0x10_32;
            v5 = 0;
            v6 = (uint64_t)v3 - 1;
            do {
                v7 = *(uint32_u *)(((char *)((void *)a2)) + v5 + 40);
                v8 = v7 >> 5;
                v9 = v6 - 1;
                v10 = v6 != 0;
                v11 = *(uint32_u *)(v1 + (v8 << 2) + 1568) & ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                v2 = (v8 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
                if (v11 == 0) {
                    return v2;
                }
                v5 = v5 + v4;
                v6 = v9;
            } while (v10);
        }
    }
    return v2;
}

int8_t sub_144bef450(struct s_144bef450_0 *a1, struct s_144bef450_1 *a2)
{
    uint64_t v1, v2, v4, v8, v9;
    struct s_144bef450_32 *v3;
    uint32_t v5, v6, v7, v10, v11;
    uint8_t local_20[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144bef450_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144eda700(v3->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x8_32;
    if (v5 == 0) {
        return 1;
    }
    v6 = a2->f0x28_32;
    if (!((*(uint32_u *)(v4 + ((uint64_t)(v6 >> 5) << 2) + 1552) >> (v6 & 0x1f)) & 1)) {
        return 0;
    }
    v7 = a2->f0x10_32;
    v8 = (uint64_t)v5 - 1;
    v9 = 0;
    v10 = v7;
    for (;;) {
        if (v8 == v9) {
            v9 = v5;
            break;
        }
        v9 = v9 + 1;
        v11 = *(uint32_u *)(((char *)((void *)a2)) + v10 + 40);
        if (!((*(uint32_u *)(v4 + ((uint64_t)(v11 >> 5) << 2) + 1552) >> (v11 & 0x1f)) & 1)) break;
        v10 = v10 + v7;
    }
    return v9 >= v5;
}

int8_t sub_144bef510(struct s_1452e3590_0 *a1, struct s_1439a4d80_2 *a2)
{
    return sub_1452e3590(a1, a2);
}

int32_t sub_144bef520(void)
{
    uint32_t v1, v3, v5, v6;
    struct s_144bef520_32 *v2;
    uint64_t v4;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144bef520_32 *)sub_144f61f30(v1);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x344_8 != 7), 1)) {
        v3 = local_14;
        v4 = ((uint64_t)(sub_144f61f30(v3)));
        v5 = ((uint64_t)&local_14 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(v4 + 946) >= *(uint8_t *)(v4 + 945)) {
            return v5;
        }
        v6 = *(uint32_u *)(((char *)(sub_144f61f30(v3))) + 948);
        if ((uint8_t)sub_1429d5f00(v6) != 0) {
            return v5;
        }
    }
    return 0;
}

int32_t sub_144bef590(void)
{
    return sub_143a918c0();
}

void sub_144bef5a0(struct s_1408bd070_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    if (a1 != NULL) {
        sub_141564c90(a1, a2, a3, a4, 0, 0, 0);
    }
    return;
}

void sub_144bef5d0(struct s_144bef5d0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_1406cf720_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1406cf720_0 *)sub_144f12500(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1406cf720(v1, a2, a3, a4, a5); return;
        }
    }
    return;
}

int8_t sub_144bef650(void *a1, uint8_t a2)
{
    struct s_144bef650_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144bef650_32 *)sub_1459284d0(&local_28);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1250_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 28)(v2);
            if ((uint8_t)v3 != 0) {
                v1->f0x12df_8 = a2;
                return 1;
            }
        }
    }
    return 0;
}

void sub_144bef6a0(uint32_t a1)
{
    struct s_14285b9c0_0 *v1;

    v1 = (struct s_14285b9c0_0 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14285b9c0(v1, 0); return;
}

void sub_144bef6d0(uint32_t a1)
{
    struct s_1416c3fe0_0 *v1;

    v1 = (struct s_1416c3fe0_0 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1416c3fe0(v1, 0); return;
}

void sub_144bef700(void)
{
    sub_145ebd4d0(0); return;
}

int8_t sub_144bef710(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_48[56];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        ((struct class_146309d60 *)((struct class_146309d60 *)local_48))->ctor(a1);
        v2 = sub_140d3b910(sub_140a54d90(), local_48);
        *(uint32_u *)a2 = v2;
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}

int32_t sub_144bef750(struct s_145c202a0_1 *a1)
{
    return sub_145c20280(a1);
}

void sub_144bef760(struct s_144bef760_0 *a1, uint32_t a2)
{
    struct s_142d9ec10_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142d9ec10_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142d9ec10(v1, a2); return;
        }
    }
    return;
}

void sub_144bef7a0(struct s_144bef7a0_0 *a1, uint32_t a2)
{
    void *v1;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = (void *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143c972f0(v1, a2); return;
        }
    }
    return;
}

void sub_144bef7e0(struct s_144bef7e0_0 *a1, uint128_t a2, uint128_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1456de0a0(a1->f0x9c_32, a2, a3, 0); return;
}

void sub_144bef800(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t local_3c;

    sub_144f61e80(&local_3c);
    sub_1417f7550(a1, a2, a3, local_3c); return;
}

int32_t sub_144bef860(uint32_t a1, uint32_t a2)
{
    struct s_145b50920_0 *v1;

    v1 = (struct s_145b50920_0 *)sub_1415a98f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_145b50920(v1, (a2 & 0x20017) != 0 ? a2 : a2 | 7);
    }
    return 0;
}

int8_t sub_144bef8a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144bef8a0_32 *v2;
    struct class_146324210 *v3;
    uint64_t v4;

    v1 = (a2 & 0x20017) != 0 ? a2 : a2 | 7;
    v2 = (struct s_144bef8a0_32 *)sub_1413975d0(a1);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct class_146324210 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 108);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct class_146324210 *)sub_144f97130(24);
        if (v3 == NULL) {
            sub_1417aabd0(v2, 0);
            sub_140f139d0(v2);
            return v2 != NULL;
        }
        ((struct class_146324210 *)(v3))->ctor();
        sub_1417aabd0(v2, v3);
    }
    v4 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 >> 4)), (uint8_t)v1 >> 2, 8, 8), (uint8_t)v1 >> 1, 16, 8), (uint8_t)v1, 24, 8), (uint8_t)(v1 >> 11), 32, 8), (uint8_t)(v1 >> 13), 40, 8), (uint8_t)(v1 >> 14), 48, 8), (uint8_t)(v1 >> 16), 56, 8) & u128(0x101010101010101, 0x101010101010101);
    v3->f0x8_64 = v4;
    sub_140f139d0(v2);
    return v2 != NULL;
}

uint64_t sub_144bef9a0(struct s_144bef9a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_144bef9a0_33 *v3;
    struct s_1455b9fd0_0 *v5;
    struct s_144bef9a0_35 *v6;
    uint8_t local_2a;
    uint8_t local_29;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144bef9a0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v4)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2a = 26;
        *(uint64_u *)local_28 = 0;
        if (v6->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_2a = 26;
        *(uint64_u *)local_28 = 0;
    }
    local_29 = 255;
    if ((uint8_t)sub_1431daaf0(v5, a2, *(uint64_u *)a3, local_28, ((uint64_t)(&local_2a)), ((uint64_t)(&local_29))) != 0) {
        return *(uint64_u *)local_28;
    }
    return 0;
}

void sub_144befaa0(struct s_1441ca020_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_2[2];

    v1 = a5;
    *(uint8_t *)local_2 = a4;
    *(uint8_t *)&local_2[1] = v1;
    sub_1419cfa60(a1, 1, a2, a3, ((uint64_t)(local_2)));
    return;
}

void sub_144befae0(struct s_144befae0_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10;
    float v2;
    uint32_t v4;
    struct s_144befae0_33 *v6;
    struct s_142b836f0_1 *v11;
    uint8_t local_58[16];

    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
    v2 = (float)a2;
    v3 = insert128(__clobbered_xmm1, as_u32(v2), 0, 32);
    v4 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v4) + 43) & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v5);
        v3 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v2)), 0, 32);
    } else {
        v6 = (struct s_144befae0_33 *)sub_14525f330(v4);
        if (v6 == NULL || v6->f0x30_64 == 0) {
            if ((uint8_t)sub_144ed25d0(v4) == 0) {
                ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v7);
                sub_141a448f0(a1, insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), v2)), 0, 32));
            } else {
                ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v8);
                v3 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), v2)), 0, 32);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v9);
            v3 = insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), v2)), 0, 32);
        }
    }
    if ((!(as_f32((uint32_t)v3) >= as_f32((uint32_t)v1)) & a4) == 0) {
        sub_14191d9b0(a1, v3, 1); return;
    }
    v10 = *(uint128_u *)a3;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        *(uint64_u *)local_58 = v10;
        *(uint64_u *)&local_58[8] = (uint64_t)(v10 >> 64);
        if ((uint64_t)v10 == 0) {
            v11 = NULL;
        } else {
            v11 = (struct s_142b836f0_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_58)));
        }
    }
    sub_142b836f0(a1, v11, insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v3)), 0, 32), 0xbc06b800, 0, 1);
    return;
}

int32_t sub_144befc20(struct s_144befc20_0 *a1, uint64_t a2, void *a3)
{
    struct s_144befc20_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v11, v13, v15, v22, v23, v24, v26, v57, v65, v67, v69;
    bool v4, v10, v12, v17, v21, v66, v71, v75;
    uint64_t v8, v28, v59, v61, v64;
    uint64_t v14, v16, v18, v19, v20, v68, v70, v72, v73, v74;
    struct s_144befc20_33 *v25;
    uint128_t v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v58, *v60, *v63;
    struct s_1450cb0e0_0 *v62;
    uint64_t local_2f8;
    uint32_t local_2ec;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[8];
    uint8_t local_2b8[164];
    uint8_t local_214[8];
    uint8_t local_20c[108];
    uint8_t local_188[41];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    *(uint32_u *)a3 = 0;
    local_2f8 = a2;
    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aad3cd0));
    v2 = v1->f0x0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x18_32;
            v6 = v1->f0x1c_32;
            sub_140323580(v1);
            if (v5 == v6) {
                sub_143b4b230(v1);
                v7 = v1->f0x0_32;
                for (;;) {
                    v8 = v7;
                    if ((v7 & 0x1ff0000) == 0) {
                        v9 = atomic_cas32((uint64_t)v1, v7, v7 + 1);
                        v10 = v7 == v9;
                        if (v7 == v9) break;
                        v7 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        v11 = atomic_cas32((uint64_t)v1, v7, v7 + 256);
                        v12 = v7 == v11;
                        if (v7 != v11) {
                            v7 = v12 ? v8 : (uint64_t)v11;
                            continue;
                        }
                        v13 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
                        if (v13 != 0) {
                            v14 = v1->f0x8_64;
                            v15 = v13;
                            for (;;) {
                                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                                    pause();
                                    v14 = v1->f0x8_64;
                                } else {
                                    v16 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                    v17 = v14 == v16;
                                    v18 = v17 ? v14 : v16;
                                    if (v14 == v18) goto L_b35;
                                    v14 = v18;
                                }
                                if (v15 == 1) break;
                                v15 = v15 - 1;
                            }
                        }
                        v19 = v1->f0x8_64;
                        do {
                            *(uint64_u *)local_2b8 = v19;
                            for (; v19 <= 4294967295; v19 = *(uint64_u *)local_2b8) {
                                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, local_2b8) != 0) goto L_b35;
                            }
                            v20 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v21 = v19 == v20;
                            v19 = v21 ? v19 : v20;
                        } while (*(uint64_u *)local_2b8 != (uint64_t)v19);
                    L_b35:
                        v7 = v8;
                    }
                }
                v22 = v1->f0x18_32;
                v23 = v1->f0x1c_32;
                sub_140323580(v1);
                if (v22 == v23) {
                    *(uint32_u *)a3 = 1;
                    return 0xffffffff;
                }
            }
            sub_144f61e80(&local_2ec);
            v24 = local_2ec;
            if (v24 == 0) {
                *(uint32_u *)a3 = 2;
                return 0xffffffff;
            }
            v25 = (struct s_144befc20_33 *)sub_144f61f30(v24);
            if (__builtin_expect(!!(v25 == NULL || v25->f0x344_8 == 7), 0)) {
                *(uint32_u *)a3 = 2;
                return 0xffffffff;
            }
            v26 = a1->f0x24_8 != 0 ? (uint32_t)a1->f0x25_8 : 0;
            *(uint32_u *)local_2c8 = 0x3fffff;
            v27 = a1->f0x20_32;
            v28 = a1->f0x0_64;
            local_2e8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            if ((uint8_t)sub_144bed600(((struct s_140008a30_3 *)(&local_2e8)), (uint8_t)v26, v28, v27, ((uint64_t)(&local_2d8)), 0) == 0) {
                *(uint32_u *)a3 = 4;
                return 0xffffffff;
            }
            v29 = *(uint32_u *)&local_2c8[4];
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_c8 = 0x3f800000;
            *(uint32_u *)&local_c8[20] = 0x3f800000;
            *(uint32_u *)&local_c8[40] = 0x3f800000;
            v31 = (uint128_t)as_u32(as_f32((uint32_t)v30) * 0.63661975f);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, v33));
            v35 = v_sitof32x4(v34);
            v36 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v30));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
            v39 = v34 & u128(0x100000001, 0x100000001);
            v40 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = *(uint32_u *)&local_c8[40];
            v42 = v_select32x4(v_eq32x4(v39, 0), v38, v40);
            v43 = v_select32x4(v_sub32x4(0, v39), v38, v40);
            v44 = *(uint32_u *)&local_c8[36];
            v45 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = *(uint32_u *)&local_c8[24];
            v47 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = *(uint32_u *)&local_c8[20];
            v49 = *(uint32_u *)&local_c8[8];
            v50 = v_shuffle32x4(v_shuffle32x4(0, v45 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v47, 0, 4, 1, 5);
            v51 = *(uint32_u *)local_c8;
            v52 = v_shuffle32x4(v_shuffle32x4(0, v47, 4, 1, 2, 3), v45, 0, 4, 1, 5);
            v53 = *(uint32_u *)&local_c8[4];
            v54 = *(uint32_u *)&local_c8[16];
            v55 = *(uint32_u *)&local_c8[32];
            *(uint128_t *)local_c8 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            *(uint128_t *)&local_c8[16] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
            v56 = local_2d8;
            *(uint128_t *)&local_c8[32] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            *(uint128_t *)&local_c8[48] = v56;
            sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_2b8)), local_2c8, local_c8);
            *(uint16_u *)local_2b8 = 1;
            *(uint32_u *)&local_2b8[4] = 7;
            *(uint8_t *)&local_2b8[8] = 6;
            *(uint8_t *)&local_2b8[96] = a1->f0x24_8;
            *(uint8_t *)&local_2b8[109] = 1;
            *(uint8_t *)&local_2b8[115] = 1;
            *(uint32_u *)&local_2b8[97] = 0x1010101;
            *(uint32_u *)&local_2b8[92] = a1->f0x34_32;
            *(uint64_u *)&local_2b8[84] = a1->f0x2c_64;
            *(uint64_u *)&local_2b8[152] = a1->f0x38_64;
            *(uint32_u *)&local_2b8[160] = a1->f0x40_32;
            *(uint8_t *)&local_188[40] = v26;
            *(uint32_u *)&local_188[36] = a1->f0x44_32;
            *(uint32_u *)&local_2b8[120] = a1->f0x48_32;
            *(uint8_t *)&local_2b8[113] = a1->f0x29_8;
            if ((uint64_t)a1 + 76 != (uint64_t)local_214) {
                *(uint32_u *)&local_214[4] = 0;
                v57 = a1->f0x50_32;
                if (v57 != 0) {
                    v58 = ((char *)((void *)a1)) + 84;
                    v59 = (uint64_t)v57 << 2;
                    if (*(uint32_u *)local_214 < v57) {
                        *(uint32_u *)local_214 = v57;
                    }
                    memcpy(local_20c, v58, v59);
                    *(uint32_u *)&local_214[4] = v57;
                }
            }
            v60 = (void *)local_2f8;
            *(uint32_u *)&local_2b8[144] = a1->f0x98_32;
            *(uint32_u *)&local_20c[76] = a1->f0x94_32;
            *(uint8_t *)&local_2b8[108] = a1->f0x2a_8;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = *(v256_u *)(((char *)(v60)) + 64);
            *(v256_u *)local_128 = *(v256_u *)(((char *)(v60)) + 32);
            *(v256_u *)local_148 = *(v256_u *)v60;
            v61 = sub_140c4ff40(local_148, local_128, local_108, ((struct s_140c4ff40_3 *)(local_2b8)), 1, ((uint64_t)(local_e8)));
            *(uint32_u *)a3 = ((uint64_t)((uint32_t)v61 != -1) << 1) + 3;
            v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_188));
            if (v62 != NULL) {
                sub_1450cb0e0(v62, local_188);
                v61 = (uint32_t)v61;
            }
            *(uint64_u *)local_188 = 0;
            v63 = *(ptr_u *)&local_20c[100];
            if (v63 == NULL) {
                return v61;
            }
            VCALL(v63, 2)(v63);
            return (uint64_t)(uint32_t)v61;
        }
        v64 = v2;
        v65 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v66 = v2 == v65;
        if (v2 != v65) {
            v2 = v66 ? v64 : (uint64_t)v65;
            continue;
        }
        v67 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        if (v67 != 0) {
            v68 = v1->f0x8_64;
            v69 = v67;
            for (;;) {
                if (__builtin_expect(!!(v68 < 4294967296), 0)) {
                    pause();
                    v68 = v1->f0x8_64;
                } else {
                    v70 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                    v71 = v68 == v70;
                    v72 = v71 ? v68 : v70;
                    if (v68 == v72) goto L_b17;
                    v68 = v72;
                }
                if (v69 == 1) break;
                v69 = v69 - 1;
            }
        }
        v73 = v1->f0x8_64;
        do {
            *(uint64_u *)local_2b8 = v73;
            for (; v73 <= 4294967295; v73 = *(uint64_u *)local_2b8) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, local_2b8) != 0) goto L_b17;
            }
            v74 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
            v75 = v73 == v74;
            v73 = v75 ? v73 : v74;
        } while (*(uint64_u *)local_2b8 != (uint64_t)v73);
    L_b17:
        v2 = v64;
    }
}
