#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e4b10.h"

int8_t sub_1418e4b10(struct s_1418e4b10_0 *a1, struct s_1418e4b10_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    if (a2->f0x10_32 != a1->f0x10_32) {
        v1 = 0;
    } else {
        v2 = a1->f0xc0_32;
        v3 = a2->f0xc0_32;
        v4 = v3 & 0xff;
        v1 = eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160)), xor256(zext256_128(insert128(insert128(insert128((uint128_t)v4, (uint8_t)(v3 >> 8), 8, 8), (uint8_t)(v3 >> 16), 16, 8), (uint8_t)(v3 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v2 & 0xff), (uint8_t)(v2 >> 8), 8, 8), (uint8_t)(v2 >> 16), 16, 8), (uint8_t)(v2 >> 24), 24, 8)))), v256(0, 0, 0, 0));
    }
    return v1;
}
