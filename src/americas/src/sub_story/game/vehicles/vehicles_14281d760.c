#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d760.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_14281d760(uint64_t a1, struct s_14281d760_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
        a2->f0x0_32 = v1;
        a2->f0x20_32 = 0;
        *(uint128_t *)((void *)a2 + 16) = 0;
    }
    return;
}
