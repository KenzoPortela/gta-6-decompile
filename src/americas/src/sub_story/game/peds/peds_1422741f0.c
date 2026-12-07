#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422741f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422741f0(uint64_t a1, struct s_1422741f0_1 *a2)
{
    uint64_t v1;

    sub_1410c2ea0((void *)a2 + 8);
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
