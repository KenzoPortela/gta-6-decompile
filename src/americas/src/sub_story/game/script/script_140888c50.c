#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/system/system_14027f690.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/streaming/streaming_140315620.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3d0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1404dc9d0.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1910.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609970.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/audio/audio_140669890.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_1406cae70.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f40c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/script/script_14088a500.h"
#include "americas/src/sub_story/game/peds/peds_1408bc2f0.h"
#include "americas/src/sub_story/game/scene/scene_14095dd40.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_140e0f600.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/animation/animation_14135ab30.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3cd0.h"
#include "americas/src/sub_story/game/script/script_1416a3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b540.h"
#include "americas/src/sub_story/game/audio/audio_1419cef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420049e0.h"
#include "americas/src/sub_story/game/peds/peds_142006200.h"
#include "americas/src/sub_story/game/renderer/renderer_1420065a0.h"
#include "americas/src/sub_story/game/peds/peds_142006650.h"
#include "americas/src/sub_story/game/peds/peds_142006750.h"
#include "americas/src/sub_story/game/peds/peds_1420068f0.h"
#include "americas/src/sub_story/game/peds/peds_142006910.h"
#include "americas/src/sub_story/game/renderer/renderer_1420895d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142089810.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143209090.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143652ca0.h"
#include "americas/src/sub_story/game/stats/stats_1436843b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440d82d0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8c420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_145008950.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450ee2b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cdf80.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a3e50.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/control/control_14548f480.h"
#include "americas/src/sub_story/game/streaming/streaming_145574b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145574bf0.h"
#include "americas/src/sub_story/game/physics/physics_1455bab10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dda00.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dda80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d04e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"

void sub_140888c50(struct s_140888c50_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 8144;
    sub_140888ce0(a1);
    sub_140888d50(a1);
    sub_140889250(v1);
    sub_140888cb0((void *)a1 + 5920);
    sub_1408890b0(a1, 0);
    sub_140888f20(a1);
    sub_140889910((void *)a1 + 960, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_140888cb0(struct s_140888cb0_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        if ((uint8_t)sub_144e2c660() != 0) {
            sub_140888de0(a1); return;
        }
    }
    return;
}

void sub_140888ce0(struct s_140888ce0_0 *a1)
{
    if ((uint8_t)sub_140888d10(a1) != 0) {
        sub_140315750(a1->f0x6e68_64, 0xb91a6f39, 0); return;
    }
    return;
}

int8_t sub_140888d10(struct s_140888d10_0 *a1)
{
    struct s_140888d10_32 *v1;
    uint64_t v2;

    if (a1->f0x6dec_32 == 0) {
        return 0;
    }
    v1 = (struct s_140888d10_32 *)a1->f0x6e68_64;
    if (v1 == NULL || v1->f0x1c_32 != 1) {
        v2 = sub_1420895d0(v1);
        return (uint8_t)v2 ^ 1;
    }
    a1->f0x6dec_32 = 0;
    return 0;
}

void sub_140888d50(struct s_140888d50_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_140888d50_32 *v4;

    v1 = a1->f0x1688_8;
    v2 = v1;
    if ((v1 & 1) == 0) {
        return;
    }
    v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_1401eaa10(v3) == 0) {
        a1->f0x1688_8 = v2 & 0xfe;
        return;
    }
    if ((uint8_t)sub_1451540e0(v3, 1) != 0) {
        v4 = (struct s_140888d50_32 *)sub_144f3a1d0(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_14027f7b0(v4->f0x654_32, v4->f0x658_64) == 0) {
                return;
            }
            sub_140a01700((void *)a1 + 8144, 7);
            v2 = a1->f0x1688_8;
        }
    }
    a1->f0x1688_8 = v2 & 0xfe;
    return;
}

