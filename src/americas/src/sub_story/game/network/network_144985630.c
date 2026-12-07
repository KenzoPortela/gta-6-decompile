#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985630.h"

void sub_144985630(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v7, v8, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63;
    void *v2, *v9, *v10, *v15;
    uint32_t v4;

    v1 = *(uint128_t *)a3;
    v2 = a1 + 16;
    v3 = *(uint128_t *)v2;
    v4 = (v_fcmp_olt32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    v5 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(a2 + (v4 << 4)));
    v6 = rcpps(v5);
    v7 = *(uint128_t *)(a2 + 64);
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v1), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = a2 + (v4 << 6);
    v10 = a1 + 32;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)a1;
    v13 = v_fmuladd32x4(v8, v_fsub32x4(*(uint128_t *)(v9 + 32), v7), v7);
    v14 = (uint32_t)v13;
    v15 = a1 + 48;
    *(uint128_t *)v15 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15)));
    v16 = *(uint128_t *)(a2 + 80);
    v17 = v_fmul32x4(v_fmuladd32x4(v8, v_fsub32x4(*(uint128_t *)(v9 + 48), v16), v16), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v18 = (uint32_t)v17;
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v30);
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_fmuladd32x4(v11, v31, v_fmul32x4(v32, v3));
    v34 = v_fmuladd32x4(v_fneg32x4(v3), v31, v_fmul32x4(v32, v11));
    v35 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v36 = v_fmul32x4(v35, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v37 = v_ftosi_rtz32x4(v_fadd32x4((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v36));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v42 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v37 & u128(0x100000001, 0x100000001);
    v44 = v_select32x4(v_eq32x4(v43, 0), v41, v42);
    v45 = v_select32x4(v_sub32x4(0, v43), v41, v42);
    v46 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v46);
    v48 = v_eq32x4(v46, v46);
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v37, v48) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_fmuladd32x4(v_fneg32x4(v34), v47, v_fmul32x4(v12, v49));
    v51 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    *(uint128_t *)v10 = v_fmuladd32x4(v12, v47, v_fmul32x4(v34, v49));
    v52 = v_fmul32x4(v51, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v53 = v_ftosi_rtz32x4(v_fadd32x4((v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v52));
    v54 = v_sitof32x4(v53);
    v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v51));
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
    v59 = v53 & u128(0x100000001, 0x100000001);
    v60 = v_select32x4(v_eq32x4(v59, 0), v58, v57);
    v61 = v_select32x4(v_sub32x4(0, v59), v58, v57);
    v62 = v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
    v63 = v_select32x4(v_eq32x4(v_sub32x4(v53, v48) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a1 = v_fmuladd32x4(v33, v62, v_fmul32x4(v50, v63));
    *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v62), v50, v_fmul32x4(v33, v63));
    return;
}
