#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/control/control_1412c9640.h"

void sub_1453b9a60(struct s_1453b9a60_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616bb20;
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0xffffffff;
    a1->f0x84_32 = 0;
    *(v256_u *)((void *)a1 + 92) = v1;
    a1->f0x7c_64 = 0x7f7fffff40800000;
    a1->f0x8c_64 = 0;
    a1->f0x9c_16 = 4095;
    a1->f0x9e_8 = a1->f0x9e_8 & 0xc0;
    a1->f0x94_64 = 0x33cc380100000000;
    return;
}
