#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014b910.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140310ff0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140421850.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a9a730.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140c91500.h"
#include "unsorted/140c929a0.h"
#include "unsorted/143507350.h"
#include "unsorted/143507f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452340d0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452be290.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/145334830.h"
#include "unsorted/145348760.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1456ed650.h"

uint64_t sub_140b1c870(struct s_140b1cbd0_3 *a1, struct s_140b1c870_1 *a2, struct s_143507350_2 *a3, float a4, uint64_t a5)
{
    struct s_140b1c870_32 *v1;
    uint64_t v2, v6, v7, v8;
    float v3, v9;
    uint128_t v4, v5;
    uint8_t local_78[36];
    uint8_t local_50[24];

    v1 = (struct s_140b1c870_32 *)a5;
    if (a2 != NULL) {
        v2 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
        if (v2 != 0) {
            sub_140b1c9d0(((struct s_140b1c9d0_0 *)(v2 + 5520)), a2, a3, a1, a4, ((uint64_t)(v1)));
        }
    }
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x663a23b4);
    *(uint64_u *)&local_78[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_78[16] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_78[32] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_78))) != 0) {
        v3 = *(float_u *)&local_78[32];
    } else {
        v3 = 1.0f;
    }
    v1->f0xc_f32 = v3 * v1->f0xc_f32;
    v4 = v_fmul32x4((uint128_t)v1->f0x4_64, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
    v5 = v_fcmp_uge32x4(v4, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    v1->f0x4_64 = v5;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = v6 >> 32;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + v7;
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 7, 7)) - as_f32((uint32_t)v5)) * 3.051851e-5f, as_f32((uint32_t)v5));
    v1->f0x0_f32 = v9;
    if (__builtin_expect(!!(1e-12f >= v9), 0)) {
        v1->f0x10_8 = 1;
    }
    return v7;
}

void sub_140b1c9d0(struct s_140b1c9d0_0 *a1, struct s_140b1c9d0_1 *a2, struct s_143507350_2 *a3, struct s_140b1cbd0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140b1c9d0_32 *v1;
    uint32_t v2, v9;
    struct s_140b1cbb0_0 *v3;
    float v4, v6, v7, v8;
    uint128_t v5, v10;

    v1 = (struct s_140b1c9d0_32 *)a6;
    v2 = a5;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        v3 = (struct s_140b1cbb0_0 *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = 1.0f;
            v5 = 0;
        } else {
            v5 = sub_140b1cbb0(v3);
            v4 = a1->f0x3c_f32;
        }
    } else {
        sub_140b1cbd0(((struct s_140b1cbd0_0 *)(a1)), a2, a3, a4, v2, ((uint64_t)(v1)));
        v4 = v1->f0x8_f32;
        v5 = v1->f0x4_32;
    }
    v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    v7 = f32_min_x86(as_f32((uint32_t)v5), v6);
    v1->f0x8_f32 = v6;
    v1->f0x4_f32 = v7;
    v8 = (v7 + v6) * 0.5f;
    v1->f0xc_f32 = v8;
    v9 = a1->f0x34_32;
    if (v9 != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_140b1cad0)(v9, a1->f0x44_32, insert128(v5, as_u32(v8), 0, 32), v2,   &v10);
        v1->f0xc_32 = v10;
    }
    return;
}

uint128_t sub_140b1cad0(uint32_t a1, float a2, uint128_t a3, uint128_t a4)
{
    if (!(a2 > as_f32((uint32_t)a3))) {
        a3 = insert128(a3, as_u32(f32_fma(as_f32((uint32_t)sub_140b1cb20(a1, a4)), as_f32((uint32_t)a3) - a2, a2)), 0, 32);
    }
    return a3;
}

