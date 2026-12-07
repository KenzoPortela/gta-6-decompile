#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4e60.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b4e60_16 *sub_1447b4e60(void)
{
    struct s_1447b4e60_16 *v1;

    v1 = (struct s_1447b4e60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146180d40;
        *(uint64_u *)((void *)v1 + 32) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 40) = 0x40c00000;
        v1->f0x30_64 = 0x3f8000003d4ccccd;
        v1->f0x38_32 = 0;
    }
    return v1;
}

uint128_t sub_1447b4eb0(uint128_t a1, struct s_1447b4eb0_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146180d40;
        *(v256_u *)a2 = v1;
        *(uint64_u *)((void *)a2 + 32) = 0x3f800000;
        *(uint64_u *)((void *)a2 + 40) = 0x40c00000;
        a2->f0x30_64 = 0x3f8000003d4ccccd;
        a2->f0x38_32 = 0;
        a1 = trunc128_256(v1);
    }
    return a1;
}
