#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c578c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14027f120.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140676e10.h"
#include "unsorted/140688af0.h"
#include "unsorted/140881770.h"
#include "unsorted/140aa1350.h"
#include "unsorted/140d26e80.h"
#include "unsorted/141259440.h"
#include "unsorted/14142d050.h"
#include "unsorted/144f7ad70.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145181490.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452be290.h"
#include "unsorted/1454a3c10.h"

int32_t class_14640f810::vf29()
{
    uint32_t v1;
    struct s_140c578c0_33 *v2;
    uint32_t local_c;

    v1 = (uint32_t)sub_140c57940(this->f0xd0_32);
    if (__builtin_expect(!!(v1 != this->f0x508_32), 0)) {
        this->f0x508_32 = v1;
    }
    local_c = v1;
    sub_140c57960(((struct s_1400016d0_33 *)(this->f0x10_64)), ((uint64_t)(&local_c)));
    sub_140c579a0(this);
    sub_140c57b90(this);
    sub_140c579f0(this);
    sub_140c58130(this);
    v2 = (struct s_140c578c0_33 *)sub_1450bd950(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x12_8 & 2) == 0) {
        sub_1400ee880(((struct class_14651f080 *)(v2)));
    }
    return 0;
}

int32_t sub_140c57940(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = ((int32_t)(a1 << 7) >> 25) - 5;
    if (v1 > 11) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1464188c4 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_140c57960(struct s_1452c44c0_0 *a1, uint64_t a2)
{
    struct s_1404b8950_0 *v1;

    v1 = (struct s_1404b8950_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1404b8950(v1, 0x50e5658, ((void *)(a2)), 0x8000); return;
}

void sub_140c579a0(struct class_14640f810 *a1)
{
    struct s_140c579a0_32 *v1;
    struct s_140c579a0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140c579a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140c579a0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140c57e10(a1);
            v2->f0x10_32 = (v2->f0x10_32 & 0xffffefff) | ((uint32_t)(uint8_t)v3 << 12);
        }
    }
    return;
}

void sub_140c579f0(struct class_14640f810 *a1)
{
    struct s_140c579f0_33 *v1;
    int32_t v2, v3, v4;
    uint128_t v5, v6, v7;
    uint64_t v8, v9;
    void *v10;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((int8_t)a1->f0x5e5_8 >= 0), 1)) {
        return;
    }
    v1 = (struct s_140c579f0_33 *)sub_140aa1550(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 - 2 > 2), 0)) {
        if (v2 > 14) {
            a1->f0x5e5_8 = a1->f0x5e5_8 & 0x7f;
            return;
        }
        v3 = v2 & 0x1f;
        if (__builtin_expect(!!(!(lshr32(608, v3) & 1)), 0)) {
            if (lshr32(0x6000, v3) & 1) {
                v1->f0xce0_8 = v1->f0xce0_8 & 0xfd;
                v4 = *(uint32_u *)&g_1487651e4;
                sub_141260530(a1, local_b8);
                sub_1402b7510(v1, local_b8, v4);
            }
            a1->f0x5e5_8 = a1->f0x5e5_8 & 0x7f;
            return;
        }
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 960);
        v1->f0xce0_8 = v1->f0xce0_8 & 0xfd;
        v6 = *(uint32_u *)&g_1487651e4;
        sub_141260530(a1, local_88);
        ((void * (*)(FD_ANYARGS))sub_141260530)(a1, &local_a8,   &v7);
        local_98 = v_fadd32x4(v_fmuladd32x4(v5, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_shuffle32x4(v7, (uint128_t)a1->f0x558_32, -1, -1, 4, -1)), local_a8);
        v8 = (uint64_t)&local_98;
        v9 = (uint64_t)local_88;
    } else {
        v1->f0xce0_8 = v1->f0xce0_8 | 2;
        v10 = ((char *)((void *)a1)) + 528;
        v6 = *(uint32_u *)&g_1487651e0;
        local_68 = *(uint128_t *)v10;
        local_78 = *(uint128_t *)v10;
        v8 = (uint64_t)&local_78;
        v9 = (uint64_t)&local_68;
    }
    sub_140c58100(v1, ((void *)(v8)), ((void *)(v9)), v6);
    a1->f0x5e5_8 = a1->f0x5e5_8 & 0x7f;
    return;
}

