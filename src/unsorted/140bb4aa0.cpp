#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb4aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/14006ba10.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400b1370.h"
#include "unsorted/1400f11b0.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/140165f30.h"
#include "unsorted/140489030.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f80cf0.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fd0040.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/145318280.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455ceaa0.h"

void sub_140bb4aa0(struct s_140bb4aa0_0 *a1)
{
    struct s_140bb4aa0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v21, v27;
    void *v7, *v11, *v25;
    uint128_t v8, v12, v23, v26;
    struct s_140bb4aa0_34 *v17;
    struct s_140bb4aa0_35 *v18;
    float v19, v20, v24;
    uint64_t v22;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140bb4aa0_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140bb4b46;
                v16 = (v10 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    return;
                }
                v17 = ((struct s_140014c20_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3))));
                if (v17 == NULL) {
                    return;
                }
                v18 = (struct s_140bb4aa0_35 *)sub_140bb4dc0(a1);
                if (v18 == NULL) {
                    return;
                }
                if ((uint8_t)sub_144fd0040(a1, v18->f0x30_32) != 0) {
                    v19 = v18->f0x10_f32;
                    VCALL(v18, 1)(v18, &local_3c, &local_40);
                    v20 = as_f32(local_3c);
                    if (__builtin_expect(!!(v19 != v20), 0)) {
                        VCALL(v18, 11)(v18, local_40, v20);
                    }
                }
                v21 = a1->f0x9c_32;
                if (__builtin_expect(!!(sub_144e72cf0(v21) == 0), 0)) {
                    v22 = sub_14528e7f0(v21);
                    v23 = v17->f0x8_32;
                    if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
                        v24 = v18->f0x8_f32;
                        v25 = (void *)v18->f0x0_64;
                        v26 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
                    } else {
                        v25 = (void *)v18->f0x0_64;
                        v26 = 0;
                    }
                } else {
                    v25 = (void *)v18->f0x0_64;
                    v26 = 0x3f800000;
                    v23 = v17->f0x8_32;
                }
                ((fn_t)*(uint64_u *)(((char *)(v25)) + 72))(v18, v26, v23, 1);
                sub_140bb4f10(a1);
                return;
            continue_140bb4b46:
                v27 = (v14 - 1) & v14;
                v14 = v27;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void class_146544e10::vf1(void *a2, uint64_t a3)
{
    sub_140bb4d00(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, ((struct s_1400b1370_33 *)(this->f0x20_64)), a2, a3);
    return;
}

float class_146544e10::vf9(uint64_t a2, uint128_t a3)
{
    uint128_t xmm1;
    float v1;

    this->vt->vf7__purecall(this, xmm1);
    v1 = f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3));
    this->f0x50_f32 = v1;
    return v1;
}

uint128_t class_146544e10::vf7(uint128_t a2)
{
    uint128_t v1;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    this->f0xc_32 = v1;
    return v1;
}

uint128_t sub_140bb4d00(struct s_144e25680_0 *a1, uint32_t a2, struct s_140bb4d00_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v5;
    float v4, v6, v7;

    v1 = (void *)a5;
    *(uint32_u *)a4 = a3->f0x30_32;
    *(uint32_u *)v1 = a3->f0x34_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 16))) & 7) != 0) {
        *(float_u *)a4 = 0.017453292f * *(float_u *)a4;
        *(float_u *)v1 = 0.017453292f * *(float_u *)v1;
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_145318280)(a1, a2,   &v3);
    if ((uint8_t)v2 != 0) {
        sub_1405d4340(a1, a2, v1, a4);
        v4 = *(float_u *)v1;
        v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = f32_max_x86(as_f32((uint32_t)v5), v4);
        v7 = *(float_u *)a4;
        if (v6 > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
            return sub_144e9ec20(v1, a4);
        }
        v3 = insert128(v5, as_u32(v6), 0, 32);
    }
    return v3;
}

