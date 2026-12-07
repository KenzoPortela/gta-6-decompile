#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c314b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"

void sub_143c314b0(void *a1, struct s_143c314b0_1 *a2)
{
    uint64_t v1, v2;
    struct s_144ee9d60_1 *v3;
    uint32_t v4;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[296];
    uint8_t local_538[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_538 = v1;
    *(uint64_u *)&local_538[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144ee9d60_1 *)sub_1407ba630(local_538);
    }
    *(uint128_t *)a1 = 0;
    sub_144ee9d60(local_538, v3);
    if (*(uint64_u *)local_538 != 0) {
        sub_140acc3f0(local_538, local_668, 0);
        if (*(uint32_u *)&local_668[272] != 0 && *(uint32_u *)&local_668[276] != 0) {
            v4 = *(uint32_u *)&local_668[292];
            local_688 = *(uint128_t *)&local_668[64];
            sub_140aa8120(&local_688, v4, &local_678);
            *(uint128_t *)a1 = local_678 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}