uint64_t sub_140888de0(struct s_140888de0_0 *a1)
{
    struct s_140888de0_33 *v1;
    struct s_140888de0_32 *v2, *v4;
    uint64_t v3;
    struct s_140888de0_35 *v5;
    uint32_t v6;
    void *v7;

    v1 = (struct s_140888de0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140888de0_33 *)v1->f0x6e68_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140888de0_33 *)sub_1406d3bd0(*(uint32_u *)((void *)v1 + 48), 0);
    if ((uint8_t)(uint64_t)v1 != 0 || (a1->f0x5c8_8 & 1) != 0 || a1->f0x5b0_32 != 0x8451f94f) {
        return (uint64_t)v1;
    }
    if (a1->f0x4b0_32 == -1) {
        return (uint64_t)v1;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14088a360)(a1, 0)   == 0) {
        return sub_14049c2d0(a1);
    }
    v2 = (struct s_140888de0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        if ((uint8_t)sub_1416a3cd0(v2, a1->f0x4b0_32) != 0) {
            return sub_145809360(a1);
        }
    }
    if ((uint8_t)sub_14088a400(a1) != 0) {
        v3 = sub_1416a3d20(a1->f0x4b0_32);
        return sub_14088a340(a1, (uint32_t)v3);
    }
    v4 = (struct s_140888de0_32 *)a1->f0x0_64;
    v1 = (struct s_140888de0_33 *)sub_1416a3cd0(v4, a1->f0x4b0_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v5 = (struct s_140888de0_35 *)sub_144dd79f0(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = (void *)v5->f0x11e8_64;
        if (v7 == NULL) {
            v6 = 0xffffffff;
        } else {
            v6 = ((uint32_t)(uint8_t)sub_145418dd0(v7 + 32, 139) - 1) | 0xff;
        }
    }
    sub_145809360(a1);
    v1 = (struct s_140888de0_33 *)sub_1440d9fe0(a1, v6);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = sub_1416a3d20(a1->f0x4b0_32);
    return sub_14088a340(a1, (uint32_t)v3);
}

void sub_140888f20(struct s_140888f20_0 *a1)
{
    uint64_t v1, v2, v8, v9, v13, v15, v16;
    void *v3, *v10;
    struct s_140888f20_32 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_140888f20_33 *v6;
    struct s_140888f20_34 *v7;
    struct s_1436843b0_0 *v11;
    uint32_t v12;
    struct s_140888f20_36 *v14;
    struct s_1402d6680_0 *v17;
    uint8_t local_40[32];

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = (struct s_140888f20_32 *)sub_144da10f0(*(uint32_u *)v3);
    if (v4 != NULL) {
        v5 = (struct s_144f3ea40_0 *)v4->f0x668_64;
        v6 = (struct s_140888f20_33 *)sub_144f3ea40(v5, 267);
        if (v6 != NULL && (v6->f0x1ec_8 & 2) == 0) {
            return;
        }
        v7 = (struct s_140888f20_34 *)sub_144f3ea40(v5, 268);
        if (v7 != NULL && (v7->f0x1ec_8 & 2) == 0) {
            return;
        }
    }
    a1->f0x177_8 = a1->f0x177_8 | 1;
    v8 = sub_1420897c0(v1);
    v9 = a1->f0x6e70_64;
    if ((uint8_t)v8 == 0) {
        if (v9 != 0) {
            sub_140a8f830(a1);
        }
    } else {
        if (v9 == 0) {
            v10 = (void *)(v2 + 32);
            v11 = *(ptr_u *)&g_14a952388;
            v12 = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)v10 + 612)) != 0 ? (uint32_t)0x6cf8d7eb : 0x8c5cd983;
            v13 = sub_143684480(v11, v12);
            a1->f0x6e70_64 = v13;
            if (v13 != 0) {
                sub_14095dd40(a1);
                sub_142089810(a1->f0x1bd0_32, a1->f0x6e68_64);
                sub_1404f1910(a1);
                v14 = (struct s_140888f20_36 *)sub_144da10f0(*(uint32_u *)v3);
                v15 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)v10 + 612));
                v16 = sub_144eb7510(v14->f0x668_64, 268 - (uint32_t)(uint8_t)v15);
                v17 = (struct s_1402d6680_0 *)a1->f0x6e70_64;
                *(uint32_u *)local_40 = 0x6cf8d7eb;
                *(uint64_u *)&local_40[8] = v2;
                *(uint64_u *)&local_40[16] = v16;
                *(uint64_u *)&local_40[24] = 0;
                sub_143652ca0(v17, local_40);
            }
        } else {
            a1->f0x6e78_8 = 0;
            sub_1404f1910(a1);
            sub_1402d6680(a1->f0x6e70_64);
        }
        a1->f0x6e78_8 = 1;
    }
    a1->f0x177_8 = a1->f0x177_8 & 0xfe;
    return;
}

