#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a39f0.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"

void sub_1456a39f0(struct s_1456a39f0_0 *a1, struct s_1456a39f0_1 *a2, struct s_1456a39f0_2 *a3)
{
    struct s_1456a39f0_2 *v1;
    struct s_1456a39f0_1 *v2, *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v13;
    uint128_t v5;
    void *v10;

    v1 = (struct s_1456a39f0_2 *)a2->f0x28_64;
    if (v1 == a3) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1456a39f0_1 *)a2->f0x0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = (struct s_1456a39f0_1 *)a2->f0x8_64;
            v1->f0x10_64 = (uint64_t)v3;
            if (v3 == NULL) {
                v1->f0x18_64 = 0;
            } else {
                v3->f0x0_64 = 0;
            }
        } else {
            v4 = (struct s_1456a39f0_1 *)a2->f0x8_64;
            v2->f0x8_64 = (uint64_t)v4;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v1->f0x18_64 = a2->f0x0_64;
            } else {
                v4->f0x0_64 = a2->f0x0_64;
            }
        }
        v1->f0x20_32 = v1->f0x20_32 - 1;
        *(uint128_u *)a2 = 0;
        a2->f0x28_64 = (uint64_t)a3;
        if (a3 != NULL) {
            v5 = 0;
            goto L_b7;
        }
    } else {
        if (__builtin_expect(!!(a3 != NULL), 1)) {
            v6 = (struct s_1456a39f0_1 *)a2->f0x0_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = (struct s_1456a39f0_1 *)a2->f0x8_64;
                a1->f0x0_64 = (uint64_t)v7;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    a1->f0x8_64 = 0;
                } else {
                    v7->f0x0_64 = 0;
                }
            } else {
                v8 = (struct s_1456a39f0_1 *)a2->f0x8_64;
                v6->f0x8_64 = (uint64_t)v8;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v8->f0x0_64 = a2->f0x0_64;
                } else {
                    a1->f0x8_64 = a2->f0x0_64;
                }
            }
            *(uint128_u *)a2 = 0;
            a1->f0x10_32 = a1->f0x10_32 - 1;
            a2->f0x28_64 = (uint64_t)a3;
            v5 = 0;
            goto L_b7;
        }
        a2->f0x28_64 = 0;
        if (a2->f0x8_64 != 0) {
            return;
        }
    }
    v9 = (struct s_1456a39f0_1 *)a1->f0x0_64;
    if (__builtin_expect(!!(((v9 == a2) | (a2->f0x0_64 != 0)) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
        v10 = (void *)a1 + 16;
    } else {
        v11 = (struct s_1456a39f0_1 *)v9->f0x0_64;
        a2->f0x0_64 = (uint64_t)v11;
        *(ptr_u *)(v11 == NULL ? (uint64_t)a1 : (uint64_t)&v11->f0x8_64) = a2;
        v9->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v9;
        v10 = (void *)a1 + 16;
    }
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    return;
L_b7:
    if (a3->f0x10_64 != 0) {
        v12 = (struct s_1456a39f0_1 *)a3->f0x18_64;
        v13 = (struct s_1456a39f0_1 *)v12->f0x8_64;
        a2->f0x8_64 = (uint64_t)v13;
        *(ptr_u *)(v13 != NULL ? (uint64_t)v13 : (uint64_t)&a3->f0x18_64) = a2;
        v12->f0x8_64 = (uint64_t)a2;
        a2->f0x0_64 = (uint64_t)v12;
        v10 = (void *)a3 + 32;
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
