#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534eb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

int8_t class_14667c1b0__vf18(struct class_14667c1b0 *self, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5;
    uint128_t v3;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[24];

    v1 = a6;
    v2 = a5;
    local_38 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    local_48 = v3;
    v4 = (uint64_t)self->vt->vf17;
    if (v4 != (uint64_t)class_14667c1b0__vf17) {
        local_70 = v1;
        local_78 = v2;
        local_58 = (uint64_t)local_50;
        local_68 = (uint64_t)local_18;
        local_60 = (uint64_t)local_28;
        v5 = ((fn_t)v4)(self, v3, &local_48, &local_38, a4);
    } else {
        v5 = class_14667c1b0__vf17(self, &local_48, &local_38, a4, v2, v1, local_18, local_28, local_50);
    }
    return (int32_t)v5 > 0;
}

int32_t class_14667c1b0__vf17(struct class_14667c1b0 *self, struct s_14534ebe0_1 *a2, struct s_14534ebe0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67;
    uint64_t v68;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = a3->f0x4_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fsub32x4(*(uint128_t *)((void *)self + 32), *(uint128_u *)((void *)self + 64));
    v9 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v10 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 1, 6, 3);
    v11 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 1, 6, 3);
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = v_fmuladd32x4(v18, v18, v_fmul32x4(v21, v_fsub32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))));
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v25 = rsqrtps(v23);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v23, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v23);
    v27 = v_fcmp_ole32x4(0, v23) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v28 = (uint128_t)as_u32(as_f32((uint32_t)v7) + 1e-6f);
    v29 = v_select32x4(v27, v_fmul32x4(v_fadd32x4(v26, v18), v24 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    v30 = v_select32x4(v27, v_fmul32x4(v_fsub32x4(v26, v18), v24), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    v31 = rcpps(v7);
    v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
    v33 = (uint128_t)as_u32(as_f32((uint32_t)v7) + -1e-6f);
    v34 = v_fcmp_ole32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), 0) & v_fcmp_ole32x4(0, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    v35 = a2->f0x4_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_select32x4(v34, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v32, v_fadd32x4(v36, v9) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v38 = v_select32x4(v34, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v32, v_fsub32x4(v9, v36)));
    v39 = v_fmin_x86_32x4(v38, v37);
    v40 = v_fmax_x86_32x4(v37, v38);
    v41 = v_fmuladd32x4(v39, v11, v10);
    v42 = v_fcmp_olt32x4(v_fmuladd32x4(v29, v7, v36) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9);
    v43 = v_fcmp_olt32x4(v_fmuladd32x4(v30, v7, v36) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9);
    v44 = v_fmuladd32x4(v40, v11, v10);
    v45 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v13);
    v50 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v13);
    v51 = v_select32x4(v43, v30, v_select32x4(v50, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v52 = v_select32x4(v42, v29, v_select32x4(v49, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v53 = v_select32x4(v42, v_fmuladd32x4(v29, v11, v10), v_shuffle32x4(0, v_fmuladd32x4(v39, v7, v36), 0, 4, 1, 5) & v49);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    v59 = v_select32x4(v43, v_fmuladd32x4(v30, v11, v10), v50 & v_shuffle32x4(0, v_fmuladd32x4(v40, v7, v36), 0, 4, 1, 5));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
    v65 = v_fcmp_ugt32x4(0, v52) | v_fcmp_ugt32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_fcmp_ole32x4(0, v51) & v_fcmp_ole32x4(v51, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = v66 & v65;
    *(uint128_t *)a4 = v_select32x4(v67, v51, v52);
    *(uint128_t *)v5 = v_select32x4(v67, v52, v51);
    *(uint128_t *)v3 = v_select32x4(v67, v64, v58);
    *(uint128_t *)v2 = v_select32x4(v67, v58, v64);
    v68 = ((uint64_t)self->f0x5c_32 << 32) | self->f0x4c_32;
    *(uint64_u *)v4 = v68;
    *(uint64_u *)v1 = v68;
    return (uint32_t)v_select32x4(v65, v66 & 1, v_select32x4(v66, u128(0x200000002, 0x200000002), 1));
}
