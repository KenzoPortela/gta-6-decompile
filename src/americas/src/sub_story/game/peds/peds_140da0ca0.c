#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140da0ca0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"

void sub_140da0ca0(struct s_140da0ca0_0 *a1, void *a2, struct s_140da0ca0_2 *a3, struct s_140da0ca0_3 *a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24;
    void *v2;
    uint64_t v4;
    float v10, v14, v22;
    uint32_t v11;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a3 + 128;
    v3 = *(uint128_t *)a5;
    if ((uint8_t)sub_1451f1810(v2) == 0) {
        return;
    }
    v4 = sub_1451f1f40(a3->f0x0_64, a3->f0x8_64, a4->f0x0_64, a4->f0x8_64);
    if (v4 == 0) {
        return;
    }
    v5 = *(uint128_t *)((void *)a3 + 16);
    v6 = *(uint128_t *)(v4 + 160);
    v7 = v_fsub32x4(*(uint128_t *)((void *)a3 + 32), v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(v10 > 0.001f)) {
        v11 = 0;
    } else {
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v5), v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) / v10;
        v11 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
    }
    v15 = v_shuffle32x4(v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v_fneg32x4(v5))), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v6), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = a1->f0x64_f32;
    if (v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
        v23 = v_shuffle32x4(v_fmul32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v3), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
            local_68 = 0x3f80000000000000;
            sub_140da0e50(v2, &local_68);
        }
    }
    return;
}
