#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd18b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140233970.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1450f6d40.h"

void sub_140fd18b0(struct s_140fd18b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    sub_140fd1d90(((struct s_140fd1d90_0 *)(a1)), &local_38);
    v1 = a2;
    local_48 = *(uint128_t *)a3;
    VCALL(a1, 15)(a1, &local_48, v1);
    local_58 = *(uint128_t *)a4;
    VCALL(a1, 16)(a1, &local_58, v1);
    v2 = ((char *)((void *)a1)) + 176;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), *(uint128_u *)(((char *)((void *)a1)) + 128)), v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_shuffle32x4(v3, v6, 0, 1, 2, 7);
    VCALL(a1, 0)(a1, v6, 0.0);
    return;
}

void sub_140fd1960(struct s_140fd1960_0 *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)a2;
    sub_140fd1a00(((char *)((void *)a1)) + 96, 0, a1->f0x18_64, a3); return;
}

void sub_140fd1990(struct s_140fd1990_0 *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a2;
    sub_140fd1a00(((char *)((void *)a1)) + 96, 1, a1->f0x20_64, a3); return;
}

uint128_t class_14668abd0::vf0()
{
    void *v1, *v2;
    uint128_t v3;

    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    v1 = ((char *)((void *)this)) + 208;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)((void *)this)) + 224;
    v3 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    *(uint128_t *)v2 = v3;
    return v3;
}

uint64_t sub_140fd1a00(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v9, v14;
    struct s_140fd1a00_33 *v2;
    struct s_140fd1a00_35 *v3;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44;
    uint16_t v8;
    void *v41;
    uint8_t local_e8[64];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a3 >> 16)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_e8)), v2, a4);
            v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
            if (v3 == NULL) {
                v4 = 0x3f800000;
                v5 = 0;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if ((uint16_t)(a3 >> 32) == 0xfffe) {
                v4 = 0x3f800000;
                v5 = 0;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v3->f0x10_8 != 6) {
                v4 = 0x3f800000;
                v5 = 0;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = (uint16_t)sub_1403dc2f0(v2, a3 >> 32);
            if (v8 == 0xffff || v8 >= v3->f0x9a_16) {
                v4 = 0x3f800000;
                v5 = 0;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = v3->f0x78_64 + ((uint32_t)v8 << 6);
            v4 = *(uint128_t *)v9;
            v5 = *(uint128_t *)(v9 + 48);
            v6 = *(uint128_t *)(v9 + 16);
            v7 = *(uint128_t *)(v9 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    v4 = 0x3f800000;
    v5 = 0;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v10 = *(uint128_t *)&local_e8[16];
    v11 = *(uint128_t *)&local_e8[32];
    v12 = *(uint128_t *)local_e8;
    v13 = *(uint128_t *)&local_e8[48];
    v14 = (uint64_t)a2 << 4;
    v15 = v_fmul32x4(v5, v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v16 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_fmul32x4(v22, v4);
    v24 = v_fmul32x4(v22, v6);
    v25 = v_fmul32x4(v22, v7);
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v24;
    v28 = v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12)));
    v29 = (uint32_t)v25;
    v30 = v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12)));
    v31 = (uint32_t)v15;
    v32 = v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v12)));
    v33 = v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v13)));
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_shuffle32x4(v33, v13, 0, 1, 2, 7);
    v36 = v_fround_rtz32x4(v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34)));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v39 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = ((char *)(a1)) + v14;
    v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v38)), *(uint128_u *)(((char *)(v41)) + 32));
    v43 = v_shuffle32x4(v28, v32, 0, 4, 1, 5);
    v44 = (uint32_t)v42;
    *(uint128_t *)v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v28, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v43, v39, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v43, v39, 0, 4, 1, 5))));
    return v14;
}

void sub_140fd1d90(struct s_140fd1d90_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    uint64_t v3, v4, v17;
    struct s_140fd1d90_33 *v11;
    struct s_140fd1d90_35 *v12;
    uint16_t v16;

    v1 = ((char *)((void *)a1)) + 176;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    if (a1->f0xf0_8 != 1) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x20_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0x3f800000;
        v6 = u128(0x3f800000, 0x0);
        v7 = 0x3f80000000000000;
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v10 = (uint32_t)v2;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        return;
    }
    v11 = ((struct s_140fd1d90_33 *)(*(ptr_u *)v4));
    if (v11 == NULL) {
        v5 = 0x3f800000;
        v6 = u128(0x3f800000, 0x0);
        v7 = 0x3f80000000000000;
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v10 = (uint32_t)v2;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        return;
    }
    v12 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
    if (v12 == NULL) {
        v13 = 0x3f800000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0x3f80000000000000;
    } else if ((uint16_t)(v3 >> 32) == 0xfffe) {
        v13 = 0x3f800000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0x3f80000000000000;
    } else if (v12->f0x10_8 != 6) {
        v13 = 0x3f800000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0x3f80000000000000;
    } else {
        v16 = (uint16_t)sub_1403dc2f0(v11, v3 >> 32);
        if (v16 == 0xffff) {
            v13 = 0x3f800000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0x3f80000000000000;
        } else if (v16 >= v12->f0x9a_16) {
            v13 = 0x3f800000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0x3f80000000000000;
        } else {
            v17 = v12->f0x78_64 + ((uint32_t)v16 << 6);
            v13 = *(uint128_t *)v17;
            v14 = *(uint128_t *)(v17 + 32);
            v15 = *(uint128_t *)(v17 + 16);
        }
    }
    v18 = *(uint128_t *)(((char *)((void *)v11)) + 80);
    v19 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3);
    v20 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = rcpps(v25);
    v27 = v_select32x4(v_fcmp_oeq32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26));
    v28 = v_fmul32x4(v13, v27);
    v29 = v_fmul32x4(v27, v14);
    v30 = v_fmul32x4(v15, v27);
    v31 = (uint32_t)v28;
    v32 = (uint32_t)v29;
    v33 = (uint32_t)v30;
    v5 = v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v18)));
    v6 = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v2;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    return;
}
