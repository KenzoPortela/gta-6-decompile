#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7810.h"
#include "americas/src/sub_story/game/physics/physics_14531ba80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1405d6920(struct s_1405d72b0_0 *a1, struct s_1405d72b0_1 *a2, struct s_1405d7810_0 *a3, uint32_t a4)
{
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    return sub_1405d72b0(a1, a2, a3, a4, ((uint64_t)(&local_18)));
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
    uint32_t v1, v4, v9, v50, v72, v74, v79, v80, v86;
    uint64_t v2, v3, v5, v7, v8, v10, v28, v29, v30, v32, v35, v36, v37, v43, v46, v52, v55, v59, v61,
        v62, v64, v65, v66, v73, v82;
    uint8_t v6;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v33, v34, v38, v41,
        v42, v45, v47, v48, v51, v54, v56, v57, v68, v69, v71, v75, v76, v83, v84, v85;
    void *v14, *v40, *v44, *v53, *v60, *v70, *v87, *v88;
    float v19;
    bool v25, v49, v58, v77, v78;
    struct s_1405d6a20_33 *v31;
    int32_t v39, v63, v81, v89, v90;
    struct s_1405d6a20_34 *v67;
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
    v24 = v23 ^ v22;
    v25 = 0.0f > v19;
    if (v6 == 0) {
        v26 = *(uint128_t *)a3;
        v27 = v_shuffle32x4(v_shuffle32x4(0, *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_select32x4(v24, v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v28 = 0;
        v29 = 0;
        do {
            v28 = v28 + 1;
            v30 = *(uint64_u *)&local_c8[8] + v29;
            *(uint128_t *)v30 = v_fadd32x4(v27, *(uint128_u *)v30);
            v29 = v29 + 16;
        } while (v28 < *(uint32_u *)&local_c8[4]);
    }
    v31 = (struct s_1405d6a20_33 *)a6;
    v32 = (v2 + 15) & 0xfffffffffffffff0;
    v33 = v_shuffle32x4(v_shuffle32x4(0x3f800000, *(uint128_u *)a4, 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5);
    v34 = v_fadd32x4(v33, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    __chkstk();
    v35 = v3 - v32;
    *(uint64_u *)&local_168[8] = v35;
    *(uint32_u *)local_168 = v4;
    *(uint128_t *)local_168 = 0;
    local_158 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    local_148 = v34;
    local_138 = u128(0xba83126fba83126f, 0xba83126fba83126f);
    v36 = v35 - 8;
    *(ptr_u *)v36 = local_168;
    v37 = v35 - 16;
    *(ptr_u *)v37 = local_c8;
    sub_14531ba80(0, &local_138, &local_148, &local_158, __unset(stack_28), __unset(stack_30));
    local_128 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    local_118 = v34;
    local_108 = u128(0xba83126fba83126f, 0xba83126fba83126f);
    *(ptr_u *)v36 = local_168;
    *(ptr_u *)v37 = local_c8;
    sub_14531ba80(2, &local_108, &local_118, &local_128, __unset(stack_28), __unset(stack_30));
    v38 = *(uint128_t *)a3;
    v39 = *(uint32_u *)&local_c8[4];
    if (__builtin_expect(!!(((v39 == 0) | ((v_fcmp_une32x4(0, v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) == 0), 0)) {
        v40 = *(ptr_u *)&local_c8[8];
        v41 = v_fadd32x4(v38, v38);
        v42 = *(uint128_t *)v40;
        if (__builtin_expect(!!(v23 != v22), 0)) {
            if (__builtin_expect(!!(v39 < 2), 0)) {
                v43 = 0;
            } else {
                v44 = ((char *)(v40)) + 16;
                v45 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
                v43 = 0;
                v46 = 1;
                do {
                    v47 = *(uint32_u *)(((char *)(v44)) + 4);
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = (v_fcmp_uge32x4(v48, v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (v49) {
                        v45 = v48;
                    }
                    v43 = v49 ? (uint32_t)v46 : (uint32_t)v43;
                    v46 = v46 + 1;
                    v44 = ((char *)(v44)) + 16;
                } while ((uint32_t)v39 != v46);
                v42 = *(uint128_t *)(((char *)(v40)) + (v43 << 4));
            }
            if (!(as_f32((uint32_t)v42) > 0.001f)) goto L_1405d6ca9;
            v50 = (uint32_t)v43 + !(0.0f > v19);
            v51 = v_shuffle32x4(v42, v_fsub32x4(v42, v41), 0, 5, 2, 3);
        } else {
            if (v39 < 2) {
                v52 = 0;
            } else {
                v53 = ((char *)(v40)) + 16;
                v54 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
                v52 = 0;
                v55 = 1;
                do {
                    v56 = *(uint32_u *)(((char *)(v53)) + 4);
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = (v_fcmp_uge32x4(v54, v57) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (v58) {
                        v54 = v57;
                    }
                    v52 = v58 ? (uint32_t)v55 : (uint32_t)v52;
                    v55 = v55 + 1;
                    v53 = ((char *)(v53)) + 16;
                } while ((uint32_t)v39 != v55);
                v42 = *(uint128_t *)(((char *)(v40)) + (v52 << 4));
            }
            if (!(as_f32((uint32_t)v42) > 0.001f)) goto L_1405d6ca9;
            v50 = (uint32_t)v52 + v25;
            v51 = v_shuffle32x4(v42, v_fadd32x4(v42, v41), 0, 5, 2, 3);
        }
        v59 = ((uint64_t)(uint32_t)v39 << 4) + (uint64_t)v40;
        if (__builtin_expect(!!((uint32_t)v39 == v50), 0)) {
            *(uint128_t *)v59 = v51;
            *(uint32_u *)&local_c8[4] = v39 + 1;
        } else {
            v60 = ((char *)(v40)) + ((uint64_t)v50 << 4);
            v61 = v59 - (uint64_t)v60 - 16;
            *(uint128_t *)v59 = *(uint128_t *)(((char *)(v40)) + ((uint64_t)(uint32_t)(v39 - 1) << 4));
            memmove(((void *)(v59 - v61)), v60, v61);
            *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 1;
            *(uint128_t *)v60 = v51;
        }
    }
L_1405d6ca9:
    local_f8 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    local_e8 = v34;
    local_d8 = u128(0xba83126fba83126f, 0xba83126fba83126f);
    *(ptr_u *)v36 = local_168;
    *(ptr_u *)v37 = local_c8;
    v62 = sub_14531ba80(1, &local_d8, &local_e8, &local_f8, __unset(stack_28), __unset(stack_30));
    v31->f0x4_32 = 0;
    v63 = *(uint32_u *)&local_c8[4];
    if (v63 < 2) {
        return v62;
    }
    v64 = (uint64_t)(uint32_t)v63 << 4;
    v65 = 0;
    do {
        v66 = *(uint64_u *)&local_c8[8] + v65;
        *(uint128_t *)v66 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v66, 0), v33);
        v65 = v65 + 16;
    } while (v64 != v65);
    v67 = ((struct s_140001550_33 *)(*(ptr_u *)&local_c8[8]));
    v68 = v67->f0x4_32;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = ((char *)((void *)v67)) + 16;
    v71 = v69;
    v72 = 0;
    v73 = 1;
    v74 = 0;
    do {
        v75 = *(uint32_u *)(((char *)(v70)) + 4);
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = (v_fcmp_uge32x4(v76, v69) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v77) {
            v69 = v76;
        }
        v72 = v77 ? (uint32_t)v73 : v72;
        v78 = (v_fcmp_uge32x4(v71, v76) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v79 = v78 ? (uint32_t)v73 : v74;
        if (v78) {
            v71 = v76;
        }
        v73 = v73 + 1;
        v70 = ((char *)(v70)) + 16;
        v74 = v79;
    } while ((uint32_t)v63 != v73);
    v80 = !(0.0f > v19) ? v63 - 1 : 1;
    v81 = (int32_t)(v79 + v80) % v63;
    do {
        v82 = *(uint64_u *)&local_c8[8] + ((uint64_t)v72 << 4);
        v83 = *(uint32_u *)(v82 + 4);
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = *(uint128_t *)v82;
        v86 = v31->f0x4_32;
        if ((v_fcmp_une32x4(v84, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v86 | v31->f0x0_32) == 0) {
                v31->f0x0_32 = 1;
            }
            v87 = (void *)v31->f0x8_64;
            v31->f0x4_32 = 1;
            *(uint128_t *)v87 = v85;
        } else {
            v88 = (void *)v31->f0x8_64;
            if (v86 == 0 || as_f32((uint32_t)v_shuffle32x4(v85, v85, 1, 1, 3, 3)) >= *(float_u *)(((char *)(v88)) + ((uint64_t)(v86 - 1) << 4) + 4)) {
                v31->f0x4_32 = v86 + 1;
                v62 = (uint64_t)v86 << 4;
                *(uint128_t *)(((char *)(v88)) + v62) = v85;
                if ((v_fcmp_une32x4(v84, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v62;
                }
            }
        }
        v89 = v72 + v80;
        v90 = v89 % v63;
        v62 = (uint32_t)(v89 / v63);
        v72 = v90;
    } while (v72 != (uint32_t)v81);
    return v62;
}

int32_t class_14667b090::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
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
            v10 = (void *)a2->f0x8_64;
            v9 = a2->f0x4_32;
            a2->f0x4_32 = v9 + 1;
            *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4)) = v_fmuladd32x4(v6, u128(0xbf0000003f000000, 0x3f000000bf000000), v8);
            v11 = *(uint128_t *)v2;
            v13 = (void *)a2->f0x8_64;
            v12 = a2->f0x4_32;
            a2->f0x4_32 = v12 + 1;
            *(uint128_t *)(((char *)(v13)) + ((uint64_t)v12 << 4)) = v_fmuladd32x4(v6, u128(0xbf0000003f000000, 0xbf000000bf000000), v11);
            v14 = *(uint128_t *)v2;
            v16 = (void *)a2->f0x8_64;
            v15 = a2->f0x4_32;
            a2->f0x4_32 = v15 + 1;
            *(uint128_t *)(((char *)(v16)) + ((uint64_t)v15 << 4)) = v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0x3f000000bf000000), v14);
            v17 = v_fmuladd32x4(v7, u128(0xbf0000003f000000, 0xbf000000bf000000), *(uint128_u *)v2);
            v19 = (void *)a2->f0x8_64;
            v18 = a2->f0x4_32;
            a2->f0x4_32 = v18 + 1;
            *(uint128_t *)(((char *)(v19)) + ((uint64_t)v18 << 4)) = v17;
            v20 = v_fmuladd32x4(v6, u128(0xbf000000bf000000, 0x3f000000bf000000), *(uint128_u *)v2);
            v22 = (void *)a2->f0x8_64;
            v21 = a2->f0x4_32;
            a2->f0x4_32 = v21 + 1;
            *(uint128_t *)(((char *)(v22)) + ((uint64_t)v21 << 4)) = v20;
            v23 = v_fmuladd32x4(v6, u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v2);
            v25 = (void *)a2->f0x8_64;
            v24 = a2->f0x4_32;
            a2->f0x4_32 = v24 + 1;
            *(uint128_t *)(((char *)(v25)) + ((uint64_t)v24 << 4)) = v23;
            v26 = v_fmuladd32x4(v7, u128(0xbf0000003f000000, 0x3f000000bf000000), *(uint128_u *)v2);
            v28 = (void *)a2->f0x8_64;
            v27 = a2->f0x4_32;
            a2->f0x4_32 = v27 + 1;
            *(uint128_t *)(((char *)(v28)) + ((uint64_t)v27 << 4)) = v26;
            v30 = (void *)a3->f0x8_64;
            v29 = a3->f0x4_32;
            a3->f0x4_32 = v29 + 1;
            v31 = ((char *)(v30)) + ((uint64_t)v29 << 4);
            *(uint8_t *)(((char *)(v31)) + 3) = 5;
            *(uint16_u *)(((char *)(v31)) + 4) = v1;
            *(uint16_u *)(((char *)(v31)) + 6) = v5;
            v32 = v1 + 2;
            *(uint16_u *)(((char *)(v31)) + 8) = v32;
            v33 = v1 + 3;
            *(uint16_u *)(((char *)(v31)) + 10) = v33;
            v35 = (void *)a3->f0x8_64;
            v34 = a3->f0x4_32;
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
            a3->f0x4_32 = v39 + 1;
            v40 = (void *)a3->f0x8_64;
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
            v51 = (void *)a3->f0x8_64;
            v50 = a3->f0x4_32;
            a3->f0x4_32 = v50 + 1;
            v52 = ((char *)(v51)) + ((uint64_t)v50 << 4);
            *(uint8_t *)(((char *)(v52)) + 3) = 5;
            *(uint16_u *)(((char *)(v52)) + 4) = v5;
            *(uint16_u *)(((char *)(v52)) + 6) = v1;
            *(uint16_u *)(((char *)(v52)) + 8) = v42;
            *(uint16_u *)(((char *)(v52)) + 10) = v37;
        }
    }
    return v1;
}

uint64_t sub_1405d72b0(struct s_1405d72b0_0 *a1, struct s_1405d72b0_1 *a2, struct s_1405d7810_0 *a3, int32_t a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v10, v13, v60, v61, v63;
    uint64_t v6;
    uint128_t v7, v8, v9, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v62;
    void *v11, *v14, *v15;
    float v32, v34, v47;
    int32_t v33, v46;
    uint32_t local_16c;
    uint8_t local_168[96];
    uint128_t local_108;

    v1 = a2->f0x4_32;
    v2 = a4 > 3 ? a4 : 3;
    v3 = v2 >> 1;
    v4 = v3 > 2 ? v3 : 2;
    v5 = (v4 - 1) * v2 + 2;
    if (a2->f0x0_32 - v1 < v5) {
        return v5;
    }
    v6 = sub_1405d7810(a3, (uint16_t)v1, v2, v4, 1);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = a1->f0x2c_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a5);
    *(uint64_u *)local_168 = 0x3f80000000000000;
    *(uint64_u *)&local_168[8] = 0;
    VCALL(a1, 20)(a1, local_168, &local_108);
    v9 = local_108;
    v11 = (void *)a2->f0x8_64;
    v10 = a2->f0x4_32;
    a2->f0x4_32 = v10 + 1;
    *(uint128_t *)(((char *)(v11)) + ((uint64_t)v10 << 4)) = v_fmuladd32x4(v8, 0x3f80000000000000, v9);
    *(uint64_u *)local_168 = 0xbf80000080000000;
    *(uint64_u *)&local_168[8] = 0x8000000080000000;
    VCALL(a1, 20)(a1, local_168, &local_108);
    v12 = v_fmuladd32x4(v8, u128(0x8000000080000000, 0xbf80000080000000), local_108);
    v14 = (void *)a2->f0x8_64;
    v13 = a2->f0x4_32;
    *(uint128_t *)&local_168[64] = v8;
    a2->f0x4_32 = v13 + 1;
    *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = v12;
    v15 = (void *)a2->f0x8_64;
    v16 = v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)(((char *)(v15)) + 16));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19);
    v23 = v_select32x4(v22, v21, 0x3f80000000000000);
    *(uint128_t *)&local_168[48] = v23;
    v24 = v_select32x4(v22, v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f80000000000000);
    v25 = (uint32_t)v24;
    v26 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    *(uint128_t *)&local_168[32] = v31;
    *(uint128_t *)&local_168[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
    v32 = 1.0f / (float)(int32_t)v4;
    local_16c = as_u32(1.0f / (float)(int32_t)v2);
    v33 = 0;
    do {
        v34 = (float)v33 * 6.2831855f * as_f32(local_16c);
        v35 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
        v36 = (uint128_t)as_u32(0.31830987f * v34);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_fround_rne32x4(v37);
        v39 = v_fround_rdn32x4(v37);
        v40 = v_fmuladd32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v35);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_168[80] = v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v39) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v45, v43)), *(uint128_u *)&local_168[32], v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v42, v40), v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)&local_168[16]));
        v46 = 1;
        do {
            v47 = v32 * ((float)v46 * 3.1415927f);
            v48 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
            v49 = (uint128_t)as_u32(0.31830987f * v47);
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = v_fround_rne32x4(v50);
            v52 = v_fround_rdn32x4(v50);
            v53 = v_fmuladd32x4(v51, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v48);
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000)), v48);
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v52) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v56), v58, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v58, v56)), *(uint128_u *)&local_168[48], v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v51) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v55, v53), v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)&local_168[80]));
            *(uint128_t *)local_168 = v59;
            VCALL(a1, 20)(a1, local_168, &local_108, v56);
            v60 = a2->f0x4_32;
            v6 = a2->f0x8_64;
            v61 = v46 + 1;
            v62 = v_fmuladd32x4(*(uint128_t *)&local_168[64], v59, local_108);
            a2->f0x4_32 = v60 + 1;
            *(uint128_t *)(v6 + ((uint64_t)v60 << 4)) = v62;
            v46 = v61;
        } while (v4 != (uint32_t)v46);
        v63 = v33 + 1;
        v33 = v63;
    } while ((uint32_t)v33 != v2);
    return v6;
}
