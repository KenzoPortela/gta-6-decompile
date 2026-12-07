#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fad10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fad10(uint64_t a1, struct s_1427fad10_1 *a2)
{
    uint64_t v1;

    if (a2->f0x162_16 != 0) {
        v1 = a2->f0x158_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
