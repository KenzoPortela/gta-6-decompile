#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb080.h"

uint128_t sub_1427fb080(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_t *)a2 = 0;
        *(uint64_u *)(a2 + 16) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 24) = 0x3f8000003f800000;
        a1 = 0;
    }
    return a1;
}
