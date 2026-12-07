#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b1b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_14047b1b0(struct s_14047b1b0_0 *a1, float a2, uint64_t a3)
{
    uint32_t v1, v11;
    void *v2, *v3, *v4, *v5, *v7, *v9, *v12, *v14, *v15, *v16;
    uint64_t v6, v8, v10;
    float v13;

    v1 = a1->f0x4_32 + 1;
    a1->f0x4_32 = v1;
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + (uint64_t)v1 * 24;
    *(float_u *)v3 = a2;
    v4 = v3 + 4;
    *(uint16_u *)v4 = a3;
    *(uint16_u *)(v3 + 6) = (uint16_t)(a3 >> 16);
    *(uint16_u *)(v3 + 8) = (uint16_t)(a3 >> 32);
    *(uint16_u *)(v3 + 10) = (uint16_t)(a3 >> 48);
    v5 = v3 + 16;
    *(ptr_u *)v5 = (void *)a1 + 16;
    a1->f0x10_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v1 < 2), 1)) {
        v6 = v1;
        v7 = v2 + v6 * 24;
        *(ptr_u *)*(uint64_u *)(v7 + 16) = v7;
        return;
    }
    v8 = *(uint64_u *)v4;
    v9 = *(ptr_u *)v5;
    v10 = v1;
    v11 = v1;
    for (;;) {
        v2 = (void *)a1->f0x8_64;
        v10 = (uint32_t)v10 >> 1;
        v12 = v2 + v10 * 24;
        v13 = *(float_u *)v12;
        if (!(v13 > a2)) {
            v10 = v11;
            break;
        }
        v14 = v2 + (uint64_t)v11 * 24;
        *(float_u *)v14 = v13;
        *(uint64_u *)(v14 + 4) = *(uint64_u *)(v12 + 4);
        v15 = *(ptr_u *)(v12 + 16);
        *(ptr_u *)(v14 + 16) = v15;
        *(ptr_u *)v15 = v14;
        if (v11 <= 3) {
            v2 = (void *)a1->f0x8_64;
            break;
        }
        v11 = v10;
    }
    if ((uint32_t)v10 != v1) {
        v6 = (uint32_t)v10;
        v16 = v2 + v6 * 24;
        *(float_u *)v16 = a2;
        *(uint16_u *)(v16 + 4) = v8;
        *(uint16_u *)(v16 + 6) = (uint16_t)(v8 >> 16);
        *(uint16_u *)(v16 + 8) = (uint16_t)(v8 >> 32);
        *(uint16_u *)(v16 + 10) = (uint16_t)(v8 >> 48);
        *(ptr_u *)(v16 + 16) = v9;
        *(ptr_u *)v9 = v16;
        v2 = (void *)a1->f0x8_64;
    } else {
        v6 = v1;
    }
    v7 = v2 + v6 * 24;
    *(ptr_u *)*(uint64_u *)(v7 + 16) = v7;
    return;
}
