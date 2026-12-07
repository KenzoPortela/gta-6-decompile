#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c3a0.h"
#include "americas/src/sub_story/game/script/script_140e11390.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint128_t sub_14415c3a0(struct s_14415c3a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int8_t v1, v10, v28, v39;
    uint64_t v2, v3, v11, v12, v13, v16, v17, v22, v23, v24, v26, v29, v30, v35, v37, v40, v41, v44, v45,
        v46, v49, v50, v51, v53, v54, v62, v63;
    uint32_t v4, v5, v7, v9, v14, v15, v20, v21, v27, v38, v47;
    bool v6, v8;
    void *v18, *v19;
    float v25, v31, v55, v64;
    uint128_t v32, v33, v34, v36, v42, v43, v48, v52, v56, v57, v58, v59, v60, v61, v65, v66, v67, v68,
        v69;
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = a1->f0x64_8;
    *(uint32_u *)&local_68[12] = a4;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 12) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_68 - v2;
    v4 = (uint64_t)v1 + 3;
    v5 = v4 >> 2;
    v6 = v1 == 0;
    if (!v6) {
        *(uint64_u *)local_68 = v2;
        memset(v3, 0, ((uint64_t)(v5 - 1) << 4) + 16);
        v2 = *(uint64_u *)local_68;
    }
    v7 = v4 & 0xfffffffc;
    v8 = v7 <= v1;
    if (!v8) {
        v9 = v1;
        v10 = (uint64_t)v1 + 1;
        for (;;) {
            *(uint32_u *)(((uint64_t)(v9 >> 2) << 4) + v3 + ((uint64_t)(v9 & 3) << 2)) = 0;
            if (v7 > v10) {
                v9 = v10;
                v10 = v10 + 1;
            } else {
                break;
            }
        }
    }
    if (v6) {
        if (a3 == NULL) goto L_14415c68d;
        v11 = ((uint32_t)v2 + 15) & 0xfffffff0;
        __chkstk();
        v12 = v3 - v11;
        v13 = v12;
    } else {
        v14 = 0;
        do {
            v15 = v14 + 1;
            v16 = (uint64_t)(v14 >> 2) << 4;
            v17 = (v14 & 3) << 2;
            *(uint32_u *)(v17 + (v16 + v3)) = *(uint32_u *)(a2 + v16 + v17);
            v14 = v15;
        } while (v1 != v14);
        v18 = (void *)a1->f0x38_64;
        v19 = (void *)a1->f0x48_64;
        v20 = 0;
        do {
            v21 = v20 + 1;
            v22 = (uint64_t)(v20 >> 2) << 4;
            v23 = (v20 & 3) << 2;
            v24 = v23 + (v3 + v22);
            v25 = *(float_u *)v24;
            *(float_u *)v24 = f32_max_x86(v25 - *(float_u *)(v19 + v22 + v23), 0.0f) + f32_max_x86(*(float_u *)(v18 + v22 + v23) - v25, 0.0f);
            v20 = v21;
        } while (v1 != v20);
        if (a3 == NULL) goto L_14415c68d;
        v26 = ((uint32_t)v2 + 15) & 0xfffffff0;
        __chkstk();
        v12 = v3 - v26;
        memset(v12, 0, ((uint64_t)(v5 - 1) << 4) + 16);
        v13 = v12;
    }
    if (!v8) {
        v27 = v1;
        v28 = (uint64_t)v1 + 1;
        for (;;) {
            *(uint32_u *)(((uint64_t)(v27 >> 2) << 4) + v12 + ((uint64_t)(v27 & 3) << 2)) = 0;
            if (v7 > v28) {
                v27 = v28;
                v28 = v28 + 1;
            } else {
                break;
            }
        }
    }
    if (v6) {
        return 0x6e013f39;
    }
    v29 = v5 << 4;
    v30 = 0;
    v31 = 0.0f;
    do {
        v32 = *(uint128_t *)(a3 + v30);
        v30 = v30 + 16;
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + v31;
    } while (v29 != v30);
    if (!(v31 > 0.0f)) {
        return 0x6e013f39;
    }
    __chkstk();
    v35 = v13 - v29;
    v36 = (uint128_t)as_u32(f32_sqrt(v31));
    v37 = 0;
    do {
        *(uint128_t *)(v35 + v37) = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v37 = v37 + 16;
    } while (v29 != v37);
    if (!v8) {
        v38 = v1;
        v39 = (uint64_t)v1 + 1;
        for (;;) {
            *(uint32_u *)(((uint64_t)(v38 >> 2) << 4) + v35 + ((uint64_t)(v38 & 3) << 2)) = 0;
            if (v7 > v39) {
                v38 = v39;
                v39 = v39 + 1;
            } else {
                break;
            }
        }
    }
    v40 = 0;
    v41 = v5;
    do {
        v42 = *(uint128_t *)(v35 + v40);
        v43 = rcpps(v42);
        *(uint128_t *)(v12 + v40) = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43)), *(uint128_u *)(a3 + v40));
        v40 = v40 + 16;
        v41 = v41 - 1;
    } while (v41 != 0);
    v44 = 0;
    v45 = v5;
    do {
        v46 = v3 + v44;
        *(uint128_t *)v46 = v_fmul32x4(*(uint128_t *)v46, *(uint128_u *)(v12 + v44));
        v44 = v44 + 16;
        v45 = v45 - 1;
    } while (v45 != 0);
L_14415c68d:
    v47 = *(uint32_u *)&local_68[12];
    if (v47 != 2) {
        if (v47 != 1) {
            if (v47 != 0) {
                return 0x6e013f39;
            }
            if (v6) {
                v48 = 0;
            } else {
                v49 = v5 << 4;
                v50 = 0;
                v48 = 0;
                do {
                    v51 = v50 + 16;
                    v48 = v_fadd32x4(*(uint128_u *)(v3 + v50) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v48);
                    v50 = v51;
                } while (v49 != v50);
            }
            v52 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        }
        if (__builtin_expect(!!(v6), 1)) {
            return 0;
        }
        v53 = v5 << 4;
        v54 = 0;
        v55 = 0.0f;
        do {
            v56 = *(uint128_t *)(v3 + v54);
            v54 = v54 + 16;
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v55 = as_f32((uint32_t)v59) + v55;
            v60 = insert128(v59, as_u32(v55), 0, 32);
        } while (v53 != v54);
        if (!f32_lessgreater(v55, 0.0f)) {
            return 0;
        }
        v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        return insert128(v61, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v61), v55))), 0, 32);
    }
    if (!v6) {
        v62 = v5 << 4;
        v63 = 0;
        v64 = 0.0f;
        do {
            v65 = *(uint128_t *)(v3 + v63);
            v63 = v63 + 16;
            v66 = v_fmul32x4(v65, v65);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v64 = as_f32((uint32_t)v68) + v64;
            v69 = insert128(v68, as_u32(v64), 0, 32);
        } while (v62 != v63);
        return v69;
    }
    return 0;
}