void sub_1408890b0(struct s_1408890b0_0 *a1, uint32_t a2)
{
    struct s_1408890b0_32 *v1;
    uint32_t v2, v3, v8;
    struct s_1408890b0_33 *v4;
    struct s_1408890b0_35 *v5;
    uint16_t v6;
    struct s_1408890b0_36 *v7;
    struct class_146659700 *v9;
    uint8_t local_30[16];

    v1 = (struct s_1408890b0_32 *)a1->f0x6e68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32;
    if ((uint8_t)sub_1406d3bd0(v2, 0x1a10b2a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1406d3bd0(v2, 0x461e92af) != 0) {
        return;
    }
    if ((uint8_t)sub_1406d3bd0(v2, 0x62d04e19) != 0) {
        return;
    }
    v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v4 = (struct s_1408890b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v3, 25);
    if (v4 != NULL) {
        if (*(uint8_t *)(v4->f0x668_64 + 392) != 0) {
            return;
        }
    }
    v5 = (struct s_1408890b0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v3, 25);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_32;
    if ((((uint8_t)v6 & 0x20) == 0 || v5->f0x898_64 == 0) && (!((v6 >> 11) & 1) || v5->f0x8e8_64 == 0)) {
        return;
    }
    v7 = (struct s_1408890b0_36 *)v5->f0x7b0_64;
    if (v7 != NULL && v7->f0x4_8 != 0) {
        return;
    }
    if ((uint8_t)sub_1406d3bd0(v1->f0x30_32, 0x1a10b2a1) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1407f25c0)(v3, 161)   != 0) {
            return;
        }
    }
    if ((uint8_t)a2 != 0) {
        v8 = a1->f0x16f0_32;
        if (v8 != 0x94d9d58d) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1409c4400)(v8, 161)   != 0) {
                *(uint64_u *)&local_30[8] = 2;
                *(uint64_u *)local_30 = 0x3f000000bf800000;
                sub_140e232d0(a1, 0x94d9d58d, 0, 0.0, 3, 0, local_30);
            }
        }
    }
    if ((a1->f0x177_8 & 0x20) != 0) {
        v9 = (struct class_146659700 *)sub_144f97130(16);
        if (v9 != NULL) {
            v9->vt = (void *)&g_146659700;
            v9->f0x8_16 = 1;
            sub_140315750(v1, 0x1a10b2a1, v9);
            return;
        }
    }
    v9 = NULL;
    sub_140315750(v1, 0x1a10b2a1, v9);
    return;
}

