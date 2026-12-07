#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/audio/audio_140beb530.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d80100.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/system/system_140f9eac0.h"
#include "americas/src/sub_story/game/system/system_140fa0e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/animation/animation_141110f60.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/audio/audio_14116b6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/task/ai_141511fc0.h"
#include "americas/src/sub_story/game/network/network_141511fd0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fd0.h"
#include "americas/src/sub_story/game/physics/physics_1416de580.h"
#include "americas/src/sub_story/game/peds/peds_1416fdd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1100.h"
#include "americas/src/sub_story/game/physics/physics_141906080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_141a14d20.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/camera/camera_141b8b510.h"
#include "americas/src/sub_story/game/audio/audio_141cd5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/peds/peds_141fa4460.h"
#include "americas/src/sub_story/game/task/ai_141faf310.h"
#include "americas/src/sub_story/game/peds/peds_141faf9a0.h"
#include "americas/src/sub_story/game/task/ai_141fafd10.h"
#include "americas/src/sub_story/game/peds/peds_141fafd40.h"
#include "americas/src/sub_story/game/renderer/renderer_141faff00.h"
#include "americas/src/sub_story/game/task/ai_141fb0050.h"
#include "americas/src/sub_story/game/audio/audio_141fb0130.h"
#include "americas/src/sub_story/game/animation/animation_141fb01c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6ca0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/animation/animation_1422234e0.h"
#include "americas/src/sub_story/game/animation/animation_142223550.h"
#include "americas/src/sub_story/game/animation/animation_1422235c0.h"
#include "americas/src/sub_story/game/peds/peds_1424da980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc90.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/script/script_1428c1500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142950680.h"
#include "americas/src/sub_story/game/stats/stats_142950870.h"
#include "americas/src/sub_story/game/script/script_142e04750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127080.h"
#include "americas/src/sub_story/game/task/ai_1438cfc40.h"
#include "americas/src/sub_story/game/task/ai_1438cfd20.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/physics/physics_144fcd0c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/system/system_1452e70a0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/network/network_145492ab0.h"
#include "americas/src/sub_story/game/network/network_145492b70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/stats/stats_1455689b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b36c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458064f0.h"
#include "americas/src/sub_story/game/physics/physics_14589d4b0.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/peds/peds_1459d8980.h"
#include "americas/src/sub_story/game/animation/animation_145bad5d0.h"
#include "americas/src/sub_story/game/scene/scene_145bd7490.h"
#include "americas/src/sub_story/game/animation/animation_145be5e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"
#include "americas/src/sub_story/game/audio/audio_145cae030.h"

void sub_1428552d0(struct s_1428552d0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_142855310_0 *v3;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct class_1462f8a40 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v3 != NULL) {
            sub_142855310(v3, 1);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_142855310(struct s_142855310_0 *a1, uint8_t a2)
{
    struct s_1418cf8b0_0 *v1;
    struct s_141faf9a0_0 *v2;

    v1 = (struct s_1418cf8b0_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_141511fd0(v1);
    }
    v2 = (struct s_141faf9a0_0 *)a1->f0x40_64;
    if (v2 != NULL) {
        sub_141faf9a0(v2);
    }
    if (a2 == 0) {
        return;
    }
    sub_1416c3fd0(((struct s_14011c5a0_0 *)(a1->f0x50_64)), 0); return;
}

void sub_142855360(struct s_142855360_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_142855360_32 *v3;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_142855360_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v3 != NULL) {
            sub_14198c4f0(((struct s_14198c500_0 *)(v3->f0x50_64)), a2, a3);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1428553b0(struct s_1428553b0_0 *a1, uint32_t a2)
{
    int16_t v1;
    uint64_t v2;
    struct s_1428553b0_32 *v3;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1428553b0_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v3 != NULL) {
            sub_1416c3fd0(((struct s_14011c5a0_0 *)(v3->f0x50_64)), a2);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_142855400(struct s_142855400_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_142855400_32 *v3;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1428553b0_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_14589d520(((struct s_14011c5a0_0 *)(v3->f0x50_64)));
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_142855440(struct s_142855440_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v7;
    struct s_142855440_32 *v3;
    uint64_t v6;
    struct s_142855440_33 *v8;
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint32_t local_b4;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0xce_8 != 1) {
        return;
    }
    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        sub_1405859f0(((struct class_1462f89e0 *)(a1)), ((struct s_1401807d0_0 *)(local_cc)));
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            sub_1405859f0(((struct class_1462f89e0 *)(a1)), ((struct s_1401807d0_0 *)(local_cc)));
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            sub_1405859f0(((struct class_1462f89e0 *)(a1)), ((struct s_1401807d0_0 *)(local_cc)));
            v2 = NULL;
        } else {
            v6 = v4 * v3->f0x8_32;
            v7 = (void *)v3->f0x0_64;
            sub_1405859f0(((struct class_1462f89e0 *)(a1)), ((struct s_1401807d0_0 *)(local_cc)));
            if (v7 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((char *)(v7)) + v6;
                v8 = (struct s_142855440_33 *)sub_1450a16e0(*(uint32_u *)(((char *)(v2)) + 156));
                if (v8 != NULL) {
                    sub_143997e50(v8->f0x154_32, ((void *)(v8->f0x300_64)), ((struct s_1400715f0_33 *)(local_cc)));
                }
            }
        }
    }
    if (*(uint32_u *)local_cc != 0) {
        if (a1->f0xcd_8 == 0) {
            *(v256_u *)local_38 = v256(0, 0, 0, 0);
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            local_a8 = 0;
            sub_1407a0e80(((struct s_14001b020_1 *)(&local_b4)), ((struct s_1401807d0_0 *)(local_cc)), 22, &local_a8, ((uint64_t)(local_58)), ((uint64_t)(local_38)));
            a1->f0xcd_8 = local_b4 != 0;
            if (a1->f0xcc_8 == 1) {
                if (a1->f0xc0_32 != 0) {
                    sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192)));
                    a1->f0xcd_8 = 0;
                }
            }
            a1->f0xc8_32 = *(uint32_u *)&local_cc[8];
            a1->f0xc0_64 = *(uint64_u *)local_cc;
            a1->f0xcc_8 = 1;
        }
    }
    if ((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192))) != 0) {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)local_c0 = a1->f0xc0_64;
        *(uint32_u *)&local_c0[8] = a1->f0xc8_32;
        sub_1419e4e60(v2, ((struct s_14001b020_1 *)(local_c0)), 2, 0, ((uint64_t)(local_98)), ((uint64_t)(local_78)));
        if (a1->f0xcd_8 == 1) {
            sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192)));
        }
        a1->f0xcc_16 = 0;
        a1->f0xce_8 = 0;
    }
    return;
}

struct class_1462f8a70 *class_1462f8a70::ctor(void *a2)
{
    this->vt = ((struct class_1462f8a70_vtbl *)((void *)&g_1462f8a70));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = (uint64_t)a2;
    return this;
}

struct class_1462f8a70 *class_1462f8a70::vf0(uint32_t a2)
{
    struct s_142855650_32 *v1;

    this->ctor_2();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0dd0));
        sub_1458c99b0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1462f8a70::ctor_2()
{
    this->vt = ((struct class_1462f8a70_vtbl *)((void *)&g_1462f8a70));
    return;
}

void sub_1428556b0(struct s_1428556b0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1428556b0_32 *v1;
    struct s_1412e8ba0_0 *v2;
    int16_t v3;
    uint64_t v4;
    uint8_t local_40[9];
    uint32_t local_34;

    a1->f0x14_32 = a2;
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        v1 = (struct s_1428556b0_32 *)a1->f0x180_64;
        if (v1 != NULL) {
            v2 = (struct s_1412e8ba0_0 *)v1->f0x38_64;
            if (v2 != NULL) {
                sub_142855760(v2);
                sub_1412e8ba0(v2, ((struct s_14001b020_1 *)(&local_34)));
                if (local_34 != 0) {
                    sub_1412e8ba0(v2, ((struct s_14001b020_1 *)(local_40)));
                    if ((*(uint8_t *)&local_40[8] & 0xe) == 2) {
                        sub_142855800(v2);
                    }
                }
            }
        }
    }
    v3 = a1->f0x138_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_1428556b0(((struct s_14011c5a0_0 *)(*(uint64_u *)(a1->f0x130_64 + (v4 << 3)))), a2, a3);
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

void sub_142855760(struct s_142855760_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142855760_32 *v2;
    uint8_t local_1c[12];

    v1 = a1->f0x1b0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                a1->f0xce_8 = 1;
                return;
            }
        }
    }
    v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 20);
    if (v4 == 0) {
        return;
    }
    sub_14075e940(((struct s_1405e81e0_0 *)(local_1c)), a1->f0x30_32, v4);
    a1->f0xc0_64 = *(uint64_u *)local_1c;
    a1->f0xc8_32 = *(uint32_u *)&local_1c[8];
    return;
}

void sub_142855800(struct s_142855800_0 *a1)
{
    if (a1->f0xc0_32 != 0) {
        if (a1->f0xcd_8 == 1) {
            sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192)));
            a1->f0xcd_8 = 0;
        }
    }
    a1->f0xc8_32 = *(uint32_u *)&g_14aaeb6f4;
    a1->f0xc0_64 = *(uint64_u *)&g_14aaeb6ec;
    return;
}

void sub_142855850(struct s_142855850_0 *a1)
{
    struct s_142855850_32 *v1;
    struct s_142855850_34 *v2;
    uint32_t v3;
    struct s_140beb420_0 *v4;

    v1 = (struct s_142855850_32 *)a1->f0x20_64;
    v2 = (struct s_142855850_34 *)sub_1401503e0(((struct s_14012d550_32 *)(*(uint64_u *)(v1->f0x28_64 + 72))));
    if (v2 != NULL) {
        v3 = v2->f0x28_32;
        if (v3 != 0) {
            sub_141b8b510(((struct s_14011c5a0_0 *)(v1->f0x50_64)), v3);
        }
    }
    sub_1405798f0(a1);
    v4 = ((struct class_1462f8a10 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
    if (v4 != NULL) {
        sub_140beb420(v4);
    }
    if ((uint8_t)sub_140bec1e0(a1->f0x1cc_32) == 0) {
        sub_1405876f0(a1); return;
    }
    return;
}

void sub_1428558c0(struct s_1428558c0_0 *a1, struct s_14192d780_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 472;
    if (a1->f0x1dc_32 == 0) {
        sub_140d957a0(((struct s_140d95680_0 *)(v1)));
        sub_14192d780(((struct s_140d95680_0 *)(v1)), a2); return;
    }
    if (a1->f0x1e0_8 == 0) {
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v1))) == 0) {
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v1))) == 0) {
                sub_1413a52c0(((struct s_140d95680_0 *)(v1)), 7);
            }
        }
    }
    sub_140d957a0(((struct s_140d95680_0 *)(v1)));
    sub_14192d780(((struct s_140d95680_0 *)(v1)), a2); return;
}

void sub_142855920(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a1)) + (v2 << 3);
        if (*(uint32_u *)v3 * 3600 > a4) break;
        v2 = v2 + 1;
        if (a2 == v2) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
    }
    v1 = *(uint32_u *)(((char *)(v3)) + 4);
    *(uint32_u *)a3 = v1;
    return;
}

int8_t sub_142855950(struct s_142855950_0 *a1)
{
    struct s_142855950_32 *v1;
    struct s_142855950_33 *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = (struct s_142855950_32 *)a1->f0x148_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_142855950_33 *)a1->f0x158_64;
        if (v2 != NULL) {
            v3 = sub_14284e9a0(v2->f0x14_32);
            if ((uint32_t)v3 != 0) {
                sub_142855920(((void *)(v1->f0x8_64)), v1->f0x10_16, &local_c, (uint32_t)v3);
                if (local_c != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1428559b0(struct s_1428559b0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_1408bd070_0 *v2;
    struct s_1428559b0_32 *v3;

    v1 = a1->f0x1b0_32;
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
            v2 = (struct s_1408bd070_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1439eb2f0(v2, *(uint32_u *)*(uint64_u *)(a1->f0x20_64 + 80));
    if (v2 != NULL) {
        v6 = a1->f0x1f8_32;
        if (v6 != 0) {
            sub_141564c90(v2, v6, 0.0, 1.0f, 0, 0, 0);
        }
    }
    return;
}

void sub_142855a50(struct class_1462f8a10 *a1)
{
    if ((uint8_t)sub_141fafd40(a1) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    return;
}

void sub_142855a80(struct class_1462f8a10 *a1)
{
    struct s_142855a80_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    bool v3;
    struct class_1462f8a40 *v5;
    uint128_t v9, v10, v11;
    struct s_142855a80_34 *v12;
    uint32_t v13;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_142855a80_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        v3 = v2 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)(sub_144eb37f0(((void *)(v2 + 64)))));
        }
        v5 = (struct class_1462f8a40 *)a1->f0x20_64;
        v6 = ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v5->f0x38_64)))));
        if (v6 != 0 && v4 == v6) {
            if ((a1->f0x104_32 & 1) == 0) {
                v7 = 6;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v7); return;
            }
        }
        if (v4 != 0) {
            return;
        }
        if (*(uint8_t *)(v5->f0x50_64 + 278) != 0) {
            return;
        }
        if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
            return;
        }
        if (!v3) {
            v8 = ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v2 + 64)))));
            if (v8 != 0) {
                local_78 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_78, &local_58);
                local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v9 = v_fsub32x4(local_68, local_58);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x46afc80046afc800, 0x46afc80046afc800), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return;
                }
            }
        }
        v12 = ((struct s_142855a80_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v13 = (uint32_t)(((uint64_t)v5 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        local_8c = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        *(ptr_u *)local_48 = &local_8c;
        *(ptr_u *)&local_48[8] = (void *)sub_142855d60;
        *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        return;
    }
    sub_142855d40(a1);
    v7 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v7); return;
}

void sub_142855c40(struct class_1462f8a10 *a1)
{
    struct s_141fafd10_0 *v1;
    struct class_1462f89e0 *v2;
    uint64_t v3;

    v1 = (struct s_141fafd10_0 *)a1->f0xb0_64;
    if (v1 == NULL) {
        v2 = ((struct class_1462f89e0 *)(*(ptr_u *)(a1->f0x20_64 + 56)));
        if (((v2 == NULL) | (sub_144fdec90(((struct s_14012eab0_0 *)(v2))) == 0)) == 0) {
            if ((uint8_t)sub_14058bff0(v2->f0x1b0_32) != 0) {
                return;
            }
        }
        sub_142855d40(a1);
        v3 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141fafd10(v1) == 0), 1)) {
        v3 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
    }
    return;
}

