#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d400.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281d400(uint64_t a1, struct s_14281d400_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    sub_140c7bd70((void *)a2 + 216);
    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    a2->f0xcc_32 = 0;
    v2 = a2->f0xd0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xc8_32 = 0;
    a2->f0xd0_64 = 0;
    a2->f0xbc_32 = 0;
    v3 = a2->f0xc0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0xb8_32 = 0;
    a2->f0xc0_64 = 0;
    a2->f0xac_32 = 0;
    v4 = a2->f0xb0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0xa8_32 = 0;
    a2->f0xb0_64 = 0;
    return;
}
