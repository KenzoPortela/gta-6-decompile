#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418acbe0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_1418acbe0(uint64_t a1, struct s_1418acbf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418acbf0(a2); return;
}

struct s_1418acbf0_0 *sub_1418acbf0(struct s_1418acbf0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 24) = 0xbf800000;
    a1->f0x20_32 = 0xbf800000;
    return a1;
}
