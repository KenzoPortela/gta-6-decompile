#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14102a910.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100720.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140253860.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1406259c0.h"
#include "unsorted/140784170.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140c3e650.h"
#include "unsorted/141244e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/14516b7d0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14535f0e0.h"
#include "unsorted/145412000.h"
#include "unsorted/1454121a0.h"
#include "unsorted/145412610.h"
#include "unsorted/1454e7a80.h"
#include "unsorted/1454e7b60.h"

void sub_14102a910(struct s_14102a930_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 2112) = *(uint128_t *)a2;
    sub_14102a930(a1); return;
}

void sub_14102a930(struct s_14102a930_0 *a1)
{
    struct class_1466d2670 *v1, *v2, *v3, *v9, *v16, *v18;
    float v4, v10, v14;
    uint128_t v5, v7, v13, v15, v19;
    uint64_t v6, v8, v11, v12, v20;
    uint32_t v17;
    void *v21;
    uint8_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct class_1466d2670 *)a1->f0x800_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1466d2670 *)sub_144f97130(176);
        ((struct class_1466d2670 *)(v1))->ctor();
        v1->vt->vf1(v1);
        v2 = (struct class_1466d2670 *)a1->f0x800_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->vt->vf2(v2);
        }
        a1->f0x800_64 = (uint64_t)v1;
    }
    ((struct class_1466d2670 *)(v1))->sub_14102ac00(((struct s_1400016d0_33 *)(a1->f0x838_64)));
    if (__builtin_expect(!!(a1->f0x838_64 != 0), 0)) {
        v3 = (struct class_1466d2670 *)a1->f0x800_64;
        sub_140625a50(v3, local_c8);
        v4 = *(float_u *)local_c8;
        if (v4 == 0.15f) goto L_14102a9a5;
        local_d8 = a1->f0x854_8;
        v5 = u128(0x3f800000459c4000, 0x3e19999a3e19999a);
        v6 = (uint64_t)local_38;
        v7 = u128(0x3f8000003f800000, 0x41c8000041c80000);
        v8 = (uint64_t)local_48;
    } else {
        if (__builtin_expect(!!(a1->f0x854_8 != 1), 0)) {
            v9 = (struct class_1466d2670 *)a1->f0x800_64;
            sub_140625a50(v9, local_c8);
            v10 = *(float_u *)local_c8;
            if (v10 == 0.4f) goto L_14102a9a5;
            local_d8 = 0;
            local_78 = u128(0x3f800000459c4000, 0x3ecccccd3ecccccd);
            local_88 = u128(0x3f8000003f800000, 0x41c8000041c80000);
            v11 = (uint64_t)&local_88;
            v12 = (uint64_t)&local_78;
            v13 = 0x40000000;
            ((struct class_1466d2670 *)(v9))->sub_14102c0d0(((void *)(v11)), ((void *)(v12)), v13, local_d8);
            goto L_14102a9a5;
        }
        v3 = (struct class_1466d2670 *)a1->f0x800_64;
        sub_140625a50(v3, local_c8);
        v14 = *(float_u *)local_c8;
        if (v14 == 0.3f) goto L_14102a9a5;
        local_d8 = 1;
        v5 = u128(0x3f800000459c4000, 0x3e99999a3e99999a);
        v6 = (uint64_t)local_58;
        v7 = u128(0x3f8000003f800000, 0x41c8000041c80000);
        v8 = (uint64_t)local_68;
    }
    *(uint128_t *)v6 = v5;
    *(uint128_t *)v8 = v7;
    v15 = 0x3f800000;
    ((struct class_1466d2670 *)(v3))->sub_14102c0d0(((void *)(v8)), ((void *)(v6)), v15, local_d8);
L_14102a9a5:
    v16 = (struct class_1466d2670 *)a1->f0x800_64;
    if (v16 != NULL) {
        *(uint128_t *)local_c8 = 0;
        local_98 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2112), 4, 5, 6, 3);
        sub_1408d2500(((void *)(v16->f0x98_64)), &local_b8, ((struct s_140006c10_32 *)(&local_98)));
        sub_1408d2c60(v16, ((struct s_140014c20_0 *)(local_c8)), ((struct s_1400044d0_32 *)(&local_b8)));
        ((struct class_1466d2670 *)(v16))->sub_14102b310(local_c8);
        if ((a1->f0x854_8 & 1) != 0) {
            v17 = 0x3f800000;
        } else {
            v17 = 0x40000000;
        }
        v18 = (struct class_1466d2670 *)a1->f0x800_64;
        if (__builtin_expect(!!(a1->f0x838_64 != 0), 0)) {
            v17 = 0x3f800000;
        }
        v18->f0xa0_32 = v17;
        v19 = local_b8;
        local_a8 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 2, 2, 2), u128(0xbf59999abf59999a, 0xbf59999abf59999a));
        ((struct class_1466d2670 *)(v18))->sub_14102ac10(&local_a8);
    }
    v20 = 0;
    do {
        v21 = ((char *)((void *)a1)) + v20;
        *(uint128_t *)v21 = 0;
        *(uint32_u *)(((char *)(v21)) + 16) = 0;
        v20 = v20 + 32;
    } while (v20 != 2048);
    a1->f0x854_16 = 0;
    a1->f0x850_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2072) = v256(0, 0, 0, 0);
    return;
}