void sub_142855cc0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142855cc0_32 *v2;
    void *v6;
    struct s_142855cc0_33 *v7;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct class_1462f8a10 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 64)));
            if (v7 != NULL) {
                sub_141511fc0(((struct s_14012eab0_0 *)(*(uint64_u *)(v7->f0x20_64 + 56))));
                sub_141faf9a0(v7); return;
            }
        }
    }
    return;
}

void sub_142855d40(struct class_1462f8a10 *a1)
{
    if (__builtin_expect(!!((a1->f0x104_8 & 2) != 0), 0)) {
        a1->f0x108_32 = 1;
    }
    return;
}

void sub_142855d60(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142855d60_32 *v2;
    void *v6;
    struct s_1416fdd70_0 *v7;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct class_1462f8a10 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 64)));
            if (v7 != NULL) {
                sub_1416fdd70(v7, 0); return;
            }
        }
    }
    return;
}

void sub_142855dc0(struct s_142855dc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_142855dc0_32 *v2;
    struct s_142855dc0_33 *v6;
    struct s_142855dc0_34 *v8;
    void *v11;
    struct s_1416fdd70_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_142855dc0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (((v11 == NULL) | (v6 == NULL)) == 0) {
            v12 = (struct s_1416fdd70_0 *)v6->f0x40_64;
            if (v12 != NULL) {
                sub_1416fdd70(v12, ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_142855e80(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142855e80_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_142e047a0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_142855ed0(struct s_142855ed0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v13;
    struct s_142855ed0_33 *v2;
    struct s_142855ed0_32 *v3;
    struct s_142855ed0_34 *v7;
    void *v10, *v15;
    uint64_t v11, v16;
    struct s_142855ed0_35 *v12;
    struct s_142855ed0_36 *v14;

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
            v2 = (struct s_142855ed0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = (struct s_142855ed0_35 *)sub_141b61240(v2);
    if (v12 == NULL || v12->f0x898_64 != 0) {
        return;
    }
    v13 = v2->f0x9c_32;
    v14 = (struct s_142855ed0_36 *)sub_140cdd440(v13);
    if (v14 == NULL) {
        return;
    }
    v15 = ((char *)(v10)) + v11;
    v16 = sub_144da10f0(v13);
    if (__builtin_expect(!!(v16 != 0 && v14->f0x10_8 != 0), 0)) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v16 + 848)), 5) != -1) {
            sub_145c79e80(v2, 1, 1);
            sub_141628870(v12, ((struct s_1400016d0_33 *)(v15)), 0, 24, 0xbf800000);
            v14->f0x10_8 = 0;
            return;
        }
    }
    sub_1414ab410(v12, ((struct s_1400016d0_33 *)(v15)));
    v14->f0x10_8 = 0;
    return;
}

void sub_142856030(struct s_142856030_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142856030_32 *v2;
    void *v6;
    uint64_t v7;
    struct s_1418cf8b0_0 *v8;
    struct s_140beb530_0 *v9;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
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
    v7 = v3 * v2->f0x8_32;
    if (a1->f0x4_8 == 1) {
        v8 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v6)) + v7 + 56)));
        if (v8 != NULL) {
            sub_141511fd0(v8);
        }
    }
    v9 = ((struct class_1462f8a10 *)(*(ptr_u *)(((char *)(v6)) + v7 + 64)));
    if (v9 != NULL) {
        sub_140beb530(v9); return;
    }
    return;
}

int32_t sub_1428560b0(struct class_1462f8a10 *a1, void *a2)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2, v6, v12, v40, v41;
    uint64_t v3, v7, v20, v22, v45, v56, v70, v77, v84;
    uint32_t v4, v30, v31, v33, v34, v35, v44, v49, v55, v59, v63, v64, v67, v69, v73, v76, v80, v83,
        v87, v91, v92, v94;
    struct s_1407e7cc0_0 *v5;
    struct class_1462f8a40 *v8, *v18;
    float v9, v14;
    struct s_1428560b0_36 *v10;
    struct s_1428560b0_37 *v11;
    void *v13, *v36, *v37, *v38, *v42, *v43, *v46, *v52, *v53, *v62, *v65, *v68, *v90, *v93, *v95, *v100,
        *v101, *v102;
    int64_t v15, v28, v29;
    struct s_1428560b0_38 *v16;
    struct s_1428560b0_42 *v17;
    struct s_1428560b0_43 *v19;
    struct s_1428560b0_45 *v21;
    uint128_t v23, v24, v25, v26, v99;
    struct s_1428560b0_44 *v27;
    struct s_1428560b0_41 *v32;
    uint8_t v39, v81, v82;
    struct s_1428560b0_46 *v47;
    uint16_t v48, v58, v72, v79, v86;
    bool v50, v51, v60, v61, v74, v75, v88, v89;
    struct s_1428560b0_50 *v54, *v96, *v97;
    struct s_1428560b0_49 *v57;
    struct s_1428560b0_48 *v66;
    struct s_1428560b0_52 *v71;
    struct s_1428560b0_53 *v78;
    struct s_1428560b0_47 *v85;
    struct s_1428560b0_55 *v98;
    uint8_t local_178[72];
    uint8_t local_130[4];
    uint16_t local_12a;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint128_t local_78;

    if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) != 0) {
        return 16;
    }
    if ((uint8_t)sub_144db7790() != 0 && (a1->f0x104_8 & 2) != 0 && a1->f0x30_32 == 1) {
        return 16;
    }
    local_78 = *(uint128_t *)a2;
    if ((uint8_t)sub_140f9eac0(a1, &local_78) != 0) {
        return 3;
    }
    if ((a1->f0x104_8 & 2) == 0) {
        if ((uint8_t)sub_141faf310(((struct class_1462f89e0 *)(*(uint64_u *)(a1->f0x20_64 + 56)))) != 0) {
            v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            *(uint32_u *)local_128 = 128;
            *(uint32_u *)local_130 = 0;
            local_c8 = *(uint128_t *)a2;
            v2 = (uint32_t)sub_1453e2820(v1, &local_c8, 3.25f, ((uint64_t)(local_b8)), 8, ((uint64_t)(local_128)), ((uint64_t)(local_130)), 0);
            if (v2 < 1) goto L_b17;
            v3 = 0;
            do {
                v4 = *(uint32_u *)(((char *)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_178 + (v3 << 3) + 192) - 1780)))) + 232);
                if ((v4 & 0x380000) == 0x180000 || (v4 & 0x3c0000) == 0x100000) {
                    return 5;
                }
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
            goto L_b17;
        }
    }
    v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    *(uint32_u *)local_128 = 160;
    *(uint32_u *)local_130 = 32;
    local_d8 = *(uint128_t *)a2;
    v6 = (uint32_t)sub_1453e2820(v5, &local_d8, 3.25f, ((uint64_t)(local_b8)), 8, ((uint64_t)(local_128)), ((uint64_t)(local_130)), 0);
    if (v6 >= 1) {
        v7 = 0;
        do {
            if ((*(uint32_u *)(((char *)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_178 + (v7 << 3) + 192) - 1780)))) + 232) & 0x380000) == 0x180000) {
                return 5;
            }
            v7 = v7 + 1;
        } while ((uint32_t)v6 != v7);
    }
L_b17:
    if ((a1->f0x104_8 & 2) == 0) {
        v8 = (struct class_1462f8a40 *)a1->f0x20_64;
        v9 = *(float_u *)(v8->f0x50_64 + 128);
        if (v9 > 0.0f) {
            v10 = (struct s_1428560b0_36 *)v8->f0x28_64;
            if (v10->f0x68_64 != 0) {
                if (sub_1401503e0(((struct s_14012d550_32 *)(v10->f0x48_64))) != 0) {
                    v11 = ((struct s_14012eab0_33 *)(*(ptr_u *)&g_14a9ec8e8));
                    v12 = v11->f0x20_32;
                    if (v12 >= 1) {
                        v13 = (void *)v11->f0x18_64;
                        v14 = v9 * v9;
                        v15 = 0;
                        do {
                            v16 = ((struct s_1428560b0_38 *)(*(ptr_u *)(((char *)(v13)) + (v15 << 3))));
                            if (v16 == NULL) goto continue_142856309;
                            *(ptr_u *)&local_128[24] = v11;
                            for (;;) {
                                v17 = (struct s_1428560b0_42 *)v16->f0x8_64;
                                v18 = (struct class_1462f8a40 *)a1->f0x20_64;
                                if ((((void *)v17 == v18) | (v17 == NULL)) == 0) {
                                    v19 = (struct s_1428560b0_43 *)v17->f0x28_64;
                                    v20 = ((uint64_t)(sub_1401503e0(((struct s_14012d550_32 *)(v19->f0x48_64)))));
                                    if (v20 == ((uint64_t)(sub_1401503e0(((struct s_14012d550_32 *)(*(uint64_u *)(v18->f0x28_64 + 72)))))) && v19->f0x68_64 != 0) {
                                        v21 = (struct s_1428560b0_45 *)v17->f0x40_64;
                                        if (v21 != NULL) {
                                            v22 = ((uint64_t)(sub_1407dddb0(((struct class_1462f8a10 *)(v21)))));
                                            if (v22 == 0) {
                                                if ((uint8_t)sub_140e8f260(v21->f0xf0_16, ((void *)(v21->f0xf8_64))) == 0) goto L_b41;
                                                v23 = *(uint128_t *)(((char *)((void *)v21)) + 208);
                                            } else {
                                                local_108 = *(uint128_t *)(v22 + 112);
                                                sub_144dc3790(&local_108, local_128);
                                                v23 = *(uint128_t *)local_128;
                                            }
                                            v24 = v_fsub32x4(*(uint128_t *)a2, v23);
                                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                            if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                                                return 8;
                                            }
                                        }
                                    }
                                }
                            L_b41:
                                v16 = (struct s_1428560b0_38 *)v16->f0x10_64;
                                if (v16 != NULL) continue;
                                v27 = ((struct s_1428560b0_44 *)(*(ptr_u *)&local_128[24]));
                                v28 = (int32_t)v27->f0x20_32;
                                v29 = (int32_t)v15;
                                for (;;) {
                                    v15 = v29 + 1;
                                    if (v15 >= v28) goto break_b25;
                                    v16 = ((struct s_1428560b0_38 *)(*(ptr_u *)(v27->f0x18_64 + (v29 << 3) + 8)));
                                    if (v16 != NULL) break;
                                    v29 = v15;
                                }
                            }
                        continue_142856309:
                            v15 = v15 + 1;
                        } while (v12 != v15);
                    }
                }
            }
        }
    }
