#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e710.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/audio/audio_14580e740.h"

struct s_14580e710_0 *sub_14580e710(struct s_14580e710_0 *a1)
{
    uint128_t v1;

    ((struct s_14580e740_0 * (*)(FD_ANYARGS))sub_14580e740)(a1,   &v1);
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = v_eq32x4(v1, v1);
    return a1;
}
