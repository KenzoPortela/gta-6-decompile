#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141777260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/audio/audio_14116e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14116e7c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141777260(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_1e8[12];
    uint8_t local_b8[68];

    v1 = a5;
    sub_140e51380(local_1e8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14116e5b0(local_b8);
    *(uint128_t *)local_b8 = *(uint128_t *)a1;
    *(uint128_t *)&local_b8[16] = *(uint128_t *)a2;
    *(uint32_u *)&local_b8[52] = 0x42480000;
    *(uint64_u *)&local_b8[56] = ((uint64_t)v1 << 2) + 2;
    *(uint32_u *)&local_b8[64] = 2048;
    v2 = sub_14116e7c0(local_b8, local_1e8);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)local_1e8;
        *(uint32_u *)a4 = *(uint32_u *)&local_1e8[8];
    }
    return v2;
}
