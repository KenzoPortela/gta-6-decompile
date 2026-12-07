#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141180580.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_141180580(void *a1, struct s_141180580_1 *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;

    v1 = a1 + 464;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a1 + 480;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(v2 + 8) = 0;
    v3 = a1 + 496;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f800000;
    v4 = a2->f0x4_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v8 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v10, 0), v13, v14);
    v16 = v_select32x4(v_sub32x4(0, v10), v13, v14);
    v17 = v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0);
    v18 = v_select32x4(v17, v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v18, 0x3f80000000000000);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v18, 0x3f800000);
    v22 = v_fmul32x4(v18, u128(0x3f800000, 0x0));
    v23 = v_fmul32x4(v20, 0x3f800000);
    v24 = v_shuffle32x4(v20, v20, 2, 3, 4, 7);
    v25 = v_shuffle32x4(v23, v23, 2, 3, 4, 7);
    v26 = v_fmul32x4(0, v24);
    v27 = v_fmul32x4(v24, 0x3f800000);
    v28 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v21, v25), 0, 1, 3), v_fsub32x4(v25, v21), 0, 2, 4, 5);
    *(uint128_t *)v1 = v28;
    v29 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v26, v19), u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 1, 5, 7), v_fsub32x4(v26, v19), 0, 2, 4, 5);
    v30 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v22, v27), 0, 1, 3), v_fsub32x4(v27, v22), 0, 2, 4, 5);
    *(uint128_t *)v2 = v29;
    *(uint128_t *)v3 = v30;
    v31 = (uint128_t)as_u32(a2->f0x0_f32 * 0.63661975f);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = a2->f0x0_32;
    v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v35 = v_sitof32x4(v34);
    v36 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v35, v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v33, v33, 0, 0, 0, 0)));
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
    v39 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v34 & u128(0x100000001, 0x100000001);
    v41 = v_select32x4(v_eq32x4(v40, 0), v38, v39);
    v42 = v_select32x4(v_sub32x4(0, v40), v38, v39);
    v43 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v34, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_fmul32x4(v43, v28);
    v46 = v_fmul32x4(v28, v44);
    v47 = v_shuffle32x4(v46, v46, 3, 2, 5, 7);
    v48 = v_fadd32x4(v45, v47);
    v49 = v_fmul32x4(v29, v44);
    v50 = v_fmul32x4(v30, v44);
    v51 = v_shuffle32x4(insert128(v28, (uint64_t)v48, 64, 64), v_fsub32x4(v47, v45), 0, 1, 6, 3);
    v52 = v_fmul32x4(v43, v29);
    v53 = v_shuffle32x4(v49, v49, 3, 2, 5, 7);
    v54 = v_shuffle32x4(v50, v50, 3, 2, 5, 7);
    v55 = v_fadd32x4(v52, v53);
    v56 = v_shuffle32x4(insert128(v29, (uint64_t)v55, 64, 64), v_fsub32x4(v53, v52), 0, 1, 6, 3);
    v57 = v_fmul32x4(v43, v30);
    v58 = v_shuffle32x4(v56, v56, 0, 2, 7, 7);
    v59 = v_fadd32x4(v54, v57);
    v60 = v_shuffle32x4(insert128(v30, (uint64_t)v59, 64, 64), v_fsub32x4(v54, v57), 0, 1, 6, 3);
    v61 = v_shuffle32x4(v51, v51, 0, 2, 7, 7);
    v62 = v_shuffle32x4(v60, v60, 0, 2, 7, 7);
    *(uint128_t *)v1 = v61;
    *(uint128_t *)v2 = v58;
    *(uint128_t *)v3 = v62;
    v63 = a2->f0x8_32;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v64));
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = v_ftosi_rtz32x4(v_fadd32x4(v66, (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v68 = v_sitof32x4(v67);
    v69 = v_fmuladd32x4(v68, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v64));
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
    v73 = v67 & u128(0x100000001, 0x100000001);
    v74 = v_select32x4(v_eq32x4(v73, 0), v72, v71);
    v75 = v_select32x4(v_sub32x4(0, v73), v72, v71);
    v76 = v_select32x4(v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v77 = v_select32x4(v_eq32x4(v_sub32x4(v67, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
    v78 = v_fmul32x4(v61, v77);
    v79 = v_fmul32x4(v76, v61);
    v80 = v_shuffle32x4(v78, v78, 1, 0, 7, 7);
    v81 = v_fadd32x4(v80, v79);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v80, v79), v81, 0, 4, 1, 5), v_shuffle32x4(v48, v81, 1, 1, 5, 5), 2, 1, 4, 6);
    v82 = v_fmul32x4(v58, v77);
    v83 = v_fmul32x4(v76, v58);
    v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
    v85 = v_fadd32x4(v84, v83);
    v86 = v_fmul32x4(v76, v62);
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v84, v83), v85, 0, 4, 1, 5), v_shuffle32x4(v55, v85, 1, 1, 5, 5), 2, 1, 4, 6);
    v87 = v_fmul32x4(v62, v77);
    v88 = v_shuffle32x4(v87, v87, 1, 0, 7, 7);
    v89 = v_fadd32x4(v88, v86);
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v88, v86), v89, 0, 4, 1, 5), v_shuffle32x4(v59, v89, 1, 1, 5, 5), 2, 1, 4, 6);
    return;
}
