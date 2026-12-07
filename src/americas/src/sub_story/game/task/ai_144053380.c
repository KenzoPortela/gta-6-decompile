#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053380.h"
#include "americas/src/sub_story/game/task/ai_144053330.h"

uint128_t sub_144053380(uint128_t a1, struct s_144053380_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        a2->f0xbc_32 = 0;
        *(uint128_u *)((void *)a2 + 172) = 0;
        a1 = 0;
    }
    return a1;
}
