#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b9d0.h"

void sub_140a5c2e0(struct s_140a5c2e0_0 *a1, struct s_140a5c2e0_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10;
    void *v3, *v8;
    uint64_t v5, v6;
    struct s_140a5c2e0_32 *v7;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 >> 5 == v2), 0)) {
        return;
    }
    v3 = (void *)a2 + 64;
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    v4 = a2->f0xec_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(a2->f0x108_64 + (v5 << 3));
            if (v6 != 0) {
                sub_140a5c2e0(a1->f0x8_64, v6);
            }
            v5 = v5 + 1;
            if (v4 == v5) break;
        }
    }
    v7 = (struct s_140a5c2e0_32 *)a2->f0x48_64;
    for (; v7 != v3; v7 = v7->f0x8_64) {
        v8 = (void *)a1->f0x8_64;
        v9 = v7->f0x10_32;
        v10 = *(uint32_u *)v8;
        if (v9 >> 5 != v10) {
            v7->f0x10_32 = (v9 & 0x1f) | (v10 << 5);
            sub_140a5c3b0(v8 + 8, v7);
        }
    }
    sub_140a5c4a0((void *)a1 + 16, a2); return;
}

void sub_140a5c3b0(void *a1, struct s_140a5c3b0_1 *a2)
{
    uint32_t v1, v4, v7, v8, v12, v13;
    struct s_140a5c3b0_32 *v2, *v10;
    struct s_140a5c3b0_33 *v3, *v6, *v11;
    struct s_140a5c3b0_34 *v5;
    uint64_t v9;

    v1 = a2->f0x10_32 & 0x1f;
    if (__builtin_expect(!!(v1 == 23), 0)) {
        v2 = (struct s_140a5c3b0_32 *)a2->f0x30_64;
        if (v2 == NULL) {
            return;
        }
        v3 = *(ptr_u *)a1;
        sub_140a5c2e0(v3, v2); return;
    }
    v4 = v1 - 1;
    if (v4 > 6) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_145f1b9d0)(a1, a2, g_14676a244); return;
    case 1: case 2:
        return;
    case 3:
        break;
    case 4:
        v5 = (struct s_140a5c3b0_34 *)a2->f0x28_64;
        v6 = *(ptr_u *)a1;
        v7 = v5->f0x10_32;
        v8 = v6->f0x0_32;
        if (v7 >> 5 != v8) {
            v5->f0x10_32 = (v7 & 0x1f) | (v8 << 5);
            v9 = v5->f0x30_64;
            if (v9 != 0) {
                sub_140a5c2e0(v6->f0x8_64, v9);
            }
        }
        v10 = (struct s_140a5c3b0_32 *)a2->f0x30_64;
        v11 = *(ptr_u *)a1;
        v12 = v10->f0x10_32;
        v13 = v11->f0x0_32;
        if (v12 >> 5 == v13) {
            return;
        }
        v10->f0x10_32 = (v12 & 0x1f) | (v13 << 5);
        v2 = (struct s_140a5c3b0_32 *)v10->f0x30_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140a5c3b0_33 *)v11->f0x8_64;
        sub_140a5c2e0(v3, v2); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_140a5c4e0)(a1, a2, 68); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_1445e33c0)(a1, a2, 68); return;
    default:
        __unreachable();
    }
    v2 = (struct s_140a5c3b0_32 *)a2->f0x30_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(ptr_u *)a1;
    sub_140a5c2e0(v3, v2); return;
}

void sub_140a5c4a0(struct s_140a5c4a0_0 *a1, struct s_140a5c4a0_1 *a2)
{
    struct s_140a5c4a0_1 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_140a5c4a0_1 *)a1->f0x8_64;
    v2 = (struct s_140a5c4a0_1 *)v1->f0xd8_64;
    a2->f0xd8_64 = (uint64_t)v2;
    a2->f0xd0_64 = (uint64_t)v1;
    v2->f0xd0_64 = (uint64_t)a2;
    v1->f0xd8_64 = (uint64_t)a2;
    v3 = a1->f0x0_32 + 1;
    a1->f0x0_32 = v3;
    a2->f0x1c_32 = v3;
    return;
}

void sub_140a5c4e0(void *a1, struct s_140a5c4e0_1 *a2)
{
    struct s_140a5c4e0_32 *v1;
    struct s_140a5c4e0_33 *v2, *v9;
    uint32_t v3, v4, v6, v10, v11;
    uint64_t v5, v7, v12;
    struct s_140a5c4e0_34 *v8;

    v1 = (struct s_140a5c4e0_32 *)a2->f0x20_64;
    v2 = *(ptr_u *)a1;
    v3 = v1->f0x10_32;
    v4 = v2->f0x0_32;
    if (v3 >> 5 != v4) {
        v1->f0x10_32 = (v3 & 0x1f) | (v4 << 5);
        v5 = v1->f0x30_64;
        if (v5 != 0) {
            sub_140a5c2e0(v2->f0x8_64, v5);
        }
    }
    v6 = a2->f0x18_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)((void *)a2 + (v7 << 3) + 72);
        v9 = *(ptr_u *)a1;
        v10 = v8->f0x10_32;
        v11 = v9->f0x0_32;
        if (v10 >> 5 == v11) goto continue_b8;
        v8->f0x10_32 = (v10 & 0x1f) | (v11 << 5);
        v12 = v8->f0x30_64;
        if (v12 != 0) {
            sub_140a5c2e0(v9->f0x8_64, v12);
        }
    continue_b8:
        v7 = v7 + 1;
    } while (v6 != v7);
    return;
}
