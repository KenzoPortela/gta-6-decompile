#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace550.h"

void sub_144ace550(void *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint128_t *)v2 = v_fround_rup32x4(*(uint128_u *)v2);
        v3 = v2 + 16;
        *(uint128_t *)v3 = v_fround_rup32x4(*(uint128_u *)v3);
        v4 = v2 + 32;
        *(uint128_t *)v4 = v_fround_rup32x4(*(uint128_u *)v4);
        v5 = v2 + 48;
        *(uint128_t *)v5 = v_fround_rup32x4(*(uint128_u *)v5);
        v1 = v1 + 64;
    } while ((uint32_t)v1 != 1024);
    return;
}
