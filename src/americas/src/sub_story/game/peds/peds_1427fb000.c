#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb000.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

uint128_t sub_1427fb000(uint128_t a1, struct s_1427fb000_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        *(v256_u *)((void *)a2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 80) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
