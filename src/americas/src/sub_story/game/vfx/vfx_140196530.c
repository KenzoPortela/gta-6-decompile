#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"

void sub_140196530(struct s_140196530_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v17, *v21;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (uint32_t)sub_140196a10(a1->f0x10_64, a1->f0x48_32);
    if (v1 == -1) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    VCALL(v2, 29)(v2, v1, a2);
    VCALL(a1, 33)(a1, &local_c8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) != 0) {
        VCALL(a1, 33)(a1, &local_d8);
        v3 = a2 + 48;
        *(uint128_t *)v3 = v_fadd32x4(*(uint128_t *)v3, local_d8);
    }
    VCALL(a1, 35)(a1, &local_e8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_e8)) & 7) != 0) {
        VCALL(a1, 35)(a1, local_f8);
        v4 = *(uint32_u *)local_f8;
        v5 = (uint128_t)as_u32(0.63661975f * *(float_u *)local_f8);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0);
        v14 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v12, 0), v11, v14);
        v16 = v_select32x4(v_sub32x4(0, v12), v11, v14);
        v17 = a2 + 16;
        v18 = *(uint128_t *)v17;
        v19 = v_select32x4(v13, v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = a2 + 32;
        v22 = *(uint128_t *)v21;
        *(uint128_t *)v17 = v_fmuladd32x4(v22, v19, v_fmul32x4(v20, v18));
        *(uint128_t *)v21 = v_fmuladd32x4(v_fneg32x4(v18), v19, v_fmul32x4(v20, v22));
        VCALL(a1, 35)(a1, local_f8, v19, v22);
        v23 = *(uint32_u *)&local_f8[4];
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (uint128_t)as_u32(as_f32((uint32_t)v24) * 0.63661975f);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v32, v31);
        v35 = v_select32x4(v_sub32x4(0, v33), v32, v31);
        v36 = *(uint128_t *)a2;
        v37 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v27, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v38);
        v40 = *(uint128_t *)v21;
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v40), v37, v_fmul32x4(v39, v36));
        *(uint128_t *)v21 = v_fmuladd32x4(v36, v37, v_fmul32x4(v39, v40));
        VCALL(a1, 35)(a1, local_f8, v38, v40);
        v41 = *(uint32_u *)&local_f8[8];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = *(uint128_t *)a2;
        v44 = (uint128_t)as_u32(as_f32((uint32_t)v42) * 0.63661975f);
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v47 = v_sitof32x4(v46);
        v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
        v52 = v46 & u128(0x100000001, 0x100000001);
        v53 = v_select32x4(v_eq32x4(v52, 0), v51, v50);
        v54 = v_select32x4(v_sub32x4(0, v52), v51, v50);
        v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        v56 = v_select32x4(v_eq32x4(v_sub32x4(v46, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = *(uint128_t *)v17;
        *(uint128_t *)a2 = v_fmuladd32x4(v57, v55, v_fmul32x4(v56, v43));
        *(uint128_t *)v17 = v_fmuladd32x4(v_fneg32x4(v43), v55, v_fmul32x4(v56, v57));
    }
    return;
}
