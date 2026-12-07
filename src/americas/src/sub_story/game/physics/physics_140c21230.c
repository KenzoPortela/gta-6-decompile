#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c21230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140c21230(uint32_t a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6;

    sub_140004b40(&g_147c340d0);
    v1 = a1 & 0x3fffff;
    if (v1 > 7) {
        v2 = 0;
        sub_144d9dab0(&g_147c340d0);
        return v2;
    }
    v3 = (uint64_t)v1 * 24;
    v4 = v3 + (uint64_t)g_147c33f74;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147c340d0);
        return v2;
    }
    v6 = v3 + (uint64_t)g_147c33f68;
    if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(g_147c33f70 + v3) == a1);
        sub_144d9dab0(&g_147c340d0);
        return v2;
    }
    *(uint32_u *)v4 = 0;
    *(uint64_u *)v6 = 0;
    v2 = 0;
    sub_144d9dab0(&g_147c340d0);
    return v2;
}
