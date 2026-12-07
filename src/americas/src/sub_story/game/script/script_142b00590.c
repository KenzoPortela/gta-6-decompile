#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b00590.h"

struct s_142b00590_0 *sub_142b00590(struct s_142b00590_0 *a1, struct s_142b00590_1 *a2, uint8_t a3)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_64 = a2->f0x0_64;
    a1->f0x38_32 = *(uint32_u *)(a2->f0x8_64 + 20);
    a1->f0x3c_32 = 0;
    a1->f0x40_8 = a3;
    *(uint128_u *)((void *)a1 + 72) = 0;
    return a1;
}
