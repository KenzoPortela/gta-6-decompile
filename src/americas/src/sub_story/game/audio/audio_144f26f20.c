#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f26f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_144f26f20(struct s_144f26f20_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 208)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)((void *)a1 + 224)), v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))));
    if (v3 == 0) {
        *(uint128_t *)((void *)a1 + ((int64_t)(int32_t)a1->f0x130_32 << 4)) = *(uint128_t *)a2;
        *(uint128_t *)((void *)a1 + ((int64_t)(int32_t)a1->f0x130_32 << 4) + 64) = *(uint128_t *)a3;
        *(uint128_t *)((void *)a1 + ((int64_t)(int32_t)a1->f0x130_32 << 4) + 128) = *(uint128_t *)a4;
        a1->f0x130_32 = a1->f0x130_32 + 1;
    }
    return (uint8_t)v3 == 0;
}
