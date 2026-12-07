#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2ed10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142d2ed10(uint64_t a1, struct s_142d2ed10_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint32_t local_7c;
    uint8_t local_78[84];

    v1 = sub_140de5ee0(a2->f0x9c_32);
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a5;
    v3 = *(uint32_u *)v2;
    if (v3 != 0x1ffff) {
        sub_140e95450(v3);
        *(uint32_u *)v2 = 0x1ffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint32_u *)&g_14a15e2c0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[64] = 0;
    *(uint128_t *)local_78 = *(uint128_t *)a3;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a4;
    *(uint64_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[40] = v4;
    *(uint32_u *)&local_78[80] = 1;
    sub_1419a1e20(&local_7c, local_78);
    v5 = local_7c;
    *(uint32_u *)v2 = v5;
    return v5;
}
