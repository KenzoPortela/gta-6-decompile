#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c5e0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_14139fd50.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/physics/physics_1417f72d0.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd380.h"
#include "americas/src/sub_story/game/task/ai_14192a320.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/audio/audio_1419e69e0.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/network/network_141a4f6f0.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/network/network_141b880e0.h"
#include "americas/src/sub_story/game/network/network_141dec880.h"
#include "americas/src/sub_story/game/peds/peds_142d9c430.h"
#include "americas/src/sub_story/game/peds/peds_142d9c460.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_1443628c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b7e70.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/task/ai_14572d0f0.h"
#include "americas/src/sub_story/game/task/ai_1458d2ad0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf08f0.h"

void *sub_1434298d0(int32_t a1)
{
    struct s_1434298d0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    v1 = ((struct s_140080e00_33 *)(*(ptr_u *)&g_148760860));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = ((char *)(v5)) + v4 * 80;
        if (*(int32_u *)v7 < a1) {
            v4 = ~v4 + v6;
            v5 = ((char *)(v7)) + 80;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 5) << 4) && *(uint32_u *)v5 == (uint32_t)a1), 0)) {
        return ((char *)(v5)) + 8;
    }
    return NULL;
}

int32_t sub_143429940(struct s_143429940_0 *a1, uint32_t a2)
{
    struct s_143429940_32 *v1;
    uint32_t v2, v7;
    uint64_t v3;
    int32_t v4, v6;
    bool v5;

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_148760860));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (v1->f0x10_16 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        v3 = v1->f0x8_64 + (uint64_t)v2 * 208;
        if (*(uint32_u *)(v3 + 180) == a2) break;
        v4 = v2 + 1;
        v5 = v4 >= v1->f0x10_16;
        v6 = v5 ? 0 : v4;
        v1 = v5 ? NULL : v1;
        if (((v1 != NULL) | (v6 != 0)) == 0) {
            return 0xffffffff;
        }
        v2 = v6;
    }
    v7 = *(uint32_u *)v3;
    if ((uint8_t)sub_143429a20(v7, 16) != 0) {
        return sub_1403fe840(a1);
    }
    if ((uint8_t)sub_143429a20(v7, 18) != 0) {
        return sub_143429a50(a1->f0x9c_32);
    }
    if ((uint8_t)sub_143429a20(v7, 17) != 0) {
        return sub_143429a70(a1);
    }
    return v7;
}

int8_t sub_143429a20(int32_t a1, uint32_t a2)
{
    struct s_143429a20_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_143429a20_32 *)sub_14541f4d0((uint32_t)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

int32_t sub_143429a50(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1403dc100(a1) == 0 ? (uint32_t)0 : 6;
    return v1;
}

int32_t sub_143429a70(struct s_143429a70_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v16, v17, v19, v21, v22;
    uint64_t v2, v6, v8, v12, v14, v18, v23, v24, v25;
    void *v3, *v9, *v15;
    struct s_144ef63d0_1 *v20;
    uint8_t local_80[64];
    uint8_t local_40[40];

    sub_140c182c0(((struct s_140081f60_0 *)(local_80)));
    v1 = *(uint32_u *)&local_80[20];
    if (v1 != *(uint32_u *)&local_80[16]) {
        v2 = v1;
        v3 = *(ptr_u *)&local_80[24];
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = *(uint32_u *)&local_80[20];
        if (v5 != 0) {
            memcpy(v3, ((void *)(*(uint64_u *)&local_80[24])), (uint64_t)v5 << 2);
        }
        v6 = *(uint64_u *)&local_80[24];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&local_80[24] = v3;
        *(uint32_u *)&local_80[16] = v4;
        v2 = *(uint32_u *)&local_80[20];
    }
    *(uint32_u *)&local_80[20] = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = 0xe67af088;
    v7 = *(uint32_u *)&local_80[20];
    if (v7 != *(uint32_u *)&local_80[16]) {
        v8 = v7;
        v9 = *(ptr_u *)&local_80[24];
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = *(uint32_u *)&local_80[20];
        if (v11 != 0) {
            memcpy(v9, ((void *)(*(uint64_u *)&local_80[24])), (uint64_t)v11 << 2);
        }
        v12 = *(uint64_u *)&local_80[24];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&local_80[24] = v9;
        *(uint32_u *)&local_80[16] = v10;
        v8 = *(uint32_u *)&local_80[20];
    }
    *(uint32_u *)&local_80[20] = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = 0x175c8bbe;
    v13 = *(uint32_u *)&local_80[20];
    if (v13 != *(uint32_u *)&local_80[16]) {
        v14 = v13;
        v15 = *(ptr_u *)&local_80[24];
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v17 = *(uint32_u *)&local_80[20];
        if (v17 != 0) {
            memcpy(v15, ((void *)(*(uint64_u *)&local_80[24])), (uint64_t)v17 << 2);
        }
        v18 = *(uint64_u *)&local_80[24];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(ptr_u *)&local_80[24] = v15;
        *(uint32_u *)&local_80[16] = v16;
        v14 = *(uint32_u *)&local_80[20];
    }
    *(uint32_u *)&local_80[20] = v14 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = 0xb2bddcfc;
    v19 = a1->f0x9c_32;
    v20 = (struct s_144ef63d0_1 *)sub_144e59150(v19);
    if (v20 == NULL) {
        v21 = v19;
    } else {
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_40)), v20);
        if ((uint8_t)sub_140081f60(((struct s_140081f60_0 *)(local_80)), ((struct s_140081f60_1 *)(local_40))) != 0) {
            v22 = 10;
            goto L_b26;
        }
        v21 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_140d6c680(v21, 1, 0, 1) != 0) {
        v22 = 8;
    } else {
        v22 = ((uint64_t)(uint8_t)sub_1403dc100(a1->f0x9c_32) << 2) + 1;
    }
L_b26:
    *(uint32_u *)&local_80[52] = 0;
    v23 = *(uint64_u *)&local_80[56];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_80[48] = 0;
    *(uint64_u *)&local_80[56] = 0;
    *(uint32_u *)&local_80[36] = 0;
    v24 = *(uint64_u *)&local_80[40];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[40] = 0;
    *(uint32_u *)&local_80[20] = 0;
    v25 = *(uint64_u *)&local_80[24];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return v22;
}

void *sub_143429ce0(uint32_t a1)
{
    struct s_143429ce0_32 *v1;
    struct s_143429ce0_33 *v2;
    uint32_t v3, v7, v8, v13, v14, v18, v19;
    struct class_1466d09d0 *v4;
    struct class_14633d7c0 *v5;
    struct s_143429ce0_34 *v6;
    uint64_t v9;
    struct class_1466d09d0 *v10;
    struct class_14633d7c0 *v11;
    struct s_143429ce0_35 *v12;
    struct class_1466d09d0 *v15;
    struct class_14633d7c0 *v16;
    struct s_143429ce0_36 *v17;
    int32_t v20, v22;
    bool v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_1400c69e0_33 *)(*(ptr_u *)&g_148760860));
    if (v1 == NULL || v1->f0x28_16 == 0) {
        return NULL;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 24));
    v3 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v4 = (struct class_1466d09d0 *)sub_144f97130(80);
                local_58 = (uint64_t)v4;
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v4))->ctor();
                    v5 = (struct class_14633d7c0 *)sub_144f97130(24);
                    local_50 = (uint64_t)v5;
                    if (v5 == NULL) {
                        local_50 = 0;
                        v5 = NULL;
                    } else {
                        v5->f0x8_64 = 0x100000001;
                        v5->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v5->f0x10_64 = (uint64_t)v4;
                    }
                } else {
                    local_50 = 0;
                    v5 = NULL;
                }
                v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v6 != NULL) {
                    v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v6, 1)(v6);
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v6, 2)(v6);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v4;
                *(ptr_u *)&g_14abcdcb0 = v5;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v9 = (uint64_t)v3 * 80;
        if (__builtin_expect(!!((uint8_t)sub_1443628c0(a1, *(uint32_u *)(v2->f0x8_64 + v9 + 8)) != 0), 1)) {
            return (void *)(v9 + v2->f0x8_64);
        }
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v10 = (struct class_1466d09d0 *)sub_144f97130(80);
                local_50 = (uint64_t)v10;
                if (v10 != NULL) {
                    ((struct class_1466d09d0 *)(v10))->ctor();
                    v11 = (struct class_14633d7c0 *)sub_144f97130(24);
                    local_48 = (uint64_t)v11;
                    if (v11 == NULL) {
                        local_48 = 0;
                        v11 = NULL;
                    } else {
                        v11->f0x8_64 = 0x100000001;
                        v11->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v11->f0x10_64 = (uint64_t)v10;
                    }
                } else {
                    local_48 = 0;
                    v11 = NULL;
                }
                v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                local_58 = (uint64_t)v12;
                if (__builtin_expect(!!(v12 != NULL), 1)) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v12, 1)(v12);
                        v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 2)(v12);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v10;
                *(ptr_u *)&g_14abcdcb0 = v11;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        if ((uint8_t)sub_1443628c0(a1, *(uint32_u *)(v2->f0x8_64 + v9 + 32)) != 0) {
            return (void *)(v9 + v2->f0x8_64);
        }
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v15 = (struct class_1466d09d0 *)sub_144f97130(80);
                local_50 = (uint64_t)v15;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v15))->ctor();
                    v16 = (struct class_14633d7c0 *)sub_144f97130(24);
                    local_48 = (uint64_t)v16;
                    if (v16 == NULL) {
                        local_48 = 0;
                        v16 = NULL;
                    } else {
                        v16->f0x8_64 = 0x100000001;
                        v16->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v16->f0x10_64 = (uint64_t)v15;
                    }
                } else {
                    local_48 = 0;
                    v16 = NULL;
                }
                v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                local_58 = (uint64_t)v17;
                if (v17 != NULL) {
                    v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v17, 1)(v17);
                        v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                        if (v19 == 1) {
                            VCALL(v17, 2)(v17);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v15;
                *(ptr_u *)&g_14abcdcb0 = v16;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        if ((uint8_t)sub_1443628c0(a1, *(uint32_u *)(v2->f0x8_64 + v9 + 56)) == 0) goto continue_143429daa;
        return (void *)(v9 + v2->f0x8_64);
    continue_143429daa:
        v20 = v3 + 1;
        v21 = v20 >= v2->f0x10_16;
        v22 = v21 ? 0 : v20;
        v2 = v21 ? NULL : v2;
        v3 = v22;
    } while (((v3 == 0) & (v2 == NULL)) == 0);
    return NULL;
}

