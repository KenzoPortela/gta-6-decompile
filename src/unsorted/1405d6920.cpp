#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d6920.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1405d7810.h"
#include "unsorted/14531ba80.h"
#include "unsorted/145647140.h"

void sub_1405d6920(struct s_1405d72b0_0 *a1, struct s_1405d72b0_1 *a2, struct s_1405d7810_0 *a3, uint32_t a4)
{
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1405d72b0(a1, a2, a3, a4, ((uint64_t)(&local_18)));
    return;
}

int8_t sub_1405d6950(struct s_1405d6950_0 *a1, struct s_1405d6950_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x30_32;
    v2 = a1->f0x2c_32;
    v3 = v_shuffle32x4(v2, (uint128_t)a1->f0x34_32, 0, 4, 2, 3);
    v4 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x38_32, 0, 4, 2, 3), v1, 0, 1, 4, 4), v_shuffle32x4(v3, v2, 0, 1, 4, 4));
    v5 = (uint32_t)v4;
    v6 = a2->f0x30_32;
    v7 = v_shuffle32x4(v_shuffle32x4(v4, v4, 1, 1, 3, 3), v_shuffle32x4(v5, v5, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v8 = a2->f0x2c_32;
    v9 = v_shuffle32x4(v8, (uint128_t)a2->f0x34_32, 0, 4, 2, 3);
    v10 = v_shuffle32x4(v9, v8, 0, 1, 4, 4);
    v11 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)a2->f0x38_32, 0, 4, 2, 3), v6, 0, 1, 4, 4), v10);
    v12 = v_fmul32x4(v11, v7);
    v13 = v_fmul32x4(v_fsub32x4(v3, v9), v7);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = rcpps(v15);
    *(uint32_u *)a3 = (uint32_t)(v_fmuladd32x4(v_fneg32x4(v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v10) >> 32);
    return (v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_1405d6a20(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint32_t v1, v4, v9, v47, v68, v70, v75, v76, v82;
    uint64_t v2, v3, v5, v7, v8, v10, v26, v27, v28, v32, v33, v34, v40, v43, v49, v52, v56, v58, v59,
        v61, v62, v69, v78;
    uint8_t v6;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v30, v31, v35, v38, v39,
        v42, v44, v45, v48, v51, v53, v54, v64, v65, v67, v71, v72, v79, v80, v81;
    void *v14, *v37, *v41, *v50, *v57, *v66, *v83, *v84;
    float v19;
    struct s_1405d6a20_33 *v29;
    int32_t v36, v60, v77, v85, v86;
    bool v46, v55, v73, v74;
    struct s_1405d6a20_34 *v63;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm13;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = *(uint32_u *)(a5 + 8);
    v2 = (int64_t)(int32_t)(v1 + 7) << 4;
    __chkstk();
    v3 = (uint64_t)local_168 - v2;
    *(uint32_u *)&local_c8[4] = 0;
    *(uint64_u *)&local_c8[8] = v3;
    v4 = __clobbered_r10;
    *(uint32_u *)local_c8 = v4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v5 = v3;
        v6 = 1;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)&local_c8[4];
            v7 = v7 + 1;
            v10 = *(uint64_u *)__clobbered_r11 + v8;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v10 + 4);
            v13 = *(uint32_u *)(v10 + 8);
            v14 = *(ptr_u *)&local_c8[8];
            v8 = v8 + 16;
            v15 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48))));
            *(uint32_u *)&local_c8[4] = v9 + 1;
            *(uint128_t *)(((char *)(v14)) + ((uint64_t)v9 << 4)) = v15;
        } while (v7 < *(uint32_u *)(__clobbered_r11 + 8));
        v5 = *(uint64_u *)&local_c8[8];
        xmm0 = *(uint128_t *)v5;
        v6 = *(uint32_u *)&local_c8[4] == 0;
    }
    v16 = v_fsub32x4(*(uint128_t *)(v5 + 32), xmm0);
    v17 = v_fsub32x4(*(uint128_t *)(v5 + 16), xmm0);
    v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
    v19 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
    v20 = v_fcmp_olt32x4(0, v18);
    v21 = (uint32_t)v20;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    if (v6 == 0) {
        v24 = *(uint128_t *)a3;
        v25 = v_shuffle32x4(v_shuffle32x4(0, *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_select32x4(v23 ^ v22, v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v26 = 0;
        v27 = 0;
        do {
            v26 = v26 + 1;
            v28 = *(uint64_u *)&local_c8[8] + v27;
            *(uint128_t *)v28 = v_fadd32x4(v25, *(uint128_u *)v28);
            v27 = v27 + 16;
        } while (v26 < *(uint32_u *)&local_c8[4]);
    }
    v29 = (struct s_1405d6a20_33 *)a6;
    v30 = v_shuffle32x4(v_shuffle32x4(0x3f800000, *(uint128_u *)a4, 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5);
    v31 = v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    __chkstk();
    v32 = v3 - ((v2 + 15) & 0xfffffffffffffff0);
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)&local_168[8] = v32;
    *(uint32_u *)local_168 = v4;
    local_158 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    local_148 = v31;
    local_138 = u128(0xba83126fba83126f, 0xba83126fba83126f);
    v33 = v32 - 8;
    *(ptr_u *)v33 = local_168;
    v34 = v32 - 16;
    *(ptr_u *)v34 = local_c8;
    sub_14531ba80(0, &local_138, &local_148, &local_158, __unset(stack_28), __unset(stack_30));
    local_128 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    local_118 = v31;
    local_108 = u128(0xba83126fba83126f, 0xba83126fba83126f);
    *(ptr_u *)v33 = local_168;
    *(ptr_u *)v34 = local_c8;
    sub_14531ba80(2, &local_108, &local_118, &local_128, __unset(stack_28), __unset(stack_30));
    v35 = *(uint128_t *)a3;
    v36 = *(uint32_u *)&local_c8[4];
    if (__builtin_expect(!!(((v36 == 0) | ((v_fcmp_une32x4(0, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) == 0), 0)) {
        v37 = *(ptr_u *)&local_c8[8];
        v38 = v_fadd32x4(v35, v35);
        v39 = *(uint128_t *)v37;
        if (__builtin_expect(!!(v23 != v22), 0)) {
            if (v36 < 2) {
                v40 = 0;
            } else {
                v41 = ((char *)(v37)) + 16;
                v42 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                v40 = 0;
                v43 = 1;
                do {
                    v44 = *(uint32_u *)(((char *)(v41)) + 4);
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = (v_fcmp_uge32x4(v45, v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (v46) {
                        v42 = v45;
                    }
                    v40 = v46 ? (uint32_t)v43 : (uint32_t)v40;
                    v43 = v43 + 1;
                    v41 = ((char *)(v41)) + 16;
                } while ((uint32_t)v36 != v43);
                v39 = *(uint128_t *)(((char *)(v37)) + (v40 << 4));
            }
            if (!(as_f32((uint32_t)v39) > 0.001f)) goto L_1405d6ca9;
            v47 = (uint32_t)v40 + !(0.0f > v19);
            v48 = v_shuffle32x4(v39, v_fsub32x4(v39, v38), 0, 5, 2, 3);
        } else {
            if (v36 < 2) {
                v49 = 0;
            } else {
                v50 = ((char *)(v37)) + 16;
                v51 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                v49 = 0;
                v52 = 1;
                do {
                    v53 = *(uint32_u *)(((char *)(v50)) + 4);
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = (v_fcmp_uge32x4(v51, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (__builtin_expect(!!(v55), 0)) {
                        v51 = v54;
                    }
                    v49 = v55 ? (uint32_t)v52 : (uint32_t)v49;
                    v52 = v52 + 1;
                    v50 = ((char *)(v50)) + 16;
                } while ((uint32_t)v36 != v52);
                v39 = *(uint128_t *)(((char *)(v37)) + (v49 << 4));
            }
            if (!(as_f32((uint32_t)v39) > 0.001f)) goto L_1405d6ca9;
            v47 = (uint32_t)v49 + (0.0f > v19);
            v48 = v_shuffle32x4(v39, v_fadd32x4(v39, v38), 0, 5, 2, 3);
        }
        v56 = ((uint64_t)(uint32_t)v36 << 4) + (uint64_t)v37;
        if (__builtin_expect(!!((uint32_t)v36 == v47), 0)) {
            *(uint32_u *)&local_c8[4] = v36 + 1;
            *(uint128_t *)v56 = v48;
        } else {
            v57 = ((char *)(v37)) + ((uint64_t)v47 << 4);
            v58 = v56 - (uint64_t)v57 - 16;
            *(uint128_t *)v56 = *(uint128_t *)(((char *)(v37)) + ((uint64_t)(uint32_t)(v36 - 1) << 4));
            memmove(((void *)(v56 - v58)), v57, v58);
            *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 1;
            *(uint128_t *)v57 = v48;
        }
    }
L_1405d6ca9:
    local_f8 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    local_e8 = v31;
    local_d8 = u128(0xba83126fba83126f, 0xba83126fba83126f);
    *(ptr_u *)v33 = local_168;
    *(ptr_u *)v34 = local_c8;
    v59 = sub_14531ba80(1, &local_d8, &local_e8, &local_f8, __unset(stack_28), __unset(stack_30));
    v29->f0x4_32 = 0;
    v60 = *(uint32_u *)&local_c8[4];
    if (v60 < 2) {
        return v59;
    }
    v61 = 0;
    do {
        v62 = *(uint64_u *)&local_c8[8] + v61;
        *(uint128_t *)v62 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v62, 0), v30);
        v61 = v61 + 16;
    } while ((uint64_t)(uint32_t)v60 << 4 != v61);
    v63 = ((struct s_140001550_33 *)(*(ptr_u *)&local_c8[8]));
    v64 = v63->f0x4_32;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = ((char *)((void *)v63)) + 16;
    v67 = v65;
    v68 = 0;
    v69 = 1;
    v70 = 0;
    do {
        v71 = *(uint32_u *)(((char *)(v66)) + 4);
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = (v_fcmp_uge32x4(v72, v65) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v73) {
            v65 = v72;
        }
        v68 = v73 ? (uint32_t)v69 : v68;
        v74 = (v_fcmp_uge32x4(v67, v72) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v75 = v74 ? (uint32_t)v69 : v70;
        if (v74) {
            v67 = v72;
        }
        v69 = v69 + 1;
        v66 = ((char *)(v66)) + 16;
        v70 = v75;
    } while ((uint32_t)v60 != v69);
    v76 = !(0.0f > v19) ? v60 - 1 : 1;
    v77 = (int32_t)(v75 + v76) % v60;
    do {
        v78 = *(uint64_u *)&local_c8[8] + ((uint64_t)v68 << 4);
        v79 = *(uint32_u *)(v78 + 4);
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = *(uint128_t *)v78;
        v82 = v29->f0x4_32;
        if ((v_fcmp_une32x4(v80, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v82 | v29->f0x0_32) == 0) {
                v29->f0x0_32 = 1;
            }
            v83 = (void *)v29->f0x8_64;
            v29->f0x4_32 = 1;
            *(uint128_t *)v83 = v81;
        } else {
            v84 = (void *)v29->f0x8_64;
            if (v82 == 0 || as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3)) >= *(float_u *)(((char *)(v84)) + ((uint64_t)(v82 - 1) << 4) + 4)) {
                v59 = (uint64_t)v82 << 4;
                v29->f0x4_32 = v82 + 1;
                *(uint128_t *)(((char *)(v84)) + v59) = v81;
                if ((v_fcmp_une32x4(v80, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v59;
                }
            }
        }
        v85 = v68 + v76;
        v86 = v85 % v60;
        v59 = (uint32_t)(v85 / v60);
        v68 = v86;
    } while (v68 != (uint32_t)v77);
    return v59;
}

void class_14667b090::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v5, v9, v12, v15, v18, v21, v24, v27, v29, v34, v39, v44, v47, v50;
    void *v2, *v4, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v30, *v31, *v35, *v36, *v40, *v41, *v45,
        *v46, *v48, *v49, *v51, *v52;
    uint128_t v3, v6, v7, v8, v11, v14, v17, v20, v23, v26;
    uint16_t v32, v33, v37, v38, v42, v43;

    v1 = a2->f0x4_32;
    if (a2->f0x0_32 - v1 >= 8) {
        if (a3->f0x0_32 - a3->f0x4_32 >= 6) {
            v2 = ((char *)((void *)this)) + 64;
            v3 = *(uint128_t *)v2;
            v4 = (void *)a2->f0x8_64;
            v5 = v1 + 1;
            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 48));
            a2->f0x4_32 = v5;
            v7 = v_fneg32x4(v6);
            *(uint128_t *)(((char *)(v4)) + ((uint64_t)v1 << 4)) = v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), v3);
            v8 = *(uint128_t *)v2;
            v9 = a2->f0x4_32;
            v10 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v9 + 1;
            *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4)) = v_fmuladd32x4(v6, u128(0xbf0000003f000000, 0x3f000000bf000000), v8);
            v11 = *(uint128_t *)v2;
            v12 = a2->f0x4_32;
            v13 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v12 + 1;
            *(uint128_t *)(((char *)(v13)) + ((uint64_t)v12 << 4)) = v_fmuladd32x4(v6, u128(0xbf0000003f000000, 0xbf000000bf000000), v11);
            v14 = *(uint128_t *)v2;
            v15 = a2->f0x4_32;
            v16 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v15 + 1;
            *(uint128_t *)(((char *)(v16)) + ((uint64_t)v15 << 4)) = v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0x3f000000bf000000), v14);
            v17 = v_fmuladd32x4(v7, u128(0xbf0000003f000000, 0xbf000000bf000000), *(uint128_u *)v2);
            v18 = a2->f0x4_32;
            v19 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v18 + 1;
            *(uint128_t *)(((char *)(v19)) + ((uint64_t)v18 << 4)) = v17;
            v20 = v_fmuladd32x4(v6, u128(0xbf000000bf000000, 0x3f000000bf000000), *(uint128_u *)v2);
            v21 = a2->f0x4_32;
            v22 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v21 + 1;
            *(uint128_t *)(((char *)(v22)) + ((uint64_t)v21 << 4)) = v20;
            v23 = v_fmuladd32x4(v6, u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v2);
            v24 = a2->f0x4_32;
            v25 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v24 + 1;
            *(uint128_t *)(((char *)(v25)) + ((uint64_t)v24 << 4)) = v23;
            v26 = v_fmuladd32x4(v7, u128(0xbf0000003f000000, 0x3f000000bf000000), *(uint128_u *)v2);
            v27 = a2->f0x4_32;
            v28 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v27 + 1;
            *(uint128_t *)(((char *)(v28)) + ((uint64_t)v27 << 4)) = v26;
            v29 = a3->f0x4_32;
            v30 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v29 + 1;
            v31 = ((char *)(v30)) + ((uint64_t)v29 << 4);
            *(uint8_t *)(((char *)(v31)) + 3) = 5;
            *(uint16_u *)(((char *)(v31)) + 4) = v1;
            *(uint16_u *)(((char *)(v31)) + 6) = v5;
            v32 = v1 + 2;
            *(uint16_u *)(((char *)(v31)) + 8) = v32;
            v33 = v1 + 3;
            *(uint16_u *)(((char *)(v31)) + 10) = v33;
            v34 = a3->f0x4_32;
            v35 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v34 + 1;
            v36 = ((char *)(v35)) + ((uint64_t)v34 << 4);
            *(uint8_t *)(((char *)(v36)) + 3) = 5;
            *(uint16_u *)(((char *)(v36)) + 4) = v5;
            v37 = v1 + 5;
            *(uint16_u *)(((char *)(v36)) + 6) = v37;
            v38 = v1 + 6;
            *(uint16_u *)(((char *)(v36)) + 8) = v38;
            *(uint16_u *)(((char *)(v36)) + 10) = v32;
            v39 = a3->f0x4_32;
            v40 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v39 + 1;
            v41 = ((char *)(v40)) + ((uint64_t)v39 << 4);
            *(uint8_t *)(((char *)(v41)) + 3) = 5;
            *(uint16_u *)(((char *)(v41)) + 4) = v37;
            v42 = v1 + 4;
            *(uint16_u *)(((char *)(v41)) + 6) = v42;
            v43 = v1 + 7;
            *(uint16_u *)(((char *)(v41)) + 8) = v43;
            *(uint16_u *)(((char *)(v41)) + 10) = v38;
            v44 = a3->f0x4_32;
            v45 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v44 + 1;
            v46 = ((char *)(v45)) + ((uint64_t)v44 << 4);
            *(uint8_t *)(((char *)(v46)) + 3) = 5;
            *(uint16_u *)(((char *)(v46)) + 4) = v42;
            *(uint16_u *)(((char *)(v46)) + 6) = v1;
            *(uint16_u *)(((char *)(v46)) + 8) = v33;
            *(uint16_u *)(((char *)(v46)) + 10) = v43;
            v47 = a3->f0x4_32;
            v48 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v47 + 1;
            v49 = ((char *)(v48)) + ((uint64_t)v47 << 4);
            *(uint8_t *)(((char *)(v49)) + 3) = 5;
            *(uint16_u *)(((char *)(v49)) + 4) = v32;
            *(uint16_u *)(((char *)(v49)) + 6) = v38;
            *(uint16_u *)(((char *)(v49)) + 8) = v43;
            *(uint16_u *)(((char *)(v49)) + 10) = v33;
            v50 = a3->f0x4_32;
            v51 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v50 + 1;
            v52 = ((char *)(v51)) + ((uint64_t)v50 << 4);
            *(uint8_t *)(((char *)(v52)) + 3) = 5;
            *(uint16_u *)(((char *)(v52)) + 4) = v5;
            *(uint16_u *)(((char *)(v52)) + 6) = v1;
            *(uint16_u *)(((char *)(v52)) + 8) = v42;
            *(uint16_u *)(((char *)(v52)) + 10) = v37;
        }
    }
    return;
}