void class_1466d2670::sub_14102ac00(struct s_1400016d0_33 *a2)
{
    sub_145302dc0(((char *)((void *)this)) + 152, a2); return;
}

void class_1466d2670::sub_14102ac10(void *a2)
{
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    local_39 = 0;
    local_28 = *(uint128_t *)a2;
    this->sub_14102b700(((uint64_t)(&local_28)));
    local_38 = *(uint128_t *)a2;
    this->sub_14102ada0(&local_39, ((uint64_t)(&local_38)));
    sub_1454e7a80(((void *)(this->f0x50_64)), this->f0x58_16, &local_39);
    if (local_39 != 1) {
        return;
    }
    this->sub_1454e7b60(); return;
}

uint128_t sub_14102ac80(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a3 = v1;
    return v1;
}

int32_t class_1466d2670::sub_14102aca0(void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c0;
    uint8_t local_b0[20];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = *(uint128_t *)a2;
    local_e8 = v1;
    v2 = sub_1408d5df0(this, &local_e8);
    v3 = *(uint32_u *)(this->f0x50_64 + (uint64_t)(uint32_t)v2 * 24 + 16);
    ((struct class_1466d2658 *)((struct class_1466d2658 *)local_98))->ctor(0x5000000000000006, v3, 2.0f);
    ((struct class_1466d2660 *)((struct class_1466d2660 *)local_b0))->ctor();
    ((struct class_14655e130 *)((struct class_14655e130 *)&local_c0))->ctor(0xffffffff);
    local_d8 = v1;
    local_c0 = (uint64_t)&g_1466d2b28;
    sub_1408d4ab0(((struct s_140064f50_2 *)(local_78)), ((uint64_t)(local_98)), ((uint64_t)(&local_c0)), ((uint64_t)(local_98)), ((uint64_t)(&local_d8)));
    sub_1454121a0(this, local_ec, ((struct s_140003ab0_36 *)(local_78)), ((uint64_t)(local_b0)));
    return *(uint32_u *)&local_b0[16];
}

struct class_1466d2660 *class_1466d2660::ctor()
{
    this->vt = ((struct class_1466d2660_vtbl *)((void *)&g_1466d2660));
    this->f0x8_64 = 8;
    this->f0x10_32 = 0;
    return this;
}

void class_1466d2670::sub_14102ada0(void *a2, uint64_t a3)
{
    int32_t v1, v7, v8, v22;
    uint32_t v2, v4, v5, v10;
    uint64_t v3, v6, v11, v12, v14, v16, v17, v18, v20, v21;
    void *v9, *v13, *v15, *v19;
    uint8_t local_178[48];
    uint8_t local_144[260];

    v1 = this->f0x88_32;
    *(uint64_u *)&local_178[40] = a3;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)this + ((uint64_t)v2 << 2) + 96;
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b4;
        if ((uint32_t)sub_140b8fe70(v4, 8) == 0) goto continue_b4;
        *(uint8_t *)a2 = 1;
        *(uint32_u *)&local_144[256] = 0;
        v5 = *(uint32_u *)v3;
        v6 = sub_14102af50(((struct s_1401004e0_33 *)(local_144)), v5);
        v7 = this->f0x88_32;
        this->f0x88_32 = v7 - 1;
        *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 2) + 96) = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v7 << 2) + 92);
        v8 = *(uint32_u *)&local_144[256];
        if (v8 >= 1) {
            v9 = (void *)this->f0x50_64;
            v10 = *(uint32_u *)&g_14abbef40;
            v11 = (int64_t)v8 << 4;
            if ((uint32_t)v6 != 0) {
                v12 = 0;
                do {
                    v13 = ((char *)(v9)) + (uint64_t)*(uint32_u *)(local_178 + v12 + 52) * 24;
                    v14 = *(uint64_u *)v13;
                    if ((v14 & 0x4000000000000000) != 0 && *(uint32_u *)(((char *)(v13)) + 12) == v5) {
                        v15 = *(ptr_u *)&local_178[40];
                        v16 = v14 & 0x9ffffffffffffffd;
                        *(uint64_u *)v13 = v16;
                        *(uint32_u *)(((char *)(v13)) + 8) = v10;
                        *(uint32_u *)(((char *)(v13)) + 16) = *(uint32_u *)v15;
                        *(uint64_u *)v13 = v16 | 0x3000000000000000;
                    }
                    v12 = v12 + 16;
                } while (v11 != v12);
            } else {
                v17 = 0;
                do {
                    v18 = (uint64_t)local_178 + v17;
                    v19 = ((char *)(v9)) + (uint64_t)*(uint32_u *)(v18 + 52) * 24;
                    v20 = *(uint64_u *)v19;
                    if ((v20 & 0x4000000000000000) == 0 || *(uint32_u *)(((char *)(v19)) + 12) != v5) goto continue_b15;
                    v21 = v20 & 0x9ffffffffffffffd;
                    *(uint64_u *)v19 = v21;
                    *(uint32_u *)(((char *)(v19)) + 8) = v10;
                    if (*(uint8_t *)(v18 + 60) == 1) {
                        v21 = v21 | 2;
                        *(uint64_u *)v19 = v21;
                    }
                    if (*(uint8_t *)(v18 + 61) == 1) {
                        v21 = v21 | 0x2000000000000000;
                        *(uint64_u *)v19 = v21;
                    }
                    if (*(uint8_t *)(v18 + 62) == 1) {
                        *(uint64_u *)v19 = v21 | 0x3000000000000000;
                    }
                    *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)(v18 + 56);
                continue_b15:
                    v17 = v17 + 16;
                } while (v11 != v17);
            }
        }
        v2 = v2 - 1;
    continue_b4:
        v22 = v2 + 1;
        v2 = v22;
    } while ((int32_t)v2 < (int32_t)this->f0x88_32);
    return;
}

