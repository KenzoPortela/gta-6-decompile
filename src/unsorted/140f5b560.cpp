#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f5b560.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400093e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140432f60.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/14061ae30.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140878980.h"
#include "unsorted/14087e0c0.h"
#include "unsorted/140a31230.h"
#include "unsorted/140a31310.h"
#include "unsorted/1411798c0.h"
#include "unsorted/141254e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f5d9a0.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/145121fe0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/1452d88f0.h"

struct class_1466806f0 *class_1466806f0::ctor(struct s_140f5b560_1 *a2)
{
    struct class_1466806f0 *self = this;
    struct s_140f5b560_32 *v1, *v3, *v4, *v30;
    uint64_t v2, v15;
    struct s_140f5b560_39 *v5;
    struct s_144f92480_0 *v6;
    struct s_140f5b560_40 *v7;
    uint32_t v8, v11, v12, v13, v20, v21, v24, v25, v26, v29;
    struct s_144e3f570_0 *v9;
    struct s_140f5b560_41 *v10;
    void *v14;
    struct s_140f5b560_34 *v16, *v17;
    struct s_140f5b560_35 *v18, *v19;
    struct s_140f5b560_36 *v22;
    struct s_140f5b560_37 *v23;
    struct s_14521d3d0_0 *v27;
    struct s_140f5b560_38 *v28;
    uint8_t local_101;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint8_t local_b8[22];
    uint8_t local_98[88];

