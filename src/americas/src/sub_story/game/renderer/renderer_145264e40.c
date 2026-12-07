#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145264e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_1404242f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3360.h"

int32_t sub_145264e40(struct s_145264e40_0 *a1, uint8_t a2, struct s_145264e40_2 *a3, struct s_145264e40_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint64_t v1, v11;
    uint32_t v2, v3, v4;
    struct s_145264e40_32 *v5;
    bool v6;
    struct s_145264e40_35 *v7;
    struct s_145264e40_33 *v8;
    uint8_t v9, v12;
    struct s_145264e40_34 *v10;
    void *v13, *v33;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v39, v40, v41, v42;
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
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = sub_1450a0e20(a3, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1450a0e20(a4, 0) != 0) {
        return v2;
    }
    v3 = a3->f0x9c_32;
    if ((uint8_t)sub_144f47580(v3, 0, 0) != 0) {
        return v2;
    }
    v4 = a4->f0x9c_32;
    if ((uint8_t)sub_144f47580(v4, 0, 0) != 0) {
        return v2;
    }
    v5 = (struct s_145264e40_32 *)sub_144dd79f0(v3);
    v6 = v5 == NULL;
    if (((a2 ^ 1) | v6) == 0) {
        if ((uint8_t)sub_1452654d0(a4->f0x20_64) != 0) {
            v7 = (struct s_145264e40_35 *)v5->f0x11e8_64;
            if (v7 != NULL && v7->f0x2a70_8 == 1) {
                if ((int32_t)v7->f0x2a20_32 <= -1 || v7->f0x2a28_8 == 1) {
                    if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v7 + 0x2a30))) & 7) == 0 || (int32_t)v7->f0x2a4c_32 < 0 || (int32_t)v7->f0x2a44_32 <= -1 || v7->f0x2a50_8 == 1) && v7->f0x2a89_8 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v8 = (struct s_145264e40_33 *)sub_144dd79f0(v4);
    if (v8 == NULL) {
        return v2;
    }
    v9 = v8->f0x10_32;
    v10 = (struct s_145264e40_34 *)v8->f0x11e8_64;
    if (v10 != NULL && v10->f0x2a70_8 == 1 && ((int32_t)v10->f0x2a20_32 <= -1 || v10->f0x2a28_8 == 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v10 + 0x2a30))) & 7) == 0) {
            return v2;
        }
        if ((int32_t)v10->f0x2a4c_32 < 0 || (int32_t)v10->f0x2a44_32 < 0 || v10->f0x2a50_8 != 0) {
            return v2;
        }
    }
    v11 = sub_1401ef030(v4, 0, 0);
    if ((v9 & 4) == 0 || (uint8_t)v11 != 0) {
        return v2;
    }
    if (v6) {
        v12 = 0;
    } else {
        v12 = (v5->f0x10_8 & 4) >> 2;
    }
    if ((v12 | a2) != 1) {
        return v2;
    }
    v13 = (void *)a6;
    if (a2 != 0) {
        if ((uint8_t)sub_1452654d0(a4->f0x20_64) != 0) {
            if ((uint8_t)sub_1454d3360(a4) != 0) {
                v14 = *(uint128_t *)((void *)a4 + 112);
                local_138 = v14;
                sub_144dc3790(&local_138, &local_1b8);
                v15 = v_fsub32x4(local_1b8, *(uint128_u *)v13);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.25f)) {
                    return 0;
                }
                sub_1406d8a30(&local_1b8, a3->f0x9c_32);
                local_148 = v14;
                sub_144dc3790(&local_148, &local_1a8);
                v18 = *(uint128_t *)((void *)a3 + 112);
                local_158 = v18;
                sub_144dc3790(&local_158, &local_d8);
                v19 = local_1b8;
                v20 = v_fsub32x4(local_1a8, local_d8);
                local_178 = v14;
                local_168 = v18;
                v21 = v_shuffle32x4(v_fmul32x4(v19, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = sub_1404242f0(&local_168, &local_178);
                v24 = insert128(0x3e4ccccd, (uint32_t)-(int32_t)(0.2f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))), 0, 32);
                v25 = v_select32x4(v24, u128(0x3fd851ea3fd851ea, 0x3fd851ea3fd851ea), u128(0x3f23d70b3f23d70b, 0x3f23d70b3f23d70b));
                if (!(as_f32((uint32_t)v25) > as_f32((uint32_t)v23))) {
                    return 0;
                }
                local_188 = v14;
                v26 = v_fmul32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v27 = v_fmul32x4(v19, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
                v28 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
                sub_144dc3790(&local_188, &local_1a8);
                local_198 = v18;
                sub_144dc3790(&local_198, &local_e8);
                v29 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v26), v_fadd32x4(v26, v28), 0, 4, 1, 5), v19, 2, 1, 6, 7), v_fsub32x4(local_1a8, local_e8)), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_select32x4(v24, u128(0x3f0f5c293f0f5c29, 0x3f0f5c293f0f5c29), u128(0x3eb333333eb33333, 0x3eb333333eb33333))) > f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)))) {
                    return 0;
                }
                return v2;
            }
        }
    }
    v32 = *(uint128_t *)((void *)a3 + 112);
    v33 = (void *)a5;
    local_f8 = v32;
    sub_144dc3790(&local_f8, &local_1b8);
    v34 = *(uint128_t *)((void *)a4 + 112);
    v35 = v_fsub32x4(local_1b8, *(uint128_u *)v33);
    local_108 = v34;
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    sub_144dc3790(&local_108, &local_1b8);
    v39 = v_fsub32x4(local_1b8, *(uint128_u *)v13);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (a1->f0x4cc_32 == 2) {
        if (as_f32((uint32_t)v38) > 0.5625f) {
            return v2;
        }
        if (as_f32((uint32_t)v42) > 0.5625f) {
            return v2;
        }
    }
    if (as_f32((uint32_t)v42) > 0.3025f && a1->f0x8f4_8 != 0) {
        return v2;
    }
    local_128 = v34;
    local_118 = v32;
    if (0.5625f > as_f32((uint32_t)sub_1404242f0(&local_118, &local_128))) {
        if (!(as_f32((uint32_t)v38) > 0.5625f)) {
            if (!(as_f32((uint32_t)v42) > 0.5625f)) {
                v2 = 0;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}
