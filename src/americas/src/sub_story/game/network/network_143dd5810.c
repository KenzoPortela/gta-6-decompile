#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd5810.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/animation/animation_145baea20.h"

int32_t sub_143dd5810(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_145baea90(a1);
    if ((uint8_t)v1 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 202, 0x4abe1f35, 8, "ros.entitlement.changed");
        v1 = (uint32_t)v1;
    }
    return v1;
}