void sub_14342a070(void)
{
    struct s_14342a070_32 *v1;
    uint64_t v2, v5, v6, v8, v9, v10;
    uint16_t v3, v11;
    void *v4, *v7;

    v1 = ((struct s_14340e3a0_0 *)(*(ptr_u *)&g_148760860));
    if (v1 == NULL) {
        return;
    }
    sub_14340e470(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 48)));
    v2 = v1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x38_64 = 0;
    v3 = v1->f0x2a_16;
    if (v3 != 0) {
        v4 = (void *)v1->f0x20_64;
        v5 = (uint64_t)((uint32_t)v3 << 4) * 5;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            if (*(uint16_u *)(((char *)(v7)) + 74) != 0) {
                v8 = *(uint64_u *)(((char *)(v7)) + 64);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (*(uint16_u *)(((char *)(v7)) + 50) != 0) {
                v9 = *(uint64_u *)(((char *)(v7)) + 40);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (*(uint16_u *)(((char *)(v7)) + 26) == 0) goto continue_b14;
            v10 = *(uint64_u *)(((char *)(v7)) + 16);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b14:
            v6 = v6 + 80;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v11 = v1->f0x12_16;
    if (v11 != 0) {
        sub_14340e690(((struct s_14340e690_0 *)(v1->f0x8_64)), v11);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_148760860 = 0;
    return;
}

int8_t sub_14342a150(void)
{
    sub_145bf08f0();
    return 1;
}

__regs_t sub_14342a160(struct s_14342a160_0 *a1, void *a2, float a3, float a4)
{
    uint128_t xmm0;
    struct s_14342a160_32 *v1;
    struct s_140066b50_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t v5, v6, v7;
    float v8, v9, v10;
    void *v11;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14342a160_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_14342a160_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    v3 = sub_140066b50(v2, 0x4c95c4fe);
    v4 = v3;
    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v5 = v_fsub32x4(local_78, local_88);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
    local_ac = as_u32(v10);
    if (!(a3 > v10)) {
        sub_14542d4b0(((struct s_1404343a0_33 *)(v1)), 0x4c95c4fe);
    } else {
        v4 = (uint8_t)v3 ^ 1;
        sub_140c5aec0(v1, 0x4c95c4fe, 1, f32_to_i64_trunc(a4 * 1000.0f));
    }
    if (v10 >= 0.0f) {
        ((uint64_t (*)(FD_ANYARGS))sub_14017c310)(v2, 0x540df69a, &local_ac, 0x8000,   &xmm0,   &v1);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v2, 0x540df69a,   &xmm0,   &v1);
    }
    if (v4 != 0) {
        v1 = (struct s_14342a160_32 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v1 != NULL) {
            v11 = ((char *)((void *)v1)) + 8144;
            sub_140a00ca0(((struct s_140030170_0 *)(v11)));
            return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(v11))));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

int32_t sub_14342a360(struct s_14342a360_0 *a1)
{
    uint32_t v1, v6, v7, v13, v14, v20, v21, v27, v28, v34, v35, v41, v42, v48, v49, v55, v56, v62, v63,
        v69, v70, v76, v77, v82, v84;
    struct s_14342a360_32 *v2;
    struct s_14342a360_33 *v3;
    uint16_t v4, v11, v18, v25, v32, v39, v46, v53, v60, v67, v74, v81;
    void *v5, *v12, *v19, *v26, *v33, *v40, *v47, *v54, *v61, *v68, *v75, *v83;
    uint64_t v8, v9, v15, v16, v22, v23, v29, v30, v36, v37, v43, v44, v50, v51, v57, v58, v64, v65, v71,
        v72, v78, v79, v85, v86;
    struct s_14342a360_34 *v10;
    struct s_14342a360_35 *v17;
    struct s_14342a360_36 *v24;
    struct s_14342a360_37 *v31;
    struct s_14342a360_38 *v38;
    struct s_14342a360_39 *v45;
    struct s_14342a360_40 *v52;
    struct s_14342a360_41 *v59;
    struct s_14342a360_42 *v66;
    struct s_14342a360_43 *v73;
    struct s_14342a360_44 *v80;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14342a360_32 *)sub_144eda700(v1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = (struct s_14342a360_33 *)sub_14541f4d0(0);
    if (v3 != NULL) {
        v4 = v3->f0xa0_16;
        if (v4 != 0) {
            v5 = (void *)v3->f0x98_64;
            v6 = v2->f0x10c90_32;
            v7 = v2->f0x10c94_32;
            v8 = (uint32_t)v4 << 2;
            v9 = 0;
            do {
                if ((uint8_t)sub_14170f660(v6, v7, *(uint32_u *)(((char *)(v5)) + v9)) != 0) {
                    return sub_143429a50(v1);
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
    v10 = (struct s_14342a360_34 *)sub_14541f4d0(1);
    if (v10 != NULL) {
        v11 = v10->f0xa0_16;
        if (v11 != 0) {
            v12 = (void *)v10->f0x98_64;
            v13 = v2->f0x10c90_32;
            v14 = v2->f0x10c94_32;
            v15 = (uint32_t)v11 << 2;
            v16 = 0;
            do {
                if ((uint8_t)sub_14170f660(v13, v14, *(uint32_u *)(((char *)(v12)) + v16)) != 0) {
                    return sub_143429a70(a1);
                }
                v16 = v16 + 4;
            } while (v15 != v16);
        }
    }
    v17 = (struct s_14342a360_35 *)sub_14541f4d0(2);
    if (v17 != NULL) {
        v18 = v17->f0xa0_16;
        if (v18 != 0) {
            v19 = (void *)v17->f0x98_64;
            v20 = v2->f0x10c90_32;
            v21 = v2->f0x10c94_32;
            v22 = (uint32_t)v18 << 2;
            v23 = 0;
            do {
                if ((uint8_t)sub_14170f660(v20, v21, *(uint32_u *)(((char *)(v19)) + v23)) != 0) {
                    return 2;
                }
                v23 = v23 + 4;
            } while (v22 != v23);
        }
    }
    v24 = (struct s_14342a360_36 *)sub_14541f4d0(3);
    if (v24 != NULL) {
        v25 = v24->f0xa0_16;
        if (v25 != 0) {
            v26 = (void *)v24->f0x98_64;
            v27 = v2->f0x10c90_32;
            v28 = v2->f0x10c94_32;
            v29 = (uint32_t)v25 << 2;
            v30 = 0;
            do {
                if ((uint8_t)sub_14170f660(v27, v28, *(uint32_u *)(((char *)(v26)) + v30)) != 0) {
                    return 3;
                }
                v30 = v30 + 4;
            } while (v29 != v30);
        }
    }
    v31 = (struct s_14342a360_37 *)sub_14541f4d0(4);
    if (v31 != NULL) {
        v32 = v31->f0xa0_16;
        if (v32 != 0) {
            v33 = (void *)v31->f0x98_64;
            v34 = v2->f0x10c90_32;
            v35 = v2->f0x10c94_32;
            v36 = (uint32_t)v32 << 2;
            v37 = 0;
            do {
                if ((uint8_t)sub_14170f660(v34, v35, *(uint32_u *)(((char *)(v33)) + v37)) != 0) {
                    return 4;
                }
                v37 = v37 + 4;
            } while (v36 != v37);
        }
    }
    v38 = (struct s_14342a360_38 *)sub_14541f4d0(5);
    if (v38 != NULL) {
        v39 = v38->f0xa0_16;
        if (v39 != 0) {
            v40 = (void *)v38->f0x98_64;
            v41 = v2->f0x10c90_32;
            v42 = v2->f0x10c94_32;
            v43 = (uint32_t)v39 << 2;
            v44 = 0;
            do {
                if ((uint8_t)sub_14170f660(v41, v42, *(uint32_u *)(((char *)(v40)) + v44)) != 0) {
                    return 5;
                }
                v44 = v44 + 4;
            } while (v43 != v44);
        }
    }
    v45 = (struct s_14342a360_39 *)sub_14541f4d0(6);
    if (v45 != NULL) {
        v46 = v45->f0xa0_16;
        if (v46 != 0) {
            v47 = (void *)v45->f0x98_64;
            v48 = v2->f0x10c90_32;
            v49 = v2->f0x10c94_32;
            v50 = (uint32_t)v46 << 2;
            v51 = 0;
            do {
                if ((uint8_t)sub_14170f660(v48, v49, *(uint32_u *)(((char *)(v47)) + v51)) != 0) {
                    return 6;
                }
                v51 = v51 + 4;
            } while (v50 != v51);
        }
    }
    v52 = (struct s_14342a360_40 *)sub_14541f4d0(7);
    if (v52 != NULL) {
        v53 = v52->f0xa0_16;
        if (v53 != 0) {
            v54 = (void *)v52->f0x98_64;
            v55 = v2->f0x10c90_32;
            v56 = v2->f0x10c94_32;
            v57 = (uint32_t)v53 << 2;
            v58 = 0;
            do {
                if ((uint8_t)sub_14170f660(v55, v56, *(uint32_u *)(((char *)(v54)) + v58)) != 0) {
                    return 7;
                }
                v58 = v58 + 4;
            } while (v57 != v58);
        }
    }
    v59 = (struct s_14342a360_41 *)sub_14541f4d0(8);
    if (v59 != NULL) {
        v60 = v59->f0xa0_16;
        if (v60 != 0) {
            v61 = (void *)v59->f0x98_64;
            v62 = v2->f0x10c90_32;
            v63 = v2->f0x10c94_32;
            v64 = (uint32_t)v60 << 2;
            v65 = 0;
            do {
                if ((uint8_t)sub_14170f660(v62, v63, *(uint32_u *)(((char *)(v61)) + v65)) != 0) {
                    return 8;
                }
                v65 = v65 + 4;
            } while (v64 != v65);
        }
    }
    v66 = (struct s_14342a360_42 *)sub_14541f4d0(9);
    if (v66 != NULL) {
        v67 = v66->f0xa0_16;
        if (v67 != 0) {
            v68 = (void *)v66->f0x98_64;
            v69 = v2->f0x10c90_32;
            v70 = v2->f0x10c94_32;
            v71 = (uint32_t)v67 << 2;
            v72 = 0;
            do {
                if ((uint8_t)sub_14170f660(v69, v70, *(uint32_u *)(((char *)(v68)) + v72)) != 0) {
                    return 9;
                }
                v72 = v72 + 4;
            } while (v71 != v72);
        }
    }
    v73 = (struct s_14342a360_43 *)sub_14541f4d0(10);
    if (v73 != NULL) {
        v74 = v73->f0xa0_16;
        if (v74 != 0) {
            v75 = (void *)v73->f0x98_64;
            v76 = v2->f0x10c90_32;
            v77 = v2->f0x10c94_32;
            v78 = (uint32_t)v74 << 2;
            v79 = 0;
            do {
                if ((uint8_t)sub_14170f660(v76, v77, *(uint32_u *)(((char *)(v75)) + v79)) != 0) {
                    return 10;
                }
                v79 = v79 + 4;
            } while (v78 != v79);
        }
    }
    v80 = (struct s_14342a360_44 *)sub_14541f4d0(11);
    if (v80 == NULL) {
        return 0xffffffff;
    }
    v81 = v80->f0xa0_16;
    if (v81 == 0) {
        return 0xffffffff;
    }
    v83 = (void *)v80->f0x98_64;
    v82 = v2->f0x10c90_32;
    v84 = v2->f0x10c94_32;
    v85 = (uint32_t)v81 << 2;
    v86 = 0;
    for (;;) {
        if ((uint8_t)sub_14170f660(v82, v84, *(uint32_u *)(((char *)(v83)) + v86)) != 0) break;
        v86 = v86 + 4;
        if (v85 == v86) {
            return 0xffffffff;
        }
    }
    return 11;
}

int32_t sub_14342a800(struct s_14342a800_0 *a1)
{
    struct s_142d9c430_0 *v1;

    v1 = (struct s_142d9c430_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_1403fe840(a1);
    }
    if ((uint8_t)sub_142d9c460(v1) != 0) {
        return sub_143429a70(a1);
    }
    if ((uint8_t)sub_142d9c430(v1) != 0) {
        return sub_143429a50(a1->f0x9c_32);
    }
    return sub_1403fe840(a1);
}

int32_t sub_14342a870(struct s_14342a870_0 *a1, uint32_t a2)
{
    struct s_14342a870_32 *v1;
    uint32_t v2;
    struct s_14342a870_33 *v3;
    struct s_14342a870_34 *v4;
    struct s_14342a870_35 *v5;
    struct s_14342a870_36 *v6;
    struct s_14342a870_37 *v7;
    struct s_14342a870_38 *v8;
    struct s_14342a870_39 *v9;
    struct s_14342a870_40 *v10;
    struct s_14342a870_41 *v11;
    struct s_14342a870_42 *v12;
    struct s_14342a870_43 *v13;

    v1 = (struct s_14342a870_32 *)sub_14541f4d0(0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = -(int32_t)(v1->f0xb0_32 != a2);
    }
    v3 = (struct s_14342a870_33 *)sub_14541f4d0(1);
    if (v3 != NULL) {
        v2 = v3->f0xb0_32 == a2 ? 1 : v2;
    }
    v4 = (struct s_14342a870_34 *)sub_14541f4d0(2);
    if (v4 != NULL) {
        v2 = v4->f0xb0_32 == a2 ? 2 : v2;
    }
    v5 = (struct s_14342a870_35 *)sub_14541f4d0(3);
    if (v5 != NULL) {
        v2 = v5->f0xb0_32 == a2 ? 3 : v2;
    }
    v6 = (struct s_14342a870_36 *)sub_14541f4d0(4);
    if (v6 != NULL) {
        v2 = v6->f0xb0_32 == a2 ? 4 : v2;
    }
    v7 = (struct s_14342a870_37 *)sub_14541f4d0(5);
    if (v7 != NULL) {
        v2 = v7->f0xb0_32 == a2 ? 5 : v2;
    }
    v8 = (struct s_14342a870_38 *)sub_14541f4d0(6);
    if (v8 != NULL) {
        v2 = v8->f0xb0_32 == a2 ? 6 : v2;
    }
    v9 = (struct s_14342a870_39 *)sub_14541f4d0(7);
    if (v9 != NULL) {
        v2 = v9->f0xb0_32 == a2 ? 7 : v2;
    }
    v10 = (struct s_14342a870_40 *)sub_14541f4d0(8);
    if (v10 != NULL) {
        v2 = v10->f0xb0_32 == a2 ? 8 : v2;
    }
    v11 = (struct s_14342a870_41 *)sub_14541f4d0(9);
    if (v11 != NULL) {
        v2 = v11->f0xb0_32 == a2 ? 9 : v2;
    }
    v12 = (struct s_14342a870_42 *)sub_14541f4d0(10);
    if (v12 != NULL) {
        v2 = v12->f0xb0_32 == a2 ? 10 : v2;
    }
    v13 = (struct s_14342a870_43 *)sub_14541f4d0(11);
    if (v13 != NULL) {
        v2 = v13->f0xb0_32 == a2 ? 11 : v2;
    }
    if ((uint8_t)sub_143429a20(v2, 16) != 0) {
        return sub_1403fe840(a1);
    }
    if ((uint8_t)sub_143429a20(v2, 17) != 0) {
        return sub_143429a70(a1);
    }
    if ((uint8_t)sub_143429a20(v2, 18) == 0) {
        return v2;
    }
    return sub_143429a50(a1->f0x9c_32);
}

void sub_14342aa50(struct s_14342aa50_0 *a1)
{
    struct s_14342aa50_33 *v1;
    struct s_14342aa50_34 *v2;
    struct class_146216120 *v3;
    uint128_t v4;
    uint8_t local_68[60];

    v1 = (struct s_14342aa50_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_14342aa50_34 *)sub_14342abd0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v4 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v4;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v3))->ctor(1, v2, 0, 442, ((uint64_t)(local_68)), 0, 0, 0);
    sub_140871790(*(uint32_u *)(a1->f0x8_64 + 156), v3);
    return;
}

void *sub_14342abd0(struct s_14342abd0_0 *a1)
{
    struct s_140088980_1 *v1;
    struct s_14342abd0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    struct s_14342abd0_34 *v13;
    uint8_t local_58[72];

    if (a1->f0x8_64 == 0) {
        return NULL;
    }
    v1 = (struct s_140088980_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return NULL;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_58)), a1->f0x14_32, 0xffffffff);
            if ((uint8_t)sub_140d383a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0) != 0) {
                v12 = 0x6805244;
            } else {
                v12 = (uint8_t)sub_140bc95a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0 ? (uint64_t)0x4801240 : 0x4001040;
            }
            *(uint64_u *)(((char *)(v11)) + 2728) = v12;
            sub_14342ad10(((struct class_1463ca1c0 *)(v11)), ((void *)(a1->f0x0_64)));
            sub_140d19fb0(((struct class_1463ca1c0 *)(v11)), a1->f0x10_32);
            if (a1->f0x18_8 != 1) {
                return v11;
            }
            v13 = (struct s_14342abd0_34 *)sub_144ef6280(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v13 == NULL) {
                return v11;
            }
            v13->f0x25_8 = v13->f0x25_8 | 0x80;
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14342ad10(struct s_14342ad10_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x7b8_64;
    if (!((v1 >> 47) & 1)) {
        a1->f0x7b8_64 = v1 | 0x800000000000;
    }
    if (a2 == NULL) {
        return;
    }
    sub_14342ad50(a1->f0x39c_32, ((struct class_1463cd510 *)(a1->f0x3a0_64)), a2); return;
}

void sub_14342ad50(uint32_t a1, struct s_14342ad50_1 *a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    for (;;) {
        if (((uint64_t)(sub_144f200a0(a2->f0x38_32))) == (uint64_t)a3) break;
        if (v2 == 144) {
            return;
        }
        a2 = ((struct class_1463cd510 *)(((char *)((void *)a2)) + 144));
        v2 = v2 - 144;
    }
    a2->f0x88_8 = a2->f0x88_8 | 0x40;
    return;
}

struct s_14342ada0_0 *sub_14342ada0(struct s_14342ada0_0 *a1, struct s_14342ada0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v10;
    v256_t v6, v8;
    uint32_t v7;
    uint64_t v9;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((char *)((void *)a1)) + 64;
    v3 = ((char *)((void *)a1)) + 88;
    v4 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    v5 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f8000003f800000;
    *(uint128_t *)v2 = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x54_64 = 0;
    a1->f0x5c_16 = 255;
    a1->f0x5e_8 = 0;
    *(uint64_u *)v4 = 0x1ffff00000000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x1ffff;
    a1->f0x70_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(a1)));
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0x1ffff;
    if ((void *)a1 != a2) {
        sub_140a410b0(a1, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        sub_140872980(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    }
    v6 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)v1 = v6;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v2)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 64)));
    v7 = a2->f0x58_32;
    a1->f0x5b_32 = a2->f0x5b_32;
    *(uint32_u *)v3 = v7;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 107);
    *(v256_u *)v4 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 107) = v8;
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0xa0_32 = a2->f0xa0_32;
    v9 = a2->f0x98_64;
    a2->f0x98_64 = 0;
    v10 = (void *)a1->f0x98_64;
    a1->f0x98_64 = v9;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    return a1;
}

