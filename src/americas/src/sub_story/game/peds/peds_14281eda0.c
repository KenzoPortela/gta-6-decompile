#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281eda0.h"

uint128_t sub_14281eda0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 100) = 0;
        a1 = 0;
    }
    return a1;
}
