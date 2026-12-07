#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141237da0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

void sub_141237da0(uint64_t a1, struct s_141237db0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141237db0(a2); return;
}

struct s_141237db0_0 *sub_141237db0(struct s_141237db0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 254;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_1407cc710((void *)a1 + 48);
    return a1;
}
