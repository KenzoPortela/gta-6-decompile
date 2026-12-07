#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f50.h"

void *sub_140ba4f50(void *a1, void *a2)
{
    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 1;
    }
    *(uint128_u *)(a1 + 8) = *(uint128_u *)a2;
    return a1;
}
