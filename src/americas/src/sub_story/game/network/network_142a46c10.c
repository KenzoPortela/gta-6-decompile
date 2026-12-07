#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a46c10.h"
#include "americas/src/sub_story/game/network/network_142a46bd0.h"

uint128_t sub_142a46c10(uint128_t a1, struct s_142a46c10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x2f_8 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 23) = 0;
        a2->f0x24_64 = 0;
        a1 = 0;
    }
    return a1;
}
