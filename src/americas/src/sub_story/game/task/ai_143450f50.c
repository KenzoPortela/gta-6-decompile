#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450f50.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143450f50(struct class_1464036a0 *a1, float a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144fa06b0((void *)a1 + 304, &local_38);
    v1 = (void *)a1->f0x10_64;
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (uint128_t)as_u32(a2 * a2);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (a3 == 0) {
        v8 = v_fcmp_uge32x4(v7, v6);
    } else {
        v8 = v_fcmp_uge32x4(v6, v7);
    }
    if ((v8 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}
