#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cca770.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t class_1462a9160::vf75(void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_28, local_38);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 208);
    if (a4 != 0) {
        *(uint128_t *)local_38 = v_shuffle32x4(0, *(uint128_u *)local_38, 0, 1, 6, 7);
        v1 = v_shuffle32x4(v1, 0, 4, 5, 2, 3);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        *(uint32_u *)&local_38[8] = 0;
        v1 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    }
    v2 = v_fsub32x4(v1, *(uint128_u *)local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
}