    ((struct class_146680610 *)((struct class_146680610 *)self))->ctor();
    v1 = ((struct class_14667eea0 *)(((char *)((void *)self)) + 64));
    self->vt = ((struct class_1466806f0_vtbl *)((void *)&g_1466806f0));
    self->f0x8_64 = (uint64_t)&g_146680758;
    self->f0x30_64 = 0;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)v1))->ctor();
    self->f0x200_64 = 0;
    self->f0x208_32 = 0;
    self->f0x20c_8 = 0;
    self->f0x210_64 = 0x3f80000000000000;
    self->f0x218_32 = a2->f0x20_32;
    self->f0x21d_8 = a2->f0xa_8;
    *(v256_u *)(((char *)((void *)self)) + 564) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x220_64 = v256(0, 0, 0, 0);
    self->f0x258_8 = 1;
    self->f0x259_8 = a2->f0x9_8;
    v2 = a2->f0x10_64;
    self->f0x20_64 = v2;
    if (v2 == 0) {
        return self;
    }
    v3 = (struct s_140f5b560_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        sub_140878bb0(v1, ((struct class_14667eb80 *)(v3->f0x18_64)), local_98);
        sub_140f5bab0(v1, ((struct s_1400095e0_32 *)(a2->f0x0_64 + 168)));
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[64] = 0;
        local_101 = 0;
        *(uint64_u *)&local_98[80] = 0;
        sub_14061ae30(v1, 0.0, local_98, &local_101);
        self->f0x28_32 = self->f0x1dc_32;
        if (__builtin_expect(!!(a2->f0x8_8 == 0), 0)) {
            v5 = (struct s_140f5b560_39 *)a2->f0x10_64;
            if (v5 != NULL) {
                self->f0x250_32 = v5->f0x14_32;
                self->f0x248_64 = (uint64_t)v5 + 24;
            }
            v6 = (struct s_144f92480_0 *)sub_144f97130(72);
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                sub_140433170(local_f8);
            } else {
                sub_144f92480(v6);
                sub_1400f2130(local_f8, v6);
            }
            v7 = (struct s_140f5b560_40 *)self->f0x228_64;
            self->f0x228_64 = *(uint64_u *)local_f8;
            if (v7 != NULL) {
                v8 = v7->f0x20_32;
                v7->f0x20_32 = v8 - 1;
                if (v8 == 1) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v7)));
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            v9 = (struct s_144e3f570_0 *)sub_144f97130(64);
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                sub_140433170(local_f8);
            } else {
                sub_144e3f570(v9);
                sub_1400f2130(local_f8, v9);
            }
            v10 = (struct s_140f5b560_41 *)self->f0x220_64;
            self->f0x220_64 = *(uint64_u *)local_f8;
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v10->f0x30_32 = v11 - 1;
                if (v11 == 1) {
                    sub_144e3f350(v10);
                    sub_144d9c130(((uint64_t)(v10)));
                }
            }
            sub_1411798c0(((void *)(self->f0x220_64)), ((void *)(self->f0x228_64)), ((struct class_146699e40 *)(a2->f0x10_64)), ((struct s_140004ce0_1 *)(((char *)((void *)a2)) + 40)), a2->f0x18_64, a2->f0x38_32, a2->f0x3c_32);
        }
        if (self->f0x259_8 == 1) {
            v12 = self->f0xbc_32;
            v13 = (uint32_t)sub_141256390(v12, ((void *)(self->f0xd0_64)));
            self->f0x208_32 = v13;
            v14 = (void *)self->f0x58_64;
            if (__builtin_expect(!!(v12 <= v13), 0)) {
                v15 = 0xffffffff;
            } else {
                v15 = *(uint16_u *)(self->f0xc0_64 + ((int64_t)(int32_t)v13 << 1));
            }
            v16 = (struct s_140f5b560_34 *)VCALL(v14, 37)(v14, v15);
            v17 = (struct s_140f5b560_34 *)self->f0x200_64;
            if (v17 != v16) {
                if (v16 != NULL) {
                    v16->f0x10_32 = v16->f0x10_32 + 1;
                    v18 = (struct s_140f5b560_35 *)v16->f0x18_64;
                    if (v18 != NULL) {
                        v18->f0x10_32 = v18->f0x10_32 + 1;
                    }
                    v17 = (struct s_140f5b560_34 *)self->f0x200_64;
                }
                if (v17 != NULL) {
                    v19 = (struct s_140f5b560_35 *)v17->f0x18_64;
                    v20 = v17->f0x10_32;
                    v17->f0x10_32 = v20 - 1;
                    if (v20 == 1) {
                        VCALL(v17, 0)(v17, 1);
                    }
                    if (v19 != NULL) {
                        v21 = v19->f0x10_32;
                        v19->f0x10_32 = v21 - 1;
                        if (v21 == 1) {
                            VCALL(v19, 0)(v19, 1);
                        }
                    }
                }
                self->f0x200_64 = (uint64_t)v16;
            }
            v22 = (struct s_140f5b560_36 *)sub_144f97130(96);
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                sub_140433170(local_f8);
            } else {
                sub_144f92480(((struct s_140075a70_38 *)(v22)));
                v22->f0x48_64 = 0;
                v22->f0x54_64 = 0;
                sub_14521d290(((struct s_140075a70_38 *)(v22)), ((char *)((void *)v22)) + 72, 24);
                sub_1400f2130(local_f8, v22);
            }
            v23 = (struct s_140f5b560_37 *)self->f0x238_64;
            self->f0x238_64 = *(uint64_u *)local_f8;
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                v24 = v23->f0x20_32;
                v23->f0x20_32 = v24 - 1;
                if (v24 == 1) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v23)));
                    sub_144d9c130(((uint64_t)(v23)));
                }
            }
            v25 = a2->f0x38_32;
            *(uint32_u *)local_b8 = 0x56352445;
            *(uint32_u *)&local_b8[4] = v25;
            *(uint16_u *)&local_b8[8] = 7940;
            v26 = a2->f0x3c_32;
            *(uint32_u *)&local_b8[12] = 0x56352445;
            *(uint32_u *)&local_b8[16] = v26;
            *(uint16_u *)&local_b8[20] = 7940;
            ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_f8))->ctor_6(0, 0, &g_14abbebc8);
            *(ptr_u *)local_f8 = (void *)&g_146727740;
            *(uint32_u *)&local_f8[48] = 2;
            *(ptr_u *)&local_f8[56] = local_b8;
            sub_144db8f30(((struct class_14667a880 *)(local_f8)), ((struct s_140075a70_38 *)(self->f0x238_64)));
            v27 = (struct s_14521d3d0_0 *)sub_144f97130(224);
            if (__builtin_expect(!!(v27 == NULL), 0)) {
                sub_140433170(&local_100);
            } else {
                sub_14521d3d0(v27, ((struct s_140075a70_38 *)(self->f0x238_64)), ((char *)((void *)v27)) + 64, 160, 1);
                sub_1400f2130(&local_100, v27);
            }
            v28 = (struct s_140f5b560_38 *)self->f0x230_64;
            self->f0x230_64 = local_100;
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                v29 = v28->f0x30_32;
                v28->f0x30_32 = v29 - 1;
                if (v29 == 1) {
                    sub_144e3f350(v28);
                    sub_144d9c130(((uint64_t)(v28)));
                }
            }
            *(uint64_u *)(self->f0x230_64 + 16) = a2->f0x18_64;
        }
        v4 = (struct s_140f5b560_32 *)a2->f0x0_64;
    }
    v30 = a2->f0x8_8 != 0 ? v4 : NULL;
    self->f0x30_64 = (uint64_t)v30;
    self->f0x240_32 = a2->f0x38_32;
    self->f0x244_32 = a2->f0x3c_32;
    self->f0x21c_8 = *(uint8_t *)(*(uint64_u *)((v30 == NULL ? (uint64_t)v1 : (uint64_t)v30) + 24) + 84) & 1;
    return self;
}

