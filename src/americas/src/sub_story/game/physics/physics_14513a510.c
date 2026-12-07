#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14513a510.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"

uint64_t sub_14513a510(struct s_14513a580_0 *a1, struct s_14513a510_1 *a2, struct s_14513a510_1 *a3)
{
    int32_t v1, v2;
    struct s_14513a510_1 *v3;

    if (a2 == a3) {
        return (uint64_t)a2;
    }
    v1 = a2->f0x30_32;
    v2 = a3->f0x30_32;
    if (v1 > v2) {
        sub_14513a580(a1, a3, a2);
    } else {
        if (__builtin_expect(!!(v1 < v2), 0)) {
            sub_14513a580(a1, a2, a3);
            v3 = a3;
            sub_144ed2fc0(v3, a3->f0x34_32 + a2->f0x34_32);
            a2 = v3;
            return (uint64_t)a2;
        }
        sub_14513a580(a1, a3, a2);
        sub_144ed2fd0(a2, (uint32_t)(v1 + 1));
    }
    v3 = a2;
    sub_144ed2fc0(v3, a3->f0x34_32 + a2->f0x34_32);
    a2 = v3;
    return (uint64_t)a2;
}

void sub_14513a580(struct s_14513a580_0 *a1, struct s_14513a580_1 *a2, struct s_14513a580_2 *a3)
{
    struct s_14513a580_2 *v1;
    struct s_14513a580_1 *v2, *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v13;
    uint128_t v5;
    void *v10;

    v1 = (struct s_14513a580_2 *)a2->f0x28_64;
    if (v1 == a3) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14513a580_1 *)a2->f0x0_64;
        if (v2 != NULL) {
            v3 = (struct s_14513a580_1 *)a2->f0x8_64;
            v2->f0x8_64 = (uint64_t)v3;
            if (v3 != NULL) {
                v3->f0x0_64 = a2->f0x0_64;
            } else {
                v1->f0x18_64 = a2->f0x0_64;
            }
        } else {
            v4 = (struct s_14513a580_1 *)a2->f0x8_64;
            v1->f0x10_64 = (uint64_t)v4;
            if (v4 != NULL) {
                v4->f0x0_64 = 0;
            } else {
                v1->f0x18_64 = 0;
            }
        }
        *(uint128_u *)a2 = 0;
        v1->f0x20_32 = v1->f0x20_32 - 1;
        a2->f0x28_64 = (uint64_t)a3;
        if (a3 != NULL) {
            v5 = 0;
            goto L_b8;
        }
    } else {
        if (__builtin_expect(!!(a3 != NULL), 1)) {
            v6 = (struct s_14513a580_1 *)a2->f0x0_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = (struct s_14513a580_1 *)a2->f0x8_64;
                a1->f0x0_64 = (uint64_t)v7;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    a1->f0x8_64 = 0;
                } else {
                    v7->f0x0_64 = 0;
                }
            } else {
                v8 = (struct s_14513a580_1 *)a2->f0x8_64;
                v6->f0x8_64 = (uint64_t)v8;
                if (v8 == NULL) {
                    a1->f0x8_64 = a2->f0x0_64;
                } else {
                    v8->f0x0_64 = a2->f0x0_64;
                }
            }
            *(uint128_u *)a2 = 0;
            a1->f0x10_32 = a1->f0x10_32 - 1;
            a2->f0x28_64 = (uint64_t)a3;
            v5 = 0;
            goto L_b8;
        }
        a2->f0x28_64 = 0;
        if (a2->f0x8_64 != 0) {
            return;
        }
    }
    v9 = (struct s_14513a580_1 *)a1->f0x0_64;
    if (((v9 == a2) | (a2->f0x0_64 != 0)) != 0) {
        return;
    }
    if (v9 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
        v10 = (void *)a1 + 16;
    } else {
        v11 = (struct s_14513a580_1 *)v9->f0x0_64;
        a2->f0x0_64 = (uint64_t)v11;
        *(ptr_u *)(v11 == NULL ? (uint64_t)a1 : (uint64_t)&v11->f0x8_64) = a2;
        v9->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v9;
        v10 = (void *)a1 + 16;
    }
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    return;
L_b8:
    if (__builtin_expect(!!(a3->f0x10_64 != 0), 0)) {
        v12 = (struct s_14513a580_1 *)a3->f0x18_64;
        v13 = (struct s_14513a580_1 *)v12->f0x8_64;
        a2->f0x8_64 = (uint64_t)v13;
        *(ptr_u *)(v13 != NULL ? (uint64_t)v13 : (uint64_t)&a3->f0x18_64) = a2;
        v12->f0x8_64 = (uint64_t)a2;
        v10 = (void *)a3 + 32;
        a2->f0x0_64 = (uint64_t)v12;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        return;
    }
    a3->f0x10_64 = (uint64_t)a2;
    a3->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)a2 = v5;
    v10 = (void *)a3 + 32;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    return;
}
