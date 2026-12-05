#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025f740.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140075480.h"
#include "unsorted/1400feec0.h"
#include "unsorted/140134770.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/145122780.h"
#include "unsorted/145171180.h"
#include "unsorted/1455db8cc.h"

void sub_14025f740(void)
{
    sub_14025f750(); return;
}

void sub_14025f750(void)
{
    uint8_t local_38[48];

    sub_14025f7f0();
    sub_14025f830();
    sub_145122780();
    sub_14025f7b0(&g_14ab56020, __noarg, __noarg);
    sub_14025f7b0(&g_14ab56068, __noarg, __noarg);
    *(uint64_u *)&g_14ab56150 = 0;
    sub_14025fab0(sub_145171180(), local_38, __noarg);
    sub_14025f870(local_38);
    return;
}

uint128_t sub_14025f7b0(struct s_14025f7b0_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a1 + 32;
    v2 = v_sub32x4(*(uint128_u *)v1, v_eq32x4(a3, a3));
    v3 = ~v_eq32x4(v2, v_umax32x4(v2, pshufb(insert128(*(uint128_u *)((void *)a1 + 8), a1->f0x18_16, 16, 16), u128(0x8080030280800302, 0x8080010080800100)))) & v2;
    *(uint128_u *)v1 = v3;
    return v3;
}

void sub_14025f7f0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14ab562e0 != 0) {
        v1 = *(uint32_u *)&g_14ab562e0;
        *(uint32_u *)&g_14ab562e0 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14ab562e8);
        }
        *(uint32_u *)&g_14ab562e0 = 0;
    }
    return;
}

void sub_14025f830(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14ab56360 != 0) {
        v1 = *(uint32_u *)&g_14ab56360;
        *(uint32_u *)&g_14ab56360 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14ab56368);
        }
        *(uint32_u *)&g_14ab56360 = 0;
    }
    return;
}

void sub_14025f870(void *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1491653f4 != 1), 0)) {
        v1 = *(uint64_u *)&g_14a92da38 + 40;
        sub_14025f930(&g_149165350, *(uint64_u *)(*(uint64_u *)v1 + 24), 0);
        sub_14025f930(&g_149165358, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24), 0);
        sub_14025f930(&g_149165360, *(uint64_u *)(*(uint64_u *)v1 + 24), 0);
        sub_14025f930(&g_149165368, *(uint64_u *)(*(uint64_u *)v1 + 24), 0);
        sub_14025f930(&g_149165370, *(uint64_u *)(*(uint64_u *)v1 + 24), 0);
    } else {
        sub_14025f9d0();
        *(uint8_t *)&g_1491653f4 = 0;
    }
    sub_14025fd70(a1); return;
}

void sub_14025f930(struct s_14025f930_0 *a1, uint64_t a2, struct s_14025f930_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;

    a1->f0x0_32 = (uint32_t)((a2 - *(uint64_u *)&g_14a943aa8) >> 5);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0xffff0000;
    } else {
        v2 = v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), (uint128_t)a3->f0x18_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v3 = v_fcmp_uge32x4(v2, 0) & v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v2);
        v4 = v_ftosi_rtz32x4(v3);
        v5 = v_shlv32x4(v4 | (v_ftosi_rtz32x4(v_fsub32x4(v3, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v4, 31)), 0x1800000010);
        v1 = (uint32_t)(v5 >> 32) | ((uint32_t)v5 | ((uint16_t)(a3->f0x14_32 << 8) | (uint32_t)a3->f0x10_8));
    }
    a1->f0x4_32 = v1;
    return;
}

void sub_14025f9d0(void)
{
    sub_14025fa60(&g_149165350, *(uint64_u *)&g_1499a3b80, *(uint64_u *)&g_14a92da38);
    sub_14025fa60(&g_149165358, *(uint64_u *)&g_1499a3b88, *(uint64_u *)&g_14a958678);
    sub_14025fa60(&g_149165360, *(uint64_u *)&g_1499a3b90, *(uint64_u *)&g_14a92da38);
    sub_14025fa60(&g_149165368, *(uint64_u *)&g_1499a3b98, *(uint64_u *)&g_14a92da38);
    sub_14025fa60(&g_149165370, *(uint64_u *)&g_1499a3ba0, *(uint64_u *)&g_14a92da38); return;
}

