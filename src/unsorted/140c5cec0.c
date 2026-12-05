#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/140327f80.h"
#include "unsorted/140a9e180.h"
#include "unsorted/140c52380.h"
#include "unsorted/140c5d6a0.h"
#include "unsorted/141113940.h"
#include "unsorted/14205b2d0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453f8b90.h"
#include "unsorted/1454a3470.h"
#include "unsorted/145647140.h"

void sub_140c5cec0(struct s_140c5cec0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[32];

    if ((a1->f0x205a_8 & 8) == 0) {
        v1 = a1->f0x1fe8_64;
        v2 = (void *)a1 + 16;
        sub_140c5d330(v1, sub_145310cd0(a1->f0x8_64), v2);
        sub_140c5cf30(a1, local_38);
        *(uint128_t *)((void *)a1 + 8080) = *(uint128_t *)local_38;
        *(uint128_t *)((void *)a1 + 8096) = *(uint128_t *)&local_38[16];
    }
    return;
}

void sub_140c5cf30(struct s_140c5cf30_0 *a1, void *a2)
{
    void *v1, *v2, *v6, *v19;
    struct s_140c5cf30_32 *v3;
    uint128_t v4, v5, v10, v11, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    uint64_t v7, v9, v12, v21;
    struct s_140c5cf30_33 *v8;
    int32_t v17, v18, v20;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    v1 = a2 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    v2 = (void *)sub_145310cd0(a1->f0x8_64);
    v3 = (struct s_140c5cf30_32 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x14_32 == 0), 0)) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v6 = (void *)a1 + 52;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = 0;
        do {
            if ((uint8_t)sub_140c5d270(a1->f0x1fe8_64, *(uint64_u *)(v6 - 28)) == 0) goto continue_b12;
            v8 = *(ptr_u *)(v6 - 20);
            if (v8 == NULL) {
                local_ec = 0x3fffff;
                v9 = sub_1400bf810(*(uint64_u *)(v6 - 12), &local_ec, 0);
                if (v9 == 0) {
                    v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                } else {
                    v10 = *(uint128_t *)(v9 + 48);
                    v11 = *(uint128_t *)(v9 + 64);
                }
            } else {
                v12 = sub_140c5d260(v8->f0x10_64);
                v10 = *(uint128_t *)v12;
                v11 = *(uint128_t *)(v12 + 16);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v11)) & 7) != 0) goto continue_b12;
            sub_140019da0(*(uint32_u *)v6, &local_f0);
            if ((uint8_t)sub_1400746e0(v3, local_f0, &local_f4) == 0) {
                v13 = 0x3f800000;
                v14 = 0;
                v15 = 0x3f80000000000000;
                v16 = u128(0x3f800000, 0x0);
            } else {
                v17 = local_f4;
                v18 = v3->f0x1d0_32;
                if (v17 < v18) {
                    v19 = (void *)(v3->f0x18_64 + 48);
                    v20 = v17;
                } else {
                    v19 = (void *)v3 + 416;
                    v20 = v17 - v18;
                }
                v21 = *(uint64_u *)v19 + ((int64_t)v20 << 6);
                v22 = *(uint128_t *)(v21 + 16);
                v23 = *(uint128_t *)v21;
                v24 = *(uint128_t *)(v21 + 32);
                v25 = *(uint32_u *)(v21 + 56);
                v26 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                v27 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
                v16 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v13 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
                v15 = v_shuffle32x4(v26, v27, 2, 6, 3, 7);
                v28 = *(uint32_u *)(v21 + 48);
                v29 = *(uint32_u *)(v21 + 52);
                v14 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
            }
            v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v11, v10));
            v31 = (uint32_t)v30;
            v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v11, v10));
            v33 = v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v14)));
            v34 = (uint32_t)v32;
            v35 = v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            v4 = v_fmin_x86_32x4(v_fsub32x4(v33, v35), v4);
            v5 = v_fmax_x86_32x4(v_fadd32x4(v35, v33), v5);
        continue_b12:
            v7 = v7 + 1;
            v6 = v6 + 264;
        } while (v7 < a1->f0x14_32);
    }
    *(uint128_t *)a2 = v4;
    *(uint128_t *)v1 = v5;
    return;
}

