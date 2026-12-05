#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14122d9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140229980.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/1407b6e50.h"
#include "unsorted/14200dc70.h"
#include "unsorted/14200dd00.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/143285830.h"
#include "unsorted/144e55d80.h"
#include "unsorted/144ed7e40.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fc6c00.h"
#include "unsorted/144ff4760.h"
#include "unsorted/144ff4a70.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453830b0.h"
#include "unsorted/1455bc880.h"
#include "unsorted/1455db8cc.h"

void sub_14122d9c0(struct s_14122d9d0_0 *a1)
{
    sub_14122d9d0(a1); return;
}

void sub_14122d9d0(struct s_14122d9d0_0 *a1)
{
    void *v1, *v15, *v18, *v24, *v25, *v33;
    uint64_t v2, v4, v9, v10, v12, v13, v14, v19, v20, v30, v31, v35;
    struct s_1450a5da0_3 *v3;
    struct s_14122d9d0_35 *v5, *v7, *v17, *v21, *v23, *v26, *v28, *v34;
    uint16_t v6, v11, v16, v22, v27, v32;
    uint8_t v8, v29;
    uint8_t local_98[77];

    sub_140369a80(a1, 42, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 56);
    sub_145215a80();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 26);
    v3 = *(ptr_u *)&g_1484db940;
    v4 = *(uint64_u *)&g_1484db948;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    *(uint64_u *)local_98 = v4;
    sub_1450a5da0(v5, v4 != 0, local_98, v3, 1, 1, 1, 0);
    sub_145003ee0((void *)a1 + 1968, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_1484db96a;
    v7 = *(ptr_u *)v2;
    if (v7->f0x1236e_16 != v6) {
        v7->f0x1236e_16 = v6;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v6) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    v8 = *(uint8_t *)&g_1484db96c;
    if (v7->f0x1236c_8 != v8) {
        v7->f0x1236c_8 = v8;
        v9 = v7->f0x12520_64;
        if (v7->f0x123ec_8 == v8) {
            v10 = v9 & 0xfffffffffff7ffff;
        } else {
            v10 = v9 | 0x80000;
        }
        v7->f0x12520_64 = v10;
    }
    v11 = *(uint16_u *)&g_1484db968;
    if (v7->f0x12378_16 != v11) {
        v7->f0x12378_16 = v11;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    sub_1426038c0(0);
    sub_14200dc70();
    v12 = a1->f0xc_32;
    v13 = *(int32_u *)&g_14a210d14;
    v14 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 42);
    sub_144ff4a70(local_98);
    *(ptr_u *)local_98 = (void *)sub_1455bc880;
    *(ptr_u *)&local_98[8] = (void *)sub_145383100;
    sub_144fc6c00();
    sub_1400c4de0(0);
    v15 = *(ptr_u *)&g_14ab7f990;
    if (*(uint8_t *)(v15 + 397) == 1 && *(uint8_t *)(v15 + 325) == 1) {
        if (!(0.5f > *(float_u *)&g_14ab4be0c)) goto L_b71;
    }
    if (!(*(float_u *)&g_14ab4b838 >= 0.5f)) {
        sub_144ed7e40(3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(uint16_u *)&g_149c3d7e8;
        v17 = *(ptr_u *)v2;
        if (v17->f0x12378_16 != v16) {
            v17->f0x12378_16 = v16;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v2;
        }
        v18 = (void *)v17 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v18 = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 8) = 0x3f8000003f800000;
            v17->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v17 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v17->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v2;
        }
        if (v17->f0x12360_64 != -1) {
            v17->f0x12360_64 = 0xffffffffffffffff;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
        v19 = (uint32_t)v14;
        v20 = v13 * 1352 + 0x1497e0060 + v12 * 24 + 8;
        sub_144ff4760(*(uint64_u *)v20, 0, 1, v19, 1, 0xffffffff, local_98, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(ptr_u *)v2;
        if (v21->f0x12360_64 != -1) {
            v21->f0x12360_64 = 0xffffffffffffffff;
            v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint16_u *)&g_149dd6f42;
        v23 = *(ptr_u *)v2;
        if (v23->f0x12378_16 != v22) {
            v23->f0x12378_16 = v22;
            v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)v2;
        }
        v24 = (void *)v23 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v24) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v24 = 0x3f8000003f800000;
            *(uint64_u *)(v24 + 8) = 0x3f8000003f800000;
            v23->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v23 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v23->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)v2;
        }
        if (v23->f0x12360_64 != -1) {
            v23->f0x12360_64 = 0xffffffffffffffff;
            v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
        }
        v25 = *(ptr_u *)v20;
        *(uint8_t *)&local_98[76] = 1;
        *(uint8_t *)&local_98[56] = 1;
        sub_144ff4760(v25 + 48, 0, 1, v19, 1, 0xffffffff, local_98, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(ptr_u *)v2;
        if (v26->f0x12360_64 != -1) {
            v26->f0x12360_64 = 0xffffffffffffffff;
            v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(uint16_u *)&g_1484db970;
        v28 = *(ptr_u *)v2;
        if (v28->f0x1236e_16 != v27) {
            v28->f0x1236e_16 = v27;
            v28->f0x12520_64 = ((uint32_t)(v28->f0x123ee_16 != v27) << 20) | (v28->f0x12520_64 & 0xffffffffffefffff);
        }
        v29 = *(uint8_t *)&g_1484db972;
        if (v28->f0x1236c_8 != v29) {
            v28->f0x1236c_8 = v29;
            v30 = v28->f0x12520_64;
            if (v28->f0x123ec_8 == v29) {
                v31 = v30 & 0xfffffffffff7ffff;
            } else {
                v31 = v30 | 0x80000;
            }
            v28->f0x12520_64 = v31;
        }
        v32 = *(uint16_u *)&g_1484db96e;
        if (v28->f0x12378_16 != v32) {
            v28->f0x12378_16 = v32;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v28 = *(ptr_u *)v2;
        }
        v33 = (void *)v28 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v33 = 0x3f8000003f800000;
            *(uint64_u *)(v33 + 8) = 0x3f8000003f800000;
            v28->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v28 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v28->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v28 = *(ptr_u *)v2;
        }
        if (v28->f0x12360_64 != -1) {
            v28->f0x12360_64 = 0xffffffffffffffff;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
        }
        sub_144ff4760(*(uint64_u *)v20, 2, 1, v19, 1, 0xffffffff, local_98, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(ptr_u *)v2;
        if (v34->f0x12360_64 != -1) {
            v34->f0x12360_64 = 0xffffffffffffffff;
            v34->f0x12522_8 = v34->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
    }
L_b71:
    sub_1400c4de0(1);
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v35 == 1) {
        *(uint8_t *)v35 = 0;
    }
    sub_14200dd00();
    sub_14328ef50();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    sub_1426038c0(1);
    sub_145004160();
    return;
}
