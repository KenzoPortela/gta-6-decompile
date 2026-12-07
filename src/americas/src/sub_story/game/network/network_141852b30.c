#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141852b30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_141852b30(uint64_t a1, struct s_141852b40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141852b40(a2); return;
}

struct s_141852b40_0 *sub_141852b40(struct s_141852b40_0 *a1)
{
    a1->f0x0_64 = 0x7d00000003c;
    a1->f0x8_32 = 20;
    *(uint64_u *)((void *)a1 + 12) = 0x3fc000003f933333;
    *(uint64_u *)((void *)a1 + 20) = 0x4220000041800000;
    *(uint128_u *)((void *)a1 + 28) = 0;
    return a1;
}