int32_t sub_14102af50(struct s_14102af60_0 *a1, uint32_t a2)
{
    return sub_14102af60(a1, a2);
}

int32_t sub_14102af60(struct s_14102af60_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_14102af60_32 *v1;
    struct s_14102af60_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    void *v6;
    int32_t v7;
    uint64_t v8;

    v1 = ((struct s_14102af60_32 *)(*(ptr_u *)&g_1491f9060));
    if (v1->f0x28_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 32));
    } else if (v1->f0x548_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 1344));
    } else if (v1->f0xa68_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 2656));
    } else if (v1->f0xf88_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 3968));
    } else if (v1->f0x14a8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 5280));
    } else if (v1->f0x19c8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 6592));
    } else if (v1->f0x1ee8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 7904));
    } else if (v1->f0x2408_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 9216));
    } else if (v1->f0x2928_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x2920));
    } else if (v1->f0x2e48_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x2e40));
    } else if (v1->f0x3368_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x3360));
    } else if (v1->f0x3888_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x3880));
    } else if (v1->f0x3da8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x3da0));
    } else if (v1->f0x42c8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x42c0));
    } else if (v1->f0x47e8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x47e0));
    } else if (v1->f0x4d08_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x4d00));
    } else if (v1->f0x5228_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x5220));
    } else if (v1->f0x5748_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x5740));
    } else if (v1->f0x5c68_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x5c60));
    } else if (v1->f0x6188_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x6180));
    } else if (v1->f0x66a8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x66a0));
    } else if (v1->f0x6bc8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x6bc0));
    } else if (v1->f0x70e8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x70e0));
    } else if (v1->f0x7608_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x7600));
    } else if (v1->f0x7b28_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x7b20));
    } else if (v1->f0x8048_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8040));
    } else if (v1->f0x8568_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8560));
    } else if (v1->f0x8a88_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8a80));
    } else if (v1->f0x8fa8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8fa0));
    } else if (v1->f0x94c8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x94c0));
    } else if (v1->f0x99e8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x99e0));
    } else {
        if (v1->f0x9f08_32 != a2) {
            return 19;
        }
        rax = 19;
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x9f00));
    }
    v3 = v2->f0xcd_8;
    v4 = v3 == 5;
    v2->f0xcd_8 = v4 ? 6 : v3;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 0)) {
        return 21;
    }
    v5 = v2->f0x18_32;
    v6 = ((char *)((void *)v2)) + 208;
    if (v6 != a1) {
        v7 = v2->f0x1d0_32;
        a1->f0x100_32 = v7;
        if (v7 != 0) {
            v8 = 0;
            do {
                *(uint128_u *)(((char *)((void *)a1)) + v8) = *(uint128_u *)(((char *)(v6)) + v8);
                v8 = v8 + 16;
            } while ((uint64_t)((int64_t)v7 << 4) != v8);
        }
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

struct class_1466d2670 *class_1466d2670::sub_14102b310(void *a2)
{
    uint128_t v1, v3, v4, v5, v8, v32;
    void *v2, *v26;
    uint64_t v6, v7, v9, v11, v13, v14, v21, v25, v28;
    uint32_t v10, v12, v15, v17, v18, v19, v20, v22, v23, v24, v29, v30, v31;
    uint8_t v16, v27;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = ((char *)((void *)this)) + 48;
    v3 = *(uint128_t *)v2;
    v4 = v_ftosi_rtz32x4(*(uint128_u *)(((char *)((void *)this)) + 16));
    v5 = v_fdiv32x4(v3, v1);
    v6 = (uint32_t)((int32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v5))) % (int32_t)v4 + (uint32_t)v4) % (int32_t)v4);
    v7 = (uint32_t)((int32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)))) % (int32_t)(uint32_t)(v4 >> 32) + (uint32_t)(v4 >> 32)) % (int32_t)(uint32_t)(v4 >> 32));
    v8 = *(uint128_u *)a2;
    v9 = (uint32_t)((int32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)))) % (int32_t)(uint32_t)(v4 >> 64) + (uint32_t)(v4 >> 64)) % (int32_t)(uint32_t)(v4 >> 64));
    v10 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7)))) % (uint32_t)(v4 >> 96);
    if (__builtin_expect(!!((((int32_t)v4 < 1) | (v8 == 0)) == 0 && (int32_t)(uint32_t)(v4 >> 32) >= 1), 0)) {
        v11 = 0;
        do {
            v12 = (uint32_t)(v11 + v6) % (uint32_t)v4;
            if ((((int32_t)(uint32_t)(v4 >> 64) < 1) | ((int32_t)(uint32_t)(v4 >> 96) < 1)) != 0) goto continue_14102b689;
            v13 = 0;
            do {
                v14 = 0;
                for (;;) {
                    v15 = (uint32_t)(v14 + v9) % (uint32_t)(v4 >> 64);
                    v16 = (int32_t)(uint32_t)(v8 >> 64) > 0 ? (uint32_t)((int32_t)v14 < (int32_t)(uint32_t)(v8 >> 64)) : (uint32_t)((int32_t)((uint32_t)v14 - (uint32_t)(v4 >> 64)) >= (int32_t)(uint32_t)(v8 >> 64));
                    if (((uint8_t)((int32_t)(uint32_t)(v8 >> 32) > 0 ? (uint32_t)((int32_t)v13 < (int32_t)(uint32_t)(v8 >> 32)) : (uint32_t)((int32_t)((uint32_t)v13 - (uint32_t)(v4 >> 32)) >= (int32_t)(uint32_t)(v8 >> 32))) | (uint8_t)((int32_t)v8 > 0 ? (uint32_t)((int32_t)v11 < (int32_t)v8) : (uint32_t)((int32_t)((uint32_t)v11 - (uint32_t)v4) >= (int32_t)v8)) | v16) != 0) {
                        v17 = (uint32_t)(v13 + v7) % (uint32_t)(v4 >> 32);
                        if (v16 == 0) {
                            v18 = 0;
                            v19 = (uint32_t)(v4 >> 96);
                            for (;;) {
                                v20 = (v10 + v18) % (uint32_t)(v4 >> 96);
                                v21 = sub_145412610(this, v12, v17, v15, v20);
                                sub_14102b6e0(((struct s_14020bbd0_32 *)((uint64_t)(uint32_t)v21 * 24 + this->f0x50_64)));
                                if (v19 == 1) break;
                                v18 = v18 + 1;
                                v19 = v19 - 1;
                            }
                        } else {
                            v22 = 0;
                            v23 = (uint32_t)(v4 >> 96);
                            for (;;) {
                                v24 = (v10 + v22) % (uint32_t)(v4 >> 96);
                                v25 = (uint64_t)(uint32_t)sub_145412610(this, v12, v17, v15, v24) * 24;
                                v26 = (void *)(v25 + this->f0x50_64);
                                if (this->f0xa7_8 == 0) {
                                    sub_14102b6e0(((struct s_14020bbd0_32 *)(v26)));
                                } else {
                                    v27 = *(uint8_t *)v26;
                                    sub_14102b6e0(((struct s_14020bbd0_32 *)(v26)));
                                    if ((v27 & 0x20) != 0) {
                                        v28 = this->f0x50_64 + v25;
                                        *(uint64_u *)v28 = *(uint64_u *)v28 | 0x20;
                                    }
                                }
                                if (v23 == 1) break;
                                v22 = v22 + 1;
                                v23 = v23 - 1;
                            }
                        }
                    }
                    v29 = (uint32_t)v14 + 1;
                    if (v29 == (uint32_t)(v4 >> 64)) break;
                    v14 = v29;
                }
                v30 = (uint32_t)v13 + 1;
                v13 = v30;
            } while (v30 != (uint32_t)(v4 >> 32));
        continue_14102b689:
            v31 = (uint32_t)v11 + 1;
            v11 = v31;
        } while (v31 != (uint32_t)v4);
        v8 = *(uint128_u *)a2;
        v3 = *(uint128_t *)v2;
    }
    v32 = v_fmuladd32x4(v1, v_sitof32x4(v8), v3);
    *(uint128_t *)v2 = v32;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fmuladd32x4(v1, v_sitof32x4(v4), v32);
    return this;
}

