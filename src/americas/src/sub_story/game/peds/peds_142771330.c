#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142771330.h"
#include "americas/src/sub_story/game/peds/peds_1427712f0.h"

uint128_t sub_142771330(uint128_t a1, void *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146161ca0;
        *(uint32_u *)a2 = 0;
        *(v256_u *)(a2 + 4) = v1;
        *(uint64_u *)(a2 + 36) = 0x3e4ccccd3f800000;
        *(uint64_u *)(a2 + 44) = 0x3f80000000000000;
        a1 = trunc128_256(v1);
    }
    return a1;
}
