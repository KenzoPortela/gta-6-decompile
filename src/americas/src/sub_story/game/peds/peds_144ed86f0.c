#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

int8_t sub_144ed86f0(struct s_144ed86f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x10_64;
    v2 = (uint64_t)v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = v_shuffle64x2(v2, v2, 0, 0);
    v4 = v_fmul32x4(v_shuffle64x2(v1, v1, 0, 0), v3);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & 0x7fffffff) > a1->f0x30_f32)), 0)) {
        v5 = a1->f0x20_64;
        v6 = v_fmul32x4(v_shuffle64x2(v5, v5, 0, 0), v3);
        if (__builtin_expect(!!(!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x34_f32)), 0)) {
            return 1;
        }
    }
    return 0;
}
