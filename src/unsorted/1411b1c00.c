#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411b1c00.h"
#include "unsorted/140004550.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14052f6a0.h"
#include "unsorted/14534fd20.h"
#include "unsorted/145647140.h"

uint64_t sub_1411b1c00(struct s_1411b1c00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v8, v9, v10, v18, v19, v26, v30, v34, v36, v40, v41;
    uint64_t v2, v3, v5, v12, v25, v27, v28, v42, v43, v48, v49, v50, v51, v52, v56, v57, v58, v59, v61,
        v63, v64, v71, v73, v74;
    int64_t v4;
    int32_t v6, v11, v20, v22, v24;
    float v7, v14, v17, v29, v35, v55;
    uint128_t v13, v15, v16, v21, v23, v38, v39, v44, v45, v46, v47, v53, v60, v65, v66, v67, v68, v69,
        v70;
    uint8_t v31, v32, v33, v54, v62;
    void *v37, *v72;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_10c[52];
    uint8_t local_d8[48];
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a8;
    v2 = v1 * v1;
    __chkstk();
    v3 = (uint64_t)&local_158 - (v2 << 4);
    *(uint64_u *)&local_10c[20] = v3;
    v4 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = v3 - v4;
    *(uint64_u *)&local_d8[24] = v5;
    if ((int32_t)v1 < 1) {
        return v4;
    }
    v6 = a1->f0x40_32;
    v7 = as_f32(a5);
    v8 = v1 * 0xffff;
    v9 = (uint32_t)__clobbered_r10 + v8;
    *(uint64_u *)&local_d8[32] = (int32_t)a1->f0x44_32;
    v10 = v1 >> 1;
    *(uint32_u *)&local_d8[20] = v10;
    v11 = (int32_t)(v10 - v6 / 2 + v9) % (int32_t)v1;
    v12 = a1->f0x60_64;
    v13 = *(uint128_t *)((void *)a1 + 16);
    v14 = as_f32((uint32_t)*(uint128_u *)((void *)a1 + 8));
    v15 = *(uint128_t *)((void *)a1 + 48);
    v16 = *(uint128_t *)((void *)a1 + 32);
    v17 = as_f32((uint32_t)*(uint128_t *)a1);
    *(uint32_u *)&local_d8[40] = 0;
    *(uint64_u *)&local_10c[36] = v12;
    *(uint64_u *)&local_10c[28] = a1->f0x70_64;
    *(uint64_u *)&local_10c[4] = (int64_t)v6 << 4;
    *(uint64_u *)&local_10c[12] = v1;
    v18 = 0;
    v19 = a4 + v8;
    v20 = v1;
    v21 = 0;
    v4 = v1;
    do {
        v22 = v9 - (v11 + v8) + v18;
        if (v22 < 0) goto continue_b19;
        v23 = (uint128_t)as_u32((float)v22 * v14);
        v24 = v19 - ((int32_t)(v19 - ((int32_t)*(uint64_u *)&local_d8[32] / 2 - *(uint32_u *)&local_d8[20])) % v20 + v8);
        v4 = v24;
        v25 = (((uint32_t)v22 + (uint64_t)(v6 * (int64_t)v24)) << 4) | 0xc;
        v26 = v24 * v6 + v22;
        v27 = *(uint64_u *)&local_10c[12];
        do {
            if (v4 < 0 || v22 >= v6 || v4 >= *(int64_u *)&local_d8[32]) goto continue_b18;
            v28 = *(uint64_u *)&local_10c[28];
            *(uint32_u *)&local_d8[44] = v19;
            v29 = *(float_u *)(v28 + v25);
            if (v29 == -3.4028235e38f || !(v7 > v29)) {
                if (a7 != 0) {
                    v30 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), *(uint128_u *)(*(uint64_u *)&local_10c[36] + v25 - 12)));
                    v31 = (~(uint8_t)v30 & 7) == 0;
                } else {
                    v31 = 1;
                }
                v32 = a6;
                *(uint64_u *)&local_10c[44] = a2;
                if (v32 == 0) {
                    v33 = 1;
                } else {
                    v34 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), *(uint128_u *)(*(uint64_u *)&local_10c[28] + v25 - 12)));
                    v33 = (~(uint8_t)v34 & 7) == 0;
                }
                v35 = *(float_u *)(*(uint64_u *)&local_10c[36] + v25);
                if (((f32_lessgreater(v35, -3.4028235e38f) | f32_unordered(v35, -3.4028235e38f)) & v31) != 1 || v33 == 0) {
                    v36 = *(uint32_u *)&local_d8[40];
                    *(uint32_u *)(*(uint64_u *)&local_d8[24] + ((uint64_t)v36 << 2)) = v26;
                    v37 = *(ptr_u *)&local_10c[20];
                    *(uint32_u *)&local_d8[40] = v36 + 1;
                    v38 = (uint128_t)as_u32((float)(int32_t)v4 * v17);
                    v39 = v_fmuladd32x4(v16, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15));
                    *(uint128_t *)(v37 + ((uint64_t)v36 << 4)) = v39;
                    v21 = v_fadd32x4(v39, v21);
                }
                a2 = *(uint64_u *)&local_10c[44];
            }
            v19 = *(uint32_u *)&local_d8[44];
            v20 = a8;
        continue_b18:
            v4 = v4 + 1;
            v25 = v25 + *(uint64_u *)&local_10c[4];
            v26 = v26 + v6;
            v27 = v27 - 1;
        } while (v27 != 0);
    continue_b19:
        v40 = v18 + 1;
        v18 = v40;
    } while (v18 != (uint32_t)v20);
    v41 = *(uint32_u *)&local_d8[40];
    if (v41 == 0) {
        return v4;
    }
    v42 = (uint64_t)v41 << 2;
    v43 = (v42 + 15) & 0xfffffffffffffff0;
    v44 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v41);
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = rcpps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v21);
    __chkstk();
    v48 = v5 - v43;
    __chkstk();
    v49 = v48 - v43;
    v50 = (uint64_t)v41 << 4;
    __chkstk();
    v51 = v49 - v50;
    __chkstk();
    v52 = v51 - v50;
    v53 = *(uint128_t *)((void *)a1 + 128);
    *(uint64_u *)&local_d8[32] = v51;
    local_158 = v53;
    v54 = a1->f0xa1_8;
    v55 = a1->f0x48_f32 * 0.5f;
    v56 = a1->f0x98_64 + 16;
    v57 = a6 != 0 ? v52 : 0;
    v58 = a7 != 0 ? v51 : 0;
    *(uint64_u *)local_d8 = *(uint64_u *)&local_10c[20];
    *(uint32_u *)&local_d8[8] = v41;
    local_148 = v47;
    *(ptr_u *)(v52 - 16) = &local_158;
    *(float_u *)(v52 - 24) = v55;
    *(uint64_u *)(v52 - 40) = v56;
    *(uint64_u *)(v52 - 48) = v57;
    *(uint64_u *)(v52 - 56) = v58;
    *(uint64_u *)(v52 - 72) = v49;
    *(uint64_u *)(v52 - 80) = v48;
    *(uint8_t *)(v52 - 32) = v54 & 1;
    *(ptr_u *)(v52 - 64) = local_10c;
    if ((uint8_t)sub_1411b21d0(a2, &local_148, v7, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68)) != 0) {
        v59 = 0;
        v4 = 0;
        v60 = 0;
        for (;;) {
            v61 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_d8[24] + v59) << 4;
            v62 = a7;
            v63 = a1->f0x60_64 + v61;
            *(uint32_u *)(v63 + 12) = *(uint32_u *)(v48 + v59);
            *(uint32_u *)(a1->f0x70_64 + v61 + 12) = *(uint32_u *)(v49 + v59);
            if (v62 != 0) {
                *(uint128_t *)v63 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_d8[32] + (v59 << 2)), *(uint128_u *)v63, 0, 1, 2, 7);
            }
            if (a6 == 0) goto continue_b30;
            v64 = v52 + (v59 << 2);
            v65 = *(uint128_t *)v64;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v65)) & 7) != 0) goto continue_b30;
            if (((uint8_t)v4 & 1) == 0) {
                local_138 = v47;
                sub_14534fd20(&local_138, local_d8);
                v66 = insert128(0x41200000, as_u32(10.0f * *(float_u *)local_d8), 0, 32);
                v60 = v_shuffle32x4(v_shuffle32x4(v66, insert128(0x41200000, as_u32(10.0f * *(float_u *)&local_d8[4]), 0, 32), 0, 4, -1, -1), v66, 0, 1, -1, 4);
                v67 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                if (!(40000.0f > as_f32((uint32_t)v69))) {
                    v70 = rsqrtps(v69);
                    v60 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v69) & v_fmul32x4(v_fmul32x4(v60, u128(0x4348000043480000, 0x4348000043480000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
                }
                v65 = *(uint128_t *)v64;
            }
            local_128 = v_fadd32x4(v60, v65);
            sub_14534fdc0(local_d8, &local_128);
            v71 = a1->f0x70_64;
            v72 = (void *)(v71 + v61);
            *(uint128_t *)v72 = v_shuffle32x4(*(uint128_t *)local_d8, *(uint128_u *)v72, 0, 1, 2, 7);
            v4 = (v71 & 0xffffffffffffff00) | 1;
        continue_b30:
            v59 = v59 + 4;
            if (v42 == v59) {
                return v4;
            }
        }
    }
    v73 = 0;
    do {
        v4 = v73 + 1;
        v74 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_d8[24] + (v73 << 2)) << 4;
        *(uint128_t *)(a1->f0x60_64 + v74) = u128(0xccbebc203f800000, 0x0);
        *(uint128_t *)(a1->f0x70_64 + v74) = u128(0xccbebc2000000000, 0x0);
        v73 = v4;
    } while (v41 != v73);
    return v4;
}