uint128_t sub_140b1cb20(uint32_t a1, uint128_t a2)
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = sub_1452da5b0(a1, *(uint32_u *)&g_14abbef40);
    if (-2.0f > as_f32((uint32_t)v1)) {
        v2 = 0x3f000000;
    } else if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = 0;
    } else {
        v3 = as_f32((uint32_t)v1) * -0.5f;
        v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 8.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v2 = ~insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v3)), 0, 32);
    }
    return v2;
}

float sub_140b1cbb0(struct s_140b1cbb0_0 *a1)
{
    void *v1;

    if (a1->f0x14_8 == 1) {
        v1 = ((char *)((void *)a1)) + 12;
    } else {
        v1 = (void *)a1->f0x0_64;
        if (v1 == NULL) {
            return 0.0f;
        }
    }
    return *(float_u *)v1;
}

uint64_t sub_140b1cbd0(struct s_140b1cbd0_0 *a1, struct s_140b1cbd0_1 *a2, struct s_143507350_2 *a3, struct s_140b1cbd0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v18, v24, v35, v43;
    struct s_140b1cbd0_32 *v2;
    struct s_140b1cbd0_35 *v3;
    struct s_140b1cbd0_36 *v5;
    bool v6;
    struct s_140c929a0_0 *v7;
    uint128_t v8, v14, v15, v16, v19, v21, v22, v25, v29, v30, v36, v40, v48;
    float v9, v20, v23, v26, v27, v28, v31, v42, v44;
    struct s_140b1cbd0_37 *v10;
    struct s_140b1cbd0_38 *v11;
    int64_t v12, v13, v17, v34, v37, v38, v39, v45, v46, v47;
    struct s_140b1cbd0_33 *v32;
    struct s_140b1cbd0_34 *v33;
    void *v41, *v49;
    uint32_t local_204;
    uint8_t local_200[376];

    v1 = a5;
    v2 = (struct s_140b1cbd0_32 *)a6;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4224c != 1), 0)) {
        v3 = (struct s_140b1cbd0_35 *)sub_140a9a810(a1->f0x10_64);
        v4 = a2->f0x9c_32;
        v5 = (struct s_140b1cbd0_36 *)sub_14526f780(v4);
        v6 = v5 == NULL;
        if (v6) {
            v7 = (struct s_140c929a0_0 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v4), 66,   &v8);
        } else {
            v8 = v5->f0x1730_32;
            v7 = (struct s_140c929a0_0 *)v5;
        }
        if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
            v9 = as_f32((uint32_t)v8) * v3->f0x30_f32;
            sub_1435086c0(a2, ~insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
            v10 = (struct s_140b1cbd0_37 *)a4->f0x28_64;
            if (v10 != NULL) {
                v11 = (struct s_140b1cbd0_38 *)v10->f0x28_64;
                if (v11 != NULL) {
                    v12 = a1->f0x10_64;
                    v13 = v11->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_143508840)(v12, a2->f0x9c_32, a2->f0xe8_32, __noarg, v13,   &v14);
                    sub_143508960(v12, a2, v14, v1, v13, ((uint64_t)(a3)));
                }
            }
            sub_143508a80(a1, a2, a3,   ((uint128_t)(&v15)));
            ((uint128_t (*)(FD_ANYARGS))sub_143508f60)(a1, a2, a3, v15,   &v16);
            v17 = a1->f0x10_64;
            v18 = a2->f0x9c_32;
            sub_143509500(v17, v18, a3, v16);
            ((__regs_t (*)(FD_ANYARGS))sub_143509590)(v17, v18,   &v19);
            if (v6) {
                v20 = as_f32((uint32_t)v19);
            } else {
                v21 = sub_140b1d2f0(v5->f0x1618_32, v5->f0x161c_32);
                ((void (*)(FD_ANYARGS))sub_1435096a0)(a1->f0x10_64, v5, insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v19)), 0, 32),   &v22);
                v20 = as_f32((uint32_t)v22);
            }
            v23 = as_f32((uint32_t)sub_143509720(&a5, a4)) * v20;
            v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
            v2->f0x4_32 = v24;
            v2->f0x8_32 = v24;
            v25 = sub_140b1d660(((struct s_140b1d660_0 *)(((char *)((void *)a1)) + 8)), ((struct s_140b1d660_1 *)(sub_140a9a810(a1->f0x10_64))), a2, a3);
            v26 = as_f32((uint32_t)v25) * v2->f0x4_f32;
            v2->f0x4_f32 = v26;
            v27 = v26 * as_f32((uint32_t)sub_140c927c0((uint8_t)a1->f0xc_16, a1->f0x10_64, a2->f0x9c_32));
            v2->f0x4_f32 = v27;
            v7 = (struct s_140c929a0_0 *)sub_140c91bb0(a2->f0x9c_32);
            if (v7 == NULL) {
                v28 = 0.0f;
                v29 = insert128(v25, as_u32(v27), 0, 32);
            } else {
                v30 = ((float (*)(FD_ANYARGS))sub_140c929a0)(v7,   &v7);
                v28 = as_f32((uint32_t)v30);
                v29 = v2->f0x4_32;
            }
            v31 = as_f32((uint32_t)v29) - as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
            v2->f0x4_32 = ~insert128(v29, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32);
            return (uint64_t)v7;
        }
        v2->f0x4_32 = v8;
    } else {
        v32 = (struct s_140b1cbd0_33 *)sub_140b1d7b0(a2->f0x9c_32);
        v33 = (struct s_140b1cbd0_34 *)sub_140b1d270();
        v34 = ((uint64_t)(sub_140a9a810(a1->f0x10_64)));
        *(uint32_u *)&local_200[4] = 0xffffffff;
        *(v256_u *)&local_200[220] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[241] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_200[328] = a2;
        *(ptr_u *)&local_200[336] = a3;
        *(ptr_u *)&local_200[344] = a4;
        *(uint32_u *)&local_200[352] = v1;
        *(uint64_u *)&local_200[360] = v34;
        *(ptr_u *)&local_200[368] = ((char *)((void *)a1)) + 8;
        v35 = v32->f0x24_32;
        if (__builtin_expect(!!(v35 == 0), 0)) {
            v36 = 0x3f800000;
            v7 = (struct s_140c929a0_0 *)(uint64_t)v35;
        } else {
            v36 = 0x3f800000;
            v37 = 40;
            v38 = 0;
            v7 = (struct s_140c929a0_0 *)(uint64_t)v35;
            do {
                v39 = v32->f0x28_64 + v37;
                if (-1.0f > as_f32((uint32_t)v36) * *(float_u *)(v39 - 24)) break;
                v38 = v38 + 1;
                if (v38 >= (uint32_t)(uint64_t)v7) {
                    v40 = 0xbf800000;
                } else {
                    v40 = insert128(0xbf800000, as_u32(-1.0f / *(float_u *)v39), 0, 32);
                }
                local_204 = 0x3f800000;
                *(uint32_u *)local_200 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v36)), 0, 32), insert128(v40, as_u32(as_f32((uint32_t)v40) / as_f32((uint32_t)v36)), 0, 32), v40);
                v41 = *(ptr_u *)(v39 - 32);
                VCALL(v41, 0)(v41, &local_204, local_200);
                v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) * as_f32(local_204)), 0, 32);
                *(uint32_u *)local_200 = 0xbf800000;
                v7 = (struct s_140c929a0_0 *)(uint64_t)v32->f0x24_32;
                v37 = v37 + 24;
            } while (v38 < (uint64_t)v7);
        }
        *(uint32_u *)&local_200[4] = 0xffffffff;
        if ((v32->f0xc_8 & 1) != 0) {
            v42 = as_f32((uint32_t)v36);
        } else {
            v43 = v33->f0x24_32;
            if (v43 == 0) {
                v42 = 1.0f;
                v7 = (struct s_140c929a0_0 *)(uint64_t)v43;
            } else {
                v44 = 1.0f;
                v45 = 40;
                v46 = 0;
                v7 = (struct s_140c929a0_0 *)(uint64_t)v43;
                do {
                    v47 = v33->f0x28_64 + v45;
                    if (__builtin_expect(!!(-1.0f > v44 * *(float_u *)(v47 - 24)), 1)) {
                        v42 = v44;
                        break;
                    }
                    v46 = v46 + 1;
                    if (v46 >= (uint32_t)(uint64_t)v7) {
                        v48 = 0xbf800000;
                    } else {
                        v48 = insert128(0xbf800000, as_u32(-1.0f / *(float_u *)v47), 0, 32);
                    }
                    local_204 = 0x3f800000;
                    *(uint32_u *)local_200 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v44), 0, 32), insert128(v48, as_u32(as_f32((uint32_t)v48) / v44), 0, 32), v48);
                    v49 = *(ptr_u *)(v47 - 32);
                    VCALL(v49, 0)(v49, &local_204, local_200);
                    v42 = v44 * as_f32(local_204);
                    *(uint32_u *)local_200 = 0xbf800000;
                    v7 = (struct s_140c929a0_0 *)(uint64_t)v33->f0x24_32;
                    v44 = v42;
                    v45 = v45 + 24;
                } while (v46 < (uint64_t)v7);
            }
        }
        v8 = ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v36))), 0, 32);
        v2->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v8), v42));
    }
    v2->f0x8_32 = v8;
    return (uint64_t)v7;
}