void sub_14102b6e0(struct s_14102b6e0_0 *a1)
{
    a1->f0x0_64 = 4;
    a1->f0x10_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1466d2670::sub_14102b700(uint64_t a2)
{
    uint8_t v1, v10, v11, v18, v20, v21;
    uint16_t v2, v7, v12;
    void *v3, *v5, *v26, *v29, *v38, *v41;
    uint64_t v4, v6, v22, v27, v28, v30, v33, v39, v40;
    int32_t v8, v17, v24, v25, v34, v36, v37;
    uint32_t v9, v19, v23, v35;
    uint128_t v13, v15, v16, v31, v32;
    float v14;
    uint8_t local_448[48];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[829];

    v1 = this->f0xa4_8;
    *(uint64_u *)&local_448[40] = a2;
    if (v1 == 0) {
        v2 = this->f0x58_16;
        if (v2 != 0) {
            v3 = (void *)this->f0x50_64;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfb;
                v4 = v4 + 24;
            } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        }
    } else {
        v6 = sub_14102bfe0(((struct s_1400016d0_33 *)(this->f0x98_64)));
        *(uint32_u *)&local_3e8[768] = 0;
        *(uint64_u *)&local_3e8[800] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_3e8[808] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_3e8[784] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_3e8[792] = 0x7f7fffff7f7fffff;
        *(uint8_t *)&local_3e8[824] = this->f0xa6_8;
        *(uint16_u *)&local_3e8[826] = 257;
        *(uint8_t *)&local_3e8[825] = this->f0xa8_8;
        *(uint8_t *)&local_3e8[828] = this->f0xa9_8;
        *(uint32_u *)&local_3e8[816] = v6;
        *(uint32_u *)&local_3e8[820] = 0x42700000;
        v7 = this->f0x58_16;
        v8 = this->f0x90_32;
        if (v8 < (int32_t)((uint64_t)v7 - 1)) {
            v9 = v8;
        } else {
            this->f0x90_32 = 0;
            v9 = 0;
        }
        if ((int32_t)v9 >= v7) {
            return;
        }
        v10 = 0;
        v11 = 0;
        v12 = v7;
        for (;;) {
            if (this->f0x88_32 == 10) break;
            this->f0x90_32 = v9;
            if ((*(uint64_u *)(this->f0x50_64 + (uint64_t)v9 * 24) & 0x4000000000000004) != 4) goto continue_b7;
            sub_1408d3370(this, &local_3f8, &local_408, v9, 0);
            local_418 = *(uint128_t *)*(uint64_u *)&local_448[40];
            ((float (*)(FD_ANYARGS))sub_14102bb40)(this, v9, &local_418,   &v13);
            v14 = this->f0xa0_f32;
            v15 = local_3f8;
            v16 = local_408;
            v17 = *(uint32_u *)&local_3e8[768];
            if (v17 < 1) {
                v18 = v17 == 0;
            } else {
                v19 = *(uint32_u *)(local_448 + (uint64_t)(uint32_t)(v17 - 1) * 48 + 128);
                v20 = (uint8_t)this->sub_14102bc10(v19, v9);
                v21 = v11 | v20;
                v22 = this->sub_14102bcd0(v19, v9);
                v18 = (uint8_t)v22 == 0 ? (uint32_t)((v10 ^ 1) & v20) : (uint32_t)(v21 ^ 1);
                v10 = (uint8_t)v22 | v10;
                v11 = v21;
            }
            if (v17 == 16 || (v18 & 1) == 0) {
                v23 = (uint32_t)sub_14102bb30(((struct s_140100720_32 *)(local_3e8)));
                if (v23 == 0) {
                    return;
                }
                v24 = this->f0x88_32;
                this->f0x88_32 = v24 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v24 << 2) + 96) = v23;
                v25 = *(uint32_u *)&local_3e8[768];
                if (v25 >= 1) {
                    v26 = (void *)this->f0x50_64;
                    v27 = 0;
                    do {
                        v28 = v27 + 48;
                        v29 = ((char *)(v26)) + (uint64_t)*(uint32_u *)(local_448 + v27 + 128) * 24;
                        *(uint64_u *)v29 = (*(uint64_u *)v29 & 0xbffffffffffffffb) | 0x4000000000000000;
                        *(uint32_u *)(((char *)(v29)) + 12) = v23;
                        v27 = v28;
                    } while ((uint64_t)(((int64_t)v25 << 4) + ((int64_t)v25 << 5)) != v27);
                }
                *(uint64_u *)&local_3e8[800] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_3e8[808] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_3e8[784] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_3e8[792] = 0x7f7fffff7f7fffff;
                v30 = 0;
                v10 = 0;
                v11 = 0;
            } else {
                v30 = (uint32_t)v17;
            }
            *(uint32_u *)&local_3e8[768] = v30 + 1;
            v31 = v_shuffle32x4(v15, insert128(v13, as_u32(as_f32((uint32_t)v13) - v14), 0, 32), 0, 1, 4, 3);
            v32 = v_shuffle32x4(v16, (uint128_t)as_u32(v14 + as_f32((uint32_t)v13)), 0, 1, 4, 3);
            v33 = (uint64_t)local_448 + (int64_t)(int32_t)v30 * 48;
            *(uint128_t *)(v33 + 96) = v31;
            *(uint128_t *)(v33 + 112) = v32;
            *(uint32_u *)(v33 + 128) = v9;
            *(uint128_t *)&local_3e8[800] = v_fmax_x86_32x4(v32, *(uint128_u *)&local_3e8[800]);
            *(uint128_t *)&local_3e8[784] = v_fmin_x86_32x4(v31, *(uint128_u *)&local_3e8[784]);
            v12 = this->f0x58_16;
        continue_b7:
            v34 = v9 + 1;
            if (v34 >= v12) break;
            v9 = v34;
        }
        if (__builtin_expect(!!(*(int32_u *)&local_3e8[768] < 1 || (int32_t)this->f0x88_32 >= 10), 1)) {
            return;
        }
        v35 = (uint32_t)sub_14102bb30(((struct s_140100720_32 *)(local_3e8)));
        if (v35 == 0) {
            return;
        }
        v36 = this->f0x88_32;
        this->f0x88_32 = v36 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v36 << 2) + 96) = v35;
        v37 = *(uint32_u *)&local_3e8[768];
        if (v37 >= 1) {
            v38 = (void *)this->f0x50_64;
            v39 = 0;
            do {
                v40 = v39 + 48;
                v41 = ((char *)(v38)) + (uint64_t)*(uint32_u *)(local_448 + v39 + 128) * 24;
                *(uint64_u *)v41 = (*(uint64_u *)v41 & 0xbffffffffffffffb) | 0x4000000000000000;
                *(uint32_u *)(((char *)(v41)) + 12) = v35;
                v39 = v40;
            } while ((uint64_t)(((int64_t)v37 << 4) + ((int64_t)v37 << 5)) != v39);
        }
    }
    return;
}

