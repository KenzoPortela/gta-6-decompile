#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408cb880.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140176260.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14027aab0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e585e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145003f30.h"
#include "unsorted/1451d15d0.h"
#include "unsorted/1451d16c0.h"
#include "unsorted/1451d1ac0.h"
#include "unsorted/14522c020.h"
#include "unsorted/14540f340.h"
#include "unsorted/1455db8cc.h"

void sub_1408cb880(struct s_1408cb940_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = a4;
    sub_144e585e0(*(uint64_u *)&g_14849fb68);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)v2 + 4776) + 0x12741) = 512;
    sub_14522c020();
    sub_1408cb940(a1, a2, a3, v1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)(g_1484a3420 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3)) = a1;
    return;
}

void sub_1408cb940(struct s_1408cb940_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    if (__builtin_expect(!!(a1->f0x0_32 - 1 > 1), 0)) {
        sub_1408cb960(a1, a3, (uint32_t)a4); return;
    }
    sub_1408cb990(a1, a2, a3, a4); return;
}

void sub_1408cb960(struct s_1408cbd20_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1408cbd20(a1, a2, 0.0, a3);
    sub_1408cbed0((void *)a1 + 80); return;
}

void sub_1408cb990(struct s_1408cb990_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v6, v7, v8, v10;
    v256_t v11;
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    sub_1408cbd20(a1, a3, 0.0, a4);
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4756;
        sub_1451d15d0(g_1484a1030 + (uint64_t)*(uint8_t *)v3 * 1840, 90.0f, 1.0f, a1->f0xd0_32, a1->f0xc_32, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = (void *)g_1484a1030 + (uint64_t)*(uint8_t *)v3 * 1840;
        sub_14540f340(v4, 0.0, 0.0);
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
        }
        sub_1408cbcd0(g_1484a1030 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840, a1->f0xc_32, a1->f0xd0_32);
    }
    sub_1451d16c0(local_e8, a2, a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4756;
    sub_144fa32f0(g_1484a1030 + (uint64_t)*(uint8_t *)v6 * 1840, local_e8, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = (uint64_t)*(uint8_t *)v6 * 1840;
    v8 = v7 + (uint64_t)g_1484a1745;
    v9 = (void *)g_1484a1030 + v7;
    if (*(uint8_t *)v8 == 0) {
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        sub_144e3d5c0(v9, local_a8, 0);
    }
    *(uint8_t *)v8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1451d1ac0(g_1484a1030 + (uint64_t)*(uint8_t *)v6 * 1840);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145003f30(g_1484a1030 + (uint64_t)*(uint8_t *)v6 * 1840, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (uint64_t)*(uint8_t *)v6 * 1840;
    v11 = *(v256_u *)(g_1484a1070 + v10);
    *(v256_u *)&local_a8[16] = *(v256_u *)(g_1484a1080 + v10);
    *(v256_u *)local_a8 = v11;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    sub_1408cbdb0(local_68, (void *)a1 + ((uint32_t)((a2 != 4) & (a1->f0x0_32 == 2)) << 6) + 80, local_a8);
    sub_1408cbed0(local_68);
    return;
}

void sub_1408cbcd0(struct s_1451d15d0_0 *a1, float a2, uint128_t a3)
{
    sub_1451d15d0(a1, 90.0f, 1.0f, a3, a2, 0);
    sub_14540f340(a1, 0.0, 0.0); return;
}

void sub_1408cbd20(struct s_1408cbd20_0 *a1, uint8_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 != 0) {
        v1 = a1->f0xe0_32;
    } else {
        v1 = 0x3f800000;
    }
    v2 = (a1->f0x11d_8 & 0x20) == 0;
    v3 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), insert128(0x3f800000, as_u32(1.0f / a1->f0xc_f32), 0, 32), 0, 1, 2, 4);
    v4 = a1->f0xd8_32;
    if (a4 != 0) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v5 = v_shuffle32x4(v_shuffle32x4(a3, v4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_14616e170 + (v2 << 2)), 0, 1, 4, 3);
    local_28 = v3;
    local_18 = v_shuffle32x4(v5, v1, 0, 1, 2, 4);
    sub_1408cc5d0(&local_28, &local_18);
    return;
}

