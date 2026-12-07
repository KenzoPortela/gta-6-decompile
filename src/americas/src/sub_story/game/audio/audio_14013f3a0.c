#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14013f3a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8ae0.h"

int8_t sub_14013f3a0(void *a1, uint32_t a2)
{
    int16_t v1;
    uint8_t local_20[8];

    sub_144ed8ae0(a1);
    v1 = *(uint16_u *)a1;
    if (v1 != -1) {
        *(uint128_u *)(g_149aed9d8 + ((int64_t)v1 << 4)) = 0;
        *(uint32_u *)local_20 = (((uint32_t)*(uint16_u *)a1 & 0x7ff) << 11) | 0x2000002;
        *(uint32_u *)&local_20[4] = a2;
        sub_144e52f40(local_20);
    }
    return v1 != -1;
}
