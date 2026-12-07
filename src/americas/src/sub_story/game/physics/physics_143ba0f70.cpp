#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0f70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cc40.h"
#include "americas/src/sub_story/game/physics/physics_143ba0f60.h"

int8_t class_146531730::vf2(struct s_1401ec2b0_35 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v3;
    void *v2;
    uint128_t v4, v6, v7;
    uint64_t v5, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32(a6);
    v2 = (void *)a7;
    v3 = v1 * this->f0x8_f32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this, a2, a3, v1)   == 0) {
        local_58 = *(uint128_t *)a4;
        v4 = *(uint128_t *)a3;
        local_48 = v4;
        v5 = sub_143ba11e0(a2, ((struct s_140005a50_0 *)(&local_48)), ((struct s_140005a50_0 *)(&local_58)), v3, ((uint64_t)(v2)));
    } else {
        v6 = (uint128_t)as_u32(v3 * 2.0000002f);
        v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), *(uint128_t *)a5, *(uint128_u *)a3);
        local_68 = v7;
        local_78 = *(uint128_t *)a4;
        v8 = sub_143ba11e0(a2, ((struct s_140005a50_0 *)(&local_68)), ((struct s_140005a50_0 *)(&local_78)), v3, ((uint64_t)(v2)));
        if ((uint8_t)v8 == 0) {
            *(uint128_t *)v2 = *(uint128_t *)a3;
        }
        v5 = (v8 & 0xffffffffffffff00) | 1;
    }
    return v5;
}

int8_t class_146531730::vf3(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33;
    float v30;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v5, v_fmul32x4(v7, v8));
    v12 = a2->f0x38_32;
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v8, v_fmul32x4(v9, v6));
    v14 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v19 = a2->f0x34_32;
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    v21 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v18, v21, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v18, v21, 2, 6, 3, 7);
    v25 = a2->f0x30_32;
    v26 = a3->f0x0_32;
    v27 = a3->f0x4_32;
    v28 = a3->f0x8_32;
    v29 = v_fmuladd32x4(v_fmul32x4(v22, v20), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v24, v20)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v23, v20)), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v22, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))), v20)))));
    v30 = a4 * this->f0x8_f32;
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = (uint128_t)as_u32(v30 * v30);
    return (v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t class_146531730::vf6(void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4;
    uint8_t v3;
    uint128_t local_18;

    v1 = this->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a5;
    v4 = *(uint128_u *)a6;
    local_18 = v_fadd32x4(v2, v_shuffle32x4(v4, v4, 0, 1, 0, 0));
    sub_140a8cc40(a2, a3, a4, v3, ((uint64_t)(&local_18)), (uint32_t)v2);
    return 1;
}

int8_t sub_143ba11e0(struct s_143ba11e0_0 *a1, struct s_143ba11e0_1 *a2, struct s_143ba11e0_2 *a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v5 = a1->f0x38_32;
    v6 = a3->f0x8_32;
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v11, v_fmul32x4(v7, v8));
    v13 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v8, v_fmul32x4(v9, v10));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v10, v_fmul32x4(v13, v11));
    v16 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = rcpps(v19);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
    v22 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
    v23 = a1->f0x30_32;
    v24 = v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_shuffle32x4(v22, v18, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v22, v18, 2, 6, 3, 7);
    v27 = a1->f0x34_32;
    v28 = v_fmul32x4(v25, v21);
    v29 = v_fmul32x4(v26, v21);
    v30 = a2->f0x8_32;
    v31 = v_fmul32x4(v24, v21);
    v32 = a2->f0x0_32;
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v25)))), v21);
    v34 = a2->f0x4_32;
    v35 = a3->f0x4_32;
    v36 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v33)));
    v37 = a3->f0x0_32;
    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33)));
    v39 = v_fsub32x4(v38, v36);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v42) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v43 = (uint128_t)as_u32(a4 * a4);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmuladd32x4(v50, v50, v_fmul32x4(v_fsub32x4(v44, v47), v42));
    if ((v_fcmp_uge32x4(v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v52 = *(uint128_t *)&a1->f0x30_32;
    if ((v_fcmp_uge32x4(v44, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v53 = rcpps(v42);
        v54 = rsqrtps(v51);
        v55 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v51), v50), v_fmuladd32x4(v_fmuladd32x4(v53, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)));
        if ((v_fcmp_uge32x4(v55, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55)) == 0) {
            return 0;
        }
    } else {
        if ((v_fcmp_uge32x4(v42, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v56 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(v44, v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) != 0)) {
            return 0;
        }
        v58 = rsqrtps(v51);
        v59 = rcpps(v42);
        v55 = v_fmul32x4(v_fsub32x4(v50, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v51)), v_fmuladd32x4(v_fmuladd32x4(v59, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59)));
    }
    v60 = v_fmuladd32x4(v55, v39, v36);
    v61 = (uint32_t)v60;
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v4, v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v3, v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v2, v52)));
    return 1;
}
