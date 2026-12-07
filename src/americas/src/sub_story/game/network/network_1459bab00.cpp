#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/stats/stats_141ca78d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803c00.h"

void sub_1459bab00(void *a1, struct s_1459bab00_1 *a2, int32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v3, v5;
    struct s_1459bab00_35 *v4;
    uint128_t v7, v8, v9, v10, v12;
    struct class_146663950 *v13;
    uint8_t local_2b8[24];
    uint8_t local_298[64];
    uint8_t local_258[16];
    uint8_t local_228[344];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a6;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2b8[16] = 0;
        *(uint128_t *)local_2b8 = 0;
    }
    sub_145803c00(((struct s_145803c00_0 *)(local_2b8)), v1);
    if (((a3 != -1) & (a3 < 1)) != 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_258 = v2;
    *(uint64_u *)&local_258[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_1459bab00_35 *)sub_140d35050(((struct s_1404372d0_0 *)(local_258)));
    if (v4 == NULL) {
        return;
    }
    v5 = sub_141ca78d0(v4, a4);
    v6 = a4 == 0 ? a4 : 6;
    if (a4 != 0) {
        if ((uint8_t)sub_14092e5c0(*(uint64_u *)(sub_144eb3780(v4->f0x9c_32) + 8), (uint32_t)v5) == 0) {
            return;
        }
    }
    v7 = sub_145803ac0((uint32_t)a3);
    *(uint8_t *)&local_2b8[2] = *(uint8_t *)&local_2b8[2] | 0x20;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    sub_141bd6660(((struct s_140003340_34 *)(local_228)), v4);
    if (v6 != *(uint32_u *)&local_228[64]) {
        *(uint32_u *)&local_228[64] = v6;
    }
    v8 = *(uint128_t *)local_2b8;
    v9 = *(uint64_u *)&local_2b8[16];
    v10 = *(uint64_u *)&local_228[152];
    v11 = a5;
    *(uint64_u *)&local_298[56] = *(uint64_u *)&local_2b8[16];
    *(uint128_u *)&local_298[40] = v8;
    if (((v9 ^ v10) | (v8 ^ *(uint128_u *)&local_228[136])) != 0) {
        v12 = *(uint128_t *)local_2b8;
        *(uint64_u *)&local_228[152] = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)&local_228[136] = v12;
    }
    *(uint32_u *)&local_228[340] = v7;
    *(uint32_u *)&local_228[260] = v11;
    if (*(uint32_u *)&local_228[112] != (uint32_t)v5) {
        *(uint32_u *)&local_228[112] = v5;
    }
    v13 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_258)));
    *(uint128_t *)local_298 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(local_298)), ((struct s_1400016d0_33 *)(v13)), 15, 0.0, 0, 0, 0, 0, 0);
    return;
}
