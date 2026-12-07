#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141196ac0.h"

void sub_141196ac0(uint64_t a1, struct s_141196ad0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141196ad0(a2); return;
}

struct s_141196ad0_0 *sub_141196ad0(struct s_141196ad0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x1f_32 = 0;
    return a1;
}