int8_t class_14641a5c0::vf0(void *a2, struct s_1400947e0_0 *a3)
{
    uint32_t v1;
    float v2, v3, v4;
    uint64_t v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint32_t local_6c;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = a3->f0x0_f32;
        v4 = 1.0f;
        v5 = 40;
        v6 = 0;
        v7 = v1;
        for (;;) {
            v8 = this->f0x38_64 + v5;
            if (v3 > v4 * *(float_u *)(v8 - 24)) break;
            v6 = v6 + 1;
            if (v6 < (uint32_t)v7) {
                v9 = (uint128_t)as_u32(v3 / *(float_u *)v8);
            } else {
                v9 = (uint128_t)as_u32(v3);
            }
            v10 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32);
            a3->f0x0_32 = v_select32x4(v10, insert128(v9, as_u32(as_f32((uint32_t)v9) / v4), 0, 32), v9);
            local_6c = 0x3f800000;
            v11 = *(ptr_u *)(v8 - 32);
            VCALL(v11, 0)(v11, &local_6c, v10);
            v2 = v4 * as_f32(local_6c);
            a3->f0x0_f32 = v3;
            v7 = this->f0x34_32;
            if (v6 >= v7) {
                *(float_u *)a2 = v2;
                return 1;
            }
            v4 = v2;
            v5 = v5 + 24;
        }
        a3->f0x4_32 = v6;
        v2 = v4;
    }
    *(float_u *)a2 = v2;
    return 1;
}

