#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432d0720(uint64_t a1, struct s_1432d0720_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a2->f0x4_32 = 0;
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
