#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c06cd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c06ac0.h"
#include "unsorted/1454943d0.h"

__regs_t sub_140c06cd0(struct s_140c06cd0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v15, *v16, *v27, *v30, *v31, *v34, *v46, *v49, *v52, *v61;
    uint32_t v2, v6, v11, v12, v14, v25, v26, v28, v29, v33, v45, v47, v48, v51;
    struct s_140c06cd0_33 *v3;
    struct s_140c06cd0_32 *v4;
    uint16_t v5;
    bool v7;
    uint64_t v8, v35, v36, v37;
    uint8_t v9, v10;
    struct s_140c06cd0_35 *v13, *v17, *v32, *v50, *v53;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v38, v39, v40, v41, v42, v43, v44, v54, v55, v56, v57,
        v58, v59, v60, v62, v63, v64, v67, v68, v69, v70, v72;
    float v65, v66, v71;

    a1->f0x70_32 = a2;
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a2 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140c06cd0_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = sub_1454943d0(v3);
    if ((uint8_t)v8 == 0) {
        return __tailcall(sub_140c07180(a1));
    }
    v9 = v3->f0x2c_8;
    v10 = v9;
    if (v9 != 2) {
        if (v9 < 3) {
            return __tailcall(sub_140c07180(a1));
        }
        v11 = a1->f0x94_32;
        if (v11 == 0) {
            v12 = 0;
            v13 = NULL;
            do {
                v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v12) << 5) + 4);
                v15 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
                if (v15 == NULL) goto continue_b38;
                v16 = *(ptr_u *)v15;
                if (v16 == NULL) goto continue_b38;
                v17 = v16 + (uint64_t)(v14 >> 16) * 52;
                v18 = v_fsub32x4(*(uint128_u *)v17, *(uint128_u *)v3);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                    v25 = v17->f0x14_32;
                    a1->f0x78_32 = v25;
                    v10 = v3->f0x2c_8;
                    v13 = v17;
                }
            continue_b38:
                v26 = v12 + 1;
                v12 = v26;
            } while (v12 < v10);
        } else {
            v27 = (void *)a1->f0x98_64;
            v28 = 0;
            v13 = NULL;
            do {
                v29 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v28) << 5) + 4);
                v30 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v29 << 3) + 3120);
                if (v30 == NULL) goto continue_b27;
                v31 = *(ptr_u *)v30;
                if (v31 == NULL) goto continue_b27;
                v32 = v31 + (uint64_t)(v29 >> 16) * 52;
                v33 = v32->f0x14_32;
                v34 = v27;
                v35 = (uint64_t)v11 << 2;
                do {
                    if (*(uint32_u *)v34 != v33) goto continue_140c06fe1;
                    v36 = (uint64_t)v34 - (uint64_t)v27;
                    if ((v36 >> 33) & 1) break;
                    v37 = *(uint32_u *)(v27 + (v36 & 0x1fffffffc));
                    a1->f0x78_32 = v37;
                    v13 = v32;
                    goto L_b16;
                continue_140c06fe1:
                    v34 = v34 + 4;
                    v35 = v35 - 4;
                } while (v35 != 0);
                v38 = v_fsub32x4(*(uint128_u *)v32, *(uint128_u *)v3);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v38, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
                    a1->f0x78_32 = v33;
                    v10 = v3->f0x2c_8;
                    v13 = v32;
                }
            continue_b27:
                v45 = v28 + 1;
                v28 = v45;
            } while (v28 < v10);
        }
        if (v13 == NULL) {
            return __tailcall(sub_140c07180(a1));
        }
        v37 = a1->f0x78_32;
    } else {
        v46 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16);
        v47 = (int16_t)v3->f0x26_16;
        v48 = *(uint32_u *)(v46 + ((uint64_t)v47 << 5) + 4);
        v49 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v48 << 3) + 3120);
        if (v49 == NULL) {
            v50 = NULL;
        } else {
            v50 = (struct s_140c06cd0_35 *)((uint64_t)(v48 >> 16) * 52 + *(uint64_u *)v49);
        }
        v51 = *(uint32_u *)(v46 + ((uint64_t)(v47 + 1) << 5) + 4);
        v52 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v51 << 3) + 3120);
        if (v52 == NULL) {
            v53 = NULL;
        } else {
            v53 = (struct s_140c06cd0_35 *)((uint64_t)(v51 >> 16) * 52 + *(uint64_u *)v52);
        }
        if ((uint8_t)sub_1454943d0(v50) == 0) {
            return __tailcall(sub_140c07180(a1));
        }
        if ((uint8_t)sub_1454943d0(v53) == 0) {
            return __tailcall(sub_140c07180(a1));
        }
        v54 = v_fsub32x4(*(uint128_u *)v50, *(uint128_u *)v3);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v54, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.0f ? v50 : v53;
        v37 = v13->f0x14_32;
        a1->f0x78_32 = v37;
    }
L_b16:
    a1->f0x7c_32 = a2;
    a1->f0x74_32 = v37;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a3;
    v61 = (void *)a1 + 48;
    *(uint128_t *)v61 = *(uint128_u *)v3;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v61;
    a1->f0x64_32 = 0;
    v62 = v_fsub32x4(*(uint128_u *)v13, *(uint128_u *)v3);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
    v66 = as_f32(rsqrtss(as_u32(v65)));
    a1->f0x60_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(-0.5f, v66 * v66 * v65, 0.5f), v66, v66) * v65);
    a1->f0x68_64 = 0;
    v67 = v_fsub32x4(*(uint128_u *)v13, *(uint128_u *)v3);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = as_f32(rsqrtss((uint32_t)v70));
    v72 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v70)), 0, 32) & insert128(v70, as_u32(f32_fma(f32_fma(-0.5f, v71 * v71 * as_f32((uint32_t)v70), 0.5f), v71, v71) * as_f32((uint32_t)v70)), 0, 32);
    a1->f0x60_32 = v72;
    return __regs(  v37,   v72);
}

void sub_140c07180(struct s_140c07180_0 *a1)
{
    a1->f0x70_32 = 0xffffffff;
    return;
}
