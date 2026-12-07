#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bdd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_144483ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1458bdd90(void *a1)
{
    struct s_1451a42f0_0 *v1;
    uint64_t v2;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[32];

    sub_144f61f00(local_40);
    v1 = (struct s_1451a42f0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_40), 0x3b0650ff3314bd3f, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_40 = sub_140aeb590(0, 0, v1);
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_144483ac0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1458bde30(a1, local_30);
        v2 = *(uint64_u *)local_40;
    }
    return v2;
}

void sub_1458bde30(void *a1, void *a2)
{
    uint128_t local_38;
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    local_38 = *(uint128_t *)a1;
    sub_1458bde60(&local_38, local_28);
    return;
}

void sub_1458bde60(void *a1, struct s_1458bde60_1 *a2)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10;
    struct s_1458bde60_34 *v4;
    struct s_1458bde60_35 *v5;
    struct s_1458bde60_36 *v6;
    uint8_t local_260[20];
    uint8_t local_248[12];
    uint8_t local_238[104];

    *(uint64_u *)&local_260[8] = 0;
    *(uint32_u *)&local_260[16] = 0;
    *(ptr_u *)local_260 = (void *)&g_1466630b0;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77400;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[76] = 0x10000;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = v1;
    sub_145024b40(local_238, local_260);
    if (*(uint16_u *)&local_260[16] != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(*(uint64_u *)&local_260[8] + v3);
            v5 = (struct s_1458bde60_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 144);
            if (v5 == NULL) break;
            v6 = *(ptr_u *)(*(uint64_u *)&local_260[8] + v3);
            *(uint64_u *)local_248 = v5->f0x8_64;
            *(uint32_u *)&local_248[8] = v6->f0x14_32;
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(local_248);
            } else {
                v9 = ((fn_t)v8)(v7, local_248);
            }
            if ((uint8_t)v9 == 0) break;
            v2 = v2 + 1;
        } while (v2 < *(uint16_u *)&local_260[16]);
    }
    if (*(uint16_u *)&local_260[18] != 0) {
        v10 = *(uint64_u *)&local_260[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}
