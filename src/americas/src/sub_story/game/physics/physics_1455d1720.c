#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d1720.h"

int32_t sub_1455d1720(struct s_1455d1720_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v17, v19;
    uint128_t v3, v5, v7, v9, v10, v12, v16, v18, v22, v25, v28, v29, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    void *v4, *v6, *v20, *v21, *v23, *v24;
    double v8, v11, v26, v30;
    v256_t v13, v14;
    uint64_t v15, v27, v32;
    bool v106;

    v1 = a1->f0xd4_32;
    if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        v5 = *(uint128_t *)a2;
        v4 = (void *)a1->f0xb0_64;
        v6 = (void *)a1->f0x88_64;
        v7 = *(uint128_t *)((void *)a1 + 144);
        v8 = (double)as_f32((uint32_t)v7);
        v9 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v7, v7, 1, 2, 6, 7));
        v10 = *(uint128_t *)((void *)a1 + 160);
        v11 = (double)as_f32((uint32_t)v10);
        v12 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v10, v10, 1, 2, 6, 7));
        v13 = v_shuffle32x8(v_shuffle64x4(zext256_128(v9), zext256_128(v9), 0, 0, 1, 3), zext256_128(insert128(v7, as_u64(v8), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v14 = v_shuffle32x8(v_shuffle64x4(zext256_128(v12), zext256_128(v12), 0, 0, 1, 3), zext256_128(insert128(v10, as_u64(v11), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v15 = (a4 & 0xffffffffffff0000) | 1;
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v17 = 0;
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        for (;;) {
            v19 = v15 - 1;
            v20 = v6 + ((uint32_t)(uint16_t)v19 << 4);
            v21 = v4 + (uint64_t)*(uint16_u *)(v20 + 4) * 6;
            v22 = insert128((uint128_t)*(uint32_u *)v21, *(uint16_u *)(v21 + 4), 32, 16);
            v23 = v4 + (uint64_t)*(uint16_u *)(v20 + 6) * 6;
            v24 = v4 + (uint64_t)*(uint16_u *)(v20 + 8) * 6;
            v25 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v22, v22, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v13, v13, 0, 1, 2, 0), v_shuffle64x4(v14, v14, 0, 1, 2, 0)));
            v26 = f64_fma(v8, (double)(int32_t)*(int16_u *)v23, v11);
            v27 = v_fconvert64to32x2(v_fmuladd64x2(v9, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v23 + 2))), v12));
            v28 = insert128((uint128_t)as_u64(v26), as_u32((float)v26), 0, 32);
            v29 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v27, 64, 64), (uint128_t)v27, 0, 2, 5, 7), v28, 0, 1, 2, 4);
            v30 = f64_fma(v8, (double)(int32_t)*(int16_u *)v24, v11);
            v31 = insert128((uint128_t)as_u64(v30), as_u32((float)v30), 0, 32);
            v32 = v_fconvert64to32x2(v_fmuladd64x2(v9, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v24 + 2))), v12));
            v33 = v_shuffle32x4(v_shuffle32x4(insert128(v31, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v31, 0, 1, 2, 4);
            v34 = v_fsub32x4(v29, v25);
            v35 = v_fsub32x4(v33, v25);
            v36 = v_fsub32x4(v3, v25);
            v37 = v_fsub32x4(v36, v34);
            v38 = v_fsub32x4(v36, v35);
            v39 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v34, v36), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
            v44 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_shuffle32x4(v_fmul32x4(v35, v37), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmul32x4(v38, v34), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v35, v38), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v45, v41, 0, 2, 4, 6), v_shuffle32x4(v45, v41, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v43, v50, 0, 2, 4, 6), v_shuffle32x4(v43, v50, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v48, v46, 0, 2, 4, 6), v_shuffle32x4(v48, v46, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v42, 0, 2, 4, 6), v_shuffle32x4(v53, v42, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v47, v44, 0, 2, 4, 6), v_shuffle32x4(v47, v44, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v55, v41, 0, 2, 4, 6), v_shuffle32x4(v55, v41, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v42, 0, 2, 4, 6), v_shuffle32x4(v59, v42, 1, 3, 5, 7));
            v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 2, 6, 7), v58, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), 0, 4, 1, 5)));
            v62 = v_fadd32x4(v_shuffle32x4(v44, v48, 0, 2, 4, 6), v_shuffle32x4(v44, v48, 1, 3, 5, 7));
            v63 = v_fsub32x4(v52, v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
            v64 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 2, 3, 7, 7)), v63, 4, 5, 2, 3);
            v65 = rcpps(v64);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v63, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0, 4, 1, 5));
            v67 = (uint32_t)v61;
            v68 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6)), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
            v69 = rcpps(v68);
            v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v61);
            v71 = v_fcmp_ole32x4(v_shuffle32x4(0, v61, 4, 1, 2, 3), pshufb(v63, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
            v72 = (uint32_t)v71;
            v73 = v_fadd32x4(v_shuffle32x4(v47, 0, 0, 2, 4, 6), v_shuffle32x4(v47, 0, 1, 3, 5, 7));
            v74 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v47, v61, 5, -1, -1, -1), v58, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v42, 0, 2, 4, 6), v_shuffle32x4(0, v42, 1, 3, 5, 7)));
            v75 = (uint32_t)v74;
            v76 = (uint32_t)v66;
            v77 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), v58);
            v78 = (uint32_t)v77;
            v79 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v80 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v61, 0, 2, 6, 3, 7), v79, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v41, 0, 2, 4, 6), v_shuffle32x4(0, v41, 1, 3, 5, 7)));
            v81 = (uint32_t)v80;
            v82 = v_fadd32x4(v_shuffle32x4(v46, 0, 0, 2, 4, 6), v_shuffle32x4(v46, 0, 1, 3, 5, 7));
            v83 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v79);
            v84 = (uint32_t)v83;
            v85 = v_fcmp_ole32x4(v52, 0);
            v86 = (uint32_t)v85;
            v87 = v_fadd32x4(v_fsub32x4(v25, v3), v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0) & v_shuffle32x4(v85, v85, 1, 1, 5, 5), 0, v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0) & v_shuffle32x4(v83, v83, 1, 1, 5, 5), v34, v_select32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5) & v_shuffle32x4(v81, v81, 0, 0, 0, 0) & v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v34), v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0) & v_shuffle32x4(v77, v77, 1, 1, 5, 5), v35, v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0) & v_shuffle32x4(v74, v74, 1, 1, 5, 5) & v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v35), v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0) & v_shuffle32x4(v71, v71, 1, 1, 5, 5) & v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v35, v34), v_shuffle32x4(v66, v66, 2, 2, 6, 6), v34), v_fmuladd32x4(v35, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v34)))))))));
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
            v93 = ~(v_fcmp_ole32x4(v_fadd32x4(v92, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v92, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
            if (__builtin_expect(!!(v93 == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v92, v18)) == 0), 0)) {
                v94 = v_fsub32x4(v33, v29);
                v95 = v_fsub32x4(v25, v29);
                v96 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_shuffle32x4(v95, v95, 2, 0, 5, 7)));
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v99, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v100 = rsqrtps(v99);
                    v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
                    v102 = rcpps(v101);
                    v96 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v96);
                }
                v103 = v_shuffle32x4(v_fmul32x4(v96, v5), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = (((v_fcmp_uge32x4(v16, v105) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (v93 != 0)) != 0;
                if (__builtin_expect(!!(!v106), 0)) {
                    v92 = v18;
                    v105 = v16;
                }
                v16 = v105;
                v17 = v106 ? v19 : v17;
                v18 = v92;
            }
            if (__builtin_expect(!!(v1 > (uint16_t)v15), 1)) {
                v15 = (uint32_t)v15 + 1;
            } else {
                break;
            }
        }
        v2 = (uint16_t)v17;
    }
    return v2;
}
