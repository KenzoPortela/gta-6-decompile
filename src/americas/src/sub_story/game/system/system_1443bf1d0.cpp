#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bf1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_1443bf1d0(struct s_1443bf1d0_0 *a1, struct s_1443bf1d0_1 *a2)
{
    uint32_t v1, v3, v8, v9;
    struct s_1443bf1d0_32 *v2;
    uint8_t v4;
    struct s_1443bf1d0_33 *v5;
    uint64_t v6;
    struct s_1443bf1d0_34 *v7;
    struct s_1443bf1d0_36 *v10;
    struct s_1443bf1d0_37 *v11;
    uint8_t local_c8[92];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1443bf1d0_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            v3 = v1;
            v4 = 1;
        } else {
            v4 = (uint8_t)sub_1443bf320(a2);
            v3 = a2->f0x9c_32;
        }
    } else {
        v5 = (struct s_1443bf1d0_33 *)v2->f0x11e8_64;
        v6 = sub_144da28f0(v1);
        v4 = 1;
        if ((uint8_t)v6 == 0) {
            v3 = v1;
        } else if (v5 == NULL) {
            v4 = (uint8_t)sub_1443bf320(a2);
            v3 = a2->f0x9c_32;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            if ((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) {
                v4 = (uint8_t)sub_1443bf320(a2);
                v3 = a2->f0x9c_32;
            } else {
                v3 = v1;
            }
        }
    }
    v7 = (struct s_1443bf1d0_34 *)sub_144dd7540(v3);
    if (v7 != NULL) {
        if ((int8_t)v7->f0x38_8 < 0) {
            v8 = 1;
            a1->f0x0_32 = v4 != 0 ? v8 : 0;
            return;
        }
    }
    v9 = *(uint32_u *)(((char *)(sub_144d9f7c0(v3))) + 20);
    if ((uint8_t)sub_144f14c70(v9, 1) != 0) {
        v8 = 1;
        a1->f0x0_32 = v4 != 0 ? v8 : 0;
        return;
    }
    if (a1->f0x4_f32 > 1.5f) {
        v8 = 2;
        a1->f0x0_32 = v4 != 0 ? v8 : 0;
        return;
    }
    v10 = (struct s_1443bf1d0_36 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v3, 1);
    if (v10 == NULL) {
        v8 = 1;
        a1->f0x0_32 = v4 != 0 ? v8 : 0;
        return;
    }
    v11 = (struct s_1443bf1d0_37 *)v10->f0x10b8_64;
    if (v11 == NULL) {
        v8 = 1;
        a1->f0x0_32 = v4 != 0 ? v8 : 0;
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406893f0)(((void * (*)(FD_ANYARGS))sub_144eda820)(v3, 1), 1)   == 0) {
        sub_140b8d670(((struct s_14074f330_0 *)(((char *)((void *)v11)) + 3288)), 0);
        if (v11->f0xe0e_8 <= 4) {
            if (!(a1->f0x4_f32 > 2.0f)) {
                v8 = 1;
                a1->f0x0_32 = v4 != 0 ? v8 : 0;
                return;
            }
        }
    }
    v8 = 2;
    a1->f0x0_32 = v4 != 0 ? v8 : 0;
    return;
}

int32_t sub_1443bf320(struct s_1443bf320_0 *a1)
{
    struct s_1443bf320_32 *v1;
    struct s_1443bf320_33 *v2;
    uint32_t v3, v7;
    uint64_t v4;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_144e2d5a0_0 *v6;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = (struct s_1443bf320_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        v2 = (struct s_1443bf320_33 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1550_32;
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v3, 1,   &v5);
            v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_b8)), v6, v5);
            if (*(float_u *)&local_b8[4] >= 0.1f) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_b8, v1->f0x2b58_16, v1->f0x2b5a_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b8))))), v7) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_b0, v1->f0x2b54_16, v1->f0x2b56_8);
        v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))))), v7);
        v10 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, 1, 5), v9, 0, 1, -1, 4);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v13) > 0.0f) {
            v14 = *(uint32_u *)&g_14a951450;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.63661975f);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
            v20 = v_sitof32x4(v19);
            v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v15));
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
            v24 = v19 & u128(0x100000001, 0x100000001);
            v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
            v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
            v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v10);
            v29 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v10);
            v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
            v31 = v_fadd32x4(v29, v30);
            v32 = v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 6, 5), v_fsub32x4(v30, v29), 5, 1, -1, 3);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80), 4, 5, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v35) & v_fmul32x4(v32, rsqrtps(v35)), v_fcmp_olt32x4(0, v39) & v_fmul32x4(rsqrtps(v39), v36)), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v4 = (uint32_t)(v_fcmp_olt32x4(0x3f000000, v13) & v_fcmp_olt32x4(0xbf800000, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
