#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f84750.h"

void sub_144f84750(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = v2 + 8;
            *(uint128_t *)*(uint64_u *)(a2 + v2) = *(uint128_t *)a3;
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
