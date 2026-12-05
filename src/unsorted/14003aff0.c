#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003aff0.h"

void sub_14003aff0(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v16, *v24, *v25, *v27, *v36, *v37;
    uint128_t v3, v4, v6, v7, v8, v13, v14, v18, v19, v20, v22, v26, v28, v30, v31, v32, v34, v38, v39,
        v40, v41;
    uint32_t v5, v21, v33;
    int64_t v9, v10;
    int32_t v12;
    uint16_t v15;
    struct s_14003aff0_33 *v17;
    uint64_t v23, v35;
    struct s_14003aff0_32 *v29;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v3 = 0;
        v4 = 0;
        v5 = 0xffffffff;
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a4;
        v8 = *(uint128_t *)v1;
        v9 = a2;
        v3 = 0;
        v4 = 0;
        v6 = 0;
        v5 = 0xffffffff;
        for (;;) {
            v10 = v9 - 1;
            v11 = a1 + v10 * 48;
            if (*(uint8_t *)(v11 + 38) != 0) goto continue_b8;
            v12 = *(uint32_u *)(v11 + 32);
            v13 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v2 + v12) * 0.003921569f);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(0, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b8;
            v15 = *(uint16_u *)(v11 + 8);
            if (__builtin_expect(!!(*(uint8_t *)(v11 + 36) == 1), 0)) {
                if (__builtin_expect(!!(v15 == 0), 1)) {
                    v16 = *(ptr_u *)(v11 + 24);
                    if (v16 == NULL) {
                        v6 = 0;
                    } else {
                        v6 = *(uint128_t *)v16;
                    }
                } else {
                    v17 = *(ptr_u *)v11;
                    v6 = *(uint128_t *)((void *)v17 + ((uint64_t)(uint32_t)((uint64_t)v15 + 0xffffffff) << 5) + 16);
                    if (v15 != 1) {
                        v18 = v17->f0x20_32;
                        v19 = *(uint128_t *)&v17->f0x20_32;
                        v20 = *(uint128_t *)((void *)v17 + 48);
                        if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v21 = *(uint128_t *)v17;
                            v22 = v20;
                            v20 = *(uint128_t *)((void *)v17 + 16);
                        } else {
                            v23 = (uint64_t)v15 - 1;
                            v24 = (void *)v17 + 80;
                            v21 = v19;
                            for (;;) {
                                if (v23 == 1) goto L_b12;
                                v25 = v24 - 16;
                                v26 = *(uint32_u *)v25;
                                v19 = *(uint128_t *)v25;
                                v22 = *(uint128_t *)v24;
                                if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                v23 = v23 - 1;
                                v24 = v24 + 32;
                                v21 = v19;
                                v20 = v22;
                            }
                        }
                        v6 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0))), v_fsub32x4(v22, v20), v20);
                    }
                }
            L_b12:
                v5 = v12;
            } else {
                if (v15 == 0) {
                    v27 = *(ptr_u *)(v11 + 24);
                    if (v27 == NULL) {
                        v28 = 0;
                    } else {
                        v28 = *(uint128_t *)v27;
                    }
                } else {
                    v29 = *(ptr_u *)v11;
                    v28 = *(uint128_t *)((void *)v29 + ((uint64_t)(uint32_t)((uint64_t)v15 + 0xffffffff) << 5) + 16);
                    if (v15 != 1) {
                        v30 = v29->f0x20_32;
                        v31 = *(uint128_t *)&v29->f0x20_32;
                        v32 = *(uint128_t *)((void *)v29 + 48);
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v8, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                            v33 = *(uint128_t *)v29;
                            v34 = v32;
                            v32 = *(uint128_t *)((void *)v29 + 16);
                        } else {
                            v35 = (uint64_t)v15 - 1;
                            v36 = (void *)v29 + 80;
                            v33 = v31;
                            for (;;) {
                                if (v35 == 1) goto L_b7;
                                v37 = v36 - 16;
                                v38 = *(uint32_u *)v37;
                                v31 = *(uint128_t *)v37;
                                v34 = *(uint128_t *)v36;
                                if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                v35 = v35 - 1;
                                v36 = v36 + 32;
                                v33 = v31;
                                v32 = v34;
                            }
                        }
                        v28 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0))), v_fsub32x4(v34, v32), v32);
                    }
                }
            L_b7:
                v3 = v_fadd32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v4 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v28, v7), v14, v7), v4);
            }
        continue_b8:
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
    }
    v39 = rcpps(v3);
    v40 = v_select32x4(v_fcmp_oeq32x4(v3, v3 ^ u128(0x8000000080000000, 0x8000000080000000)), v4, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v4));
    *(uint128_t *)a3 = v40;
    if ((int32_t)v5 >= 0) {
        v41 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v2 + v5) * 0.003921569f);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v6, v40), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40);
    }
    return;
}
