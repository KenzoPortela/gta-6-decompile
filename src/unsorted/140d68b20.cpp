#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d68b20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14031ff90.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/140626740.h"
#include "unsorted/140b62c00.h"
#include "unsorted/140d69510.h"
#include "unsorted/140f24540.h"
#include "unsorted/140f24870.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145272f60.h"

void class_1465cf120::vf13(uint8_t a2)
{
    struct s_140d68b20_32 *v1;
    struct s_140d68b20_33 *v2;
    struct s_140d68b20_34 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_14017c310_0 *v6;
    uint32_t local_3c;

    v1 = (struct s_140d68b20_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d68b20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d68b20_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_140f24540(this, v1, ((struct s_1404ea0d0_0 *)(v3)), 0);
        sub_140f24870(this, v3, this->f0xcd_8, 0);
        this->f0xcd_8 = 0;
    } else if (this->f0xa0_64 != 0) {
        v4 = v3->f0x190_32;
        this->f0xc0_32 = (uint32_t)sub_140d69510(this, ((struct s_140040580_32 *)(this->f0xb0_64)), ((struct s_1401ec2b0_34 *)(this->f0xa8_64)), v3->f0x39c_32, v3->f0x3a0_32, v4, this->f0xc8_8, ((uint64_t)(((char *)((void *)this)) + 200)), 1);
        sub_140d68c70(this, ((struct s_140b63250_36 *)(v3)), v3, v4);
        v5 = sub_144e6ea40(v1->f0x9c_32);
        if (v5 != 0) {
            v6 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v5)));
            local_3c = v3->f0x3d0_32;
            sub_14017c310(v6, 0xb866456e, &local_3c, 2);
        }
    }
    return;
}

int8_t sub_140d68c70(struct class_1465cf120 *a1, struct s_140d68c70_1 *a2, struct s_140d68c70_2 *a3, float a4)
{
    uint32_t v1;
    float v2, v3, v5, v9, v10, v12;
    uint128_t v4, v8, v11, v13;
    void *v6, *v14, *v15, *v16;
    uint64_t v7;
    uint8_t v17;

    v1 = a3->f0x3bc_32;
    v2 = a3->f0x39c_f32 - a4;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = (void *)a1->f0xa0_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v6)) + 17) & 4) >> 2);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140d68ea0)(a1, sub_1401ec910(v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32)), a1->f0xc8_8, v7), v1, ((char *)((void *)a1)) + 201,   &v8);
    a3->f0x3bc_32 = v8;
    v9 = a4 - a1->f0xc4_f32;
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    ((int32_t (*)(FD_ANYARGS))sub_140d691d0)(a1, v8, v1, a3->f0x3c0_32, (uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)),   &v13);
    a3->f0x3c0_32 = v13;
    v14 = (void *)a1->f0xa0_64;
    if (v14 == NULL || (*(uint8_t *)(((char *)(v14)) + 16) & 1) == 0) {
        v15 = (void *)a1->f0xa8_64;
        if (v15 == NULL) {
            v16 = ((char *)((void *)a3)) + 956;
        } else {
            v16 = (uint8_t)sub_145272f60(((char *)(v15)) + 24, 0, 13) == 0 ? ((char *)((void *)a3)) + 956 : ((char *)((void *)a3)) + 960;
        }
    } else {
        v16 = ((char *)((void *)a3)) + 960;
    }
    a3->f0x3d0_32 = *(uint32_u *)v16;
    a3->f0x3c8_32 = a1->f0x88_32;
    a3->f0x3c4_32 = a1->f0x78_32;
    a3->f0x3cc_32 = a1->f0xc0_32;
    v17 = a1->f0xc8_8;
    a3->f0x484_8 = v17;
    a2->f0x526_8 = v17;
    a1->f0xc4_f32 = a4;
    return v17;
}

uint128_t sub_140d68ea0(struct class_1465cf120 *a1, uint128_t a2, float a3, void *a4)
{
    struct s_140d68ea0_32 *v1;
    float v2, v4, v11, v12, v14, v16, v17, v19;
    uint128_t v3, v5, v10, v13, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27;
    uint32_t v6, v7;
    struct s_140d68ea0_35 *v8;
    struct s_140d68ea0_36 *v9;
    uint8_t local_a9[1];

    *(uint8_t *)a4 = 0;
    v1 = (struct s_140d68ea0_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = 0.017453292f * v1->f0x10_f32;
    v3 = insert128(0x3c8efa35, as_u32(v2), 0, 32);
    v4 = 0.017453292f * v1->f0x14_f32;
    v5 = insert128(0x3c8efa35, as_u32(v4), 0, 32);
    v6 = *(uint32_u *)(a1->f0xa0_64 + 16);
    if (a1->f0xcf_8 == 1) {
        if ((v6 & 0x80) != 0) {
            v7 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v8 = (struct s_140d68ea0_35 *)sub_144d9f7c0(v7);
            if (v8 != NULL) {
                v9 = (struct s_140d68ea0_36 *)v8->f0x1eb0_64;
                if (v9 != NULL) {
                    a2 = sub_140d69510(a1, ((struct s_140040580_32 *)(a1->f0xb0_64)), v1, v9->f0x39c_32, v9->f0x3a0_32, v9->f0x190_32, a1->f0xc8_8, ((uint64_t)(local_a9)), 1);
                }
            }
        }
    }
    if (((uint8_t)v6 & 4) != 0) {
        a2 = insert128(0x3c8efa35, as_u32(f32_fma(v4 - v2, 0.5f, v2)), 0, 32);
    } else {
        if (((uint8_t)v6 & 2) == 0) {
            return a2;
        }
        if (!(v2 > as_f32((uint32_t)a2)) && !(as_f32((uint32_t)a2) >= v4)) {
            return a2;
        }
        if (((uint8_t)v6 & 8) != 0) {
            if (v2 != a3) {
                v10 = v3;
            } else {
                v11 = v2 + -0.17453292f;
                v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v13 = fmodf(v12 + v11, 6.2831855f);
                v14 = as_f32((uint32_t)v13) - v12;
                v10 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
            }
            if (v4 != a3) {
                v15 = v5;
            } else {
                v16 = v4 + 0.17453292f;
                v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v18 = fmodf(v17 + v16, 6.2831855f);
                v19 = as_f32((uint32_t)v18) - v17;
                v15 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            }
            v20 = (uint32_t)a2;
            v21 = v_fsub32x4(v_shuffle32x4(v10, v15, 0, 4, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
            v22 = v_select32x4(v_fcmp_ole32x4(0, v21), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v23 = v_fadd32x4(v22, v21);
            v24 = fmodf(v23, 6.2831855f);
            v25 = v_fsub32x4(v_shuffle32x4(v24, as_u128(fmodf(v_shuffle32x4(v23, v23, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v22);
            v26 = v_select32x4(v_fcmp_ole32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v25);
            v27 = v_fmax_x86_32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26);
            a2 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3))), 0, 32), v3, v5);
        } else {
            a2 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)a2)), 0, 32), v5, v3);
        }
        *(uint8_t *)a4 = 1;
    }
    return a2;
}

