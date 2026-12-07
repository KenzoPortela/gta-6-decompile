#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013e830.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"

int32_t sub_14013e830(uint32_t a1, struct s_144eb9160_0 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    void *v2;
    uint128_t local_a8;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a5;
    __unknown("unlifted vcvtph2ps mem=read",   a2,   &v3);
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)(v2 + 16);
    v6 = v_fmul32x4(v1, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v7 = *(uint128_t *)(v2 + 32);
    v8 = v_shuffle32x4(v4, v7, 0, 4, 1, 5);
    v9 = v_fmul32x4(v3, v_shuffle32x4(v3, v3, 3, 3, 7, 7));
    v10 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v11 = (uint32_t)v9;
    v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v7, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v8, v10, 0, 4, 1, 5))));
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 != 2) {
                v13 = 0;
            } else {
                v14 = v_fmul32x4(v1, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
                v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
                v17 = v_sitof32x4(v16);
                v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
                v19 = v_fmul32x4(v18, v18);
                v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                v21 = v16 & u128(0x100000001, 0x100000001);
                v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
                v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
                v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
                v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
                v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
                v28 = v_fadd32x4(v26, v27);
                v13 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v26), v28, 0, 4, 1, 5), v_shuffle32x4(v12, v28, 2, 1, 5, 7), 2, 1, 4, 6);
            }
        } else {
            v29 = v_fmul32x4(v1, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
            v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
            v32 = v_sitof32x4(v31);
            v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
            v36 = v31 & u128(0x100000001, 0x100000001);
            v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
            v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
            v40 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
            v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
            v42 = v_shuffle32x4(v40, v40, 2, 3, 4, 7);
            v13 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v41, v42), v12, 2, 1, 5, 7), v_fsub32x4(v42, v41), 0, 2, 4, 5);
        }
    } else {
        v43 = v_fmul32x4(v1, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
        v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v45 = v_ftosi_rtz32x4(v_fadd32x4(v44, v43));
        v46 = v_sitof32x4(v45);
        v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
        v50 = v45 & u128(0x100000001, 0x100000001);
        v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
        v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
        v54 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
        v55 = v_fmul32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
        v56 = v_shuffle32x4(v54, v54, 3, 2, 5, 7);
        v57 = v_shuffle32x4(insert128(v12, (uint64_t)v_fadd32x4(v55, v56), 64, 64), v_fsub32x4(v56, v55), 0, 1, 6, 3);
        v13 = v_shuffle32x4(v57, v57, 0, 2, 7, 7);
    }
    if (((uint8_t)a1 & 1) != 0) {
        v58 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = *(uint128_t *)(v2 + 64);
        v63 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v65 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v63, v_shuffle32x4(v13, v13, 1, 2, 4, 7)));
        v66 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v64));
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v13 = v_fmul32x4(v_fmul32x4(v66, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
    }
    v71 = (uint32_t)v13;
    local_a8 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v5, v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v4)));
    sub_144eb9160(a2, &local_a8);
    return a1;
}
