#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dcdc50.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215660.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/140997a10.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/1410a5100.h"
#include "unsorted/1421c2490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1451b8d90.h"

void class_1465c4800::vf6()
{
    struct class_1465c4800 *self = this;
    struct s_140dcdc50_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1421c2490_0 *v5;
    struct s_140dcdc50_33 *v6, *v10;
    struct s_140dcdc50_34 *v7, *v8;
    struct s_140dcdc50_35 *v9;
    struct s_140215660_0 *v11;
    uint64_t local_20;

    if (self->f0x8c_32 == 7) {
        return;
    }
    v1 = (struct s_140dcdc50_32 *)self->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)self)) + 56;
        local_20 = (uint64_t)v2;
        v3 = (struct s_140dcdc50_32 *)self->f0x58_64;
        v4 = v1 == v3;
        self->f0x58_64 = v4 ? 0 : (uint64_t)v3;
        if ((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
            v5 = (struct s_1421c2490_0 *)v1->f0x18_64;
            if (v5 != NULL) {
                sub_1421c2490(v5, &local_20);
            }
            v6 = (struct s_140dcdc50_33 *)v1->f0x0_64;
            if (v6 != v2) {
                v7 = (struct s_140dcdc50_34 *)v1->f0x8_64;
                if (v7 == v2) {
                    v1->f0x8_64 = v7->f0x18_64;
                    self->f0x50_64 = 0;
                    v8 = (struct s_140dcdc50_34 *)v1->f0x8_64;
                    if (v8 != NULL) {
                        v8->f0x10_64 = 0;
                    }
                } else {
                    v9 = (struct s_140dcdc50_35 *)self->f0x48_64;
                    *(ptr_u *)(self->f0x50_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x50_64;
                    *(uint128_u *)&self->f0x48_64 = 0;
                }
            } else {
                v1->f0x0_64 = v6->f0x10_64;
                self->f0x48_64 = 0;
                v10 = (struct s_140dcdc50_33 *)v1->f0x0_64;
                if (v10 != NULL) {
                    v10->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    sub_140dcdda0(((void *)(self->f0x10_64)));
    sub_140dcddc0(((void *)(self->f0x10_64)));
    sub_140dcde40(self);
    sub_140dcdde0(self);
    sub_1406d1e40(self);
    v11 = (struct s_140215660_0 *)self->f0x70_64;
    if (v11 != NULL) {
        sub_1410a5100(v11);
        sub_140215660(v11);
        sub_144d9c130(((uint64_t)(v11)));
    }
    self->f0x70_64 = 0;
    return;
}

void sub_140dcdda0(void *a1)
{
    sub_140210930(((struct s_1400199d0_0 *)(*(uint64_u *)(((char *)(sub_1406d1f20(a1))) + 80))), 0xb97a518b, 1); return;
}

void sub_140dcddc0(void *a1)
{
    sub_14025cea0(((struct s_1400199d0_0 *)(*(uint64_u *)(((char *)(sub_1406d1f20(a1))) + 80))), 0xb411498a, 0); return;
}

void sub_140dcdde0(struct class_1465c4800 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x68_64 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 96;
        v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
        v3 = ((uint64_t)(sub_144d9f7c0(v2)));
        if (v3 != 0) {
            local_18 = *(uint128_u *)v1;
            sub_1409983c0(((struct s_1409983c0_0 *)(v3 + 8144)), &local_18);
        }
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_140dcde40(struct class_1465c4800 *a1)
{
    uint32_t v1;
    void *v2;
    uint8_t local_20[8];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (void *)(((char *)(sub_144d9f7c0(v1))) + 8152);
    sub_140dcdeb0(((struct s_140001550_33 *)(local_20)), (uint16_t)a1->f0x8c_32);
    sub_1409e8140(((struct s_1409e7f00_0 *)(v2)), *(uint32_u *)local_20, *(uint32_u *)&local_20[4]);
    sub_14025cea0(((struct s_1400199d0_0 *)(*(uint64_u *)(((char *)(sub_1406d1f20(((void *)(a1->f0x10_64))))) + 80))), 0x62807af7, 0); return;
}

void sub_140dcdeb0(struct s_1451b9bf0_0 *a1, uint64_t a2)
{
    sub_1451b9bf0(a1, (uint16_t)((uint32_t)a2 + 1), 0); return;
}
