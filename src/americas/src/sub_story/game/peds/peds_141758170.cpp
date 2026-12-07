#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141758170.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"

uint64_t class_146204a30::vf3()
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    sub_14034c8c0(&local_18, 0);
    v1 = local_18;
    this->f0x28_64 = v1;
    v2 = ((char *)((void *)this)) + 16;
    if (*(uint128_u *)v2 == 0) {
        *(uint128_u *)v2 = *(uint128_t *)&g_1476d1990;
    }
    return v1;
}
