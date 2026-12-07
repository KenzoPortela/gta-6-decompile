#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fcace0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"

uint128_t sub_144fcace0(struct s_144fcace0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint8_t local_28[32];

    v1 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14646fe50__vf71), 0)) {
        ((fn_t)v1)(a1, local_28);
    } else {
        class_14646fe50__vf71((struct class_14646fe50 *)a1, local_28);
    }
    v2 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
}
