#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed0be0.h"
#include "americas/src/sub_story/game/network/network_144ed0c30.h"

void sub_144ed0be0(struct s_144ed0be0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        sub_144ed0c30(a1);
        a1->f0x90_64 = a1->f0x80_64;
        v1 = a1->f0x40_64;
        a1->f0x70_64 = a1->f0x68_64;
        a1->f0x50_64 = v1;
        a1->f0x48_64 = v1;
        if (v1 != 0) {
            a1->f0x48_64 = v1 - 56;
        }
    }
    return;
}
