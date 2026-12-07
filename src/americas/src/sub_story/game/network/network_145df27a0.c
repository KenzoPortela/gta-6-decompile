#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df27a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_141c028a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145df27a0(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;
    bool v6;

    v1 = sub_14551d260();
    v2 = sub_144fc99c0(0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5032;
    *(uint64_u *)v4 = v2;
    v5 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(sub_14551d260(), a1, 16);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v1;
    v6 = v5 != NULL;
    sub_141c028a0(sub_14551d260(), v5, v6);
    return v5;
}
