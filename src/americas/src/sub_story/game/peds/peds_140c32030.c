#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c32030.h"

void *sub_140c32030(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(a2 + 16);
    return a1;
}
