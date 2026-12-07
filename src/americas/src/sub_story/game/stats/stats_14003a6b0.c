#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a6b0.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"

void sub_14003a6b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;

    if (a3 != 0) {
        v1 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(a1, (uint32_t)v1,   &v2);
            *(uint32_u *)(a2 + (v1 << 2)) = v2;
            v1 = v1 + 1;
        } while (a3 != v1);
    }
    return;
}