void sub_140889250(struct s_140889250_0 *a1)
{
    uint32_t v1, v5, v6, v10, v13, v14, v26;
    uint64_t v2, v3, v11, v15, v16, v17, v18, v24, v27;
    struct s_140066b50_0 *v4;
    struct s_1455bab10_0 *v7;
    struct s_140889250_32 *v8;
    struct s_140889250_33 *v9;
    struct s_140889250_34 *v12;
    bool v19, v25;
    struct s_140889250_35 *v20;
    void *v21;
    struct s_140889250_36 *v22;
    uint8_t v23;
    uint8_t local_e6d[1];
    uint8_t local_e6c[28];
    uint8_t local_e50[258];
    uint32_t local_d48;
    uint8_t local_cc8[371];
    uint8_t local_b40[264];
    uint8_t local_a38[264];
    uint8_t local_930[2264];

    if (a1->f0x4329_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = sub_144d9f7c0(v1);
    *(uint64_u *)&local_e6c[4] = sub_1450bd950(v1);
    v3 = sub_144e6ea40(v1);
    *(uint64_u *)&local_e6c[12] = v3;
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    sub_1451cdf80(a1);
    v5 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)local_e6c = v5;
    v6 = a1->f0x4288_32;
    a1->f0x428c_32 = (v5 >= v6 ? -v6 : ~v6) + v5;
    a1->f0x4288_32 = v5;
    v7 = (struct s_1455bab10_0 *)a1->f0x43f0_64;
    if (v7 != NULL) {
        sub_1455bab10(v7, *(uint32_u *)&g_14abbef4c);
    }
    sub_14041e3d0(a1);
    v8 = (struct s_140889250_32 *)a1->f0x0_64;
    sub_1420065a0(v8->f0x9c_32, (uint16_t)v8->f0xb0_32);
    if ((uint8_t)sub_1431f7580(a1, v4) != 0) {
        a1->f0x43f9_8 = 1;
    }
    sub_14052eac0(a1);
    sub_1406cae70(a1);
    *(uint16_u *)local_e50 = 0;
    *(uint8_t *)&local_e50[2] = 1;
    *(v256_u *)&local_e50[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e50[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_e50[72] = 0;
    *(v256_u *)&local_e50[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e50[112] = 0;
    *(v256_u *)&local_e50[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e50[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e50[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e50[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_e50[256] = 0;
    sub_144e6d420(local_e50, local_e6d);
    sub_144ed0120(local_e50, 0, a1->f0x0_64);
    v9 = (struct s_140889250_33 *)sub_144f03110(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v9 != NULL) {
        v10 = v9->f0x50_32;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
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
        sub_144ed0120(local_e50, 1, v11);
        sub_144ed0120(local_e50, 2, sub_14296b9a0(v9->f0x8_64, v9->f0x50_32, 1, 1));
    }
    sub_144ed0150(local_930);
    *(ptr_u *)&local_e50[120] = local_930;
    sub_14087b130(a1);
    v15 = sub_145008950(a1, 1);
    v16 = sub_145008950(a1, 0);
    v17 = sub_144f87230(a1);
    v18 = sub_145126e40(a1);
    *(uint64_u *)&local_e6c[20] = v2;
    v19 = (uint8_t)v18 == 0;
    if (v19) {
        sub_1404b8950(v4, 0x9835788b, local_e6c, 0x8000);
        local_d48 = 0;
        sub_14017c310(v4, 0xa387d591, &local_d48, 0x8000);
    } else {
        sub_1409c3560(a1, 1);
        sub_145574b20(v4, v5);
        sub_14548f480(a1);
        sub_142006650(a1, a1->f0x428c_32);
    }
    if (((uint8_t)v15 | (uint8_t)v16) == 1) {
        sub_142006200(a1, (uint8_t)v16, (uint32_t)v15);
    }
    if (v19) {
        sub_1409c43e0(a1);
    } else {
        sub_14013fb30(v4, &local_d48, 0x739c90e9);
        if (local_d48 != 0x7da3e7b5) {
            v20 = (struct s_140889250_35 *)a1->f0x800_64;
            if (v20 != NULL) {
                if (((uint32_t)v20->f0x30_16 & 0x408) != 0) {
                    sub_140bd3520(a1);
                }
            }
        } else {
            sub_140a00ca0(a1);
            sub_140bd3520(a1);
            sub_1402651e0(a1);
            sub_140fc8c50(a1);
            sub_140437dc0(a1);
        }
        if (a1->f0x42ad_8 == 1) {
            sub_1409c43e0(a1);
        }
    }
    if ((uint8_t)v17 == 0) {
        sub_1409c4310(a1);
    }
    if (a1->f0x434c_8 == 1) {
        if ((uint8_t)sub_144db7770(a1->f0x4350_32) != 0) {
            sub_14176b540(a1);
            a1->f0x434c_8 = 0;
            a1->f0x4350_32 = 0;
        }
    }
    if ((uint8_t)v16 != 0) {
        memcpy(local_a38, local_e50, 264);
        sub_1431f9a50(a1, v5, local_a38);
        sub_1408bc2f0(a1);
        sub_1405758b0(a1);
    }
    if (a1->f0x25e8_8 == 0) {
        v21 = (void *)a1 + 6688;
        memcpy(local_b40, local_e50, 264);
        sub_1404251e0(v21, local_b40, v5, 0);
    }
    v22 = *(ptr_u *)&local_e6c[20];
    if (((uint8_t)v17 | (uint8_t)v18) != 1) {
        if ((uint8_t)v15 != 0) {
            sub_14046ac80(a1, v5, v22, local_e50);
        }
        v23 = 0;
    } else {
        sub_140700e50(a1);
        if (!v19) {
            sub_1407f40c0(a1);
            sub_145126410(a1, *(uint32_u *)&g_14abbef4c);
            if (*(uint64_u *)&local_e6c[4] != 0) {
                sub_1404dc9d0(*(uint64_u *)&local_e6c[4]);
            }
        }
        sub_1450ee2b0(a1);
        sub_142006750(a1, a1->f0x428c_32);
        sub_1411417f0(&local_d48);
        *(uint8_t *)&local_cc8[370] = v18;
        sub_14046ec60(a1->f0x0_64, a1->f0x908_64, &local_d48);
        sub_14046e1c0(a1, &local_d48, v22);
        *(uint32_u *)&local_cc8[268] = v5;
        memcpy(local_cc8, local_e50, 264);
        *(ptr_u *)&local_cc8[320] = (void *)a1 + 0x3004;
        if (!v19) {
            sub_1431fa300(a1, &local_d48);
            sub_1431face0(a1, &local_d48);
            sub_140609970(*(uint32_u *)(a1->f0x0_64 + 156));
            sub_140678020(a1);
        }
        sub_1420049e0(v4);
        v24 = sub_144f87230(a1);
        v23 = v24;
        if ((uint8_t)sub_145008950(a1, 1) != 0) {
            sub_14046ad20(a1, &local_d48, local_e50, (uint8_t)v24);
        }
        if (!v19) {
            sub_1420068f0(a1, v5);
        }
        if ((uint8_t)v24 != 0) {
            sub_140669890(a1, v5);
        }
    }
    if ((uint8_t)v18 == 0) {
        sub_14135ab30(a1, *(uint64_u *)&local_e6c[12]);
    }
    v25 = (uint8_t)sub_140066b50(v4, 0x1b62e778b) == 0;
    if (!v25) {
        sub_140315650(*(uint32_u *)(a1->f0x0_64 + 156));
    }
    if (v23 == 0) {
        sub_1452a3e50(a1, *(uint64_u *)&local_e6c[12]);
    }
    if (v25) {
        sub_140315620(a1);
    } else {
        sub_1451d2dd0(a1);
    }
    sub_145574bf0(a1);
    sub_144f8c420((void *)a1 + 5216);
    sub_144f8c420((void *)a1 + 5608);
    sub_144f8c420((void *)a1 + 6000);
    sub_144f8c420((void *)a1 + 6392);
    if (a1->f0x4328_8 == 1) {
        v26 = a1->f0x427c_32;
        v27 = sub_142006910(v26);
        a1->f0x4328_8 = (uint32_t)v27 != (uint32_t)sub_140e0f640(v26, 0.5f);
    }
    a1->f0x440c_8 = 0;
    a1->f0x25e8_8 = 0;
    if (a1->f0x432b_8 == 1) {
        a1->f0x432a_8 = a1->f0x432a_8 ^ 1;
        a1->f0x432b_8 = 0;
    }
    if ((uint8_t)sub_140030170(a1) != 0) {
        v22->f0x148c_8 = 1;
        a1->f0x432b_8 = 1;
    }
    v22->f0x168_8 = v22->f0x168_8 & 0xef;
    sub_1431f98f0(a1);
    return;
}

void sub_140889910(struct s_140889910_0 *a1, struct s_140889910_1 *a2)
{
    struct s_140889910_32 *v1;
    struct s_140889910_33 *v2;
    uint32_t v3, v5, v7, v9, v23, v29, v63;
    uint128_t v4, v12, v14, v19, v20, v24, v27, v30, v33, v35, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v67, v69;
    void *v6, *v36, *v38, *v70;
    uint64_t v8, v21;
    struct s_140264ac0_0 *v10;
    struct s_140889910_34 *v11;
    float v13, v15, v16, v17, v18, v25, v26, v28, v31, v32, v34, v65, v66, v68;
    uint16_t v22;
    struct s_140889910_35 *v37;
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint8_t local_1a8[25];
    uint128_t local_188;
    uint8_t local_178[25];
    uint128_t local_158;
    uint8_t local_148[25];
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

    v1 = (struct s_140889910_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140889910_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x39c_32;
    *(uint128_t *)local_148 = 0;
    *(uint64_u *)&local_148[16] = 0x3f00000000000000;
    *(uint8_t *)&local_148[24] = 2;
    sub_144e2d0f0(local_148, v3);
    v4 = *(uint32_u *)&g_14abbef4c;
    local_1ac = 0x3f800000;
    sub_14088a1c0(a2, v4, &local_1ac);
    sub_144fb81a0(local_148, local_1a8, 1);
    *(uint128_t *)a1 = *(uint128_t *)local_1a8;
    sub_144fb81a0(sub_144ecfea0(v1), &local_188, 1);
    sub_14088a1f0(a1, a2);
    v5 = (uint32_t)a1->f0x42_16 - 1;
    if (v5 > 3) {
        return;
    }
    v6 = (void *)v1 + 8144;
    switch ((uint64_t)v5) {
    case 0:
        v1->f0x2bb8_32 = a1->f0x24_32;
        v1->f0x2bc0_64 = 0xe9390b120219809d;
        v7 = a2->f0x9c_32;
        v8 = sub_144e6ea40(v7);
        if (v8 == 0) {
            v9 = v7;
        } else {
            v10 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v8, 157);
            *(uint8_t *)local_1a8 = 1;
            sub_140264ac0(v10, 0x97778e8a, local_1a8, 0x8000);
            v9 = a2->f0x9c_32;
        }
        v11 = (struct s_140889910_34 *)sub_1452503a0(v9);
        if (v11 == NULL || (v11->f0xd0_32 & 0x7f7) != 272) break;
        if (v11->f0x728_32 < a1->f0x20_32) break;
        if (v1->f0x13fc_8 != 1) {
            v12 = 0;
        } else {
            v13 = v1->f0x1378_f32;
            v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13) * 57.295776f), 0, 32);
        }
        a1->f0x18_32 = v12;
        if (0.01f > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12))) {
            a1->f0x42_16 = 4;
            return;
        }
        a1->f0x42_16 = 2;
        sub_140c3e1c0((void *)a1 + 40, 0x7e2ebc56, v1);
    case 1:
        if (v1->f0x13fc_8 != 1) {
            v15 = 0.0f;
        } else {
            v16 = v1->f0x1378_f32;
            v15 = f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) * 57.295776f;
        }
        v17 = a1->f0x18_f32;
        v18 = (v17 - v15) / v17;
        a1->f0x1c_f32 = v18;
        sub_144fb81a0(sub_145128070(v1), &local_98, 1);
        v19 = local_188;
        local_e8 = local_98;
        local_d8 = v19;
        v20 = sub_1456dda80(&local_d8, &local_e8);
        if (0.7853982f > f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20))) {
            v21 = sub_1456dd9c0(v20);
            v22 = a1->f0x40_16;
            if ((uint16_t)v21 != v22 && v22 != 0) goto L_140889c2b;
        }
        if (!(v18 >= 0.98f)) {
            v23 = *(uint32_u *)&local_148[16];
            local_f8 = *(uint128_t *)local_148;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v23, 1,   &v24);
            v25 = as_f32((uint32_t)sub_143209090(a1->f0x10_32, v18)) + as_f32((uint32_t)v24);
            v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v27 = fmodf(v26 + v25, 6.2831855f);
            v28 = as_f32((uint32_t)v27) - v26;
            *(uint64_u *)&local_1a8[16] = 0x3f00000000000000;
            *(uint128_t *)local_1a8 = 0;
            *(uint8_t *)&local_1a8[24] = 2;
            sub_144e2d0f0(local_1a8, v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32)));
            *(uint32_u *)local_1b0 = 0;
            goto L_140889c53;
        }
    L_140889c2b:
        *(uint128_t *)local_1a8 = 0;
        *(uint64_u *)&local_1a8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_1a8[24] = 2;
        local_108 = v19;
        *(uint32_u *)local_1b0 = (sub_1452444e0(local_1a8, &local_108) & 0xffffffffffffff00) | 1;
    L_140889c53:
        v29 = *(uint32_u *)&local_1a8[16];
        local_118 = *(uint128_t *)local_1a8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v29, 1,   &v30);
        v31 = as_f32((uint32_t)v30) - v2->f0x130_f32;
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v2->f0x170_32 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
        sub_144fb81a0(local_1a8, &local_158, 1);
        v35 = local_158;
        *(uint128_t *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0x3f00000000000000;
        *(uint8_t *)&local_178[24] = 2;
        local_128 = v35;
        sub_1452444e0(local_178, &local_128);
        sub_1457d04e0(a2->f0x9c_32, local_178);
        v36 = (void *)a1 + 40;
        sub_144fb8210(local_1a8, local_178, 1);
        sub_1404ddea0(v36, local_178);
        if (sub_140265230(a2->f0x9c_32) == 0) {
            a1->f0x42_16 = 4;
        }
        if (*(uint8_t *)local_1b0 != 0) {
            a1->f0x42_16 = 3;
            if (a1->f0x24_32 != 0) {
                a1->f0x24_32 = 0;
                sub_1456dda00(v6);
            }
        }
        break;
    case 2:
        sub_1419cef60(a1, v6);
        v37 = (struct s_140889910_35 *)sub_140265230(a2->f0x9c_32);
        if (v37 != NULL) {
            if (v37->f0x8fb_8 != 0 || (v37->f0x8fa_8 & 1) != 0) {
                a1->f0x42_16 = 4;
            } else {
                v38 = (void *)v37 + 2144;
                sub_145127250(v38);
                v39 = *(uint128_t *)v38;
                v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                v42 = v_fmuladd32x4(v41, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v40, u128(0x3f800000, 0x0)));
                v43 = v_fadd32x4(v42, v42);
                v44 = v37->f0x86c_32;
                v45 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
                v46 = local_188;
                v47 = v_fmul32x4(v45, v45);
                v48 = v_fmul32x4(v46, v46);
                v49 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))));
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = rsqrtps(v50);
                v52 = v_fmul32x4(v45, v46);
                v53 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v46, v46, 2, 0, 5, 7))));
                v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_shuffle32x4(v54, v54, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
                v58 = rsqrtps(v57);
                v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
                v60 = v_fmul32x4(v55, v55);
                v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v62 = v_select32x4(v55, v_fmuladd32x4(v_fneg32x4(v61), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v59));
                if (0.05f > as_f32((uint32_t)v_select32x4(v_shuffle64x2(v53, v53, 1, 3), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)))) {
                    sub_140bd3520(v6);
                    a1->f0x42_16 = 4;
                    return;
                }
                *(uint128_t *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[16] = 0x3f00000000000000;
                *(uint8_t *)&local_1a8[24] = 2;
                local_a8 = v46;
                sub_1452444e0(local_1a8, &local_a8);
                v63 = *(uint32_u *)&local_1a8[16];
                local_b8 = *(uint128_t *)local_1a8;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v63, 1,   &v64);
                v65 = as_f32((uint32_t)v64) - v2->f0x130_f32;
                v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v67 = fmodf(v66 + v65, 6.2831855f);
                v68 = as_f32((uint32_t)v67) - v66;
                v2->f0x170_32 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v68 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v67, as_u32(v68), 0, 32));
                sub_144fb81a0(local_1a8, &local_158, 1);
                v69 = local_158;
                *(uint128_t *)local_178 = 0;
                *(uint64_u *)&local_178[16] = 0x3f00000000000000;
                *(uint8_t *)&local_178[24] = 2;
                local_c8 = v69;
                sub_1452444e0(local_178, &local_c8);
                sub_1457d04e0(a2->f0x9c_32, local_178);
                v70 = (void *)a1 + 40;
                sub_144fb8210(local_1a8, local_178, 1);
                sub_1404ddea0(v70, local_178);
            }
        } else {
            a1->f0x42_16 = 4;
        }
        break;
    case 3:
        if (a1->f0x3c_32 == 1) {
            sub_140d83a90((void *)a1 + 40);
        }
        sub_1419cef60(a1, v6);
        a1->f0x42_16 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}

