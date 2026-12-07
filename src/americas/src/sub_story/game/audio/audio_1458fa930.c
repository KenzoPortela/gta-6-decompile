#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fa930.h"
#include "americas/src/sub_story/game/vfx/vfx_1425103a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458fa930_0 *sub_1458fa930(struct s_1458fa930_0 *a1, struct s_1458fa990_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 16;
    sub_1458fa990(a1, a2);
    return a1;
}

void sub_1458fa990(struct s_1458fa990_0 *a1, struct s_1458fa990_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v8, *v9, *v10, *v11, *v12;
    uint64_t v6, v7;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 > 16), 0)) {
        v2 = v1;
    } else {
        sub_1458faa40(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v4 + v7);
                }
                v7 = v7 + 4;
            } while (v6 != v7);
            v2 = a2->f0x4_32;
        }
    }
    v9 = (void *)a1 + 16;
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v10 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v9 != v10 && v10 != NULL), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v9;
    v11 = (void *)a2 + 16;
    v12 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v11 != v12), 0)) {
        a1->f0x8_64 = (uint64_t)v12;
        a2->f0x8_64 = (uint64_t)v11;
    }
    a2->f0x0_32 = 16;
    return;
}

void sub_1458faa40(struct s_1458faa40_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x0_32 >= a2), 1)) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 16;
    if (a2 >= 17) {
        v3 = sub_144d9c140(4, (uint64_t)a2 << 2);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
