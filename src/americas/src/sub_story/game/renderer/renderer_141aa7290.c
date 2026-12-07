#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7590.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

void sub_141aa7290(void *a1, struct s_14096d100_1 *a2, struct s_141aa7290_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_141aa7290_32 *v1;
    uint64_t v2, v31, v32;
    uint128_t v3, v8, v9, v10, v11, v12, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v33;
    uint8_t v4, v14;
    uint32_t v5, v34;
    float v6, v13, v18;
    struct s_141aa7290_33 *v7;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141aa7290_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint32_u *)a4 = 0xffffffff;
        v2 = sub_1450e1770(a3);
        local_b8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_b8, &local_c8);
        *(uint128_t *)a1 = 0;
        if ((uint32_t)v2 == 0) {
            return;
        }
        v3 = local_c8;
        v4 = a6 | a7;
        v5 = 0;
        v6 = 3.4028235e38f;
        do {
            v7 = (struct s_141aa7290_33 *)sub_1410a4240(v1->f0x8_64, v1->f0xf40_32, v5);
            if (v7 == NULL) goto continue_b5;
            if ((v7->f0x5a_8 & 0x20) == 0) goto continue_b5;
            local_108 = 0;
            local_d8 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a3, a2, &local_108, &local_d8, v5, 2);
            v8 = local_108;
            if (v4 != 0) {
                v9 = *(uint128_t *)((void *)a3 + 112);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9))), *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = 0.0f > v13;
                if ((a6 & (v13 > 0.0f)) != 0) goto continue_b5;
                if ((v14 & a7) != 0) goto continue_b5;
            }
            v15 = v_fsub32x4(v8, v3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            if (v18 >= v6) goto continue_b5;
            if (a5 != 0) {
                if (a8 != 0) {
                    v19 = *(uint128_t *)((void *)a3 + 112);
                    v20 = *(uint128_t *)((void *)a3 + 64);
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v22 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v19))), v20), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                        v29 = v_fmuladd32x4(v_fneg32x4(v28), v20, u128(0x8000000080000000, 0x8000000080000000));
                    } else {
                        v29 = v_fmul32x4(v28, v20);
                    }
                    v30 = local_108;
                    local_98 = v_fmuladd32x4(v_fneg32x4(v29), u128(0xbf000000bf000000, 0xbf000000bf000000), v8);
                    local_a8 = v30;
                    v31 = (uint64_t)&local_a8;
                    v32 = (uint64_t)&local_98;
                } else {
                    v33 = local_108;
                    local_e8 = 0;
                    local_f8 = v33;
                    v31 = (uint64_t)&local_f8;
                    v32 = (uint64_t)&local_e8;
                }
                if ((uint8_t)sub_141aa7590(v31, a3, a2, v32) == 0) goto continue_b5;
            }
            *(uint32_u *)a4 = v5;
            *(uint128_t *)a1 = local_108;
            v6 = v18;
        continue_b5:
            v34 = v5 + 1;
            v5 = v34;
        } while ((uint32_t)v2 != v5);
    }
    return;
}