void sub_14025fa60(struct s_14025f930_0 *a1, uint64_t a2, struct s_14025fa60_2 *a3)
{
    struct s_14025fa60_2 *v1;
    uint64_t local_20;

    local_20 = 0;
    v1 = (struct s_14025fa60_2 *)sub_140134770(a2, &local_20);
    sub_14025f930(a1, *(uint64_u *)(*(uint64_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)a3) + 40) + 24), local_20);
    return;
}

void sub_14025fab0(struct s_14025fab0_0 *a1, struct s_14025fab0_1 *a2, uint128_t a3)
{
    uint64_t r8;
    struct s_14025fab0_33 *v1;
    uint64_t v2, v7;
    struct s_14025fab0_36 *v3, *v8;
    void *v4, *v9;
    uint8_t v5;
    uint32_t v6, v10;
    uint128_t v11, v12, v13;

    *(v256_u *)&a2->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = (struct s_14025fab0_33 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 == NULL || a1->f0x88_8 != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = __clobbered_xmm2;
            r8 = __clobbered_r8;
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
                a3 = __clobbered_xmm2;
                r8 = __clobbered_r8;
            }
            if (v3->f0x126e4_32 == 0) {
                v4 = (void *)&g_14a9438cc;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = *(ptr_u *)v2;
                    r8 = __clobbered_r8;
                    a3 = __clobbered_xmm2;
                }
                v4 = (void *)v3 + 0x126e4;
            }
        } else {
            v4 = (void *)&g_14a9438cc;
        }
        v1 = (struct s_14025fab0_33 *)a1->f0x80_64;
        v5 = a1->f0x88_8 == 0;
        v6 = *(uint32_u *)v4;
    } else {
        v5 = 1;
        v6 = f32_to_i32_trunc(f32_fma(v1->f0x200_f32, 2.0f, 0.5f));
    }
    if (__builtin_expect(!!(v1 == NULL || v5 == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = __clobbered_xmm2;
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)v7;
                a3 = __clobbered_xmm2;
            }
            if (v8->f0x126e8_32 == 0) {
                v9 = (void *)&g_14a9438d0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)v7;
                    a3 = __clobbered_xmm2;
                }
                v9 = (void *)v8 + 0x126e8;
            }
        } else {
            v9 = (void *)&g_14a9438d0;
        }
        v10 = *(uint32_u *)v9;
    } else {
        v10 = f32_to_i32_trunc(f32_fma(v1->f0x214_f32, -2.0f, 0.5f));
    }
    v11 = v_shuffle32x4(insert128(a3, as_u32((float)(int64_t)(uint64_t)v6), 0, 32), insert128(a3, as_u32((float)(int64_t)(uint64_t)v10), 0, 32), 0, 4, 2, 3);
    v12 = (uint64_t)v11;
    v13 = (uint128_t)as_u32((float)(int32_t)a1->f0x48_32);
    *(uint128_t *)a2 = v_shuffle32x4(v_fdiv32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle64x2(v12, v12, 0, 0)), v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3);
    a2->f0x10_32 = a1->f0x54_32;
    a2->f0x14_f32 = (float)(int64_t)(uint64_t)a1->f0x68_32;
    a2->f0x18_f32 = (float)(int32_t)a1->f0x50_32;
    a2->f0x1c_32 = a1->f0x5c_32;
    a2->f0x20_32 = a1->f0x6c_32;
    return;
}

