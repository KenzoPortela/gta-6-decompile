#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe390.h"

uint128_t sub_145efe390(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)(a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}