struct class_14640b320 *class_14640b320::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t sub_14342af40(struct s_1458d2ad0_0 *a1)
{
    uint64_t rbx;
    void *v1, *v4;
    struct s_14342af40_33 *v2;
    uint8_t v3;
    uint64_t v5;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = ((char *)((void *)a1)) - 248;
    v2 = (struct s_14342af40_33 *)sub_140d4a300(((struct s_1400016d0_33 *)(*(uint64_u *)v1)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x424_8;
        if ((uint8_t)sub_1410ec3c0((uint16_t)v2->f0x1a4_32, (uint32_t)((rbx & 0xffffffffffffff00) | v3)) == 0 && ((((v3 & 2) == 0) | ~v3) & 1) == 0) {
            local_38 = *(uint128_t *)(*(uint64_u *)v1 + 112);
            sub_144dc3790(&local_38, local_28);
            sub_1458d2ad0(a1, local_28);
            return 1;
        }
    }
    v4 = ((char *)((void *)a1)) - 264;
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(*(uint64_u *)v1 + 156)) + 1408) + 196) & 8) != 0) {
        v5 = 17;
    } else {
        v5 = 14;
    }
    sub_1403e9fc0(((struct class_1463ca1c0 *)(v4)), v5);
    return 1;
}

int8_t sub_14342b000(void *a1)
{
    struct s_14501bf10_0 *v1;
    uint64_t v2;

    v1 = (struct s_14501bf10_0 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)(((char *)(a1)) - 248) + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_14501bf10(v1) != 0) {
            v2 = 10;
            sub_1403e9fc0(((struct class_1463ca1c0 *)(((char *)(a1)) - 264)), v2);
            return 1;
        }
    }
    v2 = 26;
    sub_1403e9fc0(((struct class_1463ca1c0 *)(((char *)(a1)) - 264)), v2);
    return 1;
}

