#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250140.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"

uint64_t sub_145250140(struct s_145250140_0 *a1)
{
    void *v1;
    struct s_145250140_33 *v2, *v5;
    struct s_145250140_34 *v3;
    struct s_145250140_35 *v4, *v6;

    if (__builtin_expect(!!(a1->f0x100_8 != 1), 1)) {
    L_b1:
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
                return VCALL(v1, 31)(v1);
            }
        }
        return class_14647f600__vf31((struct class_14647f600 *)a1);
    }
    v2 = (struct s_145250140_33 *)a1->f0x20_64;
    if (v2->f0xc_32 == 0) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
                return VCALL(v1, 31)(v1);
            }
        }
        return class_14647f600__vf31((struct class_14647f600 *)a1);
    }
    v3 = *(ptr_u *)v2->f0x10_64;
    if (v3 == NULL) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
                return VCALL(v1, 31)(v1);
            }
        }
        return class_14647f600__vf31((struct class_14647f600 *)a1);
    }
    v4 = (struct s_145250140_35 *)v3->f0x10_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xe3f751cf)   != 0) {
            return (uint64_t)v4 + 640;
        }
        v5 = (struct s_145250140_33 *)a1->f0x20_64;
        if (v5->f0xc_32 == 0) goto L_b1;
        v3 = *(ptr_u *)v5->f0x10_64;
        if (v3 == NULL) goto L_b1;
    }
    v6 = (struct s_145250140_35 *)v3->f0x10_64;
    if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 268) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x1cf66632)   != 0) {
            return (uint64_t)v6 + 888;
        }
    }
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
            return VCALL(v1, 31)(v1);
        }
    }
    return class_14647f600__vf31((struct class_14647f600 *)a1);
}

uint64_t class_14647f600__vf31(struct class_14647f600 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf32__purecall;
    if (v1 == (uint64_t)class_14647f600__vf32) {
        return ((uint64_t (*)(FD_ANYARGS))class_14647f600__vf32)(self, class_14647f600__vf32);
    }
    if (v1 == (uint64_t)sub_1452502a0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1452502a0)(self, sub_1452502a0);
    }
    return ((fn_t)v1)(self, sub_1452502a0);
}

uint64_t class_14647f600__vf32(struct class_14647f600 *self)
{
    struct s_145250270_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_145250270_32 *)self->f0xc0_64;
    if (v1 == NULL) {
        v2 = (void *)self->f0x18_64;
        return VCALL(v2, 32)(v2);
    }
    v3 = v1->f0x70_64;
    return v3 != 0 ? v3 : (uint64_t)v1 + 16;
}

uint64_t sub_1452502a0(struct class_14647f600 *a1)
{
    void *v1;
    struct s_1452502a0_33 *v2, *v5;
    struct s_1452502a0_34 *v3;
    struct s_1452502a0_35 *v4, *v6;

    if (__builtin_expect(!!(a1->f0x100_8 != 1), 1)) {
    L_b1:
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 176) == 0), 0)) {
                return VCALL(v1, 32)(v1);
            }
        }
        return class_14647f600__vf32(a1);
    }
    v2 = (struct s_1452502a0_33 *)a1->f0x20_64;
    if (v2->f0xc_32 == 0) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
                return VCALL(v1, 32)(v1);
            }
        }
        return class_14647f600__vf32(a1);
    }
    v3 = *(ptr_u *)v2->f0x10_64;
    if (v3 == NULL) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
                return VCALL(v1, 32)(v1);
            }
        }
        return class_14647f600__vf32(a1);
    }
    v4 = (struct s_1452502a0_35 *)v3->f0x10_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xe3f751cf)   != 0) {
            return (uint64_t)v4 + 640;
        }
        v5 = (struct s_1452502a0_33 *)a1->f0x20_64;
        if (v5->f0xc_32 == 0) goto L_b1;
        v3 = *(ptr_u *)v5->f0x10_64;
        if (v3 == NULL) goto L_b1;
    }
    v6 = (struct s_1452502a0_35 *)v3->f0x10_64;
    if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 268) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x1cf66632)   != 0) {
            return (uint64_t)v6 + 888;
        }
    }
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (*(uint32_u *)(a1->f0x8_64 + 176) == 0) {
            return VCALL(v1, 32)(v1);
        }
    }
    return class_14647f600__vf32(a1);
}
