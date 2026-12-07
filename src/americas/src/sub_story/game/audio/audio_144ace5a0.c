#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace5a0.h"

void sub_144ace5a0(void *a1, void *a2, float a3)
{
    uint128_t v1, v4;
    uint64_t v2;
    void *v3;

    v1 = (uint128_t)as_u32(a3);
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint128_t *)v3;
        *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(a2 + v2), v4), v4);
        v2 = v2 + 16;
    } while ((uint32_t)v2 != 1024);
    return;
}
