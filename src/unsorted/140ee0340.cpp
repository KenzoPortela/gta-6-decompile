#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee0340.h"
#include "unsorted/140165f30.h"

void class_146208c60::sub_140ee0340(struct s_140ee0340_1 *a2, void *a3)
{
    v256_t v1;

    sub_140ee03b0(((struct s_140ee03b0_0 *)(((char *)((void *)this)) + 16)), ((struct s_140ee03b0_1 *)(a2)), a3);
    v1 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)this)) + 368) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 336) = v1;
    this->f0x190_32 = f32_to_i32_trunc(f32_fma(a2->f0x200_f32, 2.0f, 0.5f));
    this->f0x194_32 = a2->f0x6f0_32;
    return;
}

uint128_t sub_140ee03b0(struct s_140ee03b0_0 *a1, struct s_140ee03b0_1 *a2, void *a3)
{
    uint8_t v1;
    v256_t v2;
    void *v3, *v4, *v5, *v7, *v10, *v21, *v31, *v41, *v51, *v61;
    uint128_t v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126;

    v1 = a2->f0x714_8;
    a1->f0x70_8 = v1 ^ 1;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle64x2(*(uint128_t *)&a2->f0x6d0_32, *(uint128_u *)(((char *)((void *)a2)) + 1776), 0, 2);
    a1->f0x60_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fround_rtz32x4(v_fadd32x4((uint128_t)a2->f0x720_64, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    v3 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v3 = *(v256_u *)a3;
    v4 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v4 = v2;
    v5 = ((char *)((void *)a1)) + 128;
    v6 = *(uint128_t *)v4;
    v7 = ((char *)((void *)a1)) + 64;
    v8 = *(uint128_t *)v7;
    v9 = *(uint128_t *)v3;
    v10 = ((char *)((void *)a1)) + 32;
    v11 = *(uint128_t *)v10;
    *(uint128_t *)&a1->f0xe0_32 = *(uint128_t *)v5;
    v12 = a1->f0xec_32;
    v13 = a1->f0xe8_32;
    v14 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&a1->f0xe0_32);
    v15 = (uint32_t)v14;
    v16 = a1->f0xe4_32;
    v17 = a1->f0xe0_32;
    v18 = v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8)))), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0xe0_32 = v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0, 1, 2, 7);
    v21 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)&a1->f0xf0_32 = *(uint128_t *)v21;
    v22 = a1->f0xfc_32;
    v23 = a1->f0xf8_32;
    v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&a1->f0xf0_32);
    v25 = (uint32_t)v24;
    v26 = a1->f0xf4_32;
    v27 = a1->f0xf0_32;
    v28 = v_fmuladd32x4(v6, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v9)));
    v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v8))), v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0xf0_32 = v_shuffle32x4(v28, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0, 1, 2, 7);
    v31 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)&a1->f0x100_32 = *(uint128_t *)v31;
    v32 = a1->f0x10c_32;
    v33 = a1->f0x108_32;
    v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&a1->f0x100_32);
    v35 = (uint32_t)v34;
    v36 = a1->f0x104_32;
    v37 = a1->f0x100_32;
    v38 = v_fmuladd32x4(v6, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v9)));
    v39 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v6, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v8))), v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0x100_32 = v_shuffle32x4(v38, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0, 1, 2, 7);
    v41 = ((char *)((void *)a1)) + 176;
    *(uint128_t *)&a1->f0x110_32 = *(uint128_t *)v41;
    v42 = a1->f0x11c_32;
    v43 = a1->f0x118_32;
    v44 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&a1->f0x110_32);
    v45 = (uint32_t)v44;
    v46 = a1->f0x114_32;
    v47 = a1->f0x110_32;
    v48 = v_fmuladd32x4(v6, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v9)));
    v49 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v6, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v8))), v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0x110_32 = v_shuffle32x4(v48, v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), 0, 1, 2, 7);
    v51 = ((char *)((void *)a1)) + 192;
    *(uint128_t *)&a1->f0x120_32 = *(uint128_t *)v51;
    v52 = a1->f0x12c_32;
    v53 = a1->f0x128_32;
    v54 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&a1->f0x120_32);
    v55 = (uint32_t)v54;
    v56 = a1->f0x124_32;
    v57 = a1->f0x120_32;
    v58 = v_fmuladd32x4(v6, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v9)));
    v59 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v6, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v8))), v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0x120_32 = v_shuffle32x4(v58, v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0, 1, 2, 7);
    v61 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)&a1->f0x130_32 = *(uint128_t *)v61;
    v62 = a1->f0x13c_32;
    v63 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&a1->f0x130_32);
    v64 = (uint32_t)v63;
    v65 = a1->f0x130_32;
    v66 = a1->f0x138_32;
    v67 = a1->f0x134_32;
    v68 = v_fmuladd32x4(v6, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v9)));
    v69 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v6, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v8))), v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0x130_32 = v_shuffle32x4(v68, v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), 0, 1, 2, 7);
    v71 = (uint128_t)a2->f0x6d0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v72 = v_shuffle32x4(v_fmul32x4(v_shuffle8x16(v71, v71, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    *(uint128_t *)v5 = v_shuffle32x4(u128(0x3f800000, 0x0), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), 0, 1, 2, 7);
    v74 = (uint32_t)v71;
    v75 = *(uint128_t *)v3;
    v76 = *(uint128_t *)v7;
    v77 = *(uint128_t *)v10;
    v78 = *(uint128_t *)v4;
    v79 = v_fmuladd32x4(v75, 0, v76);
    v80 = v_fmul32x4(v75, 0);
    v81 = v_fmul32x4(v75, u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_fmuladd32x4(v77, 0, v79);
    v83 = v_fadd32x4(v_fmuladd32x4(v77, 0, v80), v78);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v82)), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0xe0_32 = v_shuffle32x4(v83, v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), 0, 1, 2, 7);
    v86 = (uint128_t)a2->f0x6d4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = v_shuffle32x4(v_fmul32x4(v_shuffle8x16(v86, v86, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7), u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    *(uint128_t *)v21 = v_shuffle32x4(u128(0xbf800000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), 0, 1, 2, 7);
    v89 = (uint32_t)v86;
    v90 = v_fmuladd32x4(v78, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmuladd32x4(v77, u128(0x8000000080000000, 0x8000000080000000), v81));
    v91 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v78, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v82), v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0xf0_32 = v_shuffle32x4(v90, v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), 0, 1, 2, 7);
    if (v1 == 0) {
        v93 = a2->f0x550_32;
        v94 = a2->f0x554_32;
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        v96 = a2->f0x558_32;
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = a2->f0x55c_32;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_fneg32x4(v77);
        v101 = v_fmuladd32x4(v100, u128(0x8000000080000000, 0x8000000080000000), v75);
        v102 = v_fmuladd32x4(v78, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000), v81));
        v103 = v_fneg32x4(v78);
        v104 = v_fmuladd32x4(v78, u128(0x8000000080000000, 0x8000000080000000), v_fneg32x4(v101));
        v105 = v_fmuladd32x4(v103, u128(0x8000000080000000, 0x8000000080000000), v101);
        v106 = v_fmuladd32x4(v103, u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v77, v80));
        v107 = v_shuffle32x4(v_fmul32x4(v105, v_fmuladd32x4(v103, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v100, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v95, v75, v76)))), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = v_shuffle32x4(v_fmul32x4((uint128_t)a2->f0x550_32, u128(0x80000000, 0x80000000bf800000)), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        *(uint128_t *)v31 = v_shuffle32x4(u128(0x80000000, 0x80000000bf800000), v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), 0, 1, 2, 7);
        v111 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v103, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v100, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v75, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v76))), v104), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x100_32 = v_shuffle32x4(v104, v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), 0, 1, 2, 7);
        v113 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(0, v95, 4, 1, 2, 3), 0x3f800000), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        *(uint128_t *)v41 = v_shuffle32x4(0x3f800000, v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), 0, 1, 2, 7);
        *(uint128_t *)&a1->f0x110_32 = v_shuffle32x4(v105, v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), 0, 1, 2, 7);
        v115 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(0, v97, 0, 5, 2, 3), 0x3f80000000000000), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        *(uint128_t *)v51 = v_shuffle32x4(0x3f80000000000000, v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), 0, 1, 2, 7);
        v117 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v103, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v77, v97, v79)), v106), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x120_32 = v_shuffle32x4(v106, v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(0, v99, 0, 5, 2, 3), u128(0xbf80000080000000, 0xbf80000080000000)), 0, 0, 1, 2, 7);
        v120 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v103, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v77, v99, v79)), v102), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v123 = v_shuffle32x4(v102, v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), 0, 1, 2, 7);
        *(uint128_t *)v61 = v_shuffle32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), 0, 1, 2, 7);
        *(uint128_t *)&a1->f0x130_32 = v123;
        return v123;
    }
    v124 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4(*(uint128_t *)&a2->f0x720_64, (uint128_t)a2->f0x718_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v125 = a2->f0x724_32;
    v126 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), (uint128_t)a2->f0x71c_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    sub_140ee1020(a1, v_shuffle32x4(v124, v124, 1, 1, 3, 3));
    sub_140ee0eb0(a1, v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
    sub_140ee0bd0(a1, v_shuffle32x4(v126, v126, 1, 1, 3, 3));
    return sub_140ee0d40(a1, v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
}

uint128_t sub_140ee0bd0(struct s_140ee0bd0_0 *a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    a1->f0x4_f32 = a2;
    v1 = a1->f0x5c_f32;
    v2 = a1->f0x50_f32;
    v3 = (uint128_t)as_u32(v2 * (v1 + v1) * f32_fma(-a2, a1->f0x64_f32, 0.5f));
    v4 = v_shuffle32x4(v3, v3, -1, 4, -1, -1);
    v5 = v_shuffle32x4(v4, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3);
    if (a1->f0x70_8 != 0) {
        v6 = u128(0x8000000080000000, 0xbf80000080000000);
    } else {
        v7 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), u128(0x8000000080000000, 0xbf80000080000000)));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v6 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v6, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0, 1, 2, 7);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v17 = (uint32_t)v6;
    v18 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v14, 0, *(uint128_t *)(((char *)((void *)a1)) + 64))))), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v21;
    return v21;
}

