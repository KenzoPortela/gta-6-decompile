#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14011bd10.h"
#include "americas/src/sub_story/game/camera/camera_14013e510.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_14027a080.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_14028b690.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140392e20.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"
#include "americas/src/sub_story/game/scene/scene_14053ba50.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/camera/camera_1406044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca2d0.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/network/network_140862350.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/system/system_1408b9320.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/control/control_1409f0f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b920.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/physics/physics_140c01bc0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/task/ai_140ee1d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_140fa22f0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a900.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/network/network_14121eae0.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/physics/physics_1412d2ad0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/script/script_1414a2700.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141524a40.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d0df90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa7250.h"
#include "americas/src/sub_story/game/scene/scene_141fdef80.h"
#include "americas/src/sub_story/game/scene/scene_141fdf410.h"
#include "americas/src/sub_story/game/physics/physics_141fdf580.h"
#include "americas/src/sub_story/game/physics/physics_141fdf8e0.h"
#include "americas/src/sub_story/game/physics/physics_141fdfb20.h"
#include "americas/src/sub_story/game/scene/scene_141fdff90.h"
#include "americas/src/sub_story/game/renderer/renderer_142036fa0.h"
#include "americas/src/sub_story/game/peds/peds_14205d8c0.h"
#include "americas/src/sub_story/game/physics/physics_142125850.h"
#include "americas/src/sub_story/game/scene/scene_142139fe0.h"
#include "americas/src/sub_story/game/scene/scene_14213a480.h"
#include "americas/src/sub_story/game/scene/scene_14213a990.h"
#include "americas/src/sub_story/game/scene/scene_14213ac60.h"
#include "americas/src/sub_story/game/scene/scene_14213aca0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e9b0.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e31830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e31ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e330e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef2f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/script/script_14311dd80.h"
#include "americas/src/sub_story/game/script/script_14311ef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/animation/animation_1435f2310.h"
#include "americas/src/sub_story/game/scene/scene_143d15600.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47d00.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_1448925a0.h"
#include "americas/src/sub_story/game/camera/camera_144a5f790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24200.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/audio/audio_1451a46f0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1452a4160.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/network/network_1452d5770.h"
#include "americas/src/sub_story/game/stats/stats_14532e270.h"
#include "americas/src/sub_story/game/scene/scene_14537aef0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454ad0a0.h"
#include "americas/src/sub_story/game/physics/physics_1454ba7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551f310.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/physics/physics_14557b7f0.h"
#include "americas/src/sub_story/game/physics/physics_1455a3b30.h"
#include "americas/src/sub_story/game/physics/physics_1455b8100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145b4a510.h"
#include "americas/src/sub_story/game/animation/animation_145b56080.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4680.h"
#include "americas/src/sub_story/game/system/system_145d11e80.h"

