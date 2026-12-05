#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062aa60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14088cec0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/14534b6f0.h"
#include "unsorted/1455db8cc.h"

void sub_14062aa60(struct s_14062aaf0_0 *a1)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_14534b6f0(a1, v1);
    sub_14062aaf0(a1, v1);
    sub_14534b830(a1, v1);
    sub_14062ae70(a1, v1);
    sub_14062ac30(a1, v1); return;
}

void sub_14062aaf0(struct s_14062aaf0_0 *a1, void *a2)
{
    struct s_14062aaf0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v9, v14;
    void *v5, *v6, *v11, *v12;
    uint128_t v7, v13;
    struct s_14062aaf0_33 *v8;
    int64_t v10;

    v1 = (struct s_14062aaf0_32 *)a1->f0x9d320_64;
    v2 = (uint32_t)sub_14088d620(v1);
    if (v2 != 0) {
        if (v1->f0x4_32 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = (void *)v1 + (v3 << 1);
                v4 = v4 + 1;
                v6 = (void *)a1 + v3;
                *(uint64_u *)(v6 + 0x9194) = *(uint64_u *)(v5 + 32);
                *(uint32_u *)(v6 + 0x9190) = *(uint32_u *)(v5 + 24);
                v7 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v5 + 16)));
                *(uint128_t *)(v6 + 0xa190) = v_shuffle32x4(v7, v7, 0, 2, 5, 7);
                v1 = (struct s_14062aaf0_32 *)a1->f0x9d320_64;
                v3 = v3 + 16;
            } while (v4 < v1->f0x4_32);
        }
        v8 = *(ptr_u *)&g_1492db3b0;
        if ((int32_t)v8->f0x20_32 >= 1) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = (void *)v8 + (v9 << 1);
                v10 = v10 + 1;
                v12 = (void *)a1 + v9;
                *(uint64_u *)(v12 + 0x9194) = *(uint64_u *)(v11 + 64);
                *(uint32_u *)(v12 + 0x9190) = *(uint32_u *)(v11 + 56);
                v13 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v11 + 48)));
                *(uint128_t *)(v12 + 0xa190) = v_shuffle32x4(v13, v13, 0, 2, 5, 7);
                v9 = v9 + 16;
            } while (v10 < (int32_t)v8->f0x20_32);
        }
    }
    v14 = (int64_t)v2 << 4;
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821fc, (void *)a1 + 0x9190, v14, 16);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821fe, (void *)a1 + 0xa190, v14, 16);
    return;
}

void sub_14062ac30(struct s_14062ac30_0 *a1, void *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v4, v5, v8, v12;
    struct s_144e6cf90_0 *v3;
    struct s_14062ac30_32 *v6;
    void *v7, *v11;
    int32_t v9;
    struct s_14062ac30_33 *v10;

    v1 = (struct s_144e6cf90_0 *)a1->f0x2b1a0_64;
    v2 = sub_144e6cf90(v1);
    v3 = (struct s_144e6cf90_0 *)a1->f0x2b1a8_64;
    v4 = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3) + 64);
    v5 = *(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3) + 64);
    VCALL(a2, 62)(a2, v4, 5);
    VCALL(a2, 62)(a2, a1->f0x2b1b8_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220a, v4);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220c, a1->f0x2b1b8_64);
    v6 = *(ptr_u *)&g_147c821b8;
    v7 = (void *)v6->f0xc68_64;
    v8 = *(uint8_t *)(v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 605);
    VCALL(a2, 12)(a2, *(uint64_u *)(v6->f0xc60_64 + (v8 << 3)), v7);
    VCALL(a2, 44)(a2, 1024, 1, 1);
    v9 = (uint32_t)sub_14062b420(a1);
    if (v9 > 0) {
        VCALL(a2, 62)(a2, v4, 5);
        VCALL(a2, 62)(a2, v5, 5);
        VCALL(a2, 62)(a2, a1->f0x2b1b8_64, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220a, v4);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82206, v5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220c, a1->f0x2b1b8_64);
        VCALL(a2, 34)(a2, *(uint16_u *)&g_147c82202, (void *)a1 + 0x271a0, (uint64_t)(uint32_t)v9 << 4, 16);
        v10 = *(ptr_u *)&g_147c821b8;
        v11 = (void *)v10->f0xc68_64;
        v12 = *(uint8_t *)(v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 629);
        VCALL(a2, 12)(a2, *(uint64_u *)(v10->f0xc60_64 + (v12 << 3)), v11);
        VCALL(a2, 44)(a2, (uint32_t)v9, 1, 1); return;
    }
    return;
}

