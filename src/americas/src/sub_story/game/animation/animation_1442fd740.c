#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442fd740.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_1442fd740(struct s_1442fd740_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    struct s_141549fc0_0 *v3;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14aaec048;
    v2 = a1->f0xc_32;
    local_18 = 0;
    sub_142b89070(a1->f0x0_64, a1->f0x8_32, v1, 1, &local_18, 2, v2);
    v3 = (struct s_141549fc0_0 *)sub_144f1bf10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 == NULL || a1->f0x10_8 == 0) {
        return;
    }
    sub_141549fc0(v3, a1->f0x8_32, 0.0, 1); return;
}
