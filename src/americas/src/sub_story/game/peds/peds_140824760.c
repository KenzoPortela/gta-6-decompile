#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140824760.h"

int8_t sub_140824760(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 192);
    return 1;
}
