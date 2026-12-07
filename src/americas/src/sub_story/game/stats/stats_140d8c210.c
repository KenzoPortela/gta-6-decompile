#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8c210.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void sub_140d8c210(struct s_140d8c210_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140d8c210_32 *v1;
    uint64_t v2;

    v1 = (struct s_140d8c210_32 *)VCALL(a1, 1)(a1);
    v2 = sub_144d9f880(v1->f0x8_64, *(uint64_u *)&g_146ddffe8);
    VCALL(a1, 4)(a1, a2, a3);
    return;
}