void *sub_140c5d260(void *a1)
{
    return a1 + 96;
}

int32_t sub_140c5d270(struct s_140c5d270_0 *a1, struct s_140c5d270_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 0)) {
        return 0;
    }
    v1 = sub_140c5d2b0(a1->f0x14_32, a1->f0x18_64, a2->f0x20_32);
    return sub_140c5d2e0(a1, (uint32_t)v1);
}

int32_t sub_140c5d2b0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2 + 16;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        v1 = v1 + 112;
    }
    return v2;
}

int8_t sub_140c5d2e0(struct s_140c5d2e0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((((int32_t)a2 < 0) | (a1 == NULL)) != 0 || (int32_t)a1->f0x14_32 <= (int32_t)a2 || (~*(uint32_u *)(a1->f0x18_64 + (uint64_t)a2 * 112) & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)(a2 >> 5) << 2));
        v1 = !((v2 >> (a2 & 0x1f)) & 1);
    }
    return v1;
}

void sub_140c5d330(uint64_t a1, uint64_t a2, struct s_140c5d330_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v10, v15, v18, v25, v29, v34, v38;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v11, v17, v20, v24, v26, v27, v35, v39, v40;
    struct s_140c5d330_32 *v4;
    struct s_140c5d330_36 *v12;
    uint8_t v13, v14, v30, v31, v36;
    struct s_140c5d6a0_1 *v16;
    struct s_140c531b0_1 *v19;
    v256_t v21, v22, v23;
    struct s_140c5d330_38 *v28;
    struct s_1453f8b90_0 *v32;
    struct s_140c5d330_39 *v33;
    struct s_140a9e180_0 *v37;
    uint8_t local_f8[104];
    uint8_t local_90[40];
    uint8_t local_68[16];
    uint32_t local_58;
    uint8_t local_54[20];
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
    *(uint64_u *)&local_90[32] = a1;
    *(uint64_u *)&local_90[24] = a2;
    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    __chkstk();
    v2 = (uint64_t)local_f8 - (((uint64_t)v1 * 104 + 15) & 0xfffffffffffffff0);
    *(uint32_u *)&local_68[4] = 0;
    *(uint64_u *)&local_54[4] = v1;
    *(uint64_u *)&local_68[8] = v2;
    *(uint32_u *)local_68 = v1;
    v3 = 0;
    v4 = (void *)a3 + 8;
    v5 = 0xffffffff;
    v6 = 0;
    v7 = 0;
    v8 = v1;
    do {
        v9 = *(uint64_u *)(*(uint64_u *)&local_90[32] + 24) + v3;
        if ((~*(uint32_u *)v9 & 0x3fffff) == 0) goto continue_b10;
        v10 = v4->f0xf0_32;
        local_58 = 0x3fffff;
        *(uint64_u *)&local_54[12] = v7;
        v5 = (~(uint32_t)v5 | (v10 & 1)) != 0 ? (uint32_t)v5 : (uint32_t)v6;
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v4->f0x0_64 + 16) + 16), local_90);
        v11 = *(uint64_u *)local_90;
        v12 = (struct s_140c5d330_36 *)sub_1400bf810(v11, &local_58, 0);
        if (v12 == NULL) {
            v8 = *(uint64_u *)&local_54[4];
            v7 = *(uint64_u *)&local_54[12];
        } else {
            v13 = v12->f0x84_8;
            v14 = *(uint8_t *)(v9 + 22);
            v15 = (uint32_t)v13 & 7;
            if (__builtin_expect(!!(v15 != 1), 0)) {
                if (v15 != 2) {
                    v8 = *(uint64_u *)&local_54[4];
                    v7 = *(uint64_u *)&local_54[12];
                    goto continue_b10;
                }
                v16 = (struct s_140c5d6a0_1 *)v12->f0x8_64;
                if (v16 == NULL) {
                    v8 = *(uint64_u *)&local_54[4];
                    v7 = *(uint64_u *)&local_54[12];
                    goto continue_b10;
                }
                if (v6 == v5) {
                    v17 = 0;
                } else {
                    v18 = v4->f0x1c_32;
                    *(ptr_u *)&local_90[16] = v16;
                    sub_140019da0(v18, local_54);
                    v16 = *(ptr_u *)&local_90[16];
                    v17 = *(uint32_u *)local_54;
                }
                *(uint8_t *)(v2 - 16) = v14;
                sub_140c5d6a0(local_f8, v16, v17, v11, __unset(stack_28));
            } else {
                v19 = (struct s_140c531b0_1 *)sub_144e4c850(v12->f0x58_32, v13);
                if (v19 == NULL) {
                    v8 = *(uint64_u *)&local_54[4];
                    v7 = *(uint64_u *)&local_54[12];
                    goto continue_b10;
                }
                sub_140c531b0(local_f8, v19, v11, v14);
            }
            v20 = *(uint64_u *)&local_54[12];
            v21 = *(v256_u *)local_f8;
            v22 = *(v256_u *)&local_f8[32];
            v23 = *(v256_u *)&local_f8[64];
            v24 = *(uint64_u *)&local_f8[96];
            v25 = v20 + 1;
            *(uint32_u *)&local_68[4] = v25;
            v26 = v2 + (uint64_t)(uint32_t)v20 * 104;
            *(v256_u *)v26 = v21;
            v27 = v26 + 32;
            *(v256_u *)v27 = v22;
            *(v256_u *)(v26 + 64) = v23;
            *(uint64_u *)(v26 + 96) = v24;
            v8 = *(uint64_u *)&local_54[4];
            *(uint8_t *)v27 = 1;
            *(ptr_u *)(v26 + 40) = (void *)sub_14205b2d0;
            v7 = v25;
        }
    continue_b10:
        v6 = v6 + 1;
        v4 = (void *)v4 + 264;
        v3 = v3 + 112;
    } while (v8 != v6);
    v28 = *(ptr_u *)&local_90[24];
    v29 = v28->f0x9c_32;
    v30 = *(uint8_t *)(*(uint64_u *)&local_90[32] + 66) ^ 1;
    v31 = v30;
    v32 = (struct s_1453f8b90_0 *)sub_144dd11e0(v29);
    if (v32 != NULL) {
        v33 = (struct s_140c5d330_39 *)sub_1453f8b90(v32);
        if (v33 != NULL) {
            v31 = v33->f0xff_8 == 0 ? (uint32_t)v30 : 1;
        }
    }
    if (v31 != 0) {
        v34 = v29;
    } else {
        sub_140c52970(v28, local_68, 0);
        v34 = v28->f0x9c_32;
    }
    sub_1411148e0(v34);
    v35 = class_1462e6510__vf36((struct class_1462e6510 *)v28);
    if (v35 != 0) {
        v36 = *(uint8_t *)(v35 + *(uint8_t *)&g_14a95df40 + 192);
        if (v36 != 255) {
            v37 = *(ptr_u *)(v35 + ((uint64_t)v36 << 3) + 16);
            if (v37 != NULL) {
                v38 = ((uint64_t)*(uint32_u *)&local_68[4] << 1) + 1;
                v39 = ((uint64_t)v38 * 104 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v40 = v2 - v39;
                *(uint32_u *)&local_f8[4] = 0;
                *(uint64_u *)&local_f8[8] = v40;
                *(uint32_u *)local_f8 = v38;
                __chkstk();
                *(uint32_u *)&local_90[4] = __clobbered_r10;
                *(uint64_u *)&local_90[8] = v40 - v39;
                *(uint32_u *)local_90 = v38;
                sub_1454a3470(v28, local_68, local_f8, local_90);
                sub_140c52c30(v28, v37, local_90);
            }
        }
    }
    return;
}