break_b25:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_128 = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 0x40;
    local_e8 = *(uint128_t *)a2;
    if ((uint32_t)sub_145286820(((struct s_14001b8c0_0 *)(&local_e8)), local_128) != 0) {
        return 0;
    }
    v30 = a1->f0xe8_32;
    v31 = a1->f0x104_32;
    if (((v30 != 0x1ffff) & (uint8_t)sub_1425e2790(v30)) != 1) {
        if (((uint8_t)v31 & 2) != 0) {
            return 9;
        }
        return 16;
    }
    v32 = ((struct s_1428560b0_41 *)(*(ptr_u *)&g_149df7ab0));
    v33 = v30 & 0x1ffff;
    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
    if ((v30 ^ v34) > 0x1ffff) {
        if (((uint8_t)v31 & 2) != 0) {
            return 9;
        }
        return 16;
    }
    v35 = v32->f0x30_32;
    if ((v34 & v35) != v35) {
        if (((uint8_t)v31 & 2) != 0) {
            return 9;
        }
        return 16;
    }
    v36 = (void *)v32->f0x0_64;
    if (v36 == NULL) {
        if (((uint8_t)v31 & 2) != 0) {
            return 9;
        }
        return 16;
    }
    v37 = ((char *)(v36)) + v33 * v32->f0x8_32;
    v38 = ((char *)(v37)) + 136;
    if (*(int32_u *)v38 < 1 || *(uint32_u *)(((char *)(v37)) + 96) != 0) {
        if (((uint8_t)v31 & 2) != 0) {
            return 9;
        }
        return 16;
    }
    v39 = (v31 & 2) >> 1;
    if ((uint8_t)sub_1455b36c0(((struct s_140e94a20_32 *)(v37)), v39) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452e71e0(((struct s_140e94a20_32 *)(v37)), v39) != 0) {
        return 2;
    }
    if ((uint8_t)sub_142950680(((struct s_140e94a20_32 *)(v37)), v39) != 0) {
        return 12;
    }
    local_f8 = *(uint128_t *)a2;
    if ((uint8_t)sub_141fb6ca0(((struct s_140e94a20_32 *)(v37)), &local_f8) != 0) {
        return 6;
    }
    if ((uint8_t)sub_142950870(((struct s_140e94a20_32 *)(v37))) != 0) {
        return 7;
    }
    v40 = *(uint32_u *)v38;
    if (v40 < 1) {
        return 11;
    }
    v41 = *(uint32_u *)(((char *)(v37)) + 156);
    if (v40 <= v41) {
        return 11;
    }
    v42 = *(ptr_u *)(((char *)(v37)) + 104);
    v43 = ((char *)(v42)) + ((int64_t)v41 << 2);
    v44 = *(uint32_u *)v43;
    v45 = (uint64_t)v44 & 0xffff;
    if (__builtin_expect(!!(v45 == 0xffff), 1)) {
        return 11;
    }
    if ((uint32_t)v45 > 4799) {
        return 11;
    }
    v46 = *(ptr_u *)&g_14a9e88c0;
    v47 = ((struct s_1428560b0_46 *)(*(ptr_u *)(((char *)(v46)) + (v45 << 3) + 3120)));
    if (v47 == NULL) {
        return 11;
    }
    v48 = v47->f0x8_16;
    v49 = v44 >> 16;
    v50 = v48 != 0;
    v51 = v47->f0x48_16 != 0;
    if (v49 >= v48 || (v50 | v51) == 0) {
        return 11;
    }
    v52 = (void *)v47->f0x0_64;
    if (v52 == NULL) {
        return 11;
    }
    v53 = ((char *)(v52)) + (uint64_t)v49 * 52;
    if (*(uint8_t *)(((char *)(v53)) + 44) != 2) {
        return 10;
    }
    if (v41 == 0) {
        if (v40 == 1) {
            v54 = NULL;
        } else {
            v55 = *(uint32_u *)(((char *)(v42)) + 4);
            v56 = (uint64_t)v55 & 0xffff;
            if (v56 == 0xffff) {
                v54 = NULL;
            } else if ((uint32_t)v56 > 4799) {
                v54 = NULL;
            } else {
                v57 = ((struct s_14006a390_1 *)(*(ptr_u *)(((char *)(v46)) + (v56 << 3) + 3120)));
                if (v57 == NULL) {
                    v54 = NULL;
                } else {
                    v58 = v57->f0x8_16;
                    v59 = v55 >> 16;
                    v60 = v58 != 0;
                    v61 = v57->f0x48_16 != 0;
                    if (v59 >= v58 || (v60 | v61) == 0) {
                        v54 = NULL;
                    } else {
                        v54 = (struct s_1428560b0_50 *)((uint64_t)v59 * 52 + v57->f0x0_64);
                    }
                }
            }
        }
        v62 = *(ptr_u *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)*(uint16_u *)(((char *)(v53)) + 20) << 3) + 3120) + 16);
        v63 = *(int16_u *)(((char *)(v53)) + 38);
        v64 = *(uint32_u *)(((char *)(v62)) + ((uint64_t)v63 << 5) + 4);
        v65 = *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v64 << 3) + 3120);
        if (v65 == NULL) {
            v66 = NULL;
        } else {
            v66 = (struct s_1428560b0_48 *)((uint64_t)(v64 >> 16) * 52 + *(uint64_u *)v65);
        }
        if ((void *)v66 == v54) {
            v67 = *(uint32_u *)(((char *)(v62)) + ((uint64_t)(v63 + 1) << 5) + 4);
            v68 = *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v67 << 3) + 3120);
            if (v68 == NULL) {
                v66 = NULL;
            } else {
                v66 = (struct s_1428560b0_48 *)((uint64_t)(v67 >> 16) * 52 + *(uint64_u *)v68);
            }
            if ((void *)v66 == v54) {
                return 15;
            }
        }
    } else if (v41 != v40 - 1) {
        if (v41 < 1) {
            v66 = NULL;
        } else {
            v69 = *(uint32_u *)(((char *)(v43)) - 4);
            v70 = (uint64_t)v69 & 0xffff;
            if (v70 == 0xffff) {
                v66 = NULL;
            } else if ((uint32_t)v70 > 4799) {
                v66 = NULL;
            } else {
                v71 = ((struct s_1428560b0_52 *)(*(ptr_u *)(((char *)(v46)) + (v70 << 3) + 3120)));
                if (v71 == NULL) {
                    v66 = NULL;
                } else {
                    v72 = v71->f0x8_16;
                    v73 = v69 >> 16;
                    v74 = v72 != 0;
                    v75 = v71->f0x48_16 != 0;
                    if (v73 >= v72 || (v74 | v75) == 0) {
                        v66 = NULL;
                    } else {
                        v66 = (struct s_1428560b0_48 *)((uint64_t)v73 * 52 + v71->f0x0_64);
                    }
                }
            }
        }
        if (v40 <= v41 + 1) {
            v54 = NULL;
        } else {
            v76 = *(uint32_u *)(((char *)(v43)) + 4);
            v77 = (uint64_t)v76 & 0xffff;
            if (v77 == 0xffff) {
                v54 = NULL;
            } else if ((uint32_t)v77 > 4799) {
                v54 = NULL;
            } else {
                v78 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v46)) + (v77 << 3) + 3120)));
                if (v78 == NULL) {
                    v54 = NULL;
                } else {
                    v79 = v78->f0x8_16;
                    v80 = v76 >> 16;
                    v81 = v79 != 0;
                    v82 = v78->f0x48_16 != 0;
                    if (v80 >= v79) {
                        v54 = NULL;
                    } else if ((v81 | v82) == 0) {
                        v54 = NULL;
                    } else {
                        v54 = (struct s_1428560b0_50 *)((uint64_t)v80 * 52 + v78->f0x0_64);
                    }
                }
            }
        }
    } else {
        v83 = *(uint32_u *)(((char *)(v43)) - 4);
        v84 = (uint64_t)v83 & 0xffff;
        if (v84 == 0xffff) {
            v66 = NULL;
        } else if ((uint32_t)v84 > 4799) {
            v66 = NULL;
        } else {
            v85 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v46)) + (v84 << 3) + 3120)));
            if (v85 == NULL) {
                v66 = NULL;
            } else {
                v86 = v85->f0x8_16;
                v87 = v83 >> 16;
                v88 = v86 != 0;
                v89 = v85->f0x48_16 != 0;
                if (v87 >= v86 || (v88 | v89) == 0) {
                    v66 = NULL;
                } else {
                    v66 = (struct s_1428560b0_48 *)((uint64_t)v87 * 52 + v85->f0x0_64);
                }
            }
        }
        v90 = *(ptr_u *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)*(uint16_u *)(((char *)(v53)) + 20) << 3) + 3120) + 16);
        v91 = *(int16_u *)(((char *)(v53)) + 38);
        v92 = *(uint32_u *)(((char *)(v90)) + ((uint64_t)v91 << 5) + 4);
        v93 = *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v92 << 3) + 3120);
        if (v93 == NULL) {
            v54 = NULL;
        } else {
            v54 = (struct s_1428560b0_50 *)((uint64_t)(v92 >> 16) * 52 + *(uint64_u *)v93);
        }
        if ((void *)v54 == v66) {
            v94 = *(uint32_u *)(((char *)(v90)) + ((uint64_t)(v91 + 1) << 5) + 4);
            v95 = *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v94 << 3) + 3120);
            if (v95 == NULL) {
                v96 = NULL;
                v54 = (void *)v96 != v66 ? v96 : NULL;
            } else {
                v97 = (struct s_1428560b0_50 *)((uint64_t)(v94 >> 16) * 52 + *(uint64_u *)v95);
                v54 = (void *)v97 != v66 ? v97 : NULL;
            }
        }
    }
    if (__builtin_expect(!!(v66 == NULL), 1)) {
        return 15;
    }
    if (a1->f0x30_32 != 1) {
        v98 = (struct s_1428560b0_55 *)sub_144eb5520(v46, v66, ((struct s_14006a390_1 *)(v53)));
        if (v98 == NULL || (v98->f0x14_8 & 0x40) == 0) {
            return 16;
        }
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 277) != 0) {
            return 16;
        }
        return 14;
    }
    v99 = sub_143126960(((struct s_143126960_0 *)(((uint32_t)((uint64_t)a1->f0x38_8 * 9) << 3) + *(uint64_u *)&g_14a4a03d0)));
    v100 = *(ptr_u *)&g_14a9e88c0;
    *(uint16_u *)local_130 = 0xffff;
    if ((uint8_t)sub_140ec4790(v100, ((struct s_14006a390_1 *)(v53)), v66->f0x14_32, local_130) == 0) {
        return 15;
    }
    v101 = ((char *)(v53)) + 20;
    if ((uint8_t)sub_143127080(*(uint32_u *)v101, (uint32_t)*(int16_u *)local_130, v99) != 0) {
        return 7;
    }
    if (*(int8_t *)(((char *)(v53)) + 17) < 0 || (int8_t)v66->f0x11_8 < 0) {
        return 13;
    }
    if (v54 == NULL) {
        return 16;
    }
    v102 = *(ptr_u *)&g_14a9e88c0;
    local_12a = 0xffff;
    if ((uint8_t)sub_140ec4790(v102, ((struct s_14006a390_1 *)(v53)), v54->f0x14_32, &local_12a) == 0) {
        return 15;
    }
    if ((uint8_t)sub_143127080(*(uint32_u *)v101, (uint32_t)(int16_t)local_12a, v99) != 0) {
        return 7;
    }
    if ((int16_t)v54->f0x10_16 > -1) {
        return 16;
    }
    return 13;
}

int32_t sub_142856a80(struct class_1462f8a10 *a1, void *a2)
{
    uint8_t v1;
    int32_t v2, v3, v6, v16;
    uint128_t v4, v5, v7, v8, v9, v13, v15;
    uint64_t v10, v11, v12, v14, v17, v18, v19, v21, v22, v23, v24;
    float v20;
    uint8_t local_378[44];
    uint8_t local_34c[4];
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[208];
    uint8_t local_258[496];

    v1 = a1->f0x38_8;
    if (v1 == 255) {
        v2 = 4;
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)v1 * 72 + 40);
    }
    v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 24);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x41a00000;
    } else {
        ((void (*)(FD_ANYARGS))sub_142856cd0)(v3,   &v5);
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), v5, u128(0x41a0000041a00000, 0x41a0000041a00000));
    }
    v6 = a1->f0xe0_32;
    v7 = cosf(v6);
    v8 = as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, -1, 4);
    *(uint128_t *)&local_328[192] = *(uint128_t *)a2;
    sub_142856e40(a1, local_34c);
    if (*(uint16_u *)local_34c == 0xffff) {
        if (!(v2 < 2)) {
            v12 = 1;
            v13 = *(uint128_t *)a2;
            v14 = (uint64_t)local_258;
            do {
                v10 = v12 + 1;
                v15 = (uint128_t)as_u32((float)(int32_t)v12);
                v13 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13);
                *(uint128_t *)v14 = v13;
                v12 = v10;
                v14 = v14 + 16;
            } while (v2 != v12);
            v11 = (uint64_t)local_34c;
        } else {
            v10 = 1;
            v11 = (uint64_t)local_34c;
        }
    } else {
        v16 = *(uint32_u *)local_34c;
        local_338 = v9;
        sub_140e94200(((struct s_140c06c60_0 *)(local_328)), v16, &local_338);
        if (__builtin_expect(!!(!(v2 < 2)), 1)) {
            v11 = v2;
            v10 = 1;
            v17 = (uint64_t)local_258;
            do {
                sub_140e93eb0(((struct s_140e93e70_0 *)(local_328)), insert128(v4, as_u32(as_f32((uint32_t)v4) * (float)(int32_t)v10), 0, 32));
                v10 = v10 + 1;
                *(uint128_t *)v17 = *(uint128_t *)&local_328[48];
                v17 = v17 + 16;
            } while (v11 != v10);
        } else {
            v10 = 1;
            v11 = (uint64_t)local_34c;
        }
        *(uint32_u *)&local_328[148] = 0;
        v18 = *(uint64_u *)&local_328[152];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint32_u *)&local_328[144] = 0;
        *(uint64_u *)&local_328[152] = 0;
        *(uint32_u *)&local_328[132] = 0;
        v19 = *(uint64_u *)&local_328[136];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    v20 = as_f32((uint32_t)v4) * 1.25f;
    v21 = v10 << 4;
    v22 = 0;
    v23 = 1;
    v24 = (v11 & 0xffffffffffffff00) | 1;
    do {
        local_348 = *(uint128_t *)(local_378 + v22 + 272);
        if ((uint8_t)sub_140b72440(&local_348, v20) != 0) break;
        v24 = (v24 & 0xffffffffffffff00) | (uint8_t)(v23 < (uint32_t)v10);
        v22 = v22 + 16;
        v23 = v23 + 1;
    } while (v21 != v22);
    return (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & 1);
}

