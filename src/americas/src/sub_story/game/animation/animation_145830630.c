#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145830630.h"
#include "americas/src/sub_story/game/animation/animation_141102de0.h"

struct s_145830630_0 *sub_145830630(struct s_145830630_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 32;
    a1->f0x2c_64 = 32;
    a1->f0x54_64 = 32;
    a1->f0x80_64 = 32;
    *(uint128_u *)((void *)a1 + 2072) = 0;
    a1->f0x828_64 = 0;
    *(uint128_u *)((void *)a1 + 2432) = 0;
    a1->f0x990_64 = 0;
    *(uint128_u *)((void *)a1 + 2792) = 0;
    a1->f0xaf8_64 = 0;
    a1->f0xb00_32 = 0;
    a1->f0xb04_16 = 0;
    sub_141102de0(a1, 1);
    return a1;
}
