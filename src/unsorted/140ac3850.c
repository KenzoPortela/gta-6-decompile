#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac3850.h"
#include "unsorted/145467f40.h"

int8_t sub_140ac3850(struct s_140ac3850_0 *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v3, v5, v10, v17, v22, v26, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    void *v2, *v4;
    uint64_t v6, v9, v13, v16, v18, v21, v25, v27, v74;
    uint32_t v7, v11, v14, v19, v23;
    struct s_145467f50_1 *v8;
    struct s_145467f50_1 *v12;
    struct s_145467f50_1 *v15;
    struct s_145467f50_1 *v20;
    struct s_145467f50_1 *v24;
    uint8_t v29, v30;
    uint8_t local_179;
    uint8_t local_178;
    uint8_t local_177;
    uint8_t local_176;
    uint8_t local_175;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[132];

    v1 = *(uint128_t *)a3;
    v2 = a3 + 16;
    v3 = *(uint128_t *)v2;
    v4 = a3 + 32;
    v5 = *(uint128_t *)v4;
    v6 = sub_145467f40(a1->f0x1c_32, a1->f0x20_64, a2, &local_170);
    v7 = a1->f0x34_32;
    v8 = (struct s_145467f50_1 *)a1->f0x38_64;
    *(uint128_t *)&local_16c[116] = local_170;
    v9 = sub_145467f40(v7, v8, a2, &local_170);
    v10 = local_170;
    v11 = a1->f0x4c_32;
    v12 = (struct s_145467f50_1 *)a1->f0x50_64;
    local_175 = v6;
    local_176 = v9;
    *(uint128_t *)&local_16c[100] = v10;
    v13 = sub_145467f40(v11, v12, a2, &local_170);
    v14 = a1->f0x6c_32;
    v15 = (struct s_145467f50_1 *)a1->f0x70_64;
    *(uint128_t *)&local_16c[84] = local_170;
    v16 = sub_145467f40(v14, v15, a2, local_16c);
    v17 = *(uint32_u *)local_16c;
    v18 = sub_145467f40(a1->f0x84_32, a1->f0x88_64, a2, local_16c);
    v19 = a1->f0x9c_32;
    v20 = (struct s_145467f50_1 *)a1->f0xa0_64;
    *(uint128_t *)&local_16c[68] = *(uint32_u *)local_16c;
    v21 = sub_145467f40(v19, v20, a2, local_16c);
    v22 = *(uint32_u *)local_16c;
    v23 = a1->f0xbc_32;
    v24 = (struct s_145467f50_1 *)a1->f0xc0_64;
    local_177 = v13;
    local_178 = v16;
    local_179 = v18;
    *(uint128_t *)&local_16c[52] = v22;
    v25 = sub_145467f40(v23, v24, a2, &local_174);
    v26 = local_174;
    v27 = sub_145467f40(a1->f0xd4_32, a1->f0xd8_64, a2, &local_174);
    v28 = local_174;
    v29 = (uint8_t)sub_145467f40(a1->f0xec_32, a1->f0xf0_64, a2, &local_174);
    v30 = ((uint8_t)v27 | v29 | ((uint8_t)v18 | (uint8_t)v21 | (uint8_t)v25 | ((uint8_t)v13 | (uint8_t)v16 | ((uint8_t)v6 | (uint8_t)v9)))) & 1;
    if (v30 == 0) {
        return v30;
    }
    if ((uint8_t)v25 != 0) {
        v5 = v_shuffle32x4(v5, v26, 4, 1, 2, 3);
    }
    if ((uint8_t)v27 != 0) {
        v5 = v_shuffle32x4(v5, v28, 0, 4, 2, 3);
    }
    *(uint128_t *)&local_16c[4] = v3;
    *(uint128_t *)&local_16c[36] = v17;
    if (v29 != 0) {
        v5 = v_shuffle32x4(v5, (uint128_t)local_174, 0, 1, 4, 3);
    }
    *(uint128_t *)&local_16c[20] = v5;
    v31 = v_fmul32x4(v1, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v32 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
    v33 = v_fmul32x4(v31, v31);
    v34 = v_fmuladd32x4(v31, v32, v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 4, 4), v_shuffle32x4(v31, v31, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v35 = (uint32_t)v31;
    v36 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v34, v34, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v34, v34)));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(0, v36, 4, 1, 2, 3);
    v40 = v_select32x4(v39, v32, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v33)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), 0, 5, 2, 3));
    v41 = v_select32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
    v42 = rcpps(v40);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
    v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v45 = rcpps(v43);
    v46 = v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v43);
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v48, v48), v46), v_fmuladd32x4(v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v46, v47), v_fadd32x4(v46, v44 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v50 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, 0), v_select32x4(v_fcmp_olt32x4(0, v41), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v40, 0), v_fadd32x4(v49, v_select32x4(v_fcmp_olt32x4(v41, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49)), v_select32x4(v36, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (local_178 != 0) {
        v50 = v_shuffle32x4(v50, *(uint128_u *)&local_16c[36], 4, 1, 2, 3);
    }
    v51 = *(uint128_t *)&local_16c[4];
    if (local_179 != 0) {
        v50 = v_shuffle32x4(v50, (uint128_t)*(uint32_u *)&local_16c[68], 0, 4, 2, 3);
    }
    if ((uint8_t)v21 != 0) {
        v50 = v_shuffle32x4(v50, (uint128_t)*(uint32_u *)&local_16c[52], 0, 1, 4, 3);
    }
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
    if (local_175 != 0) {
        v53 = v_shuffle32x4(v53, *(uint128_u *)&local_16c[116], 4, 1, 2, 3);
    }
    if (local_176 != 0) {
        v53 = v_shuffle32x4(v53, (uint128_t)*(uint32_u *)&local_16c[100], 0, 4, 2, 3);
    }
    if (local_177 != 0) {
        v53 = v_shuffle32x4(v53, (uint128_t)*(uint32_u *)&local_16c[84], 0, 1, 4, 3);
    }
    v54 = v_fmul32x4(v50, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v55 = (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v56 = v_ftosi_rtz32x4(v_fadd32x4(v54, v55));
    v57 = v_sitof32x4(v56);
    v58 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v50, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v59 = v_fmul32x4(v58, v58);
    v60 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
    v61 = v56 & u128(0x100000001, 0x100000001);
    v62 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_select32x4(v_eq32x4(v61, 0), v60, v62);
    v64 = v_select32x4(v_sub32x4(0, v61), v60, v62);
    v65 = v_select32x4(v_eq32x4(v_sub32x4(v56, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    v67 = (uint32_t)v65;
    v68 = (uint32_t)v66;
    v69 = v_shuffle32x4(v66, v65, 2, 2, 6, 6);
    v70 = v_shuffle32x4(v65, v66, 2, 2, 6, 6);
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)a3 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v65, 1, 1, 5, 5), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_shuffle32x4(v69, v69, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v65, v66, 1, 1, 5, 5)), v_shuffle32x4(v70, v70, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v72 = *(uint128_t *)&local_16c[20];
    v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71), v53));
    v74 = v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), ((uint128_t)v74 << 64) | v74, 0, 1, 2, 4);
    *(uint128_t *)v4 = v72;
    return v30;
}