int32_t sub_140d691d0(struct class_1465cf120 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5, v6, v8, v9, v13, v18, v20, v21, v22, v23, v24, v25, v28;
    bool v3;
    uint128_t v7, v10, v15, v16, v19, v26, v27;
    uint32_t v11, v14, v17;
    uint64_t v12;
    void *v29;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a2) - as_f32((uint32_t)a3);
    v3 = f32_lessgreater(as_f32((uint32_t)a3), 3.4028235e38f);
    if ((v3 || f32_unordered(as_f32((uint32_t)a3), 3.4028235e38f)) && (v4 = v2 + v1, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 0.3926991f)) {
        a1->f0x88_32 = 0;
        a1->f0x78_f32 = a4 - as_f32((uint32_t)a2);
        a1->f0x7c_32 = 0;
    }
    if (v3 || f32_unordered(as_f32((uint32_t)a3), 3.4028235e38f)) {
        v5 = a1->f0x78_f32;
        v6 = a1->f0x88_f32;
        v7 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v5 - v6;
        v9 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
        v10 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v7), v5)), v9) * 0.001f >= f32_max_x86(as_f32((uint32_t)v10), v8))) {
            v11 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v12 = sub_144da28f0(v11);
            v13 = a1->f0x7c_f32;
            if (v13 != 0.0f) {
                v14 = (uint32_t)v_fcmp_olt32x4(a2, a3) ^ (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v13), 0);
                if (((uint8_t)v14 & 1) != 0) {
                    v15 = (uint128_t)as_u32(v5);
                } else {
                    v15 = (uint128_t)as_u32(v5 - v2);
                }
                v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) - v6), 0, 32);
                v7 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                v10 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                v17 = v14;
            } else {
                v16 = (uint128_t)as_u32(v8);
                v15 = (uint128_t)as_u32(v5);
                v17 = v12;
            }
            v18 = *(float_u *)(((uint8_t)v12 != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14abbef40) + 12);
            if (f32_max_x86(f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), v7, v15))), v9) * 1e-6f >= as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), v10, v16)) && 1e-6f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                a1->f0x78_f32 = v6;
                v19 = (uint128_t)as_u32(v6);
            } else {
                v20 = a1->f0x80_f32;
                if (1e-6f > v20) {
                    a1->f0x78_f32 = v6;
                    a1->f0x7c_32 = 0;
                    v19 = (uint128_t)as_u32(v6);
                } else {
                    v21 = f32_fma(v18 * (v20 + v20), a1->f0x84_f32, 1.0f);
                    v22 = v20 * v20 * v18;
                    v23 = v22 * v18;
                    v24 = 1.0f / (v21 + v23);
                    v25 = v24 * f32_fma(as_f32((uint32_t)v15), v21, f32_fma(v6, v23, v13 * v18));
                    a1->f0x78_f32 = v25;
                    a1->f0x7c_f32 = v24 * f32_fma(v22, v6 - as_f32((uint32_t)v15), v13);
                    v19 = insert128(0x3f800000, as_u32(v25), 0, 32);
                }
            }
            v26 = v_shuffle32x4((uint128_t)as_u32(v13), v19, 0, 4, 2, 3);
            v27 = v_select32x4(v_fcmp_olt32x4(v26, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v26, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
            if (f32_lessgreater(as_f32((uint32_t)v27), v28) || f32_unordered(as_f32((uint32_t)v27), v28)) {
                return v17;
            }
            a1->f0x88_32 = 0;
            a1->f0x78_32 = 0;
            v29 = ((char *)((void *)a1)) + 124;
            v17 = 0;
            *(uint32_u *)v29 = 0;
            return v17;
        }
    }
    a1->f0x88_32 = 0;
    a1->f0x78_32 = 0;
    v29 = ((char *)((void *)a1)) + 124;
    v17 = 0;
    *(uint32_u *)v29 = 0;
    return v17;
}
