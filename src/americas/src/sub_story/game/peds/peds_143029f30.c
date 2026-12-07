#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143029f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_143029f30(struct s_143029f30_0 *a1)
{
    uint32_t v1, v7, v10, v11;
    struct s_143029f30_33 *v2;
    int32_t v3, v6;
    void *v4, *v12, *v16;
    uint64_t v5, v8, v13, v17;
    struct s_143029f30_34 *v9;
    struct s_143029f30_35 *v14;
    struct s_14055d640_0 *v15;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143029f30_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return sub_140440d80(a1);
    }
    v3 = v2->f0x1a4_32;
    if (v3 < 1) {
        return sub_140440d80(a1);
    }
    v4 = (void *)v2 + 424;
    v5 = v3;
    for (;;) {
        v6 = *(uint32_u *)(v4 + 4);
        if (((uint32_t)v6 & 0x7fffffff) == 0x4210d548) break;
        if (v5 == 1) {
            return sub_140440d80(a1);
        }
        v4 = v4 + 16;
        v5 = v5 - 1;
    }
    if (v6 < 0) {
        return sub_140440d80(a1);
    }
    v7 = *(uint32_u *)(v4 + 8);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return sub_140440d80(a1);
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return sub_140440d80(a1);
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return sub_140440d80(a1);
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return sub_140440d80(a1);
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return sub_140440d80(a1);
    }
    v13 = (uint32_t)v8 * v9->f0x8_32;
    v14 = (struct s_143029f30_35 *)sub_144fe0500(v1);
    if (v14 == NULL) {
        return sub_140440d80(a1);
    }
    v15 = (struct s_14055d640_0 *)sub_140083360(v14->f0x20_32);
    if (v15 == NULL) {
        return sub_140440d80(a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_8c = 2054;
    local_48 = 0;
    v16 = (void *)sub_142deb770(a1, &local_8c, v15, -1.0f, &local_48);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = VCALL(v16, 71)(v16);
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(v12 + v13 + 112);
    sub_144dc3790(&local_88, &local_68);
    v18 = v_shuffle32x4(v_fsub32x4(local_68, local_58), 0, 0, 1, 6, 3);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    if (v17 != 0) {
        v24 = *(uint128_t *)(v17 + 80);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0, 0, 1, 6, 3);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v23, v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v29, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v23 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    }
    return sub_144f7b090(v23, v_shuffle32x4(v23, v23, 1, 1, 3, 3));
}
