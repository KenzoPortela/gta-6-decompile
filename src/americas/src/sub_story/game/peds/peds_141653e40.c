#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141653e40.h"

void sub_141653e40(uint64_t a1, struct s_141653e50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141653e50(a2); return;
}

struct s_141653e50_0 *sub_141653e50(struct s_141653e50_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_32 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    return a1;
}
