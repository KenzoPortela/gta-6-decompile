#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419bf8a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1419bf920.h"

void sub_1419bf8a0(struct s_1419bf8a0_0 *a1)
{
    uint64_t local_20;

    local_20 = bswap64(a1->f0x18_64);
    sub_1419bf920(a1, &g_1467781e9, 1);
    while ((a1->f0x18_32 & 0x1f8) != 448) {
        sub_1419bf920(a1, &g_14678d1ba, 1);
    }
    sub_1419bf920(a1, &local_20, 8);
    return;
}
