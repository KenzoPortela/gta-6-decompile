#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ef3f0.h"
#include "unsorted/14000ae60.h"

int32_t sub_1402ef3f0(void *a1, struct s_1402ef3f0_1 *a2, struct s_1402ef3f0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v23;
    uint8_t v2, v9, v40, v41, v42;
    uint32_t v3, v8, v10, v15, v17, v21;
    uint64_t v4, v5, v11, v12, v18;
    struct s_1402ef3f0_32 *v6;
    uint16_t v7, v14, v20;
    struct s_1402ef3f0_33 *v13;
    bool v16, v22;
    struct s_1402ef3f0_34 *v19;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;

    v1 = (void *)a5;
    v2 = a3->f0x1b_8;
    if (__builtin_expect(!!(a2->f0x1b_8 <= v2), 0)) {
        return 0;
    }
    v3 = a2->f0x4_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        v5 = 0;
    } else if ((uint32_t)v4 > 4799) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(a1 + (v4 << 3) + 3120);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x8_16;
            v8 = v3 >> 16;
            v9 = v6->f0x48_16 != 0;
            if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
                v5 = 0;
            } else {
                v5 = (uint64_t)v8 * 52 + v6->f0x0_64;
            }
        }
    }
    v10 = a3->f0x4_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = 0;
    } else if ((uint32_t)v11 > 4799) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)(a1 + (v11 << 3) + 3120);
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v13->f0x48_16 != 0;
            if (v15 >= v14 || ((v14 != 0) | v16) == 0) {
                v12 = 0;
            } else {
                v12 = (uint64_t)v15 * 52 + v13->f0x0_64;
            }
        }
    }
    v17 = a2->f0x0_32;
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff || (uint32_t)v18 > 4799) {
        return 0;
    }
    v19 = *(ptr_u *)(a1 + (v18 << 3) + 3120);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x8_16;
    v21 = v17 >> 16;
    v22 = v19->f0x48_16 != 0;
    if (v21 >= v20) {
        return 0;
    }
    if (((v20 != 0) | v22) == 0 || v5 == 0 || v12 == 0) {
        return 0;
    }
    v23 = (void *)v19->f0x0_64;
    if (v23 == NULL) {
        return 0;
    }
    v24 = *(uint128_u *)v5;
    v25 = v_fsub32x4(v24, *(uint128_u *)(v23 + (uint64_t)v21 * 52));
    v26 = v_fsub32x4(*(uint128_u *)v12, v24);
    v27 = v_shuffle32x4(v_shuffle32x4(v25, v25, 1, 1, 3, 3), v25 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    v28 = v_shuffle32x4(v27, v25, 0, 1, -1, 5);
    v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = rsqrtps(v33);
    v36 = rsqrtps(v34);
    v37 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = movemask32x4(v_fcmp_uge32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3d0f5c293d0f5c29, 0x3d0f5c293d0f5c29)));
    if (v1 == NULL) {
        v41 = v2;
    } else {
        *(uint8_t *)v1 = v40 == 0;
        v41 = a3->f0x1b_8;
    }
    v42 = (v41 * (uint32_t)a3->f0x1a_8 == 0) & (v40 == 0);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(uint8_t *)a4 = v42;
    }
    if (v42 == 0) {
        return (uint32_t)((v_fcmp_uge32x4(v39, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return 0;
}
