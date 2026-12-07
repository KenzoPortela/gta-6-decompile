#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

struct s_145347870_0 *sub_145347870(struct s_145347870_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 256;
    a1->f0x24_16 = 0;
    sub_1451c4240(a1);
    return a1;
}
