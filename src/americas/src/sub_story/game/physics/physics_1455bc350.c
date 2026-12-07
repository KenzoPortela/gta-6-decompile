#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/script/script_140aee420.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint32_t sub_1455bc350(void *a1, struct s_1455bc350_1 *a2, struct s_1455bc350_2 *a3)
{
    uint64_t v1, v6, v8, v21;
    uint32_t v2, v3, v4, v5, v9, v10;
    struct s_1455bc350_33 *v7;
    void *v11, *v16, *v17, *v20;
    uint128_t v12, v13, v14, v15, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_1455bc350_36 *v19;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 << 4;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = *(uint32_u *)(g_1484ce144 + v1) << 1;
    v5 = v2 < v4 ? v2 : v4;
    if (v3 < v5) {
        v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v7 = (struct s_1455bc350_33 *)(a2->f0x8_64 + v6);
        v8 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3) - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
                v7->f0x8_32 = 0;
            }
            v7 = (void *)v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
    }
    a2->f0x4_32 = v5;
    v9 = a3->f0x4_32;
    v10 = (int32_t)v5 / 2;
    if (__builtin_expect(!!(v9 < v10 && a3->f0x0_32 < v10), 0)) {
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(0, a3->f0x8_64, (uint64_t)v9 << 2);
        }
        a3->f0x0_32 = v10;
    }
    a3->f0x4_32 = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((int32_t)v5 >= 1) {
        v11 = (void *)a3->f0x8_64;
        v12 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1024);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        v15 = (uint32_t)v14;
        v16 = a1 + 16;
        v17 = a1 + 32;
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6)), *(uint128_u *)v17, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)v16, v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a1))));
        v19 = (struct s_1455bc350_36 *)(*(uint64_u *)(g_1484ce148 + v1) + 64);
        v20 = (void *)(a2->f0x8_64 + 16);
        v21 = 0;
        do {
            v22 = *(uint128_t *)a1;
            v23 = *(uint32_u *)((void *)v19 - 32);
            v24 = *(uint128_t *)v16;
            v25 = *(uint32_u *)((void *)v19 - 28);
            v26 = *(uint128_t *)v17;
            v27 = *(uint32_u *)((void *)v19 - 24);
            v28 = *(uint32_u *)((void *)v19 - 8);
            v29 = v19->f0x8_32;
            v30 = *(uint32_u *)((void *)v19 - 16);
            v31 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v32 = *(uint32_u *)((void *)v19 - 12);
            v33 = v19->f0x0_32;
            v34 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v35 = v19->f0x4_32;
            v36 = *(uint128_t *)((void *)v19 - 64);
            v37 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v22)));
            v38 = *(uint128_t *)((void *)v19 - 48);
            v39 = v_fmul32x4(v_fadd32x4(v38, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v40 = v_fmul32x4(v_fsub32x4(v38, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v41 = (uint32_t)v39;
            v42 = (uint32_t)v40;
            v43 = v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v31)));
            v44 = v_fmuladd32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v45 = v_fadd32x4(v44, v_fadd32x4(v43, v18));
            *(uint128_u *)(v20 - 16) = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v43, v44), v18), v45, 0, 1, 2, 4);
            *(uint64_u *)v20 = v_shuffle32x4(v45, v45, 1, 2, 6, 7);
            *(uint32_u *)(v11 + (v21 << 1)) = (uint32_t)1 << (*(uint8_t *)((void *)v19 - 52) & 0x1f);
            v21 = v21 + 2;
            v19 = (void *)v19 + 80;
            v20 = v20 + 24;
        } while (v21 < v5);
    }
    return v5;
}
