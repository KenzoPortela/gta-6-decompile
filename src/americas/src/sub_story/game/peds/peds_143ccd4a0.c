#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccd4a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_144488be0.h"
#include "americas/src/sub_story/game/network/network_144488c10.h"
#include "americas/src/sub_story/game/network/network_144488c40.h"
#include "americas/src/sub_story/game/network/network_144488c70.h"

uint32_t sub_143ccd4a0(uint64_t a1, struct s_143ccd4a0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32 - 535;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return v1;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_144488c10(&g_14678d1bb);
    case 1:
        return sub_144488be0(&g_14678d1bb);
    case 2:
        return sub_144488c40(&g_14678d1bb);
    case 3:
        return sub_144488c70(&g_14678d1bb);
    default:
        __unreachable();
    }
}
