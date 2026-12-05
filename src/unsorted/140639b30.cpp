#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140639b30.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401288e0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14063a110.h"
#include "unsorted/14063a130.h"
#include "unsorted/140982670.h"
#include "unsorted/14113ef70.h"
#include "unsorted/14164bd00.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/1453511d0.h"

uint64_t class_1462ea990::vf12(struct s_140639b30_1 *a2, struct s_140639b30_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    void *v3, *v7, *v8;
    uint64_t v4;
    v256_t v5, v6, v9;
    int32_t v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint16_t v13;

    v1 = a5;
    v2 = a6;
    ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf12(((struct class_1462ea990 *)(a2)), a3, a4, v1, v2, a7, a8);
    v3 = ((char *)((void *)this)) + 400;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
        *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    }
    v4 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v4 != 1), 1)) {
        return v4;
    }
    if ((a2->f0x215_8 & 0x10) != 0 && (a2->f0x214_8 & 0x20) != 0) {
        this->f0x215_8 = this->f0x215_8 | 0x10;
    }
    if (__builtin_expect(!!((a3->f0x0_8 & 1) != 0), 0)) {
        v4 = sub_14164e310(a2->f0x11c_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x122_8, this->f0x11c_32, this->f0x122_8);
        if ((uint8_t)v4 != 0) {
            v4 = (uint64_t)this + 196;
            if ((a2->f0x20c_8 & 1) != 0) {
                this->f0x20c_8 = this->f0x20c_8 | 1;
            }
            v5 = *(v256_u *)(((char *)((void *)a2)) + 196);
            v6 = *(v256_u *)(((char *)((void *)a2)) + 228);
            *(v256_u *)(((char *)((void *)this)) + 260) = *(v256_u *)(((char *)((void *)a2)) + 260);
            *(v256_u *)(((char *)((void *)this)) + 228) = v6;
            *(v256_u *)v4 = v5;
            if ((a2->f0x215_8 & 0x20) != 0 && (a2->f0x214_8 & 0x20) != 0) {
                this->f0x215_8 = this->f0x215_8 | 0x20;
            }
        }
    }
    if ((a3->f0x1_8 & 4) != 0) {
        v7 = ((char *)((void *)a2)) + 296;
        v8 = ((char *)((void *)this)) + 296;
        v4 = sub_14113ef70(((struct s_140086070_2 *)(v7)), ((struct s_140086070_2 *)(v8)));
        if ((uint8_t)v4 != 0) {
            v4 = a2->f0x168_64;
            this->f0x168_64 = v4;
            v9 = *(v256_u *)v7;
            *(v256_u *)(((char *)((void *)this)) + 328) = *(v256_u *)(((char *)((void *)a2)) + 328);
            *(v256_u *)v8 = v9;
        }
    }
    if (v1 != 0) {
        v10 = a3->f0x0_32;
        if (__builtin_expect(!!(((uint8_t)v10 & 8) != 0), 0)) {
            v11 = this->f0x20c_32;
            if (__builtin_expect(!!((a2->f0x20c_8 & 8) != 0), 0)) {
                v12 = v11 | 8;
            } else {
                v12 = v11 & 0xfffffff7;
            }
            this->f0x20c_32 = v12;
            v13 = a3->f0x0_32;
        } else {
            v13 = v10;
        }
        if (__builtin_expect(!!(((uint8_t)v13 & 0x10) != 0), 0)) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffffef) | (a2->f0x20c_32 & 0x10);
            v13 = a3->f0x0_32;
        }
        if (__builtin_expect(!!(((uint8_t)v13 & 0x20) != 0), 0)) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffffdf) | (a2->f0x20c_32 & 0x20);
            v13 = a3->f0x0_32;
        }
        if (__builtin_expect(!!(((uint8_t)v13 & 4) != 0), 0)) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xfffffffb) | (a2->f0x20c_32 & 4);
            v13 = a3->f0x0_32;
        }
        if (__builtin_expect(!!(((uint8_t)v13 & 2) != 0), 0)) {
            v14 = this->f0x20c_32;
            if (__builtin_expect(!!((a2->f0x20c_8 & 2) == 0), 0)) {
                v15 = v14 & 0xfffffffd;
            } else {
                v15 = v14 | 2;
            }
            this->f0x20c_32 = v15;
            v13 = a3->f0x0_32;
        }
        if ((v13 >> 11) & 1) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xfffff7ff) | (a2->f0x20c_32 & 0x800);
            v13 = a3->f0x0_32;
        }
        if ((v13 >> 13) & 1) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffdfff) | (a2->f0x20c_32 & 0x2000);
            v13 = a3->f0x0_32;
        }
        if (((uint8_t)v13 & 0x40) != 0) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffffbf) | (a2->f0x20c_32 & 0x40);
        }
    } else if (v2 == 0) {
        return v4;
    }
    v16 = a3->f0x0_32;
    if (__builtin_expect(!!((v16 >> 9) & 1), 0)) {
        this->f0x170_32 = a2->f0x170_32;
        v4 = a3->f0x0_32;
    } else {
        v4 = v16;
    }
    if ((v4 >> 8) & 1) {
        v17 = this->f0x20c_32;
        if (__builtin_expect(!!((a2->f0x20d_8 & 1) != 0), 0)) {
            v18 = v17 | 0x100;
        } else {
            v18 = v17 & 0xfffffeff;
        }
        this->f0x20c_32 = v18;
        v4 = a3->f0x0_32;
    }
    if ((v4 >> 12) & 1) {
        v19 = a2->f0x20c_32 & 0x1000;
        this->f0x20c_32 = (this->f0x20c_32 & 0xffffefff) | v19;
        v4 = v19;
    }
    return v4;
}