float sub_14088a1c0(struct s_14504fc60_0 *a1, float a2, void *a3)
{
    uint128_t v1;

    v1 = sub_14504fc60(a1);
    if (a3 != NULL) {
        *(uint32_u *)a3 = v1;
    }
    return as_f32((uint32_t)v1) * a2;
}

void sub_14088a1f0(struct s_14088a1f0_0 *a1, struct s_14088a1f0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v6, v9;
    uint64_t v3, v4;
    struct s_14088a1f0_32 *v5;
    uint8_t v7;
    struct s_14088a1f0_33 *v8;
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = a1->f0x42_16;
    if (v1 == 0) {
        return;
    }
    if (v1 == 4) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = sub_140611ba0(v2, 0);
    v4 = sub_1452503a0(v2);
    v5 = (struct s_14088a1f0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v6 = v5->f0x149c_32;
    if (v6 != 0) {
        if (v6 - 1 <= 3) {
            v7 = 1;
            goto L_b10;
        }
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0((void *)v5 + 5264, v5->f0x8_64 & 0xfffffffffffffff0, local_38, 0, 0)) != 0) {
            v7 = 1;
            goto L_b10;
        }
    }
    v7 = ((uint8_t)v3 ^ 1) | (v4 == 0);
    v8 = (struct s_14088a1f0_33 *)sub_144edcaf0(v5);
    v9 = v8->f0xc_32;
    if (v9 != 0) {
        if (v9 - 1 < 4) {
            v7 = 1;
        } else if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v8, v5->f0x8_64 & 0xfffffffffffffff0, local_34, 0, 0)) != 0) {
            v7 = 1;
        }
    }
