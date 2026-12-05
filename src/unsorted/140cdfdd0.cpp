#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cdfdd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019db0.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/1409b2b90.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144f87be0.h"
#include "unsorted/145355850.h"
#include "unsorted/1455db8cc.h"

void class_1463ddfb0::vf17()
{
    void *v1, *v2;
    uint64_t v3, v6;
    uint8_t v4;
    uint32_t v5, v7;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((char *)((void *)this)) + 1968;
    memcpy(v1, ((char *)((void *)this)) + 32, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v1)), 1);
    memcpy(((char *)((void *)this)) + 3808, v1, 1840);
    memcpy(((char *)((void *)this)) + 5648, v1, 1840);
    memcpy(((char *)((void *)this)) + 7488, v1, 1840);
    memcpy(((char *)((void *)this)) + 9328, v1, 1840);
    sub_140cdff30(local_48);
    v2 = ((char *)((void *)this)) + 0x9930;
    *(uint128_t *)v2 = *(uint128_t *)local_48;
    sub_144da3570(((struct class_14670d520 *)(local_48)));
    v3 = sub_144da3550(*(uint64_u *)&local_48[8]);
    v4 = ((*(uint8_t *)&g_1475311d0 >> 3) & 2) | ((this->f0x9940_8 & 0xfc) | (uint8_t)v3);
    this->f0x9940_8 = v4;
    this->f0x9940_8 = (v4 & 0xfb) | ((uint8_t)sub_140cdff20() << 2);
    v5 = *(uint32_u *)&g_1475311d4;
    v6 = sub_144d9d7a0((uint16_t)v5, v5 >> 16);
    v7 = *(uint32_u *)&g_147532c78;
    *(ptr_u *)local_48 = (void *)&g_147532958;
    *(uint32_u *)&local_48[8] = v7;
    local_38 = *(uint128_t *)v2;
    sub_140cdfff0(v1, ((struct s_140006c10_32 *)(&local_38)), ((struct s_140cdfff0_2 *)(((char *)((void *)this)) + 0x2ba0)), 0, (uint8_t)v6, ((uint64_t)(local_48)));
    this->f0x9920_8 = v6;
    return;
}

int8_t sub_140cdff20(void)
{
    return (*(uint8_t *)&g_1475311d0 & 0x40) >> 6;
}

void sub_140cdff30(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint128_t *)a1 = *(uint128_t *)(g_1476587b0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_1476587b0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_140cdfff0(void *a1, struct s_140cdfff0_1 *a2, struct s_140cdfff0_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_140cdfff0_32 *v1;
    int32_t v2, v8, v50;
    uint128_t v3, v4, v5, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49;
    void *v6, *v9, *v11, *v16;
    int64_t v7;
    struct s_140cdfff0_33 *v10;
    uint8_t v36;
    uint64_t v51;
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;

    a3->f0x6d70_32 = 0;
    v1 = (struct s_140cdfff0_32 *)a6;
    local_d9 = a4;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if (v2 < 1) {
        return;
    }
    v3 = *(uint128_t *)(((char *)(a1)) + 1024);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = (void *)v1->f0x0_64;
    v7 = 0;
    v8 = v2;
    do {
        v9 = ((char *)(v6)) + (v7 << 3);
        v10 = ((struct s_140cdfff0_33 *)(*(ptr_u *)v9));
        if ((*(uint8_t *)(v10->f0x50_64 + 244) & 1) != 0) goto continue_b12;
        if ((uint8_t)sub_1404dc2e0(v10->f0x8_32) == 0) goto continue_b12;
        v11 = *(ptr_u *)v9;
        v12 = *(uint128_t *)(((char *)(v11)) + 16);
        v13 = *(uint128_t *)(((char *)(v11)) + 32);
        v14 = *(uint128_t *)(((char *)(v11)) + 48);
        v15 = *(uint128_t *)(((char *)(v11)) + 64);
        local_d8 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v13), v_fmax_x86_32x4(v14, v15));
        local_c8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v12, v13), v_fmin_x86_32x4(v14, v15));
        if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_c8)), ((struct s_140005a50_0 *)(&local_d8)), ((char *)(a1)) + 1472) == 0) goto continue_b12;
        v16 = *(ptr_u *)v9;
        v17 = *(uint128_t *)a2;
        v18 = a2->f0xc_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint128_t *)(((char *)(v16)) + 16);
        v21 = *(uint128_t *)(((char *)(v16)) + 32);
        v22 = *(uint128_t *)(((char *)(v16)) + 48);
        v23 = *(uint128_t *)(((char *)(v16)) + 64);
        v24 = v_fsub32x4(v20, v5);
        v25 = v_shuffle32x4(v_fmul32x4(v17, v20), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fsub32x4(v21, v5);
        v28 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fsub32x4(v22, v5);
        v31 = v_fsub32x4(v23, v5);
        v32 = v_shuffle32x4(v_fmul32x4(v17, v22), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v17, v23), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v19), 0) != 0) | (v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v19), 0) != 0) | ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v19), 0) != 0) | (v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v19), 0) != 0))) & local_d9;
        if (__builtin_expect(!!(v36 != 0), 1)) {
            v37 = v_fsub32x4(v27, v24);
            v38 = v_fsub32x4(v30, v24);
            v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v24), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = (uint128_t)as_u32(1.0000001e-6f / (0.001f + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) & 0x7fffffff)));
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            if (a5 != 0) {
                v48 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v49 = v_fmul32x4(v48, v44);
            v24 = v_fadd32x4(v24, v49);
            v27 = v_fadd32x4(v27, v49);
            v30 = v_fadd32x4(v30, v49);
            v31 = v_fadd32x4(v31, v49);
        }
        v50 = a3->f0x6d70_32;
        if (__builtin_expect(!!(v50 <= 349), 0)) {
            a3->f0x6d70_32 = v50 + 1;
            v51 = (uint64_t)a3 + 16 + (int64_t)v50 * 80;
            *(uint128_t *)v51 = v24;
            *(uint128_t *)(v51 + 16) = v27;
            *(uint128_t *)(v51 + 32) = v30;
            *(uint128_t *)(v51 + 48) = v31;
            *(uint8_t *)(v51 + 64) = v36;
            v8 = v1->f0x8_32;
            v6 = (void *)v1->f0x0_64;
        }
    continue_b12:
        v7 = v7 + 1;
    } while (v7 < v8);
    return;
}
