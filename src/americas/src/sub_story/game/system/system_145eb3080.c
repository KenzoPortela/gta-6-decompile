#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb3080.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint128_t sub_145eb3080(uint128_t a1, struct s_145eb3080_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}
