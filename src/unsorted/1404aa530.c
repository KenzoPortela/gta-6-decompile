#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404aa530.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140004870.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/14004c170.h"
#include "unsorted/14007a8f0.h"
#include "unsorted/1400c4e00.h"
#include "unsorted/140134e10.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404a9b80.h"
#include "unsorted/144ad4780.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f36b00.h"
#include "unsorted/144f38920.h"
#include "unsorted/144f38960.h"
#include "unsorted/144fbd360.h"
#include "unsorted/145030740.h"
#include "unsorted/1450e1e20.h"
#include "unsorted/1450ea4e0.h"
#include "unsorted/1451cc1f0.h"
#include "unsorted/14547a830.h"
#include "unsorted/145594460.h"
#include "unsorted/1455a4bf0.h"
#include "unsorted/1455b4630.h"
#include "unsorted/1455d89d0.h"
#include "unsorted/1455d8c90.h"
#include "unsorted/1455d8cb0.h"
#include "unsorted/1455d8f90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1466d17a0__vf15(struct class_1466d17a0 *self, uint64_t a2, struct s_1404aa530_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v7, v9, v48, v59, v64;
    struct class_1466d16a0 *v2;
    void *v3, *v16, *v35, *v37, *v55, *v83;
    uint64_t v4, v5, v8, v14, v15, v17, v21, v22, v24, v25, v26, v27, v29, v30, v31, v32, v33, v36, v39,
        v40, v41, v42, v43, v44, v47, v49, v51, v52, v56, v57, v61, v63, v65, v74, v77, v80, v81, v82,
        v84, v85, v86, v87, v88, v89, v90;
    uint8_t v6, v10, v11, v19, v34, v38;
    struct s_144f38960_0 *v12;
    int32_t v13;
    struct s_1404aa530_37 *v18;
    struct s_1404aa530_40 *v20;
    bool v23;
    struct class_1463fa3a0 *v28;
    v256_t v45;
    uint128_t v46, v50, v53, v67, v68, v69, v70, v71, v72, v73, v75, v76, v78, v79;
    struct s_1404aa530_42 *v54;
    struct s_1404aa530_43 *v58;
    struct s_1404aa530_44 *v60;
    struct s_1404aa530_46 *v62;
    struct s_1404aa530_47 *v66;
    uint8_t local_e98[104];
    uint8_t local_e18[1924];
    uint8_t local_681[89];
    uint8_t local_619[89];
    uint8_t local_5b1[89];
    uint8_t local_558[12];
    uint8_t local_548[48];
    uint8_t local_501[89];
    uint8_t local_499[89];
    uint8_t local_431[89];
    uint8_t local_3d8[64];
    uint8_t local_398[64];
    uint8_t local_358[64];
    uint8_t local_318[12];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d0[72];
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint16_t local_f8;
    uint8_t local_f6[10];
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x380_32;
    local_130 = (uint64_t)a3;
    *(uint64_u *)local_128 = a2;
    if (v1 == 1) {
        return;
    }
    if (self->f0x14_8 != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4756;
        v5 = *(uint8_t *)v4;
        v6 = *(uint8_t *)(g_14a942f20 + v5);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)((void *)v2 + ((uint64_t)*(uint8_t *)v4 << 2) + 0x295fc);
            *(uint32_u *)&local_f6[2] = v7;
            if (v6 == 0) {
                *(uint32_u *)&local_f6[6] = 0;
                goto L_b13;
            }
            v8 = v7;
            goto L_b10;
        }
        v9 = *(uint32_u *)((void *)v2 + (v5 << 2) + 0x295fc);
        *(uint32_u *)&local_f6[2] = v9;
        if (v6 != 0) {
            v8 = v9;
            goto L_b10;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v8 = *(uint8_t *)v4;
        v10 = *(uint8_t *)(g_14a942f20 + v8);
        *(uint32_u *)&local_f6[2] = *(uint32_u *)((void *)v2 + (v8 << 2) + 0x295fc);
        if (v10 != 0) goto L_b10;
    }
    *(uint32_u *)&local_f6[6] = 0;
    goto L_b13;
L_b10:
    v11 = a3->f0x384_8;
    *(uint32_u *)&local_f6[6] = (v8 & 0xffffffffffffff00) | 1;
    if (v11 != 1) {
        return;
    }
