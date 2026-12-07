#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6e40.h"
#include "americas/src/sub_story/game/animation/animation_1418e4b10.h"

int8_t sub_1426f6e40(struct s_1426f6e40_0 *a1, struct s_1426f6e40_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        v1 = a1->f0xc0_32;
        v2 = a2->f0xc0_32;
        v3 = v2 & 0xff;
        v4 = eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160)), xor256(zext256_128(insert128(insert128(insert128((uint128_t)v3, (uint8_t)(v2 >> 8), 8, 8), (uint8_t)(v2 >> 16), 16, 8), (uint8_t)(v2 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v1 & 0xff), (uint8_t)(v1 >> 8), 8, 8), (uint8_t)(v1 >> 16), 16, 8), (uint8_t)(v1 >> 24), 24, 8)))), v256(0, 0, 0, 0));
    } else {
        v4 = 0;
    }
    return v4;
}
