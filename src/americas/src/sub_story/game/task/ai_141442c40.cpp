#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141442c40.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/physics/physics_1453e8d30.h"

uint64_t class_146622660::vf10(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v62;
    uint128_t v2, v4, v6, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64,
        v65, v68, v69, v70, v71;
    v256_t v66;
    uint64_t v67;
    float v72, v73;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = ((char *)((void *)this)) + 192;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 256;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)this)) + 144;
    v6 = *(uint128_t *)v5;
    v7 = ((char *)((void *)this)) + 160;
    v8 = *(uint128_t *)v7;
    v9 = ((char *)((void *)this)) + 176;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)this)) + 240;
    v12 = v_fadd32x4(v2, *(uint128_u *)v11);
    local_e8 = v2;
    v13 = v_shuffle32x4(v12, local_e8, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        v19 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v18);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v26 = v20 & u128(0x100000001, 0x100000001);
        v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
        v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
        v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = rcpps(v18);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v4);
        v34 = v_fmul32x4(v29, v33);
        v35 = v_fmuladd32x4(v_fneg32x4(v33), v29, u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
        v37 = (uint32_t)v33;
        v38 = v_fmuladd32x4(v32, v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v31, 4, 1, 2, 3));
        v39 = (uint32_t)v6;
        v40 = v_fmuladd32x4(v32, v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v33), v_shuffle32x4(v_shuffle32x4(v35, v34, 2, 2, 4, 4), v31, 0, 5, 2, 3));
        v41 = v_fmuladd32x4(v32, v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v33), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, v34, 0, 0, 5, 4), v34, 2, 0, 6, 4), v31, 0, 1, 6, 3));
        v42 = (uint32_t)v8;
        v43 = (uint32_t)v10;
        v44 = v_fmuladd32x4(v41, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v45 = v_fmuladd32x4(v41, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v6 = v_fmuladd32x4(v41, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    } else {
        v44 = v8;
        v45 = v10;
    }
    v46 = v_shuffle32x4(v44, v8, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v45, v10, 0, 1, 2, 7);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v48 = 0x3f80000000000000;
        v49 = u128(0x3f800000, 0x0);
        v50 = 0x3f800000;
    } else {
        v51 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v47);
        v55 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v57 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v55, v_shuffle32x4(v46, v46, 1, 2, 4, 7)));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v50 = v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
        v48 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
    }
    *(uint128_t *)v5 = v50;
    v62 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v7 = v_shuffle32x4(v48, v46, 0, 1, 2, 7);
    *(uint128_t *)v9 = v_shuffle32x4(v49, v47, 0, 1, 2, 7);
    v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v64 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), v13));
    v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v66 = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)local_d8 = v66;
    sub_14523ced0(((struct s_140103c40_33 *)(v5)), ((struct s_140103c40_33 *)(local_d8)), v62);
    v67 = this->sub_1453e8d30(1, v62, a4);
    v68 = *(uint128_t *)v3;
    v69 = *(uint128_t *)v11;
    v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = as_f32(rsqrtss(as_u32(v72)));
    this->f0x2fc_f32 = f32_max_x86(0.0f, this->f0x2fc_f32 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v72) & as_u32(f32_fma(f32_fma(v73 * v73 * v72, -0.5f, 0.5f), v73, v73) * v72)));
    this->f0x26e_8 = this->f0x26e_8 | 0x10;
    *(uint128_t *)(((char *)((void *)this)) + 688) = v69;
    *(uint128_t *)(((char *)((void *)this)) + 704) = v68;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    return v67;
}