L_b13:
    v12 = (struct s_144f38960_0 *)a3->f0x90_64;
    sub_144de5390(a3, local_558);
    v13 = *(uint32_u *)&local_558[8];
    if (v13 < 1) {
        return;
    }
    v14 = (int64_t)v13 << 3;
    __chkstk();
    v15 = (uint64_t)local_e98 - ((v14 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_128[8] = v15;
    sub_14547a830(a3, v15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint64_u *)v16 + 4776;
        v18 = *(ptr_u *)v17;
        v19 = *(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_e9 = v18->f0x1236c_8;
        if (v19 == 0) {
            sub_1455db994();
            v18 = *(ptr_u *)v17;
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)local_f6 = v18->f0x12378_16;
            if (v20->f0x8_8 == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)v17;
            }
        } else {
            *(uint16_u *)local_f6 = v18->f0x12378_16;
        }
    } else {
        v18 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        local_e9 = v18->f0x1236c_8;
        *(uint16_u *)local_f6 = v18->f0x12378_16;
    }
    v21 = (uint64_t)local_501 & 0xfffffffffffffff0;
    local_f8 = v18->f0x1236e_16;
    if (v21 != 0) {
        *(ptr_u *)v21 = &local_e9;
        *(ptr_u *)(v21 + 8) = local_f6;
        *(ptr_u *)(v21 + 16) = &local_f8;
    }
    *(ptr_u *)&local_501[65] = (void *)sub_1455d89d0;
    *(ptr_u *)&local_501[73] = (void *)sub_1455d8c90;
    *(ptr_u *)&local_501[81] = (void *)sub_144e89130;
    v22 = (uint64_t)&local_e98[15] & 0xfffffffffffffff0;
    v23 = v22 == 0;
    if (v23) {
        v24 = (uint64_t)sub_1455d89d0;
        v25 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)(v22 + 16) = *(uint64_u *)(v21 + 16);
        *(uint128_t *)v22 = *(uint128_t *)v21;
        v24 = *(uint64_u *)&local_501[65];
        v25 = *(uint64_u *)&local_501[81];
    }
    *(uint64_u *)&local_e98[80] = v24;
    *(ptr_u *)&local_e98[88] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_e98[96] = v25;
    v26 = (uint64_t)local_681 & 0xfffffffffffffff0;
    if (v26 != 0) {
        *(uint64_u *)(v26 + 16) = *(uint64_u *)(v22 + 16);
        *(uint128_t *)v26 = *(uint128_t *)v22;
        v24 = *(uint64_u *)&local_e98[80];
        v25 = *(uint64_u *)&local_e98[96];
    }
    *(uint64_u *)&local_681[65] = v24;
    *(ptr_u *)&local_681[73] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_1d0[48] = v26;
    *(uint64_u *)&local_681[81] = v25;
    if (v25 != 0) {
        ((fn_t)v25)(v22, v25, v24, v26);
    }
    v27 = *(uint64_u *)&local_501[81];
    if (v27 != 0) {
        ((fn_t)v27)(v21);
    }
    sub_144fbd360(v12);
    v28 = (struct class_1463fa3a0 *)v2->f0x294c0_64;
    *(ptr_u *)local_1d0 = v28;
    if (v28 != NULL) {
        if ((uint8_t)v28->vt->vf1(v28, *(uint64_u *)local_128, local_130, self)   == 0) goto L_b99;
    }
    v29 = (uint64_t)local_499 & 0xfffffffffffffff0;
    if (v29 != 0) {
        *(ptr_u *)v29 = local_1d0;
        *(ptr_u *)(v29 + 8) = local_128;
        *(ptr_u *)(v29 + 16) = &local_130;
    }
    *(ptr_u *)&local_499[65] = (void *)sub_1451cc1f0;
    *(ptr_u *)&local_499[73] = (void *)sub_1455d8c90;
    *(ptr_u *)&local_499[81] = (void *)sub_144e89130;
    if (v23) {
        v30 = (uint64_t)sub_1451cc1f0;
        v31 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)(v22 + 16) = *(uint64_u *)(v29 + 16);
        *(uint128_t *)v22 = *(uint128_t *)v29;
        v30 = *(uint64_u *)&local_499[65];
        v31 = *(uint64_u *)&local_499[81];
    }
    *(uint64_u *)&local_e98[80] = v30;
    *(ptr_u *)&local_e98[88] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_e98[96] = v31;
    v32 = (uint64_t)local_619 & 0xfffffffffffffff0;
    if (v32 != 0) {
        *(uint64_u *)(v32 + 16) = *(uint64_u *)(v22 + 16);
        *(uint128_t *)v32 = *(uint128_t *)v22;
        v30 = *(uint64_u *)&local_e98[80];
        v31 = *(uint64_u *)&local_e98[96];
    }
    *(uint64_u *)&local_619[65] = v30;
    *(ptr_u *)&local_619[73] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_1d0[56] = v32;
    *(uint64_u *)&local_619[81] = v31;
    if (v31 != 0) {
        ((fn_t)v31)(v22, v31, v30, v32);
    }
    v33 = *(uint64_u *)&local_499[81];
    if (v33 != 0) {
        ((fn_t)v33)(v29);
    }
    v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (*(uint8_t *)&local_f6[6] == 0) {
        if (v34 == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint64_u *)v35 + 4792;
            v37 = *(ptr_u *)v36;
            v38 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint128_t *)local_118 = *(uint128_t *)(v37 + 240);
            if (v38 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)v36;
            }
        } else {
            v37 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
            *(uint128_t *)local_118 = *(uint128_t *)(v37 + 240);
        }
        local_188 = *(uint128_t *)(v37 + 496);
    } else {
        if (v34 == 0) {
            sub_1455db994();
        }
        *(uint128_t *)local_118 = *(uint128_t *)(g_14a942f30 + ((uint32_t)*(uint8_t *)v4 << 4));
        local_188 = *(uint128_t *)local_118;
    }
    *(v256_u *)local_178 = *(v256_u *)&g_14a942dc0;
    if ((*(uint64_u *)&local_178[16] | *(uint64_u *)local_178) != 0) {
        *(uint64_u *)local_548 = 0x3f8000003f800000;
        *(uint64_u *)&local_548[8] = 0x3f8000003f800000;
        v39 = v15 - 16;
        *(uint32_u *)v39 = 0x3f800000;
        ((fn_t)*(uint64_u *)&local_178[24])(local_178, local_548, 1.0f, 0xffffffff);
        v40 = (uint64_t)local_431 & 0xfffffffffffffff0;
        if (v40 != 0) {
            *(ptr_u *)v40 = local_178;
            *(ptr_u *)(v40 + 8) = local_548;
        }
        *(ptr_u *)&local_431[65] = (void *)sub_1455a4bf0;
        *(ptr_u *)&local_431[73] = (void *)sub_1455b4630;
        *(ptr_u *)&local_431[81] = (void *)sub_144e89130;
        if (v23) {
            v41 = (uint64_t)sub_1455a4bf0;
            v42 = (uint64_t)sub_144e89130;
        } else {
            *(uint128_t *)v22 = *(uint128_t *)v40;
            v41 = *(uint64_u *)&local_431[65];
            v42 = *(uint64_u *)&local_431[81];
        }
        *(uint64_u *)&local_e98[80] = v41;
        *(ptr_u *)&local_e98[88] = (void *)sub_1455b4630;
        *(uint64_u *)&local_e98[96] = v42;
        v43 = (uint64_t)local_5b1 & 0xfffffffffffffff0;
        if (v43 != 0) {
            *(uint128_t *)v43 = *(uint128_t *)v22;
            v41 = *(uint64_u *)&local_e98[80];
            v42 = *(uint64_u *)&local_e98[96];
        }
        *(uint64_u *)&local_5b1[65] = v41;
        *(ptr_u *)&local_5b1[73] = (void *)sub_1455b4630;
        *(uint64_u *)&local_5b1[81] = v42;
        if (v42 != 0) {
            ((fn_t)v42)(v22);
        }
        v44 = *(uint64_u *)&local_431[81];
        if (v44 != 0) {
            ((fn_t)v44)(v40);
        }
        v45 = *(v256_u *)&g_14a942da0;
        *(uint64_u *)&local_1d0[64] = v43;
        *(v256_u *)local_158 = v45;
        if ((*(uint64_u *)&local_158[16] | *(uint64_u *)local_158) == 0) {
            *(uint64_u *)v39 = 0;
            sub_144dd57c0(local_e98, 0, sub_140004870, 0, __unset(stack_28));
            *(ptr_u *)&local_e98[24] = (void *)sub_1450ea4e0;
            v46 = *(uint128_u *)local_e98;
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_e98[16];
            v47 = *(uint64_u *)&local_e98[24];
            *(uint128_u *)local_158 = v46;
            *(uint64_u *)&local_158[24] = v47;
        }
        sub_144f38960(v12, local_318);
        v48 = *(uint32_u *)&local_318[8];
        if (v48 != 0) {
            v49 = *(uint64_u *)local_318;
            *(uint64_u *)&local_1d0[40] = v49 + ((uint64_t)v48 << 3);
            v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_1d0[16] = v12;
            *(uint64_u *)&local_1d0[8] = v51 + 4760;
            v52 = *(uint64_u *)&local_128[8];
            *(uint64_u *)&local_1d0[24] = v51 + 4792;
            v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50);
            *(uint64_u *)&local_118[24] = v52 + v14;
            do {
                v54 = *(ptr_u *)v49;
                *(uint64_u *)&local_1d0[32] = v49;
                if (v54 == NULL) goto L_b94;
                if ((uint8_t)((fn_t)*(uint64_u *)&local_158[24])(local_158, v54)   == 0) goto L_b94;
                sub_1450e2050(v54);
                v55 = *(ptr_u *)&local_128[8];
                for (;;) {
                    *(uint32_u *)&local_e18[1920] = 0;
                    v56 = (uint64_t)v55;
                    v57 = 0;
                    for (;;) {
                        if (v56 >= *(uint64_u *)&local_118[24]) {
                            if ((uint32_t)v57 == 0) goto L_b94;
                            v55 = (void *)v56;
                            break;
                        }
                        v58 = *(ptr_u *)v56;
                        if (sub_144f38920(v12, v58->f0x7c_8) == (uint64_t)v54) {
                            v59 = v57 + 1;
                            *(uint32_u *)&local_e18[1920] = v59;
                            *(ptr_u *)(local_e18 + ((int64_t)(int32_t)v57 << 3) - 128) = v58;
                            v57 = v59;
                        }
                        v55 = (void *)(v56 + 8);
                        if ((uint32_t)v57 == 256) {
                            v57 = 256;
                            break;
                        }
                        v56 = (uint64_t)v55;
                    }
                    v60 = (struct s_1404aa530_44 *)v54->f0x10_64;
                    v61 = (int32_t)v57;
                    if (v60 != NULL) {
                        if ((v60->f0x30_8 & 1) != 0) {
                            *(ptr_u *)local_218 = local_e98;
                            *(ptr_u *)&local_218[8] = self;
                            *(ptr_u *)&local_218[16] = local_118;
                            *(ptr_u *)&local_218[24] = &local_188;
                            *(ptr_u *)local_248 = local_218;
                            *(ptr_u *)&local_248[8] = (void *)sub_144ad4780;
                            *(ptr_u *)&local_248[16] = (void *)sub_1403a85f0;
                            *(ptr_u *)&local_248[24] = (void *)sub_140004380;
                            sub_145594460(local_248, v61 << 7);
                            *(uint64_u *)local_358 = 0x3f8000003f800000;
                            *(uint64_u *)&local_358[8] = 0x3f8000003f800000;
                            *(uint32_u *)v39 = 0x3f800000;
                            ((fn_t)*(uint64_u *)&local_178[24])(local_178, local_358, 1.0f, 0xffffffff);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v62 = *(ptr_u *)*(uint64_u *)&local_1d0[24];
                            if (v62->f0x715_8 == 0) {
                                *(uint64_u *)local_218 = 0x3f800000;
                                *(uint64_u *)&local_218[8] = 0;
                                *(uint64_u *)&local_218[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_218[24] = 0;
                                *(uint64_u *)&local_218[32] = 0;
                                *(uint64_u *)&local_218[40] = 0x3f800000;
                                *(uint128_t *)&local_218[48] = 0;
                                sub_144e3d5c0(v62, local_218, 0);
                            }
                            v62->f0x715_8 = 1;
                            v63 = *(uint32_u *)&local_e18[1920];
                            v64 = *(uint32_u *)&local_f6[2];
                            *(uint64_u *)v39 = 0;
                            sub_145030740(v54, v64, 0, v63, __unset(stack_28));
                            if (v56 < *(uint64_u *)&local_118[24]) continue;
                            break;
                        }
                    }
                    v65 = 0;
                    do {
                        v66 = *(ptr_u *)(local_e18 + v65 - 128);
                        local_2f8 = *(uint128_t *)local_118;
                        sub_1455d8cb0(self, &local_228, v66, &local_2f8);
                        v67 = *(uint128_t *)v66;
                        v68 = *(uint128_t *)((void *)v66 + 16);
                        v69 = *(uint128_t *)((void *)v66 + 48);
                        v70 = *(uint128_u *)((void *)self + 8);
                        __unknown("unlifted vcvtph2ps",   v66->f0x58_64,   &v71,   &v72);
                        v73 = *(uint128_t *)local_118;
                        *(v256_u *)&local_548[16] = concat256_128(v71, v72);
                        local_2d8 = v73;
                        local_2e8 = v70;
                        local_2c8 = v68;
                        local_2b8 = v72;
                        local_2a8 = v69;
                        *(ptr_u *)v39 = &local_2b8;
                        v74 = v15 - 8;
                        *(ptr_u *)v74 = &local_2a8;
                        sub_1455d8f90(&local_2e8, local_218, &local_2d8, &local_2c8, __unset(stack_28), __unset(stack_30));
                        local_288 = local_188;
                        local_298 = v70;
                        local_278 = v67;
                        local_268 = trunc128_256(*(v256_u *)&local_548[16]);
                        local_258 = v69;
                        *(ptr_u *)v39 = &local_268;
                        *(ptr_u *)v74 = &local_258;
                        sub_1455d8f90(&local_298, local_358, &local_288, &local_278, __unset(stack_28), __unset(stack_30));
                        v75 = *(uint128_t *)&local_218[48];
                        *(uint128_t *)local_3d8 = *(uint128_t *)local_218;
                        v76 = v_fround_rtz32x4(v_fmul32x4(v53, v75));
                        v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                        v78 = *(uint128_t *)&local_358[48];
                        *(uint128_t *)&local_3d8[48] = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
                        *(uint128_t *)&local_3d8[16] = v_shuffle32x4(0, *(uint128_u *)&local_218[16], 4, 5, 6, 3);
                        *(uint128_t *)&local_3d8[32] = v_shuffle32x4(0, *(uint128_u *)&local_218[32], 4, 5, 6, 3);
                        *(uint128_t *)local_398 = *(uint128_t *)local_358;
                        v79 = v_fround_rtz32x4(v_fmul32x4(v53, v78));
                        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
                        *(uint128_t *)&local_398[48] = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
                        *(uint128_t *)&local_398[16] = v_shuffle32x4(0, *(uint128_u *)&local_358[16], 4, 5, 6, 3);
                        *(uint128_t *)&local_398[32] = v_shuffle32x4(0, *(uint128_u *)&local_358[32], 4, 5, 6, 3);
                        v81 = (uint32_t)(int16_t)v66->f0xa8_16;
                        local_308 = v_shuffle32x4(local_228, 0x3f800000, 0, 1, 2, 4);
                        *(uint32_u *)v39 = v66->f0xc_32;
                        ((fn_t)*(uint64_u *)&local_178[24])(local_178, &local_308, &local_288, v81);
                        if (*(uint8_t *)&local_f6[6] != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_1d0[8] != 0) {
                                v82 = *(uint32_u *)&local_f6[2];
                                *(uint32_u *)v39 = 0;
                                sub_144f36b00(v54, local_3d8, local_398, v82, __unset(stack_28));
                                goto continue_b89;
                            }
                        }
                        v83 = (void *)v54->f0x0_64;
                        v84 = *(uint32_u *)&local_f6[2];
                        *(uint64_u *)v39 = 0;
                        *(uint16_u *)(v15 - 24) = 0;
                        *(uint32_u *)(v15 - 32) = 0;
                        VTCALL(v83, 2)(v54, local_3d8, local_398, v84);
                    continue_b89:
                        v65 = v65 + 8;
                    } while (v61 << 3 != v65);
                    v12 = *(ptr_u *)&local_1d0[16];
                    if (v56 >= *(uint64_u *)&local_118[24]) break;
                }
            L_b94:
                v49 = *(uint64_u *)&local_1d0[32] + 8;
            } while (v49 != *(uint64_u *)&local_1d0[40]);
        }
        v85 = *(uint64_u *)&local_1d0[64];
        ((fn_t)*(uint64_u *)&local_5b1[65])(v85);
        v86 = *(uint64_u *)&local_5b1[81];
        if (v86 != 0) {
            ((fn_t)v86)(v85);
        }
    }
    v87 = *(uint64_u *)&local_1d0[56];
    ((fn_t)*(uint64_u *)&local_619[65])(v87);
    v88 = *(uint64_u *)&local_619[81];
    if (v88 != 0) {
        ((fn_t)v88)(v87);
    }
L_b99:
    v89 = *(uint64_u *)&local_1d0[48];
    ((fn_t)*(uint64_u *)&local_681[65])(v89);
    v90 = *(uint64_u *)&local_681[81];
    if (v90 != 0) {
        ((fn_t)v90)(v89);
    }
    return;
}