void *sub_140bb4dc0(struct s_140bb4dc0_0 *a1)
{
    struct s_140bb4dc0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v23;
    void *v7, *v11, *v18, *v22;
    uint128_t v8, v12;
    uint64_t v17;
    struct s_140bb4dc0_34 *v19;
    struct s_1400746e0_0 *v20;
    struct s_1400f12f0_0 *v21;
    uint32_t local_14;

    v1 = (struct s_140bb4dc0_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140bb4e5d;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                v17 = v16 >> 4;
                v18 = ((char *)(v7)) + v17 * 144;
                v19 = ((struct s_140006c10_32 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v18)) + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return NULL;
                }
                local_14 = 0xffffffff;
                if (v19->f0xc_32 == 0) {
                    return NULL;
                }
                v20 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v17, v3, v18);
                if ((uint8_t)sub_1400746e0(v20, v19->f0xc_32, &local_14) == 0) {
                    return NULL;
                }
                v21 = (struct s_1400f12f0_0 *)sub_144fcff50(a1->f0x9c_32);
                if (v21 == NULL) {
                    return NULL;
                }
                v22 = (void *)sub_1400f12f0(v21, local_14);
                return v22;
            continue_140bb4e5d:
                v23 = (v14 - 1) & v14;
                v14 = v23;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return NULL;
}

void sub_140bb4f10(struct s_140bb4f10_0 *a1)
{
    struct s_140bb4f10_32 *v1;
    struct s_140bb4f10_33 *v2;
    uint32_t v3, v14, v19;
    struct s_140bb4f10_34 *v4;
    float v5;
    struct s_140bb4f10_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v15, v16, v17, v18, v20;
    uint16_t v11, v12;

    v1 = (struct s_140bb4f10_32 *)sub_144da0df0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x28_8 & 6) != 0) {
        return;
    }
    v2 = (struct s_140bb4f10_33 *)sub_144f80cf0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140bb4f10_34 *)sub_144e25990(v3);
    v5 = v2->f0x8_f32;
    v6 = (struct s_140bb4f10_35 *)v4->f0x18_64;
    if (0.0f > v5) {
        v7 = 8224;
    } else if (0.95f > f32_min_x86(1.0f, v5)) {
        v7 = 8224;
    } else {
        v7 = (uint8_t)sub_14528e7f0(v3) == 0 ? (uint64_t)0 : 8224;
    }
    v8 = sub_144e25cf0(v6, v2->f0x30_32);
    if ((uint16_t)v8 == 0xffff) {
        v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
        return;
    }
    v9 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v6->f0x170_64)), (uint16_t)v8) << 2;
    v10 = (int64_t)(int16_t)v8 * 112 + *(uint64_u *)(v6->f0x1a8_64 + 32);
    v11 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_1466c7130 + v9) << 1) + 26);
    v12 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_146161460 + v9) << 1) + 26);
    if (v11 >= v12) {
        v13 = v11;
    } else {
        v13 = v11;
        for (;;) {
            if ((uint16_t)VCALL(v6, 129)(v6, (uint32_t)v13)   != 0xffff) break;
            v14 = (uint32_t)v13 + 1;
            if (v12 == (uint16_t)v14) {
                v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
                return;
            }
            v13 = v14;
        }
    }
    if ((uint16_t)v13 >= v12) {
        v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
        return;
    }
    for (;;) {
        v15 = (uint32_t)v13;
        v16 = VCALL(v6, 129)(v6, v15);
        v17 = (sub_1455ceaa0(((struct s_140038650_32 *)(v6->f0x8_64)), (uint16_t)v16) & 0xffffffffffffdfdf) | v7;
        v18 = VCALL(v6, 129)(v6, v15);
        sub_1454b6460(((struct s_140038650_32 *)(v6->f0x8_64)), (uint16_t)v18, v17);
        do {
            v19 = v13 + 1;
            if ((uint16_t)v19 >= v12) {
                v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
                return;
            }
            v20 = VCALL(v6, 129)(v6, v19);
            v13 = (uint32_t)v13 + 1;
        } while ((uint16_t)v20 == 0xffff);
    }
}
