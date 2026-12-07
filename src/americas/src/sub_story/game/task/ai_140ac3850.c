#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

int8_t sub_140ac3850(struct s_140ac3850_0 *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v3, v5, v10, v18, v23, v29, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    void *v2, *v4;
    uint64_t v6, v9, v14, v17, v19, v22, v28, v30, v77;
    uint32_t v7, v11, v15, v20, v24;
    struct s_145467f50_1 *v8;
    struct s_145467f50_1 *v12;
    uint8_t v13, v26, v27, v32, v33;
    struct s_145467f50_1 *v16;
    struct s_145467f50_1 *v21;
    struct s_145467f50_1 *v25;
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
    v13 = (uint8_t)v6 | (uint8_t)v9;
    *(uint128_t *)&local_16c[100] = v10;
    v14 = sub_145467f40(v11, v12, a2, &local_170);
    v15 = a1->f0x6c_32;
    v16 = (struct s_145467f50_1 *)a1->f0x70_64;
    *(uint128_t *)&local_16c[84] = local_170;
    v17 = sub_145467f40(v15, v16, a2, local_16c);
    v18 = *(uint32_u *)local_16c;
    v19 = sub_145467f40(a1->f0x84_32, a1->f0x88_64, a2, local_16c);
    v20 = a1->f0x9c_32;
    v21 = (struct s_145467f50_1 *)a1->f0xa0_64;
    *(uint128_t *)&local_16c[68] = *(uint32_u *)local_16c;
    v22 = sub_145467f40(v20, v21, a2, local_16c);
    v23 = *(uint32_u *)local_16c;
    v24 = a1->f0xbc_32;
    v25 = (struct s_145467f50_1 *)a1->f0xc0_64;
    local_177 = v14;
    local_178 = v17;
    local_179 = v19;
    v26 = (uint8_t)v19 | (uint8_t)v22;
    v27 = (uint8_t)v14 | (uint8_t)v17 | v13;
    *(uint128_t *)&local_16c[52] = v23;
    v28 = sub_145467f40(v24, v25, a2, &local_174);
    v29 = local_174;
    v30 = sub_145467f40(a1->f0xd4_32, a1->f0xd8_64, a2, &local_174);
    v31 = local_174;
    v32 = (uint8_t)sub_145467f40(a1->f0xec_32, a1->f0xf0_64, a2, &local_174);
    v33 = ((uint8_t)v30 | v32 | (v26 | (uint8_t)v28 | v27)) & 1;
    if (v33 == 0) {
        return v33;
    }
    if ((uint8_t)v28 != 0) {
        v5 = v_shuffle32x4(v5, v29, 4, 1, 2, 3);
    }
    if ((uint8_t)v30 != 0) {
        v5 = v_shuffle32x4(v5, v31, 0, 4, 2, 3);
    }
    *(uint128_t *)&local_16c[4] = v3;
    *(uint128_t *)&local_16c[36] = v18;
    if (v32 != 0) {
        v5 = v_shuffle32x4(v5, (uint128_t)local_174, 0, 1, 4, 3);
    }
    *(uint128_t *)&local_16c[20] = v5;
    v34 = v_fmul32x4(v1, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v35 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
    v36 = v_fmul32x4(v34, v34);
    v37 = v_fmuladd32x4(v34, v35, v_fmul32x4(v_shuffle32x4(v34, v34, 1, 0, 4, 4), v_shuffle32x4(v34, v34, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v38 = (uint32_t)v34;
    v39 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v37, v37, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v37, v37)));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(0, v39, 4, 1, 2, 3);
    v43 = v_select32x4(v42, v35, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v36)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), 0, 5, 2, 3));
    v44 = v_select32x4(v42, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37);
    v45 = rcpps(v43);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v44);
    v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v48 = rcpps(v46);
    v49 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v46);
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmuladd32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v51, v51), v49), v_fmuladd32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v49, v50), v_fadd32x4(v49, v47 & ((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v53 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v43, 0), v_select32x4(v_fcmp_olt32x4(0, v44), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v43, 0), v_fadd32x4(v52, v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v52)), v_select32x4(v39, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (local_178 != 0) {
        v53 = v_shuffle32x4(v53, *(uint128_u *)&local_16c[36], 4, 1, 2, 3);
    }
    v54 = *(uint128_t *)&local_16c[4];
    if (local_179 != 0) {
        v53 = v_shuffle32x4(v53, (uint128_t)*(uint32_u *)&local_16c[68], 0, 4, 2, 3);
    }
    if ((uint8_t)v22 != 0) {
        v53 = v_shuffle32x4(v53, (uint128_t)*(uint32_u *)&local_16c[52], 0, 1, 4, 3);
    }
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
    if (local_175 != 0) {
        v56 = v_shuffle32x4(v56, *(uint128_u *)&local_16c[116], 4, 1, 2, 3);
    }
    if (local_176 != 0) {
        v56 = v_shuffle32x4(v56, (uint128_t)*(uint32_u *)&local_16c[100], 0, 4, 2, 3);
    }
    if (local_177 != 0) {
        v56 = v_shuffle32x4(v56, (uint128_t)*(uint32_u *)&local_16c[84], 0, 1, 4, 3);
    }
    v57 = v_fmul32x4(v53, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v58 = (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v57, v58));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v53, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v64 = v59 & u128(0x100000001, 0x100000001);
    v65 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_select32x4(v_eq32x4(v64, 0), v63, v65);
    v67 = v_select32x4(v_sub32x4(0, v64), v63, v65);
    v68 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v70 = (uint32_t)v68;
    v71 = (uint32_t)v69;
    v72 = v_shuffle32x4(v69, v68, 2, 2, 6, 6);
    v73 = v_shuffle32x4(v68, v69, 2, 2, 6, 6);
    v74 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)a3 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v69, v68, 1, 1, 5, 5), v_shuffle32x4(v70, v70, 0, 0, 0, 0)), v_shuffle32x4(v72, v72, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v68, v69, 1, 1, 5, 5)), v_shuffle32x4(v73, v73, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v75 = *(uint128_t *)&local_16c[20];
    v76 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v74, v74), v56));
    v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
    *(uint128_t *)v4 = v75;
    return v33;
}
