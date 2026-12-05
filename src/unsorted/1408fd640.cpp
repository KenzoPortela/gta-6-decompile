#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408fd640.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140321750.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1408fcdf0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140b9cf40.h"
#include "unsorted/141172ea0.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f91750.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/145416810.h"
#include "unsorted/145416880.h"
#include "unsorted/145416890.h"
#include "unsorted/145456fd0.h"

void sub_1408fd640(struct s_1408fd640_0 *a1, struct s_1408fd640_1 *a2, void *a3)
{
    uint32_t v1, v5, v6, v8, v11, v12;
    uint64_t v2, v4, v7, v9, v14, v16;
    struct s_1408fd640_33 *v3;
    uint128_t v10, v15;
    void *v13;
    struct s_1408fd640_32 *v17;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x2c0_32;
    local_90 = (uint64_t)a3;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a1->f0x598_64;
    v8 = a1->f0x4e0_32;
    if (__builtin_expect(!!((int8_t)a1->f0xb72_8 > -1), 0)) {
        if ((((v8 & 0xfffffffe) == 2) & ((int8_t)v7 < 0)) != 0) {
            local_88 = 0;
            v9 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
            sub_1408fd940(a2, a1->f0x110_16, v7, v9, ((uint64_t)(&local_88)), 0, v4, v8);
            sub_1408fddf0(a2, ((struct s_1400016d0_33 *)(local_90))); return;
        }
        if (((v4 == 0) | (v8 != 2)) == 0) {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 720);
            v11 = a1->f0x2dc_32;
            v12 = 2;
        } else {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            v12 = v8;
            v11 = a1->f0x52c_32;
        }
    } else if ((uint8_t)sub_1408fd910(((struct class_1463fbe50 *)(a1))) != 0) {
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 880);
        v12 = 3;
        v11 = a1->f0x37c_32;
    } else {
        v13 = ((char *)((void *)a1)) + 896;
        v14 = sub_145416890(((struct s_1408fd100_0 *)(v13)));
        if (__builtin_expect(!!(((v4 == 0) | (v8 != 2)) == 0), 0)) {
            if ((uint8_t)v14 == 0) {
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 720);
                v11 = a1->f0x2dc_32;
            } else {
                sub_145416880(v13, &local_78);
                v10 = local_78;
                v11 = (uint32_t)as_u128(atan2f(a1->f0x384_32, a1->f0x394_32));
                v7 = v7 & 0xffffffffffffff7f;
            }
            v12 = 2;
        } else if ((uint8_t)v14 == 0) {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            v12 = v8;
            v11 = a1->f0x52c_32;
        } else {
            sub_1408fd100(((struct s_1408fd100_0 *)(v13)), &local_78);
            v10 = local_78;
            ((__regs_t (*)(FD_ANYARGS))sub_1408fd270)(v13,   &v15);
            v7 = v7 & 0xffffffffffffff7f;
            v12 = v8;
            v11 = v15;
        }
    }
    local_88 = v10;
    v16 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    sub_1408fd940(a2, a1->f0x110_16, v7, v16, ((uint64_t)(&local_88)), v11, v4, v12);
    if (__builtin_expect(!!((int8_t)v7 < 0), 0)) {
        v17 = (struct s_1408fd640_32 *)local_90;
        a2->f0x38_32 = (uint32_t)sub_1411736d0(((struct class_1463e5de0 *)(v17->f0x20_64)), v17->f0x9c_32);
    }
    return;
}

int8_t sub_1408fd910(struct class_1463fbe50 *a1)
{
    struct s_1408fd910_32 *v1;
    uint8_t v2;

    v1 = (struct s_1408fd910_32 *)((struct class_1463fbe50 *)(a1))->vf67(0);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x58_8 & 0x10) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

