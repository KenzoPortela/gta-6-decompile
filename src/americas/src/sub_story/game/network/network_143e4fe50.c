#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fe50.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4fe50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498dfa5c = 0;
    v1 = *(uint64_u *)&g_1498dfa60;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1498dfa68)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498dfa58 = 256;
    *(uint64_u *)&g_1498dfa60 = 0;
    return;
}
