#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a48b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a48b0(uint64_t a1, struct s_1424a48b0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x2b2_16 != 0) {
        v1 = a2->f0x2a8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a2->f0x5c_32 = 0;
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    a2->f0xc_32 = 0;
    v3 = a2->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
