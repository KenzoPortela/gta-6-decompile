#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e86880.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004330.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007f90.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140260530.h"
#include "unsorted/14031ed60.h"
#include "unsorted/140350610.h"
#include "unsorted/140487390.h"
#include "unsorted/140574300.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1405cb100.h"
#include "unsorted/1407a39b0.h"
#include "unsorted/1407c6b20.h"
#include "unsorted/140885a80.h"
#include "unsorted/14092c480.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/140c737e0.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140fee590.h"
#include "unsorted/1419e4b80.h"
#include "unsorted/144b8f970.h"
#include "unsorted/144b90460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144f998c0.h"
#include "unsorted/14520b510.h"
#include "unsorted/14522cfb0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1452c9e40.h"
#include "unsorted/1453ab2d0.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/145791040.h"
#include "unsorted/145ed6470.h"

void class_1465b60b0::vf33()
{
    void *v1, *v2, *v3, *v4, *v42, *v49;
    float v5, v9, v63;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    uint64_t v10;

    sub_140e870a0(((struct s_1405cb100_0 *)(((char *)((void *)this)) + 408)));
    sub_140e87090(((struct class_1466e1910 *)(((char *)((void *)this)) + 0x5c10)));
    v1 = ((char *)((void *)this)) + 224;
    v2 = ((char *)((void *)this)) + 0x5a40;
    *(uint128_t *)(((char *)((void *)this)) + 0x5be0) = *(uint128_t *)v1;
    ((struct class_1465bc2c0 *)((struct class_1465bc2c0 *)v2))->vf10(0);
    v3 = ((char *)((void *)this)) + 0x5ae0;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v3))->vf10(0);
    v4 = ((char *)((void *)this)) + 0x5b60;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v4))->vf10(0);
    if (__builtin_expect(!!((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v2))) != 0), 0)) {
        v5 = this->f0x5bf8_f32;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f) & as_u128(atan2f((uint128_t)this->f0x5bf0_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x5bf4_32));
        if (!(v5 > -1.0f)) {
            v7 = 0xbfc90fdb;
        } else if (!(1.0f > v5)) {
            v7 = 0x3fc90fdb;
        } else {
            v7 = asinf(v5);
        }
        v8 = atan2f((uint128_t)this->f0xd8_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0xf8_32);
        v9 = this->f0xe8_f32;
        sub_145ed6470(((char *)((void *)this)) + 208, v6, v7, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + -1.0f) & v8);
    }
    if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v3))->vf6() == 0) {
        if (__builtin_expect(!!((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v4))->vf6() == 0), 0)) {
            return;
        }
    }
    v10 = *(uint64_u *)atan2f;
    v11 = ((fn_t)v10)((uint128_t)this->f0xd8_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0xf8_32);
    v12 = this->f0x5c00_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint128_t)as_u32(as_f32((uint32_t)v13 ^ 0x80000000) * 0.63661975f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13)));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v22 = v16 & u128(0x100000001, 0x100000001);
    v23 = v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0);
    v24 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
    v25 = v_select32x4(v_sub32x4(0, v22), v21, v20);
    v26 = v_select32x4(v23, v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_fmuladd32x4(v26, 0x3f80000000000000, v_fmul32x4(v27, 0x3f800000));
    v29 = v_fmuladd32x4(v_fneg32x4(v26), 0x3f800000, v_fmul32x4(v27, 0x3f80000000000000));
    v30 = (uint128_t)as_u32(0.63661975f * this->f0x5c04_f32);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = this->f0x5c04_32;
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
    v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
    v42 = ((char *)((void *)this)) + 240;
    v43 = *(uint128_t *)v42;
    v44 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_select32x4(v_eq32x4(v_sub32x4(v33, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_fmuladd32x4(v44, u128(0x3f800000, 0x0), v_fmul32x4(v29, v45));
    v47 = *(uint128_t *)v1;
    v48 = v_fmuladd32x4(v_fneg32x4(v44), v29, v_fmul32x4(v45, u128(0x3f800000, 0x0)));
    v49 = ((char *)((void *)this)) + 208;
    v50 = *(uint128_t *)v49;
    v51 = (uint32_t)v28;
    v52 = v_fmuladd32x4(v43, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50)));
    v53 = (uint32_t)v46;
    v54 = v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v50)));
    v55 = (uint32_t)v48;
    v56 = v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v50)));
    v57 = this->f0xe8_32;
    v58 = ((fn_t)v10)(v_shuffle64x2(v52, v52, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v56, v56, 1, 2), v48, v46);
    v59 = v_shuffle32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v57, 4, 1, 2, 3);
    v60 = v_eq32x4(v57, v57);
    v61 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(v11, v58, 0, 4, 2, 3);
    v62 = v_fsub32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v62) + 3.1415927f), v62, insert128(v62, as_u32(as_f32((uint32_t)v62) + 6.2831855f), 0, 32)), insert128(v62, as_u32(as_f32((uint32_t)v62) + -6.2831855f), 0, 32)));
    v64 = (uint128_t)as_u32(v63 * 0.63661975f);
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_ftosi_rtz32x4(v_fadd32x4(v65, (v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v67 = v_sitof32x4(v66);
    v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0)));
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
    v71 = v66 & u128(0x100000001, 0x100000001);
    v72 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v_select32x4(v_eq32x4(v71, 0), v70, v72);
    v74 = v_select32x4(v_sub32x4(0, v71), v70, v72);
    v75 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    v76 = v_select32x4(v_eq32x4(v_sub32x4(v66, v60) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v77 = v_fmuladd32x4(v75, v52, v_fmul32x4(v56, v76));
    v78 = v_fmuladd32x4(v_fneg32x4(v56), v75, v_fmul32x4(v52, v76));
    v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = rsqrtps(v84);
    v90 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
    v91 = rsqrtps(v81);
    v92 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
    v93 = v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
    v94 = v_shuffle32x4(v_fmul32x4(v93, v92), 0, 0, 1, 2, 7);
    v95 = v_shuffle32x4(v_fmul32x4(v90, v93), 0, 0, 1, 2, 7);
    v96 = v_shuffle32x4(v_fmul32x4(v90, v92), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v87) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v84) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v81, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v60) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    *(uint128_t *)v49 = v78;
    *(uint128_t *)v1 = v_shuffle32x4(v54, v47, 0, 1, 2, 7);
    *(uint128_t *)v42 = v_shuffle32x4(v77, v43, 0, 1, 2, 7);
    return;
}

