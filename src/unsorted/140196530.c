#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140196530.h"
#include "unsorted/140196a10.h"

uint64_t sub_140196530(struct s_140196530_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v19, *v23;
    uint32_t v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = sub_140196a10(a1->f0x10_64, a1->f0x48_32);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    VCALL(v2, 29)(v2, (uint32_t)v1, a2);
    VCALL(a1, 33)(a1, &local_c8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) != 0) {
        VCALL(a1, 33)(a1, &local_d8);
        v3 = a2 + 48;
        *(uint128_t *)v3 = v_fadd32x4(*(uint128_t *)v3, local_d8);
    }
    VCALL(a1, 35)(a1, &local_e8);
    v4 = movemask32x4(v_fcmp_oeq32x4(0, local_e8));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        VCALL(a1, 35)(a1, local_f8);
        v6 = *(uint32_u *)local_f8;
        v7 = (uint128_t)as_u32(0.63661975f * *(float_u *)local_f8);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0);
        v16 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v14, 0), v13, v16);
        v18 = v_select32x4(v_sub32x4(0, v14), v13, v16);
        v19 = a2 + 16;
        v20 = *(uint128_t *)v19;
        v21 = v_select32x4(v15, v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = a2 + 32;
        v24 = *(uint128_t *)v23;
        *(uint128_t *)v19 = v_fmuladd32x4(v24, v21, v_fmul32x4(v22, v20));
        *(uint128_t *)v23 = v_fmuladd32x4(v_fneg32x4(v20), v21, v_fmul32x4(v22, v24));
        VCALL(a1, 35)(a1, local_f8, v21, v24);
        v25 = *(uint32_u *)&local_f8[4];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.63661975f);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v30 = v_sitof32x4(v29);
        v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
        v35 = v29 & u128(0x100000001, 0x100000001);
        v36 = v_select32x4(v_eq32x4(v35, 0), v34, v33);
        v37 = v_select32x4(v_sub32x4(0, v35), v34, v33);
        v38 = *(uint128_t *)a2;
        v39 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_select32x4(v_eq32x4(v_sub32x4(v29, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v37, v40);
        v42 = *(uint128_t *)v23;
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v42), v39, v_fmul32x4(v41, v38));
        *(uint128_t *)v23 = v_fmuladd32x4(v38, v39, v_fmul32x4(v41, v42));
        v1 = VCALL(a1, 35)(a1, local_f8, v40, v42);
        v43 = *(uint32_u *)&local_f8[8];
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = *(uint128_t *)a2;
        v46 = (uint128_t)as_u32(as_f32((uint32_t)v44) * 0.63661975f);
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_ftosi_rtz32x4(v_fadd32x4(v47, (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v49 = v_sitof32x4(v48);
        v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v44));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
        v54 = v48 & u128(0x100000001, 0x100000001);
        v55 = v_select32x4(v_eq32x4(v54, 0), v53, v52);
        v56 = v_select32x4(v_sub32x4(0, v54), v53, v52);
        v57 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = v_select32x4(v_eq32x4(v_sub32x4(v48, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
        v59 = *(uint128_t *)v19;
        *(uint128_t *)a2 = v_fmuladd32x4(v59, v57, v_fmul32x4(v58, v45));
        *(uint128_t *)v19 = v_fmuladd32x4(v_fneg32x4(v45), v57, v_fmul32x4(v58, v59));
    } else {
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    return v1;
}
