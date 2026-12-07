#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142dcd110.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dcd110(uint64_t a1, struct s_142dcd110_1 *a2)
{
    uint64_t v1, v2;

    sub_140c7bd70((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
