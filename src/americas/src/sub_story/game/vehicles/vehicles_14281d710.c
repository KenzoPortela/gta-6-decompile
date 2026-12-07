#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d710.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_14281d710_16 *sub_14281d710(void)
{
    struct s_14281d710_16 *v1;
    uint64_t v2;

    v1 = (struct s_14281d710_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
        v1->f0x0_32 = v2;
        v1->f0x20_32 = 0;
        *(uint128_t *)((void *)v1 + 16) = 0;
    }
    return v1;
}
