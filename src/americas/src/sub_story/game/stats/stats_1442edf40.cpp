#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442edf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/audio/audio_1442edec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

uint64_t class_1465d5890::vf3(struct s_1408064a0_1 *a2, struct s_1442edf40_2 *a3)
{
    struct s_1442edf40_32 *v1;
    void *v2, *v4, *v15, *v17, *v51, *v55, *v59, *v64;
    struct s_1442edf40_33 *v3;
    struct s_1442edf40_34 *v5;
    struct s_1442edf40_35 *v6;
    struct s_1442edf40_36 *v7;
    uint32_t v8, v9, v10, v11, v13, v14, v47, v52, v53, v56, v57, v60, v61;
    struct s_1442edf40_37 *v12;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v49;
    float v44, v46;
    uint64_t v50, v54, v58, v62, v63;
    uint32_t local_6c;

    ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf3(a2, a3);
    v1 = (struct s_1442edf40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_141d24590(v2);
    }
    v3 = (struct s_1442edf40_33 *)this->f0x40_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x40_64;
        VCALL(v4, 1)(v4, ((char *)((void *)a3)) + 528, a2, 0);
    }
    v5 = (struct s_1442edf40_34 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2->f0x20_64)));
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1442edf40_35 *)v5->f0x38_64;
    v7 = (struct s_1442edf40_36 *)v5->f0x40_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v5 = (struct s_1442edf40_34 *)VCALL(v7, 1)(v7);
            v10 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v5 = (struct s_1442edf40_34 *)VCALL(v7, 2)(v7);
            }
        }
    }
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    v11 = v6->f0x328_32;
    v5 = (struct s_1442edf40_34 *)((uint64_t)v11 & 0x1ffff);
    if ((uint64_t)v5 == 0x1ffff) {
        return (uint64_t)v5;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return (uint64_t)v5;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v13 >> 17) & 0x3ff) != v11 >> 22) {
        return (uint64_t)v5;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        return (uint64_t)v5;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return (uint64_t)v5;
    }
    v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v17 = ((char *)(v15)) + (uint32_t)(uint64_t)v5 * v12->f0x8_32;
    v18 = *(uint128_t *)(((char *)(v17)) + 64);
    v19 = *(uint128_t *)(((char *)(v17)) + 80);
    v20 = *(uint128_t *)(((char *)(v17)) + 96);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = *(uint128_t *)(((char *)(v17)) + 112);
    v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v28 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v16), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v25, v25, 1, 3), v_fneg32x4(v22)));
    v29 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v31 = v_fmuladd32x4(v_fneg32x4(v27), v30, v_fmul32x4(v26, v29));
    v32 = v_fmuladd32x4(v_fneg32x4(v24), v26, v_fmul32x4(v23, v27));
    v33 = v_fmuladd32x4(v_fneg32x4(v29), v23, v_fmul32x4(v24, v30));
    v34 = v_shuffle32x4(v_fmul32x4(v31, v20), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rcpps(v36);
    v38 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v32, v31, 0, 4, 1, 5);
    v40 = (uint32_t)v28;
    v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37) & v_fcmp_une32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v32, v31, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v41, v_shuffle32x4(v39, v38, 2, 6, 3, 7)), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v38, 0, 4, 1, 5), v_shuffle32x4(v40, v40, 0, 0, 0, 0)))));
    v43 = sub_144f7b090(v42, v_shuffle32x4(v42, v42, 1, 1, 3, 3));
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(v44 + as_f32((uint32_t)v43), 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = a3->f0x174_32;
    v48 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    v49 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v43)), v43, v48), v48);
    if (v47 != a3->f0x170_32) {
        v50 = v47;
        v51 = (void *)a3->f0x178_64;
    } else {
        v52 = (v47 > 1 ? v47 >> 1 : 1) + v47;
        v51 = (void *)sub_144d9c140(4, ((uint64_t)v52 << 2) + ((uint64_t)v52 << 3));
        v53 = a3->f0x174_32;
        if (v53 != 0) {
            memcpy(v51, ((void *)(a3->f0x178_64)), ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3));
        }
        v54 = a3->f0x178_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        a3->f0x178_64 = (uint64_t)v51;
        a3->f0x170_32 = v52;
        v50 = a3->f0x174_32;
    }
    a3->f0x174_32 = v50 + 1;
    v55 = ((char *)(v51)) + (uint64_t)(uint32_t)v50 * 12;
    *(uint32_u *)v55 = 0x772452c5;
    *(uint32_u *)(((char *)(v55)) + 4) = v49;
    *(uint8_t *)(((char *)(v55)) + 8) = 0;
    v5 = (struct s_1442edf40_34 *)sub_144e6ea40(v1->f0x9c_32);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v5))), &local_6c, 0x82e2f178);
    v56 = local_6c;
    v57 = a3->f0x1a4_32;
    if (v57 != a3->f0x1a0_32) {
        v58 = v57;
        v59 = (void *)a3->f0x1a8_64;
    } else {
        v60 = (v57 > 1 ? v57 >> 1 : 1) + v57;
        v59 = (void *)sub_144d9c140(4, ((uint64_t)v60 << 2) + ((uint64_t)v60 << 3));
        v61 = a3->f0x1a4_32;
        if (v61 != 0) {
            memcpy(v59, ((void *)(a3->f0x1a8_64)), ((uint64_t)v61 << 2) + ((uint64_t)v61 << 3));
        }
        v62 = a3->f0x1a8_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
        a3->f0x1a8_64 = (uint64_t)v59;
        a3->f0x1a0_32 = v60;
        v58 = a3->f0x1a4_32;
    }
    v63 = (uint32_t)v58;
    a3->f0x1a4_32 = v58 + 1;
    v64 = ((char *)(v59)) + v63 * 12;
    *(uint32_u *)v64 = 0x82e2f178;
    *(uint32_u *)(((char *)(v64)) + 4) = v56;
    *(uint8_t *)(((char *)(v64)) + 8) = 0;
    return v63 * 3;
}
