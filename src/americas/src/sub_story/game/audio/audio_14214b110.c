#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214b110.h"
#include "americas/src/sub_story/game/audio/audio_14136cf90.h"

struct s_14136cfe0_0 *sub_14214b110(void *a1, struct s_14214b110_1 *a2)
{
    struct s_14136cfe0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_14136cfe0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_14136cfe0(v1, &local_18);
    return v1;
}
