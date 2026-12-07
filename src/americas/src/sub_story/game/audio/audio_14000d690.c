#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000d690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"

float sub_14000d690(struct s_14505a210_0 *a1, struct s_14000d690_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    return sub_1453f15c0(v2 != 0 ? v2 + 500 : (uint64_t)&g_14a1e86e4, v1);
}
