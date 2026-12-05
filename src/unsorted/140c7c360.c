#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7c360.h"
#include "unsorted/140103c40.h"
#include "unsorted/140238170.h"
#include "unsorted/141085f30.h"

int16_t sub_140c7c360(struct s_140c7c360_0 *a1, uint32_t a2, struct s_140c7c360_2 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v94, v100, v106, v131;
    struct s_140c7c360_32 *v2;
    void *v3, *v8, *v11, *v14;
    uint32_t v4, v5, v93, v99, v105, v130;
    uint128_t v6, v7, v9, v10, v12, v13, v15, v17, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v97, v98, v101,
        v102, v103, v104, v107, v108, v109, v113, v114, v118, v119, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v132, v133;
    uint64_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    float v36, v39, v110, v111, v112, v115, v116, v117, v120;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_17c[132];
    uint128_t local_f8;

    v1 = a5;
    v2 = (struct s_140c7c360_32 *)a6;
    *(uint32_u *)local_17c = 0xffff;
    *(uint128_t *)local_198 = 0;
    v3 = (void *)a3 + 48;
    local_f8 = *(uint128_t *)v3;
    sub_1410862f0(a1, &local_f8, a2, a4, v1, 0xffffffff, 0, local_17c, local_198);
    v2->f0x3c_16 = a2;
    v2->f0x3e_16 = *(uint16_u *)local_17c;
    v4 = *(uint32_u *)&local_198[4];
    v5 = *(uint32_u *)&local_198[8];
    v2->f0xc_32 = *(uint32_u *)local_198;
    v2->f0x1c_32 = v4;
    v2->f0x2c_32 = v5;
    v6 = *(uint128_t *)v2;
    v7 = v_shuffle32x4(0x3f800000, v6, 0, 1, 2, 7);
    *(uint128_t *)v2 = v7;
    v8 = (void *)v2 + 16;
    v9 = *(uint128_t *)v8;
    v10 = v_shuffle32x4(v9, 0x3f80000000000000, 4, 5, 6, 3);
    *(uint128_t *)v8 = v10;
    v11 = (void *)v2 + 32;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(v12, u128(0x3f800000, 0x0), 4, 5, 6, 3);
    *(uint128_t *)v11 = v13;
    *(uint128_t *)&local_17c[4] = v13;
    v14 = (void *)v2 + 48;
    v15 = *(uint128_t *)v14;
    v16 = (uint16_t)(v15 >> 96);
    v17 = v_shuffle32x4(0, v15, 0, 1, 2, 7);
    *(uint128_t *)&local_17c[116] = v17;
    *(uint128_t *)v14 = v17;
    if ((((uint16_t)(v15 >> 96) != 0xffff) & ((uint16_t)(v15 >> 112) != 0xffff)) == 0) {
        return v16;
    }
    v18 = ((uint32_t)(uint16_t)(v15 >> 112) << 5) + a1->f0x60_64;
    if (v1 == 0) {
        v19 = *(uint16_u *)(a1->f0x30_64 + v16 * 22 + 6);
        v20 = *(uint16_u *)(v18 + 12) - v19;
        v21 = *(uint16_u *)v18 - v19;
        v22 = *(uint16_u *)(v18 + 8) - v19;
        v23 = *(uint16_u *)(v18 + 4) - v19;
        v24 = *(uint16_u *)(v18 + 14) - v19;
        v25 = *(uint16_u *)(v18 + 6) - v19;
        v26 = *(uint16_u *)(v18 + 2) - v19;
        v27 = *(uint16_u *)(v18 + 10) - v19;
    } else {
        v20 = *(uint16_u *)(v18 + 12);
        v21 = *(uint16_u *)v18;
        v22 = *(uint16_u *)(v18 + 8);
        v23 = *(uint16_u *)(v18 + 4);
        v24 = *(uint16_u *)(v18 + 14);
        v25 = *(uint16_u *)(v18 + 6);
        v26 = *(uint16_u *)(v18 + 2);
        v27 = *(uint16_u *)(v18 + 10);
    }
    v28 = v_shuffle32x4(v10, v7, 3, 0, 7, 4);
    v29 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
    *(uint128_t *)&local_17c[84] = v10;
    *(uint128_t *)&local_17c[100] = v7;
    v30 = *(uint128_t *)(a4 + (v20 << 4));
    v31 = *(uint128_t *)(a4 + (v21 << 4));
    v32 = *(uint128_t *)(a4 + (v22 << 4));
    v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4(v28, v28, 2, 0, 6, 7), (uint128_t)*(uint32_u *)&local_17c[16], 0, 1, 4, -1));
    *(uint128_t *)&local_17c[52] = v30;
    v34 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
    v35 = v_shuffle64x2(v33, v33, 1, 2);
    v36 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7));
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v29));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
    *(uint128_t *)local_1a8 = insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v35)), 0, 32);
    v40 = (uint128_t)as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v33));
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = *(uint128_t *)(a4 + (v24 << 4));
    v43 = (uint128_t)as_u32(as_f32((uint32_t)v34) * v36);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (uint128_t)as_u32(as_f32((uint32_t)v34) * v39);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    *(uint128_t *)local_1b8 = insert128(v35, as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v29)), 0, 32);
    v47 = *(uint128_t *)(a4 + (v23 << 4));
    v48 = (uint128_t)as_u32(v39 * as_f32((uint32_t)v29));
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    *(uint128_t *)local_1c8 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v36), 0, 32);
    v50 = *(uint128_t *)(a4 + (v26 << 4));
    v51 = (uint128_t)as_u32(v39 * v36);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = *(uint128_t *)(a4 + (v25 << 4));
    v54 = (uint128_t)as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v35));
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = (uint128_t)as_u32(as_f32((uint32_t)v35) * v39);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[68] = v53;
    v58 = *(uint128_t *)(a4 + (v27 << 4));
    v59 = v_fmuladd32x4(v58, v46, v_fmuladd32x4(v50, v41, v_fmuladd32x4(v53, v38, v_fmuladd32x4(v42, v49, v_fmuladd32x4(v_fneg32x4(v38), v47, v_fneg32x4(v_fmuladd32x4(v46, v32, v_fmuladd32x4(v41, v31, v_fmul32x4(v30, v49)))))))));
    v60 = (uint128_t)as_u32(as_f32((uint32_t)v33) * v36);
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = *(uint32_u *)local_1a8;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    *(uint128_t *)local_1a8 = v31;
    v64 = *(uint32_u *)local_1c8;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    *(uint128_t *)local_1c8 = v47;
    v66 = *(uint32_u *)local_1b8;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    *(uint128_t *)local_1b8 = v42;
    v68 = v_fmuladd32x4(v30, v57, v_fmuladd32x4(v47, v55, v_fmuladd32x4(v53, v61, v_fmuladd32x4(v42, v52, v_fmuladd32x4(v_fneg32x4(v61), v50, v_fneg32x4(v_fmuladd32x4(v57, v32, v_fmuladd32x4(v55, v31, v_fmul32x4(v58, v52)))))))));
    v69 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
    v70 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
    v71 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v72 = v_fmuladd32x4(v30, v67, v_fmuladd32x4(v32, v63, v_fmuladd32x4(v58, v44, v_fmuladd32x4(v42, v65, v_fmuladd32x4(v_fneg32x4(v44), v50, v_fneg32x4(v_fmuladd32x4(v67, v47, v_fmuladd32x4(v63, v31, v_fmul32x4(v65, v53)))))))));
    v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    v76 = v_fmuladd32x4(v_fneg32x4(v70), v74, v_fmul32x4(v73, v69));
    v77 = v_fmuladd32x4(v_fneg32x4(v71), v69, v_fmul32x4(v75, v70));
    v78 = v_fmuladd32x4(v_fneg32x4(v73), v75, v_fmul32x4(v71, v74));
    v79 = v_shuffle32x4(v_fmul32x4(v76, v59), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v83 = rcpps(v82);
    v84 = v_shuffle32x4(v77, v76, 0, 4, 1, 5);
    v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83) & v_fcmp_une32x4(v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000));
    v86 = v_fmul32x4(v_shuffle32x4(v84, v81, 0, 4, 1, 5), v85);
    v87 = v_fmul32x4(v_shuffle32x4(v84, v81, 2, 6, 3, 7), v85);
    v88 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v77, v76, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5), v85);
    v89 = a3->f0x0_32;
    v90 = a3->f0x4_32;
    v91 = a3->f0x8_32;
    v92 = v_fmuladd32x4(v88, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
    v93 = movemask32x4(v_fcmp_olt32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v94 = ~(uint8_t)v93;
    if ((v94 & 7) != 0) {
        return ((uint64_t)v93 & 0xffffffffffffff00) | v94;
    }
    v95 = a3->f0x10_32;
    v96 = a3->f0x14_32;
    v97 = a3->f0x18_32;
    v98 = v_fmuladd32x4(v88, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
    v99 = movemask32x4(v_fcmp_olt32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v100 = ~(uint8_t)v99;
    if ((v100 & 7) != 0) {
        v16 = ((uint64_t)v99 & 0xffffffffffffff00) | v100;
    } else {
        v101 = a3->f0x20_32;
        v102 = a3->f0x24_32;
        v103 = a3->f0x28_32;
        v104 = v_fmuladd32x4(v88, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
        v105 = movemask32x4(v_fcmp_olt32x4(v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v106 = ~(uint8_t)v105;
        if ((v106 & 7) != 0) {
            v16 = ((uint64_t)v105 & 0xffffffffffffff00) | v106;
        } else {
            v107 = *(uint128_t *)local_198;
            v108 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107);
            *(uint128_t *)&local_17c[36] = v107;
            v109 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
            v110 = *(float_u *)&local_198[8];
            v111 = as_f32((uint32_t)v109) * as_f32((uint32_t)v107);
            *(uint128_t *)&local_17c[20] = v109;
            v112 = as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2));
            v113 = (uint128_t)as_u32(v111 * v110);
            v114 = (uint128_t)as_u32(v111 * v112);
            v115 = *(float_u *)&local_198[4];
            v116 = as_f32((uint32_t)v108) * v115;
            v117 = v115 * *(float_u *)&local_17c[36];
            v118 = (uint128_t)as_u32(v116 * v110);
            v119 = (uint128_t)as_u32(v116 * v112);
            v120 = as_f32((uint32_t)v108) * *(float_u *)&local_17c[20];
            v121 = (uint128_t)as_u32(v120 * v112);
            v122 = (uint128_t)as_u32(v110 * v120);
            v123 = (uint128_t)as_u32(v117 * v112);
            v124 = (uint128_t)as_u32(v110 * v117);
            v125 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0)), *(uint128_u *)local_1b8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), *(uint128_u *)&local_17c[52], v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v50, v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_t *)local_1a8, v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_t *)local_1c8, v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_t *)&local_17c[68], v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v32, v_fmul32x4(v58, v_shuffle32x4(v113, v113, 0, 0, 0, 0)))))))))), *(uint128_u *)v3);
            v126 = (uint32_t)v125;
            v127 = *(uint128_t *)&local_17c[84];
            v128 = *(uint128_t *)&local_17c[100];
            v129 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), v88, v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v87, v_fmul32x4(v86, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
            v130 = movemask32x4(v_fcmp_olt32x4(v129 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v131 = ~(uint8_t)v130;
            v16 = ((uint64_t)v130 & 0xffffffffffffff00) | v131;
            if ((v131 & 7) == 0) {
                *(uint128_t *)v2 = v_shuffle32x4(v92, v128, 0, 1, 2, 7);
                v132 = v_shuffle32x4(v104, *(uint128_u *)&local_17c[4], 0, 1, 2, 7);
                v133 = v_shuffle32x4(v129, *(uint128_u *)&local_17c[116], 0, 1, 2, 7);
                *(uint128_t *)v8 = v_shuffle32x4(v98, v127, 0, 1, 2, 7);
                *(uint128_t *)v11 = v132;
                *(uint128_t *)v14 = v133;
            }
        }
    }
    return v16;
}
