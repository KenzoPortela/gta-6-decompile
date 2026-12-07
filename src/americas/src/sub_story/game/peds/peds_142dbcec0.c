#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbcec0.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dbcec0(struct s_142dbcec0_0 *a1)
{
    sub_144d9c190((void *)a1 + 56);
    sub_144d9c190((void *)a1 + 72);
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = *(uint32_u *)&g_149aa40e0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0xffffffff;
    return;
}
