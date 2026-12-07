#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_140c5e440(struct s_140c5e440_0 *a1)
{
    v256_t v1;
    void *v2;

    sub_145309ff0(a1, 0);
    ((void (*)(FD_ANYARGS))sub_140c5e5b0)(a1, 0);
    v1 = *(v256_t *)&g_146164500;
    v2 = (void *)a1 + 112;
    a1->f0x24_8 = 0;
    a1->f0x20_32 = 0;
    a1->f0x1e4_32 = 0;
    *(v256_u *)v2 = v1;
    a1->f0x90_32 = 0;
    sub_1407e58e0(v2);
    a1->f0x94_64 = 0x1ffff0001ffff;
    a1->f0xac_32 = 0;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0x3f8000003f800000;
    a1->f0xb8_32 = 0x3f800000;
    a1->f0xa0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0x1a0_32 = 0;
    *(uint128_u *)((void *)a1 + 328) = 0;
    a1->f0x158_16 = 0;
    a1->f0x15c_32 = 0xffffffff;
    a1->f0x160_64 = 0x3f8000003f800000;
    *(v256_u *)((void *)a1 + 360) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 376) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_1407e5930((void *)a1 + 236);
    a1->f0x198_64 = 0;
    sub_140c5e5c0((void *)a1 + 488);
    a1->f0x1d8_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3e0_32 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 432) = 0;
    a1->f0x1c0_8 = 0;
    a1->f0x258_64 = 0xbf800000;
    a1->f0x1c4_64 = 0;
    a1->f0x1c9_64 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x3d8_32 = 0;
    return;
}

void sub_140c5e5b0(struct s_140c5e5f0_0 *a1)
{
    sub_140c5e5f0(a1, 0); return;
}

void sub_140c5e5c0(struct s_140c5e5c0_0 *a1)
{
    struct s_140c5e5c0_32 *v1;

    v1 = (struct s_140c5e5c0_32 *)a1->f0x10_64;
    v1->f0x8_32 = 0;
    v1->f0x0_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x60_64 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 41) = v256(0, 0, 0, 0);
    a1->f0x4c_64 = 0;
    a1->f0x51_64 = 0;
    return;
}

void sub_140c5e5f0(struct s_140c5e5f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16;
    struct s_140c5e5f0_32 *v2;
    uint64_t v5, v6, v11, v12, v17, v18;
    struct s_140c5e5f0_33 *v8;
    struct s_140c5e5f0_34 *v14;

    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    sub_140c5e740(v6, a1->f0x78_32);
                    sub_140c5e790(v6, a2);
                }
            }
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = v8->f0x0_64;
                if (v11 != 0) {
                    v12 = v11 + v9 * v8->f0x8_32;
                    sub_140c5e740(v12, a1->f0x84_32);
                    sub_140c5e790(v12, a2);
                }
            }
        }
    }
    v13 = a1->f0x88_32;
    if (__builtin_expect(!!(v13 == 0x1ffff), 1)) {
        return;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) == 0) {
        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
            v17 = v14->f0x0_64;
            if (v17 != 0) {
                v18 = v17 + v15 * v14->f0x8_32;
                sub_140c5e740(v18, a1->f0x90_32);
                sub_140c5e790(v18, a2); return;
            }
        }
    }
    return;
}

void sub_140c5e740(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142cf6f00;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

void sub_140c5e790(uint64_t a1, uint8_t a2)
{
    struct s_140c5e790_32 *v1;
    uint32_t v2, v3;
    uint8_t local_28[5];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    *(ptr_u *)local_20 = local_28;
    *(uint32_u *)local_28 = v3 | v2;
    *(uint8_t *)&local_28[4] = a2;
    *(ptr_u *)&local_20[8] = (void *)sub_142cf6ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}