int32_t sub_14102bb30(struct s_14102bd90_0 *a1)
{
    return sub_14102bd90(a1);
}

float sub_14102bb40(struct class_1466d2670 *self, uint32_t a2, void *a3)
{
    uint128_t v1, v6;
    uint32_t v2;
    void *v3;
    uint64_t v4, v8;
    float v5, v7;
    uint8_t local_78[32];
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(self->f0xa7_8 != 1), 0)) {
        return as_f32((uint32_t)v1);
    }
    ((struct class_1466d2650 *)((struct class_1466d2650 *)local_40))->ctor(0x5000000000000004);
    v2 = (uint32_t)sub_1408d4ff0(self, local_58, a2, local_40);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)self->f0x50_64;
        v4 = 0;
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = v5 + 1.0f;
            v8 = v4 + 1;
            v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)(v3)) + (uint64_t)*(uint32_u *)(local_78 + (v4 << 2) + 32) * 24 + 16)), 0, 32);
            if (v2 == v8) break;
            v4 = v8;
            v5 = v7;
        }
    } else {
        v6 = 0;
        v7 = 0.0f;
    }
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32), v1));
}

struct class_1466d2650 *class_1466d2650::ctor(uint64_t a2)
{
    this->vt = ((struct class_1466d2650_vtbl *)((void *)&g_1466d2650));
    this->f0x8_64 = 0;
    this->f0x10_64 = a2;
    return this;
}