uint64_t class_14641a9f0::vf1(void *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0x10_32;
    v2 = ((char *)(a2)) + v1;
    v3 = ((char *)(v2)) + 220;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)(((char *)(v2)) + 273) = 0;
        *(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487659e0;
        v5 = *(uint64_u *)&g_1487659e8;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v5)(v4, (uint32_t)v1, a2);
        } else {
            ((fn_t)v5)((uint32_t)v1);
        }
    }
    if (*(uint8_t *)(((char *)(v2)) + 273) != 1) {
        return 0;
    }
    return ((uint64_t)(sub_1453491b0(*(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8), this->f0x18_32, this->f0x14_32)));
}

uint64_t class_14641a990::vf1()
{
    uint64_t rax;
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(this->f0x14_32 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x18_64 + (v1 << 3));
            v3 = VCALL(v2, 1)(v2);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x14_32) {
                return v3;
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void *sub_140b1d270(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = 0x9ae7bad;
    sub_140b1db80(((struct s_1400155c0_1 *)(local_30)), &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_30[16] != 0), 0)) {
        v2 = v1 & 0xf;
        v3 = *(ptr_u *)local_30;
        v4 = v1 >> 4;
        v5 = v2 * 56 + (v4 * 912 + (uint64_t)v3);
        *(uint32_u *)(v5 + 16) = 0x9ae7bad;
        ((struct class_14641a5d8 *)((struct class_14641a5d8 *)(v5 + 24)))->ctor();
    } else {
        v4 = v1 >> 4;
        v2 = v1 & 0xf;
        v3 = *(ptr_u *)local_30;
    }
    return ((char *)(v3)) + v4 * 912 + v2 * 56 + 24;
}