void sub_142e253c0(void)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v9, v11, v13, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v33, v35,
        v37;
    struct s_142e253c0_33 *v3, *v5;
    struct s_141c86590_16 *v8;
    struct s_142e253c0_37 *v10, *v12;
    struct s_141c86590_16 *v15;
    struct s_142e253c0_41 *v17, *v19;
    struct s_141c86590_16 *v21;
    struct s_142e253c0_44 *v23, *v25;
    struct s_141c86590_16 *v27;
    struct s_142e253c0_47 *v29, *v31;
    struct s_142e253c0_50 *v34, *v36;
    uint8_t local_f1[1];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];

    *(ptr_u *)local_50 = local_f1;
    *(ptr_u *)&local_50[8] = (void *)sub_142e25920;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_50, 0x5406a821, 0);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_142e253c0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_142e25940;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    sub_141704df0(4);
    sub_141902fd0(((void *)(*(uint64_u *)&g_147c36618)), 1);
    sub_1412ec180(59, 0, 1);
    sub_1412ec180(110, 0, 1);
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    *(ptr_u *)&g_147c36630 = v1;
    *(ptr_u *)local_70 = local_f1;
    *(ptr_u *)&local_70[8] = (void *)sub_142e25950;
    *(ptr_u *)&local_70[16] = (void *)sub_140004380;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_141c86590(local_70, 0x19b547ab, 0);
    *(ptr_u *)&g_147c36648 = v8;
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v10 = ((struct s_1401457e0_40 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_142e253c0_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_142e25960;
        v12->f0x58_64 = (uint64_t)sub_145955790;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v9 = v12;
    sub_141704df0(4);
    sub_141902fd0(((void *)(*(uint64_u *)&g_147c36630)), 1);
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
    v14 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xbf;
    *(ptr_u *)local_90 = local_f1;
    *(ptr_u *)&local_90[8] = (void *)sub_142e25970;
    *(ptr_u *)&local_90[16] = (void *)sub_140004380;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    v15 = (struct s_141c86590_16 *)sub_141c86590(local_90, 0x4afe5bad, 0);
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v17 = ((struct s_1401457e0_40 *)(*(ptr_u *)v16));
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_142e253c0_41 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_140004870;
        v19->f0x58_64 = (uint64_t)sub_145955790;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    sub_141704df0(4);
    sub_141902fd0(v8, 1);
    sub_1412ec180(110, 0, 1);
    v20 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xbf;
    *(ptr_u *)&g_147c36628 = v15;
    *(ptr_u *)local_b0 = local_f1;
    *(ptr_u *)&local_b0[8] = (void *)sub_142e25980;
    *(ptr_u *)&local_b0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    v21 = (struct s_141c86590_16 *)sub_141c86590(local_b0, 0xb111c2c, 0);
    v22 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v23 = ((struct s_1401457e0_40 *)(*(ptr_u *)v22));
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_142e253c0_44 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_14027a080;
        v25->f0x58_64 = (uint64_t)sub_145955790;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    sub_141704df0(4);
    sub_141902fd0(v15, 1);
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v26 = *(uint8_t *)v26 & 0xbf;
    *(ptr_u *)&g_147c36650 = v21;
    *(ptr_u *)local_d0 = local_f1;
    *(ptr_u *)&local_d0[8] = (void *)sub_142e25990;
    *(ptr_u *)&local_d0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
    v27 = (struct s_141c86590_16 *)sub_141c86590(local_d0, 0x64a322bd, 0);
    v28 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v29 = ((struct s_1401457e0_40 *)(*(ptr_u *)v28));
    if (v29 != NULL) {
        v30 = v29->f0x60_64;
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 104);
    }
    v31 = (struct s_142e253c0_47 *)sub_144f97130(104);
    if (v31 != NULL) {
        v31->f0x50_64 = (uint64_t)sub_142e259a0;
        v31->f0x58_64 = (uint64_t)sub_145955790;
        v31->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v28 = v31;
    sub_141704df0(4);
    sub_141902fd0(v15, 1);
    sub_1412ec180(110, 0, 1);
    v32 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xbf;
    *(ptr_u *)&g_147c36658 = v27;
    *(ptr_u *)local_f0 = local_f1;
    *(ptr_u *)&local_f0[8] = (void *)sub_142e259b0;
    *(ptr_u *)&local_f0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    sub_141c86590(local_f0, 0x58dbd3ef, 0);
    sub_141704df0(4);
    v33 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v34 = ((struct s_1401457e0_40 *)(*(ptr_u *)v33));
    if (v34 != NULL) {
        v35 = v34->f0x60_64;
        if (v35 != 0) {
            ((fn_t)v35)(((uint64_t)v34 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 104);
    }
    v36 = (struct s_142e253c0_50 *)sub_144f97130(104);
    if (v36 != NULL) {
        v36->f0x50_64 = (uint64_t)sub_142e259c0;
        v36->f0x58_64 = (uint64_t)sub_145955790;
        v36->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v33 = v36;
    sub_141902fd0(v8, 1);
    sub_141902fd0(((void *)(*(uint64_u *)&g_147c36658)), 1);
    sub_141902fd0(v15, 1);
    sub_1412ec180(110, 0, 1);
    v37 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v37 = *(uint8_t *)v37 & 0xbf;
    return;
}

int8_t sub_142e25920(void)
{
    sub_144a78000();
    sub_1455a3b30();
    return 1;
}

int8_t sub_142e25940(void)
{
    return sub_14213a480();
}

int8_t sub_142e25950(void)
{
    sub_144a71e70();
    return 1;
}

int8_t sub_142e25960(void)
{
    return *(uint32_u *)&g_14a15ccb4 != 0;
}

int8_t sub_142e25970(void)
{
    sub_1454ba7a0();
    return 1;
}

int8_t sub_142e25980(void)
{
    sub_1452b43a0();
    return 1;
}

int8_t sub_142e25990(void)
{
    sub_144a6d7e0();
    return 1;
}

int8_t sub_142e259a0(void)
{
    return sub_14213ac60();
}

int8_t sub_142e259b0(void)
{
    sub_144a6eac0();
    return 1;
}

int8_t sub_142e259c0(void)
{
    return sub_14213a990();
}

void sub_142e259d0(uint64_t a1, struct s_142e259d0_1 *a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v8, v10, v12, v13, v14, v16, v18, v20, v21, v23, v25, v27, v29, v31, v33,
        v35, v37, v39, v41, v42, v44, v46, v48, v49, v51, v52, v53, v54, v56, v58, v60, v62, v64, v65,
        v67, v69, v70, v71, v73, v75, v77, v79, v81, v82, v83, v85, v87, v88, v90, v92, v93, v94, v96,
        v98, v99, v102, v104, v105, v107, v109, v110, v112, v114, v115, v117, v119, v120, v122, v124;
    struct s_142e259d0_33 *v3, *v5;
    struct s_142e259d0_37 *v9, *v11;
    struct s_141c86590_16 *v15;
    struct s_142e259d0_42 *v17, *v19;
    struct s_141c86590_16 *v22;
    struct s_142e259d0_46 *v24, *v26;
    struct s_141c86590_16 *v28;
    struct s_142e259d0_49 *v30, *v32;
    struct s_141c86590_16 *v34;
    struct s_142e259d0_52 *v36, *v38;
    struct s_141c86590_16 *v40;
    struct s_142e259d0_56 *v43, *v45;
    struct s_142e259d0_58 *v47, *v50;
    struct s_142e259d0_62 *v55, *v57;
    struct s_141c86590_16 *v59;
    struct s_142e259d0_65 *v61, *v63;
    struct s_142e259d0_68 *v66, *v68;
    struct s_142e259d0_72 *v72, *v74;
    struct s_141c86590_16 *v76;
    struct s_142e259d0_75 *v78, *v80;
    struct s_142e259d0_79 *v84, *v86;
    struct s_142e259d0_82 *v89, *v91;
    struct s_142e259d0_86 *v95, *v97;
    struct s_142e259d0_89 *v100, *v103;
    struct s_142e259d0_90 *v101;
    struct s_142e259d0_93 *v106, *v108;
    struct s_142e259d0_96 *v111, *v113;
    struct s_142e259d0_99 *v116, *v118;
    struct s_142e259d0_102 *v121, *v123;
    uint8_t local_2f1[17];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_60[8] = (void *)sub_142e26c30;
    *(ptr_u *)local_60 = local_2f1;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x4bea0c74, 0);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_142e259d0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_142e26c40;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    sub_141902fd0(((void *)(a2->f0x40_64)), 1);
    sub_141902fd0(((void *)(a2->f0x8_64)), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&g_147c36650)), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&g_147c36658)), 1);
    sub_1412ec180(116, 0, 1);
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    *(ptr_u *)&local_80[8] = (void *)sub_142e26c50;
    *(ptr_u *)local_80 = local_2f1;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0x30f7d210, 0);
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v9 = ((struct s_1401457e0_40 *)(*(ptr_u *)v8));
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    *(uint64_u *)&local_2f1[9] = a1;
    v11 = (struct s_142e259d0_37 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_141fdef80;
        v11->f0x58_64 = (uint64_t)sub_145955790;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    sub_141902fd0(((void *)(a2->f0x38_64)), 1);
    sub_141902fd0(((void *)(a2->f0x40_64)), 1);
    sub_141902fd0(((void *)(a2->f0x10_64)), 1);
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xbf;
    sub_142e26c60(((struct s_141f128f0_407 *)(sub_145bc0a70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(320);
    sub_1412ec180(320, 0, 0);
    v13 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(a2->f0x38_64)), 1);
    sub_141902fd0(((void *)(a2->f0x40_64)), 1);
    sub_141902fd0(((void *)(a2->f0x10_64)), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 500);
    sub_1412ec180(303, 1, 1);
    v14 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xbf;
    *(ptr_u *)&local_a0[8] = (void *)sub_140d572f0;
    *(ptr_u *)local_a0 = local_2f1;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v15 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x4a0f92b3, 0);
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v17 = ((struct s_1401457e0_40 *)(*(ptr_u *)v16));
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    *(ptr_u *)&local_2f1[1] = v1;
    v19 = (struct s_142e259d0_42 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_141fdf410;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    sub_141902fd0(((void *)(a2->f0x38_64)), 1);
    sub_141902fd0(((void *)(a2->f0x40_64)), 1);
    v20 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xbf;
    v21 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
    *(ptr_u *)&local_c0[8] = (void *)sub_142e26c70;
    *(ptr_u *)local_c0 = local_2f1;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v22 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x4a8b4f4, 0);
    v23 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v24 = ((struct s_1401457e0_40 *)(*(ptr_u *)v23));
    if (v24 != NULL) {
        v25 = v24->f0x60_64;
        if (v25 != 0) {
            ((fn_t)v25)(((uint64_t)v24 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 104);
    }
    v26 = (struct s_142e259d0_46 *)sub_144f97130(104);
    if (v26 != NULL) {
        v26->f0x50_64 = (uint64_t)sub_142e26c80;
        v26->f0x58_64 = (uint64_t)sub_145955790;
        v26->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v23 = v26;
    sub_141902fd0(v15, 1);
    v27 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v27 = *(uint8_t *)v27 | 4;
    *(ptr_u *)&local_e0[8] = (void *)sub_142e26c90;
    *(ptr_u *)local_e0 = local_2f1;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v28 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0xd86c0fd7, 0);
    v29 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v30 = ((struct s_1401457e0_40 *)(*(ptr_u *)v29));
    if (v30 != NULL) {
        v31 = v30->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 104);
    }
    v32 = (struct s_142e259d0_49 *)sub_144f97130(104);
    if (v32 != NULL) {
        v32->f0x50_64 = (uint64_t)sub_142e26ca0;
        v32->f0x58_64 = (uint64_t)sub_145955790;
        v32->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v29 = v32;
    sub_141902fd0(((void *)(a2->f0x38_64)), 1);
    sub_141902fd0(((void *)(a2->f0x40_64)), 1);
    sub_141902fd0(((void *)(a2->f0x30_64)), 1);
    sub_141902fd0(((void *)(a2->f0x10_64)), 1);
    v33 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v33 = *(uint8_t *)v33 & 0xbf;
    *(ptr_u *)&local_100[8] = (void *)sub_142e26cb0;
    *(ptr_u *)local_100 = local_2f1;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v34 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xa8eb3e24, 0);
    v35 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v36 = ((struct s_1401457e0_40 *)(*(ptr_u *)v35));
    if (v36 != NULL) {
        v37 = v36->f0x60_64;
        if (v37 != 0) {
            ((fn_t)v37)(((uint64_t)v36 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 104);
    }
    v38 = (struct s_142e259d0_52 *)sub_144f97130(104);
    if (v38 != NULL) {
        v38->f0x50_64 = (uint64_t)sub_142e26cc0;
        v38->f0x58_64 = (uint64_t)sub_145955790;
        v38->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v35 = v38;
    sub_141902fd0(v28, 1);
    sub_141902fd0(((void *)(v13)), 1);
    sub_1412ec180(303, 0, 1);
    v39 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v39 = *(uint8_t *)v39 & 0xbf;
    *(ptr_u *)&local_120[8] = (void *)sub_142e26cd0;
    *(ptr_u *)local_120 = local_2f1;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v40 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0xdd04f5c5, 0);
    v41 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v41 + 116) = 6;
    *(uint8_t *)(v41 + 200) = 6;
    *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_1412ec1f0)(6)))   + 244) = 1;
    v42 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v43 = ((struct s_1401457e0_40 *)(*(ptr_u *)v42));
    if (v43 != NULL) {
        v44 = v43->f0x60_64;
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v43 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 104);
    }
    v45 = (struct s_142e259d0_56 *)sub_144f97130(104);
    if (v45 != NULL) {
        v45->f0x50_64 = (uint64_t)sub_140004870;
        v45->f0x58_64 = (uint64_t)sub_145955790;
        v45->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v42 = v45;
    sub_141902fd0(v22, 1);
    sub_141902fd0(v34, 1);
    sub_1412ec180(303, 0, 1);
    *(ptr_u *)local_140 = local_2f1;
    *(ptr_u *)&local_140[8] = (void *)sub_142e26ce0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xfd6f31aa, 0);
    sub_141902fd0(v40, 1);
    *(ptr_u *)local_160 = local_2f1;
    *(ptr_u *)&local_160[8] = (void *)sub_140c01bc0;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0xe7a456b0, 0);
    v46 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v47 = ((struct s_1401457e0_40 *)(*(ptr_u *)v46));
    v48 = *(uint64_u *)&local_2f1[1];
    if (v47 != NULL) {
        v49 = v47->f0x60_64;
        if (v49 != 0) {
            ((fn_t)v49)(((uint64_t)v47 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 104);
    }
    v50 = (struct s_142e259d0_58 *)sub_144f97130(104);
    if (v50 != NULL) {
        v50->f0x50_64 = (uint64_t)sub_140004870;
        v50->f0x58_64 = (uint64_t)sub_140004380;
        v50->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v46 = v50;
    sub_141902fd0(v28, 1);
    sub_141902fd0(v40, 1);
    v51 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v51 = *(uint8_t *)v51 | 4;
    v52 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v52 = *(uint8_t *)v52 & 0xbf;
    sub_142e26cf0(((struct s_14179e3c0_0 *)(sub_145bc4720(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(303);
    sub_1412ec180(303, 0, 0);
    v53 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(v28, 1);
    sub_141902fd0(((void *)(a2->f0x50_64)), 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_1412ec180(303, 0, 1);
    v54 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v55 = ((struct s_1401457e0_40 *)(*(ptr_u *)v54));
    if (v55 != NULL) {
        v56 = v55->f0x60_64;
        if (v56 != 0) {
            ((fn_t)v56)(((uint64_t)v55 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 104);
    }
    v57 = (struct s_142e259d0_62 *)sub_144f97130(104);
    if (v57 != NULL) {
        v57->f0x50_64 = (uint64_t)sub_142e26ca0;
        v57->f0x58_64 = (uint64_t)sub_145955790;
        v57->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v54 = v57;
    v58 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v58 = *(uint8_t *)v58 & 0xbf;
    *(ptr_u *)&local_180[8] = (void *)sub_142e26d00;
    *(ptr_u *)local_180 = local_2f1;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v59 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0x41226d36, 0);
    v60 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v61 = ((struct s_1401457e0_40 *)(*(ptr_u *)v60));
    if (v61 != NULL) {
        v62 = v61->f0x60_64;
        if (v62 != 0) {
            ((fn_t)v62)(((uint64_t)v61 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 104);
    }
    v63 = (struct s_142e259d0_65 *)sub_144f97130(104);
    if (v63 != NULL) {
        v63->f0x50_64 = (uint64_t)sub_142e1fcf0;
        v63->f0x58_64 = (uint64_t)sub_140004380;
        v63->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v60 = v63;
    sub_141902fd0(v28, 1);
    v64 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v64 = *(uint8_t *)v64 & 0xbf;
    *(ptr_u *)&local_1a0[8] = (void *)sub_142e26d10;
    *(ptr_u *)local_1a0 = local_2f1;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&g_147c36620 = ((uint64_u)(sub_141c86590(local_1a0, 0xb9f450b2, 0)));
    v65 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v66 = ((struct s_1401457e0_40 *)(*(ptr_u *)v65));
    if (v66 != NULL) {
        v67 = v66->f0x60_64;
        if (v67 != 0) {
            ((fn_t)v67)(((uint64_t)v66 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 104);
    }
    v68 = (struct s_142e259d0_68 *)sub_144f97130(104);
    if (v68 != NULL) {
        v68->f0x50_64 = (uint64_t)sub_142e26d20;
        v68->f0x58_64 = (uint64_t)sub_145955790;
        v68->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v65 = v68;
    sub_141902fd0(((void *)(v48)), 1);
    sub_141902fd0(v28, 1);
    sub_1412ec180(116, 0, 1);
    v69 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v69 = *(uint8_t *)v69 & 0xbf;
    v70 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v70 = *(uint8_t *)v70 | 4;
    *(ptr_u *)&local_1c0[8] = (void *)sub_142e26d30;
    *(ptr_u *)local_1c0 = local_2f1;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xd8111689, 0);
    v71 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v72 = ((struct s_1401457e0_40 *)(*(ptr_u *)v71));
    if (v72 != NULL) {
        v73 = v72->f0x60_64;
        if (v73 != 0) {
            ((fn_t)v73)(((uint64_t)v72 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v72, 104);
    }
    v74 = (struct s_142e259d0_72 *)sub_144f97130(104);
    if (v74 != NULL) {
        v74->f0x50_64 = (uint64_t)sub_142e25940;
        v74->f0x58_64 = (uint64_t)sub_145955790;
        v74->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v71 = v74;
    sub_141902fd0(((void *)(v48)), 1);
    sub_141902fd0(v59, 1);
    v75 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v75 = *(uint8_t *)v75 & 0xbf;
    *(ptr_u *)&local_1e0[8] = (void *)sub_142e26d40;
    *(ptr_u *)local_1e0 = local_2f1;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v76 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0xd82b851f, 0);
    v77 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v78 = ((struct s_1401457e0_40 *)(*(ptr_u *)v77));
    if (v78 != NULL) {
        v79 = v78->f0x60_64;
        if (v79 != 0) {
            ((fn_t)v79)(((uint64_t)v78 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 104);
    }
    v80 = (struct s_142e259d0_75 *)sub_144f97130(104);
    if (v80 != NULL) {
        v80->f0x50_64 = (uint64_t)sub_140004870;
        v80->f0x58_64 = (uint64_t)sub_145955790;
        v80->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v77 = v80;
    sub_141902fd0(((void *)(v48)), 1);
    sub_141902fd0(v28, 1);
    v81 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v81 = *(uint8_t *)v81 & 0xbf;
    v82 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v82 = *(uint8_t *)v82 | 4;
    *(ptr_u *)&local_200[8] = (void *)sub_142e26d50;
    *(ptr_u *)local_200 = local_2f1;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_141c86590(local_200, 0x6fe33fbd, 0);
    v83 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v84 = ((struct s_1401457e0_40 *)(*(ptr_u *)v83));
    if (v84 != NULL) {
        v85 = v84->f0x60_64;
        if (v85 != 0) {
            ((fn_t)v85)(((uint64_t)v84 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 104);
    }
    v86 = (struct s_142e259d0_79 *)sub_144f97130(104);
    if (v86 != NULL) {
        v86->f0x50_64 = (uint64_t)sub_142e26d60;
        v86->f0x58_64 = (uint64_t)sub_145955790;
        v86->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v83 = v86;
    sub_141902fd0(v28, 1);
    v87 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v87 = *(uint8_t *)v87 & 0xbf;
    *(ptr_u *)&local_220[8] = (void *)sub_142e26d70;
    *(ptr_u *)local_220 = local_2f1;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0x1c32b6ae, 0);
    v88 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v89 = ((struct s_1401457e0_40 *)(*(ptr_u *)v88));
    if (v89 != NULL) {
        v90 = v89->f0x60_64;
        if (v90 != 0) {
            ((fn_t)v90)(((uint64_t)v89 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v89, 104);
    }
    v91 = (struct s_142e259d0_82 *)sub_144f97130(104);
    if (v91 != NULL) {
        v91->f0x50_64 = (uint64_t)sub_142e26d80;
        v91->f0x58_64 = (uint64_t)sub_145955790;
        v91->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v88 = v91;
    sub_141902fd0(v28, 1);
    v92 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v92 = *(uint8_t *)v92 & 0xbf;
    v93 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 216));
    *(uint8_t *)v93 = *(uint8_t *)v93 | 0x10;
    *(ptr_u *)&local_240[8] = (void *)sub_142e26d90;
    *(ptr_u *)local_240 = local_2f1;
    *(ptr_u *)&local_240[16] = (void *)sub_140004380;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0xd9af6cce, 0);
    v94 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v95 = ((struct s_1401457e0_40 *)(*(ptr_u *)v94));
    if (v95 != NULL) {
        v96 = v95->f0x60_64;
        if (v96 != 0) {
            ((fn_t)v96)(((uint64_t)v95 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 104);
    }
    v97 = (struct s_142e259d0_86 *)sub_144f97130(104);
    if (v97 != NULL) {
        v97->f0x50_64 = (uint64_t)sub_142e26da0;
        v97->f0x58_64 = (uint64_t)sub_145955790;
        v97->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v94 = v97;
    sub_141902fd0(v28, 1);
    v98 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v98 = *(uint8_t *)v98 & 0xbf;
    sub_144a790a0(v76, v53);
    sub_144a78030(v76, v53);
    *(ptr_u *)&local_260[8] = (void *)sub_142e26db0;
    *(ptr_u *)local_260 = local_2f1;
    *(ptr_u *)&local_260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_141c86590(local_260, 0xeca40d8b, 0);
    v99 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v100 = ((struct s_1401457e0_40 *)(*(ptr_u *)v99));
    v101 = ((struct s_142e259d0_90 *)(*(ptr_u *)&local_2f1[9]));
    if (v100 != NULL) {
        v102 = v100->f0x60_64;
        if (v102 != 0) {
            ((fn_t)v102)(((uint64_t)v100 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v100, 104);
    }
    v103 = (struct s_142e259d0_89 *)sub_144f97130(104);
    if (v103 != NULL) {
        v103->f0x50_64 = (uint64_t)sub_142e26dc0;
        v103->f0x58_64 = (uint64_t)sub_145955790;
        v103->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v99 = v103;
    sub_141902fd0(v28, 1);
    sub_1412ec180(92, 0, 1);
    v104 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v104 = *(uint8_t *)v104 & 0xbf;
    *(ptr_u *)&local_280[8] = (void *)sub_142e26dd0;
    *(ptr_u *)local_280 = local_2f1;
    *(ptr_u *)&local_280[16] = (void *)sub_140004380;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0xe8f80173, 0);
    v105 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v106 = ((struct s_1401457e0_40 *)(*(ptr_u *)v105));
    if (v106 != NULL) {
        v107 = v106->f0x60_64;
        if (v107 != 0) {
            ((fn_t)v107)(((uint64_t)v106 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v106, 104);
    }
    v108 = (struct s_142e259d0_93 *)sub_144f97130(104);
    if (v108 != NULL) {
        v108->f0x50_64 = (uint64_t)sub_142e26de0;
        v108->f0x58_64 = (uint64_t)sub_145955790;
        v108->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v105 = v108;
    sub_141902fd0(v28, 1);
    sub_141902fd0(((void *)(a2->f0x50_64)), 1);
    sub_141902fd0(((void *)(a2->f0x48_64)), 1);
    v109 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v109 = *(uint8_t *)v109 & 0xbf;
    *(ptr_u *)&local_2a0[8] = (void *)sub_142e26df0;
    *(ptr_u *)local_2a0 = local_2f1;
    *(ptr_u *)&local_2a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    v101->f0x10_64 = ((uint64_t)(sub_141c86590(local_2a0, 0x73dc5b6a, 0)));
    v110 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v111 = ((struct s_1401457e0_40 *)(*(ptr_u *)v110));
    if (v111 != NULL) {
        v112 = v111->f0x60_64;
        if (v112 != 0) {
            ((fn_t)v112)(((uint64_t)v111 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v111, 104);
    }
    v113 = (struct s_142e259d0_96 *)sub_144f97130(104);
    if (v113 != NULL) {
        v113->f0x50_64 = (uint64_t)sub_142e26e00;
        v113->f0x58_64 = (uint64_t)sub_145955790;
        v113->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v110 = v113;
    sub_141902fd0(v28, 1);
    sub_141902fd0(((void *)(a2->f0x50_64)), 1);
    v114 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v114 = *(uint8_t *)v114 & 0xbf;
    *(ptr_u *)&local_2c0[8] = (void *)sub_142e26e10;
    *(ptr_u *)local_2c0 = local_2f1;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0x7454da5a, 0);
    v115 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v116 = ((struct s_1401457e0_40 *)(*(ptr_u *)v115));
    if (v116 != NULL) {
        v117 = v116->f0x60_64;
        if (v117 != 0) {
            ((fn_t)v117)(((uint64_t)v116 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v116, 104);
    }
    v118 = (struct s_142e259d0_99 *)sub_144f97130(104);
    if (v118 != NULL) {
        v118->f0x50_64 = (uint64_t)sub_142e26e20;
        v118->f0x58_64 = (uint64_t)sub_145955790;
        v118->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v115 = v118;
    sub_141902fd0(v28, 1);
    v119 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v119 = *(uint8_t *)v119 & 0xbf;
    *(ptr_u *)&local_2e0[8] = (void *)sub_142e26e30;
    *(ptr_u *)local_2e0 = local_2f1;
    *(ptr_u *)&local_2e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    sub_141c86590(local_2e0, 0x925bf4fb, 0);
    v120 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v121 = ((struct s_1401457e0_40 *)(*(ptr_u *)v120));
    if (v121 != NULL) {
        v122 = v121->f0x60_64;
        if (v122 != 0) {
            ((fn_t)v122)(((uint64_t)v121 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v121, 104);
    }
    v123 = (struct s_142e259d0_102 *)sub_144f97130(104);
    if (v123 != NULL) {
        v123->f0x50_64 = (uint64_t)sub_142e26e40;
        v123->f0x58_64 = (uint64_t)sub_145955790;
        v123->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v120 = v123;
    sub_141902fd0(((void *)(v48)), 1);
    sub_141902fd0(v28, 1);
    v124 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v124 = *(uint8_t *)v124 & 0xbf;
    v101->f0x28_64 = ((uint64_t)(sub_142e26e90(*(uint64_u *)&g_147c36620, v53, a2->f0x50_64)));
    return;
}

int8_t sub_142e26c30(uint64_t a1, uint32_t a2)
{
    sub_144a6f5a0(__noarg, a2);
    return 1;
}

int8_t sub_142e26c40(void)
{
    return *(uint32_u *)&g_14a15b95c != 0;
}

int8_t sub_142e26c50(void)
{
    sub_14095c640();
    return 1;
}

void sub_142e26c60(struct s_142e330e0_0 *a1)
{
    sub_142e330e0(a1); return;
}

int8_t sub_142e26c70(void)
{
    sub_142e31ad0();
    return 1;
}

int8_t sub_142e26c80(void)
{
    return sub_140392e20();
}

int8_t sub_142e26c90(void)
{
    sub_142e31830();
    return 1;
}

int8_t sub_142e26ca0(void)
{
    return sub_1455b8100();
}

int8_t sub_142e26cb0(void)
{
    sub_14557b7f0();
    return 1;
}

int8_t sub_142e26cc0(void)
{
    return sub_142036fa0();
}

int8_t sub_142e26cd0(void)
{
    sub_1435f2310();
    return 1;
}

int8_t sub_142e26ce0(void)
{
    sub_145042d30();
    return 1;
}

void sub_142e26cf0(struct s_14179e3c0_0 *a1)
{
    sub_142e30fb0(a1); return;
}

int8_t sub_142e26d00(void)
{
    sub_140090b80();
    return 1;
}

int8_t sub_142e26d10(void)
{
    sub_1414a2700();
    return 1;
}

int8_t sub_142e26d20(void)
{
    return sub_14013e510();
}

int8_t sub_142e26d30(void)
{
    sub_14011bd10();
    return 1;
}

int8_t sub_142e26d40(void)
{
    sub_14532e270();
    return 1;
}

int8_t sub_142e26d50(void)
{
    sub_141fdff90();
    return 1;
}

int8_t sub_142e26d60(void)
{
    return sub_142e30fa0();
}

int8_t sub_142e26d70(void)
{
    sub_1454ad0a0();
    return 1;
}

int8_t sub_142e26d80(void)
{
    return sub_1430ef2f0();
}

int8_t sub_142e26d90(void)
{
    sub_14311de00();
    return 1;
}

int8_t sub_142e26da0(void)
{
    return sub_14311ef80();
}

int8_t sub_142e26db0(uint8_t a1, uint8_t a2, uint128_t a3)
{
    sub_140c42200(a1, a2, a3);
    return 1;
}

int8_t sub_142e26dc0(void)
{
    return sub_143128320();
}

int8_t sub_142e26dd0(void)
{
    sub_142e2eac0();
    return 1;
}

int8_t sub_142e26de0(void)
{
    return sub_142e2e9b0();
}

int8_t sub_142e26df0(void)
{
    sub_144a5f9d0();
    return 1;
}

int8_t sub_142e26e00(void)
{
    return sub_144a5fba0();
}

int8_t sub_142e26e10(void)
{
    sub_141750c90();
    return 1;
}

int8_t sub_142e26e20(void)
{
    return sub_142e2b720();
}

int8_t sub_142e26e30(void)
{
    sub_143114c60();
    return 1;
}

int8_t sub_142e26e40(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144efd4c0(1);
    if ((uint8_t)v1 == 0 || (*(uint8_t *)&g_147f55f10 == 0 && *(uint8_t *)&g_147f55f11 == 0 && *(uint8_t *)&g_147f55f12 == 0 && *(uint8_t *)&g_147f55f13 != 1)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)&g_14a210c78 ^ 1;
    }
    return v2;
}

struct s_141c86590_16 *sub_142e26e90(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1412b2e90_0 *v1;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v20, v22, v24, v26, v27, v29, v31, v33, v34,
        v35, v37, v39, v40, v42, v44, v46, v47, v49, v51, v53, v54, v55, v57, v59, v60, v61, v62, v64,
        v66, v67, v69, v71, v73, v75, v77, v79, v80, v82, v84, v86, v87, v89, v91, v93, v95, v97;
    struct s_142e26e90_33 *v4, *v6;
    struct s_141c86590_16 *v8;
    struct s_142e26e90_37 *v10, *v12;
    struct s_141c86590_16 *v14;
    struct s_142e26e90_40 *v16, *v18;
    struct s_141c86590_16 *v21;
    struct s_142e26e90_44 *v23, *v25;
    struct s_141c86590_16 *v28;
    struct s_142e26e90_48 *v30, *v32;
    struct s_142e26e90_52 *v36, *v38;
    struct s_141c86590_16 *v41;
    struct s_142e26e90_56 *v43, *v45;
    struct s_141c86590_16 *v48;
    struct s_142e26e90_60 *v50, *v52;
    struct s_142e26e90_63 *v56, *v58;
    struct s_142e26e90_67 *v63, *v65;
    struct s_141c86590_16 *v68;
    struct s_142e26e90_71 *v70, *v72;
    struct s_141c86590_16 *v74;
    struct s_142e26e90_74 *v76, *v78;
    struct s_141c86590_16 *v81;
    struct s_142e26e90_78 *v83, *v85;
    struct s_141c86590_16 *v88;
    struct s_142e26e90_82 *v90, *v92;
    struct s_142e26e90_84 *v94, *v96;
    uint8_t local_1d9[25];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_1d9[1] = a3;
    sub_142e27b50(((struct s_14179e3c0_0 *)(sub_145b4a510(v1))));
    sub_141c864b0();
    sub_1412ec470(299);
    sub_1412ec180(299, 0, 0);
    v2 = ((uint64_t)(sub_1412ec1f0()));
    v3 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v4 = ((struct s_1401457e0_40 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_142e26e90_33 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_142e26ca0;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    sub_1413ec8b0(((void *)(a1)), 1);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xbf;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(ptr_u *)&local_60[8] = (void *)sub_142e27b60;
    *(ptr_u *)local_60 = local_1d9;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x26c117d0, 0);
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v10 = ((struct s_1401457e0_40 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_142e26e90_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_142e27b70;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v9 = v12;
    sub_1413ec8b0(((void *)(a1)), 1);
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0xbf;
    *(ptr_u *)&local_80[8] = (void *)sub_142e27b90;
    *(ptr_u *)local_80 = local_1d9;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v14 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x57043a7e, 0);
    v15 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v16 = ((struct s_1401457e0_40 *)(*(ptr_u *)v15));
    if (v16 != NULL) {
        v17 = v16->f0x60_64;
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v16 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 104);
    }
    v18 = (struct s_142e26e90_40 *)sub_144f97130(104);
    if (v18 != NULL) {
        v18->f0x50_64 = (uint64_t)sub_142e26ca0;
        v18->f0x58_64 = (uint64_t)sub_140004380;
        v18->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v15 = v18;
    sub_1413ec8b0(((void *)(a2)), 1);
    sub_141902fd0(((void *)(v2)), 1);
    sub_1413ec8b0(v8, 1);
    sub_1412ec180(303, 0, 1);
    v19 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v19 = *(uint8_t *)v19 | 4;
    v20 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xbf;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e27ba0;
    *(ptr_u *)local_a0 = local_1d9;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v21 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xe9c4eff, 0);
    v22 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v23 = ((struct s_1401457e0_40 *)(*(ptr_u *)v22));
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_142e26e90_44 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_142e26ca0;
        v25->f0x58_64 = (uint64_t)sub_140004380;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    sub_1413ec8b0(v14, 1);
    sub_1412ec180(303, 0, 1);
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v26 = *(uint8_t *)v26 | 4;
    v27 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v27 = *(uint8_t *)v27 & 0xbf;
    *(ptr_u *)&local_c0[8] = (void *)sub_142e27bb0;
    *(ptr_u *)local_c0 = local_1d9;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v28 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xa545d89, 0);
    v29 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v30 = ((struct s_1401457e0_40 *)(*(ptr_u *)v29));
    if (v30 != NULL) {
        v31 = v30->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 104);
    }
    v32 = (struct s_142e26e90_48 *)sub_144f97130(104);
    if (v32 != NULL) {
        v32->f0x50_64 = (uint64_t)sub_142e26ca0;
        v32->f0x58_64 = (uint64_t)sub_140004380;
        v32->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v29 = v32;
    sub_1413ec8b0(v21, 1);
    sub_1412ec180(303, 0, 1);
    v33 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v33 = *(uint8_t *)v33 | 4;
    v34 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xbf;
    *(ptr_u *)&local_e0[8] = (void *)sub_142e27bc0;
    *(ptr_u *)local_e0 = local_1d9;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1d9[9] = ((uint64_u)(sub_141c86590(local_e0, 0x1ae60516, 0)));
    v35 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v36 = ((struct s_1401457e0_40 *)(*(ptr_u *)v35));
    if (v36 != NULL) {
        v37 = v36->f0x60_64;
        if (v37 != 0) {
            ((fn_t)v37)(((uint64_t)v36 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 104);
    }
    v38 = (struct s_142e26e90_52 *)sub_144f97130(104);
    if (v38 != NULL) {
        v38->f0x50_64 = (uint64_t)sub_142e26ca0;
        v38->f0x58_64 = (uint64_t)sub_140004380;
        v38->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v35 = v38;
    sub_1413ec8b0(v28, 1);
    sub_1412ec180(303, 0, 1);
    v39 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v39 = *(uint8_t *)v39 | 4;
    v40 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v40 = *(uint8_t *)v40 & 0xbf;
    *(ptr_u *)&local_100[8] = (void *)sub_142e27bd0;
    *(ptr_u *)local_100 = local_1d9;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v41 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xff06d6d5, 0);
    v42 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v43 = ((struct s_1401457e0_40 *)(*(ptr_u *)v42));
    if (v43 != NULL) {
        v44 = v43->f0x60_64;
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v43 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 104);
    }
    v45 = (struct s_142e26e90_56 *)sub_144f97130(104);
    if (v45 != NULL) {
        v45->f0x50_64 = (uint64_t)sub_142e26ca0;
        v45->f0x58_64 = (uint64_t)sub_140004380;
        v45->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v42 = v45;
    sub_1413ec8b0(((void *)(a2)), 1);
    sub_1412ec180(303, 0, 1);
    v46 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v46 = *(uint8_t *)v46 | 4;
    v47 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v47 = *(uint8_t *)v47 & 0xbf;
    *(ptr_u *)&local_120[8] = (void *)sub_142e27be0;
    *(ptr_u *)local_120 = local_1d9;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v48 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x7ce68207, 0);
    v49 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v50 = ((struct s_1401457e0_40 *)(*(ptr_u *)v49));
    if (v50 != NULL) {
        v51 = v50->f0x60_64;
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)v50 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 104);
    }
    v52 = (struct s_142e26e90_60 *)sub_144f97130(104);
    if (v52 != NULL) {
        v52->f0x50_64 = (uint64_t)sub_142e26ca0;
        v52->f0x58_64 = (uint64_t)sub_140004380;
        v52->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v49 = v52;
    sub_1413ec8b0(v41, 1);
    sub_1413ec8b0(((void *)(*(uint64_u *)&local_1d9[1])), 1);
    v53 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v53 = *(uint8_t *)v53 & 0xbf;
    sub_142e27bf0(((struct s_14179e3c0_0 *)(sub_145d11e80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(331);
    sub_1412ec180(331, 0, 0);
    v54 = ((uint64_t)(sub_1412ec1f0()));
    v55 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v56 = ((struct s_1401457e0_40 *)(*(ptr_u *)v55));
    if (v56 != NULL) {
        v57 = v56->f0x60_64;
        if (v57 != 0) {
            ((fn_t)v57)(((uint64_t)v56 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 104);
    }
    v58 = (struct s_142e26e90_63 *)sub_144f97130(104);
    if (v58 != NULL) {
        v58->f0x50_64 = (uint64_t)sub_1421df510;
        v58->f0x58_64 = (uint64_t)sub_140004380;
        v58->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v55 = v58;
    sub_1413ec8b0(((void *)(a2)), 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_1412ec180(303, 0, 1);
    v59 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v59 = *(uint8_t *)v59 | 4;
    v60 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v60 = *(uint8_t *)v60 & 0xbf;
    sub_142e27c00(((struct s_14179e3c0_0 *)(sub_145d11e80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(331);
    sub_1412ec180(331, 0, 0);
    v61 = ((uint64_t)(sub_1412ec1f0()));
    v62 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v63 = ((struct s_1401457e0_40 *)(*(ptr_u *)v62));
    if (v63 != NULL) {
        v64 = v63->f0x60_64;
        if (v64 != 0) {
            ((fn_t)v64)(((uint64_t)v63 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 104);
    }
    *(uint64_u *)&local_1d9[17] = a1;
    v65 = (struct s_142e26e90_67 *)sub_144f97130(104);
    if (v65 != NULL) {
        v65->f0x50_64 = (uint64_t)sub_1421df510;
        v65->f0x58_64 = (uint64_t)sub_140004380;
        v65->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v62 = v65;
    sub_141902fd0(((void *)(v54)), 1);
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(22, 0, 1);
    v66 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v66 = *(uint8_t *)v66 | 4;
    v67 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v67 = *(uint8_t *)v67 & 0xbf;
    *(ptr_u *)&local_140[8] = (void *)sub_142e27c10;
    *(ptr_u *)local_140 = local_1d9;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v68 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0x88153676, 0);
    v69 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v70 = ((struct s_1401457e0_40 *)(*(ptr_u *)v69));
    if (v70 != NULL) {
        v71 = v70->f0x60_64;
        if (v71 != 0) {
            ((fn_t)v71)(((uint64_t)v70 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 104);
    }
    v72 = (struct s_142e26e90_71 *)sub_144f97130(104);
    if (v72 != NULL) {
        v72->f0x50_64 = (uint64_t)sub_14053ba50;
        v72->f0x58_64 = (uint64_t)sub_140004380;
        v72->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v69 = v72;
    sub_141902fd0(v48, 1);
    sub_1413ec8b0(((void *)(*(uint64_u *)&local_1d9[1])), 1);
    sub_1413ec8b0(v14, 1);
    sub_1413ec8b0(((void *)(*(uint64_u *)&local_1d9[9])), 1);
    sub_141902fd0(((void *)(v54)), 1);
    sub_141902fd0(((void *)(v61)), 1);
    v73 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v73 = *(uint8_t *)v73 & 0xbf;
    *(ptr_u *)&local_160[8] = (void *)sub_142e27c20;
    *(ptr_u *)local_160 = local_1d9;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v74 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0xeb8ce5f7, 0);
    v75 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v76 = ((struct s_1401457e0_40 *)(*(ptr_u *)v75));
    if (v76 != NULL) {
        v77 = v76->f0x60_64;
        if (v77 != 0) {
            ((fn_t)v77)(((uint64_t)v76 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v76, 104);
    }
    v78 = (struct s_142e26e90_74 *)sub_144f97130(104);
    if (v78 != NULL) {
        v78->f0x50_64 = (uint64_t)sub_14053ba50;
        v78->f0x58_64 = (uint64_t)sub_140004380;
        v78->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v75 = v78;
    sub_141902fd0(v68, 1);
    v79 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v79 = *(uint8_t *)v79 | 4;
    v80 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v80 = *(uint8_t *)v80 & 0xbf;
    *(ptr_u *)&local_180[8] = (void *)sub_140ee1d30;
    *(ptr_u *)local_180 = local_1d9;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v81 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0xcba7f2b2, 0);
    v82 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v83 = ((struct s_1401457e0_40 *)(*(ptr_u *)v82));
    if (v83 != NULL) {
        v84 = v83->f0x60_64;
        if (v84 != 0) {
            ((fn_t)v84)(((uint64_t)v83 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 104);
    }
    v85 = (struct s_142e26e90_78 *)sub_144f97130(104);
    if (v85 != NULL) {
        v85->f0x50_64 = (uint64_t)sub_14053ba50;
        v85->f0x58_64 = (uint64_t)sub_140004380;
        v85->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v82 = v85;
    sub_141902fd0(v74, 1);
    v86 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v86 = *(uint8_t *)v86 | 4;
    v87 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v87 = *(uint8_t *)v87 & 0xbf;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140862350;
    *(ptr_u *)local_1a0 = local_1d9;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v88 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0x3fcba35f, 0);
    v89 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v90 = ((struct s_1401457e0_40 *)(*(ptr_u *)v89));
    if (v90 != NULL) {
        v91 = v90->f0x60_64;
        if (v91 != 0) {
            ((fn_t)v91)(((uint64_t)v90 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 104);
    }
    v92 = (struct s_142e26e90_82 *)sub_144f97130(104);
    if (v92 != NULL) {
        v92->f0x50_64 = (uint64_t)sub_14053a3e0;
        v92->f0x58_64 = (uint64_t)sub_140004380;
        v92->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v89 = v92;
    sub_141902fd0(v81, 1);
    *(ptr_u *)&local_1c0[8] = (void *)sub_140fa22f0;
    *(ptr_u *)local_1c0 = local_1d9;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xff4fb83d, 0);
    v93 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v94 = ((struct s_1401457e0_40 *)(*(ptr_u *)v93));
    if (v94 != NULL) {
        v95 = v94->f0x60_64;
        if (v95 != 0) {
            ((fn_t)v95)(((uint64_t)v94 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v94, 104);
    }
    v96 = (struct s_142e26e90_84 *)sub_144f97130(104);
    if (v96 != NULL) {
        v96->f0x50_64 = (uint64_t)sub_1406044d0;
        v96->f0x58_64 = (uint64_t)sub_140004380;
        v96->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v93 = v96;
    sub_141902fd0(((void *)(v54)), 1);
    sub_141902fd0(((void *)(v61)), 1);
    sub_141902fd0(v88, 1);
    v97 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v97 = *(uint8_t *)v97 | 4;
    sub_143d47d00(*(uint64_u *)&local_1d9[17]);
    return v88;
}

void sub_142e27b50(struct s_14179e3c0_0 *a1)
{
    sub_142e2aea0(a1); return;
}

int8_t sub_142e27b60(void)
{
    sub_141524a40();
    return 1;
}

int8_t sub_142e27b70(void)
{
    uint64_t v1;

    v1 = sub_1455b8100();
    return (uint8_t)v1 & (*(uint32_u *)&g_14a4a2a04 != 0);
}

int8_t sub_142e27b90(void)
{
    sub_141fdfb20();
    return 1;
}

int8_t sub_142e27ba0(void)
{
    sub_14551f310();
    return 1;
}

int8_t sub_142e27bb0(void)
{
    sub_141fdf8e0();
    return 1;
}

int8_t sub_142e27bc0(void)
{
    sub_1402e5290();
    return 1;
}

int8_t sub_142e27bd0(void)
{
    sub_141fdf580();
    return 1;
}

int8_t sub_142e27be0(void)
{
    sub_141032af0();
    return 1;
}

void sub_142e27bf0(struct s_14179e3c0_0 *a1)
{
    sub_142e29bd0(a1); return;
}

void sub_142e27c00(struct s_14179e3c0_0 *a1)
{
    sub_142e29350(a1); return;
}

int8_t sub_142e27c10(void)
{
    sub_141698d60();
    return 1;
}

int8_t sub_142e27c20(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 2855;
    *(uint8_t *)v2 = 1;
    sub_142e28520();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = 0;
    return 1;
}

void sub_142e27c90(void *a1, uint64_t a2, struct s_144892620_1 *a3)
{
    uint32_t v1, v3, v4;
    struct s_142e27c90_32 *v2;
    void *v5, *v6;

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
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((*(uint32_u *)(((char *)(v6)) + 180) & 0x3e) == 14) {
                sub_144892620(((struct s_1400016d0_33 *)(v6)), a3, 0); return;
            }
        }
    }
    return;
}

void sub_142e27d00(struct s_142e27d00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142e27d00_32 *v2;
    void *v5, *v7;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144e24670(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                v7 = (void *)(v6 + 0x2fa0);
                sub_140d55720(((struct s_140cf18b0_0 *)(v7)), a1->f0x0_32, a1->f0x8_16); return;
            }
        }
    }
    return;
}

void sub_142e27d90(void *a1, uint32_t a2)
{
    void *v1;
    struct s_142e27d90_32 *v2;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 160;
    v2 = (struct s_142e27d90_32 *)sub_1452d5770(((struct s_140001440_32 *)(*(uint64_u *)(((char *)(v1)) + 48))), *(uint32_u *)(((char *)(v1)) + 56));
    if (v2 == NULL || *(uint32_u *)(((char *)(v1)) + 80) <= 1 || (*(uint8_t *)(((char *)(v1)) + 120) == 1 && (v2->f0xe8_32 & 0x3c0000) == 0x100000)) {
        return;
    }
    sub_142e27df0(((struct s_1404dfaa0_0 *)(v1)), ((struct s_140405da0_33 *)(v2))); return;
}

void sub_142e27df0(struct s_142e27df0_0 *a1, struct s_142e27df0_1 *a2)
{
    struct s_142e27df0_33 *v1;
    uint32_t v2, v6;
    uint16_t v3;
    uint64_t v4;
    struct s_142e27df0_1 *v5;
    uint8_t local_24[12];

    v1 = (struct s_142e27df0_33 *)sub_144dd7540(a2->f0x9c_32);
    v2 = v1->f0x10_32;
    if ((int8_t)v2 >= 0) {
        v1->f0x10_32 = v2 | 0x80;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 7);
        }
    }
    a1->f0x3c_8 = 1;
    sub_140e7b980(a1, 3);
    a1->f0x74_32 = *(uint32_u *)(a2->f0x20_64 + 92);
    v3 = a2->f0xf8_16;
    if (a1->f0x68_16 != v3) {
        a1->f0x68_16 = v3;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    *(uint32_u *)v4 = 2;
    v5 = (struct s_142e27df0_1 *)sub_144e59150(a2->f0x9c_32);
    if (v5 != NULL) {
        a1->f0x88_64 = v5->f0x40_64;
        v6 = v5->f0x48_32;
        a1->f0x90_32 = v6;
        if (__builtin_expect(!!(((uint8_t)v6 & 0xf) == 3), 0)) {
            sub_145b56080(((struct s_1401807d0_0 *)(local_24)), a1->f0x74_32, 0);
            a1->f0x88_64 = *(uint64_u *)local_24;
            a1->f0x90_32 = *(uint32_u *)&local_24[8];
            return;
        }
        a1->f0x98_64 = v5->f0x88_64;
        if ((uint8_t)sub_1404c8910(v5->f0x8_64, 1, 1, 0, 0, 0, 0) != 0) {
            sub_14124ce80(v5, 1);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v4 = 21;
    return;
}

void sub_142e27f70(struct s_142e27f70_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140fdd7d0_0 *v1;
    struct s_142e27f70_32 *v2, *v8;
    uint128_t v3;
    uint32_t v4, v9, v17;
    struct s_142e27f70_33 *v5;
    struct s_142e27f70_34 *v6;
    uint64_t v7, v12, v18, v19;
    void *v10, *v11, *v14, *v16;
    struct s_142e27f70_35 *v13;
    struct s_145447430_0 *v15;
    struct s_142e27f70_36 *v20;
    struct s_142e27f70_37 *v21;
    struct s_142e27f70_38 *v22;
    struct s_142e27f70_39 *v23;
    uint8_t local_1a9[17];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = (struct s_140fdd7d0_0 *)sub_144db7a10(a1->f0x9c_32);
    v2 = (struct s_142e27f70_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (v2->f0x156_8 != 1) {
            v3 = 0;
        } else {
            sub_144e40a00(v1, local_168);
            v2 = (struct s_142e27f70_32 *)a1->f0x38_64;
            v3 = *(uint128_t *)local_168;
            if ((v2->f0x1a_8 & 0x20) != 0) {
                a3 = __clobbered_r8;
            } else {
                local_178 = 0;
                local_188 = 0;
                sub_140398ed0(v2, &local_188, &local_178);
                v2 = (struct s_142e27f70_32 *)a1->f0x38_64;
                if (v2 == NULL) {
                    a3 = __clobbered_r8;
                    goto L_b7;
                }
                a3 = __clobbered_r8;
            }
        }
        if (v2->f0x156_8 == 1 && (v2->f0x1c_8 & 8) == 0) {
            sub_1414b2d80(v2, &g_149fedda8, 0);
            a3 = __clobbered_r8;
        }
    }
L_b7:
    v4 = a1->f0x9c_32;
    v5 = (struct s_142e27f70_33 *)sub_144f855e0(v4);
    v6 = (struct s_142e27f70_34 *)sub_144eb34d0(v4);
    if (v5 == NULL || (v5->f0x10_8 & 2) == 0) {
        if (v6 == NULL) {
            v7 = (a3 & 0xffffffffffffff00) | 1;
        } else {
            v7 = (a3 & 0xffffffffffffff00) | (uint8_t)((v6->f0x10_8 & 2) == 0);
        }
    } else {
        v7 = 0;
    }
    sub_140fdd7d0(v1, 3, v7);
    v8 = (struct s_142e27f70_32 *)a1->f0x38_64;
    if (v8 != NULL && v8->f0x156_8 == 2) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            local_198 = v3;
            sub_14028b690(v8, a1->f0x9c_32, &local_198, 1);
        }
    }
    v9 = a1->f0x9c_32;
    *(ptr_u *)&local_1a9[1] = a1;
    v10 = (void *)sub_144f516d0(v9);
    if (v10 != NULL) {
        *(ptr_u *)&local_1a9[9] = v10;
        v11 = ((char *)(v10)) + 96;
        v12 = 0;
        do {
            if ((uint8_t)sub_14121da50(v10, (uint32_t)v12) == 0) goto continue_b32;
            v13 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
            v14 = ((char *)(v11)) + v12 * 112;
            v15 = (struct s_145447430_0 *)sub_144f37d70(v13->f0x0_32, ((void *)(v13->f0x8_64)), *(uint32_u *)(((char *)(v14)) + 36), *(uint32_u *)(((char *)(v14)) + 40));
            if (v15 == NULL) goto continue_b32;
            *(ptr_u *)&local_168[8] = local_158;
            *(uint64_u *)local_168 = 32;
            sub_145447430(v15, ((struct s_140003fc0_0 *)(local_168)));
            v16 = *(ptr_u *)&local_168[8];
            v17 = *(uint32_u *)&local_168[4];
            if (__builtin_expect(!!(v17 != 0), 1)) {
                v18 = (uint64_t)v17 << 3;
                v19 = 0;
                do {
                    v20 = ((struct s_14018d460_32 *)(*(ptr_u *)(((char *)(v16)) + v19)));
                    if (v20 == NULL) goto continue_b29;
                    v21 = (struct s_142e27f70_37 *)v20->f0x38_64;
                    if (v21 == NULL) goto continue_b29;
                    if (v21->f0x156_8 == 1 && (v21->f0x1c_8 & 8) == 0) {
                        sub_1414b2d80(v21, &g_149fedda8, 0);
                    }
                    sub_142e28220(((struct s_1400065c0_32 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_141a11f50_36 *)(v21)), ((uint64_t)(local_1a9)));
                continue_b29:
                    v19 = v19 + 8;
                } while (v18 != v19);
                v16 = *(ptr_u *)&local_168[8];
                v10 = *(ptr_u *)&local_1a9[9];
            }
            *(uint32_u *)&local_168[4] = 0;
            if (__builtin_expect(!!((void *)local_158 != v16 && v16 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v16)));
            }
        continue_b32:
            v12 = v12 + 1;
        } while (v12 != 8);
    }
    v22 = ((struct s_142e27f70_38 *)(*(ptr_u *)&local_1a9[1]));
    v23 = (struct s_142e27f70_39 *)v22->f0x38_64;
    if (v23 != NULL) {
        if (v23->f0x10_32 != 0) {
            sub_1401e0ae0(v22->f0x9c_32);
            v23 = (struct s_142e27f70_39 *)v22->f0x38_64;
        }
        v23->f0x154_8 = v23->f0x154_8 & 0xfb;
    }
    return;
}

void sub_142e28220(struct s_142e28220_0 *a1, struct s_142e28220_1 *a2, uint64_t a3)
{
    uint16_t v1, v4, v5, v8, v9, v10, v13;
    int16_t v2, v6;
    struct s_142e28220_32 *v3;
    struct s_142e28220_33 *v7;
    struct s_142e28220_34 *v11;
    uint64_t v12;
    struct s_142e28220_35 *v14;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = a2->f0x10_32;
    *(uint8_t *)&local_30[4] = 0;
    *(uint64_u *)&local_30[8] = a3;
    v1 = a2->f0x132_16;
    v2 = v1;
    while (v2 != -1) {
        v3 = ((struct s_142125850_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 4))));
        v4 = v3->f0x28_16;
        if (v3->f0x16_8 == 0) {
            sub_142e28310(((struct s_1400554e0_0 *)(local_30)), ((struct s_142c12c20_1 *)(v3)));
        }
        v2 = v4;
    }
    v5 = a2->f0x134_16;
    v6 = v5;
    while (v6 != -1) {
        v7 = ((struct s_14069d190_36 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v6 << 4))));
        v8 = v7->f0x2a_16;
        if (v7->f0x16_8 != 0) goto continue_b10;
        if (v7->f0x18_32 != v7->f0x20_32) {
            sub_142e28310(((struct s_1400554e0_0 *)(local_30)), ((struct s_142c12c20_1 *)(v7)));
        }
    continue_b10:
        v6 = v8;
    }
    v9 = a2->f0x136_16;
    if (v9 == 0xffff) {
        return;
    }
    v10 = v9;
    do {
        v11 = (struct s_142e28220_34 *)sub_145033d30();
        v12 = v11->f0x8_64 + v10 * v11->f0x14_32;
        v13 = *(uint16_u *)(v12 + 72);
        v14 = ((struct s_1402f3050_36 *)(*(ptr_u *)(v12 + 48)));
        if (v14->f0x16_8 == 0) {
            sub_142e28310(((struct s_1400554e0_0 *)(local_30)), ((struct s_142c12c20_1 *)(v14)));
        }
        v10 = v13;
    } while (v10 != 0xffff);
    return;
}

void sub_142e28310(struct s_142e28310_0 *a1, struct s_142e28310_1 *a2)
{
    uint32_t v1, v2, v5, v11, v18;
    uint64_t v3, v6, v12, v13, v19;
    struct s_142e28310_39 *v4;
    struct s_142e28310_41 *v7;
    int32_t v8;
    uint16_t v9, v16;
    struct s_142e28310_32 *v10;
    struct s_142e28310_34 *v14;
    int64_t v15;
    struct s_142e28310_35 *v17;
    struct s_142e28310_37 *v20;

    if ((a2->f0x14_8 & 0x1f) != 17) {
        v1 = a2->f0x18_64;
        v2 = a1->f0x0_32;
        if (v2 != v1) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
                v1 = v2;
            } else {
                v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
                if (v4 == NULL) {
                    v1 = v2;
                } else if (v4->f0x156_8 != 1) {
                    v1 = v2;
                } else if ((v4->f0x1c_8 & 8) != 0) {
                    v1 = v2;
                } else {
                    sub_1414b2d80(v4, &g_149fedda8, 0);
                    v1 = a1->f0x0_32;
                }
            }
        }
        v5 = a2->f0x20_64;
        if (v1 == v5) {
            return;
        }
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            return;
        }
        v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)v6));
        if (v7 != NULL && v7->f0x156_8 == 1 && (v7->f0x1c_8 & 8) == 0) {
            sub_1414b2d80(v7, &g_149fedda8, 0); return;
        }
    } else {
        v8 = a2->f0x24_32;
        if (v8 < 1) {
            return;
        }
        v9 = *(uint16_u *)a2->f0x28_64;
        v10 = (struct s_142e28310_32 *)sub_145033d30();
        v11 = *(uint64_u *)(v10->f0x8_64 + v9 * v10->f0x14_32 + 56);
        if (a1->f0x0_32 == v11) {
            v12 = (uint32_t)v8;
        } else {
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) {
                v12 = (uint32_t)v8;
            } else {
                v14 = ((struct s_14002cd70_0 *)(*(ptr_u *)v13));
                if (v14 == NULL || v14->f0x156_8 != 1 || (v14->f0x1c_8 & 8) != 0) {
                    v12 = (uint32_t)v8;
                } else {
                    sub_1414b2d80(v14, &g_149fedda8, 0);
                    v12 = a2->f0x24_32;
                }
            }
        }
        if ((int32_t)v12 < 2) {
            return;
        }
        v15 = 1;
        do {
            if (a1->f0x4_8 == 0 && (uint64_t)v15 != (uint32_t)(v12 - 1)) goto continue_b18;
            v16 = *(uint16_u *)(a2->f0x28_64 + (v15 << 1));
            v17 = (struct s_142e28310_35 *)sub_145033d30();
            v18 = *(uint64_u *)(v17->f0x8_64 + v16 * v17->f0x14_32 + 56);
            if (a1->f0x0_32 == v18) goto continue_b18;
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b18;
            v20 = ((struct s_14002cd70_0 *)(*(ptr_u *)v19));
            if (v20 != NULL && v20->f0x156_8 == 1 && (v20->f0x1c_8 & 8) == 0) {
                sub_1414b2d80(v20, &g_149fedda8, 0);
                v12 = a2->f0x24_32;
            }
        continue_b18:
            v15 = v15 + 1;
        } while (v15 < (int32_t)v12);
    }
    return;
}

void sub_142e28520(void)
{
    uint32_t v1, v3, v6, v15;
    uint64_t v2, v5, v7, v10, v11, v12, v13, v16;
    struct s_14256f930_0 *v4;
    struct s_142e28760_0 *v8;
    struct s_142e28520_32 *v9;
    bool v14;
    void *v17;
    struct s_145560970_0 *v18;
    uint64_t local_c8;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[40];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a4a7814 + *(uint32_u *)g_14a4a77ac;
    local_c8 = 0;
    v2 = 0;
    v3 = v1 + *(uint32_u *)&g_14a4a787c + *(uint32_u *)&g_14a4a78e4 + *(uint32_u *)&g_14a4a794c + *(uint32_u *)&g_14a4a79b4;
    v4 = NULL;
    do {
        v5 = v2 * 104;
        v6 = *(uint32_u *)(g_14a4a77ac + v5);
        if (v6 == 0) goto continue_b16;
        v7 = ((uint64_t)v6 << 4) + (v5 + (uint64_t)g_14a4a2a00) + 0x4db0;
        v8 = ((struct s_140005a50_0 *)(((char *)((void *)&g_14a4a77b0)) + v5));
        do {
            if (!(v3 < 2)) {
                *(ptr_u *)local_b8 = (void *)g_14a4a2a00;
                *(ptr_u *)&local_b8[8] = v8;
                if (v4 == NULL) {
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                    v10 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v10 != 0x1fffe) goto continue_142e285d8;
                        __trap("bp");
                    continue_142e285d8:
                        v11 = (uint64_t)(uint32_t)v10 << 2;
                        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                        v14 = v10 == v13;
                        if (v10 != v13) {
                            v10 = v14 ? v10 : v13;
                        } else {
                            break;
                        }
                    }
                    v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                    v16 = v9->f0x28_64 + v11;
                    v17 = (void *)v9->f0x0_64;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                    if (v17 == NULL) {
                        __trap("bp");
                    }
                    v4 = ((struct s_14256f930_0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v4);
                    }
                    sub_14256f930(v4, 2, 1);
                    local_c8 = (uint64_t)v4;
                }
                v18 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(uint64_u *)&local_88[8] = 12;
                *(uint32_u *)&local_88[24] = 4;
                *(uint64_u *)&local_88[32] = 0;
                *(ptr_u *)&local_a8[8] = (void *)sub_142e28750;
                *(ptr_u *)local_a8 = local_b8;
                *(uint64_u *)&local_88[16] = 0x500000010;
                *(ptr_u *)local_88 = v4;
                *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_1400548c0(v18, local_bc, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_3 *)(local_88)));
            } else {
                sub_142e28760(v8);
            }
            v3 = v3 - 1;
            v8 = ((struct s_140005a50_0 *)(((char *)((void *)v8)) + 16));
        } while ((uint64_t)v8 != v7);
    continue_b16:
        v2 = v2 + 1;
    } while (v2 != 6);
    *(ptr_u *)local_60 = local_88;
    *(ptr_u *)&local_60[8] = (void *)sub_140004380;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1408b9320(&local_c8, local_60, 128);
    sub_140c69130(&local_c8);
    return;
}

void sub_142e28750(struct s_142e28750_0 *a1)
{
    sub_142e28760(((struct s_140005a50_0 *)(a1->f0x8_64))); return;
}

void sub_142e28760(struct s_142e28760_0 *a1)
{
    struct s_142e28760_32 *v1;
    uint32_t v2, v3;
    struct s_142e28760_34 *v4;

    v1 = (struct s_142e28760_32 *)sub_144dd0bd0(a1->f0x0_32);
    v2 = *(uint32_u *)(((char *)(sub_144da0df0(v1->f0x9c_32))) + 40);
    a1->f0x8_32 = ((uint8_t)v2 & 2) == 0 ? ((v2 & 4) >> 1) + 1 : 2;
    v3 = a1->f0x4_32;
    if (v3 - 2 > 1) {
        if (v3 != 1) {
            return;
        }
        sub_142e287f0(v1);
    } else {
        sub_142e28890(v1, v3);
        if (a1->f0x4_32 != 2) {
            return;
        }
    }
    v4 = (struct s_142e28760_34 *)sub_144da0df0(v1->f0x9c_32);
    if ((v4->f0x28_8 & 0x10) != 0) {
        sub_142e289b0(((struct s_1409f0fa0_0 *)(((char *)((void *)v4)) + 32))); return;
    }
    return;
}

void sub_142e287f0(struct s_142e287f0_0 *a1)
{
    struct s_142e287f0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_40;
    uint8_t local_38[32];

    if (sub_141fa7250(a1) != 0) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_142e289d0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    v1 = (struct s_142e287f0_32 *)sub_144da0df0(a1->f0x9c_32);
    v2 = v1->f0x28_32;
    v3 = ((uint8_t)v2 & 2) == 0 ? ((v2 & 4) >> 1) + 1 : 2;
    sub_143d15600(v1, 1);
    v1->f0x7c_32 = *(uint32_u *)&g_14abbef40;
    VCALL(a1, 128)(a1, v3);
    return;
}

void sub_142e28890(struct s_142e28890_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11;
    struct s_142e28890_32 *v2;
    struct s_141d0df90_0 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142e28890_32 *)sub_144da0df0(v1);
    v3 = v2->f0x28_32;
    v4 = v3 & 4;
    v5 = v3 & 2;
    if ((v5 == 0 ? (v4 >> 1) + 1 : 2) == a2) {
        return;
    }
    v6 = *(uint32_u *)(a1->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v6) == 0) {
        if ((uint8_t)sub_144fc64b0(v6) == 0) {
            v7 = v4;
            v8 = v5;
            goto L_b5;
        }
    }
    v9 = (struct s_141d0df90_0 *)sub_1406ca2d0(v1);
    if (v9 == NULL) {
        v7 = v4;
        v8 = v5;
    } else {
        sub_141d0df90(v9);
        v10 = v2->f0x28_32;
        v7 = v10 & 4;
        v8 = v10 & 2;
    }
L_b5:
    v2->f0x78_32 = *(uint32_u *)&g_14abbef40;
    v11 = v8 == 0 ? (uint32_t)(((uint64_t)(v7 != 0) << 1) + 1) : 2;
    sub_143d15600(v2, a2);
    if (__builtin_expect(!!(a2 == 2), 1)) {
        VCALL(a1, 129)(a1, v11);
        if (((uint8_t)v3 & 6) == 0) {
            v2->f0x78_32 = v2->f0x78_32 - 500;
        }
    } else if (a2 == 3) {
        VCALL(a1, 130)(a1, v11); return;
    }
    return;
}

int32_t sub_142e289b0(struct s_142e289b0_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x8_32 & 0xffffffef) | a1->f0x10_32;
    a1->f0x8_32 = v1;
    a1->f0x54_32 = 0;
    return v1;
}

void sub_142e289d0(void *a1)
{
    sub_14501f130(((struct s_14501f130_0 *)(sub_144e29d60(*(uint32_u *)(*(uint64_u *)a1 + 156))))); return;
}

struct s_142e289f0_0 *sub_142e289f0(struct s_142e289f0_0 *a1, struct s_142e289f0_1 *a2)
{
    struct s_142e289f0_33 *v1;
    uint16_t v2;
    int16_t v3;

    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 96;
    a1->f0x310_32 = 0x1010101;
    a1->f0x320_64 = (uint64_t)a2;
    a1->f0x32c_8 = 1;
    a1->f0x330_32 = 0;
    a1->f0x334_8 = 0;
    a1->f0x314_64 = 0x3e80000000000000;
    v1 = ((struct s_14006eb50_1 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
    v2 = v1->f0x2_16;
    if (__builtin_expect(!!(v2 == 0xffff), 0)) {
        v3 = v1->f0x0_16;
    } else {
        v3 = v2;
    }
    a1->f0x328_32 = v3;
    return a1;
}

int32_t sub_142e28a70(struct s_142e28a70_0 *a1, struct s_142e28a70_1 *a2)
{
    struct s_142e28a70_32 *v1;
    uint64_t v2, v5, v9, v21, v22, v23, v24, v26, v31, v56, v57, v58, v69, v71;
    struct s_142e28a70_33 *v3;
    uint32_t v4, v16, v19, v32, v47, v61;
    v256_t v6, v7, v8, v10, v11, v12, v13, v14, v49, v53, v54, v63, v67, v68;
    struct s_142e28a70_35 *v15;
    uint128_t v17, v37, v38, v40, v41, v42, v43, v50, v51, v52, v64, v65, v66;
    struct s_14017dc60_0 *v18;
    void *v20, *v28, *v44, *v48, *v55, *v62;
    uint16_t v25;
    struct s_142e28a70_43 *v27, *v29;
    struct s_142e28a70_36 *v30;
    uint8_t v33, v35;
    struct s_142e28a70_39 *v34, *v60;
    struct class_14667b090 *v36, *v46;
    float v39, v70;
    struct s_142e28a70_40 *v45;
    struct s_142e28a70_41 *v59;
    uint8_t local_f38[37];
    uint128_t local_f08;
    uint8_t local_ef8[1360];
    uint8_t local_9a8[183];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[176];
    uint8_t local_398[224];
    uint8_t local_2b8[572];

    v1 = (struct s_142e28a70_32 *)sub_144e25990(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_142e28a70_33 *)a1->f0x20_64;
    if (v3 != NULL && v3->f0x60_64 == 0xf93024c990fa5bee) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_f38[16] = 0;
    *(uint128_t *)local_f38 = 0;
    *(uint64_u *)&local_f38[24] = 0x1ffffffff;
    *(uint32_u *)&local_f38[32] = 0;
    *(uint32_u *)&local_398[192] = 0;
    *(uint128_u *)&local_398[200] = 0;
    *(ptr_u *)&local_398[216] = local_2b8;
    *(uint32_u *)&local_398[208] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint8_t *)&local_f38[36] = 0;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_ef8)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3), 1)) {
        memcpy(local_8e8, local_ef8, 1552);
    } else {
        v4 = *(uint32_u *)&local_ef8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_ef8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8e8[32] = v4;
            }
            memcpy(local_8c0, &local_ef8[40], v5);
            *(uint32_u *)&local_8e8[36] = v4;
        }
        v6 = *(v256_u *)&local_ef8[1064];
        v7 = *(v256_u *)&local_ef8[1141];
        v8 = *(v256_u *)&local_ef8[1128];
        v9 = *(uint64_u *)&local_ef8[1216];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_ef8[1096];
        v10 = *(v256_u *)&local_ef8[1184];
        *(v256_u *)&local_8c0[1101] = v7;
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1024] = v6;
        v11 = *(v256_u *)&local_ef8[1232];
        *(uint64_u *)&local_448[32] = v9;
        *(v256_u *)local_448 = v10;
        v12 = *(v256_u *)&local_ef8[1264];
        *(v256_u *)&local_448[48] = v11;
        v13 = *(v256_u *)&local_ef8[1296];
        *(v256_u *)&local_448[80] = v12;
        v14 = *(v256_u *)&local_ef8[1328];
        *(v256_u *)&local_448[112] = v13;
        *(v256_u *)&local_448[144] = v14;
        memcpy(local_398, local_9a8, 144);
        v15 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_9a8[144]));
        *(ptr_u *)&local_398[144] = v15;
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)&v15->f0x3c_32, 1);
        }
        v17 = *(uint128_u *)&local_9a8[152];
        *(uint128_u *)&local_398[167] = *(uint128_u *)&local_9a8[167];
        *(uint128_u *)&local_398[152] = v17;
    }
    v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_9a8[144]));
    *(ptr_u *)local_8e8 = local_448;
    if (v18 != NULL) {
        sub_14017dc60(v18, 1);
    }
    v19 = *(uint32_u *)&local_f38[32];
    *(ptr_u *)&local_398[200] = local_f38;
    if (v19 == 3) {
        sub_144e71130(*(uint32_u *)&local_f38[24]);
        *(uint16_u *)&local_f38[30] = 0;
        *(uint32_u *)&local_f38[32] = 0;
        v20 = *(ptr_u *)local_f38;
        if (v20 == NULL) goto L_b54;
        memset(v20, 0, (uint32_t)*(uint16_u *)&local_f38[28] << 6);
        if (*(uint16_u *)&local_f38[28] != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = *(uint64_u *)local_f38 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < *(uint16_u *)&local_f38[28]);
        }
    }
    v24 = *(uint64_u *)local_f38;
    if (__builtin_expect(!!(v24 == 0), 0)) {
    L_b54:
        sub_144ec6720();
        v25 = *(uint16_u *)&local_f38[28];
        v26 = (uint32_t)v25 << 6;
        v27 = (struct s_142e28a70_43 *)sub_144f97130(v26);
        if (v25 != 0 && v27 != NULL) {
            v28 = ((char *)((void *)v27)) + v26;
            v29 = v27;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
            } while (v29 != v28);
        }
        *(ptr_u *)local_f38 = v27;
        sub_144ec6670();
        *(uint8_t *)&local_f38[36] = 1;
        v24 = *(uint64_u *)local_f38;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v24)), *(uint16_u *)&local_f38[28], 0);
    v30 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_8e8));
    v30->f0x10_64 = (uint64_t)local_f38;
    *(uint32_u *)&local_2b8[568] = 384;
    v30->f0x1f_8 = (v30->f0x1f_8 & 0xf8) | 6;
    v30->f0x8_64 = sub_1452b3730(384);
    v31 = a2->f0x0_64;
    *(uint64_u *)&local_ef8[8] = 0;
    *(uint64_u *)&local_8c0[1096] = v31;
    sub_142e29330(a2, &local_ef8[8]);
    *(ptr_u *)local_ef8 = a2;
    sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_ef8);
    v32 = a2->f0xc_32;
    if (v32 != 0) {
        sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), ((char *)((void *)a2)) + 16, v32, 0);
    }
    v33 = a2->f0x310_8;
    v34 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 8) + 32)));
    if (v33 != 1) {
        v35 = v33 ^ 1;
    } else {
        v36 = (struct class_14667b090 *)sub_144f97130(112);
        if (v36 != NULL) {
            local_f08 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v34)) + 32), *(uint128_u *)(((char *)((void *)v34)) + 48));
            ((struct class_14667b090 *)(v36))->ctor(&local_f08);
        }
        v37 = *(uint128_t *)(((char *)((void *)v34)) + 48);
        v38 = *(uint128_t *)(((char *)((void *)v34)) + 32);
        v39 = v34->f0x28_f32;
        v40 = sub_140af7390(a1, 0);
        v41 = a2->f0x314_32;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_fadd32x4(v_shuffle32x4(v37, (uint128_t)as_u32(f32_min_x86(a2->f0x318_f32 - as_f32((uint32_t)v40), v39)), 0, 1, 4, 3), v42);
        v36->f0x30_64 = v43;
        v36->f0x38_32 = (uint32_t)(v43 >> 64);
        v44 = ((char *)((void *)v36)) + 32;
        *(uint128_t *)v44 = v_shuffle32x4(v_fsub32x4(v38, v42), *(uint128_u *)v44, 0, 1, 2, 7);
        v45 = (struct s_142e28a70_40 *)sub_144febb80(local_8e8);
        v46 = (struct class_14667b090 *)v45->f0x140_64;
        if (v46 != v36) {
            v47 = atomic_add32((uint64_t)&v36->f0x3c_32, 1);
            if (__builtin_expect(!!(v46 != NULL), 0)) {
                sub_14017dc60(((struct s_14002eb40_35 *)(v46)), 1);
            }
            v45->f0x140_64 = (uint64_t)v36;
        }
        v48 = ((char *)((void *)a1)) + 64;
        v49 = *(v256_u *)v48;
        *(v256_u *)&local_ef8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_ef8 = v49;
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        v53 = *(v256_u *)v48;
        v45->f0x98_64 = a1->f0x68_64;
        v45->f0x90_64 = a1->f0x60_64;
        *(v256_u *)(((char *)((void *)v45)) + 112) = v53;
        *(uint128_t *)(((char *)((void *)v45)) + 160) = v52;
        v54 = *(v256_u *)&local_ef8[16];
        *(v256_u *)(((char *)((void *)v45)) + 48) = *(v256_u *)local_ef8;
        *(v256_u *)(((char *)((void *)v45)) + 64) = v54;
        *(uint128_t *)(((char *)((void *)v45)) + 96) = v52;
        v45->f0x15c_32 = 0;
        v35 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v36)), 1);
    }
    if (v35 == 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x334_8;
    } else {
        sub_144e71130(*(uint32_u *)&local_f38[24]);
        *(uint16_u *)&local_f38[30] = 0;
        *(uint32_u *)&local_f38[32] = 0;
        v55 = *(ptr_u *)local_f38;
        if (v55 != NULL) {
            memset(v55, 0, (uint32_t)*(uint16_u *)&local_f38[28] << 6);
            if (*(uint16_u *)&local_f38[28] != 0) {
                v56 = 0;
                v57 = 42;
                do {
                    v56 = v56 + 1;
                    v58 = *(uint64_u *)local_f38 + v57;
                    *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v58 = 0;
                    *(uint16_u *)(v58 - 2) = 0xffff;
                    v57 = v57 + 64;
                } while (v56 < *(uint16_u *)&local_f38[28]);
            }
        }
        v59 = (struct s_142e28a70_41 *)sub_144febb80(local_8e8);
        v60 = (struct s_142e28a70_39 *)v59->f0x140_64;
        if (v60 != v34) {
            if (v34 != NULL) {
                v61 = atomic_add32((uint64_t)&v34->f0x3c_32, 1);
                v60 = (struct s_142e28a70_39 *)v59->f0x140_64;
            }
            if (__builtin_expect(!!(v60 != NULL), 0)) {
                sub_14017dc60(v60, 1);
            }
            v59->f0x140_64 = (uint64_t)v34;
        }
        v62 = ((char *)((void *)a1)) + 64;
        v63 = *(v256_u *)v62;
        *(v256_u *)&local_ef8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_ef8 = v63;
        v64 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v66 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
        v67 = *(v256_u *)v62;
        v59->f0x98_64 = a1->f0x68_64;
        v59->f0x90_64 = a1->f0x60_64;
        *(v256_u *)(((char *)((void *)v59)) + 112) = v67;
        *(uint128_t *)(((char *)((void *)v59)) + 160) = v66;
        v68 = *(v256_u *)local_ef8;
        *(v256_u *)(((char *)((void *)v59)) + 64) = *(v256_u *)&local_ef8[16];
        *(v256_u *)(((char *)((void *)v59)) + 48) = v68;
        *(uint128_t *)(((char *)((void *)v59)) + 96) = v66;
        v59->f0x15c_32 = 0;
        *(uint8_t *)&local_8c0[1129] = 1;
        *(uint64_u *)&local_ef8[8] = 0;
        sub_142e29340(a2, &local_ef8[8]);
        *(ptr_u *)local_ef8 = a2;
        sub_1444567f0(((struct s_140a58ba0_33 *)(v59)), local_ef8);
        v69 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
        v2 = (uint32_t)v69;
        a2->f0x334_8 = v69;
        if (__builtin_expect(!!((uint8_t)v69 != 0 && *(uint16_u *)&local_f38[30] != 0), 0)) {
            v70 = *(float_u *)(*(uint64_u *)local_f38 + 60);
            a2->f0x330_f32 = v70;
            if (!(a2->f0x314_f32 > v70)) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
            } else {
                a2->f0x334_8 = 0;
                v2 = 0;
            }
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_398[212] = 0;
    v71 = *(uint64_u *)&local_398[216];
    if ((uint64_t)local_2b8 != v71 && v71 != 0) {
        sub_144d9c130(v71);
    }
    *(uint32_u *)&local_398[208] = 6;
    *(uint64_u *)&local_398[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f38)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142e292c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142e292c0_32 *v2;
    void *v5;
    struct s_142e292c0_33 *v6;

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
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142e292c0_33 *)sub_144da0df0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x80_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

void *sub_142e29330(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14120a900;
    return a1;
}

void *sub_142e29340(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140a8b920;
    return a1;
}

void sub_142e29350(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142e29350_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab310));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142e29410;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142e29450;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf3166479);
    return;
}

