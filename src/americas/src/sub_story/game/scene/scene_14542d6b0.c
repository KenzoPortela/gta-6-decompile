#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542d6b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1403341f0.h"
#include "americas/src/sub_story/game/physics/physics_14517ea40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14542d6b0(struct s_14542d6b0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v6, v20, v33, v55;
    uint64_t v2, v4, v5, v8, v19, v22, v48, v49, v51;
    bool v3;
    uint128_t v7, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v27, v28, v29, v30, v31, v32, v34,
        v36, v37, v38, v39, v40, v41, v42, v44, v50, v52, v53, v54, v56, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v68;
    void *v9, *v10, *v43, *v45, *v46, *v47, *v67, *v69, *v70, *v71;
    int32_t v11, v23;
    uint32_t v26;
    struct s_14542d6b0_33 *v35;
    struct s_14542d6b0_34 *v57;
    uint8_t local_d8[24];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x30c_32;
    *(uint64_u *)&local_d8[16] = a3;
    v2 = v1;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0;
    } else {
        v5 = (uint32_t)((v2 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_d8 - v5;
    }
    if (!v3) {
        memset(v4, 0, v2 << 3);
    }
    v6 = a1->f0x518_8;
    if (v1 <= v6) {
        v7 = 0;
    } else {
        v8 = (uint32_t)(v2 - 1);
        v9 = *(ptr_u *)a2;
        v10 = (void *)((v8 << 4) + *(uint64_u *)*(uint64_u *)&local_d8[16]);
        v11 = v2;
        v7 = 0;
        do {
            v12 = *(uint32_u *)v10;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = *(uint32_u *)(v10 + 4);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = *(uint32_u *)(v10 + 8);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = *(uint32_u *)(v9 + (v8 << 2));
            v19 = v4 + (v8 << 3);
            v20 = *(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)v8 << 3) + 784) + 473);
            v21 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v19, v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v13, v15), v17), v18, 4, 1, 2, 3));
            *(uint64_u *)v19 = v21;
            if (v20 != 255) {
                v22 = v4 + ((uint64_t)v20 << 3);
                *(uint64_u *)v22 = v_fadd32x4((uint128_t)*(uint64_u *)v22, v21);
            }
            v23 = v11 - 1;
            v7 = v_fmax_x86_32x4(v7, v_shuffle32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v13, v15), v17), v18, 0, 4, 2, 3));
            v10 = v10 - 16;
            v8 = v8 - 1;
            v11 = v23;
        } while (v11 > v6);
    }
    if (v3) {
        return;
    }
    v24 = v_fmul32x4(v7, v_shuffle32x4((uint128_t)a5, 0x3a83126f00000000, 0, 5, 6, 7));
    v25 = *(uint128_t *)*(uint64_u *)*(uint64_u *)&local_d8[16];
    local_bc = *(uint32_u *)*(uint64_u *)a2;
    *(uint128_t *)local_d8 = v25;
    if (v6 != 0) {
        if (v1 == 1) {
            v26 = 0x42c80000;
            v27 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        } else {
            v28 = *(uint32_u *)(v4 + 4);
            v26 = *(uint32_u *)v4;
            v27 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        }
    } else {
        v29 = *(uint64_u *)v4;
        v30 = v_shuffle32x4(a4, 0x3c23d70a00000000, 0, 5, 6, 7);
        v31 = v_fmax_x86_32x4(v24, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 6, 7), v_shuffle32x4(v30, v30, 1, 0, 6, 7)));
        v32 = v_fcmp_olt32x4(0x3c23d70a38d1b717, v31);
        v33 = movemask64x2(v_shuffle32x4(v32, v32, 0, 0, 5, 5));
        if ((v33 & 2) != 0) {
            v34 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
        } else {
            v34 = 0x3c23d70a;
        }
        if ((v33 & 1) == 0) {
            v31 = 0x38d1b717;
        }
        sub_14542db90(&local_bc, local_d8, v34, v31);
        v26 = local_bc;
        v27 = *(uint128_t *)local_d8;
    }
    v35 = (struct s_14542d6b0_33 *)a1->f0x310_64;
    v36 = v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0);
    v37 = v35->f0x11c_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v38, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(v256_u *)((void *)v35 + 416) = v256(0, 0, 0, 0);
    } else {
        v39 = *(uint128_t *)((void *)v35 + 272);
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) {
            *(v256_u *)((void *)v35 + 416) = v256(0, 0, 0, 0);
        } else {
            v40 = rcpps(v38);
            v41 = rcpps(v39);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v36);
            v43 = (void *)v35 + 384;
            v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v27);
            *(uint128_t *)v43 = v_fmul32x4(v42, *(uint128_u *)v43);
            v45 = (void *)v35 + 400;
            *(uint128_t *)v45 = v_fmul32x4(v44, *(uint128_u *)v45);
            v46 = (void *)v35 + 416;
            *(uint128_t *)v46 = v_fmul32x4(v42, *(uint128_u *)v46);
            v47 = (void *)v35 + 432;
            *(uint128_t *)v47 = v_fmul32x4(v44, *(uint128_u *)v47);
        }
    }
    *(uint128_t *)((void *)v35 + 272) = v_shuffle32x4(v27, v36, 0, 1, 2, 7);
    if (v1 == 1) {
        return;
    }
    v48 = 0;
    v49 = v2 - 1;
    do {
        v50 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)&local_d8[16] + (v48 << 3) + 16);
        local_bc = *(uint32_u *)(*(uint64_u *)a2 + (v48 << 1) + 4);
        *(uint128_t *)local_d8 = v50;
        v51 = v48 << 2;
        v52 = v_fmul32x4((uint128_t)*(uint64_u *)(v4 + v51 + 8), v_shuffle32x4(a4, 0x3c23d70a00000000, 0, 5, 6, 7));
        v53 = v_fmax_x86_32x4(v24, v_shuffle32x4(v52, v52, 1, 0, 6, 7));
        v54 = v_fcmp_olt32x4(0x3c23d70a38d1b717, v53);
        v55 = movemask64x2(v_shuffle32x4(v54, v54, 0, 0, 5, 5));
        if ((v55 & 2) != 0) {
            v56 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
        } else {
            v56 = 0x3c23d70a;
        }
        if ((v55 & 1) == 0) {
            v53 = 0x38d1b717;
        }
        sub_14542db90(&local_bc, local_d8, v56, v53);
        v57 = *(ptr_u *)((void *)a1 + v51 + 792);
        v58 = *(uint128_t *)local_d8;
        v59 = local_bc;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = v57->f0x11c_32;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(0, v62) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v63 = *(uint128_t *)((void *)v57 + 272);
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v63)) & 7) == 0) {
                v64 = rcpps(v62);
                v65 = rcpps(v63);
                v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v60);
                v67 = (void *)v57 + 384;
                v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v58);
                *(uint128_t *)v67 = v_fmul32x4(v66, *(uint128_u *)v67);
                v69 = (void *)v57 + 400;
                *(uint128_t *)v69 = v_fmul32x4(v68, *(uint128_u *)v69);
                v70 = (void *)v57 + 416;
                *(uint128_t *)v70 = v_fmul32x4(v66, *(uint128_u *)v70);
                v71 = (void *)v57 + 432;
                *(uint128_t *)v71 = v_fmul32x4(v68, *(uint128_u *)v71);
                goto continue_14542dad8;
            }
        }
        *(v256_u *)((void *)v57 + 416) = v256(0, 0, 0, 0);
    continue_14542dad8:
        *(uint128_t *)((void *)v57 + 272) = v_shuffle32x4(v58, v60, 0, 1, 2, 7);
        v48 = v48 + 2;
        v49 = v49 - 1;
    } while (v49 != 0);
    return;
}

void sub_14542db90(void *a1, void *a2, float a3, uint128_t a4)
{
    float v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(float_u *)a1;
    if (a3 > v1) {
        v2 = (uint128_t)as_u32(a3 / v1);
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2);
        *(float_u *)a1 = a3;
    }
    local_38 = *(uint128_t *)a2;
    sub_14517ea40(&local_28, &local_38, a4);
    *(uint128_t *)a2 = local_28;
    return;
}
