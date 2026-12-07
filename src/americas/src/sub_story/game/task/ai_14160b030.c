#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14160b030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"

uint64_t sub_14160b030(struct s_14060a940_0 *a1, struct s_14160b030_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_14060a940)(a1, atan2f(*(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32));
}