int8_t class_1466d2670::sub_14102bc10(uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_145412000(this, ((struct s_140303700_1 *)(&local_38)), a2);
    sub_145412000(this, ((struct s_140303700_1 *)(&local_48)), a3);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = local_38;
    v3 = local_48;
    v4 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    if (__builtin_expect(!!((((uint32_t)v_sub32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) + 1) & 0xfffffffd) == 0), 0)) {
        v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v3, v2, 5, 1, -1, -1), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)))));
        v7 = v_eq32x4(v_shuffle32x4(v6, v6, 1, 1, 1, 1), v6);
        if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1466d2670::sub_14102bcd0(uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_145412000(this, ((struct s_140303700_1 *)(&local_38)), a2);
    sub_145412000(this, ((struct s_140303700_1 *)(&local_48)), a3);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = local_38;
    v3 = local_48;
    v4 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v6 = v_eq32x4(v_shuffle32x4(v5, v5, 1, 1, 1, 1), v5);
    if (__builtin_expect(!!(((uint8_t)v6 & 1) != 0), 1)) {
        v7 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v3, v2, 5, 1, -1, -1), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)))));
        if (__builtin_expect(!!((((uint32_t)v_sub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) + 1) & 0xfffffffd) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14102bd90(struct s_14102bd90_0 *a1)
{
    struct class_146526800 *v1;
    uint32_t v2, v5;
    struct s_14102bd90_32 *v3;
    void *v4, *v8, *v10;
    int32_t v6;
    uint64_t v7;
    v256_t v9, v11;
    uint8_t v12;
    uint64_t local_28;

    v1 = ((struct class_146526800 *)(*(ptr_u *)&g_1491f9060));
    if ((uint8_t)v1->vt->vf5(v1)   == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1491ccf40 + 1;
    *(uint32_u *)&g_1491ccf40 = v2;
    v3 = (struct s_14102bd90_32 *)v1->vt->vf4(v1);
    if (v3 == NULL) {
        return 0;
    }
    v3->f0x8_32 = v2;
    v3->f0x28_32 = 0;
    v3->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v4 = ((char *)((void *)v3)) + 480;
    if (v4 == a1) {
        v5 = v2;
    } else {
        v6 = a1->f0x300_32;
        v3->f0x4e0_32 = v6;
        if (v6 == 0) {
            v5 = v2;
        } else {
            v7 = 0;
            do {
                v8 = ((char *)((void *)a1)) + v7;
                v9 = *(v256_u *)v8;
                v10 = ((char *)(v4)) + v7;
                *(v256_u *)(((char *)(v10)) + 16) = *(v256_u *)(((char *)(v8)) + 16);
                *(v256_u *)v10 = v9;
                v7 = v7 + 48;
            } while ((uint64_t)(((int64_t)v6 << 4) + ((int64_t)v6 << 5)) != v7);
            v5 = v3->f0x8_32;
        }
    }
    v11 = *(v256_u *)(((char *)((void *)a1)) + 784);
    *(v256_u *)(((char *)((void *)v3)) + 1277) = *(v256_u *)(((char *)((void *)a1)) + 797);
    *(v256_u *)(((char *)((void *)v3)) + 1264) = v11;
    v3->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v3->f0xc8_32 = 0;
    v3->f0x20_32 = 0;
    v12 = v3->f0xcd_8;
    v3->f0xcd_8 = v12 == 1 ? 2 : v12;
    sub_14516b880(&local_28);
    sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_28)), ((struct s_140004220_32 *)(v3)));
    sub_14516b870();
    sub_1402564f0();
    return v5;
}

