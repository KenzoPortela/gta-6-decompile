#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1433039c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

uint128_t sub_1433039c0(uint128_t a1, struct s_1433039c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
