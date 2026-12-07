#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bc560.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_1446bc560(struct s_1446bc560_0 *a1)
{
    struct s_141549fc0_0 *v1;

    v1 = (struct s_141549fc0_0 *)sub_144f1bf10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141549fc0(v1, a1->f0x8_32, 1.5f, 1); return;
}
