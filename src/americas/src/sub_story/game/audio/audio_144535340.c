#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144535340.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"

int32_t sub_144535340(struct s_144535340_0 *a1)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v5;
    int32_t v3;
    int16_t v4;
    int64_t v8, v9, v10;
    uint8_t local_38[56];

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_14662f660 + v1);
        if (v3 == -1) goto continue_b4;
        v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)v3 << 1));
        if (v4 >= 0) {
            *(uint32_u *)(local_38 + ((uint64_t)v2 << 2)) = v4;
            v2 = v2 + 1;
        }
    continue_b4:
        v1 = v1 + 4;
    } while (v1 != 56);
    if (v2 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = *(uint64_u *)&g_14ab7ef38;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        v8 = (uint32_t)v7 & 0x7fffffff;
        v9 = (int32_t)v2;
        v10 = v8 / v9;
        if ((int32_t)v10 != v10) __trap("de");
        v5 = *(uint32_u *)(local_38 + ((uint64_t)(uint32_t)(v8 % v9) << 2));
    }
    return v5;
}