int8_t sub_1411b21d0(uint64_t a1, void *a2, uint128_t a3, struct s_1411b21d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint32_t a12, uint64_t a13)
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
    uint32_t v1, v7;
    uint8_t v2;
    struct s_1411b21d0_32 *v3;
    void *v4, *v5, *v6, *v21, *v22, *v25, *v29, *v36, *v40, *v45, *v49;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v23, v27, v32, v34, v41, v43, v50;
    bool v15;
    struct s_1411b21d0_33 *v20;
    float v24, v26, v28, v31, v35, v37, v44, v46;
    uint128_t v30, v33, v39, v42, v48, v51;
    struct s_1411b21d0_35 *v38;
    struct s_1411b21d0_34 *v47;
    uint8_t local_118[88];
    uint8_t local_c0[8];
    uint8_t local_b8[80];
    uint64_t local_60;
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
    v1 = a12;
    *(uint64_u *)&local_b8[24] = 0;
    v2 = a11;
    v3 = (struct s_1411b21d0_32 *)a10;
    v4 = (void *)a13;
    v5 = (void *)a9;
    v6 = (void *)a8;
    *(uint32_u *)local_c0 = v1;
    *(uint32_u *)&local_c0[4] = v1;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    *(uint32_u *)&local_b8[16] = 2;
    *(uint8_t *)&local_b8[57] = v2;
    *(uint8_t *)&local_b8[56] = 0;
    *(uint8_t *)&local_b8[58] = 0;
    *(uint64_u *)&local_b8[32] = a1;
    *(ptr_u *)&local_b8[40] = v3;
    *(ptr_u *)&local_b8[48] = local_c0;
    *(uint128_t *)&local_b8[64] = *(uint128_u *)a4;
    *(uint32_u *)&local_b8[60] = a3;
    v7 = a4->f0x8_32;
    if ((v_fcmp_uge32x4(*(uint128_t *)v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint32_u *)&local_b8[16] = 1;
    }
    v8 = (uint64_t)v7 << 2;
    v9 = (v8 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_118 - v9;
    __chkstk();
    v11 = v10 - v9;
    v12 = (uint64_t)v7 << 4;
    __chkstk();
    v13 = v11 - v12;
    __chkstk();
    v14 = v13 - v12;
    *(uint8_t *)&local_118[40] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[48] = 0;
    *(uint64_u *)local_118 = v10;
    *(uint64_u *)&local_118[16] = v11;
    *(ptr_u *)&local_118[64] = v6;
    *(uint64_u *)&local_118[8] = __clobbered_r10;
    v15 = v5 == NULL;
    if (v15) {
        v16 = 0;
        v17 = 0;
    } else {
        v16 = v13;
        v17 = v14;
    }
    *(uint64_u *)&local_118[72] = v16;
    *(uint64_u *)&local_118[80] = v17;
    if (v3 == NULL) {
        local_60 = 0xffffffff00000000;
        v18 = 0;
    } else {
        local_60 = v3->f0xb8_64;
        v18 = (uint64_t)&local_60;
    }
    *(uint64_u *)&local_118[56] = v18;
    v19 = sub_1400b47e0(local_b8, local_118);
    v20 = (struct s_1411b21d0_33 *)a13;
    if ((uint32_t)v19 == 0 || v7 == 0) {
        return (uint32_t)v19 != 0;
    }
    v21 = (void *)a6;
    v22 = (void *)a5;
    if (v15) {
        v23 = 0;
        for (;;) {
            v24 = *(float_u *)(v10 + v23);
            if (v21 != NULL) {
                *(float_u *)(v21 + v23) = v24;
            }
            v25 = v22 + v23;
            *(float_u *)v25 = v24;
            if (v24 != -100000000.0f) {
                v26 = *(float_u *)(v11 + v23);
                *(float_u *)v25 = f32_fma(v24 - v26, v20->f0xc_f32, v26);
                if ((!(as_f32((uint32_t)a3) > v24) | (v6 == NULL)) == 0) {
                    *(uint64_u *)(v6 + (v23 << 2)) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v6 + (v23 << 2) + 8) = 0xff7fffffff7fffff;
                }
            } else if (v6 != NULL) {
                *(uint64_u *)(v6 + (v23 << 2)) = 0xff7fffffff7fffff;
                *(uint64_u *)(v6 + (v23 << 2) + 8) = 0xff7fffffff7fffff;
            }
            v20 = (struct s_1411b21d0_33 *)a13;
            v23 = v23 + 4;
            if (v8 == v23) {
                return (uint32_t)v19 != 0;
            }
        }
    }
    if (v6 == NULL) {
        v27 = 0;
        for (;;) {
            v28 = *(float_u *)(v10 + v27);
            if (v21 != NULL) {
                *(float_u *)(v21 + v27) = v28;
            }
            v29 = v22 + v27;
            *(float_u *)v29 = v28;
            if (v28 == -100000000.0f) {
                v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                goto continue_b15;
            }
            v31 = *(float_u *)(v11 + v27);
            *(float_u *)v29 = f32_fma(v28 - v31, v20->f0xc_f32, v31);
            if (as_f32((uint32_t)a3) > v28) {
                v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v32 = v27 << 2;
                v33 = *(uint128_t *)(v14 + v32);
                v30 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v13 + v32), v33), *(uint128_u *)v20, v33);
            }
        continue_b15:
            *(uint128_t *)(v5 + (v27 << 2)) = v30;
            v27 = v27 + 4;
            if (v8 == v27) {
                return (uint32_t)v19 != 0;
            }
        }
    }
    if (v21 == NULL) {
        v34 = 0;
        for (;;) {
            v35 = *(float_u *)(v10 + v34);
            v36 = v22 + v34;
            *(float_u *)v36 = v35;
            if (v35 != -100000000.0f) {
                v37 = *(float_u *)(v11 + v34);
                v38 = (struct s_1411b21d0_35 *)a13;
                *(float_u *)v36 = f32_fma(v35 - v37, v38->f0xc_f32, v37);
                if (as_f32((uint32_t)a3) > v35) {
                    *(uint64_u *)(v5 + (v34 << 2)) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v5 + (v34 << 2) + 8) = 0xff7fffffff7fffff;
                    v39 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v40 = v6;
                } else {
                    v41 = v34 << 2;
                    v42 = *(uint128_t *)(v14 + v41);
                    v39 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v13 + v41), v42), *(uint128_u *)v38, v42);
                    v40 = v5;
                }
            } else {
                *(uint64_u *)(v5 + (v34 << 2)) = 0xff7fffffff7fffff;
                *(uint64_u *)(v5 + (v34 << 2) + 8) = 0xff7fffffff7fffff;
                v39 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v40 = v6;
            }
            *(uint128_t *)(v40 + (v34 << 2)) = v39;
            v34 = v34 + 4;
            if (v8 == v34) {
                return (uint32_t)v19 != 0;
            }
        }
    }
    v43 = 0;
    for (;;) {
        v44 = *(float_u *)(v10 + v43);
        *(float_u *)(v21 + v43) = v44;
        v45 = v22 + v43;
        *(float_u *)v45 = v44;
        if (v44 != -100000000.0f) {
            v46 = *(float_u *)(v11 + v43);
            v47 = (struct s_1411b21d0_34 *)a13;
            *(float_u *)v45 = f32_fma(v44 - v46, v47->f0xc_f32, v46);
            if (as_f32((uint32_t)a3) > v44) {
                *(uint64_u *)(v5 + (v43 << 2)) = 0xff7fffffff7fffff;
                *(uint64_u *)(v5 + (v43 << 2) + 8) = 0xff7fffffff7fffff;
                v48 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v49 = v6;
            } else {
                v50 = v43 << 2;
                v51 = *(uint128_t *)(v14 + v50);
                v48 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v13 + v50), v51), *(uint128_u *)v47, v51);
                v49 = v5;
            }
        } else {
            *(uint64_u *)(v5 + (v43 << 2)) = 0xff7fffffff7fffff;
            *(uint64_u *)(v5 + (v43 << 2) + 8) = 0xff7fffffff7fffff;
            v48 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v49 = v6;
        }
        *(uint128_t *)(v49 + (v43 << 2)) = v48;
        v43 = v43 + 4;
        if (v8 == v43) break;
    }
    return (uint32_t)v19 != 0;
}