void sub_142856cd0(uint32_t a1)
{
    struct s_142856cd0_32 *v1;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v17, v20, v21, v24, v26, v27, v28, v29;
    void *v3, *v8, *v11, *v16, *v22, *v25;
    uint128_t v5, v9, v19, v23;
    uint64_t v18;

    v1 = ((struct s_142856cd0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1808;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 112) != a1) goto continue_142856d49;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = v1->f0x8_32;
                if (v15 == 0) {
                    return;
                }
                v17 = v15 - 1;
                v16 = (void *)v1->f0x10_64;
                v18 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 1808 + (uint64_t)(v13 & 0xf) * 112 + 48);
                v19 = (uint8_t)v18 & 0x7f;
                v20 = (uint32_t)v18 >> 7;
                for (;;) {
                    v21 = v20 & v17;
                    v22 = ((char *)(v16)) + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(((char *)(v25)) + (v27 << 4)) != v18) goto continue_142856df3;
                            if (((v21 << 4) | v27) == -1) {
                                return;
                            }
                            return;
                        continue_142856df3:
                            v28 = (v26 - 1) & v26;
                            v26 = v28;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return;
                    }
                    v20 = v21 + 1;
                }
            continue_142856d49:
                v29 = (v12 - 1) & v12;
                v12 = v29;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

uint64_t sub_142856e40(struct class_1462f8a10 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    struct s_142856e40_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    int32_t v9, v10;
    uint8_t local_88[104];

    v1 = a1->f0xe8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v3 * v2->f0x8_32;
                    v8 = ((char *)(v6)) + v7;
                    v9 = *(uint32_u *)(((char *)(v8)) + 136);
                    if (v9 >= 1) {
                        v10 = *(uint32_u *)(((char *)(v8)) + 156);
                        if (__builtin_expect(!!(v9 <= v10), 0)) {
                            v11 = 0xffffffff;
                        } else {
                            v7 = *(uint64_u *)(((char *)(v8)) + 104);
                            v11 = *(uint32_u *)(v7 + ((int64_t)v10 << 2));
                        }
                        *(uint32_u *)a2 = v11;
                        return v7;
                    }
                }
            }
        }
    }
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_88)));
    *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    *(uint32_u *)&local_88[16] = 0x41a00000;
    *(uint32_u *)&local_88[52] = 2048;
    *(uint64_u *)&local_88[20] = 0x7ffffffffffff;
    *(uint32_u *)&local_88[100] = 0x40800000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_88)), 0);
    v7 = ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_88, 0);
    if (*(uint16_u *)&local_88[56] == 0xffff) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)&local_88[56];
    }
    *(uint32_u *)a2 = (uint8_t)v7 != 0 ? v12 : 0xffffffff;
    return v7;
}

int32_t sub_142856f50(struct class_1462f8a10 *a1, struct s_142856f50_1 *a2)
{
    uint64_t rsi;
    int32_t v1, v46;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    struct s_142856f50_32 *v5;
    struct s_142856f50_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_140e95480_0 *v45;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a2->f0xc_32;
    if (!(v1 < 1)) {
        v3 = ((char *)((void *)a1)) + 304;
        v4 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v5 = (struct s_142856f50_32 *)sub_140578db0(a2->f0xc_32, ((void *)(a2->f0x10_64)), v4);
            if (v5 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xbcfa40bf, v4)   == 0) goto continue_b9;
            v6 = (struct s_142856f50_33 *)v5->f0x48_64;
            if (v6 == NULL) goto continue_b9;
            local_158 = *(uint128_t *)(((char *)((void *)v6)) + 16);
            v7 = sub_1413b1aa0(v6->f0x20_32);
            if (v6->f0x5d_8 == 1) {
                if ((uint8_t)sub_1428579e0(a1, &local_158, local_128, v3) != 0) {
                    v8 = *(uint128_t *)&local_128[32];
                    v9 = *(uint128_t *)&local_128[16];
                    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
                    v15 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = (uint32_t)v14;
                    v23 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
                    v24 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v16));
                    v25 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
                    v26 = rcpps(v25);
                    v27 = v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26));
                    v28 = (uint32_t)v24;
                    v29 = v_fmuladd32x4(v_fneg32x4(v23), v23, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v30 = rsqrtps(v29);
                    v31 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v32 = v_fcmp_ugt32x4(v_fadd32x4(v31, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v31, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                    v33 = v_select32x4(v32, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29), v14, 1, 3), v_shuffle64x2(v14, v23, 1, 2), 2, 0, 6, 4), v_fmul32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
                    v34 = v_select32x4(v32, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v23, 1, 3), v23, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27));
                    v35 = rcpps(v33);
                    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
                    v37 = rcpps(v36);
                    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                    v40 = v_fmul32x4(v39, v39);
                    v41 = v_fmul32x4(v40, v40);
                    v42 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
                    v44 = v32 & v_select32x4(v_fcmp_oeq32x4(v33, v42), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v42), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43));
                    local_158 = *(uint128_t *)&local_128[48];
                    v7 = v_shuffle32x4(v44, v44, 2, 3, 4, 5);
                }
            }
            local_148 = local_158;
            if ((uint32_t)sub_1428560b0(a1, &local_148) == 16) {
                v45 = (struct s_140e95480_0 *)a1->f0x28_64;
                sub_140e95480(v45, v6, ((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x3eb43c60)   == 0 ? 0 : (uint64_t)v5)), 0, 0);
                local_138 = local_158;
                sub_140e8fec0(((struct s_14012eab0_0 *)(a1)), &local_138, v7, 2, 0);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b9:
            v46 = v4 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v46 < v1);
            v4 = v46;
        } while (v4 != (uint32_t)v1);
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142857420(struct class_1462f8a10 *a1)
{
    struct s_142857420_32 *v1;
    struct s_142857420_33 *v2;
    struct s_1428574f0_1 *v3;
    struct s_142857420_34 *v4;
    uint16_t v5;
    uint64_t v6, v7, v9, v11;
    struct s_14032a1b0_0 *v8;
    struct s_142857420_36 *v10;

    v1 = (struct s_142857420_32 *)a1->f0x28_64;
    v2 = (struct s_142857420_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1428574f0_1 *)v2->f0x18_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if ((uint8_t)sub_1428574f0(a1, v3) != 0) {
                return;
            }
            v1 = (struct s_142857420_32 *)a1->f0x28_64;
        }
    }
    v4 = (struct s_142857420_34 *)v1->f0xd0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x20_16;
    if (v5 == 0) {
        return;
    }
    v6 = (uint64_t)v5 * 184;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_14012e0f0_33 *)(*(ptr_u *)(*(uint64_u *)(v4->f0x18_64 + v7 + 176) + 24)));
        if (v8 == NULL || (void *)v8 == v3) goto continue_b14;
        v9 = sub_14032a110(v8, 0, 1);
        v10 = (struct s_142857420_36 *)sub_1413b19f0(v8, (uint32_t)v9);
        if (v10 == NULL) {
            v11 = sub_1428574f0(a1, v8);
        } else {
            v11 = sub_142856f50(a1, ((struct s_14004cb50_0 *)(v10->f0x58_64)));
        }
        if ((uint8_t)v11 != 0) {
            return;
        }
    continue_b14:
        v7 = v7 + 184;
        if (v6 == v7) {
            return;
        }
    }
}

int32_t sub_1428574f0(struct class_1462f8a10 *a1, struct s_1428574f0_1 *a2)
{
    uint64_t rsi;
    int32_t v1;
    uint64_t v2, v4, v5, v6;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    void *v7;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a2->f0x44_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v4 = (int64_t)v1 * 704;
        *(ptr_u *)&local_178[24] = ((char *)((void *)a1)) + 304;
        *(uint64_u *)&local_178[32] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_178[40] = 0x3fc90fdb3fc90fdb;
        v5 = 0;
        v6 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v7 = (void *)(a2->f0x48_64 + v5);
            *(uint128_t *)local_178 = *(uint128_t *)(((char *)(v7)) + 16);
            v8 = sub_1413b1aa0(*(uint32_u *)(((char *)(v7)) + 32));
            v9 = v_fsub32x4(*(uint128_t *)local_178, v3);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x46afc80046afc800, 0x46afc80046afc800), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b7;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 93) == 1), 1)) {
                if ((uint8_t)sub_1428579e0(a1, local_178, local_128, ((void *)(*(uint64_u *)&local_178[24]))) != 0) {
                    v12 = *(uint128_t *)&local_128[32];
                    v13 = *(uint128_t *)&local_128[16];
                    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = rsqrtps(v16);
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
                    v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                    v21 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v19, v_shuffle32x4(v13, v13, 1, 2, 4, 7)));
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    v26 = (uint32_t)v18;
                    v27 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
                    v28 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v20));
                    v29 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                    v30 = rcpps(v29);
                    v31 = v_fmuladd32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30));
                    v32 = (uint32_t)v28;
                    v33 = v_fmuladd32x4(v_fneg32x4(v27), v27, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v34 = rsqrtps(v33);
                    v35 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v36 = v_fcmp_ugt32x4(v_fadd32x4(v35, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v35, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                    v37 = v_select32x4(v36, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33), v18, 1, 3), v_shuffle64x2(v18, v27, 1, 2), 2, 0, 6, 4), v_fmul32x4(v31, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
                    v38 = v_select32x4(v36, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v28, v27, 1, 3), v27, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31));
                    v39 = rcpps(v37);
                    v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v38);
                    v41 = rcpps(v40);
                    v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v43 = v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40);
                    v44 = v_fmul32x4(v43, v43);
                    v45 = v_fmul32x4(v44, v44);
                    v46 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42 & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[32]), v43)));
                    v48 = v36 & v_select32x4(v_fcmp_oeq32x4(v37, v46), v_select32x4(v_fcmp_olt32x4(0, v38), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v37, v46), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v38, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47));
                    *(uint128_t *)local_178 = *(uint128_t *)&local_128[48];
                    v8 = v_shuffle32x4(v48, v48, 2, 3, 4, 5);
                }
            }
            local_148 = *(uint128_t *)local_178;
            if (__builtin_expect(!!((uint32_t)sub_1428560b0(a1, &local_148) == 16), 0)) {
                sub_140e95480(((struct class_1461f6560 *)(a1->f0x28_64)), v7, 0, 0, 0);
                local_138 = *(uint128_t *)local_178;
                sub_140e8fec0(((struct s_14012eab0_0 *)(a1)), &local_138, v8, 2, 0);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b7:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint64_t)v1);
            v5 = v5 + 704;
            v6 = v6 + 1;
        } while (v4 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1428579e0(struct class_1462f8a10 *a1, void *a2, void *a3, void *a4)
{
    struct s_1428579e0_32 *v1;
    uint32_t v2;
    v256_t v3;
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint32_u *)a4 = 0xffffffff;
    v1 = (struct s_1428579e0_32 *)sub_144e929d0(a1->f0x3c_32);
    if (v1 != NULL && (v1->f0x84_8 & 8) != 0) {
        local_78 = *(uint128_t *)a2;
        sub_14126cda0(local_68, &local_78);
        v2 = *(uint32_u *)local_68;
        *(uint32_u *)a4 = v2;
        if ((uint16_t)v2 != 0xffff) {
            sub_1418d1100(((struct s_14025f410_0 *)(sub_14120ab50(v2))), ((struct s_140218480_32 *)(local_68)), v1);
            v3 = *(v256_u *)local_68;
            *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_68[32];
            *(v256_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

void sub_142857a80(struct s_140e8fec0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_140e8fec0(a1, &local_18, 0.0f, 6, 0);
    return;
}

void sub_142857ab0(struct s_142857ab0_0 *a1)
{
    if (a1->f0xc8_32 != 6) {
        return;
    }
    a1->f0xc8_32 = 0;
    sub_1413b17e0(a1); return;
}

void *sub_142857ad0(uint32_t a1)
{
    struct s_142857ad0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149df7ab0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

uint64_t sub_142857b20(uint32_t a1)
{
    return sub_142857b30(a1);
}

uint64_t sub_142857b30(uint32_t a1)
{
    struct s_142857b30_32 *v1;
    int32_t v2;
    void *v3, *v4, *v5;
    uint32_t v6, v7, v8, v9;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1478b0b58));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x0_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v7 = 0;
        do {
            v8 = v7 & 0x1ffff;
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & v6) != 0) goto continue_142857b77;
            v3 = ((char *)(v4)) + v8 * v1->f0x8_32;
            if (*(uint32_u *)*(uint64_u *)(((char *)(v3)) + 48) == a1) {
                return (uint64_t)v3;
            }
        continue_142857b77:
            v9 = v7 + 1;
            v7 = v9;
        } while ((uint32_t)v2 != v7);
        v3 = NULL;
    }
    return (uint64_t)v3;
}

int8_t class_1462f8a40__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x830b8272);
}

void *class_1462f8a40__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x830b8272;
    return a2;
}