void sub_14025fd70(void *a1)
{
    struct s_14025fd70_32 *v1;
    struct s_14025fd70_33 *v2;
    uint32_t v3, v8, v15, v19, v24, v28, v32, v36, v40, v44, v48, v52, v53;
    struct s_14025fd70_34 *v4;
    float v5, v6;
    v256_t v7;
    bool v9, v20;
    void *v10, *v12, *v16, *v21, *v25, *v29, *v33, *v37, *v41, *v45, *v49, *v54;
    uint64_t v11, v13, v17, v22, v26, v30, v34, v38, v42, v46, v50;
    int32_t v14, v18, v23, v27, v31, v35, v39, v43, v47, v51, v55;
    uint32_t local_6c;
    uint8_t local_68[61];

    v1 = *(ptr_u *)&g_149165390;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    if ((uint8_t)sub_144db7900(v1, local_68) != 0) {
        v2 = (struct s_14025fd70_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_68[12] = v3;
        *(uint32_u *)&local_68[8] = v3;
    }
    v4 = *(ptr_u *)local_68;
    v4->f0x0_32 = *(uint32_u *)&g_149165350;
    v4->f0x4_32 = *(uint32_u *)&g_149165358;
    v4->f0x8_32 = *(uint32_u *)&g_149165360;
    v4->f0xc_32 = *(uint32_u *)&g_149165368;
    v4->f0x10_32 = *(uint32_u *)&g_149165370;
    v4->f0x14_32 = *(uint32_u *)&g_149165354;
    v4->f0x18_32 = *(uint32_u *)&g_14916536c;
    v4->f0x1c_32 = *(uint32_u *)&g_149165374;
    v5 = *(float_u *)&g_14ab563c8;
    v6 = *(float_u *)&g_14ab563cc;
    v4->f0x20_f32 = v5;
    v4->f0x24_32 = (uint32_t)-(int32_t)(v5 < v6) & as_u32(1.0f / (v6 - v5));
    v7 = *(v256_u *)(a1 + 16);
    *(v256_u *)((void *)v4 + 40) = *(v256_u *)a1;
    *(v256_u *)((void *)v4 + 56) = v7;
    sub_1400feec0(&local_6c, 0);
    v8 = *(uint32_u *)&g_149165344;
    v9 = v8 != 0;
    if (__builtin_expect(!!(v9), 0)) {
        v10 = *(ptr_u *)&g_149165348;
        v11 = (uint64_t)v8 << 2;
        v12 = v10;
        v13 = v11;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)v12 == local_6c), 1)) {
                v14 = (uint32_t)(((uint64_t)v12 - (uint64_t)v10) >> 2);
                v15 = ~(v14 >> 31) & v14;
                break;
            }
            if (__builtin_expect(!!(v13 == 4), 1)) {
                v15 = 0;
                break;
            }
            v12 = v12 + 4;
            v13 = v13 - 4;
        }
        v4->f0x5c_32 = v15;
        sub_1400feec0(&local_6c, 1);
        if (v9) {
            v16 = v10;
            v17 = v11;
            for (;;) {
                if (__builtin_expect(!!(*(uint32_u *)v16 == local_6c), 1)) {
                    v18 = (uint32_t)(((uint64_t)v16 - (uint64_t)v10) >> 2);
                    v19 = ~(v18 >> 31) & v18;
                    break;
                }
                if (__builtin_expect(!!(v17 == 4), 1)) {
                    v19 = 0;
                    break;
                }
                v16 = v16 + 4;
                v17 = v17 - 4;
            }
            v4->f0x60_32 = v19;
            sub_1400feec0(&local_6c, 2);
            v20 = v8 == 0;
            if (v20) goto L_b4;
            v21 = v10;
            v22 = v11;
            for (;;) {
                if (__builtin_expect(!!(*(uint32_u *)v21 == local_6c), 1)) {
                    v23 = (uint32_t)(((uint64_t)v21 - (uint64_t)v10) >> 2);
                    v24 = ~(v23 >> 31) & v23;
                    break;
                }
                if (__builtin_expect(!!(v22 == 4), 1)) {
                    v24 = 0;
                    break;
                }
                v21 = v21 + 4;
                v22 = v22 - 4;
            }
            v4->f0x64_32 = v24;
            sub_1400feec0(&local_6c, 3);
            if (!v20) {
                v25 = v10;
                v26 = v11;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v25 == local_6c), 1)) {
                        v27 = (uint32_t)(((uint64_t)v25 - (uint64_t)v10) >> 2);
                        v28 = ~(v27 >> 31) & v27;
                        break;
                    }
                    if (v26 == 4) {
                        v28 = 0;
                        break;
                    }
                    v25 = v25 + 4;
                    v26 = v26 - 4;
                }
                v4->f0x68_32 = v28;
                sub_1400feec0(&local_6c, 4);
                if (v20) goto L_b5;
                v29 = v10;
                v30 = v11;
                for (;;) {
                    if (*(uint32_u *)v29 == local_6c) {
                        v31 = (uint32_t)(((uint64_t)v29 - (uint64_t)v10) >> 2);
                        v32 = ~(v31 >> 31) & v31;
                        break;
                    }
                    if (v30 == 4) {
                        v32 = 0;
                        break;
                    }
                    v29 = v29 + 4;
                    v30 = v30 - 4;
                }
                v4->f0x6c_32 = v32;
                sub_1400feec0(&local_6c, 5);
                if (v20) goto L_b15;
                v33 = v10;
                v34 = v11;
                for (;;) {
                    if (*(uint32_u *)v33 == local_6c) {
                        v35 = (uint32_t)(((uint64_t)v33 - (uint64_t)v10) >> 2);
                        v36 = ~(v35 >> 31) & v35;
                        break;
                    }
                    if (__builtin_expect(!!(v34 == 4), 1)) {
                        v36 = 0;
                        break;
                    }
                    v33 = v33 + 4;
                    v34 = v34 - 4;
                }
                v4->f0x70_32 = v36;
                sub_1400feec0(&local_6c, 6);
                if (v20) goto L_b6;
                v37 = v10;
                v38 = v11;
                for (;;) {
                    if (*(uint32_u *)v37 == local_6c) {
                        v39 = (uint32_t)(((uint64_t)v37 - (uint64_t)v10) >> 2);
                        v40 = ~(v39 >> 31) & v39;
                        break;
                    }
                    if (__builtin_expect(!!(v38 == 4), 1)) {
                        v40 = 0;
                        break;
                    }
                    v37 = v37 + 4;
                    v38 = v38 - 4;
                }
                v4->f0x74_32 = v40;
                sub_1400feec0(&local_6c, 7);
                if (v20) goto L_b16;
                v41 = v10;
                v42 = v11;
                for (;;) {
                    if (*(uint32_u *)v41 == local_6c) {
                        v43 = (uint32_t)(((uint64_t)v41 - (uint64_t)v10) >> 2);
                        v44 = ~(v43 >> 31) & v43;
                        break;
                    }
                    if (__builtin_expect(!!(v42 == 4), 1)) {
                        v44 = 0;
                        break;
                    }
                    v41 = v41 + 4;
                    v42 = v42 - 4;
                }
                v4->f0x78_32 = v44;
                sub_1400feec0(&local_6c, 8);
                if (v20) goto L_b7;
                v45 = v10;
                v46 = v11;
                for (;;) {
                    if (*(uint32_u *)v45 == local_6c) {
                        v47 = (uint32_t)(((uint64_t)v45 - (uint64_t)v10) >> 2);
                        v48 = ~(v47 >> 31) & v47;
                        break;
                    }
                    if (__builtin_expect(!!(v46 == 4), 1)) {
                        v48 = 0;
                        break;
                    }
                    v45 = v45 + 4;
                    v46 = v46 - 4;
                }
                v4->f0x7c_32 = v48;
                sub_1400feec0(&local_6c, 9);
                if (v20) goto L_b17;
                v49 = v10;
                v50 = v11;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v49 == local_6c), 0)) {
                        v51 = (uint32_t)(((uint64_t)v49 - (uint64_t)v10) >> 2);
                        v52 = ~(v51 >> 31) & v51;
                        break;
                    }
                    if (__builtin_expect(!!(v50 == 4), 1)) {
                        v52 = 0;
                        break;
                    }
                    v49 = v49 + 4;
                    v50 = v50 - 4;
                }
                v4->f0x80_32 = v52;
                sub_1400feec0(&local_6c, 10);
                if (v20) {
                    v53 = 0;
                    goto L_b8;
                }
                v54 = v10;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v54 == local_6c), 0)) {
                        v55 = (uint32_t)(((uint64_t)v54 - (uint64_t)v10) >> 2);
                        v53 = ~(v55 >> 31) & v55;
                        goto L_b8;
                    }
                    if (__builtin_expect(!!(v11 == 4), 1)) {
                        v53 = 0;
                        goto L_b8;
                    }
                    v54 = v54 + 4;
                    v11 = v11 - 4;
                }
            }
        } else {
            v4->f0x60_32 = 0;
            sub_1400feec0(&local_6c, 2);
            v4->f0x64_32 = 0;
            sub_1400feec0(&local_6c, 3);
        }
        v4->f0x68_32 = 0;
        sub_1400feec0(&local_6c, 4);
        v4->f0x6c_32 = 0;
        sub_1400feec0(&local_6c, 5);
    L_b15:
        v4->f0x70_32 = 0;
        sub_1400feec0(&local_6c, 6);
        v4->f0x74_32 = 0;
        sub_1400feec0(&local_6c, 7);
    L_b16:
        v4->f0x78_32 = 0;
        sub_1400feec0(&local_6c, 8);
        v4->f0x7c_32 = 0;
        sub_1400feec0(&local_6c, 9);
    L_b17:
        v4->f0x80_32 = 0;
        sub_1400feec0(&local_6c, 10);
        v53 = 0;
        goto L_b8;
    }
    v4->f0x5c_32 = 0;
    sub_1400feec0(&local_6c, 1);
    v4->f0x60_32 = 0;
    sub_1400feec0(&local_6c, 2);
