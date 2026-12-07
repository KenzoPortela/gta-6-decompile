#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528aaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"

int8_t sub_14528aaa0(struct s_14528aaa0_0 *a1, int32_t a2, uint32_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6, v7;
    uint128_t v3, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v71;
    struct s_144f53410_0 *v4;
    uint8_t v5, v72;
    void *v9, *v58, *v70;
    uint8_t local_b8[48];

    if (a2 > -1) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 168);
        if (v1 != (uint64_t)class_1462e6510__vf21) {
            v2 = ((fn_t)v1)(a1, class_1462e6510__vf21);
            v3 = __clobbered_xmm3;
        } else {
            v2 = ((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)a1, 160);
            v3 = a4;
        }
        v4 = (struct s_144f53410_0 *)sub_144e258f0(a1);
        if (v2 == 0 || v4 == NULL) {
            return 0;
        }
        v5 = a6;
        v6 = sub_144da1090(v2, (uint32_t)a2, local_b8);
        sub_144f53410(v4, (uint32_t)a2, local_b8, v3);
        if (v5 == 0) {
            v7 = (uint64_t)local_b8;
        } else {
            v7 = v6;
        }
        v8 = *(uint128_t *)v7;
        v9 = (void *)a7;
        if (a3 != 4) {
            if (a3 > 5) {
                v10 = __clobbered_xmm1;
                goto L_b11;
            }
            switch ((uint64_t)a3) {
            case 0:
                v11 = v_shuffle32x4(a4, a4, 0, -1, -1, 4);
                break;
            case 1:
                v11 = v_shuffle32x4(v8, a4, -1, 4, -1, -1);
                break;
            case 2:
                v11 = v_shuffle32x4(v8, a4, -1, -1, 4, -1);
                break;
            case 3:
                v12 = v_shuffle32x4(a4, a4, 0, -1, -1, 4);
                goto L_b10;
            case 4:
                v10 = __clobbered_xmm1;
                goto L_b11;
            case 5:
                v12 = v_shuffle32x4(v8, a4, -1, -1, 4, -1);
                goto L_b10;
            default:
                __unreachable();
            }
            v13 = v_fmul32x4(v11, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v26 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
            v27 = (uint32_t)v24;
            v28 = (uint32_t)v26;
            v29 = v_shuffle32x4(v24, v26, 2, 2, 6, 6);
            v30 = v_shuffle32x4(v26, v24, 2, 2, 6, 6);
            v31 = v_shuffle32x4(v25, v8, 0, 5, 2, 7);
            v32 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v26, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v29, v29, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 1, 1, 5, 5)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v33 = (uint32_t)v32;
            v34 = v_shuffle32x4(v25, v8, 4, 1, 2, 7);
            v35 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle64x2(v8, v25, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v8))));
            goto L_b12;
        }
        v12 = v_shuffle32x4(v8, a4, -1, 4, -1, -1);
    L_b10:
        v36 = v_fmul32x4(v12, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
        v39 = v_sitof32x4(v38);
        v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v43 = v38 & u128(0x100000001, 0x100000001);
        v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
        v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = (uint32_t)v47;
        v50 = (uint32_t)v48;
        v51 = v_shuffle32x4(v48, v47, 2, 2, 6, 6);
        v52 = v_shuffle32x4(v47, v48, 2, 2, 6, 6);
        v10 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v47, 1, 1, 5, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v_shuffle32x4(v51, v51, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v47, v48, 1, 1, 5, 5)), v_shuffle32x4(v52, v52, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    L_b11:
        v53 = (uint32_t)v8;
        v54 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v10, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v10, 4, 1, 2, 7);
        v35 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v10, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v10, v_shuffle32x4(v8, v8, 3, 3, 7, 7)))));
    L_b12:
        v57 = v_fmul32x4(v35, v35);
        v58 = (void *)a5;
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v35);
        *(uint128_t *)local_b8 = v62;
        if (v9 != NULL) {
            v63 = *(uint128_t *)v9;
            v64 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v66 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v64));
            v67 = v_fadd32x4(v66, v66);
            *(uint128_t *)&local_b8[16] = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v64)))), *(uint128_u *)(v6 + 16));
        }
        v68 = *(uint128_u *)local_b8;
        v69 = *(uint128_u *)&local_b8[16];
        v70 = v58 + 16;
        *(uint128_u *)v70 = *(uint128_u *)&local_b8[16];
        v71 = *(uint128_u *)&local_b8[32];
        *(uint128_u *)v58 = v68;
        *(uint128_u *)v70 = v69;
        *(uint128_u *)(v58 + 32) = v71;
        v72 = 1;
    } else {
        v72 = 0;
    }
    return v72;
}
