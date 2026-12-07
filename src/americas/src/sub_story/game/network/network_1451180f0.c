#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451180f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181b0.h"

int32_t sub_1451180f0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69b08, 1, __noarg, 429, 0x1691f68d, 2, a1);
        return 0;
    }
    return sub_145118150(g_149848c70 + (uint64_t)a1 * 5080);
}

int32_t sub_145118150(struct s_145118150_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_1451181b0(a1->f0x8_64, a1->f0x10_8) == 0), 1)) {
        v1 = 1;
    } else if ((uint8_t)sub_1450903f0(a1->f0x2a8_32) == 0) {
        v2 = a1->f0x4_32;
        v1 = v2 != 0 ? (uint32_t)((uint64_t)(v2 == 1) * 3) : 2;
    } else {
        v1 = 4;
    }
    return v1;
}
