#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df30e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141897770.h"

int32_t sub_145df30e0(void *a1, struct s_141897f70_1 *a2)
{
    if ((uint64_t)a1 - 1 > 0xfffffffffffffffd) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b28, 1, __noarg, 1164, 0x9d66a8ff, 5, a1);
        return 0;
    }
    return sub_141897f70(a1, a2, 0);
}
