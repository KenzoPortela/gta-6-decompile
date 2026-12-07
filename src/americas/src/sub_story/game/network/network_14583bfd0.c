#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583bfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14583bfd0(uint64_t a1, struct s_14583bfe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14583bfe0(a2); return;
}

struct s_14583bfe0_0 *sub_14583bfe0(struct s_14583bfe0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x3f8000003f800000;
    return a1;
}
