#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab25f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144ab25f0(struct s_144ab25f0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14031fd00_0 *v3;
    struct s_144ab25f0_32 *v4;
    int8_t v5;
    uint32_t v6;
    uint8_t local_18[16];

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14031fd00_0 *)sub_14526e340(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ab25f0_32 *)sub_14031fd00(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x3c0_16;
    if ((v5 & 0x40) != 0) {
        v6 = v4->f0x808_32;
    } else {
        if (v5 >= 0) {
            return 0;
        }
        v6 = (uint128_t)v4->f0x808_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint32_u *)a2 = v6;
    return 1;
}
