#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a5420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a5420(uint64_t a1, struct s_1424a5420_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
