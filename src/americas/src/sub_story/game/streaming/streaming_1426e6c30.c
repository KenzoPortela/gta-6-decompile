#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

int8_t sub_1426e6c30(struct s_1426e6c30_0 *a1, struct s_1426e6c30_1 *a2)
{
    uint32_t v1, v2, v3;

    if (a2->f0x10_32 == a1->f0x10_32) {
        v1 = a1->f0x48_32;
        v2 = a2->f0x48_32;
        v3 = v2 & 0xff;
        if (eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 40), *(v256_u *)((void *)a1 + 40)), xor256(zext256_128(insert128(insert128(insert128((uint128_t)v3, (uint8_t)(v2 >> 8), 8, 8), (uint8_t)(v2 >> 16), 16, 8), (uint8_t)(v2 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v1 & 0xff), (uint8_t)(v1 >> 8), 8, 8), (uint8_t)(v1 >> 16), 16, 8), (uint8_t)(v1 >> 24), 24, 8)))), v256(0, 0, 0, 0))) {
            return 1;
        }
    }
    return 0;
}