int8_t sub_14342b050(void *a1)
{
    sub_1403e9fc0(((struct class_1463ca1c0 *)(((char *)(a1)) - 264)), 1);
    return 1;
}

int32_t sub_14342b070(struct s_14342b070_0 *a1, struct s_144ee5920_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_14342b070_32 *v2;
    void *v7, *v10;
    struct s_1403fbdf0_0 *v8;
    uint64_t v9;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
    if ((a1->f0x41e_8 & 2) != 0) {
        v1 = a1->f0x408_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((v1 ^ v4) <= 0x1ffff) {
                v5 = v2->f0x30_32;
                if ((v4 & v5) == v5 && v3 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) goto L_b6;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f618c0(a2, 1) == 0), 1)) {
        v6 = 0;
        goto L_b13;
    }
L_b6:
    v7 = ((char *)((void *)a1)) - 264;
    sub_143411370(((struct s_140406bd0_0 *)(((char *)((void *)a1)) + 984)), a2, (uint16_t)a3);
    if (__builtin_expect(!!((uint8_t)sub_140d48a00(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) - 248) + 156)) != 0), 0)) {
        a1->f0x414_32 = 0x40400000;
    } else {
        v8 = (struct s_1403fbdf0_0 *)a1->f0x400_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_1403fbdf0(v8) != 0) {
                a1->f0x414_32 = 0x40400000;
            }
        }
    }
    v9 = sub_1403e9fc0(((struct class_1463ca1c0 *)(v7)), 19);
    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 == 0) {
        v10 = ((char *)((void *)a1)) - 68;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
    }
L_b13:
    while (*(uint32_u *)local_30 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
    }
    return v6;
}

int32_t sub_14342b190(struct s_14342b190_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v6, v7, v9, v12, v18;
    struct s_14342b190_32 *v4;
    struct s_14342b190_33 *v5;
    uint32_t v8, v10, v14, v16, v17, v20;
    uint8_t v11, v13;
    struct s_14342b190_35 *v15;
    struct s_14342b190_34 *v19;
    uint32_t local_3c;

    v1 = ((char *)((void *)a1)) - 248;
    v2 = ((char *)((void *)a1)) - 264;
    v3 = sub_140d4a050(((struct class_1463ca1c0 *)(v2)), ((struct s_1400016d0_33 *)(*(uint64_u *)v1)), a3);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    v3 = (uint32_t)v3;
    v5 = (struct s_14342b190_33 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 == NULL) {
        sub_1419e69e0(((struct s_1419e69e0_0 *)(v2)), v4);
        v6 = 32;
    } else if ((uint8_t)sub_14501bf10(v5) == 0) {
        v7 = ((uint64_t)(sub_1419e69e0(((struct s_1419e69e0_0 *)(v2)), v4)));
        v8 = v5->f0x10_32;
        v9 = v5->f0x898_64;
        v10 = v8 & 0x20;
        if (__builtin_expect(!!((((uint8_t)v8 >> 5) & (v9 != 0)) == 0), 0)) {
            v11 = v5->f0x8e8_64 != 0;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v12 = v8;
            } else {
                v13 = (uint8_t)(v8 >> 11) & v11;
                if (__builtin_expect(!!(v13 != 0), 1)) {
                    v12 = ((uint64_t)(v8 >> 11) & 0xffffffffffffff00) | v13;
                } else {
                    if ((uint8_t)sub_1403e9fc0(((struct class_1463ca1c0 *)(v2)), 9) != 0) {
                        v14 = a1->f0x6e8_32;
                        if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
                            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                            v16 = v14 & 0x1ffff;
                            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                            if (__builtin_expect(!!((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)), 0)) {
                                v18 = 0;
                            } else {
                                v18 = v16 * v15->f0x8_32 + v15->f0x0_64;
                            }
                        } else {
                            v18 = 0;
                        }
                        if (v18 == v7) {
                            return v3;
                        }
                        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v20 = (uint32_t)((v7 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                        a1->f0x6e8_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                        return v3;
                    }
                    v10 = v5->f0x10_32 & 0x20;
                    v9 = v5->f0x898_64;
                    v12 = __clobbered_r8;
                }
            }
        } else {
            v12 = v8;
        }
        if (__builtin_expect(!!(v10 == 0), 1)) {
            v6 = 32;
        } else if (v9 == 0) {
            v6 = 32;
        } else {
            sub_1403e8320(((struct class_1463ca1c0 *)(v2)), &local_3c, v12);
            if (__builtin_expect(!!(local_3c < 3), 1)) {
                sub_1456b8ce0(((struct class_1463ca1c0 *)(v2)), __noarg, __noarg);
                return v3;
            }
            v6 = 32;
        }
    } else {
        v6 = 33;
    }
    if ((uint8_t)sub_1403e9fc0(((struct class_1463ca1c0 *)(v2)), v6) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 2088) = *(uint128_t *)a2;
        a1->f0x85c_32 = a3;
        a1->f0x9a8_32 = 0;
        a1->f0x9ac_32 = a3;
    }
    return v3;
}

