#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000c1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"

int32_t sub_14000c1c0(struct s_14505a210_0 *a1, struct s_14000c1c0_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    int32_t v3;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    v3 = f32_to_i32_trunc(as_f32((uint32_t)sub_1453f15c0(v2 != 0 ? v2 + 484 : (uint64_t)&g_14a1e86d4, v1)));
    return v3;
}