int32_t sub_140c57b90(struct class_14640f810 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v6, v8;
    int8_t v4;
    uint128_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v7;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 12) {
        v2 = v1 & 0x1f;
        if (__builtin_expect(!!(lshr32(5184, v2) & 1), 0)) {
            if (a1->f0x230_8 == 0) {
                a1->f0x230_8 = 1;
            }
            if ((a1->f0x5e6_8 & 0x20) != 0) {
                v3 = v1;
                a1->f0x230_8 = 0;
                goto L_b4;
            }
            v4 = a1->f0x538_8 - 3;
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
            if (v4 < 254) goto L_b4;
            a1->f0x230_8 = 0;
            goto L_b4;
        }
        if (__builtin_expect(!!(lshr32(416, v2) & 1), 0)) {
            v3 = sub_140688e20(a1->f0x27c_32);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                v5 = 0;
                v6 = (uint64_t)&local_78;
                v7 = ((char *)((void *)a1)) + 576;
            } else {
                v8 = !((a1->f0x5e4_32 >> 14) & 1);
                sub_141260530(a1, &local_78);
                v9 = *(uint128_t *)(((char *)((void *)a1)) + 960);
                v10 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v9);
                v11 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
                v12 = v_shuffle32x4(v10, v10, 1, 0, 7, 7);
                v13 = v_fadd32x4(v11, v12);
                v14 = v_shuffle32x4(v9, v13, 2, 1, 5, 7);
                v15 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v12, v11), v13, 0, 4, 1, 5), v14, 2, 1, 4, 6);
                v3 = sub_14142d5a0(a1->f0x278_32);
                v16 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)(g_1461711b8 + (v8 << 2)), -1, -1, 4, -1);
                if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                    v17 = v_fadd32x4(v15, v16);
                } else {
                    v17 = v_fsub32x4(v16, v15);
                }
                v5 = v_fadd32x4(v17, local_78);
                v6 = (uint64_t)local_68;
                v7 = ((char *)((void *)a1)) + 576;
            }
            *(uint128_t *)v6 = v5;
            sub_1451b9ca0(v7, ((void *)(v6)));
            if (a1->f0x230_8 == 0) {
                return v3;
            }
            a1->f0x230_8 = 0;
            return v3;
        }
    }
    if (__builtin_expect(!!(a1->f0x230_8 != 0), 0)) {
        v3 = v1;
        a1->f0x230_8 = 0;
    } else {
        v3 = v1;
    }
L_b4:
    local_78 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 576, &local_78);
    return v3;
}

