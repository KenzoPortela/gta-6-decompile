#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412ec060.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"

void sub_1412ec060(struct s_1412ec060_0 *a1, void *a2, struct s_1412ec060_2 *a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_20[8];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a4;
    *(uint64_u *)local_20 = 0xffff0000000000;
    sub_1412ec0c0(local_20, a3);
    v2 = a3->f0x18_32;
    v1 = *(uint8_t *)&local_20[4];
    *(uint8_t *)&local_20[5] = 255;
    *(uint8_t *)&local_20[4] = (v1 & 0x80) | 3;
    *(uint32_u *)local_20 = v2;
    a1->f0x10_64 = *(uint64_u *)local_20;
    return;
}
