#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace600.h"

void sub_144ace600(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint128_t *)v2 = v_fround_rne32x4(*(uint128_u *)v2);
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
