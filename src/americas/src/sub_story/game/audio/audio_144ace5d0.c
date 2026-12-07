#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace5d0.h"

void sub_144ace5d0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;

    v1 = 0;
    do {
        v2 = *(uint128_t *)(a2 + v1);
        v3 = a1 + v1;
        *(uint128_t *)v3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(a3 + v1), v2), *(uint128_u *)v3, v2);
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