uint128_t sub_1408cbdb0(void *a1, void *a2, struct s_1408cbdb0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = a3->f0x4_32;
    v3 = *(uint128_t *)(a2 + 48);
    v4 = a3->f0xc_32;
    v5 = *(uint128_t *)a2;
    v6 = a3->f0x0_32;
    v7 = *(uint128_t *)(a2 + 32);
    v8 = a3->f0x8_32;
    v9 = a3->f0x1c_32;
    v10 = a3->f0x2c_32;
    v11 = a3->f0x3c_32;
    v12 = a3->f0x18_32;
    v13 = a3->f0x10_32;
    v14 = a3->f0x14_32;
    v15 = a3->f0x28_32;
    v16 = a3->f0x20_32;
    v17 = a3->f0x24_32;
    v18 = a3->f0x38_32;
    v19 = a3->f0x30_32;
    v20 = a3->f0x34_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v1))));
    return v5;
}

void sub_1408cbed0(void *a1)
{
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v39, v43, v47, v48, v52, v57, v61, v62, v63,
        v64, v65, v69;
    struct s_1408cbed0_34 *v2;
    struct s_1408cbed0_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v36, v38, v46, v50, v51, v53, v54, v56, v58,
        v67;
    struct s_1408cbed0_43 *v7;
    struct s_1408cbed0_36 *v8, *v40;
    struct s_1408cbed0_44 *v9;
    struct s_1408cbed0_45 *v10;
    struct s_1408cbed0_37 *v11, *v44;
    struct s_1408cbed0_46 *v12;
    void *v15, *v49, *v66;
    struct s_1408cbed0_49 *v18;
    struct s_1408cbed0_50 *v20;
    struct s_1408cbed0_51 *v25;
    struct s_1408cbed0_52 *v28;
    v256_t v34, v68;
    struct s_1408cbed0_35 *v35;
    struct s_1408cbed0_53 *v37;
    struct s_1408cbed0_54 *v41;
    struct s_1408cbed0_55 *v42;
    struct s_1408cbed0_56 *v45;
    struct s_1408cbed0_41 *v55;
    struct s_1408cbed0_58 *v59;
    struct s_1408cbed0_59 *v60;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_1408cbed0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1408cbed0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_1408cbed0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1408cbed0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 0x20;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (__builtin_expect(!!(v26 != 0), 0)) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 0x20;
                    if (v27 != 0) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 0x20;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            v34 = *(v256_u *)a1;
            *(v256_u *)(g_148fce0a0 + v3) = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fce080 + v3) = v34;
            if (v3 == 3280) {
                return;
            }
            v3 = v3 + 656;
        }
    }
    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v36 = v35->f0x8_8;
    if (__builtin_expect(!!(v36 == 0), 0)) {
        sub_1455db994();
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v37->f0x8_8;
    } else {
        v38 = v36;
    }
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v40 = *(ptr_u *)v39;
    if (v40 != NULL) {
        if (__builtin_expect(!!(v38 == 0), 0)) {
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = *(ptr_u *)v39;
            v38 = v41->f0x8_8;
        }
        v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
        v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v42->f0x8_8;
    }
    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v44 = *(ptr_u *)v43;
    if (v44 != NULL) {
        if (__builtin_expect(!!(v38 == 0), 0)) {
            sub_1455db994();
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v44 = *(ptr_u *)v43;
            v38 = v45->f0x8_8;
        }
        v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
    }
    v46 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v46 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v47 = (uint64_t)&g_148fcf8c4;
        v48 = 0x10000000000;
    } else {
        v49 = (void *)*(uint64_t __seg_gs *)0x58;
        v48 = *(uint64_u *)v49 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v50 = *(uint8_t *)v48;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v51 = *(uint8_t *)v1;
                v52 = ((uint64_t)(v50 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 0x20;
                v53 = v50;
                v54 = v51;
            } else {
                sub_1455db994();
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v56 = *(uint8_t *)v1;
                v57 = ((uint64_t)(v50 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                if (v55->f0x8_8 == 0) {
                    sub_1455db994();
                    v58 = *(uint8_t *)v48;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v59->f0x8_8 == 0) {
                        sub_1455db994();
                        v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | 0x20;
                        if (v60->f0x8_8 != 0) {
                            v53 = *(uint8_t *)v48;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v53 = *(uint8_t *)v48;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v53 = v58;
                    v54 = *(uint8_t *)v1;
                } else {
                    v53 = *(uint8_t *)v48;
                    v54 = v56;
                }
            }
            v62 = ((uint64_t)(v54 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v62 = *(uint8_t *)v62 | 0x20;
        L_b23:
            v47 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v63 = (uint64_t)(v46 + (uint32_t)*(uint8_t *)v48) << 2;
            v64 = v63 + (uint64_t)g_148fcf880;
            *(uint32_u *)v64 = *(uint32_u *)v64 | 0x20;
            v65 = v63 + (uint64_t)g_148fcf898;
            *(uint8_t *)v65 = *(uint8_t *)v65 | 0x20;
            v47 = v63 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v66 = (void *)*(uint64_t __seg_gs *)0x58;
        v67 = *(uint8_t *)(*(uint64_u *)v66 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v66 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v67 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v68 = *(v256_u *)a1;
    v69 = (*(uint8_t *)v1 + (uint64_t)v67) * 656;
    *(v256_u *)(g_148fce0a0 + v69) = *(v256_u *)(a1 + 32);
    *(v256_u *)(g_148fce080 + v69) = v68;
    return;
}

void sub_1408cc5d0(struct s_1408cc5d0_0 *a1, struct s_1408cc5d0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v4, v16, v17, v19, v25, v26, v32, v35, v36, v37, v43, v47, v51, v53, v59, v60, v65, v66,
        v67, v68, v90, v95, v99, v103, v104, v106, v109, v112, v116, v121, v124, v132, v134, v135, v136,
        v147, v154, v155, v156, v170, v175, v188, v193, v194, v199;
    struct s_1408cc5d0_34 *v2, *v77, *v140, *v171, *v174;
    void *v3, *v18, *v52, *v70, *v72, *v105, *v138, *v146, *v150, *v162, *v186;
    struct s_1408cc5d0_48 *v5;
    uint8_t v6, v7, v14, v20, v22, v24, v27, v29, v30, v33, v34, v38, v40, v42, v50, v54, v56, v57, v62,
        v63, v73, v74, v75, v79, v81, v82, v86, v87, v92, v94, v102, v107, v108, v110, v111, v113, v115,
        v117, v119, v120, v122, v125, v126, v127, v128, v129, v130, v131, v133, v141, v143, v145, v149,
        v152, v153, v157, v159, v161, v164, v165, v166, v167, v168, v172, v177, v178, v190, v191, v196,
        v197;
    struct s_1408cc5d0_49 *v8;
    struct s_1408cc5d0_36 *v9, *v44, *v96;
    struct s_1408cc5d0_50 *v10;
    struct s_1408cc5d0_51 *v11;
    struct s_1408cc5d0_52 *v12;
    struct s_1408cc5d0_53 *v13;
    v256_t v15, v185;
    struct s_1408cc5d0_56 *v21;
    struct s_1408cc5d0_57 *v23;
    struct s_1408cc5d0_58 *v28;
    struct s_1408cc5d0_59 *v31;
    struct s_1408cc5d0_35 *v39;
    struct s_1408cc5d0_78 *v41;
    struct s_1408cc5d0_79 *v45;
    struct s_1408cc5d0_80 *v46;
    struct s_1408cc5d0_37 *v48, *v100, *v183;
    struct s_1408cc5d0_81 *v49;
    struct s_1408cc5d0_46 *v55;
    struct s_1408cc5d0_47 *v58;
    struct s_1408cc5d0_89 *v61;
    struct s_1408cc5d0_90 *v64;
    uint32_t v69, v78, v84, v89, v137, v144, v148, v158, v160, v169, v173;
    struct s_1408cc5d0_82 *v71;
    struct s_1408cc5d0_83 *v76;
    struct s_1408cc5d0_84 *v80;
    struct s_1408cc5d0_85 *v83;
    struct s_1408cc5d0_86 *v85;
    struct s_1408cc5d0_87 *v88;
    struct s_1408cc5d0_41 *v91;
    struct s_1408cc5d0_72 *v93;
    struct s_1408cc5d0_77 *v97;
    struct s_1408cc5d0_73 *v98;
    struct s_1408cc5d0_74 *v101;
    struct s_1408cc5d0_45 *v114;
    struct s_1408cc5d0_92 *v118;
    struct s_1408cc5d0_93 *v123;
    struct s_1408cc5d0_75 *v139;
    struct s_1408cc5d0_76 *v142;
    struct s_1408cc5d0_94 *v151;
    struct s_1408cc5d0_95 *v163;
    struct s_1408cc5d0_60 *v176;
    struct s_1408cc5d0_61 *v179;
    struct s_1408cc5d0_62 *v180;
    struct s_1408cc5d0_63 *v181;
    struct s_1408cc5d0_64 *v182;
    struct s_1408cc5d0_65 *v184;
    struct s_1408cc5d0_66 *v187;
    struct s_1408cc5d0_67 *v189;
    struct s_1408cc5d0_68 *v192;
    struct s_1408cc5d0_69 *v195;
    struct s_1408cc5d0_70 *v198;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        v3 = (void *)v2 + 4360;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_1408cc5d0_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_1408cc5d0_36 *)v2->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 1)) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = *(ptr_u *)v3;
            if (v12 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 1)) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = *(ptr_u *)v3;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 1)) {
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v14 != 1), 0)) {
                v15 = *(v256_u *)local_78;
                *(v256_t *)g_148fcf880 = or256(v15, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v15, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v16 = (uint64_t)&g_148fcf8c4;
                v17 = v14;
            } else {
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)local_98 = v3;
                v19 = *(uint64_u *)v18 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    local_a0 = (uint64_t)&v2->f0x12a8_64;
                    sub_1455db994();
                    v20 = *(uint8_t *)v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v23->f0x8_8;
                    } else {
                        v24 = v22;
                    }
                    v25 = v20 + (uint32_t)*(uint8_t *)v1;
                    v26 = (v25 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                    if (v24 == 0) {
                        sub_1455db994();
                        v27 = *(uint8_t *)v19;
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v29 = v28->f0x8_8;
                        if (__builtin_expect(!!(v29 != 0), 0)) {
                            v30 = v29;
                        } else {
                            sub_1455db994();
                            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v30 = v31->f0x8_8;
                        }
                    } else {
                        v27 = *(uint8_t *)v19;
                        v30 = 1;
                    }
                    v32 = ((uint64_t)(v27 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 0x20;
                    if (v30 != 0) {
                        v33 = *(uint8_t *)v19;
                    } else {
                        sub_1455db994();
                        v33 = *(uint8_t *)v19;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v34 = *(uint8_t *)v1;
                    v16 = ((uint64_t)(v33 + (uint32_t)v34) << 2) + (uint64_t)&g_148fcf8b0;
                    v3 = *(ptr_u *)local_98;
                    v17 = v34;
                } else {
                    v3 = *(ptr_u *)local_98;
                    v35 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v19) << 2;
                    v36 = v35 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | 0x20;
                    v37 = v35 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v37 = *(uint8_t *)v37 | 0x20;
                    v16 = v35 + (uint64_t)&g_148fcf8b0;
                    v17 = v14;
                }
            }
            *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
            *(uint32_u *)(g_148fce040 + v4) = a1->f0x0_32;
            *(uint32_u *)(g_148fce044 + v4) = a1->f0x4_32;
            *(uint32_u *)(g_148fce048 + v4) = a1->f0x8_32;
            *(uint32_u *)(g_148fce04c + v4) = a1->f0xc_32;
            if (v4 == 3280) {
                v38 = 176;
                break;
            }
            v4 = v4 + 656;
        }
    } else {
        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = v39->f0x8_8;
        if (__builtin_expect(!!(v40 == 0), 0)) {
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v41->f0x8_8;
        } else {
            v42 = v40;
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            if (__builtin_expect(!!(v42 == 0), 0)) {
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = *(ptr_u *)v43;
                v42 = v45->f0x8_8;
            }
            v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v42 == 0), 0)) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v46->f0x8_8;
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v48 = *(ptr_u *)v47;
        if (v48 != NULL) {
            if (__builtin_expect(!!(v42 == 0), 0)) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(ptr_u *)v47;
                v42 = v49->f0x8_8;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v42 == 0), 0)) {
            sub_1455db994();
        }
        v50 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v50 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v51 = (uint64_t)&g_148fcf8c4;
        } else {
            v52 = (void *)*(uint64_t __seg_gs *)0x58;
            v53 = *(uint64_u *)v52 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v52 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v54 = *(uint8_t *)v53;
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v56 = v55->f0x8_8;
                if (v56 != 0) {
                    v57 = v56;
                } else {
                    sub_1455db994();
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v57 = v58->f0x8_8;
                }
                v59 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 0x20;
                if (v57 == 0) {
                    sub_1455db994();
                    v60 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v53;
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v62 = v61->f0x8_8;
                    if (__builtin_expect(!!(v62 != 0), 0)) {
                        v63 = v62;
                    } else {
                        sub_1455db994();
                        v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v63 = v64->f0x8_8;
                    }
                } else {
                    v60 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v53;
                    v63 = 1;
                }
                v65 = ((uint64_t)((uint8_t)v60 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 0x20;
                if (v63 == 0) {
                    sub_1455db994();
                    rbp = (v60 & 0xffffffffffffff00) | *(uint8_t *)v53;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v60 & 0xffffffffffffff00) | *(uint8_t *)v53;
                }
                v51 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v66 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)v53) << 2;
                v67 = v66 + (uint64_t)g_148fcf880;
                *(uint32_u *)v67 = *(uint32_u *)v67 | 0x20;
                v68 = v66 + (uint64_t)g_148fcf898;
                *(uint8_t *)v68 = *(uint8_t *)v68 | 0x20;
                v51 = v66 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v51 = *(uint8_t *)v51 | 0x20;
        v69 = a1->f0x0_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v70 = (void *)*(uint64_t __seg_gs *)0x58;
            v71 = *(ptr_u *)(v70 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v72 = (void *)(*(uint64_u *)v70 + 4756);
            v73 = v71->f0x8_8;
            v74 = *(uint8_t *)v72;
            if (__builtin_expect(!!(v73 != 0), 0)) {
                v75 = v73;
            } else {
                sub_1455db994();
                v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v75 = v76->f0x8_8;
            }
        } else {
            v77 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v74 = v77->f0x1294_8;
            v75 = 1;
            v72 = (void *)v77 + 4756;
        }
        *(uint32_u *)(g_148fce040 + (*(uint8_t *)v1 + (uint64_t)v74) * 656) = v69;
        v78 = a1->f0x4_32;
        if (__builtin_expect(!!(v75 == 0), 0)) {
            sub_1455db994();
            v79 = *(uint8_t *)v72;
            v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v81 = v80->f0x8_8;
            if (__builtin_expect(!!(v81 != 0), 0)) {
                v82 = v81;
            } else {
                sub_1455db994();
                v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v82 = v83->f0x8_8;
            }
        } else {
            v79 = *(uint8_t *)v72;
            v82 = 1;
        }
        *(uint32_u *)(g_148fce044 + (*(uint8_t *)v1 + (uint64_t)v79) * 656) = v78;
        v84 = a1->f0x8_32;
        if (__builtin_expect(!!(v82 == 0), 0)) {
            sub_1455db994();
            v38 = *(uint8_t *)v72;
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = v85->f0x8_8;
            if (__builtin_expect(!!(v86 != 0), 0)) {
                v87 = v86;
            } else {
                sub_1455db994();
                v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v87 = v88->f0x8_8;
            }
        } else {
            v38 = *(uint8_t *)v72;
            v87 = 1;
        }
        *(uint32_u *)(g_148fce048 + (*(uint8_t *)v1 + (uint64_t)v38) * 656) = v84;
        v89 = a1->f0xc_32;
        if (__builtin_expect(!!(v87 == 0), 0)) {
            sub_1455db994();
            a1 = (struct s_1408cc5d0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v72);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            a1 = (struct s_1408cc5d0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v72);
        }
        v17 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fce04c + ((uint8_t)(uint64_t)a1 + v17) * 656) = v89;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v90);
        v17 = (v90 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (__builtin_expect(!!(((uint8_t)v17 & 1) != 0), 0)) {
        v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v92 = v91->f0x8_8;
        if (v92 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v94 = v93->f0x8_8;
        } else {
            v94 = v92;
        }
        v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v96 = *(ptr_u *)v95;
        if (v96 != NULL) {
            if (v94 == 0) {
                sub_1455db994();
                v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v96 = *(ptr_u *)v95;
                v94 = v97->f0x8_8;
            }
            v96->f0x20_64 = v96->f0x20_64 | 0x10000000000;
        }
        if (v94 == 0) {
            sub_1455db994();
            v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v94 = v98->f0x8_8;
        }
        v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v100 = *(ptr_u *)v99;
        if (v100 != NULL) {
            if (v94 == 0) {
                sub_1455db994();
                v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = *(ptr_u *)v99;
                v94 = v101->f0x8_8;
            }
            v100->f0x20_64 = v100->f0x20_64 | 0x10000000000;
        }
        if (v94 == 0) {
            sub_1455db994();
        }
        v102 = *(uint8_t *)v1;
        if (v102 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v103 = (uint64_t)&g_148fcf8c4;
            v104 = v102;
        } else {
            v105 = (void *)*(uint64_t __seg_gs *)0x58;
            v106 = *(uint64_u *)v105 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v105 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v107 = *(uint8_t *)v106;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v108 = *(uint8_t *)v1;
                    v109 = ((uint64_t)(v107 + (uint32_t)v108) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
                    v110 = v107;
                    v111 = v108;
                    v112 = ((uint64_t)(v111 + (uint32_t)v110) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v112 = *(uint8_t *)v112 | 0x20;
                    v113 = *(uint8_t *)v1;
                    v103 = ((uint64_t)(v110 + (uint32_t)v113) << 2) + (uint64_t)&g_148fcf8b0;
                    v104 = v113;
                } else {
                    sub_1455db994();
                    v114 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v115 = *(uint8_t *)v1;
                    v116 = ((uint64_t)(v107 + (uint32_t)v115) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v116 = *(uint32_u *)v116 | 0x20;
                    if (v114->f0x8_8 == 0) {
                        sub_1455db994();
                        v117 = *(uint8_t *)v106;
                        v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v118->f0x8_8 != 0), 1)) {
                            v119 = v117;
                            v120 = *(uint8_t *)v1;
                            v121 = ((uint64_t)(v120 + (uint32_t)v119) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v121 = *(uint8_t *)v121 | 0x20;
                            v122 = *(uint8_t *)v1;
                            v103 = ((uint64_t)(v119 + (uint32_t)v122) << 2) + (uint64_t)&g_148fcf8b0;
                            v104 = v122;
                        } else {
                            sub_1455db994();
                            v123 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v124 = ((uint64_t)(v117 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v124 = *(uint32_u *)v124 | 0x20;
                            if (v123->f0x8_8 == 0) {
                                sub_1455db994();
                                v125 = *(uint8_t *)v106;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v126 = *(uint8_t *)v1;
                                    v103 = ((uint64_t)(v125 + (uint32_t)v126) << 2) + (uint64_t)&g_148fcf8b0;
                                    v104 = v126;
                                } else {
                                    sub_1455db994();
                                    v127 = *(uint8_t *)v1;
                                    v103 = ((uint64_t)(v125 + (uint32_t)v127) << 2) + (uint64_t)&g_148fcf8b0;
                                    v104 = v127;
                                }
                            } else {
                                v128 = *(uint8_t *)v106;
                                v129 = *(uint8_t *)v1;
                                v103 = ((uint64_t)(v128 + (uint32_t)v129) << 2) + (uint64_t)&g_148fcf8b0;
                                v104 = v129;
                            }
                        }
                    } else {
                        v130 = *(uint8_t *)v106;
                        v131 = v115;
                        v132 = ((uint64_t)(v131 + (uint32_t)v130) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v132 = *(uint8_t *)v132 | 0x20;
                        v133 = *(uint8_t *)v1;
                        v103 = ((uint64_t)(v130 + (uint32_t)v133) << 2) + (uint64_t)&g_148fcf8b0;
                        v104 = v133;
                    }
                }
            } else {
                v134 = (uint64_t)(v102 + (uint32_t)*(uint8_t *)v106) << 2;
                v135 = v134 + (uint64_t)g_148fcf880;
                *(uint32_u *)v135 = *(uint32_u *)v135 | 0x20;
                v136 = v134 + (uint64_t)g_148fcf898;
                *(uint8_t *)v136 = *(uint8_t *)v136 | 0x20;
                v103 = v134 + (uint64_t)&g_148fcf8b0;
                v104 = v102;
            }
        }
        *(uint8_t *)v103 = *(uint8_t *)v103 | 0x20;
        v137 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v138 = (void *)*(uint64_t __seg_gs *)0x58;
            v139 = *(ptr_u *)(v138 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v140 = *(ptr_u *)v138;
            v141 = v140->f0x1294_8;
            if (v139->f0x8_8 == 0) {
                sub_1455db994();
                v142 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v104 = *(uint8_t *)v1;
                v143 = v142->f0x8_8;
                *(uint32_u *)(g_148fce050 + (v141 + v104) * 656) = v137;
                v144 = a2->f0x4_32;
                if (v143 != 0) {
                    v145 = v140->f0x1294_8;
                    v146 = (void *)v140 + 4756;
                    v147 = ((uint8_t)v104 + (uint64_t)v145) * 656;
                    *(uint32_u *)(g_148fce054 + v147) = v144;
                    v148 = a2->f0x8_32;
                    v149 = *(uint8_t *)v146;
                    goto L_b42;
                }
                sub_1455db994();
                v150 = (void *)*(uint64_t __seg_gs *)0x58;
                v151 = *(ptr_u *)(v150 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v152 = v140->f0x1294_8;
                if (v151->f0x8_8 != 0) {
                    v153 = v152;
                    v104 = ((uint64_t)v151 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v146 = (void *)v140 + 4756;
                    v154 = ((uint8_t)v104 + (uint64_t)v153) * 656;
                    *(uint32_u *)(g_148fce054 + v154) = v144;
                    v148 = a2->f0x8_32;
                    v149 = *(uint8_t *)v146;
                    goto L_b42;
                }
                sub_1455db994();
                v155 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v156 = *(uint8_t *)v1;
                v157 = *(uint8_t *)(v155 + 8);
                *(uint32_u *)(g_148fce054 + (v152 + v156) * 656) = v144;
                v158 = a2->f0x8_32;
                if (v157 != 0) {
                    v146 = (void *)v140 + 4756;
                    v159 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce058 + ((uint8_t)v156 + (uint64_t)v159) * 656) = v158;
                    v160 = a2->f0xc_32;
                    v161 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                v162 = (void *)*(uint64_t __seg_gs *)0x58;
                v163 = *(ptr_u *)(v162 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v164 = v140->f0x1294_8;
                if (v163->f0x8_8 != 0) {
                    v165 = v164;
                    v166 = *(uint8_t *)v1;
                    v146 = (void *)v140 + 4756;
                    *(uint32_u *)(g_148fce058 + (v166 + (uint64_t)v165) * 656) = v158;
                    v160 = a2->f0xc_32;
                    v161 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                v167 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce058 + (*(uint8_t *)v1 + (uint64_t)v164) * 656) = v158;
                v160 = a2->f0xc_32;
                if (v167 != 0) {
                    v146 = (void *)v140 + 4756;
                    v161 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                v161 = v140->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                return;
            }
            v168 = v141;
            v104 = ((uint64_t)v139 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v146 = (void *)v140 + 4756;
            *(uint32_u *)(g_148fce050 + ((uint8_t)v104 + (uint64_t)v168) * 656) = v137;
            v169 = a2->f0x4_32;
            v170 = ((uint8_t)v104 + (uint64_t)v168) * 656;
            *(uint32_u *)(g_148fce054 + v170) = v169;
            v148 = a2->f0x8_32;
        } else {
            v171 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v172 = v171->f0x1294_8;
            v146 = (void *)v171 + 4756;
            *(uint32_u *)(g_148fce050 + ((uint8_t)v104 + (uint64_t)v172) * 656) = v137;
            v173 = a2->f0x4_32;
            v170 = ((uint8_t)v104 + (uint64_t)v172) * 656;
            *(uint32_u *)(g_148fce054 + v170) = v173;
            v148 = a2->f0x8_32;
        }
        v149 = *(uint8_t *)v146;
    L_b42:
        *(uint32_u *)(g_148fce058 + ((uint8_t)v104 + (uint64_t)v149) * 656) = v148;
        v160 = a2->f0xc_32;
        v161 = *(uint8_t *)v146;
        *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
        return;
    }
    v174 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_98 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    *(ptr_u *)local_78 = (void *)v174 + 4776;
    v175 = 0;
    do {
        v176 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v177 = v176->f0x8_8;
        if (v177 != 0) {
            v178 = v177;
        } else {
            sub_1455db994();
            v179 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v178 = v179->f0x8_8;
        }
        v180 = *(ptr_u *)*(uint64_u *)local_78;
        if (v180 != NULL) {
            if (v178 == 0) {
                sub_1455db994();
                v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v180 = *(ptr_u *)*(uint64_u *)local_78;
                v178 = v181->f0x8_8;
            }
            v180->f0x20_64 = v180->f0x20_64 | 0x10000000000;
        }
        if (v178 == 0) {
            sub_1455db994();
            v182 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v178 = v182->f0x8_8;
        }
        v183 = (struct s_1408cc5d0_37 *)v174->f0x1108_64;
        if (v183 != NULL) {
            if (v178 == 0) {
                sub_1455db994();
                v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v183 = (struct s_1408cc5d0_37 *)v174->f0x1108_64;
                v178 = v184->f0x8_8;
            }
            v183->f0x20_64 = v183->f0x20_64 | 0x10000000000;
        }
        if (v178 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v185 = *(v256_u *)local_98;
            *(v256_t *)g_148fcf880 = or256(v185, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v185, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v186 = (void *)&g_148fcf8c4;
        } else {
            v187 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v187->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v188 = ((uint64_t)a1 & 0xffffffffffffff00) | v174->f0x1294_8;
                v189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v190 = v189->f0x8_8;
                if (__builtin_expect(!!(v190 != 0), 0)) {
                    v191 = v190;
                } else {
                    sub_1455db994();
                    v192 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v191 = v192->f0x8_8;
                }
            } else {
                v188 = ((uint64_t)a1 & 0xffffffffffffff00) | v174->f0x1294_8;
                v191 = 1;
            }
            v193 = ((uint64_t)((uint8_t)v188 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v193 = *(uint32_u *)v193 | 0x20;
            if (v191 == 0) {
                sub_1455db994();
                v194 = (v188 & 0xffffffffffffff00) | v174->f0x1294_8;
                v195 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v196 = v195->f0x8_8;
                if (__builtin_expect(!!(v196 != 0), 0)) {
                    v197 = v196;
                } else {
                    sub_1455db994();
                    v198 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v197 = v198->f0x8_8;
                }
            } else {
                v194 = (v188 & 0xffffffffffffff00) | v174->f0x1294_8;
                v197 = 1;
            }
            v199 = ((uint64_t)((uint8_t)v194 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v199 = *(uint32_u *)v199 | 0x20;
            if (v197 == 0) {
                sub_1455db994();
                a1 = (struct s_1408cc5d0_0 *)((v194 & 0xffffffffffffff00) | v174->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_1408cc5d0_0 *)((v194 & 0xffffffffffffff00) | v174->f0x1294_8);
            }
            v186 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)a1 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v186 = *(uint8_t *)v186 | 0x20;
        *(uint32_u *)(g_148fce050 + v175) = a2->f0x0_32;
        *(uint32_u *)(g_148fce054 + v175) = a2->f0x4_32;
        *(uint32_u *)(g_148fce058 + v175) = a2->f0x8_32;
        *(uint32_u *)(g_148fce05c + v175) = a2->f0xc_32;
        v175 = v175 + 656;
    } while (v175 != 3936);
    return;
}
