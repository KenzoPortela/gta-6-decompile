#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb720.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

uint128_t sub_1430eb720(uint128_t a1, struct s_1430eb720_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x300000000;
        *(uint64_u *)((void *)a2 + 8) = 0xffffffff;
        a2->f0x10_8 = 0;
        a1 = u128(0xffffffff, 0x300000000);
    }
    return a1;
}
