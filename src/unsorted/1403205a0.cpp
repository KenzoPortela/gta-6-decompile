#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403205a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1410eb400.h"
#include "unsorted/1411519c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1b40.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1451db0e0.h"
#include "unsorted/1451edd10.h"

void class_1465c8580::vf4()
{
    struct class_1465c8580 *self = this;
    struct s_1403205a0_33 *v1;

    v1 = (struct s_1403205a0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 != NULL) {
        if (sub_144dd7540(v1->f0x9c_32) != 0) {
            sub_140320630(self);
            sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149a9e970);
            VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e9a0, 0);
            sub_1451db0e0(self); return;
        }
    }
    return;
}

uint64_t sub_140320630(struct class_1465c8580 *a1)
{
    struct s_140320630_32 *v1;
    struct s_140320630_34 *v2;
    uint16_t v3;
    void *v4, *v5, *v6, *v12, *v15;
    uint32_t v7, v8, v13, v16, v17;
    uint64_t v9, v10, v14, v18, v19;
    struct s_140320630_35 *v11;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_140320630_32 *)sub_140320ab0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140320630_32 *)v1->f0x48_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)v2->f0x10_64;
    v1 = ((struct s_140320630_32 *)(((char *)(v4)) + ((uint64_t)v3 << 3)));
    *(ptr_u *)&local_4c[4] = v1;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b20;
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 == 0) {
            v8 = 0;
            v1 = (struct s_140320630_32 *)v6;
        } else {
            v9 = (uint64_t)v7 << 3;
            v1 = (struct s_140320630_32 *)v6;
            v10 = v9;
            for (;;) {
                v11 = ((struct s_140026960_0 *)(*(ptr_u *)v1));
                VCALL(v5, 3)(v5, local_4c);
                v12 = (void *)v11->f0x20_64;
                VCALL(v12, 3)(v12, &local_50);
                if (*(uint32_u *)local_4c == local_50) break;
                if (v10 == 8) {
                    v1 = ((struct s_140320630_32 *)(((char *)(v6)) + v9));
                    break;
                }
                v1 = ((struct s_140320630_32 *)(((char *)((void *)v1)) + 8));
                v10 = v10 - 8;
            }
            v8 = a1->f0x34_32;
            v6 = (void *)a1->f0x38_64;
        }
        if ((uint64_t)v1 != (uint64_t)v6 + ((uint64_t)v8 << 3)) goto continue_b20;
        v1 = (struct s_140320630_32 *)VCALL(v5, 1)(v5, a1);
        if (v1 == NULL) goto continue_b20;
        v13 = a1->f0x34_32;
        if (v13 != a1->f0x30_32) {
            v14 = v13;
            v15 = (void *)a1->f0x38_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
            v17 = a1->f0x34_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(a1->f0x38_64)), (uint64_t)v17 << 3);
            }
            v18 = a1->f0x38_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x38_64 = (uint64_t)v15;
            a1->f0x30_32 = v16;
            v14 = a1->f0x34_32;
        }
        v19 = (uint32_t)v14;
        a1->f0x34_32 = v14 + 1;
        *(ptr_u *)(((char *)(v15)) + (v19 << 3)) = v1;
        v1 = (struct s_140320630_32 *)v19;
    continue_b20:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != *(uint64_u *)&local_4c[4]);
    return (uint64_t)v1;
}

struct class_1465c71d0 *class_14638cdb0::vf1(uint64_t a2)
{
    struct s_1403207b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c71d0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465c71d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c71d0 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465c71d0 *class_1465c71d0::ctor(struct class_14638cdb0 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c71d0_vtbl *)((void *)&g_1465c71d0));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x3537f920, ((uint64_t)(a2)));
    return this;
}

struct class_1465c73d0 *class_14638ced0::vf1(uint64_t a2)
{
    struct s_140320890_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c73d0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465c73d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c73d0 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465c73d0 *class_1465c73d0::ctor(struct class_14638ced0 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c73d0_vtbl *)((void *)&g_1465c73d0));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x3f4bb8cc, ((uint64_t)(((char *)((void *)a2)) + 8)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xcb2448c6, ((uint64_t)(((char *)((void *)a2)) + 48)));
    return this;
}

struct class_1465c7490 *class_14638cf30::vf1(uint64_t a2)
{
    struct s_140320990_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c7490 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465c7490 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c7490 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465c7490 *class_1465c7490::ctor(struct class_14638cf30 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c7490_vtbl *)((void *)&g_1465c7490));
    this->f0x78_32 = 0;
    this->f0x70_64 = 0;
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xc8d91bf7, ((uint64_t)(((char *)((void *)a2)) + 8)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xad4ee4df, ((uint64_t)(((char *)((void *)a2)) + 48)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x9b084052, ((uint64_t)(((char *)((void *)a2)) + 88)));
    return this;
}

uint64_t sub_140320ab0(struct s_140320ab0_0 *a1)
{
    struct s_140320ab0_32 *v1;
    struct s_140320ab0_33 *v2;
    struct s_140320ab0_34 *v3;
    uint32_t v4, v8, v11, v12, v15, v17, v18;
    void *v5, *v13, *v14;
    uint64_t v6, v9, v19;
    struct s_140320ab0_35 *v7;
    struct s_140320ab0_36 *v10;
    struct s_140320ab0_37 *v16;

    v1 = (struct s_140320ab0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140320ab0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || a1 == NULL) {
        return 0;
    }
    v3 = (struct s_140320ab0_34 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b20;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b19;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b19;
            v8 = v7->f0x48_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                return 0;
            }
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                return 0;
            }
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
                return 0;
            }
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                return 0;
            }
            v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
            v15 = *(uint32_u *)(((char *)(v14)) + 156);
            v16 = (struct s_140320ab0_37 *)sub_144eb3780(v15);
            if (v16 == NULL) {
                return 0;
            }
            v17 = v2->f0x540_32;
            v18 = v17 + (v17 == 0);
            if (v18 == 3) {
                v19 = v2->f0x604_32;
            } else if (v18 == 2) {
                v19 = sub_1450e1ce0(v15, v1, 0, 1, 0);
            } else {
                v19 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v16)) + 64)), v1);
            }
            if ((uint8_t)sub_1451edeb0(v16->f0x8_64, (uint32_t)v19) == 0) {
                return 0;
            }
            return ((uint64_t)(sub_1450e1b40(v1, ((struct s_1400016d0_33 *)(v14)), v18)));
        continue_b19:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b20:
        v3 = (struct s_140320ab0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
