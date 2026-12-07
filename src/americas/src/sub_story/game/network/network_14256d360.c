#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d360.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"

uint128_t sub_14256d360(uint128_t a1, struct s_14256d360_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 44) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
