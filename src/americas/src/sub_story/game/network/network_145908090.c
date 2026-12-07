#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145908090.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

struct s_1459080d0_0 *sub_145908090(struct s_1459080d0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_1459080d0(a1, &local_28, &local_18, a4);
    return a1;
}

void sub_1459080d0(struct s_1459080d0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_64 = a4;
    return;
}