int32_t sub_14342b390(struct s_14342b390_0 *a1, struct s_145224ba0_1 *a2, void *a3, void *a4)
{
    void *v1, *v2, *v26;
    uint64_t v3, v13, v14, v21, v25;
    struct s_145071840_0 *v4;
    uint32_t v5, v6, v8, v10, v15, v17, v19, v20, v22, v24;
    struct s_14342b390_33 *v7;
    struct s_14342b390_32 *v9;
    struct s_14529f360_0 *v11;
    struct s_14342b390_34 *v12;
    bool v16;
    struct s_14342b390_36 *v18;
    struct s_14342b390_35 *v23;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) - 248;
    v2 = ((char *)((void *)a1)) - 264;
    v3 = sub_140d4a050(((struct class_1463ca1c0 *)(v2)), ((struct s_1400016d0_33 *)(*(uint64_u *)v1)), ((uint32_t)(a3)));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_145071840_0 *)a1->f0x900_64;
    if (a2 == NULL) {
        if (v4 == NULL) {
            v4 = (struct s_145071840_0 *)sub_144f97130(64);
            if (v4 != NULL) {
                sub_145071840(v4);
            }
            a1->f0x900_64 = (uint64_t)v4;
        } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0 && a1->f0x9a8_32 == *(uint32_u *)a4) goto L_b19;
        local_58 = *(uint128_t *)a3;
        sub_145338810(((struct s_1401013c0_1 *)(v4)), &local_58);
        v5 = *(uint32_u *)a4;
        a1->f0x9a8_32 = v5;
        a1->f0x85c_32 = 0;
        v6 = v5;
        a1->f0x9ac_32 = v6;
    } else {
        if (v4 == NULL) {
            v4 = (struct s_145071840_0 *)sub_144f97130(64);
            if (v4 != NULL) {
                sub_145071840(v4);
            }
            a1->f0x900_64 = (uint64_t)v4;
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(v4)), a2, 0);
        v7 = (struct s_14342b390_33 *)sub_144ef6110(*(uint32_u *)(*(uint64_u *)v1 + 156));
        if (v7 != NULL) {
            if (sub_144f81f90(v7->f0x128_32) != 0) {
                if ((uint32_t)sub_141a4f6f0(v7) != 0) {
                    v8 = *(uint32_u *)a4;
                    a1->f0x9ac_32 = v8;
                }
            }
        }
    }
L_b19:
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    v10 = v9->f0x9c_32;
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v10);
    v12 = (struct s_14342b390_34 *)sub_144dd7540(v10);
    if (v12 == NULL) {
        sub_1419e69e0(((struct s_1419e69e0_0 *)(v2)), v9);
        v13 = 34;
    } else if ((uint8_t)sub_14501bf10(v12) == 0) {
        v14 = ((uint64_t)(sub_1419e69e0(((struct s_1419e69e0_0 *)(v2)), v9)));
        v15 = v12->f0x10_32;
        if (((uint8_t)v15 & 0x20) == 0 || v12->f0x898_64 == 0) {
            v16 = v12->f0x8e8_64 != 0;
            if (v14 == 0) {
                v13 = 34;
            } else if (((uint8_t)(v15 >> 11) & v16) != 0) {
                v13 = 34;
            } else {
                if ((uint8_t)sub_1403e9fc0(((struct class_1463ca1c0 *)(v2)), 9) != 0) {
                    v17 = a1->f0x6e8_32;
                    if (v17 != 0x1ffff) {
                        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                        v19 = v17 & 0x1ffff;
                        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                        if (__builtin_expect(!!((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v17 & 0xfffe0000)), 0)) {
                            v21 = 0;
                        } else {
                            v21 = v19 * v18->f0x8_32 + v18->f0x0_64;
                        }
                        v22 = v3;
                    } else {
                        v21 = 0;
                        v22 = v3;
                    }
                    if (v21 == v14) {
                        return (uint64_t)v22;
                    }
                    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v24 = (uint32_t)((v14 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                    a1->f0x6e8_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                    return (uint64_t)(uint32_t)v3;
                }
                v13 = 34;
            }
        } else {
            v13 = 34;
        }
    } else {
        v13 = 35;
    }
    v25 = sub_1403e9fc0(((struct class_1463ca1c0 *)(v2)), v13);
    v3 = (uint32_t)v3;
    if (v11 != NULL && (uint8_t)v25 == 0) {
        if ((uint8_t)sub_140d49890(v11, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 728))) == 0) {
            v26 = ((char *)((void *)a1)) - 68;
            *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
        }
    }
    return v3;
}

int8_t sub_14342b640(void *a1, void *a2)
{
    void *v1;
    uint128_t local_68;
    uint8_t local_58[72];

    v1 = ((char *)(a1)) - 264;
    local_68 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
    sub_14342b880(((struct class_146404bd0 *)(v1)), ((struct s_1401013c0_1 *)(local_58)));
    sub_1403e9fc0(((struct class_1463ca1c0 *)(v1)), 37);
    return 1;
}

int8_t sub_14342b690(struct s_14342b690_0 *a1, void *a2)
{
    struct s_14342b690_32 *v1;
    void *v2, *v3;

    v1 = (struct s_14342b690_32 *)a1->f0x910_64;
    v2 = ((char *)((void *)a1)) - 264;
    if (v1 == NULL) {
        v1 = (struct s_14342b690_32 *)sub_144f97130(48);
        if (v1 != NULL) {
            v1->f0x20_8 = 0;
            *(v256_u *)v1 = v256(0, 0, 0, 0);
        }
        a1->f0x910_64 = (uint64_t)v1;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    if ((uint8_t)sub_1403e9fc0(((struct class_1463ca1c0 *)(v2)), 24) == 0) {
        v3 = ((char *)((void *)a1)) - 68;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    return 1;
}

int8_t sub_14342b700(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 2072) = *(uint128_t *)a2;
    sub_1403e9ba0(((struct class_1463ca1c0 *)(((char *)(a1)) - 264)), 38);
    return 1;
}

int8_t sub_14342b730(void *a1)
{
    sub_1403e9ba0(((struct class_1463ca1c0 *)(((char *)(a1)) - 264)), 29);
    return 1;
}

int8_t sub_14342b750(void *a1)
{
    sub_1403e9ba0(((struct class_1463ca1c0 *)(((char *)(a1)) - 264)), 30);
    return 1;
}

int8_t sub_14342b770(struct s_14342b770_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v2, *v6, *v8;
    struct s_14342b770_32 *v3;
    uint64_t v4;
    uint128_t v5;
    uint8_t v7;
    uint128_t local_48;

    a1->f0xa6b_8 = a1->f0xa6b_8 | 0x10;
    v1 = ((char *)((void *)a1)) + 984;
    v2 = ((char *)((void *)a1)) - 248;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
    a1->f0x400_64 = (uint64_t)v3;
    local_48 = *(uint128_t *)a2;
    v4 = sub_1403fbdf0(v3);
    v5 = sub_140440d80(v3);
    sub_140406bd0(((struct s_140406bd0_0 *)(v1)), &local_48, v5, 0.0, 0x43340000);
    if (__builtin_expect(!!((uint8_t)sub_140d48a00(*(uint32_u *)(*(uint64_u *)v2 + 156)) != 0), 0)) {
        a3 = 0x40400000;
    }
    if ((uint8_t)v4 != 0) {
        a3 = 0x40400000;
    }
    a1->f0x414_32 = a3;
    v6 = ((char *)((void *)a1)) - 264;
    v7 = a1->f0x41f_8;
    if ((((v7 >> 1) | ~v7) & 1) == 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(v6)), 4);
    }
    if ((uint8_t)sub_1403e9fc0(((struct class_1463ca1c0 *)(v6)), 42) == 0) {
        v8 = ((char *)((void *)a1)) - 68;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
    }
    return 1;
}

int8_t sub_14342b870(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x40000;
}

uint64_t sub_14342b880(struct s_14342b880_0 *a1, struct s_140fc3930_1 *a2)
{
    struct s_145072400_0 *v1;
    struct s_140fc3930_0 *v2, *v3;

    v1 = (struct s_145072400_0 *)sub_145311e80(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140fc3930_0 *)a1->f0xa10_64;
    if (v2 != NULL) {
        return sub_140fc3930(v2, a2);
    }
    v3 = (struct s_140fc3930_0 *)sub_144f97130(64);
    if (v3 == NULL) {
        v1 = (struct s_145072400_0 *)v3;
    } else {
        v1 = (struct s_145072400_0 *)sub_145072400(v3, ((struct s_1404e9720_34 *)(a2)));
    }
    a1->f0xa10_64 = (uint64_t)v3;
    return (uint64_t)v1;
}

int8_t sub_14342b8e0(uint8_t a1)
{
    return ((uint8_t)(a1 - 7) < 254) & (a1 != 1);
}