void sub_140f5bab0(void *a1, struct s_140f5bac0_1 *a2)
{
    sub_140f5bac0(((struct s_1400f9e50_32 *)(((char *)(a1)) + 168)), a2); return;
}

void sub_140f5bac0(struct s_140f5bac0_0 *a1, struct s_140f5bac0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    sub_140f5bb20(a1, a2->f0x4_32);
    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint128_u *)(a1->f0x8_64 + v1) = *(uint128_u *)(a2->f0x8_64 + v1);
            v3 = v2 + 1;
            v4 = (uint64_t)a1 + (v2 >> 5 << 2) + 16;
            *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            v1 = v1 + 16;
            v2 = v3;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_140f5bb20(struct s_140f5bb20_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    if (a1->f0x4_32 < a2 && a1->f0x0_32 < a2) {
        v1 = (void *)sub_1452d88f0((uint64_t)a2 << 4);
        v2 = a1->f0x4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
        }
        sub_144f5d9a0(((void *)(a1->f0x8_64)));
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = a2;
    }
    a1->f0x4_32 = a2;
    a1->f0x10_32 = 0;
    sub_140f5bb90(a1); return;
}

void sub_140f5bb90(struct s_140f5bb90_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 1;
            *(uint32_u *)(a1->f0x8_64 + v2) = 0;
            *(uint32_u *)(a1->f0x8_64 + v2 + 4) = 0;
            *(uint32_u *)(a1->f0x8_64 + v2 + 8) = 0;
            *(uint32_u *)(a1->f0x8_64 + v2 + 12) = 0;
            v2 = v2 + 16;
        } while (v1 < a1->f0x4_32);
    }
    a1->f0x10_32 = 0;
    return;
}

struct class_146680610 *class_146680610::ctor()
{
    struct class_146680610 *self = this;
    self->vt = ((struct class_146680610_vtbl *)((void *)&g_1466808a0));
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0x8_64))->ctor_14();
    self->f0x18_32 = 1;
    self->vt = ((struct class_146680610_vtbl *)((void *)&g_146680610));
    self->f0x8_64 = (uint64_t)&g_146634228;
    return self;
}
