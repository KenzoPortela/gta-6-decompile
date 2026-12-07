#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da03d0.h"
#include "americas/src/sub_story/game/physics/physics_1403443b0.h"
#include "americas/src/sub_story/game/network/network_141a50320.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"

void sub_145da03d0(void)
{
    *(v256_u *)&g_149e256f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e25718 = 0xffffffffffffffff;
    sub_141a50320(&g_149e256f8, 32);
    if (*(uint32_u *)&g_149e25708 > 31) {
        return;
    }
    sub_1403443b0(&g_149e25708, 32); return;
}
