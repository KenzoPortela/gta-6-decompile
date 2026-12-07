#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be680.h"

void sub_1418be680(uint64_t a1, struct s_1418be690_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418be690(a2); return;
}

struct s_1418be690_0 *sub_1418be690(struct s_1418be690_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_16 = 1;
    return a1;
}
