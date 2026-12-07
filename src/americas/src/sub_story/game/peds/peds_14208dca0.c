#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14208dca0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14208dca0(void *a1, uint32_t a2)
{
    struct s_14208dca0_32 *v1;
    uint64_t v2;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_14208dca0_32 *)sub_144f1f810(a2);
    if (v1 != NULL) {
        v2 = sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 55);
        if (v2 != 0) {
            *(uint128_u *)a1 = *(uint128_u *)(v2 + 80);
        }
    }
    return;
}
