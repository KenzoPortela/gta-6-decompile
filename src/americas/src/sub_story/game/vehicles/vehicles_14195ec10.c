#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195ec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_14195ec10(struct class_1462e6510 *a1, struct s_14096d100_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    void *v1;
    uint8_t v2, v5;
    uint128_t v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26;
    uint64_t v8;
    float v9, v22, v23;
    uint8_t local_108[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = a6;
    local_c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_c8, local_108);
    *(uint128_t *)a4 = *(uint128_t *)local_108;
    local_e8 = 0;
    local_88 = u128(0x3f80000000000000, 0x0);
    sub_14096d100(a1, a2, &local_e8, &local_88, a3, 34);
    *(uint128_t *)v1 = local_e8;
    v3 = *(uint128_t *)((void *)a1 + 80);
    if (v2 == 0) {
        v4 = *(uint128_t *)a4;
    } else {
        v5 = a7;
        class_1462e6510__vf70(a1, local_108);
        v6 = (uint128_t)as_u32((*(float_u *)&local_108[20] - *(float_u *)&local_108[4]) * 0.5f);
        if (v5 != 0) {
            v7 = v3;
        } else {
            v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v4 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v7, *(uint128_u *)v1);
    }
    *(uint128_t *)local_108 = 0;
    local_98 = u128(0x3f80000000000000, 0x0);
    local_a8 = v4;
    v8 = sub_14195eee0(a1, &local_a8, a3, 11, local_108, &local_98, 1);
    if (v8 != 0) {
        v9 = as_f32(a8);
        *(uint128_t *)a4 = *(uint128_t *)local_108;
        local_d8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v10 = *(uint128_t *)local_108;
        v11 = v_fsub32x4(local_b8, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fsub32x4(*(uint128_t *)a4, local_e8);
        v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v3), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
        v25 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) + 0.1f), 0, 32), v24);
        if (0.0f > as_f32((uint32_t)v21)) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v25) + v9);
        *(uint128_t *)v1 = v_fmuladd32x4(v3, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v10);
    }
    return v8 != 0;
}
