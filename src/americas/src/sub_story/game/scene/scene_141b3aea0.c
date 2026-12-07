#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"

void sub_141b3aea0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;
    int32_t v3;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = a3 - 1;
        if (!(v3 > 4)) {
            switch ((uint64_t)v3) {
            case 0:
                v4 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
                v7 = v_sitof32x4(v6);
                v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
                v9 = v_fmul32x4(v8, v8);
                v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
                v11 = v6 & u128(0x100000001, 0x100000001);
                v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
                v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
                v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
                v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
                v17 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
                v18 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
                v19 = (uint32_t)v16;
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_shuffle32x4(v16, v15, 1, 1, 5, 5);
                v22 = (uint32_t)v15;
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = v_shuffle32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 2, 7);
                v25 = pshufb(v21, u128(0x8080808007060504, 0x808080800f0e0d0c));
                v26 = v_fmul32x4(v24, v_shuffle32x4(v17, v18, 0, 4, 1, 5));
                *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v17, 0, 4, 1, 5), u128(0xbf800000bf800000, 0x3f8000003f800000)), v24);
                *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_fneg32x4(v26), v_fmul32x4(u128(0xbf800000bf800000, 0xbf8000003f800000), v20), v_fmul32x4(v25, v23));
                v27 = v_fmuladd32x4(v26, v_fmul32x4(u128(0xbf800000bf800000, 0xbf8000003f800000), v23), v_fmul32x4(v25, v20));
                break;
            case 1:
                v28 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
                v31 = v_sitof32x4(v30);
                v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
                v33 = v_fmul32x4(v32, v32);
                v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                v35 = v30 & u128(0x100000001, 0x100000001);
                v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
                v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
                v39 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
                v40 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                v41 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
                v42 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                v43 = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
                v44 = v_shuffle32x4(v43, 0x3f800000, 1, 0, 4, 4);
                v45 = v_fmul32x4(v_shuffle32x4(v40, v39, 0, 0, 4, 4), v44);
                *(uint128_t *)a1 = v_fmuladd32x4(v45, v_fmul32x4(v41, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v43, v42));
                *(uint128_t *)(a1 + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v40, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v44);
                v27 = v_fmuladd32x4(v_fneg32x4(v45), v_fmul32x4(v42, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v41, v43));
                break;
            case 2:
                v46 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v48 = v_ftosi_rtz32x4(v_fadd32x4(v46, v47));
                v49 = v_sitof32x4(v48);
                v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
                v51 = v_fmul32x4(v50, v50);
                v52 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
                v53 = v48 & u128(0x100000001, 0x100000001);
                v54 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v55 = v_select32x4(v_eq32x4(v53, 0), v52, v54);
                v56 = v_select32x4(v_sub32x4(0, v53), v52, v54);
                v57 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
                v58 = v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
                v59 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                v60 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
                v61 = v_shuffle32x4(v57, v58, 0, 0, 4, 4);
                v62 = v_shuffle32x4(v_shuffle32x4(0x3f800000, v57, 0, 4, 1, 5), v_shuffle32x4(v58, 0x3f800000, 0, 4, 2, 3), 0, 4, 1, 5);
                v63 = v_fmul32x4(v_shuffle32x4(v60, v59, 0, 5, 6, 3), v62);
                *(uint128_t *)a1 = v_fmuladd32x4(v61, v_fmul32x4(v_shuffle32x4(v57, v57, -1, 1, 5, -1), u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v63, v_shuffle32x4(v58, v58, 1, 1, 5, 5)));
                *(uint128_t *)(a1 + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v60, 0, 5, 6, 3), u128(0x3f8000003f800000, 0x3f800000bf800000)), v62);
                *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v61, v_fmul32x4(v_shuffle32x4(v58, v58, -1, 1, 5, -1), u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v63, v_shuffle32x4(v57, v57, 1, 1, 5, 5)));
                *(uint128_t *)(a1 + 48) = v1;
                return;
            case 3:
                v64 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
                v67 = v_sitof32x4(v66);
                v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
                v69 = v_fmul32x4(v68, v68);
                v70 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
                v71 = v66 & u128(0x100000001, 0x100000001);
                v72 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v73 = v_select32x4(v_eq32x4(v71, 0), v70, v72);
                v74 = v_select32x4(v_sub32x4(0, v71), v70, v72);
                v75 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
                v76 = v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
                v77 = (uint32_t)v75;
                v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                v79 = (uint32_t)v76;
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = v_shuffle32x4(v_shuffle32x4(v76, v75, 1, 1, 5, 5), 0, 0, 5, 2, 7);
                v82 = v_shuffle32x4(v_shuffle32x4(v75, v76, 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7);
                v83 = v_fmul32x4(v_shuffle32x4(v78, v80, 0, 4, 1, 5), v82);
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 6, -1, 2, -1), v_fmul32x4(v81, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v83, v_shuffle32x4(v75, v75, 2, 2, 6, 6)));
                *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_shuffle32x4(v75, v75, 6, -1, 2, -1), v_fmul32x4(v81, u128(0x3f8000003f800000, 0x3f800000bf800000)), v_fmul32x4(v83, v_shuffle32x4(v76, v76, 2, 2, 6, 6)));
                v27 = v_fmul32x4(v_shuffle32x4(v80, v78, 0, 4, 1, 5), v_fmul32x4(v82, u128(0xbf8000003f800000, 0xbf8000003f800000)));
                break;
            case 4:
                v84 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v85 = (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v86 = v_ftosi_rtz32x4(v_fadd32x4(v84, v85));
                v87 = v_sitof32x4(v86);
                v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
                v89 = v_fmul32x4(v88, v88);
                v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v91 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
                v92 = v86 & u128(0x100000001, 0x100000001);
                v93 = v_select32x4(v_eq32x4(v92, 0), v91, v90);
                v94 = v_select32x4(v_sub32x4(0, v92), v91, v90);
                v95 = v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
                v96 = v_select32x4(v_eq32x4(v_sub32x4(v86, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
                v97 = v_shuffle32x4(v95, v95, 1, 1, 5, 5);
                v98 = v_shuffle32x4(v96, v96, 2, 2, 6, 6);
                v99 = v_shuffle32x4(v96, v96, 1, 1, 5, 5);
                v100 = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
                v101 = v_shuffle32x4(v_shuffle32x4(0, v95, 0, 4, 1, 5), v96, 0, 4, 1, 5);
                v102 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v95, v96, 0, 4, 1, 5), v99), v95, 0, 1, 2, 5);
                v103 = v_shuffle32x4(v_shuffle32x4(v99, v_fmul32x4(v97, v96), 0, 4, 1, 5), v_fmul32x4(v97, v95), 0, 4, 1, 5);
                *(uint128_t *)a1 = v_fmuladd32x4(v103, v_fmul32x4(v98, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v101, v100));
                *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_fneg32x4(v103), v_fmul32x4(v100, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v101, v98));
                v27 = v_fmul32x4(v_shuffle32x4(v102, v102, 3, 0, 5, 6), u128(0xbf8000003f800000, 0xbf8000003f800000));
                break;
            default:
                __unreachable();
            }
            *(uint128_t *)(a1 + 32) = v27;
        } else {
            *(uint64_u *)a1 = 0x3f800000;
            *(uint64_u *)(a1 + 8) = 0;
            *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
            *(uint64_u *)(a1 + 24) = 0;
            *(uint64_u *)(a1 + 32) = 0;
            *(uint64_u *)(a1 + 40) = 0x3f800000;
            v1 = 0;
        }
    } else {
        v104 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        v105 = v_fmul32x4(v104, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v106 = (v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v107 = v_ftosi_rtz32x4(v_fadd32x4(v105, v106));
        v108 = v_sitof32x4(v107);
        v109 = v_fmuladd32x4(v108, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v104));
        v110 = v_fmul32x4(v109, v109);
        v111 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
        v112 = v107 & u128(0x100000001, 0x100000001);
        v113 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v114 = v_select32x4(v_eq32x4(v112, 0), v111, v113);
        v115 = v_select32x4(v_sub32x4(0, v112), v111, v113);
        v116 = v_select32x4(v_eq32x4(v107 & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
        v117 = v_select32x4(v_eq32x4(v_sub32x4(v107, v_eq32x4(v106, v106)) & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000));
        v118 = v116 ^ u128(0x8000000080000000, 0x8000000080000000);
        v119 = v_shuffle32x4(v117, v116, 2, 6, 3, 7);
        v120 = v_shuffle32x4(v_shuffle32x4(v118, v117, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v121 = (uint32_t)v116;
        v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
        v123 = (uint32_t)v117;
        v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
        v125 = v_fmul32x4(v119, v_shuffle32x4(v116, v117, 1, 1, 5, 4));
        *(uint128_t *)a1 = v_fmul32x4(v119, v_shuffle32x4(v117, v118, 1, 1, 5, 4));
        *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v120, v124, v_fmul32x4(v125, v122));
        *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v_fneg32x4(v122), v120, v_fmul32x4(v125, v124));
    }
    *(uint128_t *)(a1 + 48) = v1;
    return;
}
