#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763f90.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"
#include "americas/src/sub_story/game/network/network_141499480.h"

struct s_145763f90_0 *sub_145763f90(struct s_145763f90_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0;
    a1->f0x10_64 = 0;
    sub_141499480(a1);
    return a1;
}
