#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145db17e0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int8_t sub_145db17e0(struct s_145db17e0_0 *a1, struct s_145db17e0_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    uint128_t v3;
    uint64_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x280_32;
    if ((uint8_t)sub_1450903f0(v1) == 0) {
        return 0;
    }
    v2 = a2->f0x280_32;
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2) == 0), 1)) {
        return 0;
    }
    if (((v1 ^ v2) | (uint32_t)strcmp(a1, a2)) != 0) {
        return 0;
    }
    v3 = a1->f0x288_64;
    local_48 = a2->f0x288_64;
    local_38 = v3;
    if ((uint8_t)sub_1409b3190(&local_38, &local_48) == 0 || a1->f0x418_64 != a2->f0x418_64 || a1->f0x290_64 != a2->f0x290_64 || a1->f0x430_64 != a2->f0x430_64 || a1->f0x438_32 != a2->f0x438_32) {
        return 0;
    }
    v4 = a1->f0x6c0_32;
    if (v4 != a2->f0x6c0_32) {
        return 0;
    }
    if ((uint32_t)memcmp((void *)a1 + 1696, (void *)a2 + 1696, v4) == 0) {
        if ((uint32_t)strcmp((void *)a1 + 512, (void *)a2 + 512) == 0) {
            v5 = a1->f0x804_32;
            if (v5 == a2->f0x804_32) {
                v6 = memcmp((void *)a1 + 1732, (void *)a2 + 1732, v5);
                return (uint32_t)v6 == 0;
            }
        }
    }
    return 0;
}
