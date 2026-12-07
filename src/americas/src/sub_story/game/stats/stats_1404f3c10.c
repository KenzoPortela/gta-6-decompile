#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f3c10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd3e0.h"

void sub_1404f3c10(void *a1, int32_t a2, struct s_1404f3c10_2 *a3, struct s_144f64b10_0 *a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_1404f3c10_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = a2;
    v2 = *(uint16_u *)(a1 + (v1 << 1) + 2564);
    if (v2 == 0xffff) {
        return;
    }
    v3 = (struct s_1404f3c10_32 *)a5;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
    sub_1452dd3b0(a4, v2, local_c8);
    if (*(uint32_u *)(g_14abbea3c + (v1 << 3)) != 0) {
        v4 = sub_1452958d0(a3->f0x8_64, v2);
        if ((uint32_t)v4 != -1) {
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
            sub_1452dd3b0(a4, (uint32_t)v4, local_b8);
            v5 = *(uint128_t *)v3;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v3->f0xc_32;
            v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
            v14 = rsqrtps(v13);
            v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
            v16 = v_fmul32x4(v11, v11);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
            v19 = v_fadd32x4(v18, v18);
            v20 = v_fcmp_olt32x4(v19, 0);
            v21 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v19, v_select32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v19);
            v22 = v_fmul32x4(v21, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
            v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
            v25 = v_sitof32x4(v24);
            v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v21, u128(0x3e8000003e800000, 0x3e8000003e800000))));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v24 & u128(0x100000001, 0x100000001);
            v30 = *(uint32_u *)&local_b8[12];
            v31 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
            v32 = v_select32x4(v_eq32x4(v29, 0), v31, v28);
            v33 = v_select32x4(v_sub32x4(0, v29), v31, v28);
            v34 = *(uint32_u *)&local_c8[8];
            v35 = *(uint32_u *)&local_c8[12];
            v36 = *(uint32_u *)&local_c8[4];
            v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5)), v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = *(uint32_u *)local_c8;
            v40 = v_shuffle32x4(v38, v37, 0, 5, 2, 7);
            v41 = v_shuffle64x2(v37, v38, 1, 2);
            v42 = v_shuffle32x4(v38, v37, 4, 1, 2, 7);
            v43 = v_shuffle32x4(v40, v40, 3, 2, 5, 4);
            v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 6);
            v45 = *(uint32_u *)local_b8;
            v46 = *(uint32_u *)&local_b8[4];
            v47 = *(uint32_u *)&local_b8[8];
            *(uint128_t *)local_c8 = v_fmuladd32x4(v44, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
            *(uint128_t *)local_b8 = v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v37))));
            sub_1452dd3e0(a3, (uint32_t)v4, local_b8);
            sub_1452dd3e0(a3, v2, local_c8);
            return;
        }
    }
    v48 = *(uint128_t *)v3;
    v49 = *(uint32_u *)&local_c8[12];
    v50 = *(uint32_u *)local_c8;
    v51 = *(uint32_u *)&local_c8[4];
    v52 = *(uint32_u *)&local_c8[8];
    v53 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v54 = v_shuffle32x4(v53, v48, 0, 5, 2, 7);
    v55 = v_shuffle32x4(v53, v48, 4, 1, 2, 7);
    *(uint128_t *)local_c8 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(v48, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v48))));
    sub_1452dd3e0(a3, v2, local_c8);
    return;
}