L_b10:
    if ((uint8_t)sub_140700320(a2, 0) == 0) {
        if ((v7 | (uint8_t)sub_140700320(a2, 0x6d75c8f810082bf)) != 1) {
            return;
        }
    }
    sub_1419cef60(a1, (void *)v5 + 8144);
    a1->f0x42_16 = 4;
    return;
}

int32_t sub_14088a340(struct s_14088a340_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x5b0_32 = a2;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x5b8_32 = v1;
    return v1;
}

int32_t sub_14088a360(void *a1)
{
    struct s_14088a360_32 *v1;
    uint32_t v2;
    struct s_14088a360_33 *v3;
    struct s_143632490_0 *v4;
    struct s_14088a360_34 *v5;
    struct s_14088a360_35 *v6;
    uint32_t local_2c;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14088a360_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143632490_0 *)v3->f0x6e68_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14088a360_34 *)sub_144e63d10(v2);
    if (v5 != NULL && (v5->f0x226_8 & 0x40) != 0) {
        return 0;
    }
    sub_140315730(v4, &local_2c);
    if (local_2c != 0x62d04e19) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14147c710(v1, ((uint64_t)&local_2c & 0xffffffffffffff00) | 1, 0) == 0) {
        return 0;
    }
    v6 = (struct s_14088a360_35 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v6 != NULL) {
        v6->f0x218_8 = v6->f0x218_8 | 4;
    }
    return 0;
}

