#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144a099f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"

int32_t sub_144a099f0(struct class_1466adfa0 *a1, struct s_144a099f0_1 *a2)
{
    struct s_144a099f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    float v22, v23, v24, v25, v26, v27;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144a099f0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v2 = *(uint128_t *)((void *)a2 + 96);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = *(uint32_u *)(a2->f0x20_64 + 56);
        sub_145aeaba0(a2, local_a8);
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2), *(uint128_u *)local_a8);
        v9 = *(uint128_t *)((void *)a1 + 640);
        v10 = v_fsub32x4(v9, v8);
        if (150.0f >= as_f32((uint32_t)(v_shuffle64x2(v10, v10, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            sub_14546c910(a1, 3);
        } else {
            v11 = v_fsub32x4(v9, *(uint128_u *)((void *)a1 + 608));
            v12 = *(uint32_u *)&g_14a01b150;
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_shuffle32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v11, v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), v_shuffle32x4(v12, v12, 0, 0, 0, 0))), v8), 4, 5, 2, 3);
            local_78 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
            sub_1452fe170(v1, &local_78);
        }
        v22 = *(float_u *)(a2->f0x20_64 + 56);
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, local_a8);
        v23 = *(float_u *)&g_14a01b158;
        v24 = a1->f0x314_f32;
        v25 = v22 + *(float_u *)&local_a8[8] - a1->f0x268_f32;
        if (v23 >= 1e-6f) {
            v26 = v25 / v23;
            v27 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32))) * v24;
        } else {
            v27 = as_f32((uint32_t)-(int32_t)(v23 <= v25) & as_u32(v24));
        }
        v1->f0x3b4_f32 = v27;
    }
    if (a1->f0x310_f32 >= *(float_u *)&g_14a01b154) {
        sub_14546c910(a1, 4);
    }
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, local_a8);
    v28 = *(uint128_t *)((void *)a1 + 640);
    v29 = v_fsub32x4(v28, *(uint128_u *)((void *)a1 + 608));
    v30 = v_fsub32x4(v28, *(uint128_u *)local_a8);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((uint8_t)sub_1453e5f20(a1, 510) == 0) {
            return 0;
        }
    }
    if (a1->f0x2e0_8 != 1) {
        return 1;
    }
    sub_14546c910(a1, 0);
    return 0;
}
