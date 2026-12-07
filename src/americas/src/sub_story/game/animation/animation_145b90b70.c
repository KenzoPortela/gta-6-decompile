#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b90b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_145b90b70(struct s_145b90b70_0 *a1, void *a2, void *a3, struct s_1450718c0_0 *a4, uint64_t a5)
{
    bool v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v21, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v10, v14;
    struct s_145b90b70_32 *v13;
    float v20, v22, v25;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1 == NULL;
    if (v1 || (a1->f0x30_8 & 0x40) == 0) {
        v2 = *(uint128_t *)a5;
        *(uint128_t *)a2 = v2;
        local_a8 = *(uint128_t *)((void *)a4 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v3 = v_fsub32x4(v2, local_98);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        if (v1) goto L_b4;
    } else {
        v8 = *(uint128_t *)(sub_145073c10() + 432);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        *(uint128_t *)a3 = *(uint128_t *)(sub_145073c10() + 400);
    }
    v10 = a1->f0x34_32;
    if (((uint8_t)((v10 & 0x20) >> 5) | (v10 == 0)) == 0) {
        v11 = ~v_eq32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0) & 0xa00000014, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v12 = v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)(g_146173650 + ((uint64_t)(((uint8_t)v10 & 6) == 0) << 2)), 0, 4, -1, -1);
        goto L_b6;
    }
L_b4:
    v13 = (struct s_145b90b70_32 *)sub_1450718b0(a4, 1);
    if (v13 == NULL) {
        v12 = 0;
    } else {
        sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_b0, v13->f0x2b58_16, v13->f0x2b5a_8);
        v14 = *(uint32_u *)&g_14a9b3f50;
        v15 = sub_14501bc80(sub_14501bc50(local_b0), v14) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_b8, v13->f0x2b54_16, v13->f0x2b56_8);
        v16 = sub_14501bc80(sub_14501bc50(local_b8), v14);
        v12 = v_shuffle32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v16, 0, 1, -1, 4);
    }
L_b6:
    v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.25f) {
        v19 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v21 = fmodf(v20 + as_f32((uint32_t)v19), 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        v24 = *(uint128_t *)a3;
        v25 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v19)), v19, v23), v23));
        v26 = (uint128_t)as_u32(v25 * 0.63661975f);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
        v30 = v_sitof32x4(v29);
        v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
        v34 = v29 & u128(0x100000001, 0x100000001);
        v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
        v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
        v38 = v_fmul32x4(v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v24);
        v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v24);
        v40 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
        v41 = v_fadd32x4(v38, v40);
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v38), v41, 0, 4, 1, 5), v_shuffle32x4(v24, v41, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return;
}
