#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f500.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e0f500_16 *sub_142e0f500(void)
{
    struct s_142e0f500_16 *v1;
    v256_t v2;

    v1 = (struct s_142e0f500_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(76, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146168200;
        v2 = *(v256_t *)&g_146168220;
        *(v256_u *)((void *)v1 + 32) = v2;
        v1->f0x40_64 = 0x3f00000040400000;
        v1->f0x48_16 = 1;
    }
    return v1;
}

uint128_t sub_142e0f550(uint128_t a1, struct s_142e0f550_1 *a2)
{
    v256_t v1, v2;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146168200;
        v2 = *(v256_t *)&g_146168220;
        *(v256_u *)a2 = v1;
        *(v256_u *)((void *)a2 + 32) = v2;
        a2->f0x40_64 = 0x3f00000040400000;
        a2->f0x48_16 = 1;
        a1 = trunc128_256(v1);
    }
    return a1;
}
