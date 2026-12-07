#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434794e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void sub_1434794e0(struct class_14640ee90 *a1, uint128_t a2, struct class_1461bf888 *a3)
{
    struct s_1434794e0_32 *v1;
    uint32_t v2, v6, v41;
    uint64_t v3, v32;
    struct s_1450b0320_0 *v4;
    struct s_1434794e0_34 *v5;
    uint128_t v7, v9, v12, v14, v18, v21, v23, v27, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v66, v69, v71, v73, v74, v75;
    void *v8;
    float v10, v11, v13, v15, v17, v19, v20, v22, v24, v25, v26, v28, v63, v64, v65, v67, v68, v70, v72;
    bool v16;
    struct s_1434794e0_35 *v40;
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

    v1 = (struct s_1434794e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144d9f7c0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(sub_144dd79f0(v2) + 4584);
    v5 = (struct s_1434794e0_34 *)sub_144ecfea0(v3);
    v6 = v5->f0x10_32;
    local_128 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v6, 1,   &v7);
    v8 = (void *)a3 + 4;
    v9 = atan2f(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)v8);
    v10 = as_f32((uint32_t)v7) - as_f32((uint32_t)v9);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    v15 = f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14));
    v16 = v4 == NULL;
    if (v16) {
        v17 = 0.4f;
    } else {
        if ((uint8_t)sub_1450b0320(v4, 0) != 0) {
            v17 = 0.8f;
        } else {
            v17 = 0.4f;
        }
        v9 = atan2f(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)v8);
    }
    if (v15 > 3.1415927f - v17) {
        sub_144ff9ee0((void *)a1 + 800, &local_188, 0);
        local_138 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_138, &local_e8);
        v18 = v_fsub32x4(local_188, local_e8);
        v19 = as_f32((uint32_t)as_u128(atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        v24 = as_f32((uint32_t)v23 ^ 0x80000000);
        v25 = f32_fma(f32_min_x86(as_f32((uint32_t)a2), f32_max_x86(v24, as_f32((uint32_t)v23))), as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < v24), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == v24), 0, 32) & 0x3f800000)), as_f32((uint32_t)v9));
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, 0xc0490fdb));
        v27 = fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
        v30 = cosf(v29);
        v31 = as_u128(sinf(v29)) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v31, v30, 0, 4, -1, -1), v31, 0, 1, -1, 4);
    }
    v32 = sub_1409f59d0(a1);
    if (v32 == 0) {
        return;
    }
    v33 = *(uint128_t *)(v32 + 1232);
    if (!(f32_max_x86(as_f32((uint32_t)v33 ^ 0x80000000), as_f32((uint32_t)v33)) > 0.1f)) {
        return;
    }
    v34 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
    if (!(0.35f > f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34)))) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v35);
    ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v36);
    if (!(0.0f > as_f32((uint32_t)v35)) || !(as_f32((uint32_t)v35) > -1.5f)) {
        return;
    }
    if (!(0.25f > f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36)))) {
        return;
    }
    sub_144ff9ee0((void *)a1 + 800, &local_188, 0);
    v37 = *(uint128_t *)((void *)v1 + 112);
    local_148 = v37;
    sub_144dc3790(&local_148, &local_f8);
    v38 = v_fsub32x4(local_188, local_f8);
    v39 = sub_1406d8a90(v1->f0x9c_32);
    v40 = (struct s_1434794e0_35 *)sub_144e2c880(v3);
    v41 = v40->f0x10_32;
    local_158 = *(uint128_t *)v40;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v41, 1,   &v42);
    v43 = cosf(v39);
    v44 = sinf(v39);
    v45 = cosf(v42);
    v46 = v_shuffle32x4(as_u128(sinf(v42)) ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 4, -1, -1);
    v47 = v_shuffle32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v43, 0, 4, -1, -1);
    if (v16) {
        v48 = 0;
    } else {
        v49 = *(uint128_t *)((void *)v4 + 0x27a0);
        local_168 = v37;
        sub_144dc3790(&local_168, &local_108);
        v48 = v_fsub32x4(v49, local_108);
    }
    v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v47, v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53)), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v46, v38), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    if (((v_fcmp_ugt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v62) | v_fcmp_ugt32x4(u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v63 = as_f32((uint32_t)v62) + -0.5f;
    if (v63 != 0.0f) {
        v64 = v63 * 2.5000002f;
        v65 = as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64)));
    } else {
        v65 = 0.0f;
    }
    local_178 = v37;
    sub_144dc3790(&local_178, &local_118);
    v66 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1152), local_118);
    v67 = as_f32((uint32_t)as_u128(atan2f(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v66, v66, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
    v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v69 = fmodf(v68 + v67, 6.2831855f);
    v70 = as_f32((uint32_t)v69) - v68;
    v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32));
    v72 = f32_fma(v65, as_f32((uint32_t)v71), as_f32((uint32_t)v9));
    v73 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v72), insert128(v71, as_u32(v72), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v72), 0, 32)), insert128(v71, as_u32(v72 + -6.2831855f), 0, 32));
    v74 = cosf(v73);
    v75 = as_u128(sinf(v73)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v75, v74, 0, 4, -1, -1), v75, 0, 1, -1, 4);
    return;
}