int8_t sub_14088a400(struct s_14088a400_0 *a1)
{
    uint64_t v1, v4;
    struct s_14088a400_33 *v2;
    struct s_14363f2b0_0 *v3;
    uint8_t local_f8[48];

    v1 = sub_1416a3d20(a1->f0x4b0_32);
    v2 = (struct s_14088a400_33 *)a1->f0x0_64;
    v3 = *(ptr_u *)(sub_144d9f7c0(v2->f0x9c_32) + 0x6e68);
    if ((uint32_t)v1 != 0xaa4896aa) {
        if ((uint32_t)v1 != 0xb65cba9d) {
            if ((uint32_t)v1 != 0x2e90c5d5) {
                return 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_f8 = 0;
            sub_1440d8810((void *)a1 + 1200, local_f8);
            if ((*(uint8_t *)&local_f8[1] & 0x10) == 0) {
                v4 = 0x2e90c5d5;
                sub_140315750(v3, v4, 0);
                return 1;
            }
            return 0;
        }
        v4 = 0xb65cba9d;
    } else {
        *(uint32_u *)&local_f8[44] = 0;
        sub_14088a500((void *)a1 + 1200, local_f8);
        if ((*(uint8_t *)&local_f8[44] & 8) != 0) {
            sub_14147dae0(v2);
            return 1;
        }
        v4 = 0xaa4896aa;
    }
    sub_140315750(v3, v4, 0);
    return 1;
}