uint128_t sub_140b1d2f0(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 >= a2), 0)) {
        a1 = 0x3f800000;
    }
    return a1;
}

int8_t sub_140b1d310(uint32_t a1)
{
    struct s_140b1d310_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v2 * v1->f0x8_32;
            return *(uint64_u *)(((char *)(v4)) + v5 + 224) != 0;
        }
    }
    return 0;
}

int32_t sub_140b1d370(struct s_140b1d370_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xf8ae8664);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

int8_t sub_140b1d400(struct s_140b1d400_0 *a1, struct s_140b1d400_1 *a2)
{
    struct s_144edb730_0 *v1;
    struct s_140083460_0 *v2;

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144edb730(v1, 70) != 0), 0)) {
            return 0;
        }
    }
    v2 = (struct s_140083460_0 *)sub_145234a80(((struct s_1400016d0_33 *)(a1)), 0, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140083460(v2) != 0) {
            return 0;
        }
        v2 = (struct s_140083460_0 *)sub_144e2dfb0(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140b1d470(struct s_140b1d470_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x959c8e41);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_140b1d500(struct s_140b1d500_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xb2e1461c);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

int32_t sub_140b1d590(struct s_140b1d590_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xd8a47394);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

int32_t sub_140b1d620(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14004d4a0_0 *v1, *v2;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint8_t *)a3 = 0;
        v2 = (struct s_14004d4a0_0 *)sub_14004d4a0(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

float sub_140b1d660(struct s_140b1d660_0 *a1, struct s_140b1d660_1 *a2, void *a3, struct s_143507350_2 *a4)
{
    uint32_t v1, v3;
    uint16_t v2;
    float v4, v6, v8, v9, v10;
    uint128_t v5;
    uint8_t v7;

    if (__builtin_expect(!!((a1->f0x6_8 & 1) != 0), 0)) {
        v1 = a1->f0x0_32;
    } else {
        a1->f0x0_32 = 0x3f800000;
        v2 = a1->f0x4_16;
        if (((uint8_t)v2 & 1) != 0) {
            v3 = a2->f0xe8_32;
            a1->f0x0_32 = v3;
            v1 = v3;
        } else {
            v1 = 0x3f800000;
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0), 0)) {
            v4 = as_f32(v1) * a2->f0xec_f32;
            a1->f0x0_f32 = v4;
            v1 = as_u32(v4);
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
            v5 = sub_143507350(((struct s_143507350_0 *)(a2)), a3, a4);
            v6 = as_f32((uint32_t)v5) * a1->f0x0_f32;
            a1->f0x0_f32 = v6;
            v7 = a1->f0x4_16;
            v1 = as_u32(v6);
        } else {
            v7 = v2;
        }
        if (__builtin_expect(!!((v7 & 4) != 0), 0)) {
            v8 = as_f32(v1) * a2->f0xf4_f32;
            a1->f0x0_f32 = v8;
            v1 = as_u32(v8);
        }
        if ((v7 & 0x20) != 0) {
            v9 = as_f32(v1) * a2->f0xf8_f32;
            a1->f0x0_f32 = v9;
            v1 = as_u32(v9);
        }
        if ((v7 & 0x40) != 0) {
            v10 = as_f32(v1) * a2->f0xfc_f32;
            a1->f0x0_f32 = v10;
            v1 = as_u32(v10);
        }
        a1->f0x6_8 = a1->f0x6_8 | 1;
    }
    return as_f32(v1);
}

