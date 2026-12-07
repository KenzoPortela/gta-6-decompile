#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142077e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0f2a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142077e50(struct s_142077e50_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_350;
    uint128_t local_348;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

    if (a1->f0x20_64 == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    local_350 = 0;
    local_348 = *(uint128_t *)((v1 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_348, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab774fc;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[48] = 32;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v2;
    v3 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_330[8] = 0;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint8_t *)&local_330[16] = 0;
    if (v3 == 0) {
        *(ptr_u *)&local_309[65] = (void *)sub_143b0f330;
        *(ptr_u *)&local_309[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_309[81] = (void *)sub_140004380;
        v4 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
    } else {
        *(ptr_u *)v3 = local_330;
        v4 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
        v5 = *(uint64_u *)&local_2a1[81];
        *(ptr_u *)&local_309[65] = (void *)sub_143b0f330;
        *(ptr_u *)&local_309[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_309[81] = (void *)sub_140004380;
        if (v5 != 0) {
            ((fn_t)v5)(v4, sub_140004380);
        }
    }
    if (v4 != 0) {
        *(ptr_u *)v4 = &local_350;
        *(ptr_u *)(v4 + 8) = a1;
    }
    *(ptr_u *)&local_2a1[65] = (void *)sub_143b0f360;
    *(ptr_u *)&local_2a1[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_2a1[81] = (void *)sub_140004380;
    sub_145024b40(local_248, local_330);
    sub_14012fa30((void *)a1 + 16, *(uint64_u *)&local_330[8]);
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    v6 = *(uint64_u *)&local_2a1[81];
    if (v6 != 0) {
        ((fn_t)v6)(v4);
    }
    v7 = *(uint64_u *)&local_309[81];
    if (v7 != 0) {
        ((fn_t)v7)(v3);
    }
    return;
}
