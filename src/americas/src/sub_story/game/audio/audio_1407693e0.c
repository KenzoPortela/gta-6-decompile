#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407693e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140769500.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407693e0(void *a1, struct s_1407693e0_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1407693e0_34 *v4;
    uint128_t local_268;
    uint8_t local_258[32];
    uint8_t local_238[72];

    v1 = a3 & 1;
    *(uint8_t *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0x40a00000;
    }
    local_268 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_268, local_238);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_238[16] = v2;
    *(uint32_u *)&local_238[20] = v1;
    *(uint8_t *)&local_238[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab771c0;
    *(uint32_u *)&local_238[56] = 109;
    *(uint128_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[28] = 0;
    *(uint32_u *)&local_238[40] = 1;
    *(uint32_u *)&local_238[60] = 2;
    *(uint64_u *)&local_238[64] = v3;
    if (sub_1452afc90(local_258) != 0) {
        *(uint8_t *)a1 = 1;
    }
    v4 = (struct s_1407693e0_34 *)sub_144da6540(a2->f0x9c_32);
    if (v4 != NULL && v4->f0x10d8_64 != 0) {
        if ((uint8_t)sub_140769500() != 0) {
            *(uint8_t *)a1 = 0;
        }
    }
    return;
}
