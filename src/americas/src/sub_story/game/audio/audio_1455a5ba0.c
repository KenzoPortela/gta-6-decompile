#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a5ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1455a5ba0(void *a1)
{
    void *v1;
    int32_t v2, v4, v13;
    int32_t v3;
    v256_t v5, v6, v9, v10;
    uint16_t v7, v11;
    uint64_t v8, v12;
    uint8_t local_d8[174];

    v1 = a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
    v2 = *(uint32_u *)(v1 + 8);
    v3 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)&g_146dcc3a0 << 2) + 8) + *(uint32_u *)(a1 + 24) - (*(uint32_u *)(v1 + 16) + v2);
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return v2;
    }
    v4 = v3;
    for (;;) {
        v5 = *(v256_u *)&g_14a924b20;
        v6 = *(v256_u *)&g_14a924ae0;
        v7 = *(uint16_u *)&g_14a924b48;
        v8 = *(uint64_u *)&g_14a924b40;
        *(v256_u *)&local_d8[64] = *(v256_u *)&g_14a924b00;
        v9 = *(v256_u *)&g_14a924ac0;
        *(v256_u *)&local_d8[96] = v5;
        *(v256_u *)&local_d8[32] = v6;
        *(v256_u *)local_d8 = v9;
        *(uint16_u *)&local_d8[136] = v7;
        *(uint64_u *)&local_d8[128] = v8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v10 = *(v256_u *)&g_14a924b4c;
        *(uint16_u *)&local_d8[138] = *(uint16_u *)&g_14a924b4a;
        v11 = *(uint16_u *)&g_14a924b6c;
        *(uint16_u *)&local_d8[172] = v11;
        *(v256_u *)&local_d8[140] = v10;
        v12 = sub_144fd3880(a1, local_d8);
        v13 = v4 - 1;
        if (v4 == 1) break;
        v4 = v13;
    }
    return v12;
}
