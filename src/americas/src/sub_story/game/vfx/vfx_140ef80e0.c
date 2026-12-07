#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef80e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"

void sub_140ef80e0(uint64_t a1, uint64_t a2, struct s_140ef8120_0 *a3)
{
    uint8_t local_10[16];

    *(uint32_u *)local_10 = a1;
    *(uint32_u *)&local_10[4] = (uint32_t)(a1 >> 32);
    *(uint32_u *)&local_10[8] = a2;
    *(uint32_u *)&local_10[12] = (uint32_t)(a2 >> 32);
    sub_140ef8120(a3, local_10, 2);
    return;
}
