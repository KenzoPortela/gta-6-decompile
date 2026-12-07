#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fe00.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4fe00(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498dea4c = 0;
    v1 = *(uint64_u *)&g_1498dea50;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1498dea58)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498dea48 = 1024;
    *(uint64_u *)&g_1498dea50 = 0;
    return;
}
