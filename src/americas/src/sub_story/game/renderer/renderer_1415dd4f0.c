#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd4f0.h"

int32_t sub_1415dd4f0(struct s_1415dd4f0_0 *a1)
{
    sub_1415dd530(a1);
    a1->f0x50_64 = 0xbf80000000000000;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0;
    a1->f0x5d_64 = 0;
    return 0;
}

void sub_1415dd530(struct s_1415dd530_0 *a1)
{
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x24_64 = 0;
    return;
}
