#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ec0540.h"

uint128_t sub_145ec0540(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(v256_u *)(a2 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 68) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
