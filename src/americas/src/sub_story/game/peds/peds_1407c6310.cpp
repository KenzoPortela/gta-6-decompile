#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6b20.h"

void class_1465b8d70::vf3()
{
    struct s_1407c6310_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v82,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108;
    float v78, v79, v80, v81, v83, v84, v85;

    v1 = (struct s_1407c6310_32 *)this->f0x10_64;
    v2 = (void *)this->f0x18_64;
    v3 = *(uint128_t *)&v1->f0x10_32;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v6 = v1->f0x24_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = v1->f0x38_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v1->f0x10_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v23) & v_fcmp_olt32x4(v7, v23), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    if (v2 != NULL) {
        v28 = *(uint128_t *)(((char *)(v2)) + 16);
        v29 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v4);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v33, v_fadd32x4(v28, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v33)) & 7) != 0), 0)) {
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
            v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v28);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v40), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v46) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v47 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v48 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
                v49 = (uint32_t)v47;
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
                v52 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v46, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v50, v48), v_select32x4(v_fcmp_olt32x4(v50, v51), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v48, v51), 0x3f80000000000000, u128(0x3f800000, 0x0))), v43);
                v53 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v46), 0, 1, 2, 4);
                v54 = v_fmul32x4(v53, v53);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
            } else {
                v58 = u128(0x3f80000000000000, 0x0);
            }
            v59 = (uint32_t)v58;
            v60 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v61 = v_shuffle32x4(v60, v27, 0, 5, 2, 7);
            v62 = v_shuffle32x4(v60, v27, 4, 1, 2, 7);
            v27 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v62, v62, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v27, v60, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v27))));
        }
    }
    v63 = v_fmul32x4(v27, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v64 = v_fmul32x4(v63, v63);
    v65 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
    v66 = v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 1, 5, 5), v_shuffle32x4(v63, v63, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v67 = (uint32_t)v64;
    v68 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v66, v66)));
    v69 = rsqrtps(v68);
    v70 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v66, v66, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v71 = v_shuffle32x4(0, v70, 4, 1, 2, 3);
    v72 = v_select32x4(v71, v65, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v64, v64, 1, 1, 6, 7)), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68), 0, 5, 2, 3));
    v73 = v_select32x4(v71, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v66);
    v74 = rcpps(v72);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v73);
    v76 = rcpps(v75);
    v77 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v78 = as_f32((uint32_t)v_select32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v75));
    v79 = v78 * v78;
    v80 = v79 * v79;
    v81 = f32_fma(v80 * v80 * v78, f32_fma(v79, f32_fma(v79, f32_fma(v79, f32_fma(v79, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v79 * v78, f32_fma(v79, f32_fma(v79, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v77 & (((uint32_t)v75 & 0x80000000) | 0x3fc90fdb)) + v78));
    v82 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v73)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v81 + as_f32((uint32_t)v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v81), 0, 32)));
    if (((uint8_t)v70 & 1) != 0) {
        v83 = 2.0f;
    } else {
        v83 = 1.0f;
    }
    this->f0x1d0_f32 = as_f32((uint32_t)v82) * v83;
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 40)))->vf1((uint64_t)(0));
    v84 = (this->f0x38_f32 + this->f0x30_f32) * this->f0x34_f32;
    this->f0x8_f32 = v84;
    v85 = v84 - this->f0x1d0_f32;
    v86 = (uint128_t)as_u32(v85 * 0.31830987f);
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = (uint128_t)as_u32(v85 * 0.5f);
    v89 = (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v90 = v_ftosi_rtz32x4(v_fadd32x4(v87, v89));
    v91 = v_sitof32x4(v90);
    v92 = v_fmuladd32x4(v91, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v95 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
    v96 = v90 & u128(0x100000001, 0x100000001);
    v97 = v_select32x4(v_eq32x4(v96, 0), v95, v94);
    v98 = v_select32x4(v_sub32x4(0, v96), v95, v94);
    v99 = (uint32_t)v27;
    v100 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v90 & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000), v_select32x4(v_eq32x4(v_sub32x4(v90, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v101 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
    v102 = v_shuffle32x4(v101, v100, 0, 5, 2, 7);
    v103 = v_shuffle32x4(v101, v100, 4, 1, 2, 7);
    v104 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v103, v103, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle64x2(v100, v101, 1, 2), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v102, v102, 3, 2, 5, 4), v_fmul32x4(v100, v_shuffle32x4(v27, v27, 3, 3, 7, 7)))));
    v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
    v106 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
    v107 = v_fmuladd32x4(v106, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v105, 0x3f800000));
    v108 = v_fadd32x4(v107, v107);
    *(uint128_t *)(((char *)((void *)this)) + 448) = v_fadd32x4(v_fmuladd32x4(v108, v_shuffle32x4(v104, v104, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v105)));
    return;
}

void class_1465bbf40::vf1(uint64_t x1)
{
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)this + 24)))->vf10(0);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)this + 152)))->vf10(0);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)this + 280)))->vf10(0); return;
}