int32_t class_1462ea920::vf12(struct class_1462ea990 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v5;
    uint64_t v3;
    uint32_t v4, v6, v7;
    uint8_t local_38[16];

    v1 = a6;
    v2 = a7;
    v3 = sub_140639fa0(((struct s_140639fa0_0 *)(((char *)((void *)this)) + 16)), ((struct s_140639fa0_0 *)(((char *)((void *)a2)) + 16)), a3, a4, a5, v1);
    if (v1 != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
        v4 = a2->f0xb4_32;
        this->f0xb4_32 = v4;
        v3 = v4;
    }
    v5 = a8;
    if (v2 != 0) {
        this->f0xb8_32 = a2->f0xb8_32;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        this->f0xb0_32 = (uint32_t)sub_1453511d0(a2->f0x50_32, a2->f0xb0_32);
        sub_144ffa0a0(a2, local_38);
        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)local_38;
        sub_140982ce0(a2, local_38);
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)local_38;
        sub_1405bb730(a2, local_38);
        v6 = *(uint32_u *)local_38;
        this->f0xbc_32 = v6;
        v7 = v6;
    } else {
        v7 = (v3 & 0xffffffffffffff00) | v5;
    }
    return v7;
}

int32_t sub_140639fa0(struct s_140639fa0_0 *a1, struct s_140639fa0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v2, v4, v6;
    uint32_t v3;
    uint64_t v5;

    v1 = a6;
    v2 = a5;
    if (a4 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x48_32 = a2->f0x48_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        if (*(int8_t *)a3 <= -1) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
        }
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v1 == 0) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
        a1->f0x44_32 = a2->f0x44_32;
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xef) | (a2->f0x4c_8 & 0x10);
    }
    v3 = *(uint32_u *)a3;
    if ((v3 >> 9) & 1) {
        v4 = (a1->f0x4c_8 & 0xfe) | (a2->f0x4c_8 & 1);
        a1->f0x4c_8 = v4;
        a1->f0x4c_8 = (v4 & 0xfd) | (a2->f0x4c_8 & 2);
        v5 = *(uint32_u *)a3;
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!((v5 >> 8) & 1), 1)) {
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xfb) | (a2->f0x4c_8 & 4);
        v5 = *(uint32_u *)a3;
    }
    if (__builtin_expect(!!((v5 >> 12) & 1), 0)) {
        v6 = a2->f0x4c_8 & 8;
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xf7) | v6;
        v5 = (v5 & 0xffffffffffffff00) | v6;
    }
    return v5;
}

int32_t class_146419750::vf12(struct class_1462ea990 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a5;
    v2 = ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf12(a2, a3, a4, v1, a6, a7, a8);
    if (a4 != 0) {
        v2 = sub_14063a130(((struct s_14063a130_0 *)(this)));
        sub_14063a110(((struct class_1464196e0 *)(this)));
    }
    if ((a4 | v1) == 1 && (*(uint8_t *)&g_148766380 & 1) != 0) {
        this->f0x11d_8 = 1;
        v3 = a2->f0x50_32;
        this->f0x110_32 = v3;
        v2 = v3;
    }
    return v2;
}