struct s_1408fd940_0 *sub_1408fd940(struct s_1408fd940_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v3, v5, v7, v10, v11;
    struct s_1408fd940_34 *v4;
    struct s_1408fd940_32 *v6;
    uint8_t v8;
    struct s_1408fd940_33 *v9;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a6;
    v4 = (struct s_1408fd940_34 *)a7;
    a1->f0x0_16 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = 0x1ffff;
    if (a4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = (uint32_t)((a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    a1->f0x10_32 = v5;
    a1->f0x14_32 = 0x1ffff;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v8 = v4->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    } else {
        v11 = 0x1ffff;
    }
    a1->f0x14_32 = v11;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v1;
    a1->f0x30_32 = v3;
    a1->f0x34_32 = v2;
    a1->f0x38_32 = 0x7f7fffff;
    return a1;
}

struct s_1408fda20_0 *sub_1408fda20(struct s_1408fda20_0 *a1, struct s_1408fda20_1 *a2)
{
    int32_t v1, v3, v6, v15, v18;
    struct s_1408fda20_34 *v2;
    uint8_t v4, v7, v8, v16, v19, v20, v22;
    struct s_1408fda20_35 *v5;
    uint128_t v9, v10, v12, v21, v23, v24;
    uint64_t v11, v13;
    struct s_1408fda20_32 *v14;
    struct s_1408fda20_33 *v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_145416810(a1);
    v1 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (!(v1 != 3)) {
                if ((int8_t)a2->f0x8_8 > -1) goto L_1408fdd08;
                sub_1404f8150(a2, ((struct s_1401a1ca0_37 *)(&local_c8)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) == 0) {
                    ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a2,   &v9);
                    if (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) && !f32_unordered(as_f32((uint32_t)v9), 0.0f)) {
                        return a1;
                    }
                }
                ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a2,   &v10);
                sub_1404f8150(a2, ((struct s_1401a1ca0_37 *)(&local_58)));
                local_78 = local_58;
                sub_140b9d040(a1, &local_78, v10);
                a1->f0x84_16 = 0;
                v8 = (a1->f0x86_8 & 0xfa) | 4;
            } else {
                if (v1 != 2) {
                    return a1;
                }
                v2 = (struct s_1408fda20_34 *)sub_140b961e0(a2->f0x14_32);
                if (v2 == NULL) goto L_1408fdd08;
                v3 = a2->f0x30_32;
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                sub_140b9d040(a1, &local_88, v3);
                v4 = v2->f0x30_8;
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                a1->f0x80_32 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                v7 = a1->f0x86_8;
                a1->f0x86_8 = v7 | 1;
                if (__builtin_expect(!!((int8_t)a2->f0x8_8 >= 0), 1)) {
                    a1->f0x84_16 = 1;
                    return a1;
                }
                a1->f0x84_16 = 0;
                v8 = v7 | 5;
            }
            a1->f0x86_8 = v8;
            sub_1408fddd0(a2->f0x38_32, ((char *)((void *)a1)) + 136);
            return a1;
        }
        v11 = ((uint64_t)(sub_144f91750(a2->f0x10_32)));
        if (v11 != 0) {
            v12 = sub_145456fd0(*(uint32_u *)(v11 + 12));
            if (__builtin_expect(!!(*(int8_t *)(v11 + 93) < 0), 0)) {
                sub_1433dd9e0(((struct s_140090fb0_0 *)(v11)), ((struct s_1401a1ca0_37 *)(local_38)));
                v13 = (uint64_t)local_38;
            } else {
                v13 = v11;
            }
            local_a8 = *(uint128_t *)v13;
            sub_140b9d040(a1, &local_a8, v12);
            v14 = (struct s_1408fda20_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v11 + 28), *(uint64_u *)(v11 + 32));
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = 0x1ffff;
            } else {
                v16 = v14->f0x30_8;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                v14 = (struct s_1408fda20_32 *)(uint64_t)v18;
            }
            a1->f0x80_32 = v15;
            a1->f0x84_16 = 1;
            v19 = a1->f0x86_8 | 1;
            a1->f0x86_8 = v19;
            v20 = v19 & 0xfd;
            a1->f0x86_8 = v20 | ((uint8_t)(*(uint32_u *)(v11 + 88) >> 28) & 2);
            return a1;
        }
    } else {
        v11 = ((uint64_t)(sub_144f91750(a2->f0x10_32)));
        if (__builtin_expect(!!(v11 != 0), 1)) {
            ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v11,   &v21);
            sub_144f92060(v11, ((struct s_1401a1ca0_37 *)(&local_48)));
            local_98 = local_48;
            sub_140b9d040(a1, &local_98, v21);
            a1->f0x84_16 = 1;
            v22 = a1->f0x86_8;
            a1->f0x86_8 = v22 & 0xfe;
            v20 = v22 & 0xfc;
            a1->f0x86_8 = v20 | ((uint8_t)(*(uint32_u *)(v11 + 88) >> 28) & 2);
            return a1;
        }
    }
L_1408fdd08:
    sub_1404f8150(a2, ((struct s_1401a1ca0_37 *)(&local_c8)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) == 0), 0)) {
        ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a2,   &v23);
        if (!f32_lessgreater(as_f32((uint32_t)v23), 0.0f) && !f32_unordered(as_f32((uint32_t)v23), 0.0f)) {
            return a1;
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a2,   &v24);
    sub_1404f8150(a2, ((struct s_1401a1ca0_37 *)(&local_68)));
    local_b8 = local_68;
    sub_140b9d040(a1, &local_b8, v24);
    a1->f0x84_16 = 1;
    a1->f0x86_8 = a1->f0x86_8 & 0xfe;
    return a1;
}

void sub_1408fddd0(float a1, void *a2)
{
    if (a1 != 3.4028235e38f) {
        *(float_u *)a2 = a1;
    }
    return;
}

void sub_1408fddf0(struct s_1408fddf0_0 *a1, struct s_1408fddf0_1 *a2)
{
    float v1, v19;
    void *v2, *v9, *v10;
    uint128_t v3, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1408fddf0_32 *v6;
    uint128_t local_48;
    uint128_t local_38;

    if ((int8_t)a1->f0x8_8 > -1) {
        return;
    }
    v1 = as_f32((uint32_t)sub_1411736d0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32));
    a1->f0x38_f32 = v1;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = local_38;
    a1->f0x28_f32 = a1->f0x28_f32 - v1;
    v3 = atan2f(a2->f0x44_32, a2->f0x54_32);
    a1->f0x30_32 = v3;
    v4 = a1->f0x14_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            v11 = *(uint128_t *)(((char *)(v10)) + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), *(uint128_u *)v2);
            v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)(v10)) + 64)), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)(v10)) + 80)), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)(v10)) + 96)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
            *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v3) - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(((char *)(v10)) + 68), *(uint32_u *)(((char *)(v10)) + 84))));
            a1->f0x30_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), insert128(v3, as_u32(v19), 0, 32), insert128(v3, as_u32(v19 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v19 + -6.2831855f), 0, 32));
        }
    }
    return;
}