int32_t sub_140c57e10(struct class_14640f810 *a1)
{
    uint64_t rbx;
    uint128_t xmm7;
    struct s_140c57e10_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v14;
    struct s_140c57e10_33 *v4;
    float v6, v7, v8, v21;
    bool v9;
    void *v10;
    struct s_140c57e10_34 *v11;
    uint128_t v12, v13, v16, v17, v18, v19, v20;
    struct s_144f7ad70_3 *v15;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_8c[4];
    uint8_t local_88[32];

    v1 = (struct s_140c57e10_32 *)a1->f0x10_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140c57e10_33 *)sub_1450bd950(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = a1->f0x4c0_32;
    if (__builtin_expect(!!(v5 == 1), 1)) {
        v6 = v4->f0x1124_f32;
        if (!(v6 > 0.0f)) {
            return v2;
        }
        v7 = v4->f0x1120_f32;
        if (v7 == 3.4028235e38f) {
            return v2;
        }
        sub_145225c10(v3, local_b8);
        if ((v4->f0x10_32 >> 12) & 1) {
            v8 = 0.0f;
        } else {
            v8 = 0.05f;
        }
        v9 = !(*(float_u *)&local_b8[8] >= v7 + v6 + v8);
    } else {
        if (v5 != 2) {
            return v2;
        }
        v10 = ((char *)((void *)v4)) + 1840;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 4000))) & 7) != 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 4016))) & 7) != 0) {
                v11 = ((struct s_14006e3c0_1 *)(((char *)((void *)v4)) + 3984));
                goto L_b16;
            }
        }
        v11 = (struct s_140c57e10_34 *)sub_140677150(v10);
        if (v11 == NULL) {
            return v2;
        }
    L_b16:
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 4) == 0) {
            v13 = v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            if ((~(uint8_t)movemask32x4(v13) & 7) != 0) {
                ((void (*)(FD_ANYARGS))sub_14125a520)(a1, local_b8, v10,   &v13);
                v12 = *(uint128_t *)local_b8;
                v2 = (uint64_t)local_b8;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_14125a520)(a1, local_b8, v10,   &v13);
            v12 = *(uint128_t *)local_b8;
            v2 = (uint64_t)local_b8;
        }
        v14 = a1->f0x278_32 - 1;
        if (v14 <= 3) {
            switch ((uint64_t)v14) {
            case 0: case 2:
                sub_144f7ad70(v11->f0x8_32, v11->f0xc_8, local_b8, ((struct s_140005a50_0 *)(((char *)((void *)v11)) + 16)));
                v15 = ((struct s_140005a50_0 *)(((char *)((void *)v11)) + 32));
                xmm7 = *(uint128_t *)local_b8;
                break;
            case 1: case 3:
                sub_144f7ad70(v11->f0x8_32, v11->f0xc_8, local_b8, ((struct s_140005a50_0 *)(((char *)((void *)v11)) + 32)));
                v15 = ((struct s_140005a50_0 *)(((char *)((void *)v11)) + 16));
                xmm7 = *(uint128_t *)local_b8;
                break;
            default:
                __unreachable();
            }
            sub_144f7ad70(v11->f0x8_32, v11->f0xc_8, local_b8, v15);
            v13 = *(uint128_t *)local_b8;
        }
        v16 = (uint64_t)v_fsub32x4(xmm7, v13);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        sub_145225c10(v1->f0x9c_32, local_b8);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        *(uint128_t *)local_88 = xmm7;
        *(uint128_t *)&local_88[16] = v_fsub32x4(xmm7, v12);
        sub_145181490(((struct s_140001830_35 *)(local_b8)), ((struct s_140001830_35 *)(local_88)), &local_bc, local_8c);
        if ((v4->f0x10_32 >> 12) & 1) {
            v21 = 0.0f;
        } else {
            v21 = 0.05f;
        }
        v9 = !(0.0f >= v21 + as_f32(local_bc));
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)!v9;
}

uint128_t sub_140c58100(struct s_140c58100_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1;

    *(uint128_t *)(((char *)((void *)a1)) + 3216) = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 3232) = v1;
    a1->f0xcb0_32 = as_u32(a4);
    a1->f0xce0_8 = a1->f0xce0_8 | 1;
    return v1;
}

