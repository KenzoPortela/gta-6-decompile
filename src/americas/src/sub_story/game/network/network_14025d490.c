#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025d490.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"

int8_t sub_14025d490(uint32_t a1, uint32_t a2, struct s_144e28fc0_0 *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_9;

    local_9 = 0;
    v1 = (a1 >> 28) & 3;
    if (v1 != 1) {
        if (v1 != 2) {
            v2 = 0;
        } else {
            sub_144e295e0(a3, a2, &local_9);
            v2 = local_9;
        }
    } else {
        v2 = a2 != 0;
    }
    return v2 & 1;
}
