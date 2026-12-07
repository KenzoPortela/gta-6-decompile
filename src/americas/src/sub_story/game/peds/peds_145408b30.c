#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408b30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

uint64_t sub_145408b30(struct s_145408b30_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a1->f0x50_32 > 2), 0)) {
        v1 = 0;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 48));
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)a3);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = (uint32_t)(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), a4) & v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), a4));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
