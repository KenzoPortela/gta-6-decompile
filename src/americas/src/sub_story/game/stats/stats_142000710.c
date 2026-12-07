#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142000710.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"

int8_t sub_142000710(void *a1, struct s_142000710_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    float v2;
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;

    local_d8 = *(uint128_t *)((void *)a2 + 48);
    v1 = sub_140039840(&local_d8, &local_e9, &local_e8, 0.0, 4);
    if (local_e9 == 1) {
        v2 = as_f32((uint32_t)v1) - a2->f0x38_f32;
        if (4.0f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            v3 = local_e8;
            v4 = *(uint128_t *)((void *)a2 + 32);
            v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (as_f32((uint32_t)v8) > 1e-6f) {
                v9 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
                v14 = rsqrtps(v13);
                v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                v16 = v_fmul32x4(v11, v11);
                v17 = v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
                v19 = rsqrtps(v8);
                v20 = *(uint128_t *)((void *)a2 + 16);
                v21 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v5);
                v22 = *(uint128_t *)a2;
                v23 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                v24 = v_shuffle32x4(v22, v4, 0, 4, 1, 5);
                v25 = (uint32_t)v21;
                v26 = *(uint128_t *)(a3 + 16);
                v27 = *(uint128_t *)(a3 + 32);
                v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v4, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v23, 0, 4, 1, 5))));
                v29 = *(uint128_t *)a3;
                v30 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
                v31 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
                v32 = (uint32_t)v28;
                v33 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v29, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v31, v30, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v31, v30, 0, 4, 1, 5))));
                v34 = (uint32_t)v33;
                v35 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
                v38 = v_sitof32x4(v37);
                v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
                v40 = v_fmul32x4(v39, v39);
                v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v42 = v37 & u128(0x100000001, 0x100000001);
                v43 = v_fmuladd32x4(v_fmul32x4(v39, v40), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
                v44 = v_select32x4(v_eq32x4(v42, 0), v43, v41);
                v45 = v_select32x4(v_sub32x4(0, v42), v43, v41);
                v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
                v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
                v48 = v_fmul32x4(v46, v33);
                v49 = v_fmuladd32x4(v_fneg32x4(v33), v46, u128(0x8000000080000000, 0x8000000080000000));
                v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
                v51 = v_shuffle32x4(v48, v49, 0, 5, 2, 3);
                *(uint128_t *)a1 = v_fmuladd32x4(v50, v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 4), v47, 4, 1, 2, 3));
                *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v50, v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v33), v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 2, 4, 4), v47, 0, 5, 2, 3));
                *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v50, v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v33), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v48, 0, 0, 5, 4), v48, 2, 0, 6, 4), v47, 0, 1, 6, 3));
                return 1;
            }
        }
    }
    return 0;
}
