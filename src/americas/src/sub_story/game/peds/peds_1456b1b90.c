#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145544980.h"

void sub_1456b1b90(struct class_1466be710 *a1, struct s_1456b1b90_1 *a2)
{
    struct s_1456b1b90_32 *v1, *v13;
    uint32_t v2, v11, v36, v39;
    uint128_t v3, v4, v7, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v41;
    float v5, v6;
    void *v8;
    struct s_144dc2c90_1 *v9;
    uint64_t v10, v12, v37;
    int32_t v14, v15, v18;
    uint16_t v16, v19;
    struct s_1456b1b90_36 *v17;
    int64_t v35;
    struct s_1456b1b90_42 *v38;
    int16_t v40;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1456b1b90_32 *)a1->f0x268_64;
    if ((int32_t)v1->f0x15f0_32 < 1) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = v_fsub32x4(*(uint128_t *)((void *)v1 + 5712), *(uint128_u *)((void *)v1 + 5792));
    if (sub_144eb7510(*(uint64_u *)(sub_144fe39f0(v2) + 120), 527) == 0) {
        return;
    }
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if (!(as_f32((uint32_t)v7) > 1.0f)) {
        return;
    }
    if (!(30.0f > as_f32((uint32_t)v7))) {
        return;
    }
    v8 = (void *)(sub_144e24670(v2) + 304);
    sub_144dc2ce0(local_c8, v8, sub_14000b0d0(v8, 0));
    v9 = *(ptr_u *)&local_c8[8];
    v10 = sub_144dc2c90(*(uint32_u *)local_c8, v9);
    if (v10 != 0) {
        *(uint32_u *)v10 = 2;
        v11 = *(uint32_u *)local_c8;
        v12 = sub_144dc2c90(v11, v9) + 211;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        *(uint8_t *)(sub_144dc2c90(v11, v9) + 212) = 1;
        v13 = (struct s_1456b1b90_32 *)a1->f0x268_64;
        v14 = v13->f0x1684_32;
        v15 = v13->f0x15f0_32 - 1;
        v16 = v14 < 0 ? 0 : (v14 < v15 ? v14 : v15);
        v17 = (struct s_1456b1b90_36 *)sub_144dc2c90(v11, v9);
        v18 = v14 + 10;
        v17->f0x4_16 = v16;
        v19 = v14 > -10 ? (v18 < v15 ? v18 : v15) : 1;
        *(uint16_u *)(sub_144dc2c90(v11, v9) + 6) = v19;
        v20 = *(uint128_t *)((void *)v13 + (int64_t)*(int16_u *)(sub_144dc2c90(v11, v9) + 4) * 160 + 208);
        v21 = v_fsub32x4(v20, *(uint128_u *)((void *)v13 + (int64_t)*(int16_u *)(sub_144dc2c90(v11, v9) + 4) * 160 + 48));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        local_b8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v27 = v_fsub32x4(local_a8, *(uint128_u *)((void *)v13 + 5792));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
        v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2))), v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = *(int16_u *)(sub_144dc2c90(v11, v9) + 4);
        v36 = v11;
        v37 = v35 * 160 + 140;
        for (;;) {
            if (v35 >= *(int16_u *)(sub_144dc2c90(v36, v9) + 6)) break;
            v38 = (struct s_1456b1b90_42 *)sub_145544980(sub_144dc2c90(v36, v9) + 8);
            v38->f0x4_f32 = as_f32((uint32_t)v34) / (0.5f * *(float_u *)(a1->f0x268_64 + v37));
            v39 = *(uint32_u *)local_c8;
            v9 = *(ptr_u *)&local_c8[8];
            v40 = *(uint16_u *)(sub_144dc2c90(v39, v9) + 6);
            v41 = insert128(v7, as_u32(as_f32((uint32_t)v7) / (float)(v40 - (int32_t)*(int16_u *)(sub_144dc2c90(v39, v9) + 4))), 0, 32);
            v36 = v39;
            v35 = v35 + 1;
            v37 = v37 + 160;
            v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v34)), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32);
        }
    }
    return;
}
