#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfbd20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int32_t sub_141dfbd20(void)
{
    uint64_t v1, v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    v1 = 0;
    do {
        if (*(uint8_t *)(g_147a0b000 + v1) != 255) {
            v2 = (uint64_t)local_48 + ((uint32_t)v1 >> 3) + 32;
            *(uint8_t *)v2 = *(uint8_t *)v2 | (1 << ((uint8_t)v1 & 7));
        }
        v1 = v1 + 1;
    } while (v1 != 256);
    return sub_140c63390(local_28, 32);
}
