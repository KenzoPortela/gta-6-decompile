#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454ae590.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"

void *sub_1454ae590(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85;
    void *v2, *v4, *v5, *v19, *v31, *v83;
    uint8_t v6;
    struct s_1454ae590_32 *v7;
    uint32_t v20, v32;

    v1 = *(uint128_t *)(a1 + 192);
    v2 = *(ptr_u *)(a1 + 1336);
    v3 = *(uint128_t *)(a4 + 48);
    v4 = v2 + ((uint32_t)a2 << 6);
    v5 = v4 + 12;
    v6 = *(uint8_t *)v5;
    v7 = *(ptr_u *)(a1 + ((uint64_t)v6 << 3) + 784);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v7->f0x0_32;
    v10 = v7->f0x4_32;
    v11 = v7->f0x10_32;
    v12 = v7->f0x14_32;
    v13 = v7->f0x20_32;
    v14 = v7->f0x24_32;
    v15 = v7->f0x28_32;
    v16 = v7->f0x8_32;
    v17 = v7->f0x18_32;
    v18 = v_shuffle32x4(v_fadd32x4(v3, v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v1)), *(uint128_u *)((void *)v7 + 48))), v3, 0, 1, 2, 7);
    v19 = v4 + 44;
    v20 = *(uint16_u *)v19;
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = *(uint128_t *)(a4 + 32);
    v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v18));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = *(uint128_t *)a4;
    v26 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v26));
    v29 = *(uint128_t *)(a4 + 16);
    v30 = v_shuffle32x4(v25, v22, 0, 4, 1, 5);
    v31 = v4 + 28;
    v32 = *(uint16_u *)v31;
    v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v30, v33, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v30, v33, 2, 6, 3, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v25, v28), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_shuffle32x4(v25, v22, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v34)));
    v39 = v_shuffle32x4(v_fmul32x4(v22, v28), 0, 0, 1, 2, 7);
    v40 = v_fmuladd32x4(v37, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v41 = v_shuffle32x4(v_fmul32x4(v29, v28), 0, 0, 1, 2, 7);
    v42 = v_fmuladd32x4(v37, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v43 = v_fadd32x4(v_shuffle32x4(v39, v41, 0, 2, 4, 6), v_shuffle32x4(v39, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v36, v41, 0, 2, 4, 6), v_shuffle32x4(v36, v41, 1, 3, 5, 7));
    v45 = *(uint128_t *)a3;
    v46 = *(uint128_t *)(a3 + 16);
    v47 = v_fsub32x4(*(uint128_t *)(a3 + 48), v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7)));
    v48 = v_shuffle32x4(v_fmul32x4(v40, v45), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v40), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v38, v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v_fmul32x4(v42, v45), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v38, v45), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v40, v46), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v38, v46), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v42, v46), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v48, v53, 0, 2, 4, 6), v_shuffle32x4(v48, v53, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
    v60 = v_shuffle32x4(v_fmul32x4(v47, v42), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v59, 0, 2, 4, 6), v_shuffle32x4(v62, v59, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v65 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v66 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_fmul32x4(v64, v_shuffle32x4(v61, v61, 1, 2, 4, 7)));
    v67 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v65));
    v68 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v63);
    v73 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v66);
    v78 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v67);
    v83 = v4 + 48;
    v84 = *(uint128_t *)v83;
    *(uint64_u *)v4 = v82;
    *(uint32_u *)(v4 + 8) = (uint32_t)(v82 >> 64);
    *(uint32_u *)v5 = v6;
    *(uint64_u *)(v4 + 16) = v72;
    *(uint32_u *)(v4 + 24) = (uint32_t)(v72 >> 64);
    *(uint32_u *)v31 = v32;
    *(uint64_u *)(v4 + 32) = v77;
    *(uint32_u *)(v4 + 40) = (uint32_t)(v77 >> 64);
    *(uint32_u *)v19 = v20;
    *(uint64_u *)v83 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    *(uint32_u *)(v4 + 56) = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    *(uint32_u *)(v4 + 60) = ((uint32_t)(v84 >> 96) & 0xffff0000) | (uint16_t)(v84 >> 96);
    return v2;
}
