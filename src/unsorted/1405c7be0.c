#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405c7be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140293f80.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"

void sub_1405c7be0(struct s_1405c7be0_0 *a1)
{
    sub_1405c7bf0(a1->f0x9c_32); return;
}

int32_t sub_1405c7bf0(uint32_t a1)
{
    uint64_t rbx;
    struct s_1405c7c60_0 *v1;
    struct s_1405c7bf0_32 *v2;
    struct s_1405c7bf0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1405c7c60_0 *)sub_1450e1520(a1);
    v2 = (struct s_1405c7bf0_32 *)sub_1450ab0f0(a1);
    if (((v2 == NULL) | (v1 == NULL)) != 0 || v2->f0x18_64 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v3 = (struct s_1405c7bf0_33 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0xe66_8 & 0x40) != 0), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 3;
        return rbx;
    }
    v4 = sub_1405c7c60(v1, 1);
    rbx = (rbx & 0xffffffffffffff00) | 3;
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return rbx;
    }
    if ((uint8_t)sub_144da28f0(a1) != 0) {
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}

int8_t sub_1405c7c60(struct s_1405c7c60_0 *a1, uint8_t a2)
{
    struct s_1405c7c60_33 *v1, *v7;
    struct s_1405c7c60_41 *v2, *v8;
    struct s_1405c7c60_42 *v3, *v9;
    struct s_1405c7c60_32 *v4;
    struct s_1405c7c60_36 *v5;
    struct s_1405c7c60_38 *v6;
    struct s_1405c7c60_34 *v10;
    struct s_1405c7c60_39 *v11;
    struct s_1405c7c60_35 *v12;
    struct s_1405c7c60_44 *v13;
    struct s_1405c7c60_46 *v14;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_1405c7c60_33 *)a1->f0x88_64;
        if (v1 != NULL) {
            v2 = (struct s_1405c7c60_41 *)v1->f0x20_64;
            if (v2 != NULL) {
                v3 = (struct s_1405c7c60_42 *)v2->f0x28_64;
                if (__builtin_expect(!!(*(int8_t *)(v3->f0x10_64 + 849) >= 0), 0)) {
                    return 1;
                }
            }
        }
    } else {
        v4 = (struct s_1405c7c60_32 *)a1->f0x90_64;
        if (v4 != NULL) {
            v5 = (struct s_1405c7c60_36 *)v4->f0x20_64;
            if (v5 != NULL) {
                v6 = *(ptr_u *)(v5->f0x28_64 + 16);
                if (__builtin_expect(!!((int8_t)v6->f0x351_8 >= 0), 0)) {
                    return 1;
                }
            }
        }
        v7 = (struct s_1405c7c60_33 *)a1->f0x88_64;
        if (v7 != NULL) {
            v8 = (struct s_1405c7c60_41 *)v7->f0x20_64;
            if (v8 != NULL) {
                v9 = (struct s_1405c7c60_42 *)v8->f0x28_64;
                if (*(int8_t *)(v9->f0x10_64 + 849) > -1) {
                    return 1;
                }
            }
        }
        v10 = (struct s_1405c7c60_34 *)a1->f0xb8_64;
        if (v10 != NULL) {
            v11 = (struct s_1405c7c60_39 *)v10->f0x20_64;
            if (v11 != NULL) {
                v6 = *(ptr_u *)(v11->f0x28_64 + 16);
                if ((int8_t)v6->f0x351_8 >= 0) {
                    return 1;
                }
            }
        }
    }
    v12 = (struct s_1405c7c60_35 *)a1->f0xb0_64;
    if (v12 != NULL) {
        v13 = (struct s_1405c7c60_44 *)v12->f0x20_64;
        if (v13 != NULL) {
            v14 = *(ptr_u *)(v13->f0x28_64 + 16);
            return (int8_t)v14->f0x351_8 > -1;
        }
    }
    return 0;
}
