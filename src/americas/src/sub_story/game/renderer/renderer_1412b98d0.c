#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b98d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_1412b98d0(uint64_t a1, struct s_1412b98e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1412b98e0(a2); return;
}

struct s_1412b98e0_0 *sub_1412b98e0(struct s_1412b98e0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0xbf800000;
    *(uint128_u *)((void *)a1 + 20) = 0;
    return a1;
}
