#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c5450.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1427c5250.h"

void sub_1427c5450(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    if ((uint8_t)sub_1427c5250(a2, a3, local_18) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&local_18[4];
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            v5 = *(ptr_u *)&local_18[8];
            *(uint64_u *)&g_146df5b88 = v4;
            v1 = *(uint32_u *)(v5 + ((uint64_t)f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) << 2));
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
