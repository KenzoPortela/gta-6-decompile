#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145df2ec0(uint64_t a1, uint8_t a2)
{
    uint16_t v1;
    uint32_t v2;

    sub_140004b40(&g_149a46d78);
    if (*(uint8_t *)&g_149a46daa != 1) {
        sub_144d9dab0(&g_149a46d78); return;
    }
    if (a2 != 0) {
        v1 = (uint16_t)a1 | *(uint16_u *)&g_149a46da8;
    } else {
        v2 = ~(uint32_t)a1;
        v1 = (uint16_t)v2 & *(uint16_u *)&g_149a46da8;
    }
    *(uint16_u *)&g_149a46da8 = v1;
    sub_144d9dab0(&g_149a46d78); return;
}