int32_t sub_140b1d720(struct s_140b1d720_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x648541a7);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

void *sub_140b1d7b0(uint32_t a1)
{
    struct s_140b1d7b0_32 *v1;
    struct s_140b1d7b0_33 *v2;
    uint8_t v3;
    struct s_140b1d7b0_34 *v4;
    uint32_t v5, v6, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21;
    uint64_t v7, v22, v24, v25;
    void *v10, *v14, *v23;
    uint128_t v11, v15;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = (struct s_140b1d7b0_32 *)sub_144edb7b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140b1d7b0_33 *)sub_145451dc0(v1);
        v3 = v2->f0x450_8;
        if (__builtin_expect(!!((v3 & 0x10) == 0), 0)) {
            v4 = (struct s_140b1d7b0_34 *)sub_140a404f0(v2->f0x344_32);
            if (v4 == NULL) goto L_b5;
        } else {
            if ((v3 & 8) != 0) goto L_b5;
            v4 = ((struct s_140006c10_32 *)(((char *)((void *)v2)) + 584));
        }
        v5 = v4->f0xc_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (uint32_t)sub_1435097b0(v5);
            v7 = v6 != -1 ? (uint64_t)(v6 & 0xf) * 56 + ((uint64_t)(v6 >> 4) * 912 + *(uint64_u *)&g_1487659c8) + 16 : 0;
            if (v6 != -1) {
                return (void *)(v7 + 8);
            }
        }
    L_b5:
        v8 = v1->f0x1808_32;
        if (v8 != 0) {
            v9 = *(uint32_u *)&g_1487659c0;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1487659c8;
                v11 = (uint8_t)v8 & 0x7f;
                v12 = v8 >> 7;
                for (;;) {
                    v13 = v12 & (v9 - 1);
                    v14 = ((char *)(v10)) + (uint64_t)v13 * 912;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 56) == v8) {
                                v19 = (v13 << 4) | v18;
                                if (v19 == -1) goto break_b13;
                                v7 = v19 != -1 ? (uint64_t)(v18 & 0xf) * 56 + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 912) + 16 : 0;
                                return (void *)(v7 + 8);
                            }
                            v20 = (v17 - 1) & v17;
                            v17 = v20;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        }
    }
break_b13:
    local_34 = 0x34ddc967;
    sub_140b1db80(((struct s_1400155c0_1 *)(local_30)), &local_34);
    v21 = *(uint32_u *)&local_30[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_30[16] != 0), 0)) {
        v22 = v21 & 0xf;
        v23 = *(ptr_u *)local_30;
        v24 = v21 >> 4;
        v25 = v22 * 56 + (v24 * 912 + (uint64_t)v23);
        *(uint32_u *)(v25 + 16) = 0x34ddc967;
        ((struct class_14641a5d8 *)((struct class_14641a5d8 *)(v25 + 24)))->ctor();
    } else {
        v24 = v21 >> 4;
        v22 = v21 & 0xf;
        v23 = *(ptr_u *)local_30;
    }
    return ((char *)(v23)) + v24 * 912 + v22 * 56 + 24;
}

