#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404d44b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

void sub_1404d44b0(struct s_1404d44b0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52;
    float v14, v15, v16, v17;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x140_32 + 0x2710 > v1) {
        v2 = *(uint128_t *)((void *)a1 + 240);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
            v3 = *(uint128_t *)((void *)a1 + 256);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v6, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            if ((v_fcmp_ugt32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v8 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
                v10 = rsqrtps(v9);
                v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
                v12 = v_fmul32x4(v6, v6);
                v13 = v_fmuladd32x4(v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v14 = *(float_u *)&g_14abbef4c;
                v15 = a1->f0x144_f32;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + -1e-5f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v6, v_fmuladd32x4(v_fneg32x4(v11), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v13))) & -(int32_t)!(1.0f <= as_f32((uint32_t)v7)));
                if (!(v16 > 0.0f)) {
                    if (!(0.0f > v16)) {
                        v17 = 0.0f;
                    } else {
                        v17 = v15 * as_f32(as_u32(v14) ^ 0x80000000);
                        if (v16 > v17) {
                            v17 = v16;
                        }
                    }
                } else {
                    v17 = v15 * v14;
                    if (v17 > v16) {
                        v17 = v16;
                    }
                }
                if (!(as_f32(as_u32(v17) & 0x7fffffff) > 1e-6f)) goto L_b5;
                v18 = v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v19 = (uint32_t)v18;
                v20 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58), v8), v_select32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v3);
                v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = (uint128_t)as_u32(v17 * 0.63661975f);
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v_ftosi_rtz32x4(v_fadd32x4((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v26));
                v28 = v_sitof32x4(v27);
                v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)));
                v30 = v_fmul32x4(v29, v29);
                v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
                v33 = v27 & u128(0x100000001, 0x100000001);
                v34 = v_select32x4(v_eq32x4(v33, 0), v32, v31);
                v35 = v_select32x4(v_sub32x4(0, v33), v32, v31);
                v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
                v37 = rsqrtps(v24);
                v38 = v_fmul32x4(v_fmul32x4(v37, v37), v24);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v38, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v21);
                v40 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
                v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
                v42 = v_fmul32x4(v36, v39);
                v43 = v_fmuladd32x4(v_fneg32x4(v39), v36, u128(0x8000000080000000, 0x8000000080000000));
                v44 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
                v45 = (uint32_t)v39;
                v46 = (uint32_t)v2;
                v47 = v_fmuladd32x4(v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v39), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 0, 5, 4), v42, 2, 0, 6, 4), v40, 0, 1, 6, 3)), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v39), v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 2, 4, 4), v40, 0, 5, 2, 3)), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v39), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v40, 4, 1, 2, 3)), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                *(uint128_t *)((void *)a1 + 240) = v47;
                goto L_b5;
            }
        }
    }
    v3 = *(uint128_t *)((void *)a1 + 256);
    v48 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v3), u128(0x3f800000, 0x0));
    *(uint128_t *)((void *)a1 + 240) = v52;
L_b5:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        a1->f0x140_32 = v1;
    }
    return;
}
