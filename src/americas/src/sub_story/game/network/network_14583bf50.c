#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14583bf50(uint64_t a1, struct s_14583bf60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14583bf60(a2); return;
}

struct s_14583bf60_0 *sub_14583bf60(struct s_14583bf60_0 *a1)
{
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 88) = 0x3f8000003f800000;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 118) = v256(0, 0, 0, 0);
    return a1;
}
