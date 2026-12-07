#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/peds/peds_143482600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_145f02fa0(void *a1, struct s_145f02fa0_1 *a2, void *a3)
{
    v256_t v1, v59;
    void *v2;
    uint32_t v3, v6, v30;
    struct s_145f02fa0_32 *v4;
    uint64_t v5;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v31, v32, v35, v37, v39, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58;
    float v13, v33, v34, v36, v38, v40, v41, v43, v44;
    struct s_145f02fa0_33 *v29;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a3 == NULL) {
        v1 = *(v256_u *)((void *)a2 + 64);
        v2 = a1 + 16;
        *(v256_u *)v2 = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)a1 = v1;
        v3 = a2->f0x9c_32;
        local_b8 = *(uint128_t *)((void *)a2 + 112);
        sub_143483fb0(&local_a8, &local_b8, v3);
        *(uint128_t *)(a1 + 48) = local_a8;
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            return;
        }
        v4 = (struct s_145f02fa0_32 *)sub_1450718b0(a2, 1);
        v5 = sub_144d9f7c0(a2->f0x9c_32);
        if (((v5 == 0) | (v4 == NULL)) == 0) {
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_d0, v4->f0x2b58_16, v4->f0x2b5a_8);
            v6 = *(uint32_u *)&g_14a9b3f50;
            v7 = sub_14501bc80(sub_14501bc50(local_d0), v6) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_d8, v4->f0x2b54_16, v4->f0x2b56_8);
            v8 = sub_14501bc80(sub_14501bc50(local_d8), v6);
            v9 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 1, 5), v8, 0, 1, -1, 4);
            v10 = v_fmul32x4(v9, v9);
            v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                v13 = 0.0f;
            } else {
                v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = rsqrtps(v15);
                v17 = v_fmul32x4(v9, 0x3f800000);
                v18 = (uint64_t)v9;
                v19 = v_fmul32x4(v_shuffle64x2(v18, v18, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                v20 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
                v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
                v24 = rsqrtps(v23);
                v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
                v26 = v_fmul32x4(v21, v21);
                v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v27));
                v13 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v20, v20, 1, 3), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v29 = (struct s_145f02fa0_33 *)sub_144ecfea0(v5);
            v30 = v29->f0x10_32;
            local_c8 = *(uint128_t *)v29;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v30, 1,   &v31);
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v32);
            v33 = as_f32((uint32_t)v32) - v13;
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v35 = fmodf(v34 + v33, 6.2831855f);
            v36 = as_f32((uint32_t)v35) - v34;
            v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
            v38 = as_f32((uint32_t)v37) - as_f32((uint32_t)v31);
            v39 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v38), insert128(v37, as_u32(v38), 0, 32), insert128(v37, as_u32(v38 + 6.2831855f), 0, 32)), insert128(v37, as_u32(v38 + -6.2831855f), 0, 32));
            v40 = *(float_u *)&g_149aa33f8;
            v41 = f32_fma(-v40, 0.017453292f, -0.0f);
            v42 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < v41), 0, 32), insert128(0x3c8efa35, as_u32(v41), 0, 32), (uint128_t)as_u32(f32_min_x86(v40 * 0.017453292f, as_f32((uint32_t)v39))));
            v43 = as_f32((uint32_t)v42) + as_f32((uint32_t)v31);
            v44 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v43), insert128(v42, as_u32(v43), 0, 32), insert128(v42, as_u32(v43 + 6.2831855f), 0, 32)), insert128(v42, as_u32(v43 + -6.2831855f), 0, 32)));
            v45 = (uint128_t)as_u32(v44 * 0.63661975f);
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v48 = v_ftosi_rtz32x4(v_fadd32x4(v46, v47));
            v49 = v_sitof32x4(v48);
            v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)));
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
            v53 = v48 & u128(0x100000001, 0x100000001);
            v54 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = v_select32x4(v_eq32x4(v53, 0), v52, v54);
            v56 = v_select32x4(v_sub32x4(0, v53), v52, v54);
            v57 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
            v58 = v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v58, 4, 1, 2, 3), v57, 0, 4, 1, 5);
            *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(0, v57 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v58, 0, 4, 1, 5);
            *(uint64_u *)(a1 + 32) = 0;
            *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
        }
    } else {
        v59 = *(v256_u *)a3;
        *(v256_u *)(a1 + 32) = *(v256_u *)(a3 + 32);
        *(v256_u *)a1 = v59;
    }
    return;
}
