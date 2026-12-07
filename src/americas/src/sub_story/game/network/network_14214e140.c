#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214e140.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_14214e140(struct s_145027180_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    float v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = *(uint128_t *)a4;
    v4 = sub_145027180(a1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0 && v2 == 0) {
        v5 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, v3)) & 7) != 0) {
            v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v4) * v1);
            v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
            v14 = v_fmul32x4(v9, v9);
            v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v16 = v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v13));
            v17 = v_fmul32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
            if ((v_fcmp_uge32x4(v16, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v18 = v_fmul32x4(v17, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v19 = v_ftosi_rtz32x4(v_fadd32x4((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v18));
                v20 = v_sitof32x4(v19);
                v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v22 = v_fmul32x4(v21, v21);
                v23 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
                v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
                v26 = v19 & u128(0x100000001, 0x100000001);
                v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
                v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
                v29 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
                v30 = v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v23);
                v31 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v30);
                v32 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v35, v_fmul32x4(v36, v36)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v31)), v32, 0, 1, 2, 7);
                v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                v39 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
                v40 = v_fmuladd32x4(v39, v23, v_fmul32x4(v29, v38));
                v41 = v_fadd32x4(v40, v40);
                v42 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v32, v32, 3, 3, 7, 7), v3), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45), v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), u128(0x3f800000, 0x0));
                return;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}
