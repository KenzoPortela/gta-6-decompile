#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t sub_1419b9e60(struct class_146663950 *a1, void *a2, uint8_t a3)
{
    uint64_t r15;
    uint32_t v1, v3, v5, v8, v10, v12, v14, v16, v50;
    uint64_t v2, v6, v7, v9, v15, v37, v51;
    struct s_1419b9e60_32 *v4;
    struct s_1419b9e60_34 *v11;
    uint8_t v13, v49;
    struct s_1419b9e60_33 *v17;
    struct s_1419b9e60_35 *v18;
    uint128_t v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;
    float v21;
    void *v48, *v52, *v53;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4f0_32;
    if (a3 != 0) {
        if (v1 != 0) {
            a1->f0x4f0_32 = 0;
        }
        v2 = a1->f0x4c0_64;
        if ((v2 >> 23) & 1) {
            a1->f0x4c0_64 = v2 & 0xffffffffff7fffff;
        }
    } else if (v1 == 2) {
        v3 = (r15 & 0xffffffffffffff00) | 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
            return v3;
        }
    }
    v4 = (struct s_1419b9e60_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    v6 = sub_144dd7540(v5);
    if (v6 == 0) {
        return 0;
    }
    if (a1->f0x310_32 == -1) {
        return 0;
    }
    if ((uint8_t)sub_14062d540(v5, v4, 0, 0) != 0) {
        return 0;
    }
    if ((a1->f0x1bf_8 & 8) != 0) {
        return 0;
    }
    local_a8 = u128(0x3f80000000000000, 0x0);
    v7 = sub_1409714f0(v4, (void *)a1 + 1872, &local_a8, a1->f0x310_32, 2, 0);
    v8 = v4->f0x9c_32;
    v9 = sub_14510e7b0(v8);
    if ((uint8_t)v7 == 0 && (uint8_t)v9 == 0) {
        return 0;
    }
    v10 = a1->f0x310_32;
    v11 = (struct s_1419b9e60_34 *)sub_144ed5ad0(v4, v10);
    if (v11 == NULL || v11->f0x34_32 == 12) {
        v12 = v8;
    } else if (a1->f0x4f0_32 == 6) {
        v12 = v8;
    } else {
        a1->f0x4f0_32 = 6;
        v12 = v4->f0x9c_32;
    }
    v13 = v4->f0x30_8;
    if ((uint8_t)sub_14164fe90(v13, v12) == 0) {
        if (a1->f0x4f0_32 == 6) {
            v14 = 6;
        } else {
            a1->f0x4f0_32 = 6;
            v14 = 6;
        }
    } else {
        v15 = sub_1411d1950(v13, v12);
        v16 = a1->f0x4f0_32;
        if (((v16 == 6) | (uint8_t)v15) == 0) {
            a1->f0x4f0_32 = 6;
            v14 = 6;
        } else {
            v14 = v16;
        }
    }
    v17 = (struct s_1419b9e60_33 *)a1->f0x10_64;
    v18 = (struct s_1419b9e60_35 *)sub_144dd1230(v17->f0x9c_32);
    if (v18 == NULL || (v18->f0x10_8 & 1) == 0) {
        if (v14 != 6) {
            if (v14 == 7) {
                return 0;
            }
            v19 = *(uint128_t *)((void *)a1 + 1040);
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 7) {
                return 0;
            }
            v20 = a1->f0x454_32;
            v21 = a1->f0x454_f32 * 0.63661975f;
            local_c8 = u128(0x3f80000000000000, 0x0);
            v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
            v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
            v25 = v_sitof32x4(v24);
            v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
            v29 = v24 & u128(0x100000001, 0x100000001);
            v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_b8 = 0;
            v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
            v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
            v33 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v35 = v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 7), 0x3f800000);
            v36 = v_fadd32x4(v34, v35);
            local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 0, 6, 5), v_fsub32x4(v35, v34), 5, 1, -1, 3), u128(0x3fc000003fc00000, 0x3fc000003fc00000), v19);
            v37 = sub_14195eee0(v4, &local_d8, v10, 9, &local_b8, &local_c8, 1);
            v38 = local_b8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) != 0) {
                v39 = *(uint128_t *)((void *)v4 + 112);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fadd32x4(v38, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)));
                v42 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)((void *)v4 + 64)), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)((void *)v4 + 80)), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)((void *)v4 + 96)), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                v48 = (void *)a1 + 1072;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, *(uint128_u *)v48)) & 7) != 0) {
                    *(uint128_t *)v48 = v47;
                }
            }
            v49 = (uint8_t)v7 | (v37 != 0);
            v3 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v49;
            v50 = a1->f0x4f0_32;
            if (v49 == 0) {
                if (v50 != 7) {
                    a1->f0x4f0_32 = 7;
                }
            } else if (v50 == 0) {
                a1->f0x4f0_32 = 2;
            } else {
                sub_1446de9c0(a1);
            }
            return v3;
        }
    } else if (v14 != 6) {
        a1->f0x4f0_32 = 6;
    }
    if ((uint8_t)v7 == 0) {
        a1->f0x4f0_32 = 7;
        return 0;
    }
    if ((a1->f0x1ba_8 & 0x20) == 0) {
        if ((uint8_t)sub_141557bc0(v17, v4, v10, a1->f0x318_32) != 0) {
            a1->f0x4f0_32 = 7;
            return 0;
        }
    }
    v51 = a1->f0x4c0_64;
    if ((v51 >> 14) & 1) {
        v51 = v51 & 0xffffffffffffbfff;
        a1->f0x4c0_64 = v51;
    }
    v52 = (void *)(v6 + 1367);
    *(uint8_t *)v52 = *(uint8_t *)v52 & 0xbf;
    if (!((v51 >> 23) & 1)) {
        a1->f0x4c0_64 = v51 | 0x800000;
    }
    v53 = (void *)(v6 + 1361);
    *(uint8_t *)v53 = *(uint8_t *)v53 | 8;
    return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
}
