#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459037b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"

int8_t sub_1459037b0(uint64_t a1, uint64_t a2)
{
    void *v1;
    struct s_145903860_0 *v2;
    uint64_t v3;
    uint8_t local_60[89];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 3) {
        return 0;
    }
    *(v256_u *)&local_60[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_60[40] = 0;
    *(ptr_u *)local_60 = (void *)&g_1462f9ce8;
    *(uint32_u *)&local_60[64] = 0;
    *(uint128_u *)&local_60[48] = 0;
    *(uint128_u *)&local_60[72] = 0;
    *(uint8_t *)&local_60[88] = 255;
    if ((uint32_t)sub_141b479f0(local_60, &g_14aaf4008, 0, v1, 0, a2, 0, 0, 0) == 1) {
        v2 = (struct s_145903860_0 *)sub_1408fe800(*(uint32_u *)&local_60[64], *(uint8_t *)&local_60[88]);
        v3 = sub_145903860(v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_145903860(struct s_145903860_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x54_32 == 4;
}
