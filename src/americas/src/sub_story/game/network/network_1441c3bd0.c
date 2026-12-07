#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3bd0.h"

uint128_t sub_1441c3bd0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(uint128_u *)(a2 + 56) = 0;
        a1 = 0;
    }
    return a1;
}