uint128_t sub_140ee0d40(struct s_140ee0d40_0 *a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    a1->f0xc_f32 = a2;
    v1 = a1->f0x5c_f32;
    v2 = a1->f0x50_f32;
    v3 = (uint128_t)as_u32(v2 * (v1 + v1) * f32_fma(-a2, a1->f0x64_f32, 0.5f));
    v4 = v_shuffle32x4(v3, v3, -1, 4, -1, -1);
    v5 = v_shuffle32x4(v4, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3);
    if (a1->f0x70_8 != 0) {
        v6 = 0x3f80000000000000;
    } else {
        v7 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x3f80000000000000));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v6 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_shuffle32x4(v6, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0, 1, 2, 7);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v17 = (uint32_t)v6;
    v18 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v14, 0, *(uint128_t *)(((char *)((void *)a1)) + 64))))), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v21;
    return v21;
}

uint128_t sub_140ee0eb0(struct s_140ee0eb0_0 *a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;

    a1->f0x8_f32 = a2;
    v1 = a1->f0x58_f32;
    v2 = a1->f0x50_f32;
    v3 = (uint128_t)as_u32(v2 * (v1 + v1) * f32_fma(a2, a1->f0x60_f32, -0.5f));
    v4 = v_shuffle32x4(v3, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1);
    v5 = v_shuffle32x4(v4, v3, 0, 1, 2, 4);
    if (__builtin_expect(!!(a1->f0x70_8 != 0), 0)) {
        v6 = u128(0x8000000080000000, 0x80000000bf800000);
    } else {
        v7 = v_fmul32x4(v5, 0x3f800000);
        v8 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v6 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    }
    v13 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4(v6, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0, 1, 2, 7);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v18 = (uint32_t)v6;
    v19 = v_fmuladd32x4(v17, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v_fmuladd32x4(v17, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v16, 0, v_fmuladd32x4(v15, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64))))), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v19, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v22;
    return v22;
}

uint128_t sub_140ee1020(struct s_140ee1020_0 *a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    a1->f0x0_f32 = a2;
    v1 = a1->f0x58_f32;
    v2 = a1->f0x50_f32;
    v3 = (uint128_t)as_u32(v2 * (v1 + v1) * f32_fma(a2, a1->f0x60_f32, -0.5f));
    v4 = v_shuffle32x4(v3, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1);
    v5 = v_shuffle32x4(v4, v3, 0, 1, 2, 4);
    if (a1->f0x70_8 != 0) {
        v6 = 0x3f800000;
    } else {
        v7 = v_fmuladd32x4(0x3f800000, v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), u128(0x80000000bf800000, 0x8000000080000000)));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v6 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_shuffle32x4(v6, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0, 1, 2, 7);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v17 = (uint32_t)v6;
    v18 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fmuladd32x4(v16, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v15, 0, v_fmuladd32x4(v14, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64))))), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v21;
    return v21;
}
