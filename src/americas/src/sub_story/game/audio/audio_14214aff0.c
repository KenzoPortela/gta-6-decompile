#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214aff0.h"
#include "americas/src/sub_story/game/audio/audio_141278d40.h"

struct s_141278d90_0 *sub_14214aff0(void *a1, struct s_14214aff0_1 *a2)
{
    struct s_141278d90_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_141278d90_0 *)a2->f0x40_64;
    sub_141278d90(v1, &local_18);
    return v1;
}
