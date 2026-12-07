#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd570.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

int8_t sub_1420cd570(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v8, v10, v11, v12;
    void *v3;
    uint64_t v7;
    float v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = (void *)a6;
    v4 = v_fmul32x4(v1, *(uint128_u *)a3);
    local_48 = v2;
    local_58 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    local_68 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0, 1, 2, 7);
    v7 = sub_1450e7a40(&local_48, &local_58, &local_68, v3, 0);
    if ((uint8_t)v7 != 0) {
        v8 = *(uint32_u *)v3;
        v9 = as_f32(a5);
        v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1), *(uint128_u *)a3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (__builtin_expect(!!(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0)) {
            return 1;
        }
    }
    *(uint32_u *)v3 = 0;
    return 0;
}
