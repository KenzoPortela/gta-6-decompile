#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141912460.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/network/network_1419124e0.h"

uint64_t sub_141912460(struct s_141912470_0 *a1)
{
    return sub_141912470(a1);
}

uint64_t sub_141912470(struct s_141912470_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[12];

    if ((uint8_t)sub_140b18a70(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        v1 = sub_1419124b0(v2 + 8, local_18);
    }
    return v1;
}

uint64_t sub_1419124b0(struct s_14019bbb0_0 *a1, struct s_1419124b0_1 *a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_1419124e0)(a1, local_10, (uint8_t)v1);
}
