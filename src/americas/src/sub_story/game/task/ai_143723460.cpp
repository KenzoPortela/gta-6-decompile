#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143723460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/scene/scene_142e05610.h"
#include "americas/src/sub_story/game/animation/animation_1437233f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464f3b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723460_33 *v1;
    uint64_t v2, v5, v6, v25;
    struct s_14055d640_0 *v3;
    struct s_143723460_35 *v4, *v8;
    bool v7, v24;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint8_t v16, v38;
    float v36, v37;
    uint32_t v39;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143723460_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14055d640_0 *)sub_144efb210(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_88 = 0;
    local_cc = 4;
    v4 = (struct s_143723460_35 *)sub_142deb4c0(v1, &local_cc, v3, 0, 0, ((uint64_t)(&local_88)));
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = VCALL(v4, 71)(v4);
    if (v5 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = VCALL(v4, 0)(v4, 2);
    v7 = (uint8_t)v6 == 0;
    v8 = v7 ? NULL : v4;
    local_98 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_98, local_b8);
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, local_c8);
    v9 = *(uint128_t *)(v5 + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v15 = v_fmuladd32x4(v14, v_fmul32x4(v9, u128(0x3f3333333f333333, 0x3f3333333f333333)), *(uint128_u *)local_b8);
    *(uint128_t *)local_b8 = v15;
    v16 = this->f0x25_8;
    if (v16 == 1) {
        *(uint32_u *)&local_b8[8] = 0;
        *(uint32_u *)&local_c8[8] = 0;
        v15 = *(uint128_t *)local_b8;
    }
    v17 = *(uint128_t *)local_c8;
    v18 = v_fsub32x4(v15, v17);
    v19 = v_fsub32x4(v17, v15);
    v20 = v_fmul32x4(v14, v9);
    v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v16 == 0;
    if (!v24) {
        v20 = v_shuffle32x4(v20, 0, 0, 1, 6, 3);
    }
    v25 = (uint64_t)this + 20;
    v26 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(rsqrtps(v28), v19), 0x3f800000);
    v30 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(rsqrtps(v32), v20), 0x3f800000), v29), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (*(float_u *)(v7 ? v25 : (this->f0x24_8 == 0 ? v25 : (uint64_t)v8 + 216)) > as_f32((uint32_t)v35)) {
        v36 = this->f0x18_f32;
        v2 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 1;
        if (-1.0f >= v36 || v36 * v36 > as_f32((uint32_t)v23)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v37 = this->f0x20_f32;
    if (!(-1.0f >= v37) && !(v37 * v37 > as_f32((uint32_t)v23))) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v38 = v8->f0xdc_8;
    v39 = (uint32_t)v38 & 3;
    if (v39 == 0 || v39 == 3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v40 = *(uint128_t *)(v5 + 64);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    if ((v38 & 1) == 0) {
        v40 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    if (!v24) {
        v45 = v_shuffle32x4(v45, 0, 0, 1, 6, 3);
    }
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(rsqrtps(v48), v45), 0x3f800000), v29), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v2 = (uint32_t)(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) & v_fcmp_olt32x4(v35, (uint128_t)this->f0x1c_32));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