void sub_142857bc0(struct s_142857bc0_0 *a1)
{
    struct s_142857c10_0 *v1;

    sub_142855310(a1, 0);
    sub_1416de580(a1);
    sub_1416c3fd0(((struct s_14011c5a0_0 *)(a1->f0x50_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v1 = ((struct s_140beb4d0_0 *)(*(ptr_u *)(a1->f0x50_64 + 344)));
    if (v1 != NULL) {
        sub_142857c10(v1);
    }
    sub_1459d8a40(((struct s_14012eab0_0 *)(a1->f0x38_64)), ((struct s_14012eab0_0 *)(a1->f0x40_64))); return;
}

uint64_t sub_142857c10(struct s_142857c10_0 *a1)
{
    uint64_t v1;

    sub_141a14d20(a1, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_141906080)(a1, 0,   &v1);
    a1->f0x18_32 = 0;
    return v1;
}

int32_t sub_142857c40(void)
{
    uint64_t rsi;
    struct s_142857c40_32 *v1;
    int32_t v2, v11;
    uint64_t v3;
    uint32_t v4, v6, v9;
    struct s_142857c40_33 *v5;
    void *v7, *v8;
    struct s_142857c40_35 *v10;
    uint32_t local_34;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v6 = v4 & 0x1ffff;
            v7 = (void *)v5->f0x0_64;
            if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b9;
            v8 = ((char *)(v7)) + v6 * v5->f0x8_32;
            if ((uint8_t)sub_140be9fe0(*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 80) + 360)) == 0) goto continue_b9;
            sub_140bea090(v8, &local_34);
            v9 = local_34;
            if (v9 != 0) {
                v10 = (struct s_142857c40_35 *)sub_144f61f30(v9);
                if (v10 != NULL && v10->f0x344_8 != 7) goto continue_b9;
            }
            if (*(uint8_t *)(((char *)(v8)) + 200) == 0) {
                sub_140bea100(((struct class_1462f8a40 *)(v8)));
                if (v1->f0xc_32 != v1->f0x10_32) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        continue_b9:
            v11 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v11 < v2);
            v4 = v11;
        } while (v4 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_142857d20(struct s_142857d20_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_142857d20_32 *v1;
    struct s_142857d20_33 *v2;
    uint32_t v3, v6, v8, v10, v13, v15;
    struct s_142857d20_34 *v4;
    uint8_t v5;
    struct s_142857d20_35 *v7, *v11;
    struct s_142857ee0_0 *v9;
    struct s_142223550_1 *v12;
    uint64_t v14, v16;
    struct class_1462b03e0 *v17;
    uint8_t local_128[16];
    uint8_t local_118[224];

    v1 = (struct s_142857d20_32 *)sub_14026adf0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142857d20_33 *)sub_145492ab0(((struct s_140309840_32 *)(sub_140bea0f0())), 43, v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_142857d20_34 *)sub_144f61f30(v3);
    if (v4 == NULL || v4->f0x344_8 == 7) {
        return 0;
    }
    v5 = a1->f0xd8_8;
    if ((a4 | (v5 > a3)) != 1) {
        return 0;
    }
    v6 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((a3 > 253) | (v3 == v6)) != 0), 0)) {
        if (v5 == a3) {
            return 0;
        }
        a1->f0xd8_8 = a3;
    } else {
        v7 = (struct s_142857d20_35 *)a1->f0x38_64;
        if (v7 != NULL) {
            v8 = v7->f0x1cc_32;
            if (v8 != -1) {
                v9 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aad3cd0));
                v10 = *(uint32_u *)(((char *)(sub_144f61f30(v6))) + 840);
                if ((uint8_t)sub_142857ee0(v9, v8, v10, 1) == 0) {
                    v11 = (struct s_142857d20_35 *)a1->f0x38_64;
                    v11->f0x20d_8 = 1;
                    sub_1405876f0(v11);
                }
            }
        }
        v12 = (struct s_142223550_1 *)sub_145492b70(((struct class_14618c2a0 *)(v2)), 43, v1);
        sub_1422235c0(((struct class_14618c2a0 *)(v2)), v12);
        sub_142223550(((struct s_1422234e0_0 *)(*(uint64_u *)(((char *)(sub_144f61f30(*(uint32_u *)a2))) + 888))), v12);
        if (a1->f0xd8_8 != a3) {
            a1->f0xd8_8 = a3;
        }
    }
    v13 = *(uint32_u *)(((char *)(sub_144f61f30(*(uint32_u *)a2))) + 840);
    v15 = *(uint32_u *)a1->f0x50_64;
    v14 = v1->f0x8_64;
    v16 = v1->f0x0_64;
    *(uint32_u *)local_128 = v16;
    *(uint32_u *)&local_128[4] = (uint32_t)(v16 >> 32);
    *(uint32_u *)&local_128[8] = v14;
    *(uint32_u *)&local_128[12] = (uint32_t)(v14 >> 32);
    ((struct class_146255580 *)((struct class_146255580 *)local_118))->ctor(local_128, v15, v13, a3);
    v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v17->vt->vf1(v17, local_118, 0, v13);
    ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    return 1;
}

int32_t sub_142857ee0(struct s_142857ee0_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v4, v6, v7, v11, v13, v15;
    bool v5, v12, v17, v21;
    void *v8;
    struct s_142857ee0_32 *v10;
    uint64_t v14, v16, v18, v19, v20;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a4;
    v1 = a3;
    v2 = a1->f0x0_32;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            if (a2 < 0) {
                v6 = 0;
                sub_140323580(a1);
                return v6;
            }
            v7 = a1->f0x1c_32;
            if (v7 == 0) {
                v6 = 0;
                sub_140323580(a1);
                return v6;
            }
            v8 = (void *)a1->f0x20_64;
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(((char *)(v8)) + (v9 << 3)) == (uint32_t)a2) break;
                v9 = v9 + 1;
                if (v7 == v9) {
                    v6 = 0;
                    sub_140323580(a1);
                    return v6;
                }
            }
            v10 = ((struct s_140c637a0_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v9 << 3))));
            if (__builtin_expect(!!(v10 != NULL && (v10->f0x5c2_8 & 0x20) == 0), 0)) {
                sub_145be5e60(((struct s_145be5e60_0 *)(((char *)((void *)v10)) + 1072)), a3, local_49);
                v6 = (v1 & 0xffffffffffffff00) | 1;
                sub_140323580(a1);
                return v6;
            }
            v6 = 0;
            sub_140323580(a1);
            return v6;
        }
        v11 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
        v12 = v2 == v11;
        if (v2 != v11) {
            v2 = v12 ? v3 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x8_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x8_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x8_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_48) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v2 = v3;
    }
}

float sub_142858030(struct s_142858030_0 *a1, struct s_142858030_0 *a2)
{
    if (a1 == NULL) {
        if (a2 == NULL) {
            return 0.0f;
        }
        a1 = a2;
    }
    return as_f32(a1->f0xe0_32);
}

void sub_142858050(struct s_142858050_0 *a1, uint8_t a2)
{
    struct s_1428552d0_0 *v1;

    v1 = (struct s_1428552d0_0 *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_142855310(a1, a2); return;
    }
    sub_1428552d0(v1); return;
}

void sub_142858070(struct s_142858070_0 *a1, struct s_144fdec90_0 *a2, struct s_1438cfc40_1 *a3)
{
    struct s_142858070_32 *v1;
    struct s_142858070_33 *v2;
    struct s_1438cfc40_0 *v3;

    v1 = (struct s_142858070_32 *)sub_144fdec90(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ecebe0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142858070_33 *)a1->f0x48_64;
    if (v2 != NULL && v2->f0x18_64 != 0) {
        v3 = (struct s_1438cfc40_0 *)sub_1424da980(((struct s_140d8cb00_34 *)(a1)));
        if (v3 != NULL) {
            sub_1438cfc40(v3, a3); return;
        }
    }
    return;
}

uint64_t sub_1428580d0(struct s_1428580d0_0 *a1, struct s_144fdec90_0 *a2, struct s_1438cfd20_1 *a3)
{
    struct s_1428580d0_32 *v1;
    struct s_1428580d0_33 *v2;
    struct s_1428580d0_34 *v3;

    v1 = (struct s_1428580d0_32 *)sub_144fdec90(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ecebe0(v1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1428580d0_33 *)a1->f0x48_64;
    if (v2 != NULL && v2->f0x18_64 != 0) {
        v3 = (struct s_1428580d0_34 *)sub_145cae030(a1);
        if (v3 != NULL) {
            return sub_1438cfd20(v3->f0x14c_32, a3);
        }
    }
    return 0;
}

void sub_142858140(struct s_142858140_0 *a1, struct s_140872980_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v12;
    void *v6, *v9, *v13;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0xac_32;
    if (v1 != a1->f0xa8_32) {
        v2 = v1;
        v3 = a1->f0xb0_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xac_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0xb0_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b6;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                *(ptr_u *)v9 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v9);
                }
            continue_b6:
                v8 = v8 + 8;
            } while (v7 != v8);
            do {
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v11 != NULL) {
                    sub_1450cb0e0(v11, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = ((char *)(v6)) + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        v12 = a1->f0xb0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0xb0_64 = v3;
        a1->f0xa8_32 = v4;
        v2 = a1->f0xac_32;
    }
    a1->f0xac_32 = v2 + 1;
    v13 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 3));
    if (v3 != 0) {
        *(uint64_u *)v13 = 0;
    }
    sub_140872980(v13, a2);
    sub_140d3ba90(a1); return;
}

void sub_142858260(struct s_142858260_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    struct s_1450cb0e0_0 *v5;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v6 = v1 - 1;
    if (v3 != v6) {
        sub_140872980(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v2)) + (v6 << 3)))));
        v2 = (void *)a1->f0xb0_64;
        v3 = a1->f0xac_32 - 1;
        v6 = v3;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
    }
    v7 = ((char *)(v2)) + (v3 << 3);
    a1->f0xac_32 = v6;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, v7);
    }
    *(uint64_u *)v7 = 0;
    return;
}

void *sub_1428582f0(struct s_1428582f0_0 *a1, float a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    float v5;
    uint128_t v6, v7, v8;
    uint128_t local_a8;
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0xb0_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b6;
        local_78 = *(uint128_t *)a3;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4, &local_78)   != 0), 0)) {
            return v4;
        }
        VCALL(v4, 13)(v4, &local_88, &local_98);
        VCALL(v4, 15)(v4, &local_a8);
        v5 = a2 + as_f32(local_98);
        v6 = v_fsub32x4(local_88, local_a8);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            return v4;
        }
        v3 = a1->f0xac_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return NULL;
}

int8_t sub_142858400(void)
{
    sub_145bd7490(2);
    sub_145bad5d0(2);
    return 1;
}

void sub_142858420(uint64_t a1, uint64_t a2)
{
    *(uint8_t *)&g_146924a3e = (uint8_t)sub_1409d3e70(0xaee91fcc, (a2 & 0xffffffffffffff00) | *(uint8_t *)&g_146924a3e);
    return;
}

