#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214b050.h"
#include "americas/src/sub_story/game/task/ai_141278e40.h"

struct s_141278e90_0 *sub_14214b050(void *a1, struct s_14214b050_1 *a2)
{
    struct s_141278e90_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_141278e90_0 *)a2->f0x40_64;
    sub_141278e90(v1, &local_18);
    return v1;
}
