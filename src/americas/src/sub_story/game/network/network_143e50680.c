#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50680.h"
#include "americas/src/sub_story/game/scene/scene_142c1dfa0.h"

uint128_t sub_143e50680(uint128_t a1, struct s_143e50680_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}