int32_t sub_142858440(uint64_t a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v3, v4, v5, v12, v22, v30, v40, v46, v49, v52, v53, v61, v65, v69, v72, v81, v82;
    int32_t v6, v7, v10, v27, v48, v50;
    uint64_t v8, v9, v14, v15, v17, v18, v19, v20, v23, v26, v28, v32, v33, v35, v36, v41, v42, v45, v47,
        v54, v56, v57, v58, v59, v62, v66, v68, v74, v77, v78, v79, v80;
    struct s_142858440_37 *v11;
    void *v13, *v24, *v25, *v43, *v63, *v64, *v67;
    struct s_142858440_38 *v16;
    bool v21, v60;
    uint16_t v29, v31, v34, v38, v70, v75, v76;
    struct s_142858440_32 *v37;
    struct s_142858440_33 *v39;
    int8_t v44;
    int16_t v51;
    struct s_142858440_36 *v55;
    struct s_142858440_35 *v71;
    uint8_t v73;
    uint8_t local_e4;
    uint8_t local_e3;
    uint8_t local_e2;
    uint8_t local_e1[57];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;

    if (__builtin_expect(!!(*(uint32_u *)a1 == 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)(a1 + 28);
    if (v1 == 0) {
        v2 = *(uint32_u *)(a1 + 24);
        if (v2 != 0) {
            sub_14012f050(((struct s_1400554e0_0 *)(&local_88)), v2);
            *(uint64_u *)(a1 + 280) = local_88;
            rdi = (uint64_t)&local_88;
        }
    } else {
        *(uint64_u *)(a1 + 296) = ((uint64_u)(sub_1412c2690(v1)));
        *(uint32_u *)(a1 + 24) = 0;
    }
    if (*(uint64_u *)(a1 + 296) == 0 && *(uint32_u *)(a1 + 280) == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(a1 + 136);
    if (v3 != 0) {
        *(uint64_u *)(a1 + 328) = sub_142858ec0(v3);
    }
    v4 = *(uint32_u *)(a1 + 148);
    if (v4 != 0) {
        *(uint64_u *)(a1 + 336) = ((uint64_u)(sub_142858ef0(v4)));
    }
    if (*(uint32_u *)(a1 + 120) != 0) {
        *(uint8_t *)(a1 + 419) = 1;
    }
    v5 = *(uint32_u *)(a1 + 116);
    if (v5 == 0) {
        v6 = *(uint32_u *)(a1 + 100);
        if (v6 >= 1) {
            v7 = *(uint32_u *)(a1 + 104);
            if (v7 >= 1) {
                v8 = *(uint64_u *)&g_146df5b88;
                v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_146df5b88 = v9;
                v10 = f32_to_i32_trunc((float)(v7 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
                if (v6 + v10 >= 2) {
                    v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1478b0d88));
                    v12 = (uint32_t)v6 + (uint64_t)(uint32_t)v10 - 1;
                    if (v11->f0xc_32 - v11->f0x10_32 < v12) {
                        return 0;
                    }
                    *(uint32_u *)&local_e1[5] = v12;
                    v13 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                    rdi = 0;
                    for (;;) {
                        v14 = rdi + 1;
                        sub_145534890(&local_88, ((void *)("%s_%02d")), sub_144da8040(1, *(uint32_u *)a1), (uint32_t)v14);
                        v15 = sub_144fc1290(1, &local_88);
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0d88));
                        v17 = v16->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v17 != 0x1fffe) goto continue_142858956;
                            __trap("bp");
                        continue_142858956:
                            v18 = (uint64_t)(uint32_t)v17 << 2;
                            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                            v21 = v17 == v20;
                            if (__builtin_expect(!!(v17 != v20), 0)) {
                                v17 = v21 ? v17 : v20;
                            } else {
                                break;
                            }
                        }
                        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                        v23 = v16->f0x28_64 + v18;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                        v24 = (void *)v16->f0x0_64;
                        if (v24 == NULL) {
                            __trap("bp");
                        }
                        v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                        if (v16->f0x18_64 != 0) {
                            sub_14004c030(v16, v25);
                        }
                        sub_14116b6e0(((struct s_14116b6e0_0 *)(v25)));
                        *(ptr_u *)(((char *)(v13)) + (rdi << 3)) = v25;
                        sub_141fb01c0(((struct s_141fb01c0_0 *)(v25)), ((struct s_141fb01c0_1 *)(a1)));
                        *(uint32_u *)v25 = v15;
                        v26 = a1 + 112;
                        v27 = *(uint32_u *)v26;
                        if (v27 >= 1) {
                            *(uint32_u *)(((char *)(v25)) + 112) = v27 * (uint32_t)v14;
                        }
                        *(uint64_u *)(((char *)(v25)) + 320) = a1;
                        if (v14 != v12) {
                            rdi = v14;
                        } else {
                            break;
                        }
                    }
                    v28 = a1 + 312;
                    v29 = *(uint16_u *)v28;
                    v30 = *(uint32_u *)&local_e1[5];
                    if (v29 == (uint16_t)v30 || *(uint16_u *)(a1 + 314) == 0) {
                        v31 = v29;
                    } else {
                        v32 = *(uint64_u *)(a1 + 304);
                        if (v32 == 0) {
                            v31 = v29;
                        } else {
                            sub_144d9c130(v32);
                            v31 = *(uint16_u *)v28;
                        }
                    }
                    if (__builtin_expect(!!(v31 != (uint16_t)v30), 0)) {
                        *(uint16_u *)v28 = v30;
                        *(uint16_u *)(a1 + 314) = v30;
                        if ((uint16_t)v30 == 0) {
                            *(uint64_u *)(a1 + 304) = 0;
                            *(uint32_u *)v26 = 0;
                            goto L_b98;
                        }
                        v33 = sub_144d9c140(8, (uint32_t)(uint16_t)v30 << 3);
                        *(uint64_u *)(a1 + 304) = v33;
                        v34 = *(uint16_u *)v28;
                    } else {
                        v34 = v30;
                        v33 = *(uint64_u *)(a1 + 304);
                    }
                    if (v34 != 0) {
                        v35 = (uint32_t)v34 << 3;
                        v36 = 0;
                        do {
                            *(uint64_u *)(v33 + v36) = *(uint64_u *)(((char *)(v13)) + v36);
                            v36 = v36 + 8;
                        } while (v35 != v36);
                    }
                    *(uint32_u *)v26 = 0;
                    if (((v13 == NULL) | ((uint16_t)v30 == 0)) == 0) {
                        sub_144d9c130(((uint64_t)(v13)));
                    }
                }
            }
        }
    } else {
        v37 = (struct s_142858440_32 *)sub_142858f20(v5);
        if (v37 != NULL) {
            v38 = v37->f0x10_16;
            *(uint64_u *)&local_e1[25] = v38;
            if (v38 != 0) {
                v39 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1478b0d88));
                rdi = v37->f0x8_64;
                v40 = *(uint32_u *)(rdi + 32);
                if (v39->f0xc_32 - v39->f0x10_32 < v40) {
                    return 0;
                }
                *(uint32_u *)&local_e1[1] = 0;
                *(uint64_u *)&local_e1[17] = 0;
                *(ptr_u *)&local_e1[49] = v37;
                *(uint64_u *)&local_e1[33] = a1;
                v41 = v40;
                v42 = 0;
                v43 = NULL;
                do {
                    v44 = *(uint8_t *)(rdi + 15);
                    *(uint64_u *)&local_e1[9] = v41;
                    if (__builtin_expect(!!(v44 < 0), 0)) {
                        local_98 = *(uint128_u *)rdi;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_98)), ((void *)(*(uint64_u *)rdi)), *(uint16_u *)(rdi + 8));
                    }
                    sub_140d80100(((struct s_140008d40_0 *)(&local_98)), local_e1, &local_e2);
                    v45 = *(uint64_u *)&local_e1[9];
                    v46 = local_e2 + (uint32_t)*(uint8_t *)local_e1 * 60;
                    if ((int32_t)v45 < 2) {
                        *(uint32_u *)&local_e1[5] = 0;
                        if ((uint32_t)v45 != 1) goto L_b25;
                    } else {
                        if (__builtin_expect(!!(*(int8_t *)(rdi + 31) < 0), 1)) {
                            local_a8 = *(uint128_u *)(rdi + 16);
                        } else {
                            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_a8)), ((void *)(*(uint64_u *)(rdi + 16))), *(uint16_u *)(rdi + 24));
                        }
                        sub_140d80100(((struct s_140008d40_0 *)(&local_a8)), &local_e3, &local_e4);
                        v47 = (uint32_t)local_e3 * 60 + (uint64_t)local_e4;
                        v45 = *(uint64_u *)&local_e1[9];
                        *(uint32_u *)&local_e1[5] = (int32_t)((v46 <= (uint32_t)v47 ? (uint32_t)v47 : (uint32_t)(v47 + 1440)) - v46) / (int32_t)(v45 - 1);
                        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_a8, __noarg);
                        rdi = v45;
                    }
                    *(uint64_u *)&local_e1[41] = v42;
                    v48 = v46;
                    v49 = 0;
                    do {
                        v50 = v48 % 1440;
                        if ((v49 | (uint32_t)v42) == 0) {
                            *(uint32_u *)(a1 + 112) = v50;
                        } else {
                            v51 = ((uint32_t)((int32_t)(int16_t)v50 * -30583) >> 16) + v50;
                            v52 = ((int32_t)v51 >> 5) + ((uint32_t)(uint16_t)v51 >> 15);
                            v53 = (int16_t)(v50 - v52 * 60);
                            sub_145534890(&local_88, ((void *)("%s_%02d:%02d")), sub_144da8040(1, *(uint32_u *)a1), (uint32_t)(int16_t)v52, v53);
                            v54 = sub_144fc1290(1, &local_88);
                            v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0d88));
                            v56 = v55->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v56 != 0x1fffe) goto continue_14285874e;
                                __trap("bp");
                            continue_14285874e:
                                v57 = (uint64_t)(uint32_t)v56 << 2;
                                v58 = (*(uint32_u *)(v55->f0x28_64 + v57) & 0x1ffff) | (v56 & 0xffffffff00000000);
                                v59 = atomic_cas64((uint64_t)&v55->f0x20_64, v56, v58);
                                v60 = v56 == v59;
                                if (v56 != v59) {
                                    v56 = v60 ? v56 : v59;
                                } else {
                                    break;
                                }
                            }
                            v61 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                            v62 = v55->f0x28_64 + v57;
                            *(uint32_u *)v62 = *(uint32_u *)v62 | v55->f0x30_32;
                            v63 = (void *)v55->f0x0_64;
                            if (v63 == NULL) {
                                __trap("bp");
                            }
                            v64 = ((char *)(v63)) + v55->f0x8_32 * (uint32_t)v56;
                            if (v55->f0x18_64 != 0) {
                                sub_14004c030(v55, v64);
                            }
                            sub_14116b6e0(((struct s_14116b6e0_0 *)(v64)));
                            v65 = *(uint64_u *)&local_e1[17];
                            v66 = (uint16_t)v65;
                            if ((uint16_t)v65 != *(uint16_u *)&local_e1[1]) {
                                v67 = v43;
                            } else {
                                v68 = v66 << 3;
                                v67 = (void *)sub_144d9c140(8, v68 + 128);
                                memcpy(v67, v43, v68);
                                if (__builtin_expect(!!(v43 != NULL), 0)) {
                                    sub_144d9c130(((uint64_t)(v43)));
                                }
                                *(uint32_u *)&local_e1[1] = v66 + 16;
                                v65 = *(uint64_u *)&local_e1[17];
                            }
                            *(ptr_u *)(((char *)(v67)) + (v66 << 3)) = v64;
                            a1 = *(uint64_u *)&local_e1[33];
                            *(uint64_u *)&local_e1[17] = v65 + 1;
                            sub_141fb01c0(((struct s_141fb01c0_0 *)(v64)), ((struct s_141fb01c0_1 *)(a1)));
                            *(uint32_u *)v64 = v54;
                            *(uint32_u *)(((char *)(v64)) + 112) = v50;
                            *(uint64_u *)(((char *)(v64)) + 320) = a1;
                            v45 = *(uint64_u *)&local_e1[9];
                            v42 = *(uint64_u *)&local_e1[41];
                            v43 = v67;
                            rdi = a1;
                        }
                        v69 = v49 + 1;
                        v48 = v48 + *(uint32_u *)&local_e1[5];
                        v49 = v69;
                    } while (v49 != (uint32_t)v45);
                L_b25:
                    sub_1403c9020(((struct s_140008d40_0 *)(&local_98)));
                    v42 = v42 + 1;
                    if (v42 == *(uint64_u *)&local_e1[25]) {
                        v70 = *(uint64_u *)&local_e1[17];
                        goto L_b74;
                    }
                    v71 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1478b0d88));
                    rdi = *(uint64_u *)(*(uint64_u *)&local_e1[49] + 8) + v42 * 40;
                    v72 = *(uint32_u *)(rdi + 32);
                    v41 = v72;
                } while (v71->f0xc_32 - v71->f0x10_32 >= v72);
                v73 = v42 < *(uint64_u *)&local_e1[25];
                goto L_b90;
            }
            *(uint32_u *)&local_e1[1] = 0;
            v70 = 0;
            v43 = NULL;
        L_b74:
            v74 = a1 + 312;
            v75 = *(uint16_u *)v74;
            if (v75 == v70 || *(uint16_u *)(a1 + 314) == 0) {
                v76 = v75;
            } else {
                v77 = *(uint64_u *)(a1 + 304);
                if (v77 == 0) {
                    v76 = v75;
                } else {
                    sub_144d9c130(v77);
                    v76 = *(uint16_u *)v74;
                }
            }
            if (v76 != v70) {
                *(uint16_u *)v74 = v70;
                *(uint16_u *)(a1 + 314) = v70;
                if (v70 == 0) {
                    *(uint64_u *)(a1 + 304) = 0;
                    v73 = 0;
                    goto L_b90;
                }
                v78 = sub_144d9c140(8, (uint32_t)v70 << 3);
                *(uint64_u *)(a1 + 304) = v78;
                v70 = *(uint16_u *)v74;
            } else {
                v78 = *(uint64_u *)(a1 + 304);
            }
            if (v70 == 0) {
                v73 = 0;
            } else {
                v79 = (uint32_t)v70 << 3;
                v80 = 0;
                for (;;) {
                    *(uint64_u *)(v78 + v80) = *(uint64_u *)(((char *)(v43)) + v80);
                    v80 = v80 + 8;
                    if (v79 == v80) {
                        v73 = 0;
                        break;
                    }
                }
            }
        L_b90:
            if (*(uint16_u *)&local_e1[1] != 0 && v43 != NULL) {
                sub_144d9c130(((uint64_t)(v43)));
            }
            if (v73 != 0) {
                return 0;
            }
        }
    }
L_b98:
    v81 = *(uint32_u *)(a1 + 124);
    v82 = (rdi & 0xffffffffffffff00) | 1;
    if (v81 == 0 || *(uint16_u *)(a1 + 312) == 0) {
        return v82;
    }
    sub_142858f50(v81, ((void *)(a1)));
    return v82;
}

void sub_142858c10(struct s_142858c10_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    void *v3, *v7, *v10;
    uint8_t v5;
    uint128_t v8;

    v1 = *(uint32_u *)&g_1478b0dc0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(ptr_u *)&g_1478b0dc8;
    v2 = *(uint32_u *)a2;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (v2 >> 7) & v4;
    for (;;) {
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) == v2) {
                    v13 = v1 << 4;
                    v14 = v12 | (v6 << 4);
                    if (v14 != v13) {
                        v15 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                                v16 = v15;
                                goto L_b20;
                            }
                            v17 = v15 + 1;
                            v15 = v17;
                        } while (v13 != v15);
                        v16 = v13;
                    } else {
                        v16 = v13;
                    }
                L_b20:
                    a1->f0x8_32 = v13;
                    a1->f0xc_32 = v16;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v3;
                    return;
                }
                v18 = (v11 - 1) & v11;
                if (v18 == 0) break;
                v11 = v18;
            }
        }
        v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v19 == 0) goto continue_142858d2d;
        v20 = *(uint32_u *)&g_1478b0dc4;
        if (v20 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v21 = ctz32(v19);
        v22 = v1 << 4;
        *(uint8_t *)(((char *)(v7)) + v21) = v5;
        v23 = (v6 << 4) | v21;
        *(uint32_u *)&g_1478b0dc4 = v20 + 1;
        if (v23 == v22) {
            v24 = v22;
        } else {
            v25 = v23;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto L_b9;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v22 != v25);
            v24 = v22;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x8_32 = v22;
        a1->f0xc_32 = v24;
        a1->f0x10_8 = 1;
        break;
    continue_142858d2d:
        v6 = (v6 + 1) & v4;
    }
    return;
}

