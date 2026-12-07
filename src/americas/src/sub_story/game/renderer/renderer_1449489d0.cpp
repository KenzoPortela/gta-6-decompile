#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449489d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1449476c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144948990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14669dd20 *class_1466a2110::vf1()
{
    uint128_t xmm6;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119;
    struct class_14669dd20 *v120;
    uint128_t local_58;

    v1 = this->f0x20_32;
    if (v1 <= 5) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
        switch ((uint64_t)v1) {
        case 0:
            v3 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
            v6 = v_sitof32x4(v5);
            v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v8 = v_fmul32x4(v7, v7);
            v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
            v10 = v5 & u128(0x100000001, 0x100000001);
            v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
            v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
            v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
            v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = (uint32_t)v15;
            v16 = (uint32_t)v14;
            v18 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
            v19 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
            v20 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v14, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000;
            v21 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0);
            xmm6 = v_fadd32x4(v20, v21);
            break;
        case 1:
            v22 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
            v25 = v_sitof32x4(v24);
            v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
            v29 = v24 & u128(0x100000001, 0x100000001);
            v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
            v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
            v33 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
            v35 = (uint32_t)v33;
            v36 = (uint32_t)v34;
            v37 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
            v38 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
            v39 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v33, v34, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ u128(0x8000000080000000, 0x0);
            v40 = v_fmul32x4(v_shuffle32x4(v34, v33, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
            v41 = v_shuffle32x4(v37, v37, 0, 2, 5, 7);
            xmm6 = v_fmuladd32x4(v40, v41, v39);
            break;
        case 2:
            v42 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
            v45 = v_sitof32x4(v44);
            v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v47 = v_fmul32x4(v46, v46);
            v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
            v49 = v44 & u128(0x100000001, 0x100000001);
            v50 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = v_select32x4(v_eq32x4(v49, 0), v48, v50);
            v52 = v_select32x4(v_sub32x4(0, v49), v48, v50);
            v53 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
            v54 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
            v55 = (uint32_t)v53;
            v56 = (uint32_t)v54;
            v57 = v_shuffle32x4(v54, v53, 2, 2, 6, 6);
            v58 = v_shuffle32x4(v53, v54, 2, 2, 6, 6);
            v59 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v53, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ 0x80000000;
            v60 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v53, v54, 1, 1, 5, 5)), v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0);
            xmm6 = v_fadd32x4(v59, v60);
            break;
        case 3:
            v61 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v62 = (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v63 = v_ftosi_rtz32x4(v_fadd32x4(v61, v62));
            v64 = v_sitof32x4(v63);
            v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v66 = v_fmul32x4(v65, v65);
            v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
            v68 = v63 & u128(0x100000001, 0x100000001);
            v69 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v70 = v_select32x4(v_eq32x4(v68, 0), v67, v69);
            v71 = v_select32x4(v_sub32x4(0, v68), v67, v69);
            v72 = v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
            v73 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
            v74 = (uint32_t)v72;
            v75 = (uint32_t)v73;
            v76 = v_shuffle32x4(v73, v72, 2, 2, 6, 6);
            v77 = v_shuffle32x4(v72, v73, 2, 2, 6, 6);
            v78 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v73, v72, 1, 1, 5, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0)), v_shuffle32x4(v76, v76, 0, 2, 5, 7)) ^ 0x80000000;
            v79 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v72, v73, 1, 1, 5, 5)), v_shuffle32x4(v77, v77, 0, 2, 5, 7)) ^ 0x8000000000000000;
            xmm6 = v_fadd32x4(v78, v79);
            break;
        case 4:
            v80 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v81 = (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v82 = v_ftosi_rtz32x4(v_fadd32x4(v80, v81));
            v83 = v_sitof32x4(v82);
            v84 = v_fmuladd32x4(v83, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v83, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v85 = v_fmul32x4(v84, v84);
            v86 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
            v87 = v82 & u128(0x100000001, 0x100000001);
            v88 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = v_select32x4(v_eq32x4(v87, 0), v86, v88);
            v90 = v_select32x4(v_sub32x4(0, v87), v86, v88);
            v91 = v_select32x4(v_eq32x4(v_sub32x4(v82, v_eq32x4(v81, v81)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
            v92 = v_select32x4(v_eq32x4(v82 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000));
            v93 = (uint32_t)v91;
            v94 = (uint32_t)v92;
            v95 = v_shuffle32x4(v92, v91, 2, 2, 6, 6);
            v96 = v_shuffle32x4(v91, v92, 2, 2, 6, 6);
            v97 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v91, v92, 1, 1, 5, 5)), v_shuffle32x4(v96, v96, 0, 2, 5, 7)) ^ u128(0x80000000, 0x8000000000000000);
            v98 = v_fmul32x4(v_shuffle32x4(v92, v91, 1, 1, 5, 5), v_shuffle32x4(v93, v93, 0, 0, 0, 0));
            v99 = v_shuffle32x4(v95, v95, 0, 2, 5, 7);
            xmm6 = v_fmuladd32x4(v98, v99, v97);
            break;
        case 5:
            v100 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v101 = (v100 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v102 = v_ftosi_rtz32x4(v_fadd32x4(v100, v101));
            v103 = v_sitof32x4(v102);
            v104 = v_fmuladd32x4(v103, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v103, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v105 = v_fmul32x4(v104, v104);
            v106 = v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v104);
            v107 = v102 & u128(0x100000001, 0x100000001);
            v108 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v109 = v_select32x4(v_eq32x4(v107, 0), v106, v108);
            v110 = v_select32x4(v_sub32x4(0, v107), v106, v108);
            v111 = v_select32x4(v_eq32x4(v_sub32x4(v102, v_eq32x4(v101, v101)) & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000));
            v112 = v_select32x4(v_eq32x4(v102 & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
            v113 = (uint32_t)v111;
            v114 = (uint32_t)v112;
            v115 = v_shuffle32x4(v112, v111, 2, 2, 6, 6);
            v116 = v_shuffle32x4(v111, v112, 2, 2, 6, 6);
            v117 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v111, v112, 1, 1, 5, 5)), v_shuffle32x4(v116, v116, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x8000000000000000);
            v118 = v_fmul32x4(v_shuffle32x4(v112, v111, 1, 1, 5, 5), v_shuffle32x4(v113, v113, 0, 0, 0, 0));
            v119 = v_shuffle32x4(v115, v115, 0, 2, 5, 7);
            xmm6 = v_fmuladd32x4(v118, v119, v117);
            break;
        default:
            __unreachable();
        }
    }
    v120 = (struct class_14669dd20 *)sub_144f97130(32);
    if (v120 != NULL) {
        local_58 = xmm6;
        sub_1415d0f00(((char *)((void *)v120)) + 16, &local_58);
        v120->vt = ((struct class_14669dd20_vtbl *)((void *)&g_14669dd20));
    }
    return v120;
}
