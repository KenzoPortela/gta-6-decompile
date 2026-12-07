#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a61a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a62f0.h"

int32_t sub_1407a61a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13;
    uint64_t v8;
    bool v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(a4 + 96);
    v4 = *(uint128_t *)(a4 + 144);
    v5 = *(uint128_t *)a5;
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
        local_98 = v4;
        local_88 = v1;
        local_a8 = v3;
        v8 = sub_1407a62f0(&local_88, &local_98, &local_a8);
    } else {
        v8 = 0;
    }
    v9 = v_fsub32x4(v1, v4);
    v10 = v_shuffle32x4(v_fmul32x4(v5, v9), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v2, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0;
    return (uint8_t)v8 != 0 ? (uint32_t)v14 : (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f) ? (uint32_t)v14 : (uint32_t)((0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) | v14));
}