int8_t sub_142858dd0(struct s_142858dd0_0 *a1)
{
    uint8_t v1;
    int16_t v2;
    uint64_t v3, v6;
    uint32_t v4;
    struct s_141fb0130_1 *v5;

    if (a1->f0x0_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x10_16;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = v2;
            for (;;) {
                v4 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2) - 4);
                v5 = (struct s_141fb0130_1 *)sub_144fcd1c0(v4);
                if (v5 == NULL) break;
                if ((int32_t)sub_141fb0050(v4) > 1) {
                    return 0;
                }
                v6 = v3 - 1;
                sub_141fb0130(a1, v5);
                if (v3 == 1) {
                    return a1->f0x10_16 != 0;
                }
                v3 = v6;
            }
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_142858e40(struct s_142858e40_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v7;
    void *v4;
    uint32_t v5, v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 - 1;
        for (;;) {
            v4 = (void *)a1->f0x8_64;
            v5 = *(uint32_u *)(((char *)(v4)) + (v3 << 3) + 4);
            if (v5 == 0) goto continue_b5;
            if (sub_144ef6ea0(v5) == 0) {
                v6 = a1->f0x10_32 - 1;
                a1->f0x10_16 = v6;
                *(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v6 & 0xffff) << 3));
            }
        continue_b5:
            v7 = v3 - 1;
            if (v3 + 1 > 1) {
                v3 = v7;
            } else {
                break;
            }
        }
        v2 = a1->f0x10_16 != 0;
    }
    return v2;
}

uint64_t sub_142858ec0(uint32_t a1)
{
    struct s_142858ec0_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_1402570f0_32 *)(*(ptr_u *)&g_1478b0db8));
    v2 = v1->f0x6c_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x70_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

void *sub_142858ef0(uint32_t a1)
{
    struct s_142858ef0_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_1402ad2d0_0 *)(*(ptr_u *)&g_1478b0db8));
    v2 = v1->f0x7c_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x80_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return v3;
            }
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

void *sub_142858f20(uint32_t a1)
{
    struct s_142858f20_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140051f40_32 *)(*(ptr_u *)&g_1478b0db8));
    v2 = v1->f0x8c_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x90_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return v3;
            }
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

void sub_142858f50(uint32_t a1, void *a2)
{
    struct s_142858f50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v10, *v11, *v12, *v14;
    uint128_t v15;
    v256_t v16;
    uint16_t v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0db0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((char *)(v10)) + 8;
            *(uint64_u *)v11 = 0;
            v12 = ((char *)(v10)) + 16;
            *(uint32_u *)v12 = 0;
            v13 = *(uint32_u *)a2;
            *(uint32_u *)v10 = a1;
            v14 = (void *)sub_144d9c140(4, 64);
            v15 = v14 != NULL;
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   trunc128_256(v16),   0.0,   extract128_256(v16, 128),   0);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   trunc128_256(v16),   0.0,   extract128_256(v16, 128),   0);
            v17 = *(uint16_u *)v12;
            *(uint16_u *)(((char *)(v10)) + 18) = 16;
            *(ptr_u *)v11 = v14;
            *(uint16_u *)v12 = v17 + 1;
            *(uint32_u *)(((char *)(v14)) + ((uint64_t)v17 << 2)) = v13;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142859040(uint32_t a1)
{
    struct s_142859090_0 *v1;

    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_1428591c0(); return;
    }
    if (a1 == 1) {
        v1 = ((struct s_140bea8b0_32 *)(*(ptr_u *)&g_14a9ec8e8));
        if (v1 != NULL) {
            sub_142859090(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        *(uint64_u *)&g_14a9ec8e8 = 0;
    }
    return;
}

void sub_142859090(struct s_142859090_0 *a1)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    uint32_t v5, v7;
    uint64_t v6, v10;
    struct s_142859090_32 *v8, *v9;

    sub_1428591c0();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec8f0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b68));
    *(uint64_u *)&g_14a9ec8f0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b60));
    *(uint64_u *)&g_1478b0b68 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b58));
    *(uint64_u *)&g_1478b0b60 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_1478b0b58 = 0;
    sub_142859240(1);
    v5 = a1->f0x20_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_142859090_32 *)(*(ptr_u *)(a1->f0x18_64 + (v6 << 3))));
            if (v8 == NULL) goto continue_b13;
            do {
                v9 = (struct s_142859090_32 *)v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v8 = v9;
            } while (v8 != NULL);
            v7 = a1->f0x20_32;
        continue_b13:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = a1->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    return;
}

uint64_t sub_1428591c0(void)
{
    struct s_1428591c0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
            sub_142858050(((struct class_1462f8a40 *)(v6)), 0);
            VCALL(v6, 0)(v6, 1);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
        }
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v1;
}

void sub_142859240(uint32_t a1)
{
    struct s_14281dca0_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_1421b9400_0 *v4;

    if (__builtin_expect(!!(a1 == 1), 1)) {
        v1 = ((struct s_14281dca0_0 *)(*(ptr_u *)&g_1478b0db8));
        if (v1 != NULL) {
            sub_14281dca0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0d88));
        *(uint64_u *)&g_1478b0db8 = 0;
        if (v2 != NULL) {
            sub_1421b9400(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0db0));
        *(uint64_u *)&g_1478b0d88 = 0;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_14591efb0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0dd0));
        *(uint64_u *)&g_1478b0db0 = 0;
        if (v4 != NULL) {
            sub_1421b9400(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        }
        *(uint64_u *)&g_1478b0dd0 = 0;
    } else if (a1 == 8) {
        sub_145c1ef90(); return;
    }
    return;
}

uint64_t sub_142859320(void)
{
    struct s_142859320_32 *v1;
    int32_t v2, v9;
    uint32_t v3, v5, v7, v10, v12, v14;
    void *v4, *v6, *v11, *v13;
    struct s_142859320_34 *v8;

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14a9ec8f0));
    if (v1->f0x10_32 != 0) {
        v2 = v1->f0xc_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = (void *)v1->f0x0_64;
                v5 = v3 & 0x1ffff;
                if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
                v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + 80) + 274) == 1) {
                    sub_142857bc0(((struct class_1462f8a40 *)(v6)));
                    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14a9ec8f0));
                }
            continue_b6:
                v7 = v3 + 1;
                v3 = v7;
            } while ((uint32_t)v2 != v3);
        }
    }
    v8 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1478b0dd0));
    if (v8->f0x10_32 == 0) {
        return (uint64_t)v8;
    }
    v9 = v8->f0xc_32;
    if (v9 < 1) {
        return (uint64_t)v8;
    }
    v10 = 0;
    do {
        v11 = (void *)v8->f0x0_64;
        v12 = v10 & 0xffffff;
        if (((v11 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2)) & v8->f0x30_32) != 0)) != 0) goto continue_b13;
        v13 = ((char *)(v11)) + v12 * v8->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v13)) + 32) + 274) == 1) {
            sub_142857c10(((struct s_140beb4d0_0 *)(v13)));
            v8 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1478b0dd0));
        }
    continue_b13:
        v14 = v10 + 1;
        v10 = v14;
    } while ((uint32_t)v9 != v10);
    return (uint64_t)v8;
}

void sub_142859400(uint32_t a1)
{
    struct s_142859400_32 *v1;
    struct s_142859400_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_142859400_32 *)sub_14019bad0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142859400_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 127);
    if (v2 != NULL) {
        v3 = v2->f0x10_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = (uint32_t)v3 << 2;
            v6 = 0;
            do {
                sub_141110f60(*(uint32_u *)(((char *)(v4)) + v6));
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    return;
}

int8_t sub_142859460(void)
{
    sub_144fcd0c0();
    return 1;
}

int8_t sub_142859470(void)
{
    sub_14285b090();
    return 1;
}

int8_t sub_142859480(void)
{
    sub_14285afe0();
    return 1;
}

int8_t sub_142859490(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_1478b0b58 + 16) != 0;
}

int8_t sub_1428594a0(void)
{
    sub_145307e30();
    return 1;
}

int8_t sub_1428594b0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14a9ec8f0 + 16) != 0;
}

int8_t sub_1428594c0(void)
{
    sub_140be9ec0();
    return 1;
}

void sub_1428594d0(void)
{
    struct class_1461fd800 *v1;
    struct s_1428594d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v1->f0x160_64 = (uint64_t)&g_1478b0b70;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_1478b0b70;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142859590;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_1478b0b70)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1428595d0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0xc861663d);
    return;
}

int8_t sub_142859590(struct s_142859590_0 *a1, uint16_t a2)
{
    struct s_142859590_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1428595d0(void *a1)
{
    uint64_t rdi;
    struct s_1428595d0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1428595d0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1428595d0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1428595d0_35 *v27;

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
    v3 = (struct s_1428595d0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1428595d0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142859860;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1428595d0_36 *)v1->f0xe0_64;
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
                    sub_142859960(v1, v17);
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
                    sub_142859960(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1428595d0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142859860(struct s_142859860_0 *a1, struct s_142859860_1 *a2)
{
    struct s_142859860_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142859860_32 *)a1->f0x8_64;
    sub_142859bb0(v1, a2->f0x20_32);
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
                    sub_142859bb0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142859960(struct s_142859960_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_142859960_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_142859960_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_142859960_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 64))));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 64))));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 64))));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142859bb0(struct s_142859bb0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142859bb0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_142859bb0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v15)) + v13 * v14->f0x8_32 + 64))));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 64))));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 64))));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_141a1dd00(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 64))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142859e00(void)
{
    struct class_1461fd800 *v1;
    struct s_142859e00_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v1->f0x160_64 = (uint64_t)&g_1478b0b70;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_1478b0b70;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142859590;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_1478b0b70)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142859ec0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0x7041810a);
    return;
}

int32_t sub_142859ec0(void *a1)
{
    uint64_t rdi;
    struct s_142859ec0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142859ec0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142859ec0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142859ec0_35 *v27;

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
    v3 = (struct s_142859ec0_34 *)v1->f0x138_64;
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
        v9 = (struct s_142859ec0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14285a150;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142859ec0_36 *)v1->f0xe0_64;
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
                    sub_14285a250(v1, v17);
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
                    sub_14285a250(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142859ec0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14285a150(struct s_14285a150_0 *a1, struct s_14285a150_1 *a2)
{
    struct s_14285a150_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14285a150_32 *)a1->f0x8_64;
    sub_14285a4a0(v1, a2->f0x20_32);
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
                    sub_14285a4a0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14285a250(struct s_14285a250_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_14285a250_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_14285a250_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_14285a250_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 64))));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 64))));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 64))));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_14285a4a0(struct s_14285a4a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14285a4a0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_14285a4a0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v15)) + v13 * v14->f0x8_32 + 64))));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 64))));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 64))));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_1455689b0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 64))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14285a6f0(void)
{
    struct class_1461fd800 *v1;
    struct s_14285a6f0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v1->f0x160_64 = (uint64_t)&g_1478b0b70;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_1478b0b70;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142859590;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_1478b0b70)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_14285a7b0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0x1737e24a);
    return;
}

int32_t sub_14285a7b0(void *a1)
{
    uint64_t rdi;
    struct s_14285a7b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14285a7b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14285a7b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14285a7b0_35 *v27;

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
    v3 = (struct s_14285a7b0_34 *)v1->f0x138_64;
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
        v9 = (struct s_14285a7b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14285aa40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14285a7b0_36 *)v1->f0xe0_64;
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
                    sub_14285ab40(v1, v17);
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
                    sub_14285ab40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14285a7b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14285aa40(struct s_14285aa40_0 *a1, struct s_14285aa40_1 *a2)
{
    struct s_14285aa40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14285aa40_32 *)a1->f0x8_64;
    sub_14285ad90(v1, a2->f0x20_32);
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
                    sub_14285ad90(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14285ab40(struct s_14285ab40_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v13, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_14285ab40_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_14285ab40_33 *v12;
    uint32_t v16, v17, v19;
    struct s_14285ab40_32 *v21;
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
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 56))));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v13 = 0;
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & v12->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v12->f0x0_64;
            if (v15 != NULL) {
                sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v15)) + v14 * v12->f0x8_32 + 56))));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            }
        continue_b18:
            v13 = v13 + 1;
        } while (v5 != v13);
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v23)) + v21->f0x8_32 * v20 + 56)))) == 0) {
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

void sub_14285ad90(struct s_14285ad90_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14285ad90_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_14285ad90_32 *v14, *v17, *v23;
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 56))));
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v15)) + v14->f0x8_32 * v13 + 56)))) == 0) {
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v18 = 0;
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 56))));
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140fa0e50(((struct s_140fa0e60_0 *)(*(uint64_u *)(((char *)(v24)) + v23->f0x8_32 * v22 + 56)))) == 0), 1)) {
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

void sub_14285afe0(void)
{
    uint32_t v1, v2, v10;
    int32_t v3, v5, v7, v8, v9;
    struct s_14285afe0_34 *v4;
    struct s_14285afe0_35 *v6;
    void *v11;

    v1 = *(uint32_u *)(*(uint64_u *)&g_1478b0b58 + 16);
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_144f86280() < 4) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_1453883a0())) + 40);
    }
    v3 = v1 < v2 ? v1 : v2;
    if (v3 < 1) {
        return;
    }
    v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1478b0b58));
    v5 = v4->f0xc_32;
    v6 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9ec8e8));
    v7 = v3;
    do {
        v8 = v6->f0xc_32;
        v9 = v8 >= v5 ? 0 : v8;
        v10 = (uint32_t)v9 & 0x1ffff;
        v6->f0xc_32 = v9 + 1;
        v11 = (void *)v4->f0x0_64;
        if (((v11 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v10 << 2)) & v4->f0x30_32) != 0)) == 0) {
            sub_1453085a0(((struct s_14012eab0_0 *)(((char *)(v11)) + v10 * v4->f0x8_32)));
            v7 = v7 - 1;
            v6 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9ec8e8));
            v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1478b0b58));
        }
    } while (v7 > 0);
    return;
}

