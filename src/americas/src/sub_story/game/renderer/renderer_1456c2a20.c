#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_1456c2a20(struct s_1456c2a20_0 *a1, struct s_1456c2a20_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_1456c2a20_32 *v1, *v4, *v30;
    void *v2;
    uint128_t v3, v5, v6, v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    float v9, v10, v11, v12, v14, v27, v28, v29;
    uint32_t v13, v47;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1456c2a20_32 *)a1->f0x0_64;
    if (a3 != 0) {
        v2 = (void *)a5;
        v3 = VCALL(v1, 66)(v1);
        local_e8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_e8, &local_108);
        v4 = (struct s_1456c2a20_32 *)a1->f0x0_64;
        local_f8 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_f8, &local_88);
        v5 = v_fsub32x4(local_108, local_88);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32(rsqrtss((uint32_t)v8));
        v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
        v11 = as_f32((uint32_t)v3) * 4.0f * a1->f0x64_f32;
        v12 = v11 - as_f32((uint32_t)v3);
        if (!(v12 >= 1e-6f)) {
            v13 = (uint32_t)-(int32_t)(v11 <= v10) & 0x3f800000;
        } else {
            v14 = (v10 - as_f32((uint32_t)v3)) / v12;
            v13 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
        }
        *(uint32_u *)v2 = v13;
        v15 = *(uint128_t *)((void *)v4 + 80);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, *(uint128_u *)((void *)a1 + 48)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
            sub_144e40a00(sub_1450bb780(v4->f0x9c_32), &local_108);
            v22 = local_108;
            v23 = v_fmul32x4(v22, v22);
            sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_98);
            v24 = local_98;
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v29 = as_f32(rsqrtss((uint32_t)v26));
            if (1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v26), 0.5f), v29, v29) * as_f32((uint32_t)v26)), 0, 32))) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(v27 * f32_fma(f32_fma(-0.5f, v27 * (v28 * v28), 0.5f), v28, v28)))) {
                v30 = (struct s_1456c2a20_32 *)a1->f0x0_64;
                v31 = *(uint128_t *)((void *)v30 + 64);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                *(uint128_t *)&a1->f0x20_64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
                a1->f0x28_32 = 0;
                return 1;
            }
        }
        return 0;
    }
    sub_144e40a00(sub_1450bb780(v1->f0x9c_32), &local_a8);
    v36 = local_a8;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    local_c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_c8, &local_108);
    local_d8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v42 = v_fsub32x4(local_108, local_b8);
    v43 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, v42, 1, 1, 3, 3), v42 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v42, 0, 1, -1, 5);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v41), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
        v46 = u128(0xc1200000c1200000, 0xc1200000c1200000);
    } else {
        v46 = u128(0x4120000041200000, 0x4120000041200000);
    }
    *(uint128_t *)&a1->f0x20_64 = v_fmul32x4(v46, v43);
    a1->f0x28_32 = 0;
    *(uint8_t *)a4 = 1;
    a1->f0x60_32 = 0x3e19999a;
    a1->f0x50_64 = a1->f0x20_64;
    a1->f0x58_32 = a1->f0x28_32;
    v47 = a1->f0x2c_32;
    a1->f0x5c_32 = v47;
    v30 = (struct s_1456c2a20_32 *)(uint64_t)v47;
    return 1;
}
