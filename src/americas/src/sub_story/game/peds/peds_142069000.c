#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/task/ai_142839330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142069000(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    uint128_t v3;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[17];
    uint8_t local_321[89];
    uint8_t local_2b9[89];
    uint8_t local_258[104];

    *(v256_u *)&local_258[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76d58;
    *(uint64_u *)&local_258[88] = 0x20000006d;
    *(uint128_t *)&local_258[64] = 0;
    *(uint64_u *)&local_258[80] = 0;
    *(uint32_u *)&local_258[60] = 4;
    *(uint64_u *)&local_258[96] = v2;
    local_358 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_358, local_348);
    local_368 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_368, local_258);
    v3 = *(uint128_t *)local_348;
    *(uint64_u *)&local_348[8] = 0;
    *(uint128_t *)&local_258[16] = v3;
    *(uint32_u *)&local_258[52] = 3;
    *(uint8_t *)&local_258[56] = 0;
    *(ptr_u *)local_348 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_2b9[65] = 0;
    *(uint64_u *)&local_2b9[81] = 0;
    *(uint8_t *)&local_348[16] = 1;
    *(ptr_u *)&local_321[65] = (void *)sub_142839330;
    *(ptr_u *)&local_321[73] = (void *)sub_140004380;
    *(ptr_u *)&local_321[81] = (void *)sub_140004380;
    sub_145024b40(local_258, local_348);
    v4 = *(uint64_u *)&local_348[8];
    v5 = *(uint64_u *)&local_2b9[81];
    *(ptr_u *)local_348 = (void *)&g_1466d3e00;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_321[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_321 & 0xfffffffffffffff0);
    }
    return v4 != 0;
}
