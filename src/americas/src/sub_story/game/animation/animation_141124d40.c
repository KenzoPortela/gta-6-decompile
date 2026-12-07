#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141124d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/control/control_141125870.h"
#include "americas/src/sub_story/game/audio/audio_1430a9390.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"

int8_t sub_141124d40(struct s_141124d40_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    float v1, v2, v6, v7, v10, v26, v27, v49, v53, v54;
    uint8_t v3, v9, v13, v30, v31, v32, v57;
    uint128_t v4, v5, v8, v14, v15, v18, v19, v20, v21, v23, v24, v28, v36, v38, v40, v41, v42, v44, v45,
        v46, v47, v50, v51, v52, v55;
    uint64_t v11, v22, v25, v29, v35, v48, v56;
    void *v12, *v37, *v39, *v43;
    struct s_141124d40_32 *v16;
    uint32_t v17, v34;
    struct s_141124d40_33 *v33;
    uint128_t local_248;
    uint8_t local_22d;
    uint8_t local_22c[4];
    uint8_t local_228[4];
    uint8_t local_221;
    uint32_t local_220;
    uint8_t local_21c[20];
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c0[4];
    uint8_t local_1bc[4];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a8;
    if (!(v1 > 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_141125870)(sub_144e2d5a0(a2 + 5264, a1, local_1d8, 2, 0), 1.0f,   &v4);
    } else {
        v4 = (uint128_t)as_u32(v1);
    }
    v5 = VCALL(a3, 10)(a3);
    v6 = as_f32((uint32_t)v5) - v2;
    v7 = v6;
    ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v8);
    v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3, 0);
    if (((v9 ^ 1) | v3) == 1) {
        if (v9 != 0) {
            v10 = 0.0f;
            *(uint32_u *)&local_21c[4] = 0;
        } else {
            v10 = as_f32((uint32_t)v8) * 0.9f;
            *(uint32_u *)&local_21c[4] = 0;
        }
    } else {
        v11 = VCALL(a3, 29)(a3);
        if ((uint8_t)v11 != 0) {
            v10 = 0.0f;
        } else {
            v10 = as_f32((uint32_t)v8) * 0.9f;
        }
        if (v9 != 0) {
            v10 = 0.0f;
        }
        if ((uint8_t)v11 == 0) {
            *(uint32_u *)&local_21c[4] = 0;
        } else {
            *(uint32_u *)&local_21c[4] = (v11 & 0xffffffffffffff00) | 1;
            v10 = 0.0f;
            v7 = v6 + v6;
        }
    }
    v12 = (void *)a1 + 112;
    v13 = a7;
    local_118 = *(uint128_t *)v12;
    sub_144dc3790(&local_118, local_1d8);
    VCALL(a3, 9)(a3, &local_1f0);
    v14 = local_1f0;
    VCALL(a3, 4)(a3, &local_1e8);
    v15 = v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), local_1e8);
    if ((uint8_t)sub_1411254a0(a1->f0x9c_32) != 0) {
        v16 = (struct s_141124d40_32 *)sub_144e2c880(a2);
    } else {
        v16 = (struct s_141124d40_32 *)sub_145033e90(a2);
    }
    v17 = v16->f0x10_32;
    local_128 = *(uint128_t *)v16;
    *(uint8_t *)local_228 = 1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v17, 1,   &v18);
    if (v13 != 0) {
        sub_141083330(&local_1e8, a1, 1);
        v19 = local_1e8;
        v20 = v_fmul32x4(v19, v19);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f) {
            v21 = atan2f(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
            v18 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21) + 3.1415927f), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32));
        }
    }
    v22 = *(uint128_t *)local_1d8;
    local_1f8 = v15;
    local_200 = v22;
    v23 = cosf(v18);
    v24 = sinf(v18);
    v25 = local_1f0;
    v26 = -as_f32((uint32_t)v4);
    v27 = f32_fma(as_f32((uint32_t)v23), as_f32((uint32_t)(v25 >> 32)), -(as_f32((uint32_t)v25) * as_f32((uint32_t)v24)));
    local_138 = v_shuffle32x4(insert128(v24, as_u32(f32_fma(v26, as_f32((uint32_t)v24), as_f32((uint32_t)v22))), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v23), as_f32((uint32_t)v4), *(float_u *)&local_1d8[4])), 0, 4, 2, 3);
    v28 = (uint128_t)as_u32(f32_fma(v10, 1.0f - f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27), v7));
    local_148 = v_fmuladd32x4((uint128_t)v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15);
    v29 = sub_1453b8750(local_1bc, local_21c, &local_200, &local_138, &local_1f8, &local_148, 0);
    local_221 = a4;
    local_22d = v29;
    if ((uint8_t)a4 == 3) {
        *(uint8_t *)local_22c = 1;
        *(uint8_t *)local_228 = v29;
        v30 = 0;
        v31 = (uint8_t)v29 ^ 1;
    } else if ((uint8_t)a4 == 1) {
        *(uint8_t *)local_22c = (uint8_t)v29 ^ 1;
        v30 = v29;
        v31 = 0;
    } else if ((uint8_t)a4 == 2) {
        v32 = local_22d;
        *(uint8_t *)local_22c = 1;
        *(uint8_t *)local_228 = v32 ^ 1;
        v30 = 0;
        v31 = v32;
    } else {
        *(uint8_t *)local_22c = 1;
        v30 = 0;
        v31 = 0;
    }
    if ((uint8_t)sub_1411254a0(a1->f0x9c_32) != 0) {
        v33 = (struct s_141124d40_33 *)sub_144edcb10(a2);
    } else {
        v33 = (struct s_141124d40_33 *)sub_144ecfea0(a2);
    }
    v34 = v33->f0x10_32;
    local_158 = *(uint128_t *)v33;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v34, 1,   &v35,   &v36);
    if (v30 != 0) {
        local_168 = *(uint128_t *)v12;
        local_220 = v36;
        sub_144dc3790(&local_168, &local_1e8);
        v37 = a2 + 5264;
        v38 = sub_144e2d5a0(v37, a1, &local_1b8, 2, 0);
        v39 = *(ptr_u *)a3;
        *(uint32_u *)local_22c = v38;
        local_248 = 0;
        VTCALL(v39, 16)(a3, &local_1b8, &local_1e8, *(uint32_u *)&local_21c[4], 1, 0);
        v40 = v_fsub32x4(local_1b8, local_1e8);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        local_108 = local_1e8;
        v43 = *(ptr_u *)a3;
        *(uint128_t *)&local_21c[4] = rsqrtps(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        VTCALL(v43, 13)(a3, &local_f8, &local_108);
        v44 = v_fmul32x4(v_fmul32x4(v40, (uint128_t)local_f8), *(uint128_u *)&local_21c[4]);
        ((void (*)(FD_ANYARGS))sub_1430a9390)(*(uint32_u *)local_22c, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v18, local_220,   &v45);
        v46 = cosf(v45);
        v47 = sinf(v45);
        v48 = local_1f0;
        v49 = f32_fma(as_f32((uint32_t)v46), as_f32((uint32_t)(v48 >> 32)), -(as_f32((uint32_t)v48) * as_f32((uint32_t)v47)));
        local_178 = v_shuffle32x4(insert128(v47, as_u32(f32_fma(v26, as_f32((uint32_t)v47), as_f32((uint32_t)v22))), 0, 32), insert128(v46, as_u32(f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v46), as_f32((uint32_t)(v22 >> 32)))), 0, 32), 0, 4, 2, 3);
        v50 = (uint128_t)as_u32(f32_fma(v10, 1.0f - f32_max_x86(as_f32(as_u32(v49) ^ 0x80000000), v49), v7));
        local_188 = v_fmuladd32x4((uint128_t)v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v15);
        v35 = sub_1453b8750(local_1c0, local_21c, &local_200, &local_178, &local_1f8, &local_188, 0);
        v36 = local_220;
        *(uint8_t *)local_22c = v35;
        v51 = v48;
    } else {
        v51 = v25;
    }
    if (v31 != 0) {
        *(uint32_u *)local_228 = (uint32_t)as_u128(cosf(v36));
        v52 = sinf(v36);
        v53 = *(float_u *)local_228;
        v54 = f32_fma(v53, as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3)), -(as_f32((uint32_t)v51) * as_f32((uint32_t)v52)));
        local_198 = v_shuffle32x4((uint128_t)as_u32(f32_fma(v26, as_f32((uint32_t)v52), as_f32((uint32_t)v22))), (uint128_t)as_u32(f32_fma(v53, as_f32((uint32_t)v4), as_f32((uint32_t)(v22 >> 32)))), 0, 4, 2, 3);
        v55 = (uint128_t)as_u32(f32_fma(1.0f - f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54), v10, v7));
        local_1a8 = v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v15);
        v56 = sub_1453b8750(&local_1e8, local_21c, &local_200, &local_198, &local_1f8, &local_1a8, 0);
        *(uint8_t *)local_228 = v56;
        v57 = local_22d;
    } else {
        v57 = local_22d;
    }
    if (local_221 == 0) {
        return v57;
    }
    if ((uint8_t)a4 != 3) {
        if ((uint8_t)a4 != 1) {
            v57 = local_22d & *(uint8_t *)local_228;
        } else {
            v57 = local_22d & *(uint8_t *)local_22c;
        }
    } else {
        v57 = v57 | *(uint8_t *)local_228;
    }
    return v57;
}
