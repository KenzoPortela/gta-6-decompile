#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"

int8_t sub_1452398e0(struct s_1452398e0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v2;

    v1 = a5;
    sub_145239920(a1, a4);
    a1->f0x14_32 = a2;
    a1->f0x18_32 = a3;
    v2 = (a1->f0x20_8 & 0xfe) | v1;
    a1->f0x20_8 = v2;
    return v2;
}
