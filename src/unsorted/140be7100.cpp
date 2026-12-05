#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be7100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140be7460.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1455db8cc.h"

int32_t class_1464779d0::vf6(struct s_14002dec0_36 *a2)
{
    struct s_140be73f0_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(sub_144f96a30(a2->f0x80_64) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140be73f0_0 *)this->vt->vf4(this, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (this->f0x48_32 != 0) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        return v2;
    }
    return sub_140be73f0(v1);
}

uint64_t class_1464779d0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140be7190_32 *v1;
    struct s_140be7190_33 *v2, *v15;
    struct s_140be7190_35 *v3, *v18, *v21;
    struct s_140be7190_36 *v4;
    uint32_t v5, v10, v14;
    void *v6, *v8, *v11, *v13, *v17, *v20;
    uint64_t v7, v12;
    struct s_140be7190_34 *v9;
    struct s_140be7190_38 *v16;
    struct s_140be7190_37 *v19, *v22;

    v1 = (struct s_140be7190_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_140be7190_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_140be7190_35 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_140be7190_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v6)) + v7);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x500cc463)   != 0) goto break_b19;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b17:
            v4 = (struct s_140be7190_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_140be7190_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v11)) + v12);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x500cc463)   != 0) goto break_b19;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b8:
            v9 = (struct s_140be7190_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v13 = ((char *)(v8)) + ((uint64_t)this->f0x48_32 << 3);
    v14 = *(uint32_u *)(((char *)(v13)) + 36);
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (struct s_140be7190_33 *)v1->f0x18_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            if ((uint8_t)VCALL(v15, 0)(v15, 0x299c2d7b)   != 0) {
                v16 = (struct s_140be7190_38 *)v15->f0x8_64;
                if ((uint8_t)VCALL(v16, 5)(v16, 0xc6d2b81e)   != 0) {
                    v17 = (void *)sub_140be7460(v16->f0xbc_32, ((void *)(v16->f0xc0_64)), v14);
                    if (((v17 == this) | (v17 == NULL)) == 0) {
                        return VCALL(v17, 4)(v17, a2);
                    }
                }
            }
        }
        v18 = (struct s_140be7190_35 *)v1->f0x10_64;
        if (v18 != NULL) {
            if ((uint8_t)VCALL(v18, 0)(v18, 0x299c2d7b)   != 0) {
                v19 = (struct s_140be7190_37 *)v18->f0x8_64;
                if ((uint8_t)VCALL(v19, 5)(v19, 0xc6d2b81e)   != 0) {
                    v17 = (void *)sub_140be7460(v19->f0xbc_32, ((void *)(v19->f0xc0_64)), v14);
                    if (__builtin_expect(!!(v17 != NULL && v17 != this), 1)) {
                        return VCALL(v17, 4)(v17, a2);
                    }
                }
            }
        }
    }
    v20 = ((char *)(v13)) + 32;
    if (*(uint32_u *)v20 != 0) {
        v21 = (struct s_140be7190_35 *)v1->f0x10_64;
        if (v21 != NULL) {
            if ((uint8_t)VCALL(v21, 0)(v21, 0x299c2d7b)   != 0) {
                v22 = (struct s_140be7190_37 *)v21->f0x8_64;
                return ((uint64_t)(sub_140be73c0(v22->f0xac_32, ((void *)(v22->f0xb0_64)), *(uint32_u *)v20)));
            }
        }
    }
    return 0;
}

void *sub_140be73c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140be73c0_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v2 != NULL && v2->f0x10_32 == a3) {
            return (void *)v2;
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return NULL;
}

int8_t sub_140be73f0(struct s_140be73f0_0 *a1)
{
    struct s_140be73f0_32 *v1;
    void *v2;
    struct s_140be73f0_0 *v3;
    struct s_140be73f0_33 *v4;
    uint8_t v5;
    uint32_t local_c;

    if ((uint8_t)VCALL(a1, 5)(a1, 0x67f3553d)   != 0) {
        v1 = (struct s_140be73f0_32 *)a1->f0x98_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x8_64;
            if (v2 != NULL) {
                v3 = (struct s_140be73f0_0 *)VCALL(v2, 2)(v2);
                a1 = v3 != NULL ? v3 : a1;
            }
        }
    }
    local_c = 0x648b44ee;
    v4 = (struct s_140be73f0_33 *)VCALL(a1, 17)(a1, &local_c);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_8;
    }
    return v5;
}
