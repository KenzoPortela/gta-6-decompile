#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e48810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142e48810(struct s_142e48810_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_144dc8a90(a1, local_68, 1.0f);
    v2 = a1->f0x10_64;
    v1 = *(uint64_u *)a2;
    v3 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v4 = *(uint128_t *)&local_68[16];
        v5 = (uint64_t)local_48;
    } else {
        v4 = *(uint128_t *)&local_48[16];
        v5 = (uint64_t)local_68;
    }
    *(uint128_t *)a3 = v4;
    *(uint128_t *)a4 = *(uint128_t *)v5;
    return;
}
