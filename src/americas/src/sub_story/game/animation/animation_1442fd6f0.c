#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442fd6f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"

uint64_t sub_1442fd6f0(struct s_1442fd6f0_0 *a1)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14aaec05c;
    local_18 = 0;
    return sub_142b89070(a1->f0x0_64, a1->f0x8_32, v1, 1, &local_18, 9, 0x1ffff);
}
