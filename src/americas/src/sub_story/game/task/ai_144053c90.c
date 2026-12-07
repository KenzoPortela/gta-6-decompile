#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053c90.h"
#include "americas/src/sub_story/game/task/ai_144053c40.h"

uint128_t sub_144053c90(uint128_t a1, struct s_144053c90_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x50_32 = 0;
        a2->f0x24_64 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        a2->f0x70_16 = 0xffff;
        a2->f0x72_8 = 255;
        a2->f0x74_32 = 0xffffffff;
        *(v256_u *)((void *)a2 + 164) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