void sub_140e87090(struct s_140e87130_0 *a1)
{
    sub_140e87130(a1); return;
}

void sub_140e870a0(struct s_140e870a0_0 *a1)
{
    uint32_t v1, v5, v9;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint64_t v3, v7, v11;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 4)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            VCALL(v8, 4)(v8);
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    v9 = a1->f0x2c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x30_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            VCALL(v12, 4)(v12);
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
    }
    return;
}

void sub_140e87130(struct s_140e87130_0 *a1)
{
    uint64_t v1, v3;
    struct s_140e87130_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;
    uint32_t v13;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 != 0) {
        v2 = (struct s_140e87130_32 *)a1->f0x20_64;
        v3 = (v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208;
        local_38 = *(uint128_t *)(v3 + 48);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
        v5 = local_38;
        local_48 = v_sub16x8(v4, v5);
        v6 = v_shuffle32x4(v_fsub32x4(v4, v5), local_48, 0, 1, 2, 7);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = *(uint32_u *)(v3 + 84);
        *(uint64_u *)local_28 = v1;
        *(ptr_u *)&local_28[8] = &local_38;
        *(uint64_u *)&local_28[16] = v3 + 16;
        *(uint32_u *)&local_28[24] = v13;
        *(uint32_u *)&local_28[28] = (uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11);
        sub_140e87240(((struct s_140e87240_0 *)(((char *)((void *)a1)) + 4464)), ((struct s_140007f90_1 *)(local_28)));
    }
    return;
}

