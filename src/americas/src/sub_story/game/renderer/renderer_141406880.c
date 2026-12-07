#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141406880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_1431c7bf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"

void sub_141406880(struct s_141406880_0 *a1, struct s_141406880_1 *a2)
{
    struct s_1450a1410_0 *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44;
    struct s_141406880_32 *v5;
    uint32_t v6;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((uint8_t)sub_140aefb50(a1) != 0) {
        sub_141406c30(a1, a2); return;
    }
    v1 = (struct s_1450a1410_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if ((uint8_t)sub_1450a1410(v1) != 0) {
        local_d8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_d8, &local_a8);
        v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 496), local_a8);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f)) {
            sub_1409c7a00((void *)v1 + 5296, 0.0);
        } else {
            v5 = (struct s_141406880_32 *)sub_144ecfea0(v1);
            v6 = v5->f0x10_32;
            local_e8 = *(uint128_t *)v5;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v6, 1,   &v7);
            v8 = (uint32_t)v7;
            v9 = (uint128_t)as_u32(as_f32((uint32_t)v7) * -0.63661975f);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v12 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fmuladd32x4(v_fmul32x4(v15, v16), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v19 = v_select32x4(v_eq32x4(v14, 0), v18, v17);
            v20 = v_select32x4(v_sub32x4(0, v14), v18, v17);
            v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = v_fmul32x4(v22, 0x3f80000000000000);
            v24 = v_fmul32x4(v21, 0x3f800000);
            v25 = v_fmul32x4(v22, 0x3f800000);
            v26 = v_fmul32x4(v22, u128(0x3f800000, 0x0));
            v27 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
            v28 = v_fmul32x4(v27, 0x3f800000);
            v29 = v_fmul32x4(v27, 0);
            v30 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
            v31 = v_fadd32x4(v25, v30);
            v32 = v_fadd32x4(v23, v28);
            v33 = v_fadd32x4(v26, v29);
            v34 = (uint32_t)v2;
            v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v26), v33, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v28, v23), 5, 1, -1, 3), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 6, 5), v_fsub32x4(v30, v25), 5, 1, -1, 3), v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            v36 = v_shuffle32x4(v35, 0, 0, 1, 6, 3);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
            v42 = (uint32_t)sub_144e2d5a0((void *)a1 + 264, a2, local_ec, 0, 0);
            v43 = v_fmul32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
            sub_1431c7bf0((void *)v1 + 5296, v_shuffle32x4(v43, v43, 1, 1, 3, 3), v43);
        }
    } else {
        v44 = a1->f0x108_64;
        local_c8 = a1->f0x110_64;
        local_b8 = v44;
        sub_145419180((void *)v1 + 5296, &local_b8, &local_c8);
    }
    sub_141406c30(a1, a2); return;
}

void sub_141406c30(struct s_141406c30_0 *a1, struct s_141406c30_1 *a2)
{
    struct s_141406c30_32 *v1;
    struct s_141406c30_33 *v2;
    uint128_t v3, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    float v4, v14;
    struct s_141406c30_34 *v5;
    uint8_t v6, v7;
    uint64_t v8, v11;
    struct s_141406c30_36 *v9;
    void *v10;
    uint32_t v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[25];

    v1 = (struct s_141406c30_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = (struct s_141406c30_33 *)sub_145238e00(a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450a1410(v1) != 0) {
        return;
    }
    local_a8 = 0;
    if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
        sub_14002fc40(v1);
    }
    v3 = sub_14002f7d0((void *)v1 + 5156, a1->f0x1e0_32);
    v4 = a1->f0x204_f32;
    v5 = (struct s_141406c30_34 *)sub_144fab120(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 1;
        v7 = 0;
    } else {
        v7 = *(uint8_t *)(v5->f0x198_64 + 121);
        v8 = sub_144eadaa0(v5);
        v6 = (uint8_t)v8 ^ 1;
    }
    v9 = (struct s_141406c30_36 *)sub_1404f94d0(a2);
    if (v9 == NULL || v9->f0x24d_8 == 0) {
        v10 = (void *)v2->f0x338_64;
        v11 = VCALL(v10, 7)(v10, &local_a8);
    } else {
        v11 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v12 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v6 | v7 | ((uint8_t)v11 ^ 1)) != 1) {
        v13 = (uint128_t)as_u32(v4);
    } else {
        if ((uint8_t)v11 != 0) {
            v14 = 10.0f;
        } else {
            v14 = 1.2f;
        }
        if (v7 != 0) {
            v14 = 0.33f;
        }
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f) & 0x3f800000);
        v13 = insert128(v15, as_u32(as_f32((uint32_t)v15) * (as_f32(v12) * v14)), 0, 32);
    }
    if ((uint8_t)(0.0f > v4 ? (uint32_t)(v4 > as_f32((uint32_t)v13)) : (uint32_t)(as_f32((uint32_t)v13) > v4)) != 0) {
        v13 = (uint128_t)as_u32(v4);
    }
    v16 = *(uint128_t *)((void *)a2 + 80);
    v17 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 496), 4, 5, 2, 7);
    v18 = v12;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_88[24] = 2;
    v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v16);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(rsqrtps(v26), v17), v25);
    v28 = v_shuffle32x4(v_shuffle32x4(v27, v_fmul32x4(v27, v_shuffle32x4(v18, v18, 0, 0, 0, 0)), 4, 5, 2, 3), v13, 0, 1, 4, 3);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    local_98 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v28, rsqrtps(v31)), v25);
    sub_1452444e0(local_88, &local_98);
    sub_144e2dd40(v1, local_88);
    sub_144e2c700(v1, local_88);
    return;
}
