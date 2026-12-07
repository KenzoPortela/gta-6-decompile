#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e49c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/stats/stats_141483390.h"
#include "americas/src/sub_story/game/stats/stats_141483400.h"

void sub_1457e49c0(uint64_t a1, uint32_t a2, struct s_1457e49c0_2 *a3)
{
    sub_1457e49d0(a3->f0x10_64, a2); return;
}

void sub_1457e49d0(struct s_1457e49d0_0 *a1, uint64_t a2)
{
    sub_141483400(a1, (a2 & 0xffffffffffffff00) | 1);
    sub_140eaae00(a1->f0x40_64); return;
}
