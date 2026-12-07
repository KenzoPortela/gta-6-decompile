#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/peds/peds_145122780.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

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
    sub_14025fab0(((void * (*)(FD_ANYARGS))sub_145171180)(104), local_38, __noarg);
    sub_14025f870(local_38);
    return;
}

void sub_14025f7b0(struct s_14025f7b0_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1 + 32;
    v2 = v_sub32x4(*(uint128_u *)v1, v_eq32x4(a3, a3));
    *(uint128_u *)v1 = ~v_eq32x4(v2, v_umax32x4(v2, pshufb(insert128(*(uint128_u *)((void *)a1 + 8), a1->f0x18_16, 16, 16), u128(0x8080030280800302, 0x8080010080800100)))) & v2;
    return;
}

void sub_14025f7f0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14ab562e0 != 0) {
        v1 = atomic_add32((uint64_t)&g_14ab562e0, 0x80000000);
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
        v1 = atomic_add32((uint64_t)&g_14ab56360, 0x80000000);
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
            r8 = __clobbered_r8;
            a3 = __clobbered_xmm2;
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
                r8 = __clobbered_r8;
                a3 = __clobbered_xmm2;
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
    uint32_t v3, v8, v15, v19, v25, v30, v35, v40, v45, v50, v55, v60, v62;
    struct s_14025fd70_34 *v4;
    float v5, v6;
    v256_t v7;
    bool v9, v21;
    void *v10, *v12, *v16, *v22, *v27, *v32, *v37, *v42, *v47, *v52, *v57, *v63;
    uint64_t v11, v13, v17, v20, v23, v26, v28, v31, v33, v36, v38, v41, v43, v46, v48, v51, v53, v56,
        v58, v61, v65;
    int32_t v14, v18, v24, v29, v34, v39, v44, v49, v54, v59, v64;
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
                v16 = v16 + 4;
                v20 = v17 - 4;
                if (__builtin_expect(!!(v17 == 4), 1)) {
                    v19 = 0;
                    break;
                }
                v17 = v20;
            }
            v4->f0x60_32 = v19;
            sub_1400feec0(&local_6c, 2);
            v21 = v8 == 0;
            if (v21) goto L_b4;
            v22 = v10;
            v23 = v11;
            for (;;) {
                if (__builtin_expect(!!(*(uint32_u *)v22 == local_6c), 1)) {
                    v24 = (uint32_t)(((uint64_t)v22 - (uint64_t)v10) >> 2);
                    v25 = ~(v24 >> 31) & v24;
                    break;
                }
                v22 = v22 + 4;
                v26 = v23 - 4;
                if (__builtin_expect(!!(v23 == 4), 1)) {
                    v25 = 0;
                    break;
                }
                v23 = v26;
            }
            v4->f0x64_32 = v25;
            sub_1400feec0(&local_6c, 3);
            if (!v21) {
                v27 = v10;
                v28 = v11;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v27 == local_6c), 1)) {
                        v29 = (uint32_t)(((uint64_t)v27 - (uint64_t)v10) >> 2);
                        v30 = ~(v29 >> 31) & v29;
                        break;
                    }
                    v27 = v27 + 4;
                    v31 = v28 - 4;
                    if (v28 == 4) {
                        v30 = 0;
                        break;
                    }
                    v28 = v31;
                }
                v4->f0x68_32 = v30;
                sub_1400feec0(&local_6c, 4);
                if (v21) goto L_b5;
                v32 = v10;
                v33 = v11;
                for (;;) {
                    if (*(uint32_u *)v32 == local_6c) {
                        v34 = (uint32_t)(((uint64_t)v32 - (uint64_t)v10) >> 2);
                        v35 = ~(v34 >> 31) & v34;
                        break;
                    }
                    v32 = v32 + 4;
                    v36 = v33 - 4;
                    if (v33 == 4) {
                        v35 = 0;
                        break;
                    }
                    v33 = v36;
                }
                v4->f0x6c_32 = v35;
                sub_1400feec0(&local_6c, 5);
                if (v21) goto L_b15;
                v37 = v10;
                v38 = v11;
                for (;;) {
                    if (*(uint32_u *)v37 == local_6c) {
                        v39 = (uint32_t)(((uint64_t)v37 - (uint64_t)v10) >> 2);
                        v40 = ~(v39 >> 31) & v39;
                        break;
                    }
                    v37 = v37 + 4;
                    v41 = v38 - 4;
                    if (v38 == 4) {
                        v40 = 0;
                        break;
                    }
                    v38 = v41;
                }
                v4->f0x70_32 = v40;
                sub_1400feec0(&local_6c, 6);
                if (v21) goto L_b6;
                v42 = v10;
                v43 = v11;
                for (;;) {
                    if (*(uint32_u *)v42 == local_6c) {
                        v44 = (uint32_t)(((uint64_t)v42 - (uint64_t)v10) >> 2);
                        v45 = ~(v44 >> 31) & v44;
                        break;
                    }
                    v42 = v42 + 4;
                    v46 = v43 - 4;
                    if (v43 == 4) {
                        v45 = 0;
                        break;
                    }
                    v43 = v46;
                }
                v4->f0x74_32 = v45;
                sub_1400feec0(&local_6c, 7);
                if (v21) goto L_b16;
                v47 = v10;
                v48 = v11;
                for (;;) {
                    if (*(uint32_u *)v47 == local_6c) {
                        v49 = (uint32_t)(((uint64_t)v47 - (uint64_t)v10) >> 2);
                        v50 = ~(v49 >> 31) & v49;
                        break;
                    }
                    v47 = v47 + 4;
                    v51 = v48 - 4;
                    if (__builtin_expect(!!(v48 == 4), 1)) {
                        v50 = 0;
                        break;
                    }
                    v48 = v51;
                }
                v4->f0x78_32 = v50;
                sub_1400feec0(&local_6c, 8);
                if (v21) goto L_b7;
                v52 = v10;
                v53 = v11;
                for (;;) {
                    if (*(uint32_u *)v52 == local_6c) {
                        v54 = (uint32_t)(((uint64_t)v52 - (uint64_t)v10) >> 2);
                        v55 = ~(v54 >> 31) & v54;
                        break;
                    }
                    v52 = v52 + 4;
                    v56 = v53 - 4;
                    if (__builtin_expect(!!(v53 == 4), 1)) {
                        v55 = 0;
                        break;
                    }
                    v53 = v56;
                }
                v4->f0x7c_32 = v55;
                sub_1400feec0(&local_6c, 9);
                if (v21) goto L_b17;
                v57 = v10;
                v58 = v11;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v57 == local_6c), 0)) {
                        v59 = (uint32_t)(((uint64_t)v57 - (uint64_t)v10) >> 2);
                        v60 = ~(v59 >> 31) & v59;
                        break;
                    }
                    v57 = v57 + 4;
                    v61 = v58 - 4;
                    if (__builtin_expect(!!(v58 == 4), 1)) {
                        v60 = 0;
                        break;
                    }
                    v58 = v61;
                }
                v4->f0x80_32 = v60;
                sub_1400feec0(&local_6c, 10);
                if (v21) {
                    v62 = 0;
                    goto L_b8;
                }
                v63 = v10;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v63 == local_6c), 0)) {
                        v64 = (uint32_t)(((uint64_t)v63 - (uint64_t)v10) >> 2);
                        v62 = ~(v64 >> 31) & v64;
                        goto L_b8;
                    }
                    v63 = v63 + 4;
                    v65 = v11 - 4;
                    if (__builtin_expect(!!(v11 == 4), 1)) {
                        v62 = 0;
                        goto L_b8;
                    }
                    v11 = v65;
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
        v62 = 0;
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
    v62 = 0;
L_b8:
    v4->f0x84_32 = v62;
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
