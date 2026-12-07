#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fecab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_141fecab0(struct s_141fecab0_0 *a1, struct s_141fecab0_1 *a2, void *a3, struct s_144fa06b0_0 *a4)
{
    uint64_t rbp;
    struct s_141fecab0_32 *v1;
    uint16_t v2, v11;
    uint32_t v3, v32;
    struct s_140079270_0 *v4;
    float v5, v34, v35, v37;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30, v33, v36, v38;
    uint64_t v23;
    struct s_141fecab0_33 *v31;
    void *v39;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141fecab0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x58_32;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((v2 >> 8) & 1) {
        return v3;
    }
    if ((int8_t)v2 < 0) {
        v4 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_144eea730(v4, 1, 0) != 0) {
                return v3;
            }
        }
    }
    if ((uint8_t)sub_145311e80(a4) == 0) {
        return 0;
    }
    sub_144fa06a0(a4, &local_a8);
    v5 = v1->f0xc_f32;
    if (v5 > 0.0f) {
        local_78 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_78, &local_58);
        v6 = v_fsub32x4(local_a8, local_58);
        v7 = v_fmul32x4(v6, v6);
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            return v3;
        }
    }
    v8 = *(uint128_t *)a3;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 1e-6f)) {
        return 0;
    }
    v11 = v1->f0x58_32;
    if ((v11 >> 9) & 1) {
        v12 = *(uint128_t *)((void *)a1 + 112);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v16 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v15, 0x3f800000));
        v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v13));
        v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), local_a8);
        v19 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v21 = (uint32_t)v18;
        v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v19, 0, 4, 1, 5))));
        if (v1->f0x24_f32 > as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))) {
            return v3;
        }
    }
    v23 = sub_144d9f7c0(a1->f0x9c_32);
    if (v23 == 0) {
        return 0;
    }
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, &local_68);
    v24 = v_fsub32x4(local_a8, local_68);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    v30 = atan2f(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v29, v29, 1, 1, 7, 7));
    v31 = (struct s_141fecab0_33 *)sub_144ecfea0(v23);
    v32 = v31->f0x10_32;
    local_98 = *(uint128_t *)v31;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v32, 1,   &v33);
    v34 = as_f32((uint32_t)v30) - as_f32((uint32_t)v33);
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = insert128(v36, as_u32(v37), 0, 32);
    if (((uint8_t)v11 & 4) != 0) {
        v39 = (void *)v1 + 40;
    } else {
        v39 = (void *)v1 + 48;
    }
    if (as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)v39) {
        return v3;
    }
    return 0;
}