int8_t class_146526800::vf5()
{
    if (__builtin_expect(!!(this->f0xa420_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

uint64_t class_146526800::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    int32_t v2, v8;
    uint64_t v3, v4;
    void *v5, *v6;
    uint8_t v7;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    this->f0x18_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 32) & 0xffffffe0) + 1;
    v3 = v1;
    v4 = 0xffffffe0;
    for (;;) {
        v5 = ((char *)((void *)this)) + 32 + (int64_t)(int32_t)v3 * 1312;
        v6 = ((char *)(v5)) + 205;
        v7 = *(uint8_t *)v6;
        *(uint8_t *)v6 = v7 == 0 ? 1 : v7;
        if ((uint8_t)-v7 == 0) {
            this->f0xc_32 = *(uint32_u *)&g_14abbef40;
            VCALL(v5, 1)(v5, v3, v4, 1);
            *(uint32_u *)(((char *)(v5)) + 12) = 8;
            break;
        }
        v8 = v3 + 1;
        if (__builtin_expect(!!((uint32_t)v4 == -1), 1)) {
            v5 = NULL;
            break;
        }
        v3 = (uint32_t)(v3 + -((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v3 + 32)) & 0xffffffe0) + 1);
        v4 = (uint32_t)v4 + 1;
    }
    return (uint64_t)v5;
}

int32_t sub_14102bf60(struct s_14102bf60_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x1ffff0001ffff;
    a1->f0x1d0_32 = 0;
    a1->f0x4e0_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    a1->f0x510_32 = 0xffffffff;
    a1->f0x514_64 = 0;
    a1->f0x51c_8 = 0;
    return 0;
}

int32_t sub_14102bfe0(struct s_14102bfe0_0 *a1)
{
    struct s_14102bfe0_32 *v1;
    struct class_1461fd2b0 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint32_t local_24;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 2), 1)) {
        return 0xffffffff;
    }
    v1 = (struct s_14102bfe0_32 *)sub_144ff6d00(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x18_32 != -1) {
        v2 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
        sub_141244f40(v1->f0x10_32, v1->f0x14_32, &local_24);
        v3 = local_24;
        *(uint32_u *)local_20 = 3;
        *(uint64_u *)&local_20[8] = v3;
        v2->vt->vf2__purecall(v2, &local_24, local_20);
        v4 = local_24;
        if ((~v4 & 0x3fffff) != 0) {
            v5 = sub_141244f50(v2->f0x10_32, ((void *)(v2->f0x88_64)), v4);
            return v5;
        }
    }
    return 0xffffffff;
}

