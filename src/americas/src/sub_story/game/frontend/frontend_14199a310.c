#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14199a310.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/scene/scene_1406ef850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_14199a310(struct s_14199a310_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        do {
            v3 = v2 & 0xffffff;
            sub_14199a360(a1, (~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v3 << 2)) & a1->f0x30_32) != 0 ? 0 : v3 * a1->f0x8_32 + a1->f0x0_64);
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_14199a360(struct s_14199a360_0 *a1, struct s_14199a360_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v17, v19;
    uint32_t v12, v14, v15, v16, v18;
    bool v20;

    if (a2 == NULL) {
        return;
    }
    sub_14199a780((void *)a2 + 1088);
    sub_14199a780((void *)a2 + 1040);
    sub_14199a780((void *)a2 + 992);
    sub_14199a780((void *)a2 + 944);
    sub_14199a780((void *)a2 + 896);
    sub_14199a780((void *)a2 + 848);
    sub_14199a780((void *)a2 + 800);
    sub_14199a780((void *)a2 + 752);
    sub_14199a780((void *)a2 + 704);
    sub_14199a780((void *)a2 + 656);
    sub_14199a780((void *)a2 + 608);
    a2->f0x234_32 = 0;
    v1 = a2->f0x238_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x230_32 = 0;
    a2->f0x238_64 = 0;
    a2->f0x204_32 = 0;
    v2 = a2->f0x208_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x200_32 = 0;
    a2->f0x208_64 = 0;
    a2->f0x1d4_32 = 0;
    v3 = a2->f0x1d8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x1d0_32 = 0;
    a2->f0x1d8_64 = 0;
    a2->f0x1a4_32 = 0;
    v4 = a2->f0x1a8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x1a0_32 = 0;
    a2->f0x1a8_64 = 0;
    a2->f0x174_32 = 0;
    v5 = a2->f0x178_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a2->f0x170_32 = 0;
    a2->f0x178_64 = 0;
    a2->f0x144_32 = 0;
    v6 = a2->f0x148_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x140_32 = 0;
    a2->f0x148_64 = 0;
    a2->f0x114_32 = 0;
    v7 = a2->f0x118_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x110_32 = 0;
    a2->f0x118_64 = 0;
    a2->f0xe4_32 = 0;
    v8 = a2->f0xe8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0xe0_32 = 0;
    a2->f0xe8_64 = 0;
    a2->f0xb4_32 = 0;
    v9 = a2->f0xb8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0xb0_32 = 0;
    a2->f0xb8_64 = 0;
    a2->f0x84_32 = 0;
    v10 = a2->f0x88_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x80_32 = 0;
    a2->f0x88_64 = 0;
    a2->f0x54_32 = 0;
    v11 = a2->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    v12 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v13 = a1->f0x20_64;
    v14 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
    v15 = (v14 & 0x7f000000) != 0 ? v14 : (v12 & 0xffffff) | 0x1000000;
    v16 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    v17 = v15 & 0xffffff;
    v18 = v15 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v17 << 2)) = ((uint32_t)v13 & 0xffffff) | v18;
        v19 = atomic_cas64((uint64_t)&a1->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v13 == v19;
        if (v13 != v19) {
            v13 = v20 ? v13 : v19;
        } else {
            break;
        }
    }
    if (a1->f0x18_64 != 0) {
        sub_140189080(a1, a2); return;
    }
    return;
}

void sub_14199a780(struct s_14199a780_0 *a1)
{
    struct s_14199a780_32 *v1;
    uint32_t v2, v5, v11;
    uint64_t v3, v7, v12;
    void *v4, *v6, *v8, *v9, *v10;

    v1 = (struct s_14199a780_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 7) + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x20_64;
            v5 = v1->f0x1c_32;
            if (v5 != 0) {
                v6 = v4 + 16;
                v7 = (uint64_t)v5 << 6;
                do {
                    *(uint32_u *)(v6 - 12) = 0;
                    v8 = v6 - 8;
                    v9 = *(ptr_u *)v8;
                    if (((v9 == NULL) | (v6 == v9)) == 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v6 - 16) = 4;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 64;
                    v7 = v7 - 64;
                } while (v7 != 0);
                v4 = (void *)v1->f0x20_64;
            }
            v1->f0x1c_32 = 0;
            if ((uint64_t)v1 + 40 != (uint64_t)v4) {
                sub_1401da390(v4);
            }
            v1->f0x18_32 = 1;
            v1->f0x20_64 = 0;
            sub_1401da390(0);
            v1->f0x20_64 = 0;
            v10 = (void *)v1->f0x8_64;
            v11 = v1->f0x4_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 2;
                do {
                    sub_144e3af50(v10);
                    v10 = v10 + 4;
                    v12 = v12 - 4;
                } while (v12 != 0);
                v10 = (void *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if ((uint64_t)v1 + 16 != (uint64_t)v10 && v10 != NULL) {
                sub_144d9c130(v10);
            }
            v1->f0x0_32 = 2;
            v1->f0x8_64 = 0;
            v1 = (void *)v1 + 128;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14199a780_32 *)a1->f0x8_64;
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x4_32, 0));
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