int8_t sub_140b1d980(struct s_140b1d980_0 *a1, struct s_140b1d980_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_140b1d980_32 *v2;
    uint64_t v5, v6, v8;
    uint128_t v11, v13, v14, v15, v16;
    struct s_140b1d980_33 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72580(v1) == 0 || a2->f0x30_8 != 3 || ((a2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v2 = (struct s_140b1d980_32 *)sub_144edb7b0(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x1ce4_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_148766910)));
        v4 = v3 & 0x3fffff;
        if (__builtin_expect(!!(v4 > 1), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            return 0;
        }
        v5 = (uint64_t)v4 * 24;
        v6 = v5 + (uint64_t)g_148765994;
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            return 0;
        }
        if (__builtin_expect(!!(v7 == -1 || v7 > *(uint32_u *)&g_14abbef40), 0)) {
            v8 = v5 + (uint64_t)g_148765990;
            v9 = *(uint32_u *)v8;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            if (v9 != v3) {
                return 0;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_148766910)));
            if (v3 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                return 0;
            }
            v10 = *(uint32_u *)v6;
            if (v10 != -1) {
                if (v10 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                    return 0;
                }
                if (v10 <= *(uint32_u *)&g_14abbef40) goto L_b22;
            }
            if (*(uint32_u *)v8 != v3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1402b5e20)(v10,   &v11);
            if (!(as_f32((uint32_t)v11) > 0.0f)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                return 0;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            v12 = (struct s_140b1d980_33 *)sub_144fa1860(a1->f0x9c_32);
            if (v12 == NULL) {
                return 0;
            }
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v13 = v_fsub32x4(local_58, local_68);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v12->f0xe40_32 >> 23) & 1) {
                v16 = u128(0x4310000043100000, 0x4310000043100000);
            } else {
                v16 = u128(0x4120000041200000, 0x4120000041200000);
            }
            *(uint32_u *)a4 = v11;
            return ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ a3;
        }
    L_b22:
        *(uint32_u *)v6 = 0;
        *(uint64_u *)(g_148765988 + v5) = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
    }
    return 0;
}

