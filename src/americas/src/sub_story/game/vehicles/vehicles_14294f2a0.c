#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f2a0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/stats/stats_145ebee40.h"

uint64_t sub_14294f2a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_14294ef80(a1);
    if ((uint16_t)v1 != 0xffff) {
        v2 = (int16_t)v1;
        v3 = v2 * 72;
        if (*(uint32_u *)(g_147bb53d4 + v3) == a2) {
            return ((uint64_t (*)(FD_ANYARGS))sub_145ebee40)(g_147bb53c0 + v3);
        }
        v1 = v2 * 9;
    }
    return   v1;
}
