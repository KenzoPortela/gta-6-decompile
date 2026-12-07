#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141365130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t sub_141365130(void *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, local_58);
    VCALL(a1, 72)(a1, local_68);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        VCALL(a1, 73)(a1, local_48);
        v2 = (uint64_t)local_48;
        *(uint128_t *)local_68 = *(uint128_t *)v2;
    } else if (a6 != 0) {
        VCALL(a1, 59)(a1, local_48);
        v3 = (uint64_t)local_48;
        *(uint128_t *)local_68 = *(uint128_t *)v3;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v4 = v_shuffle32x4(0, *(uint128_u *)local_68, 0, 1, 6, 7);
        *(uint128_t *)local_58 = v_shuffle32x4(0, *(uint128_u *)local_58, 0, 1, 6, 7);
        *(uint128_t *)local_68 = v4;
    }
    if (a3 != 0) {
        *(uint32_u *)&local_58[8] = 0;
        *(uint32_u *)&local_68[8] = 0;
    }
    v5 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
}
