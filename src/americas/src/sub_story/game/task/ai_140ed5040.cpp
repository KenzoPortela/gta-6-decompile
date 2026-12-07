#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed5040.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

struct s_140ed5040_16 *class_1465b8bc0::vf3()
{
    struct s_140ed5040_16 *v1, *v4;
    void *v2, *v5;
    uint128_t v3, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_140ed5040_16 *)this->f0x58_64;
    v2 = (void *)this->f0x60_64;
    v3 = v1->f0x14_32;
    local_18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)v1->f0x1cb8_32, 0, 4, 2, 3), (uint128_t)v1->f0x10_32, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    sub_140ed50d0(((struct s_140005a50_0 *)(&local_18)), v2, ((char *)((void *)this)) + 16);
    v4 = (struct s_140ed5040_16 *)this->f0x58_64;
    v5 = (void *)this->f0x68_64;
    v6 = v4->f0x1c74_32;
    local_28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)v4->f0x1cbc_32, 0, 4, 2, 3), (uint128_t)v4->f0x1c70_32, 0, 1, 4, 3), v6, 0, 1, 2, 4);
    sub_140ed50d0(((struct s_140005a50_0 *)(&local_28)), v5, ((char *)((void *)this)) + 112);
    return v4;
}

void sub_140ed50d0(struct s_140ed50d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    void *v51, *v52;

    v1 = a1->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmul32x4(v8, v7);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v5 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_fmuladd32x4(v15, 0x3f80000000000000, v_fmul32x4(v16, 0x3f800000));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), 0x3f800000, v_fmul32x4(v16, 0x3f80000000000000));
    v19 = a1->f0x0_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.63661975f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v20));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v23 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), v27, v28);
    v31 = v_select32x4(v_sub32x4(0, v29), v27, v28);
    v32 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_eq32x4(v30, v30);
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v23, v33) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = a1->f0x4_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_fmuladd32x4(v_fneg32x4(v32), v18, v_fmul32x4(v34, u128(0x3f800000, 0x0)));
    v38 = (uint128_t)as_u32(as_f32((uint32_t)v36) * 0.63661975f);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_ftosi_rtz32x4(v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v41 = v_sitof32x4(v40);
    v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v46 = v40 & u128(0x100000001, 0x100000001);
    v47 = v_select32x4(v_eq32x4(v46, 0), v45, v44);
    v48 = v_select32x4(v_sub32x4(0, v46), v45, v44);
    v49 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_select32x4(v_eq32x4(v_sub32x4(v40, v33) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v37), v49, v_fmul32x4(v17, v50));
    v51 = ((char *)(a3)) + 16;
    *(uint128_t *)v51 = v_shuffle32x4(v_fmuladd32x4(v32, u128(0x3f800000, 0x0), v_fmul32x4(v18, v34)), *(uint128_u *)v51, 0, 1, 2, 7);
    v52 = ((char *)(a3)) + 32;
    *(uint128_t *)v52 = v_shuffle32x4(v_fmuladd32x4(v49, v17, v_fmul32x4(v37, v50)), *(uint128_u *)v52, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 48) = *(uint128_t *)a2;
    return;
}