void sub_14062ae70(struct s_14062ae70_0 *a1, void *a2)
{
    void *v1, *v6, *v30, *v31, *v32;
    int32_t v2;
    uint64_t v3, v5, v7, v8, v29, v34, v64, v66;
    uint128_t v4, v9, v10, v11, v12, v13, v15, v18, v23, v24, v25, v27, v28, v33, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62;
    uint32_t v14, v16, v17, v21, v26, v52, v63, v65;
    uint8_t v19, v20;
    float v22, v35;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_14062b420(a1);
    if (v2 > 0) {
        v3 = sub_14062b470(a1->f0x9d310_32);
        v4 = *(uint128_u *)&a1->f0x8_32;
        local_ec = a1->f0x8_32;
        local_108 = v4;
        v5 = 0;
        v6 = (void *)a1 + 0x271a0;
        do {
            v7 = (int64_t)(int32_t)v3 * 229392 + (uint64_t)a1 + 0x2d3d4 + (v5 << 1);
            v8 = *(uint64_u *)(v7 - 72);
            v9 = *(uint128_t *)(v7 - 164);
            v10 = *(uint128_t *)(v7 - 148);
            v11 = *(uint128_t *)(v7 - 212);
            v12 = *(uint128_t *)(v7 - 196);
            v13 = *(uint128_t *)(v7 - 180);
            v14 = *(uint32_u *)(v7 - 100);
            v15 = *(uint128_u *)(v7 - 96);
            v16 = *(uint32_u *)(v7 - 80);
            v17 = *(uint32_u *)(v7 - 56);
            v18 = *(uint128_t *)(v7 - 20);
            v19 = *(uint8_t *)(v7 - 4);
            v20 = *(uint8_t *)(v7 - 3);
            v21 = *(uint32_u *)v7;
            v22 = f32_max_x86(as_f32((uint32_t)v8), as_f32(local_ec));
            local_118 = *(uint128_t *)(v7 - 132);
            v23 = (uint128_t)as_u32(v22 + v22);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_fadd32x4(v24, v_fmax_x86_32x4(v9, v10));
            v26 = *(uint32_u *)(v7 - 52);
            local_128 = *(uint128_t *)(v7 - 116);
            local_13c = *(uint32_u *)(v7 - 76);
            local_138 = *(uint64_u *)(v7 - 64);
            v27 = v_fsub32x4(v_fmin_x86_32x4(v9, v10), v24);
            v28 = *(uint128_t *)(v7 - 36);
            v29 = (uint64_t)a1 + 0xb200 + v5;
            *(v256_u *)(v29 - 16) = v256(0, 0, 0, 0);
            v30 = (void *)(v29 - 32);
            *(v256_u *)v30 = v256(0, 0, 0, 0);
            v31 = (void *)(v29 - 80);
            *(uint128_t *)v31 = insert128(v9, (uint64_t)v10, 64, 64);
            v32 = (void *)(v29 - 40);
            *(uint64_u *)v32 = v8;
            if (v21 <= 11) {
                switch ((uint64_t)v21) {
                case 0: case 2:
                    v33 = v_fdiv32x4(local_108, v_fsub32x4(v25, v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    *(uint128_t *)v6 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
                    v34 = v33;
                    break;
                case 1:
                    v35 = (as_f32((uint32_t)v18) - as_f32((uint32_t)v28)) * 0.5f;
                    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                    v37 = v_shuffle32x4(v36, 0, 0, 5, 6, 3);
                    v38 = v_fadd32x4(v37, v28);
                    v39 = v_fadd32x4(v37, v_shuffle32x4(v_shuffle32x4(v28, v18, 0, 5, 2, 3), v28, 0, 1, -1, 4));
                    v40 = (uint32_t)v38;
                    v41 = (uint32_t)v39;
                    v42 = v_fmuladd32x4(v13, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v9)));
                    v43 = v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v9)));
                    v44 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v42, v43, 0, 4, 1, 5), v_shuffle32x4(v43, v42, 0, 4, 1, 5)), v_shuffle32x4(v42, v42, 0, 0, 5, 5), v_shuffle32x4(v43, v43, 0, 0, 5, 5));
                    *(uint128_t *)v6 = v_shuffle32x4(v_fsub32x4(v44, v36), v_fadd32x4(v44, v36), 0, 5, 2, 7);
                    *(float_u *)v32 = v35;
                    *(uint128_t *)v31 = insert128(v42, (uint64_t)v43, 64, 64);
                    v34 = 0;
                    goto L_b7;
                case 3: case 5: case 9:
                    v45 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 0.0f) {
                        v48 = v_shuffle32x4(v10, v10, 0, 0, 5, 5);
                        v49 = (uint128_t)as_u32(as_f32((uint32_t)(v8 >> 32)) + as_f32((uint32_t)(v8 >> 32)));
                        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                        v51 = v_shuffle32x4(v_fsub32x4(v48, v50), v_fadd32x4(v48, v50), 0, 5, 2, 7);
                        v47 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v47, v51), v_fcmp_olt32x4(v51, v47), 0, 5, 2, 7), v47, v51);
                    }
                    if (v21 == 5) {
                        v52 = v14;
                    } else {
                        v52 = 0;
                    }
                    if (v21 != 9) {
                        v14 = v52;
                    }
                    v53 = local_108;
                    *(uint128_t *)v6 = v47;
                    *(uint32_u *)(v29 - 28) = v14;
                    v54 = v_fdiv32x4(v53, v_fsub32x4(v25, v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (v21 != 5) {
                        if (v21 != 9) {
                            v34 = v54;
                            goto L_b7;
                        }
                    }
                    *(uint128_u *)(v29 - 20) = v15;
                    *(uint32_u *)(v29 - 4) = v16;
                    v34 = v54;
                    goto L_b7;
                case 4: case 8:
                    v55 = (uint128_t)as_u32(as_f32((uint32_t)(v8 >> 32)) + as_f32((uint32_t)(v8 >> 32)));
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = v_fmin_x86_32x4(v27, v_fsub32x4(v10, v56));
                    v58 = v_fmax_x86_32x4(v25, v_fadd32x4(v10, v56));
                    *(uint128_t *)v6 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
                    if (v21 != 8) {
                        v14 = 0;
                    }
                    v59 = local_108;
                    *(uint32_u *)(v29 - 28) = v14;
                    v34 = v_fdiv32x4(v59, v_fsub32x4(v58, v57) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (v21 != 8) goto L_b7;
                    *(uint64_u *)(v29 - 12) = (uint64_t)(v15 >> 64);
                    *(uint32_u *)(v29 - 4) = v16;
                    *(uint32_u *)(v29 - 20) = v15;
                    goto L_b7;
                case 6:
                    goto L_14062b38a;
                case 7: case 10: case 11:
                    v60 = v_fdiv32x4(local_108, v_fsub32x4(v25, v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    *(uint128_t *)v6 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
                    *(uint32_u *)v30 = v26;
                    v34 = v60;
                    break;
                default:
                    __unreachable();
                }
                *(uint32_u *)v32 = v8;
                goto L_b7;
            }
        L_14062b38a:
            *(uint128_t *)v6 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
            v34 = 0;
        L_b7:
            v61 = local_118;
            v62 = local_128;
            v63 = local_13c;
            v64 = local_138;
            *(uint32_u *)(v29 - 56) = v21;
            *(uint64_u *)(v29 - 52) = v64;
            *(uint32_u *)(v29 - 44) = v17;
            *(uint64_u *)(v29 - 64) = v34;
            *(uint128_t *)(v29 - 96) = v_shuffle32x4(v61, v62, 0, 1, 2, 6);
            *(uint32_u *)v29 = v63;
            if ((v19 & 1) == 0) {
                v65 = 2;
            } else {
                *(uint32_u *)(v29 - 24) = 1;
                v65 = 3;
            }
            if ((v20 & 1) != 0) {
                *(uint32_u *)(v29 - 24) = v65;
            }
            v5 = v5 + 112;
            v6 = v6 + 16;
        } while ((uint64_t)(uint32_t)v2 * 112 != v5);
    }
    sub_144d9dab0(v1);
    v66 = *(uint16_u *)&g_147c821d0;
    local_e8 = v2;
    VCALL(a2, 23)(a2, v66, &local_e8, 16);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c82200, (void *)a1 + 0xb1a0, (int64_t)v2 * 112, 112);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c82202, (void *)a1 + 0x271a0, (int64_t)v2 << 4, 16);
    return;
}

int32_t sub_14062b420(struct s_14062b420_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14062b460();
    v2 = sub_14062b470(a1->f0x9d310_32);
    if ((uint8_t)v1 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)((void *)a1 + (int64_t)(int32_t)v2 * 229392 + 0x2d2f4);
    }
    return v3;
}

int8_t sub_14062b460(void)
{
    return ~*(uint8_t *)&g_147c8226a & 1;
}

int32_t sub_14062b470(uint64_t a1)
{
    uint32_t v1;

    v1 = a1 + 1;
    return v1 - ((uint32_t)(a1 + (v1 >> 31) + 1) & 0xfffffffe);
}
