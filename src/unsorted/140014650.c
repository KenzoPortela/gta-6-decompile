#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140014650.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e3b430.h"
#include "unsorted/1451ce550.h"
#include "unsorted/1454837f0.h"
#include "unsorted/14549f490.h"
#include "unsorted/145536ee0.h"
#include "unsorted/145647140.h"

void sub_140014650(struct s_140014650_0 *a1, float a2, struct s_140014650_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v26;
    float v2, v3, v4, v7, v8, v10, v14, v15, v18, v32, v33, v34, v36, v37, v38, v39, v54;
    uint64_t v5, v13, v16, v17, v23, v25, v44;
    struct s_140014650_32 *v6, *v40;
    uint8_t v9, v48, v51, v52;
    struct s_140014650_33 *v11, *v41;
    uint32_t v12, v53, v55;
    struct s_140014650_34 *v19;
    int32_t v20, v21, v24, v28, v30, v31;
    struct s_140014650_35 *v22, *v27;
    bool v29;
    uint128_t v35, v42, v43, v45, v46, v47, v49, v50;
    uint8_t local_20f4[20];
    uint64_t local_20e0;
    uint8_t local_20d8[8228];

    __chkstk();
    v1 = (void *)a5;
    a1->f0x44_32 = 0;
    *(uint32_u *)v1 = 0;
    *(uint8_t *)a4 = 0;
    v2 = a1->f0x48_f32;
    v3 = f32_fma(a1->f0x58_f32, a2, v2);
    *(float_u *)local_20f4 = v3;
    a1->f0x4c_f32 = v2;
    a1->f0x48_32 = 0;
    v4 = a1->f0x38_f32;
    if (a1->f0x0_64 == 0) {
        a1->f0x38_f32 = v4 + v3;
        v5 = 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_145536ee0)(a1->f0x28_64, a1->f0x30_32, local_20f4, v4,   &v6);
        v7 = *(float_u *)local_20f4;
        v8 = v7 + a1->f0x38_f32;
        a1->f0x38_f32 = v8;
        if (a1->f0x5c_8 != 1) {
            v6 = (struct s_140014650_32 *)a1->f0x0_64;
            if (v6 == NULL) {
                v9 = 0;
            } else {
                v9 = v6->f0x3c_8 & 1;
            }
        } else {
            v9 = a1->f0x5d_8;
        }
        v10 = a1->f0x30_f32;
        if (v8 != v4) {
            v6 = (struct s_140014650_32 *)(a3->f0x30_64 | a3->f0x20_64);
            if (v6 != NULL) {
                v11 = *(ptr_u *)(a1->f0x0_64 + 64);
                v12 = *(uint32_u *)&g_1498fb090;
                if (v12 != 0xe433d77d) {
                    v13 = (uint64_t)v11->f0x1c_32 & 0x7fffffff;
                    if (v13 == 0) {
                        v6 = (struct s_140014650_32 *)(uint64_t)v12;
                        v14 = v10;
                        v15 = 0.0f;
                        goto L_b11;
                    }
                    v16 = v11->f0x20_64;
                    v17 = 0;
                    while (*(uint32_u *)((v16 == 1 ? 0 : v16 + (uint64_t)v11 + 32) + v17 + 64) != v12) {
                        v17 = v17 + 80;
                        if ((v13 << 4) + (v13 << 6) == v17) {
                            v6 = (struct s_140014650_32 *)(uint64_t)v12;
                            v14 = v10;
                            v15 = 0.0f;
                            goto L_b11;
                        }
                    }
                } else if (v11->f0x28_8 != 1) {
                    v6 = (struct s_140014650_32 *)(uint64_t)v12;
                    v14 = v10;
                    v15 = 0.0f;
                    goto L_b11;
                }
                v18 = v8 / v10;
                *(ptr_u *)local_20d8 = v11;
                *(uint64_u *)&local_20d8[8] = 0xffffffff;
                *(uint64_u *)&local_20d8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_20d8[24] = 0;
                *(float_u *)&local_20d8[32] = v18;
                *(float_u *)&local_20d8[36] = v18 + 1e-6f;
                *(uint32_u *)&local_20d8[40] = v12;
                sub_144dd6e40(local_20d8);
                v19 = *(ptr_u *)local_20d8;
                v20 = v19->f0x1c_32 & 0x7fffffff;
                v21 = *(uint32_u *)&local_20d8[8];
                if (((v21 >= v20) | (v21 < *(int32_u *)&local_20d8[16])) != 0) {
                    v14 = v10;
                    v15 = 0.0f;
                    v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v21;
                } else {
                    *(ptr_u *)&local_20f4[12] = (void *)a3 + 32;
                    v22 = NULL;
                    v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v21;
                    v23 = (uint32_t)v20;
                    v24 = 0x7fffffff;
                    for (;;) {
                        v25 = v19->f0x20_64;
                        if (v25 == 1) break;
                        *(ptr_u *)&local_20f4[4] = v22;
                        if (v25 == 0xffffffffffffffe0 - (uint64_t)v19) {
                            v22 = *(ptr_u *)&local_20f4[4];
                            break;
                        }
                        v26 = (void *)v19 + 32 + v25;
                        v27 = v26 + (uint64_t)(uint32_t)((int32_t)((uint32_t)(uint64_t)v6 + *(uint32_u *)&local_20d8[12]) % (int32_t)v23) * 80;
                        sub_144debac0(&local_20e0, sub_144d9e2f0(v27, *(uint32_u *)&g_1498fb098));
                        v28 = (uint32_t)sub_144e3b920(local_20e0, 0x7fffffff);
                        v29 = ((uint8_t)((fn_t)a3->f0x38_64)(*(uint64_u *)&local_20f4[12], (uint32_t)v28, v23, v26)   & (v28 < v24)) != 0;
                        v22 = (struct s_140014650_35 *)(v29 ? (uint64_t)v27 : *(uint64_u *)&local_20f4[4]);
                        sub_14549f490(local_20d8);
                        v30 = *(uint32_u *)&local_20d8[8];
                        if (v30 < *(int32_u *)&local_20d8[16]) {
                            v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v30;
                            break;
                        }
                        v19 = *(ptr_u *)local_20d8;
                        v31 = v19->f0x1c_32 & 0x7fffffff;
                        if (v30 >= v31) {
                            v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v30;
                            break;
                        }
                        v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v30;
                        v23 = (uint32_t)v31;
                        v24 = v29 ? v28 : v24;
                    }
                    if (v22 == NULL) {
                        v14 = v10;
                        v15 = 0.0f;
                    } else {
                        v14 = v10 * v22->f0x4c_f32;
                        v9 = 1;
                        v15 = v10 * v22->f0x48_f32;
                    }
                }
                v8 = a1->f0x38_f32;
            } else {
                v14 = v10;
                v15 = 0.0f;
            }
        L_b11:
            if (!(v7 > 0.0f)) {
                if (v8 >= v15) {
                    a1->f0x44_f32 = v7;
                    goto L_b23;
                }
                v32 = f32_max_x86(v7, v8 - v15);
                if (v9 == 0) {
                    a1->f0x38_f32 = v15;
                    a1->f0x44_f32 = f32_min_x86(v7 - v32, 0.0f);
                    *(uint8_t *)a4 = a1->f0x3c_f32 > 0.0f;
                    v33 = v32 / a1->f0x58_f32;
                    *(float_u *)v1 = f32_min_x86(v33, a2);
                    v9 = 0;
                    goto L_b23;
                }
                v34 = v14 - v15;
                v35 = (uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v36 = v14 - as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)!(as_f32((uint32_t)v35) <= v34), 0, 32), as_u128(fmodf(v35, v34)), v35));
            } else {
                if (v14 > v8) {
                    a1->f0x44_f32 = v7;
                    goto L_b23;
                }
                v37 = f32_min_x86(v7, v8 - v14);
                if (v9 == 0) {
                    a1->f0x38_f32 = v14;
                    a1->f0x44_f32 = f32_max_x86(v7 - v37, 0.0f);
                    *(uint8_t *)a4 = v14 > a1->f0x3c_f32;
                    v38 = v37 / a1->f0x58_f32;
                    *(float_u *)v1 = f32_min_x86(v38, a2);
                    v9 = 0;
                    goto L_b23;
                }
                v39 = v14 - v15;
                v36 = v15 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v37 <= v39), as_u128(fmodf(v37, v39)), (uint128_t)as_u32(v37)));
            }
            a1->f0x38_f32 = v36;
            a1->f0x44_f32 = v7;
            *(uint8_t *)a4 = 1;
            v6 = (struct s_140014650_32 *)__clobbered_rax;
            v9 = 1;
        }
    L_b23:
        v40 = (struct s_140014650_32 *)a1->f0x0_64;
        v5 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        v41 = (struct s_140014650_33 *)v40->f0x40_64;
        if ((v41->f0x1c_32 & 0x7fffffff) != 0 && (a3->f0x10_64 | a3->f0x0_64) != 0) {
            v42 = (uint128_t)as_u64(1.0 / (double)v10);
            v43 = v_fmul64x2(v_fconvert32to64x2((uint64_t)v_shuffle32x4(*(uint128_u *)&a1->f0x38_32, (uint128_t)a1->f0x40_32, 0, 4, 2, 3)), v_shuffle64x2(v42, v42, 0, 0));
            v44 = v_fconvert64to32x2(v_fcmp_uge64x2(v43, 0) & v_fmin_x86_64x2(u128(0x3ff0000000000000, 0x3ff0000000000000), v43));
            v45 = v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 1, 1, 3, 3);
            v46 = v_shuffle32x4((uint128_t)as_u32(v7), insert128((uint128_t)v44, as_u32(as_f32((uint32_t)v44) - as_f32((uint32_t)v45)), 0, 32), 0, 4, 2, 3);
            v47 = v_fcmp_olt32x4(v_fmax_x86_32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v48 = movemask64x2(v_shuffle32x4(v47, v47, 0, 0, 5, 5));
            if ((v48 & 2) != 0) {
                v49 = v45;
            } else {
                v49 = v44;
            }
            if ((v48 & 1) != 0) {
                v7 = a1->f0x58_f32;
            }
            v50 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = a1->f0x5e_8;
            v52 = a1->f0x5f_8;
            *(v256_u *)local_20d8 = *(v256_u *)a3;
            *(uint32_u *)&local_20d8[8224] = 0;
            v53 = ~insert128(v50, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v50), v10) < 1e-6f), 0, 32) & (uint128_t)as_u32(v10);
            if (v51 != 0 || (v52 & 1) != 0) {
                v5 = sub_1454837f0(v41, v45, v49, v9, v7 >= 0.0f, v53, 0x3f800000, v40, local_20d8);
            } else {
                v5 = sub_1451ce550(v41, v45, v49, v9, v7 >= 0.0f, v53, 0x3f800000, v40, local_20d8);
            }
        }
    }
    v54 = a1->f0x50_f32;
    v55 = a1->f0x38_32;
    a1->f0x44_f32 = v54 + a1->f0x44_f32;
    a1->f0x54_f32 = v54;
    a1->f0x50_32 = 0;
    a1->f0x3c_32 = v55;
    if ((uint8_t)v5 != 0) {
        a1->f0x40_32 = v55;
    }
    a1->f0x5e_16 = 0;
    return;
}
