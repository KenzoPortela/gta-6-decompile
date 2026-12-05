#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e77280.h"
#include "unsorted/140051ee0.h"
#include "unsorted/1401a1ac0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140e77500.h"
#include "unsorted/14187deb0.h"
#include "unsorted/145073c10.h"
#include "unsorted/14571d090.h"

void class_1465ae1d0::vf12(uint64_t a2)
{
    struct s_140e77280_32 *v1, *v2;
    uint64_t v3, v4, v7, v20;
    uint128_t v5, v6, v8, v9, v10, v11, v16, v17, v21;
    struct s_140e77280_33 *v12, *v13, *v14, *v18;
    struct s_140e77280_34 *v15;
    struct s_140e77280_35 *v19;

    v1 = (struct s_140e77280_32 *)this->f0x230_64;
    if (v1 != NULL) {
        if (this->f0x2b0_64 != (uint64_t)v1 && (this->f0x3f8_8 & 1) == 0) {
            v1->f0xc4_8 = v1->f0xc4_8 | 0xc;
        }
        sub_14187deb0(v1, ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        v2 = (struct s_140e77280_32 *)this->f0x230_64;
        v3 = (uint64_t)v2 + 208;
        v4 = (uint64_t)v2 + 32;
        v5 = *(uint128_t *)(((v2->f0x29c_8 & 2) == 0 ? v4 : v3) + 48);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)this)) + 928) = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v7 = (v2->f0x29c_8 & 2) == 0 ? v4 : v3;
        v8 = *(uint128_t *)(v7 + 16);
        *(uint128_t *)(((char *)((void *)this)) + 944) = v8;
    } else if ((uint8_t)sub_140e77480(this, a2) != 0) {
        v9 = *(uint128_t *)(((char *)(sub_145073c10())) + 80);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)this)) + 928) = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        v11 = *(uint128_t *)(((char *)(sub_145073c10())) + 48);
        *(uint128_t *)(((char *)((void *)this)) + 944) = v11;
    } else {
        v12 = (struct s_140e77280_33 *)this->f0x288_64;
        if (v12 != NULL) {
            if (sub_140e77500(((void *)(v12->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x34_8) != 0) {
                v13 = (struct s_140e77280_33 *)this->f0x288_64;
                sub_14187deb0(((struct s_14031ef90_34 *)(sub_140e77500(((void *)(v13->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x34_8))), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
                v14 = (struct s_140e77280_33 *)this->f0x288_64;
                v15 = (struct s_140e77280_34 *)sub_140e77500(((void *)(v14->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v14->f0x34_8);
                v16 = *(uint128_t *)(((v15->f0x29c_8 & 2) != 0 ? (uint64_t)v15 + 208 : (uint64_t)v15 + 32) + 48);
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 928) = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                v18 = (struct s_140e77280_33 *)this->f0x288_64;
                v19 = (struct s_140e77280_35 *)sub_140e77500(((void *)(v18->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v18->f0x34_8);
                v20 = (v19->f0x29c_8 & 2) == 0 ? (uint64_t)v19 + 32 : (uint64_t)v19 + 208;
                v21 = *(uint128_t *)(v20 + 16);
                *(uint128_t *)(((char *)((void *)this)) + 944) = v21;
                goto L_b4;
            }
        }
        *(uint64_u *)(((char *)((void *)this)) + 928) = 0x4880000048800000;
        *(uint64_u *)(((char *)((void *)this)) + 936) = 0x4880000046a8c000;
        *(uint64_u *)(((char *)((void *)this)) + 944) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 952) = 0;
    }
L_b4:
    if ((this->f0x3f6_8 & 1) == 0 || this->f0x298_64 == 0) {
        this->f0x7c_32 = 0x3f800000;
        return;
    }
    sub_14571d090(this); return;
}

int8_t sub_140e77480(struct s_140e77480_0 *a1, uint64_t a2)
{
    struct s_140e77480_32 *v1, *v4;
    uint8_t v2, v3;
    void *v5;
    uint32_t local_c;

    v1 = (struct s_140e77480_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x34_8;
    if ((v2 & 1) == 0) {
        return 0;
    }
    if (sub_140e77500(((void *)(v1->f0x18_64)), (a2 & 0xffffffffffffff00) | v2) != 0 && (v3 = a1->f0x3f6_8, (((v3 & 4) == 0) & (v3 ^ 1)) == 0)) {
        v4 = (struct s_140e77480_32 *)a1->f0x298_64;
        v5 = (void *)sub_140e77500(((void *)(v4->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x34_8);
        VCALL(v5, 2)(v5, &local_c);
        if (local_c == 0xcc1f659d) {
            return 1;
        }
    }
    return 0;
}
