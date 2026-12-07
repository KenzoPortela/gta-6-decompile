#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143545e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143545e40(struct s_143545e40_0 *a1, struct s_143545e40_1 *a2)
{
    uint128_t v1;
    uint8_t v2, v3, v4;

    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a1, 0,   &v1);
    a2->f0x60_32 = (uint32_t)sub_141a2e550(a1, v1, 1);
    a2->f0x74_32 = v1;
    a2->f0x5c_32 = 0;
    a2->f0x8c_32 = 0x3d4ccccd;
    v2 = a2->f0xa9_8;
    a2->f0x4_32 = a2->f0x4_32 | 0x2200000;
    v3 = v2 | 6;
    a2->f0x58_32 = *(uint32_u *)&g_149aa31b8;
    a2->f0x50_32 = *(uint32_u *)&g_149aa31c4;
    a2->f0x54_32 = *(uint32_u *)&g_149aa31c8;
    a2->f0xa8_8 = 0;
    a2->f0xa9_8 = v3;
    v4 = (*(uint8_t *)(sub_144fa1860(a1->f0x9c_32) + 3648) << 5) & 0x80;
    a2->f0xa9_8 = ((v3 & 0x7f) | v4) - 128;
    return v4;
}