uint64_t class_1465304f0::class_146404bd0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146404bd0 *)((struct class_146404bd0 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

void sub_14342b910(struct s_14342b910_0 *a1)
{
    a1->f0xa28_8 = a1->f0xa28_8 | 4;
    return;
}

uint64_t class_146404bd0::vf31()
{
    struct s_14342b920_32 *v1;
    uint32_t v2, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v37, v40, v41, v46, v57,
        v61, v63, v65, v70, v72, v74, v76, v77, v78, v80;
    struct s_14342b920_33 *v3;
    struct s_14342b920_34 *v4;
    int16_t v5, v51, v54;
    uint64_t v6, v9, v10, v11, v12, v14, v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v38, v39, v42,
        v43, v48, v52, v55, v59, v82;
    struct s_14546e580_0 *v7;
    struct s_14546e580_0 *v8;
    struct s_1418fd380_0 *v13;
    struct s_14342b920_36 *v44;
    struct s_14342b920_37 *v45;
    struct s_14342b920_38 *v47;
    struct s_140264ac0_0 *v49;
    struct s_14342b920_39 *v50;
    struct s_14342b920_40 *v53;
    struct s_14342b920_42 *v56;
    void *v58, *v73, *v79;
    struct s_14178ee90_0 *v60;
    struct s_14342b920_43 *v62;
    struct s_14342b920_44 *v64;
    struct s_1403797b0_0 *v66;
    struct s_14342b920_45 *v67;
    struct s_14342b920_46 *v68;
    struct s_14342b920_47 *v69;
    struct s_14342b920_48 *v71;
    struct s_14342b920_49 *v75;
    struct s_14572d0f0_1 *v81;
    struct s_1455ba040_0 *v83;
    uint8_t local_3c;
    uint8_t local_3b;
    uint8_t local_3a;
    uint8_t local_39;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14342b920_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v2) == 0) {
        if ((uint8_t)sub_144eb1320(v2) == 0) goto L_b5;
    }
    v3 = (struct s_14342b920_33 *)sub_144db7b80(v2);
    if (v3 == NULL) {
        sub_14192a320(((struct class_1463ca1c0 *)(this)));
    } else if ((int32_t)v3->f0x10_32 >= 0) {
        sub_14192a320(((struct class_1463ca1c0 *)(this)));
    }
L_b5:
    if (this->f0x6d8_64 != 0) {
        v4 = (struct s_14342b920_34 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1728)));
        if (v4 != NULL) {
            v5 = this->f0x6d0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(this->f0x6c8_64 + (v6 << 2)), this->f0x6d8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    this->f0x6d0_16 = 0;
    this->f0x6e0_64 = 0;
    this->f0xb73_8 = this->f0xb73_8 & 0xf7;
    v7 = (struct s_14546e580_0 *)this->f0x9f8_64;
    if (v7 != NULL) {
        sub_140b882c0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 112);
    }
    this->f0x9f8_64 = 0;
    v8 = (struct s_14546e580_0 *)this->f0xa00_64;
    if (v8 != NULL) {
        sub_140b882c0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 112);
    }
    this->f0xa00_64 = 0;
    v9 = this->f0xa10_64;
    if (v9 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
    }
    this->f0xa10_64 = 0;
    v10 = this->f0xa08_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
    }
    this->f0xa08_64 = 0;
    v11 = this->f0xa18_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
    }
    this->f0xa18_64 = 0;
    v12 = this->f0xa20_64;
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
    }
    this->f0xa20_64 = 0;
    v13 = (struct s_1418fd380_0 *)this->f0x8d8_64;
    if (v13 != NULL) {
        sub_1418fd380(v13, v1->f0x9c_32, 0);
        v14 = this->f0x8d8_64;
        if (v14 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 80);
        }
        this->f0x8d8_64 = 0;
    }
    sub_141885c60(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)this)) + 1912)));
    sub_1404071a0(this, v1);
    *(uint32_u *)(sub_144e63d10(v1->f0x9c_32) + 2308) = 0;
    v15 = this->f0xaf8_32;
    v16 = v15 & 0x3fffff;
    if (v16 <= 7) {
        v17 = (uint64_t)v16 * 24;
        if (*(uint32_u *)(g_148761650 + v17) == v15) {
            v18 = v17 + (uint64_t)g_148761648;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d68)));
            *(uint128_u *)v18 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
        }
    }
    this->f0xaf8_32 = 0;
    v19 = this->f0x8cc_32;
    v20 = v19 & 0x3fffff;
    if (v20 <= 7) {
        v21 = (uint64_t)v20 * 24;
        if (*(uint32_u *)(g_148761718 + v21) == v19) {
            v22 = v21 + (uint64_t)g_148761710;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)));
            *(uint128_u *)v22 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
        }
    }
    this->f0x8cc_32 = 0;
    v23 = this->f0xb00_32;
    v24 = v23 & 0x3fffff;
    if (__builtin_expect(!!(v24 <= 63), 0)) {
        v25 = (uint64_t)v24 * 24;
        if (*(uint32_u *)(g_1487617e0 + v25) == v23) {
            v26 = v25 + (uint64_t)g_1487617d8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            *(uint128_u *)v26 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        }
    }
    this->f0xb00_32 = 0;
    v27 = this->f0xb04_32;
    v28 = v27 & 0x3fffff;
    if (v28 <= 63) {
        v29 = (uint64_t)v28 * 24;
        if (*(uint32_u *)(g_148761de8 + v29) == v27) {
            v30 = v29 + (uint64_t)g_148761de0;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            *(uint128_u *)v30 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        }
    }
    this->f0xb04_32 = 0;
    v31 = this->f0xb08_32;
    v32 = v31 & 0x3fffff;
    if (v32 <= 127) {
        v33 = (uint64_t)v32 * 24;
        if (*(uint32_u *)(g_148762470 + v33) == v31) {
            v34 = v33 + (uint64_t)g_148762468;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764de8)));
            *(uint128_u *)v34 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
        }
    }
    this->f0xb08_32 = 0;
    v35 = this->f0xb0c_32;
    if ((v35 & 0x3fffff) == 0 && v35 != 0 && *(uint32_u *)&g_148763078 == v35) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148764e08)));
        *(uint32_u *)&g_14876307c = *(uint32_u *)&g_14abbef40 + 0x7530;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e08)));
    }
    this->f0xb0c_32 = 0;
    v36 = this->f0xb10_32;
    v37 = v36 & 0x3fffff;
    if (v37 <= 7) {
        v38 = (uint64_t)v37 * 24;
        if (*(uint32_u *)(g_148763098 + v38) == v36) {
            v39 = v38 + (uint64_t)g_148763090;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764da8)));
            *(uint128_u *)v39 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764da8)));
        }
    }
    this->f0xb10_32 = 0;
    v40 = this->f0xb14_32;
    v41 = v40 & 0x3fffff;
    if (v41 <= 7) {
        v42 = (uint64_t)v41 * 24;
        if (*(uint32_u *)(g_148763160 + v42) == v40) {
            v43 = v42 + (uint64_t)g_148763158;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)));
            *(uint128_u *)v43 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
        }
    }
    this->f0xb14_32 = 0;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)((uint64_t)this + 304)))->class_1464029b0__vf4_off1();
    v44 = (struct s_14342b920_36 *)sub_144fab120(v1->f0x9c_32);
    if (__builtin_expect(!!(v44 != NULL), 1)) {
        v44->f0x12d_16 = 0;
        v45 = (struct s_14342b920_37 *)this->f0x18_64;
        if (v45 == NULL) {
            v44->f0x132_8 = 0;
        } else if ((v45->f0xd0_32 & 0x7ff) != 403) {
            v44->f0x132_8 = 0;
        }
        v46 = v1->f0x9c_32;
        v47 = (struct s_14342b920_38 *)sub_1403fe0d0(v46);
        if (v47 != NULL) {
            v48 = sub_144e6ea40(v46);
            if (v48 != 0) {
                v49 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v48)));
                local_39 = 0;
                sub_140264ac0(v49, 0xad97d44d, &local_39, 1);
            }
            v47->f0x10_8 = v47->f0x10_8 & 0xeb;
        }
    }
    if (this->f0x580_64 != 0) {
        v50 = (struct s_14342b920_39 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1384)));
        if (v50 != NULL) {
            v51 = this->f0x578_16;
            if (v51 != 0) {
                v52 = 0;
                do {
                    sub_1453b5fd0(v50->f0x1790_32, ((void *)(v50->f0x1798_64)), *(uint32_u *)(this->f0x570_64 + (v52 << 2)), this->f0x580_64);
                    v52 = v52 + 1;
                } while (v51 != v52);
            }
        }
    }
    this->f0x578_16 = 0;
    this->f0x588_64 = 0;
    this->f0x5a0_16 = 0;
    this->f0x590_8 = 1;
    this->f0x5b0_64 = 0;
    if (this->f0x5e0_64 != 0) {
        v53 = (struct s_14342b920_40 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1480)));
        if (v53 != NULL) {
            v54 = this->f0x5d8_16;
            if (v54 != 0) {
                v55 = 0;
                do {
                    sub_1453b5fd0(v53->f0x1790_32, ((void *)(v53->f0x1798_64)), *(uint32_u *)(this->f0x5d0_64 + (v55 << 2)), this->f0x5e0_64);
                    v55 = v55 + 1;
                } while (v54 != v55);
            }
        }
    }
    this->f0x5d8_16 = 0;
    this->f0x5e8_64 = 0;
    this->f0x600_16 = 0;
    this->f0x5f0_8 = 1;
    this->f0x610_64 = 0;
    if ((this->f0xa2c_8 & 8) == 0) {
        if ((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 16) & 4) == 0 && (this->f0xc0_8 & 4) == 0) {
            if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(this)), v1, __noarg) != 0) {
                v56 = (struct s_14342b920_42 *)sub_141169b70(v1->f0x9c_32);
                if (v56 != NULL) {
                    v57 = v56->f0x18_32;
                    if ((v57 >> 9) & 1) {
                        v56->f0x18_32 = v57 & 0xfffffdff;
                        if ((v56->f0x30_64 | v56->f0x20_64) != 0) {
                            ((fn_t)v56->f0x38_64)(((char *)((void *)v56)) + 32, 9);
                        }
                    }
                    v58 = (void *)v56->f0x40_64;
                    if (v58 != NULL) {
                        VCALL(v58, 5)(v58);
                    }
                    sub_14116a090(v56, 0);
                    sub_14116a9e0(v56, 0);
                }
            }
        }
    }
    sub_1413a0490(this, 0);
    v59 = this->f0xa28_64;
    if (((uint8_t)v59 & 2) != 0) {
        v60 = (struct s_14178ee90_0 *)sub_1454dcdb0(v1->f0x9c_32);
        if (v60 != NULL) {
            sub_14178ee90(v60, 0x57779727, 0);
            v59 = this->f0xa28_64;
        }
        this->f0xa28_64 = v59 & 0xfffffffffffffffd;
    }
    v61 = v1->f0x9c_32;
    v62 = (struct s_14342b920_43 *)sub_144dd7540(v61);
    if (v62 == NULL) {
        v63 = v61;
    } else {
        v64 = (struct s_14342b920_44 *)v62->f0x898_64;
        if (((v64 == NULL) | ((v62->f0x10_8 & 0x20) == 0)) != 0) {
            v63 = v61;
        } else {
            if ((uint8_t)sub_140402a90(v61, v64) == 0) {
                v65 = v64->f0x9c_32;
                if (__builtin_expect(!!(sub_144eb3750(v65) == (uint64_t)v1), 0)) {
                    v66 = (struct s_1403797b0_0 *)sub_144fe39f0(v65);
                    if (v66 != NULL) {
                        sub_1456b8b70(v66, 1);
                        sub_1403797b0(v66);
                    }
                }
            }
            sub_140407710(((struct class_1463ca1c0 *)(this)), v64);
            v63 = v1->f0x9c_32;
        }
    }
    v67 = (struct s_14342b920_45 *)sub_140c7ff90(v63);
    v68 = (struct s_14342b920_46 *)sub_144db7b80(v63);
    if (v67 != NULL && (v67->f0x100_8 & 1) != 0 && (this->f0xa28_8 & 2) == 0) {
        if ((uint8_t)sub_144e23920(v63) == 0 && (v68 == NULL || (v68->f0x14_8 & 4) == 0)) {
            if ((uint8_t)sub_144e72530(v63) == 0) {
                sub_1419f9140(v67, 0);
                v63 = v1->f0x9c_32;
            }
        }
    }
    v69 = (struct s_14342b920_47 *)sub_14040c5e0(v63);
    if (v69 != NULL) {
        sub_140999f30(((struct class_14651f8f0 *)(v69)));
        sub_140404320(((struct s_140404320_0 *)(v69)), 0, 0, 0);
        sub_140404810(((struct s_140404320_0 *)(v69)), 0, 0, -1.0f);
        v70 = this->f0x7f0_32;
        if (v70 != 0x1ffff) {
            v71 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v72 = v70 & 0x1ffff;
            v73 = (void *)v71->f0x28_64;
            v74 = *(uint32_u *)(((char *)(v73)) + ((uint64_t)v72 << 2));
            if ((~v74 & v71->f0x30_32) == 0) {
                if ((v74 & 0x7fe0000) == (v70 & 0xfffe0000) && v71->f0x0_64 != 0) {
                    v75 = (struct s_14342b920_49 *)sub_144dd7540(v1->f0x9c_32);
                    if (v75 == NULL || (v75->f0x10_8 & 0x20) == 0 || v75->f0x898_64 == 0) {
                        v76 = v71->f0x8_32;
                        v77 = (v72 * v76 / v76) & 0x1ffff;
                        v69->f0x804_32 = (*(uint32_u *)(((char *)(v73)) + ((uint64_t)v77 << 2)) & 0xfffe0000) | v77;
                    }
                }
            }
        }
    }
    v78 = v1->f0x9c_32;
    v79 = (void *)sub_144f013e0(v78);
    if (v79 == NULL || (this->f0xa2c_8 & 4) == 0) {
        v80 = v78;
    } else {
        sub_14098f850(v79);
        v80 = v1->f0x9c_32;
    }
    v81 = (struct s_14572d0f0_1 *)sub_144dd79f0(v80);
    if (v81 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1451565c0(this->f0x420_32, this->f0x438_32) != 0 && this->f0xb28_32 != 0), 0)) {
            sub_14572d0f0(((struct class_1463ca1c0 *)(this)), v81);
            v80 = v1->f0x9c_32;
        }
    }
    v82 = sub_144e6ea40(v80);
    if (v82 != 0) {
        v83 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v82)));
        local_3a = 255;
        sub_140ac7480(v83, 0xaa461e78, ((uint64_t)(sub_14342df00)), this, ((uint64_t)(&local_3a)));
        local_3b = 255;
        sub_140ac7480(v83, 0x53bb01e, ((uint64_t)(sub_14342e080)), this, ((uint64_t)(&local_3b)));
        local_3c = 255;
        sub_140ac7480(v83, 0x6bb81a37, ((uint64_t)(sub_14342e240)), this, ((uint64_t)(&local_3c)));
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