void sub_140e87240(struct s_140e87240_0 *a1, struct s_140e872f0_1 *a2)
{
    uint8_t v1, v2;
    struct s_140e87240_32 *v3;

    v1 = a1->f0xb8_8;
    a1->f0xb8_8 = v1 & 0xf9;
    v2 = (v1 & 2) >> 1;
    v3 = (struct s_140e87240_32 *)sub_140e872e0(a1->f0x0_64, a1->f0x8_64);
    sub_140e872f0(a1, a2, ((struct s_140574d80_33 *)(v3)), v2);
    if ((a1->f0xb8_8 & 1) == 0) {
        return;
    }
    if (v3->f0x11_8 != 1) {
        sub_144b8f970(a1, a2, v3, v2); return;
    }
    sub_140e873d0(a1, a2, v3, v2); return;
}

void *sub_140e872e0(uint64_t a1, uint64_t a2)
{
    return (void *)(a2 != 0 ? a2 : a1);
}

int32_t sub_140e872f0(struct s_140e872f0_0 *a1, struct s_140e872f0_1 *a2, struct s_140e872f0_2 *a3, uint8_t a4)
{
    uint64_t rax;
    int8_t v1, v2, v6, v8, v11;
    uint32_t v3, v10;
    void *v4, *v7;
    uint64_t v5, v9;

    v1 = a1->f0xb8_8;
    a1->f0xb8_8 = v1 | 1;
    if (a3->f0x10_8 == 0) {
        v2 = v1 & 0xfe;
        a1->f0xb8_8 = v2;
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = a1->f0x14_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x18_64;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v5;
            if (*(uint8_t *)(((char *)(v7)) + 9) != 1) {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = *(uint8_t *)(((char *)(v7)) + 8);
                }
            } else {
                v8 = 1;
                if ((v6 & 1) == 0) {
                    v6 = *(uint8_t *)(((char *)(v7)) + 8);
                } else {
                    v6 = v8;
                }
            }
            v5 = v5 + 16;
            if ((uint64_t)v3 << 4 == v5) break;
        }
        if (v6 != 0) {
            v2 = v1 & 0xfe;
            a1->f0xb8_8 = v2;
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    if (a2->f0x1c_f32 > a3->f0x18_f32) {
        v2 = v1 & 0xfe;
        a1->f0xb8_8 = v2;
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (a4 == 0) {
        a1->f0xb0_32 = 0;
        return (rax & 0xffffffffffffff00) | v1;
    }
    ((void (*)(FD_ANYARGS))sub_1419e4b80)(((uint64_t)(uint8_t)sub_140885d90() << 1) + 1,   &v9);
    v10 = (uint32_t)v9 + a1->f0xb0_32;
    a1->f0xb0_32 = v10;
    if (v10 > a3->f0x14_32) {
        return v10;
    }
    v11 = (a1->f0xb8_8 & 0xfc) | 2;
    a1->f0xb8_8 = v11;
    return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
}

void sub_140e873d0(struct s_140e873d0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v14;
    v256_t v2, v3, v4, v5, v6, v7;
    void *v8, *v9, *v10, *v12, *v13, *v17, *v21, *v25;
    uint64_t v11, v15, v16, v18, v19, v20, v36, v38, v40, v43, v44;
    uint8_t v22;
    struct s_140e87920_0 *v23;
    struct s_140e873d0_33 *v24;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v39, v41, v42;
    struct s_144f65500_0 *v34;
    struct s_140e873d0_34 *v35;
    struct s_140e873d0_36 *v37;
    uint8_t local_e79;
    uint64_t local_e78;
    uint64_t local_e70;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[37];
    uint8_t local_e18[48];
    uint8_t local_dd8[1280];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    local_e79 = a4;
    local_e78 = (uint64_t)a3;
    *(uint8_t *)&local_8d8[16] = 12;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8b8, local_dd8, 1280);
    } else {
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        v1 = *(uint32_u *)&local_dd8[36];
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, &local_dd8[40], (uint64_t)v1 << 2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v2 = *(v256_u *)&local_dd8[1064];
        v3 = *(v256_u *)&local_dd8[1141];
        v4 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_dd8[1096];
        v5 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_890[1101] = v3;
        *(v256_u *)&local_890[1088] = v4;
        *(v256_u *)&local_890[1024] = v2;
        v6 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_418 = v5;
        v7 = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_418[32] = v6;
        *(v256_u *)&local_418[64] = v7;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)local_8d8 = (void *)&g_1466e1950;
    *(uint128_t *)&local_dd8[16] = 0;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint32_u *)&local_dd8[44] = 0;
    *(uint8_t *)&local_dd8[48] = 0;
    *(uint64_u *)&local_dd8[36] = 0x41200000;
    *(uint64_u *)&local_dd8[80] = 0;
    *(uint8_t *)&local_dd8[88] = 0;
    *(ptr_u *)local_dd8 = (void *)&g_1466e1968;
    sub_1453e9f50();
    sub_1453e9f50();
    v8 = ((char *)((void *)a1)) + 128;
    v9 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_dd8[72] = 0x3000001400;
    sub_140e879a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_140003fc0_0 *)(v9)), ((struct s_140a7ac70_2 *)(v8)));
    v10 = ((char *)((void *)a1)) + 80;
    sub_140e87940(((struct s_140003fc0_0 *)(v10)));
    local_e70 = (uint64_t)a2;
    v11 = *(uint64_u *)a2;
    v12 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    v13 = (void *)a1->f0x58_64;
    v14 = a1->f0x54_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 3;
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v13)) + v16;
            if (*(uint64_u *)v17 == v11) {
                if (v15 - 8 == v16) break;
                v18 = v16 + 8;
                for (;;) {
                    v19 = *(uint64_u *)(((char *)(v13)) + v18);
                    if (v19 != v11) {
                        *(uint64_u *)v17 = v19;
                        v17 = ((char *)(v17)) + 8;
                    }
                    v18 = v18 + 8;
                    if (v15 == v18) goto break_b8;
                }
            }
            v16 = v16 + 8;
            if (v15 == v16) goto L_b9;
        }
    } else {
        v17 = v13;
    }
