#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b91e0.h"

int8_t sub_1455b91e0(struct s_1455b91e0_0 *a1, struct s_1455b91e0_1 *a2)
{
    struct s_1455b91e0_1 *v1, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    float v2;
    struct s_1455b91e0_32 *v3, *v4, *v5;
    uint8_t v6;

    v1 = (struct s_1455b91e0_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a2->f0x28_f32;
        if (v2 > v1->f0x28_f32) {
            a1->f0x8_64 = (uint64_t)a2;
        }
    } else {
        a1->f0x8_64 = (uint64_t)a2;
        v2 = a2->f0x28_f32;
    }
    v3 = (struct s_1455b91e0_32 *)a2->f0x20_64;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xe20e974)   != 0 ? v3 : NULL;
    v5 = (struct s_1455b91e0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xc9f0d617)   == 0), 0)) {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return 0;
        }
        if (v4->f0x8_64 == 0) {
            v6 = 0;
        } else {
            v7 = (struct s_1455b91e0_1 *)a1->f0x18_64;
            if (v7 != NULL && !(v2 > v7->f0x28_f32)) {
                v6 = 0;
            } else {
                a1->f0x18_64 = (uint64_t)a2;
                v6 = 1;
            }
        }
        if (v4->f0x10_64 != 0) {
            v8 = (struct s_1455b91e0_1 *)a1->f0x20_64;
            if (v8 == NULL || v2 > v8->f0x28_f32) {
                a1->f0x20_64 = (uint64_t)a2;
                v6 = 1;
            }
        }
        if (v4->f0x18_64 != 0) {
            v9 = (struct s_1455b91e0_1 *)a1->f0x28_64;
            if (v9 == NULL || v2 > v9->f0x28_f32) {
                a1->f0x28_64 = (uint64_t)a2;
                v6 = 1;
            }
        }
        if (v4->f0x20_64 == 0) {
            return v6;
        }
    } else {
        if (v5->f0x8_8 != 0) {
            v10 = (struct s_1455b91e0_1 *)a1->f0x18_64;
            if (v10 != NULL && !(v2 > v10->f0x28_f32)) {
                v6 = 0;
            } else {
                a1->f0x18_64 = (uint64_t)a2;
                v6 = 1;
            }
        } else {
            v6 = 0;
        }
        if (v5->f0x9_8 != 0) {
            v11 = (struct s_1455b91e0_1 *)a1->f0x20_64;
            if (v11 == NULL || v2 > v11->f0x28_f32) {
                a1->f0x20_64 = (uint64_t)a2;
                v6 = 1;
            }
        }
        if (v5->f0xa_8 != 0) {
            v12 = (struct s_1455b91e0_1 *)a1->f0x28_64;
            if (v12 == NULL || v2 > v12->f0x28_f32) {
                a1->f0x28_64 = (uint64_t)a2;
                v6 = 1;
            }
        }
        if (v5->f0xb_8 == 0) {
            return v6;
        }
    }
    v13 = (struct s_1455b91e0_1 *)a1->f0x30_64;
    if (v13 != NULL && !(v2 > v13->f0x28_f32)) {
        return v6;
    }
    a1->f0x30_64 = (uint64_t)a2;
    return 1;
}
