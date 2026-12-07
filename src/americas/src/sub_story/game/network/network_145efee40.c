#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efee40.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efee40(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    do {
        sub_1441a9d10(a1 + v2);
        v2 = v2 + 56;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