int8_t class_146404bd0::vf50()
{
    uint32_t v1;
    struct s_14342c2f0_32 *v2;

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v1 != 0x340000), 1)) {
        v2 = (struct s_14342c2f0_32 *)(uint64_t)v1;
        return (this->f0xa2a_8 & 1) == 0;
    }
    v2 = (struct s_14342c2f0_32 *)this->f0x20_64;
    if (((v2 == NULL) | (this->f0x68_32 == 0)) == 0) {
        if ((v2->f0xd0_32 & 0x7ff) == 366) {
            v2 = (struct s_14342c2f0_32 *)((struct class_146405e60 *)((struct class_146405e60 *)v2))->vf50();
            if ((uint8_t)(uint64_t)v2 == 0) {
                return 0;
            }
        }
    }
    return (this->f0xa2a_8 & 1) == 0;
}

uint64_t class_146404bd0::vf54(void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = VCALL(a2, 159)(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_1456b7fd0(((struct class_14634d550 *)(this)), a2) == 0) {
        v3 = (void *)this->f0x20_64;
        if (((v3 == NULL) | (this->f0x68_32 == 0)) == 0) {
            return VCALL(v3, 54)(v3, a2);
        }
        v2 = 0;
    }
    return v2;
}

void *class_146404bd0::vf56(void *a2, struct s_14001b020_1 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)this->f0x10_64;
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = local_38;
    v3 = v_shuffle32x4(v_fsub32x4(v2, *(uint128_u *)(((char *)((void *)this)) + 848)), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a2 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmul32x4(v3, u128(0x4140000041400000, 0x4140000041400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7)), v2);
    a3->f0x0_64 = 0x4140000041400000;
    a3->f0x8_32 = 0x40400000;
    return v1;
}

uint64_t class_146404bd0::vf59(struct s_1400016d0_33 *a2, struct s_14342c490_2 *a3)
{
    void *v1;
    uint64_t v2;
    struct s_14342c490_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_24;

    v1 = ((char *)((void *)this)) + 768;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        a3->f0x4d_64 = this->f0x30d_64;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)v1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 792)));
        a3->f0x70_64 = this->f0x330_64;
    }
    a3->f0x98_32 = 3;
    v2 = sub_141b880e0(this->f0x480_8, this->f0x498_32);
    if ((uint32_t)v2 != 20) {
        v3 = (struct s_14342c490_32 *)sub_144f1ffe0(a2, (uint32_t)v2);
        a3->f0x80_32 = *(uint32_u *)sub_1410eda30(((struct s_1401513b0_33 *)(v3)), a2->f0x9c_32);
        v2 = sub_14118bff0(v3->f0x18_32, a2, ((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 64)));
        if ((uint32_t)v2 != 0) {
            sub_1404610e0(((char *)((void *)a3)) + 164, (uint32_t)v2);
            v4 = v3->f0x1c_32;
            a3->f0xa8_32 = v4;
            v2 = v4;
        }
    } else {
        v5 = this->f0xa98_32;
        if (__builtin_expect(!!(v5 != -1), 0)) {
            sub_14342cce0(&local_24, v5);
            v6 = local_24;
            a3->f0x80_32 = v6;
            if (v6 == 0) {
                v2 = v6;
            } else {
                v7 = this->f0xa98_32;
                v2 = sub_143429a20(v7, 16);
                if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                    v8 = 7;
                    a3->f0x98_32 = v8;
                    a3->f0x88_32 = 3;
                } else {
                    v2 = sub_143429a20(v7, 17);
                    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                        v9 = 8;
                        a3->f0x98_32 = v9;
                    } else {
                        v2 = sub_143429a20(v7, 18);
                        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                            v10 = 9;
                            a3->f0x98_32 = v10;
                        }
                    }
                    a3->f0x88_32 = 3;
                }
            }
        }
    }
    if (a3->f0x90_32 != 0) {
        return v2;
    }
    v2 = ((uint64_t)(sub_1419e6220(a3->f0x80_32)));
    if (v2 != 0) {
        if (*(uint32_u *)v2 == 4) {
            v11 = 3;
            a3->f0x90_32 = v11;
            return v2;
        }
    }
    v11 = 2;
    a3->f0x90_32 = v11;
    return v2;
}

int8_t class_146404bd0::vf72()
{
    return (this->f0xd0_32 & 0xfe000000) != 0x1a000000;
}