void sub_140c58130(struct class_14640f810 *a1)
{
    struct s_140c58130_32 *v1;
    struct s_140c58130_33 *v2;
    float v3, v14, v16, v17;
    int32_t v4, v15;
    struct s_1400b25e0_0 *v5;
    void *v6, *v7;
    uint8_t v8;
    uint128_t v9, v10, v11, v12, v13, v18, v19;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_140c58130_32 *)sub_1454a3c10(a1->f0x57c_32);
    v2 = (struct s_140c58130_33 *)a1->f0x10_64;
    local_60 = 0;
    local_64 = 0;
    v3 = a1->f0x564_f32;
    if (v3 > 1e-6f) {
        v4 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 5;
        if (v4 > 7) {
            v5 = (struct s_1400b25e0_0 *)sub_1452c44c0(v2);
            if (v5 == NULL) {
                return;
            }
            sub_1400b25e0(v5, 0x5f1f63a3);
            sub_1400b25e0(v5, 0x2f31c7ad);
            sub_1400b25e0(v5, 0x4c726be6);
            sub_1400b25e0(v5, 0x6ea70262);
            sub_1402191e0(v5, 0xfecfa9a9); return;
        }
        switch ((uint64_t)v4) {
        case 0: case 2: case 4: case 6:
            v6 = ((char *)((void *)v1)) + 68;
            v7 = ((char *)((void *)v1)) + 48;
            v8 = 0;
            break;
        case 1: case 3:
            v6 = ((char *)((void *)v1)) + 72;
            v7 = ((char *)((void *)v1)) + 52;
            v8 = 0;
            break;
        case 5: case 7:
            v6 = ((char *)((void *)v1)) + 72;
            v7 = ((char *)((void *)v1)) + 52;
            v8 = v1->f0x64_8;
            break;
        default:
            __unreachable();
        }
        v9 = v_shuffle32x4((uint128_t)*(uint32_u *)v7, (uint128_t)as_u32(v3 + *(float_u *)v6), 0, 4, 2, 3);
        v10 = sub_14125b610(v2->f0x9c_32);
        v11 = (uint128_t)as_u32(1.0f / a1->f0x560_f32);
        v12 = v_fmul32x4(v_fadd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v3), v10, 0, 4, 2, 3)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        local_64 = v12;
        local_60 = v13;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            local_5c = 0;
            if ((uint8_t)sub_140c58460(v2, &local_5c) != 0) {
                v14 = f32_max_x86(as_f32((uint32_t)v13), as_f32(local_5c));
                v15 = a1->f0x550_32;
                local_60 = as_u32(v14);
                sub_1450bd650(((struct s_14095ce70_0 *)(local_58)), v2, v15, 1);
                v16 = f32_max_x86(as_f32((uint32_t)v12), *(float_u *)&local_58[12]);
                local_64 = as_u32(v16);
                v12 = v_shuffle32x4(insert128(v12, as_u32(v16), 0, 32), insert128(v13, as_u32(v14), 0, 32), 0, 4, 2, 3);
            }
        }
        v5 = (struct s_1400b25e0_0 *)sub_1452c44c0(v2);
        if (v5 == NULL) {
            return;
        }
        v17 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        if (as_f32((uint32_t)v12) > 1e-6f) {
            sub_14017c310(v5, 0x5f1f63a3, &local_64, 0x8000);
            v18 = sub_1401ff510(v5, 0x5f1f63a3);
            *(float_u *)local_58 = as_f32((uint32_t)v18) - as_f32((uint32_t)sub_1401ff510(v5, 0x11ef6f5c));
            sub_14017c310(v5, 0x2f31c7ad, local_58, 0x8000);
            goto L_b4;
        }
    } else {
        v5 = (struct s_1400b25e0_0 *)sub_1452c44c0(v2);
        if (v5 == NULL) {
            return;
        }
        v17 = 0.0f;
    }
    sub_1400b25e0(v5, 0x5f1f63a3);
    sub_1400b25e0(v5, 0x2f31c7ad);
L_b4:
    if (__builtin_expect(!!(v17 > 1e-6f), 1)) {
        sub_14017c310(v5, 0x4c726be6, &local_60, 0x8000);
        v19 = sub_1401ff510(v5, 0x4c726be6);
        *(float_u *)local_58 = as_f32((uint32_t)v19) - as_f32((uint32_t)sub_1401ff510(v5, 0x11ef6f5c));
        sub_14017c310(v5, 0x6ea70262, local_58, 0x8000);
        sub_140264ac0(v5, 0xfecfa9a9, ((char *)((void *)v1)) + 100, 0x8000); return;
    }
    sub_1400b25e0(v5, 0x4c726be6);
    sub_1400b25e0(v5, 0x6ea70262);
    sub_1402191e0(v5, 0xfecfa9a9); return;
}

int32_t sub_140c58460(struct s_1452c44c0_0 *a1, void *a2)
{
    struct s_14027f120_0 *v1, *v2;

    v1 = (struct s_14027f120_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a2 = 0;
        v2 = (struct s_14027f120_0 *)sub_14027f120(v1, 0x148fca50b, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
