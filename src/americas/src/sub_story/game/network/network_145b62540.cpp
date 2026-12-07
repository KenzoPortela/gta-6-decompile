#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b62540.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/stats/stats_141d7a0e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t class_14654d2c0::vf12(uint32_t a2)
{
    if (a2 > 3) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 728, 0x316e370b);
        return 0;
    }
    return sub_141d7a0e0(((struct s_141d7a0e0_0 *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 8)));
}
