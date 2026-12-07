#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789730.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

struct s_142789730_0 *sub_142789730(struct s_142789730_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    sub_1408e4d10((void *)a1 + 32, 0.0f, 0.0f, 0.0f);
    a1->f0x38_16 = 1;
    a1->f0x3c_64 = 0;
    a1->f0x70_64 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x78_64 = 0x20ffffffff;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0x20ffffffff;
    a1->f0xa8_32 = 0;
    a1->f0xac_8 = 0;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0x20ffffffff;
    a1->f0xd0_32 = 0;
    a1->f0xd4_8 = 0;
    a1->f0x2c_64 = 0x3f800000;
    return a1;
}