void sub_14285b090(void)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9;
    struct s_14285b090_32 *v10;
    bool v12;

    v1 = *(uint32_u *)&g_1478b0dc0;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1478b0dc8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((struct s_14011c5a0_0 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
        if (v10 != NULL) {
            if ((uint8_t)sub_14057d2d0(v10->f0x160_32, v10->f0x164_32) != 0 && v10->f0x0_32 != 0 && v10->f0x180_64 == 0) {
                sub_14011c5a0(v10);
            }
        }
        if (v4 == v3) {
            v11 = v3;
            goto continue_b21;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b21;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b21:
        v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v4 = v11;
    } while (v9 != v8);
    return;
}

uint64_t sub_14285b1b0(struct s_1438cfc40_1 *a1)
{
    struct s_14285b1b0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
            sub_142858070(((struct s_142858070_0 *)(*(uint64_u *)(((char *)(v6)) + 40))), ((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v6)) + 56))), a1);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
        }
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v1;
}

int32_t sub_14285b220(struct s_1438cfd20_1 *a1)
{
    uint64_t rdi;
    struct s_14285b220_32 *v1;
    int32_t v2, v8;
    uint64_t v3;
    uint32_t v4, v6;
    void *v5, *v7;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b5;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            if ((uint8_t)sub_1428580d0(((struct class_1461f6560 *)(*(uint64_u *)(((char *)(v7)) + 40))), ((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v7)) + 56))), a1) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
        continue_b5:
            v8 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v8 < v2);
            v4 = v8;
        } while (v4 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_14285b2b0(void)
{
    struct s_14285b2b0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_142855310(((struct class_1462f8a40 *)(((char *)(v4)) + v5 * v1->f0x8_32)), 0);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}

void class_1462fb960::sub_14285b320()
{
    struct s_14285b320_32 *v1;
    int32_t v2, v11, v12, v16;
    void *v3, *v5, *v7, *v9, *v14, *v17;
    uint32_t v4, v6, v18;
    struct s_14285b320_33 *v8;
    uint8_t v10, v15;
    uint64_t v13;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1478b0dd0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = ((char *)((void *)this)) + 0x5de0;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v4 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b13;
        v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
        v8 = ((struct s_14285b320_33 *)(*(ptr_u *)(((char *)(v7)) + 32)));
        v9 = (void *)v8->f0x150_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
        } else {
            v11 = *(uint32_u *)(((char *)(v7)) + 24);
            if (v11 > 0) {
                if ((uint8_t)sub_1458064f0(((struct s_140beb4d0_0 *)(v7))) != 0) {
                    v10 = 0;
                } else {
                    v12 = this->f0x6100_32;
                    if (v12 > 49) {
                        v10 = 0;
                    } else {
                        this->f0x6100_32 = v12 + 1;
                        v13 = (int64_t)v12 << 4;
                        v14 = ((char *)(v3)) + v13;
                        *(uint32_u *)(((char *)(v14)) + 12) = v11;
                        *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v7)) + 20);
                        *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)v9;
                        *(uint32_u *)v14 = v8->f0x0_32;
                        v10 = 1;
                    }
                }
            } else {
                v10 = 0;
            }
        }
        v15 = *(uint8_t *)(((char *)(v7)) + 18);
        if (v15 == 0 && (*(uint8_t *)(((char *)(v7)) + 19) & 1) == 0) goto continue_b13;
        if (v15 == 0) {
            if (v10 != 0) goto continue_b13;
        } else {
            v16 = this->f0x6294_32;
            if (v16 <= 49) {
                this->f0x6294_32 = v16 + 1;
                v17 = ((char *)((void *)this)) + ((int64_t)v16 << 3);
                *(uint32_u *)(((char *)(v17)) + 0x6104) = v8->f0x0_32;
                *(uint8_t *)(((char *)(v17)) + 0x6108) = v15;
            }
        }
        this->sub_1428c1500(v8->f0x0_32);
    continue_b13:
        v18 = v4 + 1;
        v4 = v18;
    } while ((uint32_t)v2 != v4);
    return;
}

void class_1462fb960::sub_14285b460()
{
    int32_t v1, v8, v14, v21;
    uint64_t v2, v3, v9, v22, v23;
    void *v4, *v10, *v18, *v19;
    struct s_14285b460_32 *v5;
    struct s_14285b460_33 *v6;
    struct s_14285b460_34 *v7;
    struct s_141ad7a40_0 *v11;
    struct s_14285b460_35 *v12;
    struct s_14285b460_36 *v13;
    uint32_t v15, v17, v20, v25, v26;
    struct s_14285b460_37 *v16;
    struct s_1416de580_0 *v24;
    uint32_t local_34;

    v1 = this->f0x6100_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 4;
        v3 = 0;
        do {
            v4 = ((char *)((void *)this)) + v3;
            v5 = (struct s_14285b460_32 *)sub_144fcd1c0(*(uint32_u *)(((char *)(v4)) + 0x5de0));
            if (v5 == NULL) goto continue_b9;
            v6 = (struct s_14285b460_33 *)sub_142858ef0(*(uint32_u *)(((char *)(v4)) + 0x5de4));
            if (v6 == NULL) goto continue_b9;
            if (sub_14284e980(((void *)(v6->f0x8_64)), v6->f0x10_16, *(uint32_u *)(((char *)(v4)) + 0x5dec)) == 0) goto continue_b9;
            v7 = (struct s_14285b460_34 *)sub_141ad7a40(((struct s_14011c5a0_0 *)(v5)));
            if (v7 == NULL) goto continue_b9;
            v5->f0x150_64 = (uint64_t)v6;
            v7->f0x14_64 = *(uint64_u *)(((char *)(v4)) + 0x5de8);
            if (v7->f0x12_8 == 0 && (v7->f0x13_8 & 1) == 0) {
                this->sub_1428c1500(v5->f0x0_32);
            }
        continue_b9:
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v8 = this->f0x6294_32;
    if (v8 >= 1) {
        v9 = 0;
        do {
            v10 = ((char *)((void *)this)) + (v9 << 3);
            v11 = (struct s_141ad7a40_0 *)sub_144fcd1c0(*(uint32_u *)(((char *)(v10)) + 0x6104));
            if (v11 == NULL) goto continue_b15;
            v12 = (struct s_14285b460_35 *)sub_141ad7a40(v11);
            if (v12 != NULL) {
                v12->f0x12_8 = *(uint8_t *)(((char *)(v10)) + 0x6108);
            }
        continue_b15:
            v9 = v9 + 1;
        } while ((uint64_t)v8 != v9);
    }
    v13 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1478b0dd0));
    if (v13->f0x10_32 == 0) {
        return;
    }
    v14 = v13->f0xc_32;
    if (v14 < 1) {
        return;
    }
    v15 = 0;
    do {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1478b0dd0));
        v17 = v15 & 0xffffff;
        v18 = (void *)v16->f0x0_64;
        if (((v18 == NULL) | ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0)) != 0) goto continue_b29;
        v19 = ((char *)(v18)) + v17 * v16->f0x8_32;
        if (*(uint8_t *)(((char *)(v19)) + 18) != 1) goto continue_b29;
        v20 = *(uint32_u *)*(uint64_u *)(((char *)(v19)) + 32);
        if (v20 == 0) goto continue_b29;
        v21 = this->f0x6294_32;
        if (v21 != 0) {
            v22 = (int64_t)v21 << 3;
            v23 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)this)) + v23 + 0x6104) == v20) goto continue_b29;
                v23 = v23 + 8;
            } while (v22 != v23);
        }
        v24 = (struct s_1416de580_0 *)sub_141110fb0(v20);
        if (v24 == NULL) goto continue_b29;
        sub_14284e970(((struct s_140beb4d0_0 *)(v19)), 0);
        v25 = *(uint32_u *)(((char *)(v19)) + 20);
        sub_144fde940(&local_34);
        if ((uint8_t)sub_144d9e3f0(v25, local_34) != 0) {
            sub_1416de580(v24);
        }
    continue_b29:
        v26 = v15 + 1;
        v15 = v26;
    } while (v15 != (uint32_t)v14);
    return;
}

void sub_14285b630(struct s_14285b630_0 *a1)
{
    if ((uint8_t)sub_145308e80(a1->f0x4_32) != 0) {
        a1->f0x4_32 = 1;
    }
    return;
}

int32_t sub_14285b660(struct s_14285b660_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    sub_1413b0020(a1);
    v1 = ((char *)((void *)a1)) + 40;
    sub_140e4fdb0(v1);
    sub_1451ad0a0(((struct s_14012ea30_0 *)(v1)), 0);
    v2 = sub_1451ad0e0(((struct s_14012ea30_0 *)(v1)), 0, a3, 0);
    a1->f0x4_32 = a2;
    return v2;
}

void sub_14285b6b0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 < a2 ? 0 : v1 - a2;
    return;
}

void sub_14285b6c0(struct s_14285b6c0_0 *a1, uint64_t a2)
{
    struct s_14285b6c0_32 *v1;
    struct s_1413b1430_0 *v2;
    uint16_t v3;
    uint64_t v4;

    a1->f0x8_64 = a2;
    a1->f0x10_32 = 0;
    v1 = (struct s_14285b6c0_32 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct s_1413b1430_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_1413b1430(v2);
        }
    }
    v3 = a1->f0x138_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_14285b6c0(((struct s_14285b6c0_0 *)(*(uint64_u *)(a1->f0x130_64 + (v4 << 3)))), a2);
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

uint64_t sub_14285b730(struct s_14285b730_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 280)));
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14012e600)(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 288)))));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141cd5e70)(((struct s_141cd5e70_0 *)(a1)), v1)));
}

void sub_14285b770(struct s_14285b770_0 *a1, uint64_t a2)
{
    struct s_14285b770_32 *v1;
    struct s_141a602d0_0 *v2;
    uint16_t v3;
    uint64_t v4;

    a1->f0x20_64 = a2;
    v1 = (struct s_14285b770_32 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct s_141a602d0_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            sub_141a602d0(v2, 0);
        }
    }
    v3 = a1->f0x138_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_14285b770(((struct s_14285b770_0 *)(*(uint64_u *)(a1->f0x130_64 + (v4 << 3)))), a2);
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

int8_t sub_14285b7e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 2) - 4;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return v3;
}

void sub_14285b810(struct s_14285b810_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v10, v11;
    uint8_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v9, v12, v15;
    struct s_140bea410_0 *v13;
    int16_t v14;

    v1 = a1->f0x194_32;
    v2 = (v1 != 0) | a1->f0x188_8;
    if ((uint8_t)a3 == 0) {
        if ((int32_t)v1 >= 1) {
            v3 = (void *)a1->f0x198_64;
            v4 = 0;
            for (;;) {
                v5 = ((char *)(v3)) + (v4 << 2);
                if (*(uint32_u *)v5 == a2) break;
                v4 = v4 + 1;
                if (v1 == v4) goto L_b21;
            }
            v6 = v1 - 1;
            if (v6 == (uint32_t)v4) {
                v7 = v1;
            } else {
                *(uint32_u *)v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2));
                v7 = a1->f0x194_32;
            }
            a1->f0x194_32 = v7 - 1;
            if (v2 != 0 && a1->f0x188_8 == 0 && v7 == 1 && a1->f0x180_64 != 0) {
                sub_14011c5a0(a1);
            }
        }
    } else {
        v8 = (void *)a1->f0x198_64;
        if ((uint8_t)sub_14285b7e0(v1, v8, a2) != 0) {
            return;
        }
        if (v1 != a1->f0x190_32) {
            v9 = v1;
        } else {
            v10 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = a1->f0x194_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                memcpy(v8, ((void *)(a1->f0x198_64)), (uint64_t)v11 << 2);
            }
            v12 = a1->f0x198_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x198_64 = (uint64_t)v8;
            a1->f0x190_32 = v10;
            v9 = a1->f0x194_32;
        }
        a1->f0x194_32 = v9 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v9 << 2)) = a2;
        if (v2 == 0) {
            v13 = (struct s_140bea410_0 *)a1->f0x180_64;
            if (v13 != NULL) {
                sub_140bea100(v13);
            }
        }
    }
L_b21:
    v14 = a1->f0x138_16;
    if (v14 == 0) {
        return;
    }
    v15 = 0;
    for (;;) {
        sub_14285b810(((struct s_14011c5a0_0 *)(*(uint64_u *)(a1->f0x130_64 + (v15 << 3)))), a2, a3);
        v15 = v15 + 1;
        if (v14 == v15) {
            return;
        }
    }
}

void sub_14285b9c0(struct s_14285b9c0_0 *a1, uint32_t a2)
{
    int16_t v1;
    uint64_t v2;

    if (a1->f0x1a2_8 != (uint8_t)a2) {
        a1->f0x1a2_8 = a2;
        v1 = a1->f0x138_16;
        if (v1 != 0) {
            v2 = 0;
            do {
                sub_14285b9c0(((struct s_14285b9c0_0 *)(*(uint64_u *)(a1->f0x130_64 + (v2 << 3)))), a2);
                v2 = v2 + 1;
            } while (v1 != v2);
        }
    }
    return;
}

void sub_14285ba10(struct s_14285ba10_0 *a1, uint8_t a2)
{
    if (a1->f0x1a5_8 != a2) {
        a1->f0x1a5_8 = a2;
    }
    return;
}

void sub_14285ba20(struct s_14285ba20_0 *a1)
{
    struct s_1428559b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1428559b0_0 *)a1->f0x38_64;
        if (v1 != NULL) {
            sub_1428559b0(v1); return;
        }
    }
    return;
}