void sub_140b1db80(struct s_140b1db80_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v43, v46, v53, v55, v58, v59, v68;
    void *v2, *v9, *v24, *v38, *v40, *v48, *v49, *v50, *v51, *v52, *v54, *v56, *v57, *v60, *v63, *v66,
        *v67;
    uint8_t v7;
    uint128_t v10, v45;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v44, v47, v61, v62, v64, v65, v69,
        v70, v71, v72;

    for (;;) {
        v1 = *(uint32_u *)&g_1487659c0;
        v2 = *(ptr_u *)&g_1487659c8;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 56) != v6) goto continue_140b1dc39;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 912 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b52;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b52:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_140b1dc39:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_1487659c4;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                *(uint32_u *)&g_1487659c4 = *(uint32_u *)&g_1487659c4 + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_1487659c8;
                v25 = *(uint32_u *)&g_1487659c0 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 912 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 912;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_1487659c8 = v36;
        *(uint32_u *)&g_1487659c0 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 912;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = (uint64_t)v38 + 16 + v39 * 56;
                    v42 = *(uint32_u *)v41;
                    v43 = (*(uint32_u *)&g_1487659c0 - 1) & (v42 >> 7);
                    do {
                        v44 = *(uint64_u *)&g_1487659c8 + (uint64_t)v43 * 912;
                        v45 = *(uint128_t *)v44;
                        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        if (v46 == 0) goto continue_b41;
                        v47 = ctz32(v46);
                        *(uint8_t *)(v44 + v47) = (uint8_t)v42 & 0x7f;
                        v48 = (void *)(v44 + v47 * 56);
                        *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)v41;
                        *(ptr_u *)(((char *)(v48)) + 24) = (void *)&g_14641a5d8;
                        *(uint32_u *)(((char *)(v48)) + 32) = *(uint32_u *)(v41 + 16);
                        *(uint32_u *)(((char *)(v48)) + 36) = *(uint32_u *)(v41 + 20);
                        v49 = (void *)(v41 + 24);
                        *(uint64_u *)(((char *)(v48)) + 40) = *(uint64_u *)v49;
                        v50 = (void *)(v41 + 32);
                        *(uint32_u *)(((char *)(v48)) + 48) = *(uint32_u *)v50;
                        *(uint64_u *)v49 = 0;
                        *(uint32_u *)v50 = 0;
                        v51 = ((char *)(v48)) + 56;
                        *(uint128_u *)v51 = 0;
                        v52 = (void *)(v41 + 44);
                        v53 = *(uint32_u *)v52;
                        v54 = (void *)(v41 + 40);
                        v55 = *(uint32_u *)v54;
                        if (((v55 != 0) | (v53 == 0)) != 1) {
                            v56 = (void *)sub_144d9c140(8, ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4));
                            v57 = ((char *)(v48)) + 64;
                            *(ptr_u *)v57 = v56;
                            if (v56 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v51 = v53;
                            v58 = *(uint32_u *)v52;
                            if (v58 == 0) {
                                v59 = 0;
                            } else {
                                v60 = *(ptr_u *)(v41 + 48);
                                v61 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 4);
                                v62 = 0;
                                do {
                                    v63 = ((char *)(v56)) + v62;
                                    if (v63 != NULL) {
                                        *(ptr_u *)v63 = (void *)&g_1462feb60;
                                        v64 = (uint64_t)v60 + 8 + v62;
                                        v65 = *(uint64_u *)(v64 + 6);
                                        *(uint64_u *)(((char *)(v63)) + 8) = *(uint64_u *)v64;
                                        *(uint64_u *)(((char *)(v63)) + 14) = v65;
                                    }
                                    v62 = v62 + 24;
                                } while (v61 != v62);
                                do {
                                    VCALL(v60, 0)(v60, 0);
                                    v60 = ((char *)(v60)) + 24;
                                    v61 = v61 - 24;
                                } while (v61 != 0);
                                v59 = *(uint32_u *)v52;
                                v56 = *(ptr_u *)v57;
                            }
                            *(uint32_u *)v51 = *(uint32_u *)v54;
                            *(uint32_u *)v54 = 0;
                            *(uint32_u *)(((char *)(v48)) + 60) = v59;
                            *(uint32_u *)v52 = 0;
                            if (v56 != NULL) {
                                sub_144d9c130(((uint64_t)(v56)));
                            }
                        } else {
                            *(uint32_u *)v51 = v55;
                            *(uint32_u *)(((char *)(v48)) + 60) = v53;
                            *(uint32_u *)v52 = 0;
                        }
                        v66 = ((char *)(v48)) + 64;
                        *(uint64_u *)v66 = 0;
                        v67 = (void *)(v41 + 48);
                        *(uint64_u *)v66 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = 0;
                        *(uint32_u *)v54 = 0;
                        *(uint8_t *)v40 = 128;
                        *(ptr_u *)(v41 + 8) = (void *)&g_14641a5d8;
                        v68 = *(uint32_u *)v52;
                        if (v68 != 0) {
                            v69 = 0;
                            v70 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 4);
                            do {
                                VCALL(v69, 0)(v69, 0);
                                v69 = v69 + 24;
                                v70 = v70 - 24;
                            } while (v70 != 0);
                            v71 = *(uint64_u *)v67;
                            *(uint32_u *)v52 = 0;
                            if (v71 != 0) {
                                sub_144d9c130(v71);
                            }
                        }
                        *(uint32_u *)v54 = 0;
                        *(uint64_u *)v67 = 0;
                        if (*(uint16_u *)(v41 + 34) == 0) goto continue_b41;
                        v72 = *(uint64_u *)v49;
                        if (v72 != 0) {
                            sub_144d9c130(v72);
                        }
                    continue_b41:
                        v43 = (v43 + 1) & (*(uint32_u *)&g_1487659c0 - 1);
                    } while ((uint16_t)v46 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 912;
            } while ((uint64_t)v38 != (uint64_t)v4 * 912 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}