void sub_1405d72b0(struct s_1405d72b0_0 *a1, struct s_1405d72b0_1 *a2, struct s_1405d7810_0 *a3, int32_t a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v4, v8, v11, v57, v59, v61;
    uint128_t v5, v6, v7, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v60;
    void *v9, *v12, *v13, *v58;
    int32_t v30, v43;
    float v31, v44;
    uint32_t local_16c;
    uint8_t local_168[96];
    uint128_t local_108;

    v1 = a2->f0x4_32;
    v2 = a4 > 3 ? a4 : 3;
    v3 = v2 >> 1;
    v4 = v3 > 2 ? v3 : 2;
    if (a2->f0x0_32 - v1 < (v4 - 1) * v2 + 2) {
        return;
    }
    if ((uint8_t)sub_1405d7810(a3, (uint16_t)v1, v2, v4, 1) == 0) {
        return;
    }
    v5 = a1->f0x2c_32;
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a5);
    *(uint64_u *)local_168 = 0x3f80000000000000;
    *(uint64_u *)&local_168[8] = 0;
    VCALL(a1, 20)(a1, local_168, &local_108);
    v7 = local_108;
    v8 = a2->f0x4_32;
    v9 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v8 + 1;
    *(uint128_t *)(((char *)(v9)) + ((uint64_t)v8 << 4)) = v_fmuladd32x4(v6, 0x3f80000000000000, v7);
    *(uint64_u *)local_168 = 0xbf80000080000000;
    *(uint64_u *)&local_168[8] = 0x8000000080000000;
    VCALL(a1, 20)(a1, local_168, &local_108);
    v10 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), local_108);
    v11 = a2->f0x4_32;
    v12 = (void *)a2->f0x8_64;
    *(uint128_t *)&local_168[64] = v6;
    a2->f0x4_32 = v11 + 1;
    *(uint128_t *)(((char *)(v12)) + ((uint64_t)v11 << 4)) = v10;
    v13 = (void *)a2->f0x8_64;
    v14 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)(((char *)(v13)) + 16));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17);
    v21 = v_select32x4(v20, v19, 0x3f80000000000000);
    *(uint128_t *)&local_168[48] = v21;
    v22 = v_select32x4(v20, v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f80000000000000);
    v23 = (uint32_t)v22;
    v24 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    *(uint128_t *)&local_168[32] = v29;
    *(uint128_t *)&local_168[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
    local_16c = as_u32(1.0f / (float)(int32_t)v2);
    v30 = 0;
    do {
        v31 = (float)v30 * 6.2831855f * as_f32(local_16c);
        v32 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
        v33 = (uint128_t)as_u32(0.31830987f * v31);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fround_rne32x4(v34);
        v36 = v_fround_rdn32x4(v34);
        v37 = v_fmuladd32x4(v35, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v32);
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), v32);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_168[80] = v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v42, v40)), *(uint128_u *)&local_168[32], v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v35) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v39, v37), v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)&local_168[16]));
        v43 = 1;
        do {
            v44 = 1.0f / (float)(int32_t)v4 * ((float)v43 * 3.1415927f);
            v45 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
            v46 = (uint128_t)as_u32(0.31830987f * v44);
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = v_fround_rne32x4(v47);
            v49 = v_fround_rdn32x4(v47);
            v50 = v_fmuladd32x4(v48, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v45);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v53 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000)), v45);
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v49) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v55, v53)), *(uint128_u *)&local_168[48], v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v48) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v52, v50), v_fmuladd32x4(v_fneg32x4(v50), v52, u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)&local_168[80]));
            *(uint128_t *)local_168 = v56;
            VCALL(a1, 20)(a1, local_168, &local_108, v53);
            v57 = a2->f0x4_32;
            v58 = (void *)a2->f0x8_64;
            v59 = v43 + 1;
            v60 = v_fmuladd32x4(*(uint128_t *)&local_168[64], v56, local_108);
            a2->f0x4_32 = v57 + 1;
            *(uint128_t *)(((char *)(v58)) + ((uint64_t)v57 << 4)) = v60;
            v43 = v59;
        } while (v4 != (uint32_t)v43);
        v61 = v30 + 1;
        v30 = v61;
    } while ((uint32_t)v30 != v2);
    return;
}