L_b4:
    v4->f0x64_32 = 0;
    sub_1400feec0(&local_6c, 3);
    v4->f0x68_32 = 0;
    sub_1400feec0(&local_6c, 4);
L_b5:
    v4->f0x6c_32 = 0;
    sub_1400feec0(&local_6c, 5);
    v4->f0x70_32 = 0;
    sub_1400feec0(&local_6c, 6);
L_b6:
    v4->f0x74_32 = 0;
    sub_1400feec0(&local_6c, 7);
    v4->f0x78_32 = 0;
    sub_1400feec0(&local_6c, 8);
L_b7:
    v4->f0x7c_32 = 0;
    sub_1400feec0(&local_6c, 9);
    v4->f0x80_32 = 0;
    sub_1400feec0(&local_6c, 10);
    v53 = 0;
L_b8:
    v4->f0x84_32 = v53;
    v4->f0x58_32 = (uint32_t)sub_140260310();
    sub_144e8abd0(local_68);
    return;
}

uint64_t sub_140260310(void)
{
    return sub_140260320(0x6f923470);
}

uint64_t sub_140260320(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;
    uint32_t v9;

    v1 = *(uint16_u *)&g_1499a3ca0;
    if (*(uint8_t *)&g_1499a3c90 == 0) {
        if (v1 == 0) {
            return *(uint32_u *)&g_1499a3cb8;
        }
        v2 = *(ptr_u *)&g_1499a3c98;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)v2 != a1) goto continue_1402603a1;
            if ((int32_t)v3 < 0) {
                return *(uint32_u *)&g_1499a3cb8;
            }
            return v3;
        continue_1402603a1:
            v3 = v3 + 1;
            if (v1 == v3) {
                return *(uint32_u *)&g_1499a3cb8;
            }
            v2 = v2 + 16;
        }
    }
    if (v1 == 0) {
        return *(uint32_u *)&g_1499a3cb8;
    }
    v4 = *(ptr_u *)&g_1499a3c98;
    v5 = v1;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a1 ? v7 : ~v7 + v5;
        v6 = v9 < a1 ? (uint64_t)v8 + 16 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 == ((uint32_t)v1 << 4) + (uint64_t)v4 || *(uint32_u *)v6 != a1) {
        return *(uint32_u *)&g_1499a3cb8;
    }
    v3 = (v6 - (uint64_t)v4) >> 4;
    if ((int32_t)v3 < 0) {
        return *(uint32_u *)&g_1499a3cb8;
    }
    return v3;
}
