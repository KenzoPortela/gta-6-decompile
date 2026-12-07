#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c7740(uint64_t a1, struct s_1431c7740_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a2->f0x72_16 != 0) {
        v1 = a2->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x5a_16 != 0) {
        v2 = a2->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x42_16 != 0) {
        v3 = a2->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v4 = a2->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2->f0x12_16 != 0) {
        v5 = a2->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
