#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"

uint128_t class_1465368d0::vf21(void *a2, void *a3, void *a4)
{
    struct class_1465368d0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)self)) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = v_ftosi_rtz32x4(v_fadd32x4(v2, (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v4 = v_sitof32x4(v3);
    v5 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v4, v_fmuladd32x4(v4, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v_fmul32x4(v6, v5), v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v5);
    v8 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v3 & u128(0x100000001, 0x100000001);
    v10 = v_select32x4(v_eq32x4(v9, 0), v7, v8);
    v11 = v_select32x4(v_sub32x4(0, v9), v7, v8);
    v12 = v_select32x4(v_eq32x4(v3 & u128(0x200000002, 0x200000002), 0), v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000));
    v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v3, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_shuffle32x4(v14, v12, 2, 6, 3, 7);
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v19 = (uint32_t)v12;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmul32x4(v15, v_shuffle32x4(v12, v14, 1, 1, 5, 4));
    v22 = v_fmuladd32x4(v18, v17, v_fmul32x4(v21, v20));
    v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v21, v17));
    v24 = *(uint128_t *)a2;
    v25 = v_fmul32x4(v24, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v27 = v_sitof32x4(v26);
    v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_fmuladd32x4(v_fmul32x4(v28, v29), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
    v32 = v26 & u128(0x100000001, 0x100000001);
    v33 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
    v34 = v_fmul32x4(v15, v_shuffle32x4(v14, v13, 1, 1, 5, 4));
    v35 = v_select32x4(v_sub32x4(0, v32), v31, v30);
    *(uint128_t *)a4 = 0;
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v26, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 7), 0x3f800000);
    v39 = v_fsub32x4(v38, v36);
    v40 = v_fadd32x4(v36, v38);
    v41 = v_shuffle32x4(v40, v39, 0, 5, 2, 3);
    v42 = v_shuffle32x4(v41, v41, 1, 0, 6, 7);
    v43 = self->f0x38_32;
    v44 = v_shuffle32x4(v40, v39 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    v45 = self->f0x30_32;
    v46 = self->f0x34_32;
    v47 = v_fmuladd32x4(v23, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v48 = v_fmul32x4(v47, v44);
    v49 = v_fmul32x4(v47, v42);
    v50 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
    v51 = v_fmax_x86_32x4(0, v_shuffle32x4(v50, v50, 0, 2, 4, 4));
    *(uint128_t *)a4 = v51;
    v52 = v_fmul32x4(*(uint128_t *)&self->f0x30_32, u128(0xbf8000003f800000, 0x3f800000bf800000));
    v53 = (uint32_t)v52;
    v54 = v_fmuladd32x4(v23, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    v55 = v_fmul32x4(v54, v44);
    v56 = v_fmul32x4(v54, v42);
    v57 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
    v58 = v_fmax_x86_32x4(v51, v_shuffle32x4(v57, v57, 0, 2, 4, 4));
    *(uint128_t *)a4 = v58;
    v59 = v_fmul32x4(*(uint128_t *)&self->f0x30_32, u128(0x3f8000003f800000, 0xbf8000003f800000));
    v60 = (uint32_t)v59;
    v61 = v_fmuladd32x4(v23, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
    v62 = v_fmul32x4(v61, v44);
    v63 = v_fmul32x4(v61, v42);
    v64 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
    v65 = v_fmax_x86_32x4(v58, v_shuffle32x4(v64, v64, 0, 2, 4, 4));
    *(uint128_t *)a4 = v65;
    v66 = v_fmul32x4(*(uint128_t *)&self->f0x30_32, u128(0xbf8000003f800000, 0xbf800000bf800000));
    v67 = (uint32_t)v66;
    v68 = v_fmuladd32x4(v23, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
    v69 = v_fmul32x4(v68, v44);
    v70 = v_fmul32x4(v68, v42);
    v71 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
    v72 = v_fmax_x86_32x4(v65, v_shuffle32x4(v71, v71, 0, 2, 4, 4));
    *(uint128_t *)a4 = v72;
    v73 = v_fmul32x4(*(uint128_t *)&self->f0x30_32, u128(0x3f800000bf800000, 0x3f8000003f800000));
    v74 = (uint32_t)v73;
    v75 = v_fmuladd32x4(v23, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v76 = v_fmul32x4(v75, v44);
    v77 = v_fmul32x4(v75, v42);
    v78 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    v79 = v_fmax_x86_32x4(v72, v_shuffle32x4(v78, v78, 0, 2, 4, 4));
    *(uint128_t *)a4 = v79;
    v80 = v_fmul32x4(*(uint128_t *)&self->f0x30_32, u128(0xbf800000bf800000, 0x3f800000bf800000));
    v81 = (uint32_t)v80;
    v82 = v_fmuladd32x4(v23, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v83 = v_fmul32x4(v82, v44);
    v84 = v_fmul32x4(v82, v42);
    v85 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
    v86 = v_fmax_x86_32x4(v79, v_shuffle32x4(v85, v85, 0, 2, 4, 4));
    *(uint128_t *)a4 = v86;
    v87 = v_fmul32x4(*(uint128_t *)&self->f0x30_32, u128(0x3f800000bf800000, 0xbf8000003f800000));
    v88 = (uint32_t)v87;
    v89 = v_fmuladd32x4(v23, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
    v90 = v_fmul32x4(v89, v44);
    v91 = v_fmul32x4(v89, v42);
    v92 = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
    v93 = v_fmax_x86_32x4(v86, v_shuffle32x4(v92, v92, 0, 2, 4, 4));
    *(uint128_t *)a4 = v93;
    v94 = self->f0x30_32;
    v95 = self->f0x34_32;
    v96 = self->f0x38_32;
    v97 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v22, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v94, v94, 0, 0, 0, 0)))));
    v98 = v_fmul32x4(v97, v44);
    v99 = v_fmul32x4(v97, v42);
    v100 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
    v101 = v_fmax_x86_32x4(v93, v_shuffle32x4(v100, v100, 0, 2, 4, 4));
    *(uint128_t *)a4 = v101;
    v102 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v102;
    return v102;
}
