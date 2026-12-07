#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9d20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint128_t sub_1425c9d20(uint128_t a1, struct s_1425c9d20_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        a2->f0x10_32 = 0xff000000;
        a1 = 0;
    }
    return a1;
}