break_b8:
    v20 = (uint64_t)v14 << 3;
    v21 = ((char *)(v13)) + v20;
    if (v17 != v21) {
        memmove(v17, v21, v20 + a1->f0x58_64 - (uint64_t)v21);
        a1->f0x54_32 = a1->f0x54_32 - (uint32_t)(((uint64_t)v21 - (uint64_t)v17) >> 3);
    }
L_b9:
    sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
    v22 = local_e79;
    v23 = (struct s_140e87920_0 *)local_e78;
    *(ptr_u *)&local_dd8[64] = v9;
    *(ptr_u *)&local_dd8[56] = v8;
    v24 = (struct s_140e873d0_33 *)local_e70;
    *(ptr_u *)&local_dd8[8] = v10;
    *(uint8_t *)&local_dd8[88] = *(uint8_t *)&local_dd8[88] | 0x20;
    v25 = (void *)v24->f0x8_64;
    v26 = *(uint32_u *)(((char *)((void *)v23)) + ((uint64_t)v22 << 2) + 36);
    v27 = *(uint128_t *)v25;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v24->f0x10_64, v27);
    local_e68 = v27;
    v29 = v_shuffle32x4(v28, local_e68, 0, 1, 2, 7);
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v29));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)&local_dd8[96] = *(uint128_t *)v25;
    *(uint128_t *)&local_dd8[112] = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    ((void (*)(FD_ANYARGS))sub_140e87920)(v23, __noarg, v22,   &v33);
    *(uint32_u *)&local_dd8[128] = v33;
    *(ptr_u *)&local_418[376] = local_e48;
    *(ptr_u *)local_e48 = local_e18;
    *(uint128_u *)&local_e48[8] = 0;
    *(uint64_u *)&local_e48[24] = 0x1ffffffff;
    *(uint32_u *)&local_e48[32] = 0;
    *(uint8_t *)&local_e48[36] = 0;
    v34 = ((struct class_146208640 *)(*(ptr_u *)local_8b8));
    *(v256_u *)&local_e18[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e18 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e18[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e18[40] = 0xffff;
    sub_144f65500(v34, local_e18, 1, 0);
    v35 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8b8));
    v35->f0x10_64 = (uint64_t)local_e48;
    *(uint32_u *)&local_288[568] = 384;
    v35->f0x1f_8 = v35->f0x1f_8 | 4;
    v36 = *(uint64_u *)local_8b8 + 31;
    *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfc) | 2;
    v37 = ((struct s_140007210_32 *)(*(ptr_u *)local_8b8));
    v37->f0x8_64 = sub_1452b3730(384);
    v38 = sub_140fef080(((struct s_140fef080_0 *)(local_8d8)), ((struct s_140fef080_1 *)(local_dd8)));
    a1->f0xb8_8 = (a1->f0xb8_8 & 0xfd) | (uint8_t)(v38 << 1);
    if ((uint8_t)v38 != 0) {
        v39 = v24->f0x18_32;
        v40 = *(uint64_u *)(*(uint64_u *)local_e48 + 32);
        v41 = *(uint128_t *)v24->f0x8_64;
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_e58 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
        v43 = sub_144b90460(&local_e58, v39, v40);
        a1->f0xb8_8 = (a1->f0xb8_8 & 0xfb) | ((uint8_t)v43 << 2);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v44 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v44 && v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_140e87920(struct s_140e87920_0 *a1, uint64_t a2, uint64_t a3)
{
    return;
}

void sub_140e87940(struct s_140e87940_0 *a1)
{
    void *v1;
    struct s_1453ab2d0_0 *v2;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1453ab2d0_0 *)sub_144f96b80();
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        sub_1453ab2d0(v2, 0, a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    return;
}

void sub_140e879a0(struct s_140e879a0_0 *a1, struct s_140e879a0_1 *a2, struct s_140e879a0_2 *a3)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_140e87a60_0 *v4;

    v1 = ((char *)((void *)a2)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a2->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a3)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    a3->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_140e87a60(a1, a2, a3);
    v3 = a1->f0x30_32;
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v3 & 0x1f)) & 1)), 1)) {
        return;
    }
    if ((uint8_t)v3 == 2 && (uint8_t)(a1->f0xfa_8 - 9) <= 2) {
        sub_140e87a60(((struct s_1400016d0_33 *)(sub_14520d610())), a2, a3);
    }
    v4 = (struct s_140e87a60_0 *)sub_1452c9e40(a1);
    if (v4 != NULL) {
        sub_140e87a60(v4, a2, a3); return;
    }
    return;
}

