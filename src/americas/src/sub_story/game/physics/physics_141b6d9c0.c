#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b6d9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/network/network_141a57a40.h"
#include "americas/src/sub_story/game/camera/camera_142039950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_141b6d9c0(struct class_14640b970 *a1)
{
    float v1, v2, v4;
    uint128_t v3;
    uint128_t local_48;

    sub_141b6da70(a1, &local_48);
    *(uint128_t *)&a1->f0x230_32 = local_48;
    v1 = as_f32((uint32_t)as_u128(atan2f((uint128_t)a1->f0x230_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x234_32)));
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    a1->f0x254_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    return;
}

void sub_141b6da70(struct class_14640b970 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v24, v25, v36;
    struct s_1450718c0_0 *v2;
    struct s_141b6da70_32 *v4;
    void *v7, *v26, *v27;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30,
        v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_141b6da70_33 *v23;
    struct s_141b6da70_34 *v35;
    float v43;
    uint128_t local_178;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x220_32;
    v2 = (struct s_1450718c0_0 *)a1->f0x10_64;
    v3 = v1 & 0x1ffff;
    if (*(uint8_t *)&g_14a9510c9 != 1 || v3 == 0x1ffff) {
        if (v3 == 0x1ffff) goto L_b14;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL && (a1->f0x1f2_8 & 0x10) != 0) {
                    local_e8 = *(uint128_t *)(v7 + v4->f0x8_32 * v3 + 112);
                    sub_144dc3790(&local_e8, &local_c8);
                    v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1360), local_c8);
                    local_f8 = *(uint128_t *)((void *)v2 + 112);
                    sub_144dc3790(&local_f8, &local_178);
                    local_108 = *(uint128_t *)(v7 + v4->f0x8_32 * v3 + 112);
                    sub_144dc3790(&local_108, &local_d8);
                    v9 = v_fsub32x4(local_178, local_d8);
                    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), 0x3f800000);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v9), 0, 0, 1, 6, 3);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), 0x3f800000);
                    goto L_b15;
                }
            }
        }
    }
    v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v23 != NULL) {
        v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v3 << 2));
        if (((v24 >> 17) & 0x3ff) == v1 >> 22 && (v25 = v23->f0x30_32, (v24 & v25) == v25)) {
            v26 = (void *)v23->f0x0_64;
            if (v26 != NULL && ((uint32_t)a1->f0x1f0_16 & 0x220) == 0) {
                v27 = (void *)a1 + 832;
                local_118 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_118, local_158);
                local_128 = *(uint128_t *)(v26 + v23->f0x8_32 * v3 + 112);
                sub_142039950(&local_178, &local_128, local_158, v27);
                v22 = local_178;
                goto L_b15;
            }
        }
    }
L_b14:
    local_138 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_138, &local_178);
    sub_14139d240(a1, local_158);
    v28 = v_shuffle32x4(v_fsub32x4(local_178, *(uint128_u *)local_158), 0, 0, 1, 6, 3);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), 0x3f800000);
L_b15:
    v33 = *(uint128_t *)((void *)a1 + 688);
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    a1->f0x280_32 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2));
    local_15c = 0;
    sub_141a57a40(a1, &local_178, &local_15c);
    *(uint128_t *)a2 = v22;
    v35 = (struct s_141b6da70_34 *)sub_1450718b0(v2, 1);
    if (v35 != NULL) {
        sub_14501bda0(v35->f0x308_64, v35->f0x2a45_8, local_158, v35->f0x2b58_16, v35->f0x2b5a_8);
        v36 = *(uint32_u *)&g_14a9b3f50;
        v37 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_158), v36) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v35->f0x308_64, v35->f0x2a45_8, &local_140, v35->f0x2b54_16, v35->f0x2b56_8);
        v38 = sub_14501bc80(sub_14501bc50(local_140), v36);
        v39 = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, 1, 5), v38, 0, 1, -1, 4);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 1e-6f) {
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v42);
            v43 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42) + 3.1415927f), v42, insert128(v42, as_u32(as_f32((uint32_t)v42) + 6.2831855f), 0, 32)), insert128(v42, as_u32(as_f32((uint32_t)v42) + -6.2831855f), 0, 32)));
            v44 = (uint128_t)as_u32(v43 * 0.63661975f);
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
            v48 = v_sitof32x4(v47);
            v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0)));
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
            v52 = v47 & u128(0x100000001, 0x100000001);
            v53 = *(uint32_u *)&g_14a9511ac;
            v54 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = v_select32x4(v_eq32x4(v52, 0), v51, v54);
            v56 = v_select32x4(v_sub32x4(0, v52), v51, v54);
            v57 = v_fmul32x4(v39, v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v58 = v_fmul32x4(v39, v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v59 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
            v60 = v_fadd32x4(v57, v59);
            v61 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 0, 6, 5), v_fsub32x4(v59, v57), 5, 1, -1, 3), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v22);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            *(uint128_t *)a2 = v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
        }
    }
    return;
}
