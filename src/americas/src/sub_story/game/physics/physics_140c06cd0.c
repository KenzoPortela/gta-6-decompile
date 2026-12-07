#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c06cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c06ac0.h"
#include "americas/src/sub_story/game/physics/physics_1454943d0.h"

__regs_t sub_140c06cd0(struct s_140c06cd0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v16, *v17, *v28, *v32, *v33, *v36, *v48, *v51, *v54, *v63;
    uint32_t v2, v6, v12, v13, v15, v26, v27, v30, v31, v35, v47, v49, v50, v53;
    struct s_140c06cd0_33 *v3;
    struct s_140c06cd0_32 *v4;
    uint16_t v5;
    uint8_t v7, v8, v10, v11;
    uint64_t v9, v29, v37, v38, v39;
    struct s_140c06cd0_35 *v14, *v18, *v34, *v52, *v55;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v40, v41, v42, v43, v44, v45, v46, v56, v57, v58, v59,
        v60, v61, v62, v64, v65, v66, v69, v70, v71, v72, v74;
    float v67, v68, v73;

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
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5) {
                v3 = NULL;
            } else if ((v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140c06cd0_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = sub_1454943d0(v3);
    if ((uint8_t)v9 == 0) {
        return __tailcall(sub_140c07180(a1));
    }
    v10 = v3->f0x2c_8;
    v11 = v10;
    if (__builtin_expect(!!(v10 != 2), 0)) {
        if (v10 < 3) {
            return __tailcall(sub_140c07180(a1));
        }
        v12 = a1->f0x94_32;
        if (v12 == 0) {
            v13 = 0;
            v14 = NULL;
            do {
                v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v13) << 5) + 4);
                v16 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v15 << 3) + 3120);
                if (v16 == NULL) goto continue_b38;
                v17 = *(ptr_u *)v16;
                if (v17 == NULL) goto continue_b38;
                v18 = v17 + (uint64_t)(v15 >> 16) * 52;
                v19 = v_fsub32x4(*(uint128_u *)v18, *(uint128_u *)v3);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
                    v26 = v18->f0x14_32;
                    a1->f0x78_32 = v26;
                    v11 = v3->f0x2c_8;
                    v14 = v18;
                }
            continue_b38:
                v27 = v13 + 1;
                v13 = v27;
            } while (v13 < v11);
        } else {
            v28 = (void *)a1->f0x98_64;
            v29 = (uint64_t)v12 << 2;
            v30 = 0;
            v14 = NULL;
            do {
                v31 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v30) << 5) + 4);
                v32 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v31 << 3) + 3120);
                if (v32 == NULL) goto continue_b27;
                v33 = *(ptr_u *)v32;
                if (v33 == NULL) goto continue_b27;
                v34 = v33 + (uint64_t)(v31 >> 16) * 52;
                v35 = v34->f0x14_32;
                v36 = v28;
                v37 = v29;
                do {
                    if (*(uint32_u *)v36 != v35) goto continue_140c06fe1;
                    v38 = (uint64_t)v36 - (uint64_t)v28;
                    if ((v38 >> 33) & 1) break;
                    v39 = *(uint32_u *)(v28 + (v38 & 0x1fffffffc));
                    a1->f0x78_32 = v39;
                    v14 = v34;
                    goto L_b16;
                continue_140c06fe1:
                    v36 = v36 + 4;
                    v37 = v37 - 4;
                } while (v37 != 0);
                v40 = v_fsub32x4(*(uint128_u *)v34, *(uint128_u *)v3);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v45 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v40, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
                    a1->f0x78_32 = v35;
                    v11 = v3->f0x2c_8;
                    v14 = v34;
                }
            continue_b27:
                v47 = v30 + 1;
                v30 = v47;
            } while (v30 < v11);
        }
        if (v14 == NULL) {
            return __tailcall(sub_140c07180(a1));
        }
        v39 = a1->f0x78_32;
    } else {
        v48 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16);
        v49 = (int16_t)v3->f0x26_16;
        v50 = *(uint32_u *)(v48 + ((uint64_t)v49 << 5) + 4);
        v51 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v50 << 3) + 3120);
        if (v51 == NULL) {
            v52 = NULL;
        } else {
            v52 = (struct s_140c06cd0_35 *)((uint64_t)(v50 >> 16) * 52 + *(uint64_u *)v51);
        }
        v53 = *(uint32_u *)(v48 + ((uint64_t)(v49 + 1) << 5) + 4);
        v54 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v53 << 3) + 3120);
        if (v54 == NULL) {
            v55 = NULL;
        } else {
            v55 = (struct s_140c06cd0_35 *)((uint64_t)(v53 >> 16) * 52 + *(uint64_u *)v54);
        }
        if ((uint8_t)sub_1454943d0(v52) == 0) {
            return __tailcall(sub_140c07180(a1));
        }
        if ((uint8_t)sub_1454943d0(v55) == 0) {
            return __tailcall(sub_140c07180(a1));
        }
        v56 = v_fsub32x4(*(uint128_u *)v52, *(uint128_u *)v3);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v56, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f ? v52 : v55;
        v39 = v14->f0x14_32;
        a1->f0x78_32 = v39;
    }
L_b16:
    a1->f0x7c_32 = a2;
    a1->f0x74_32 = v39;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a3;
    v63 = (void *)a1 + 48;
    *(uint128_t *)v63 = *(uint128_u *)v3;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v63;
    a1->f0x64_32 = 0;
    v64 = v_fsub32x4(*(uint128_u *)v14, *(uint128_u *)v3);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    v68 = as_f32(rsqrtss(as_u32(v67)));
    a1->f0x60_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(-0.5f, v68 * v68 * v67, 0.5f), v68, v68) * v67);
    a1->f0x68_64 = 0;
    v69 = v_fsub32x4(*(uint128_u *)v14, *(uint128_u *)v3);
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = as_f32(rsqrtss((uint32_t)v72));
    v74 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v72)), 0, 32) & insert128(v72, as_u32(f32_fma(f32_fma(-0.5f, v73 * v73 * as_f32((uint32_t)v72), 0.5f), v73, v73) * as_f32((uint32_t)v72)), 0, 32);
    a1->f0x60_32 = v74;
    return __regs(  v39,   v74);
}

void sub_140c07180(struct s_140c07180_0 *a1)
{
    a1->f0x70_32 = 0xffffffff;
    return;
}