int8_t sub_142e29410(struct s_142e29410_0 *a1, uint16_t a2)
{
    struct s_142e29410_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab310));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142e29450(void *a1)
{
    uint64_t rdi;
    struct s_142e29450_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142e29450_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142e29450_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142e29450_35 *v27;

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
    v3 = (struct s_142e29450_34 *)v1->f0x138_64;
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
        v9 = (struct s_142e29450_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142e296e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142e29450_36 *)v1->f0xe0_64;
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
                    sub_142e29a70(v1, v17);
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
                    sub_142e29a70(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142e29450_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142e296e0(struct s_142e296e0_0 *a1, struct s_142e296e0_1 *a2)
{
    struct s_142e296e0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142e296e0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142e296e0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142e296e0_36 *v36;
    struct s_142e296e0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142e296e0_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14537aef0(((struct class_1465450a0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14537aef0(((struct class_1465450a0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14537aef0(((struct class_1465450a0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14537aef0(((struct class_1465450a0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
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

void sub_142e29a70(struct s_142e29a70_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142e29a70_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142e29a70_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14537aef0(((struct class_1465450a0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14537aef0(((struct class_1465450a0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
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

void sub_142e29bd0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142e29bd0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab310));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142e29410;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142e29c90;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1fd2269e);
    return;
}

int32_t sub_142e29c90(void *a1)
{
    uint64_t rdi;
    struct s_142e29c90_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142e29c90_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142e29c90_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142e29c90_35 *v27;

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
    v3 = (struct s_142e29c90_34 *)v1->f0x138_64;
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
        v9 = (struct s_142e29c90_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142e29f20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142e29c90_36 *)v1->f0xe0_64;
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
                    sub_142e2a2b0(v1, v17);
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
                    sub_142e2a2b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142e29c90_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142e29f20(struct s_142e29f20_0 *a1, struct s_142e29f20_1 *a2)
{
    struct s_142e29f20_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142e29f20_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142e29f20_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142e29f20_36 *v36;
    struct s_142e29f20_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142e29f20_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1452a4160(((struct s_140007210_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1452a4160(((struct s_140007210_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1452a4160(((struct s_140007210_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1452a4160(((struct s_140007210_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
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

void sub_142e2a2b0(struct s_142e2a2b0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142e2a2b0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142e2a2b0_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1452a4160(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1452a4160(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab310));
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

int32_t sub_142e2a410(struct s_142e2a410_0 *a1)
{
    struct s_142e2a410_32 *v1;
    uint32_t v2, v3, v6, v8, v11, v12, v13, v15, v19, v20, v21, v24, v25, v28, v29, v32, v33, v36;
    uint64_t v4, v16, v18, v23, v27, v31, v35, v38, v40;
    struct s_142e2a410_33 *v5;
    void *v7, *v9, *v10, *v14, *v17, *v22, *v26, *v30, *v34;
    int32_t v37, v39;
    struct s_142e2a410_34 *v41;
    uint8_t v42;
    uint8_t local_12f0[8];
    uint128_t local_12e8;

    __chkstk();
    v1 = (struct s_142e2a410_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    if (v2 >= v3) {
        v4 = v3;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a21b6a0));
        v6 = v2;
        v4 = v3;
        do {
            v7 = (void *)v5->f0x0_64;
            v8 = v6 & 0x1ffff;
            if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b7;
            v9 = ((char *)(v7)) + v8 * v5->f0x8_32;
            v10 = (void *)(*(uint64_u *)(((char *)(v9)) + 8) & 0xfffffffffffffff0);
            if (v10 == NULL) goto continue_b7;
            if ((*(uint32_u *)(((char *)(v10)) + 164) & 0xfffe) != 0x7ffe && *(uint8_t *)(((char *)(v9)) + 99) == 0) {
                sub_142e2a700(v1, ((struct s_1402f7630_32 *)(v10)), a1->f0x10_32);
                v4 = a1->f0xc_32;
            }
        continue_b7:
            v11 = v6 + 1;
            v6 = v11;
        } while (v6 < (uint32_t)v4);
    }
    v12 = atomic_add32((uint64_t)&v1->f0x4da4_32, 0xffffffff);
    if (v12 != 1 || v1->f0x4d8c_8 != 1) {
        return v4;
    }
    *(uint64_u *)local_12f0 = 300;
    v13 = v1->f0x1cf4_32;
    if (v13 != 0) {
        v14 = ((char *)((void *)v1)) + 7416;
        if (__builtin_expect(!!(v13 != 1), 0)) {
            memcpy(&local_12e8, v14, (uint64_t)v13 << 4);
        } else {
            local_12e8 = *(uint128_u *)v14;
        }
        *(uint32_u *)&local_12f0[4] = v13;
    }
    v15 = v1->f0x202c_32;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v16 = v13;
    } else {
        v17 = ((char *)((void *)v1)) + 8240;
        v18 = ((uint64_t)v13 << 4) + (uint64_t)&local_12e8;
        if (v15 != 1) {
            memcpy(((void *)(v18)), v17, (uint64_t)v15 << 4);
            v19 = *(uint32_u *)&local_12f0[4];
        } else {
            *(uint128_u *)v18 = *(uint128_u *)v17;
            v19 = v13;
        }
        v20 = v19 + v15;
        *(uint32_u *)&local_12f0[4] = v20;
        v16 = v20;
    }
    v21 = v1->f0x2364_32;
    v4 = (uint32_t)v16;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = ((char *)((void *)v1)) + 9064;
        v23 = (v16 << 4) + (uint64_t)&local_12e8;
        if (v21 != 1) {
            memcpy(((void *)(v23)), v22, (uint64_t)v21 << 4);
            v4 = *(uint32_u *)&local_12f0[4];
        } else {
            *(uint128_u *)v23 = *(uint128_u *)v22;
        }
        v24 = v21 + (uint32_t)v4;
        *(uint32_u *)&local_12f0[4] = v24;
        v16 = v24;
        v4 = v24;
    }
    v25 = v1->f0x269c_32;
    if (v25 != 0) {
        v26 = ((char *)((void *)v1)) + 9888;
        v27 = (v16 << 4) + (uint64_t)&local_12e8;
        if (__builtin_expect(!!(v25 != 1), 0)) {
            memcpy(((void *)(v27)), v26, (uint64_t)v25 << 4);
            v4 = *(uint32_u *)&local_12f0[4];
        } else {
            *(uint128_u *)v27 = *(uint128_u *)v26;
        }
        v28 = v25 + (uint32_t)v4;
        *(uint32_u *)&local_12f0[4] = v28;
        v16 = v28;
        v4 = v28;
    }
    v29 = v1->f0x29d4_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = ((char *)((void *)v1)) + 0x29d8;
        v31 = (v16 << 4) + (uint64_t)&local_12e8;
        if (v29 != 1) {
            memcpy(((void *)(v31)), v30, (uint64_t)v29 << 4);
            v4 = *(uint32_u *)&local_12f0[4];
        } else {
            *(uint128_u *)v31 = *(uint128_u *)v30;
        }
        v32 = v29 + (uint32_t)v4;
        *(uint32_u *)&local_12f0[4] = v32;
        v16 = v32;
        v4 = v32;
    }
    v33 = v1->f0x2d0c_32;
    if (v33 != 0) {
        v34 = ((char *)((void *)v1)) + 0x2d10;
        v35 = (v16 << 4) + (uint64_t)&local_12e8;
        if (__builtin_expect(!!(v33 != 1), 0)) {
            memcpy(((void *)(v35)), v34, (uint64_t)v33 << 4);
            v4 = *(uint32_u *)&local_12f0[4];
        } else {
            *(uint128_u *)v35 = *(uint128_u *)v34;
        }
        v36 = v33 + (uint32_t)v4;
        *(uint32_u *)&local_12f0[4] = v36;
        v4 = v36;
    }
    if ((uint32_t)v4 >= 2) {
        qsort(&local_12e8, (uint32_t)v4, 16, sub_142e2aa10);
        v4 = *(uint32_u *)&local_12f0[4];
    }
    if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
        return v4;
    }
    v37 = v1->f0x4d88_32;
    v39 = ~(v37 >> 31) & v37;
    v38 = (uint64_t)&local_12e8;
    v40 = 0;
    do {
        v41 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v38));
        v42 = v41->f0x28_32;
        if (v39 < 1) {
            if ((v42 & 0x10) != 0) {
                v39 = 0;
            } else {
                sub_1409f0f80(((struct s_1402895d0_0 *)(v41)));
                v39 = 0;
            }
        } else {
            if ((v42 & 0x10) != 0) {
                sub_142e289b0(((struct s_1409f0fa0_0 *)(((char *)((void *)v41)) + 32)));
            }
            v39 = v39 - 1;
        }
        v4 = *(uint32_u *)&local_12f0[4];
        v40 = v40 + 1;
        v38 = v38 + 16;
    } while (v40 < v4);
    return v4;
}

void sub_142e2a700(struct s_142e2a700_0 *a1, struct s_142e2a700_1 *a2, int32_t a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v7, v8, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v33, v34, v37, v39, v40, v41,
        v47, v50;
    struct s_142e2a700_32 *v2;
    struct s_142e2a700_33 *v3;
    struct s_142e2a700_34 *v4;
    struct s_142e2a700_35 *v5;
    struct s_142e2a700_36 *v6;
    struct s_142e2a700_37 *v11;
    struct s_142e2a700_38 *v12;
    uint8_t v17, v42, v43, v49;
    uint64_t v22, v48;
    bool v23, v31;
    uint128_t v24, v25, v26, v27, v28, v29, v38, v44;
    float v30, v32, v35, v36;
    void *v45, *v46;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142e2a700_32 *)sub_144eb3780(v1);
    v3 = (struct s_142e2a700_33 *)sub_144da0df0(v1);
    if (v2 == NULL || v2->f0x41_8 == 0) {
        v4 = (struct s_142e2a700_34 *)sub_144dc3fe0(v1);
        if (v4 != NULL) {
            v5 = (struct s_142e2a700_35 *)v4->f0x40_64;
            if (v5 != NULL) {
                v6 = (struct s_142e2a700_36 *)sub_144da0df0(v5->f0x9c_32);
                if (v6 == NULL) goto L_b18;
                if ((v6->f0x14_8 & 1) != 0) {
                    v7 = atomic_or32((uint64_t)&v3->f0x14_32, 1);
                } else {
                    v8 = atomic_and32((uint64_t)&v3->f0x14_32, 0xfffffffe);
                }
                if ((v6->f0x14_8 & 0x10) != 0) {
                    v9 = atomic_or32((uint64_t)&v3->f0x14_32, 16);
                    goto L_b18;
                }
                v10 = atomic_and32((uint64_t)&v3->f0x14_32, 0xffffffef);
                goto L_b18;
            }
        }
        v11 = (struct s_142e2a700_37 *)sub_144fe39f0(v1);
        if (v11 == NULL || (v11->f0x5c8_8 & 2) == 0) {
            v12 = (struct s_142e2a700_38 *)sub_144eb34d0(v1);
            if (v12 == NULL || (v12->f0x10_8 & 2) == 0) {
                if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
                    sub_1451ba470(v3);
                    v13 = atomic_or32((uint64_t)&v3->f0x14_32, 16);
                } else if (!(0.010000001f > v3->f0x64_f32)) {
                    xmm0 = 0x3c23d70b;
                } else {
                    xmm0 = 0x3c23d70b;
                    sub_1451ba470(v3);
                    v14 = atomic_or32((uint64_t)&v3->f0x14_32, 16);
                }
            } else {
                sub_1451ba470(v3);
                v15 = atomic_or32((uint64_t)&v3->f0x14_32, 16);
            }
        }
    }
L_b18:
    v16 = v3->f0x14_32;
    v17 = (uint8_t)v16 & 1;
    if (v17 != 0) {
        v18 = atomic_or32((uint64_t)&v3->f0x10_8, 1);
        v19 = atomic_or32((uint64_t)&v3->f0x10_8, 2);
    } else {
        v20 = atomic_and32((uint64_t)&v3->f0x10_8, 0xfffffffe);
        v21 = atomic_and32((uint64_t)&v3->f0x10_8, 0xfffffffd);
    }
    if (((uint8_t)v16 & 0x10) != 0) {
        v22 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
    } else {
        v23 = v17 == 0;
        v22 = VCALL(a2, 25)(a2,   &xmm0);
        if ((v23 | (uint8_t)v22) != 0) {
            xmm1 = __clobbered_xmm1;
        } else {
            v24 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x4c80), *(uint128_u *)(((char *)((void *)v3)) + 64));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = (uint128_t)as_u32(v3->f0x4c_f32 + a1->f0x4c94_f32);
            v30 = a1->f0x4c90_f32;
            xmm0 = v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), 0);
            v31 = ((*(uint32_u *)&g_14abbef40 - v3->f0x8c_32 < 1000) | v3->f0x62_8) != 0;
            if (v31) {
                v32 = v30 * 100.0f;
            } else {
                v32 = 40.0f;
            }
            xmm1 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(xmm1, xmm0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v33 = atomic_or32((uint64_t)&v3->f0x10_8, 1);
                v34 = atomic_or32((uint64_t)&v3->f0x10_8, 2);
                v22 = 0;
            } else {
                v35 = f32_sqrt(v3->f0x64_f32);
                if (v31) {
                    v36 = v30 * 70.0f;
                } else {
                    v36 = 28.0f;
                }
                v37 = atomic_and32((uint64_t)&v3->f0x10_8, 0xfffffffe);
                v38 = (uint128_t)as_u32(f32_fma(v35, 0.5f, v36));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), xmm0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v39 = atomic_or32((uint64_t)&v3->f0x10_8, 2);
                } else {
                    v40 = atomic_and32((uint64_t)&v3->f0x10_8, 0xfffffffd);
                }
                v22 = 0;
            }
        }
    }
    v41 = v3->f0x28_32;
    if (((uint8_t)v41 & 4) != 0) {
        v42 = v3->f0x10_32;
        if ((v42 & 1) != 0) {
            v43 = v41;
            if ((v43 & 0x10) != 0) {
                return;
            }
            sub_1409f0f80(v3); return;
        }
        if ((v42 & 2) != 0) {
            v44 = rcpps(xmm1);
            v45 = ((char *)((void *)a1)) + (int64_t)a3 * 824;
            v46 = ((char *)(v45)) + 7412;
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = v47 + 1;
            v48 = ((uint64_t)v47 << 4) + (uint64_t)v45;
            *(ptr_u *)(v48 + 7416) = v3;
            *(float_u *)(v48 + 7424) = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v44, xmm1, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v44), as_f32((uint32_t)v44)) * as_f32((uint32_t)xmm0);
            a1->f0x4d8c_8 = 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)v22 != 0), 1)) {
        v43 = v3->f0x28_32;
        if ((v43 & 0x10) != 0) {
            return;
        }
        sub_1409f0f80(v3); return;
    }
    if ((v3->f0x10_8 & 2) != 0) {
        return;
    }
    if ((v3->f0x28_8 & 0x10) != 0) {
        sub_142e289b0(((struct s_1409f0fa0_0 *)(((char *)((void *)v3)) + 32)));
    }
    v49 = a2->f0xfa_8;
    if ((uint8_t)(v49 - 12) < 3 || (v49 <= 6 && ((uint32_t)98 >> ((uint32_t)v49 & 0x1f)) & 1)) {
        return;
    }
    v50 = atomic_add32((uint64_t)&a1->f0x4d88_32, 0xffffffff);
    return;
}

int32_t sub_142e2aa10(struct s_142e2aa10_0 *a1, struct s_142e2aa10_1 *a2)
{
    return ((uint32_t)!(a2->f0x8_f32 >= a1->f0x8_f32) - 1) | 1;
}

struct s_142e2aa30_16 *sub_142e2aa30(void *a1)
{
    struct s_142e2aa30_16 *v1;

    v1 = (struct s_142e2aa30_16 *)sub_144f80af0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x668_8 = v1->f0x668_8 | 0x10;
    }
    return v1;
}

uint64_t sub_142e2aa60(struct s_142e2aa60_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6;
    struct s_1451a46f0_1 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)(int32_t)a1->f0x8_32 * 1232;
    v3 = ((char *)(v1)) + v2;
    v4 = ((char *)(v3)) + 20;
    if (*(uint32_u *)v4 != 0) {
        v5 = ((struct s_140fb32a0_1 *)(((char *)(v3)) + 24));
        v6 = 0;
        do {
            sub_1451a46f0(v1, v5, a1->f0x8_32);
            v2 = *(uint32_u *)v4;
            v6 = v6 + 1;
            v5 = ((struct s_140fb32a0_1 *)(((char *)((void *)v5)) + 24));
        } while (v6 < v2);
    }
    return v2;
}

void sub_142e2aac0(uint32_t a1)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a1 < 301) {
        v1 = (void *)&g_14a4a5a50;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v3 = *(uint32_u *)&g_14a4a5a44;
    if (v3 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_14a4a5a48)), ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = *(uint64_u *)&g_14a4a5a48;
    if (((v4 == 0) | (v4 == (uint64_t)&g_14a4a5a50)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14a4a5a48 = v1;
    *(uint32_u *)&g_14a4a5a40 = a1;
    return;
}

void sub_142e2ab50(struct s_142e2ab50_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v11;
    struct s_142e2ac10_0 *v3;
    struct s_142e2ab50_32 *v4;
    void *v7, *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    if (v1 >= v2) {
        return;
    }
    v3 = (struct s_142e2ac10_0 *)a1->f0x0_64;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a21b6a0));
    v5 = v1;
    v6 = v2;
    do {
        v7 = (void *)v4->f0x0_64;
        v8 = v5 & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b8;
        v9 = ((char *)(v7)) + v8 * v4->f0x8_32;
        v10 = (void *)(*(uint64_u *)(((char *)(v9)) + 8) & 0xfffffffffffffff0);
        if (v10 == NULL) goto continue_b8;
        if ((*(uint32_u *)(((char *)(v10)) + 164) & 0xfffe) == 0x7ffe || *(uint8_t *)(((char *)(v9)) + 99) != 0) goto continue_b8;
        if ((uint8_t)sub_144e72c40(((struct s_1400016d0_33 *)(v10))) != 0) {
            sub_142e2ac10(v3, ((struct s_1400016d0_33 *)(v10)), a1->f0x10_32);
            v6 = a1->f0xc_32;
        }
    continue_b8:
        v11 = v5 + 1;
        v5 = v11;
    } while (v5 < v6);
    return;
}

void sub_142e2ac10(struct s_142e2ac10_0 *a1, struct s_142e2ac10_1 *a2, uint32_t a3)
{
    uint32_t v1, v18, v20, v21, v22, v25;
    struct s_142e2ac10_32 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t v4, v17;
    struct s_142e2ac10_33 *v5;
    float v14, v15;
    struct s_142e2ac10_34 *v16;
    struct s_144e24200_2 *v19;
    void *v23, *v24, *v26;
    uint8_t local_5d[1];
    uint32_t local_5c;
    uint8_t local_58[14];

    v1 = a2->f0x9c_32;
    v2 = (struct s_142e2ac10_32 *)sub_144da0df0(v1);
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    v4 = (*(uint32_u *)&g_14abbef40 - v2->f0x8c_32 < 1000) | v2->f0x62_8;
    v5 = (struct s_142e2ac10_33 *)sub_144f80af0(v1);
    if (v5 == NULL || !(v5->f0x688_f32 > 0.0f) || (v5->f0x7e8_8 & 1) != 0) {
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x4c80), v3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    } else {
        v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x4c80), v3);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    }
    v13 = rsqrtps(v9);
    v14 = f32_max_x86(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9)) - (as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7)) + a1->f0x4c94_f32), 0.0f);
    v15 = v14 * v14;
    v16 = (struct s_142e2ac10_34 *)sub_144eb34d0(v1);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = (v16->f0x10_8 & 2) >> 1;
    }
    v18 = v2->f0x28_32;
    v19 = (struct s_144e24200_2 *)v2->f0x20_64;
    v20 = ((uint8_t)v18 & 2) == 0 ? ((v18 & 4) >> 1) + 1 : 2;
    if (__builtin_expect(!!((uint8_t)sub_144e24200(((struct s_144e24200_0 *)(a1)), v2->f0x10_32, v19, (uint8_t)v18, v15, v4, v17, ((uint64_t)(&local_5c)), ((uint64_t)(local_5d))) != 0), 0)) {
        v21 = v20;
    } else {
        v22 = local_5c;
        if (v20 == 3) {
            if (v22 == 1) {
                v21 = v22;
                goto L_b22;
            }
            if (v22 == 2) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 132))(a2, 2, v19, v18)   != 0) {
                    v21 = 2;
                    goto L_b22;
                }
            }
        } else if (v20 != 2) {
            if (v22 == 2) {
                v21 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 132))(a2, 2)   + 1;
                goto L_b22;
            }
            if (v22 != 3) {
                v21 = 1;
                goto L_b22;
            }
        } else {
            if (__builtin_expect(!!(v22 == 1), 1)) {
                v21 = v22;
                goto L_b22;
            }
            if (v22 != 3) {
                v21 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 132))(a2, 2)   + 1;
                goto L_b22;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 132))(a2, 3)   != 0) {
            v21 = 3;
        } else {
            v21 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 132))(a2, 2)   + 1;
        }
    }
