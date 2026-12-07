#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ba0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5d30.h"

uint64_t sub_144ea5ba0(struct s_144ea5ba0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v14;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v5) > 1.0f) {
        v6 = rsqrtps(v5);
        v1 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    }
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v9) > 1.0f) {
        v10 = rsqrtps(v9);
        v2 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    }
    v11 = *(uint128_t *)a4;
    v12 = *(uint128_t *)(a4 + 16);
    v13 = *(uint128_t *)(a4 + 32);
    *(uint128_t *)a1 = *(uint128_t *)(a4 + 48);
    v14 = sub_144ea5d30(a1->f0x84_32);
    if ((uint8_t)v14 != 0) {
        v15 = (uint32_t)v2;
        v16 = (uint32_t)v1;
        local_68 = v_fmuladd32x4(v13, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        local_78 = v_fmuladd32x4(v13, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
        sub_144e50cc0(a1, &local_78, &local_68);
    }
    return v14;
}
