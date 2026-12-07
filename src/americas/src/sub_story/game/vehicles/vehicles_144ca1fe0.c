#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ca1fe0(uint64_t a1, struct s_144ca1fe0_1 *a2)
{
    uint64_t v1;

    a2->f0x7c_32 = 0;
    v1 = a2->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x78_32 = 0;
    a2->f0x80_64 = 0;
    return;
}
