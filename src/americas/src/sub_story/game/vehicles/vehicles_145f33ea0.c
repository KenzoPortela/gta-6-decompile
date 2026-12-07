#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33ea0.h"

void sub_145f33ea0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124;
    uint32_t v2;

    v1 = *(uint128_t *)a2;
    v2 = a3 - 1;
    if (__builtin_expect(!!(v2 < 5), 0)) {
        switch ((uint64_t)v2) {
        case 0:
            v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
            v6 = v_sitof32x4(v5);
            v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
            v8 = v_fmul32x4(v7, v7);
            v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
            v10 = v5 & u128(0x100000001, 0x100000001);
            v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
            v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
            v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
            v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
            v16 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v17 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v18 = (uint32_t)v15;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_shuffle32x4(v15, v14, 1, 1, 5, 5);
            v21 = (uint32_t)v14;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v20, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 2, 7);
            v24 = pshufb(v20, u128(0x8080808007060504, 0x808080800f0e0d0c));
            v25 = v_fmul32x4(v23, v_shuffle32x4(v16, v17, 0, 4, 1, 5));
            *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5), u128(0xbf800000bf800000, 0x3f8000003f800000)), v23);
            *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_fneg32x4(v25), v_fmul32x4(v19, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(v24, v22));
            v26 = v_fmuladd32x4(v25, v_fmul32x4(v22, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(v24, v19));
            break;
        case 1:
            v27 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
            v30 = v_sitof32x4(v29);
            v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
            v34 = v29 & u128(0x100000001, 0x100000001);
            v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
            v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
            v38 = v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            v39 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
            v40 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
            v41 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
            v42 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
            v43 = v_shuffle32x4(v42, 0x3f800000, 1, 0, 4, 4);
            v44 = v_fmul32x4(v_shuffle32x4(v39, v38, 0, 0, 4, 4), v43);
            *(uint128_t *)a1 = v_fmuladd32x4(v44, v_fmul32x4(v40, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v42, v41));
            *(uint128_t *)(a1 + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v39, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v43);
            v26 = v_fmuladd32x4(v_fneg32x4(v44), v_fmul32x4(v41, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v40, v42));
            break;
        case 2:
            v45 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
            v48 = v_sitof32x4(v47);
            v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
            v52 = v47 & u128(0x100000001, 0x100000001);
            v53 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_select32x4(v_eq32x4(v52, 0), v51, v53);
            v55 = v_select32x4(v_sub32x4(0, v52), v51, v53);
            v56 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
            v57 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
            v58 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
            v59 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
            v60 = v_shuffle32x4(v56, v57, 0, 0, 4, 4);
            v61 = v_shuffle32x4(v_shuffle32x4(0x3f800000, v56, 0, 4, 1, 5), v_shuffle32x4(v57, 0x3f800000, 0, 4, 2, 3), 0, 4, 1, 5);
            v62 = v_fmul32x4(v_shuffle32x4(v59, v58, 0, 5, 6, 3), v61);
            *(uint128_t *)a1 = v_fmuladd32x4(v60, v_fmul32x4(v_shuffle32x4(v56, v56, -1, 1, 5, -1), u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v62, v_shuffle32x4(v57, v57, 1, 1, 5, 5)));
            *(uint128_t *)(a1 + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v59, 0, 5, 6, 3), u128(0x3f8000003f800000, 0x3f800000bf800000)), v61);
            v26 = v_fmuladd32x4(v60, v_fmul32x4(v_shuffle32x4(v57, v57, -1, 1, 5, -1), u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v62, v_shuffle32x4(v56, v56, 1, 1, 5, 5)));
            break;
        case 3:
            v63 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v64 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, v64));
            v66 = v_sitof32x4(v65);
            v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
            v68 = v_fmul32x4(v67, v67);
            v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
            v70 = v65 & u128(0x100000001, 0x100000001);
            v71 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v72 = v_select32x4(v_eq32x4(v70, 0), v69, v71);
            v73 = v_select32x4(v_sub32x4(0, v70), v69, v71);
            v74 = v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
            v75 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v64, v64)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
            v76 = (uint32_t)v74;
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = (uint32_t)v75;
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = v_shuffle32x4(v_shuffle32x4(v75, v74, 1, 1, 5, 5), 0, 0, 5, 2, 7);
            v81 = v_shuffle32x4(v_shuffle32x4(v74, v75, 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7);
            v82 = v_fmul32x4(v_shuffle32x4(v77, v79, 0, 4, 1, 5), v81);
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 6, -1, 2, -1), v_fmul32x4(v80, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v82, v_shuffle32x4(v74, v74, 2, 2, 6, 6)));
            *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_shuffle32x4(v74, v74, 6, -1, 2, -1), v_fmul32x4(v80, u128(0x3f8000003f800000, 0x3f800000bf800000)), v_fmul32x4(v82, v_shuffle32x4(v75, v75, 2, 2, 6, 6)));
            v26 = v_fmul32x4(v_shuffle32x4(v79, v77, 0, 4, 1, 5), v_fmul32x4(v81, u128(0xbf8000003f800000, 0xbf8000003f800000)));
            break;
        case 4:
            v83 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v84 = (v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v85 = v_ftosi_rtz32x4(v_fadd32x4(v83, v84));
            v86 = v_sitof32x4(v85);
            v87 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
            v88 = v_fmul32x4(v87, v87);
            v89 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v90 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
            v91 = v85 & u128(0x100000001, 0x100000001);
            v92 = v_select32x4(v_eq32x4(v91, 0), v90, v89);
            v93 = v_select32x4(v_sub32x4(0, v91), v90, v89);
            v94 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
            v95 = v_select32x4(v_eq32x4(v_sub32x4(v85, v_eq32x4(v84, v84)) & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
            v96 = v_shuffle32x4(v94, v94, 1, 1, 5, 5);
            v97 = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
            v98 = v_shuffle32x4(v95, v95, 1, 1, 5, 5);
            v99 = v_shuffle32x4(v94, v94, 2, 2, 6, 6);
            v100 = v_shuffle32x4(v_shuffle32x4(0, v94, 0, 4, 1, 5), v95, 0, 4, 1, 5);
            v101 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v94, v95, 0, 4, 1, 5), v98), v94, 0, 1, 2, 5);
            v102 = v_shuffle32x4(v_shuffle32x4(v98, v_fmul32x4(v96, v95), 0, 4, 1, 5), v_fmul32x4(v96, v94), 0, 4, 1, 5);
            *(uint128_t *)a1 = v_fmuladd32x4(v102, v_fmul32x4(v97, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v100, v99));
            *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_fneg32x4(v102), v_fmul32x4(v99, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v100, v97));
            v26 = v_fmul32x4(v_shuffle32x4(v101, v101, 3, 0, 5, 6), u128(0xbf8000003f800000, 0xbf8000003f800000));
            break;
        default:
            __unreachable();
        }
    } else {
        v103 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
        v104 = v_fmul32x4(v103, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v105 = (v104 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v106 = v_ftosi_rtz32x4(v_fadd32x4(v104, v105));
        v107 = v_sitof32x4(v106);
        v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v103));
        v109 = v_fmul32x4(v108, v108);
        v110 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
        v111 = v106 & u128(0x100000001, 0x100000001);
        v112 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v113 = v_select32x4(v_eq32x4(v111, 0), v110, v112);
        v114 = v_select32x4(v_sub32x4(0, v111), v110, v112);
        v115 = v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
        v116 = v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v105, v105)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
        v117 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
        v118 = v_shuffle32x4(v116, v115, 2, 6, 3, 7);
        v119 = v_shuffle32x4(v_shuffle32x4(v117, v116, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v120 = (uint32_t)v115;
        v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        v122 = (uint32_t)v116;
        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
        v124 = v_fmul32x4(v118, v_shuffle32x4(v115, v116, 1, 1, 5, 4));
        *(uint128_t *)a1 = v_fmul32x4(v118, v_shuffle32x4(v116, v117, 1, 1, 5, 4));
        *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v119, v123, v_fmul32x4(v124, v121));
        v26 = v_fmuladd32x4(v_fneg32x4(v121), v119, v_fmul32x4(v124, v123));
    }
    *(uint128_t *)(a1 + 32) = v26;
    return;
}
