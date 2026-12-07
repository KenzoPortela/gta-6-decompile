#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acf40.h"

int8_t sub_1455acf40(struct s_1455acf40_0 *a1, struct s_1455acf40_1 *a2)
{
    if ((((uint128_t)a1->f0x10_8 ^ (uint128_t)a2->f0x10_8) | (*(uint128_u *)a1 ^ *(uint128_u *)a2)) == 0 && ((a1->f0x14_8 ^ a2->f0x14_8) | (a1->f0x12_16 ^ a2->f0x12_16)) == 0) {
        return a1->f0x16_16 == a2->f0x16_16;
    }
    return 0;
}
