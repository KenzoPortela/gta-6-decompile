#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d39720.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"

uint64_t sub_142d39720(struct s_142d39720_0 *a1, uint64_t a2, struct s_142d39720_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v2);
    return VCALL(a1, 36)(a1, a2, a3, 1, (uint32_t)v2, 0xbf800000, v1);
}
