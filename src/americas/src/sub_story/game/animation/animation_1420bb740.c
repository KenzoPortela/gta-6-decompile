#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb740.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420bb740(struct s_1420bb740_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v14, *v16, *v17, *v19;
    uint32_t v2, v12;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        v4 = v1 + 48;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b8:
                v5 = v5 + 1;
                v6 = v6 + 40;
            } while (v5 != 16);
            v1 = v1 + 656;
            v4 = v4 + 656;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v11 = (void *)a1->f0x8_64;
    v12 = a1->f0x0_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 * 656 + (uint64_t)v11;
        v14 = v11 + 48;
        do {
            v15 = 0;
            v16 = v14;
            do {
                v17 = v11 + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b19;
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(v16 - 4) = 0;
                v18 = *(uint64_u *)v16;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v16 - 8) = 0;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v16 - 20) = 0;
                v19 = v16 - 16;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(v16 - 24) = 0;
                *(uint64_u *)v19 = 0;
            continue_b19:
                v15 = v15 + 1;
                v16 = v16 + 40;
            } while (v15 != 16);
            v11 = v11 + 656;
            v14 = v14 + 656;
        } while ((uint64_t)v11 != v13);
        v11 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
