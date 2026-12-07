#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e00220.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"

struct s_1406b19e0_16 *sub_143e00220(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    return (struct s_1406b19e0_16 *)sub_140450a80(&local_8, 1);
}

struct s_1406b19e0_16 *sub_143e00240(struct s_143e00240_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_143e00220(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}