struct class_1466d2670 *class_1466d2670::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1466d2670_vtbl *)((void *)&g_1466d2670));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x88_32 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa7_8 = 1;
    return this;
}

void class_1466d2670::sub_14102c0d0(void *a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v17, *v18;
    uint128_t v4, v6, v29, v30, v31, v32, v33;
    uint16_t v5, v8, v12, v22;
    uint32_t v7;
    struct s_14102b6e0_0 *v9, *v10, *v13, *v15, *v23;
    uint64_t v11, v14, v16, v19, v21, v24, v28;
    struct s_140784570_0 *v20;
    int32_t v25, v27;
    int64_t v26;
    struct s_1452dfd90_0 *v34;

    v1 = a5;
    v2 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    v4 = this->f0x18_64;
    v5 = this->f0x5a_16;
    v6 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), *(uint128_u *)v2);
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v6) * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    if (v5 >= (int32_t)v7) {
        v8 = v5;
    } else {
        v9 = (struct s_14102b6e0_0 *)this->f0x50_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v10 = v9;
            v11 = (uint64_t)((uint32_t)v5 << 3) * 3;
            for (;;) {
                sub_140c3e740(v10);
                if (v11 == 24) break;
                v10 = ((struct s_14020bbd0_32 *)(((char *)((void *)v10)) + 24));
                v11 = v11 - 24;
            }
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        this->f0x50_64 = 0;
        this->f0x58_32 = 0;
        v8 = 0;
    }
    if (v8 < v7) {
        v12 = this->f0x58_16;
        v13 = (struct s_14102b6e0_0 *)this->f0x50_64;
        v14 = ((int64_t)(int32_t)v7 << 3) + ((int64_t)(int32_t)v7 << 4);
        v15 = (struct s_14102b6e0_0 *)sub_144d9c140(8, v14);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v16 = 0;
            for (;;) {
                v17 = ((char *)((void *)v15)) + v16;
                if (v17 != NULL) {
                    v18 = ((char *)((void *)v13)) + v16;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v18)) + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v18;
                }
                v16 = v16 + 24;
                if (((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) == v16) break;
            }
        }
        if (v12 != v7) {
            v19 = (uint64_t)((uint32_t)v12 << 3) * 3;
            v20 = ((struct s_140784570_0 *)(((char *)((void *)v15)) + v19));
            v21 = v14 - v19;
            do {
                if (v20 != NULL) {
                    sub_140784570(v20);
                }
                v20 = ((struct s_140784570_0 *)(((char *)((void *)v20)) + 24));
                v21 = v21 - 24;
            } while (v21 != 0);
        }
        v22 = this->f0x5a_16;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v23 = v13;
            v24 = (uint64_t)((uint32_t)v22 << 3) * 3;
            for (;;) {
                sub_140c3e740(v23);
                if (v24 == 24) break;
                v23 = ((struct s_14020bbd0_32 *)(((char *)((void *)v23)) + 24));
                v24 = v24 - 24;
            }
        }
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        this->f0x5a_16 = v7;
        this->f0x50_64 = (uint64_t)v15;
    }
    this->f0x58_16 = v7;
    v25 = this->f0x88_32;
    if (v25 > 0) {
        v26 = 0;
        v27 = v25;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)this)) + (v26 << 2) + 96) != 0) {
                sub_140255b70();
                v27 = this->f0x88_32;
            }
            v26 = v26 + 1;
            if (v26 >= v27) break;
        }
    }
    this->f0x88_32 = 0;
    if ((int32_t)v7 >= 1) {
        v28 = 0;
        do {
            sub_14102b6e0(((struct s_14020bbd0_32 *)(this->f0x50_64 + v28)));
            v28 = v28 + 24;
        } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v28);
    }
    v29 = *(uint128_t *)v2;
    v30 = *(uint128_t *)v3;
    v31 = v_ftosi_rtz32x4(v29);
    v32 = v_fround_rtz32x4(v29);
    v33 = v_fmul32x4(insert128(v_fround_rdn32x4(v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))), (uint64_t)v_select32x4(v_sgt32x4(v_shuffle32x4(v31, v31, 2, 3, 2, 3), u128(0x100000001, 0x100000001)), v_fround_rdn32x4(v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle32x4(v31, 0, 2, 6, 3, 7) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), 64, 64), v30);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v33;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fmuladd32x4(v30, v32, v33);
    this->f0xa0_32 = as_u32(a4);
    this->f0xa4_16 = 257;
    this->f0xa6_8 = 0;
    this->f0xa8_8 = v1;
    this->f0xa9_8 = 1;
    if (__builtin_expect(!!(this->f0x98_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v34 = (struct s_1452dfd90_0 *)this->f0x98_64;
        if (v34 != NULL) {
            sub_1452dfd90(v34, ((char *)((void *)this)) + 152);
        }
        this->f0x98_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x8c_64 = 0;
    return;
}
