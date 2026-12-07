#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140824770.h"

int8_t sub_140824770(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 160);
    *(v256_u *)a2 = *(v256_u *)(a1 + 128);
    *(uint128_t *)(a2 + 32) = v1;
    return 1;
}
