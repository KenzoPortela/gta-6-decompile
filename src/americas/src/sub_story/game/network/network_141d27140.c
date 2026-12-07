#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d27140.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/audio/audio_14199c210.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145ab6930.h"

void sub_141d27140(struct s_141d27140_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint128_t v5;
    struct s_145ab6930_0 *v6;
    uint32_t local_54;
    uint8_t local_50[64];

    if (a1->f0x4b0_32 == -1) {
        sub_144dd3330(*(uint32_u *)(a1->f0x8_64 + 39), &local_54);
        v1 = local_54;
        v2 = sub_144dd3550(sub_144ddb100(2), v1, 110);
        if (v2 != 0) {
            *(uint128_u *)&local_50[24] = 0;
            *(uint32_u *)&local_50[32] = 2;
            *(uint64_u *)&local_50[56] = 0x3f80000000000002;
            v3 = atomic_add32((uint64_t)&g_149e6ef80, 1);
            v4 = v3 + 1;
            *(uint32_u *)local_50 = v4;
            *(uint64_u *)&local_50[8] = v2;
            v5 = ((uint128_t (*)(FD_ANYARGS))sub_14199c560)(a1, (uint8_t)v4);
            v6 = *(ptr_u *)&g_14ab73228;
            *(double_u *)&local_50[16] = as_f64((uint64_t)v5) + a1->f0x468_f64;
            if ((uint8_t)sub_145ab6930(v6, local_50) != 0) {
                a1->f0x4b0_32 = *(uint32_u *)local_50;
            }
        }
    }
    return;
}