void class_146404bd0::vf76(uint32_t a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v6;
    void *v5;
    uint8_t local_10c[4];
    uint8_t local_108[21];
    uint8_t local_f0[32];
    uint8_t local_c8[138];

    if (a3 == NULL) {
        return;
    }
    if (this->f0xac8_32 == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_143429ce0(a2)));
    if (v1 == 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(this)), 13);
        return;
    }
    v2 = (uint32_t)sub_143429940(a3, *(uint32_u *)v1);
    if (v2 != -1) {
        v3 = v2;
    } else {
        v3 = this->f0xa98_32;
    }
    v4 = ((uint64_t)(sub_14184cbd0(a3->f0x9c_32)));
    if (v4 == 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(this)), 13);
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_108)));
    if ((this->f0x310_32 & 0x7f) != 5) {
        v5 = ((char *)((void *)this)) + 768;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) != 0) {
            *(uint64_u *)&local_108[13] = this->f0x30d_64;
            *(uint128_t *)local_108 = *(uint128_t *)v5;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 792)));
            *(uint64_u *)&local_f0[24] = this->f0x330_64;
        }
    }
    sub_14342cce0(local_10c, v3);
    sub_140afa170(((struct s_140afa170_0 *)(local_c8)), local_10c, 8, ((struct s_14048a690_39 *)(local_108)), 0);
    v6 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_c8[104] = v6;
    *(uint32_u *)&local_c8[108] = v6;
    *(uint32_u *)&local_c8[100] = 5000;
    *(uint8_t *)&local_c8[137] = *(uint8_t *)&local_c8[137] | 2;
    sub_140afa120(a3->f0x9c_32, ((void *)(v4 + 4)), ((struct s_14007cb10_16 *)(local_c8)));
    if (*(uint16_u *)&local_c8[130] != 0) {
        v7 = *(uint64_u *)&local_c8[120];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(this)), 13);
    return;
}

uint64_t class_146404bd0::vf77(uint32_t a2, struct class_1461bf888 *a3, struct s_1400016d0_33 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_14342c850(a4, a2) != 0) {
        if ((uint8_t)sub_1451565c0(a3->f0x40_32, a3->f0x58_32) != 0) {
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 992)), a3);
        }
    }
    v1 = ((uint64_t)(sub_143429ce0(a2)));
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_143429940(a4, *(uint32_u *)v1);
    if ((uint32_t)v1 != -1) {
        this->f0xa98_32 = v1;
        v1 = ((uint64_t)(sub_14184cbd0(a4->f0x9c_32)));
        if (v1 != 0) {
            v1 = sub_140c5ad30(a4->f0x9c_32, *(uint32_u *)(v1 + 4));
            if (v1 != 0) {
                v2 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)(v1 + 104) = v2;
                *(uint32_u *)(v1 + 108) = v2;
                *(uint32_u *)(v1 + 100) = 200;
            }
        }
    }
    return v1;
}

int8_t sub_14342c850(struct s_14342c850_0 *a1, uint32_t a2)
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2, v4, v8, v9, v13, v14, v18, v19, v23, v24, v26, v27;
    uint64_t v3;
    struct class_1466d09d0 *v5;
    struct class_14633d7c0 *v6;
    struct s_14342c850_33 *v7, *v25;
    struct class_1466d09d0 *v10;
    struct class_14633d7c0 *v11;
    struct s_14342c850_34 *v12;
    struct class_1466d09d0 *v15;
    struct class_14633d7c0 *v16;
    struct s_14342c850_35 *v17;
    struct class_1466d09d0 *v20;
    struct class_14633d7c0 *v21;
    struct s_14342c850_36 *v22;

    if (a1 != NULL) {
        v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = *(uint32_u *)(((char *)(sub_1406b8d70(v1))) + 628);
            if (v2 != 0) {
                if (*(uint8_t *)&g_14abcdc80 != 0) {
                    v3 = v2;
                    return sub_1443628c0(a2, v3);
                }
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 != 0) {
                    v4 = v2;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                    v3 = v4;
                    return sub_1443628c0(a2, v3);
                }
                v5 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v5 != NULL) {
                    ((struct class_1466d09d0 *)(v5))->ctor();
                    v6 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v6 != NULL) {
                        v6->f0x8_64 = 0x100000001;
                        v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v6->f0x10_64 = (uint64_t)v5;
                    }
                } else {
                    v6 = NULL;
                }
                v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v7 == NULL) {
                    v4 = v2;
                    goto L_b54;
                }
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 != 1) {
                    v4 = v2;
                    goto L_b54;
                }
                VCALL(v7, 1)(v7);
                v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v9 == 1) {
                    v4 = v2;
                    VCALL(v7, 2)(v7);
                    goto L_b54;
                }
                v4 = v2;
                goto L_b54;
            }
        }
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v10 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v10))->ctor();
                v11 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v11 != NULL) {
                    v11->f0x8_64 = 0x100000001;
                    v11->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v11->f0x10_64 = (uint64_t)v10;
                }
            } else {
                v11 = NULL;
            }
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v10;
            *(ptr_u *)&g_14abcdcb0 = v11;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    if ((uint8_t)sub_1443628c0(a2, 0x82dcd527) != 0) {
        return 1;
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v15 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v15))->ctor();
                v16 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v16 != NULL) {
                    v16->f0x8_64 = 0x100000001;
                    v16->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v16->f0x10_64 = (uint64_t)v15;
                }
            } else {
                v16 = NULL;
            }
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v17 != NULL) {
                v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v15;
            *(ptr_u *)&g_14abcdcb0 = v16;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    if ((uint8_t)sub_1443628c0(a2, 0x3725d1b9) != 0) {
        return 1;
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v20 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v20))->ctor();
                v21 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v21 != NULL) {
                    v21->f0x8_64 = 0x100000001;
                    v21->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v21->f0x10_64 = (uint64_t)v20;
                }
            } else {
                v21 = NULL;
            }
            v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v22 != NULL) {
                v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v22, 1)(v22);
                    v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                    if (v24 == 1) {
                        VCALL(v22, 2)(v22);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v20;
            *(ptr_u *)&g_14abcdcb0 = v21;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    if ((uint8_t)sub_1443628c0(a2, 0xd935f3f1) != 0) {
        return 1;
    }
    if (*(uint8_t *)&g_14abcdc80 != 0) {
        v3 = 0x5507f0ea;
        return sub_1443628c0(a2, v3);
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14abcdc88, 234);
    if (*(uint8_t *)&g_14abcdc80 != 0) {
        v4 = 0x5507f0ea;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v3 = v4;
        return sub_1443628c0(a2, v3);
    }
    v5 = (struct class_1466d09d0 *)sub_144f97130(80);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        ((struct class_1466d09d0 *)(v5))->ctor();
        v6 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v6->f0x10_64 = (uint64_t)v5;
        }
    } else {
        v6 = NULL;
    }
    v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
    if (v25 == NULL) {
        v4 = 0x5507f0ea;
    } else {
        v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
        if (v26 != 1) {
            v4 = 0x5507f0ea;
        } else {
            VCALL(v25, 1)(v25);
            v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v27 != 1) {
                v4 = 0x5507f0ea;
            } else {
                v4 = 0x5507f0ea;
                VCALL(v25, 2)(v25);
            }
        }
    }
L_b54:
    *(ptr_u *)&g_14abcdca8 = v5;
    *(ptr_u *)&g_14abcdcb0 = v6;
    *(uint8_t *)&g_14abcdc80 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    v3 = v4;
    return sub_1443628c0(a2, v3);
}

void sub_14342cce0(void *a1, uint32_t a2)
{
    struct s_14342cce0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14342cce0_32 *)sub_14541f4d0(a2);
    if (v1 == NULL) {
        v2 = 0xd8675ea5;
    } else {
        v2 = v1->f0x80_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_14342cd10(int32_t a1)
{
    struct s_14342cd10_32 *v1;
    uint32_t v2;

    v1 = (struct s_14342cd10_32 *)sub_14541f4d0((uint32_t)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xac_32;
    }
    return v2;
}

int8_t sub_14342cd30(struct s_141b852c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14342cd30_32 *v1;
    uint16_t v2, v6, v10;
    void *v3, *v7, *v11;
    uint64_t v4, v5, v8, v9, v12, v13;

    v1 = (struct s_14342cd30_32 *)sub_1434298d0(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v2 = v1->f0x10_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        do {
            sub_1419f2110(a1, *(uint32_u *)(((char *)(v3)) + v5), 1.0f, 0xffffffff);
            v5 = v5 + 4;
        } while (v4 != v5);
    } else {
        if (a4 == 0) {
            v6 = v1->f0x28_16;
            if (v6 == 0) {
                return 0;
            }
            v7 = (void *)v1->f0x20_64;
            v8 = (uint32_t)v6 << 2;
            v9 = 0;
            for (;;) {
                sub_1419f2110(a1, *(uint32_u *)(((char *)(v7)) + v9), 1.0f, 0xffffffff);
                v9 = v9 + 4;
                if (v8 == v9) {
                    return 1;
                }
            }
        }
        v10 = v1->f0x40_16;
        if (v10 == 0) {
            return 0;
        }
        v11 = (void *)v1->f0x38_64;
        v12 = (uint32_t)v10 << 2;
        v13 = 0;
        do {
            sub_1419f2110(a1, *(uint32_u *)(((char *)(v11)) + v13), 1.0f, 0xffffffff);
            v13 = v13 + 4;
        } while (v12 != v13);
    }
    return 1;
}
