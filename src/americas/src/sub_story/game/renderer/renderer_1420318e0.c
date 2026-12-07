#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420318e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14646ee70__vf12(uint64_t a1, struct s_1420318e0_1 *a2, uint64_t a3, void *a4)
{
    uint8_t v1, v8;
    uint32_t v2, v6;
    struct s_1420318e0_33 *v3;
    struct s_1420318e0_34 *v4;
    uint64_t v5, v7, v17;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35;

    if (a2 == NULL) {
        v1 = 0;
        v2 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) + (uint64_t)((uint32_t)1 << (v1 & 0x1f)) + 8160;
        *(uint16_u *)a4 = v2;
        return v2;
    }
    v3 = (struct s_1420318e0_33 *)sub_1453c0100(a2->f0x9c_32);
    if (v3 == NULL) {
        v1 = 0;
        v2 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) + (uint64_t)((uint32_t)1 << (v1 & 0x1f)) + 8160;
        *(uint16_u *)a4 = v2;
        return v2;
    }
    v4 = (struct s_1420318e0_34 *)v3->f0x18_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v6 = *(uint32_u *)v5;
    if (((uint8_t)v6 & 6) != 0) {
        v7 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
        if ((v8 & 0x20) == 0) {
            v7 = 88;
        } else {
            v7 = 92;
        }
    }
    v9 = v4->f0xf0_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v4->f0x100_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v4->f0xf4_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v4->f0x104_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840;
    v18 = *(uint128_t *)(g_14a94c170 + v17);
    v19 = *(uint128_t *)(g_14a94c1b0 + v17);
    v20 = *(uint128_t *)(g_14a94c180 + v17);
    v21 = *(uint128_t *)(g_14a94c1c0 + v17);
    v22 = *(uint128_t *)(g_14a94c1d0 + v17);
    v23 = *(uint128_t *)(g_14a94c190 + v17);
    v24 = v_fcmp_olt32x4(v18, 0);
    v25 = v_fcmp_olt32x4(v19, 0);
    v26 = v_fcmp_olt32x4(v20, 0);
    v27 = v_fcmp_olt32x4(v21, 0);
    v28 = v_fcmp_olt32x4(v22, 0);
    v29 = v4->f0xf8_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v4->f0x108_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fcmp_olt32x4(v23, 0);
    v34 = *(uint128_t *)(g_14a94c1a0 + v17);
    v35 = *(uint128_t *)(g_14a94c1e0 + v17);
    v1 = (uint32_t)((((v_fcmp_olt32x4(v_fmuladd32x4(v18, v_select32x4(v24, v12, v10), v_fmuladd32x4(v20, v_select32x4(v26, v16, v14), v_fmuladd32x4(v23, v_select32x4(v33, v32, v30), v34))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v19, v_select32x4(v25, v12, v10), v_fmuladd32x4(v21, v_select32x4(v27, v16, v14), v_fmuladd32x4(v22, v_select32x4(v28, v32, v30), v35))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & (((v_fcmp_olt32x4(v_fmuladd32x4(v18, v_select32x4(v24, v10, v12), v_fmuladd32x4(v20, v_select32x4(v26, v14, v16), v_fmuladd32x4(v23, v_select32x4(v33, v30, v32), v34))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v19, v_select32x4(v25, v10, v12), v_fmuladd32x4(v21, v_select32x4(v27, v14, v16), v_fmuladd32x4(v22, v_select32x4(v28, v30, v32), v35))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) << 1;
    v2 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) + (uint64_t)((uint32_t)1 << (v1 & 0x1f)) + 8160;
    *(uint16_u *)a4 = v2;
    return v2;
}