void sub_140e87a60(struct s_140e87a60_0 *a1, struct s_1453ab2d0_2 *a2, struct s_140e87a60_2 *a3)
{
    void *v1, *v2, *v8, *v11, *v14;
    struct s_140e87a60_0 *v3;
    uint32_t v4, v9, v12, v15;
    struct s_140e87a60_32 *v5;
    uint64_t v6, v10, v13;
    int16_t v7;
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = ((char *)((void *)a3)) + 16;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = a1;
    do {
        if (v3->f0x30_8 == 3) {
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            sub_1453ab2d0(v3, 0, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            v4 = v3->f0x9c_32;
            v5 = (struct s_140e87a60_32 *)sub_144e525d0(v4);
            if (v5 == NULL) {
                v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
            } else {
                v7 = v5->f0x8c_16;
                if (__builtin_expect(!!(v7 != -1), 0)) {
                    v8 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(uint32_t)v7 << 3));
                    if (v8 == NULL) {
                        v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
                    } else {
                        v6 = *(uint64_u *)v8;
                        if (v6 == 0) {
                            v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
                        }
                    }
                } else {
                    v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
                }
            }
            sub_140004b40(((struct s_140004b40_0 *)(v1)));
            v9 = a3->f0x4_32;
            if (__builtin_expect(!!(v9 == a3->f0x0_32), 0)) {
                sub_145791040(a3, v9 + 32);
                v10 = a3->f0x4_32;
            } else {
                v10 = v9;
            }
            v11 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v12 = (uint32_t)sub_14522cfb0(v3, local_78, 6);
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = 0;
                for (;;) {
                    v14 = *(ptr_u *)(local_98 + (v13 << 3) + 32);
                    if (v14 != NULL && v14 != v3) {
                        sub_140e87a60(((struct s_1400016d0_33 *)(v14)), a2, a3);
                    }
                    v13 = v13 + 1;
                    if (v12 == v13) break;
                }
            }
        }
        v15 = v3->f0x9c_32;
        if (v3 != a1) {
            v3 = (struct s_140e87a60_0 *)sub_144f99dc0(v15);
        } else {
            v3 = (struct s_140e87a60_0 *)sub_144f99da0(v15);
        }
    } while (v3 != NULL);
    return;
}
