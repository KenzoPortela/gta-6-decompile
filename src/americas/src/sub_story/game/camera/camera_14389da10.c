#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14389da10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/script/script_141b84030.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_14389da10(struct s_14389da10_0 *a1, void *a2, struct s_14389da10_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_14389da10_32 *v1;
    uint32_t v2, v5;
    struct s_14389da10_34 *v3;
    struct s_14389da10_35 *v4;
    uint64_t v6, v34;
    struct s_14389da10_36 *v7;
    struct s_14389da10_37 *v8;
    uint128_t v9, v10, v11, v13, v15, v16, v17, v18, v19, v21, v23, v24, v29, v30, v31, v32;
    float v12, v14, v25, v26, v27, v28;
    bool v20;
    void *v22, *v33;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14389da10_32 *)a1->f0x48_64;
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = (struct s_14389da10_34 *)a1->f0x28_64;
    v4 = (struct s_14389da10_35 *)a1->f0x40_64;
    v5 = v1->f0x9c_32;
    v6 = *(uint64_u *)(a1->f0x30_64 + 232);
    local_f0 = a1->f0x38_64;
    v7 = (struct s_14389da10_36 *)sub_1450bb780(v5);
    v8 = (struct s_14389da10_37 *)sub_1450bb780(v4->f0x9c_32);
    v9 = a3->f0x0_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)a2;
    if (v3->f0x1eb_8 == 0) {
        v12 = a3->f0x4_f32;
        v13 = v11;
    } else {
        v14 = f32_sqrt(as_f32((uint32_t)v10));
        v12 = v14 + v14;
        a3->f0x4_f32 = v12;
        v13 = *(uint128_t *)a2;
    }
    v15 = v3->f0x128_32;
    v16 = *(uint32_u *)&g_1492e3308;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v13), v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)))), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v10, v11))), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v20 = v6 != 0;
    if (v6 != 0) {
        v21 = v2;
        v19 = v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    }
    v22 = (void *)a5;
    v23 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = a3->f0x8_f32;
    v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32)));
    if (v28 > v27) {
        v29 = (uint128_t)as_u32(v27 / v28);
        v19 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v19);
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v7->f0x8_64,   &v30);
    v31 = (uint32_t)v30;
    v32 = v_shuffle32x4(v_fmul32x4(v19, v_shuffle32x4(v31, v31, 0, 0, 0, 0)), 0, 0, 1, 6, 3);
    *(uint128_t *)a4 = *(uint128_t *)a2;
    local_78 = v32;
    v33 = (void *)v1 + 112;
    local_d8 = *(uint128_t *)v33;
    sub_144dc3790(&local_d8, &local_98);
    v34 = local_f0;
    local_88 = v_fadd32x4(*(uint128_t *)v22, local_98);
    sub_1417cb640(v34, &local_88, &local_78);
    if ((v20 & a6) == 1) {
        local_a8 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_e8 = *(uint128_t *)v33;
        sub_144dc3790(&local_e8, &local_c8);
        local_b8 = v_fadd32x4(*(uint128_t *)v22, local_c8);
        sub_1417cb5f0(v8->f0x8_64, &local_b8, &local_a8);
    }
    return;
}
