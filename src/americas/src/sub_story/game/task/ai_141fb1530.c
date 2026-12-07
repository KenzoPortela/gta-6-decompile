#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb1530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141fb1530(struct s_141fb1530_0 *a1, struct s_141fb1530_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v5;
    uint8_t v2, v23, v26;
    bool v3, v37;
    struct s_141fb1530_32 *v4;
    struct s_141fb1530_33 *v6;
    struct s_141fb1530_34 *v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28,
        v29, v30, v33, v35, v38, v40, v43, v47, v48, v49, v50, v51, v52, v53;
    struct s_141fb1530_35 *v12;
    float v31, v32, v34, v36, v41, v42, v44, v45, v46;
    uint64_t v39;
    uint32_t local_cc;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = a6;
    if ((((uint8_t)sub_144e52860(v1) ^ 1) | v2) != 0) {
        return 0;
    }
    v3 = a2 == NULL;
    if (v3) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            return 0;
        }
    }
    if (a5 != 0) {
        if (sub_144e58980(v1) == 0) {
            return 0;
        }
        if (v3) {
            local_c8 = *(uint128_t *)a3;
            v4 = (struct s_141fb1530_32 *)sub_143510780(&local_c8, a1, 0, 1);
        } else {
            v4 = (struct s_141fb1530_32 *)sub_140bc7ef0(a2, a1, 0, 1);
        }
        if (v4 != NULL) {
            if ((uint8_t)sub_140ce3470(v4->f0x10_64, v4->f0x80_64, a1) != 0) {
                return 0;
            }
        }
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_141fb1530_33 *)sub_144da6540(v5);
    if (v6 != NULL) {
        v7 = (struct s_141fb1530_34 *)v6->f0x10b8_64;
        if (v7 != NULL && (v7->f0x14_8 & 0xc) != 0) {
            return 0;
        }
    }
    if (v3) {
        v8 = *(uint128_t *)((void *)a1 + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        v11 = *(uint128_t *)a3;
    } else {
        if (a2->f0x30_8 == 3) {
            v12 = (struct s_141fb1530_35 *)sub_144fa1860(a2->f0x9c_32);
            if (v12 != NULL && (v12->f0xe5d_8 & 0x10) != 0) {
                return 0;
            }
        }
        v13 = *(uint128_t *)((void *)a1 + 112);
        v14 = *(uint128_t *)((void *)a2 + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v13);
        v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v14);
    }
    v17 = v_fsub32x4(v10, v11);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)), 0, 32))) > *(float_u *)&g_148765aac) {
        return 0;
    }
    v23 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v23, v5, &local_cc) == 0) {
        v24 = 0;
    } else {
        v24 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v23 << 3)) + 8) + ((uint64_t)local_cc << 4));
    }
    if (v3) {
        v25 = 0;
    } else {
        v26 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v26, a2->f0x9c_32, &local_cc) == 0) {
            v25 = 0;
        } else {
            v25 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v26 << 3)) + 8) + ((uint64_t)local_cc << 4));
        }
    }
    v27 = v_fsub32x4(v24, v25);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32(rsqrtss((uint32_t)v30));
    v32 = v31 * v31 * as_f32((uint32_t)v30);
    v33 = insert128(v30, as_u32(v32), 0, 32);
    v34 = f32_fma(f32_fma(v32, -0.5f, 0.5f), v31, v31);
    v35 = insert128(0xbf000000, as_u32(v34), 0, 32);
    v36 = v34 * as_f32((uint32_t)v30);
    v37 = 1.1754944e-38f <= as_f32((uint32_t)v30);
    if (v3) {
        v38 = atan2f(a1->f0x44_32, a1->f0x54_32);
    } else {
        v39 = *(uint64_u *)atan2f;
        v40 = ((fn_t)v39)(a2->f0x44_32, a2->f0x54_32, v33, v35);
        v41 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v39))(a1->f0x44_32, a1->f0x54_32)) - as_f32((uint32_t)v40);
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v38 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
    }
    if (!(as_f32((uint32_t)-(int32_t)v37 & as_u32(v36)) > 1e-6f)) {
        v45 = as_f32((uint32_t)v38) * 57.295776f;
        if (!(as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v38), 57.295776f, -0.0f)), 0, 32), insert128(v38, as_u32(v45), 0, 32))) > *(float_u *)&g_148765ab0)) {
            return 0;
        }
    }
    v46 = *(float_u *)&g_148765ab4;
    if (a4 != 0) {
        v46 = v46 * 1.125f;
    }
    v47 = v_fmuladd32x4(v27, v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), v17);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fmul32x4(v47, v_fcmp_olt32x4(0, v20) & v_fmul32x4(v22, v17))), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if (0.05f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
