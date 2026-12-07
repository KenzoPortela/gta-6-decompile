#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"

int8_t sub_1404c8910(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint8_t local_8[8];

    v1 = a7;
    v2 = a6;
    *(uint32_u *)local_8 = insert128(insert128(insert128((uint128_t)(uint32_t)a2, a3, 8, 8), a4, 16, 8), a5, 24, 8);
    *(uint8_t *)&local_8[4] = v2;
    *(uint8_t *)&local_8[5] = v1;
    *(uint16_u *)&local_8[6] = 1;
    return sub_1452c9ad0(a1, local_8);
}
