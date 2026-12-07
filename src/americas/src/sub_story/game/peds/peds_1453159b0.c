#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_1453159b0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 64) = *(uint128_t *)(a2 + 16);
    *(uint128_t *)(a1 + 80) = *(uint128_t *)a3;
    return;
}