L_b22:
    v23 = ((char *)((void *)a1)) + (uint64_t)a3 * 1232;
    v24 = ((char *)(v23)) + 20;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 + 1;
    v26 = ((char *)(v23)) + (uint64_t)v25 * 24;
    *(ptr_u *)(((char *)(v26)) + 24) = a2;
    *(float_u *)(((char *)(v26)) + 32) = v15;
    *(uint32_u *)(((char *)(v26)) + 36) = v20;
    *(uint32_u *)(((char *)(v26)) + 40) = v21;
    if (!(0.0f > a2->f0x68_f32)) {
        if ((uint8_t)sub_144f1bdb0(a2->f0x48_32) == 0) {
            return;
        }
    }
    *(uint32_u *)&local_58[8] = 0;
    *(uint16_u *)&local_58[12] = 0;
    *(uint64_u *)local_58 = 0x3e840200000;
    *(uint8_t *)&local_58[10] = 1;
    *(uint8_t *)&local_58[13] = 1;
    sub_1410483d0(((struct s_1410483d0_0 *)(a1)), a2, ((struct s_1410483d0_2 *)(local_58)));
    return;
}

void sub_142e2aea0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142e2aea0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad88));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142e2af60;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142e2afa0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x754b784f);
    return;
}

int8_t sub_142e2af60(struct s_142e2af60_0 *a1, uint16_t a2)
{
    struct s_142e2af60_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aad88));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142e2afa0(void *a1)
{
    uint64_t rdi;
    struct s_142e2afa0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142e2afa0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142e2afa0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142e2afa0_35 *v27;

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
    v3 = (struct s_142e2afa0_34 *)v1->f0x138_64;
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
        v9 = (struct s_142e2afa0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142e2b230;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142e2afa0_36 *)v1->f0xe0_64;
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
                    sub_142e2b5c0(v1, v17);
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
                    sub_142e2b5c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142e2afa0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142e2b230(struct s_142e2b230_0 *a1, struct s_142e2b230_1 *a2)
{
    struct s_142e2b230_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142e2b230_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142e2b230_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142e2b230_36 *v36;
    struct s_142e2b230_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142e2b230_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14121eae0(((struct s_140830720_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14121eae0(((struct s_140830720_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14121eae0(((struct s_140830720_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14121eae0(((struct s_140830720_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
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

void sub_142e2b5c0(struct s_142e2b5c0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142e2b5c0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142e2b5c0_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14121eae0(((struct s_140830720_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14121eae0(((struct s_140830720_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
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

int8_t sub_142e2b720(void)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_14a4bbfc4 == 0 && *(uint32_u *)&g_14a4bbfb4 == 0 && *(uint32_u *)&g_14a4b9c5c == 0), 0)) {
        v2 = *(uint32_u *)&g_14a4b9c6c;
        v1 = v2 != 0;
    }
    return v1;
}
