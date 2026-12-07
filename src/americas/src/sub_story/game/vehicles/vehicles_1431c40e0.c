#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c40e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4060.h"

uint128_t sub_1431c40e0(uint128_t a1, struct s_1431c40e0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x118_64 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
        a2->f0x48_32 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 88) = v256(0, 0, 0, 0);
        a2->f0x78_32 = 0;
        *(v256_u *)((void *)a2 + 136) = v256(0, 0, 0, 0);
        a2->f0xa8_32 = 0;
        a2->f0xd8_32 = 0;
        *(v256_u *)((void *)a2 + 184) = v256(0, 0, 0, 0);
        a2->f0x108_32 = 0;
        *(v256_u *)((void *)a2 + 232) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
