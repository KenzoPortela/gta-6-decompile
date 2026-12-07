#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1406c3940(void)
{
    sub_1406c3960(*(uint64_u *)&g_1493f3648);
    return sub_1406c3990();
}

void sub_1406c3960(struct class_1463cddf0 *a1)
{
    struct s_1406c3960_32 *v1;

    if (__builtin_expect(!!((a1->f0xc1_8 & 1) == 0), 0)) {
        return;
    }
    v1 = (struct s_1406c3960_32 *)a1->f0x468_64;
    sub_1405df5f0(v1->f0x18_64, v1->f0x28_64, 0); return;
}

uint64_t sub_1406c3990(void)
{
    uint128_t v1, v2, v3, v4;
    struct s_1406c3990_32 *v5;
    v256_t v6, v7;
    uint8_t local_50[32];
    uint8_t local_30[40];

    sub_140004b40(&g_14ab45e40);
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab45df8 == 1), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14ab45df9 != 1), 0)) {
            if (*(uint8_t *)&g_14ab45e04 == 1) {
                if (*(uint8_t *)&g_14ab45e05 != 0) {
                    v1 = *(uint32_u *)&g_14ab45e00;
                } else {
                    v1 = 0xbf800000;
                }
                sub_1435c8690(0, v1);
            }
        } else {
            sub_1435c86e0(0, *(uint32_u *)&g_14ab45dfc);
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14ab45df9 == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_14ab45e0c == 1), 0)) {
                if (*(uint8_t *)&g_14ab45e0d != 0) {
                    v2 = *(uint32_u *)&g_14ab45e08;
                } else {
                    v2 = 0xbf800000;
                }
                sub_1435c8690(1, v2);
            }
        } else {
            sub_1435c86e0(1, *(uint32_u *)&g_14ab45dfc);
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14ab45df9 == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_14ab45e14 == 1), 0)) {
                if (*(uint8_t *)&g_14ab45e15 != 0) {
                    v3 = *(uint32_u *)&g_14ab45e10;
                } else {
                    v3 = 0xbf800000;
                }
                sub_1435c8690(2, v3);
            }
        } else {
            sub_1435c86e0(2, *(uint32_u *)&g_14ab45dfc);
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14ab45df9 == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_14ab45e1c == 1), 0)) {
                if (*(uint8_t *)&g_14ab45e1d != 0) {
                    v4 = *(uint32_u *)&g_14ab45e18;
                } else {
                    v4 = 0xbf800000;
                }
                sub_1435c8690(3, v4);
            }
        } else {
            sub_1435c86e0(3, *(uint32_u *)&g_14ab45dfc);
        }
        sub_1406c3c00(&g_14ab45e20);
    } else if (*(uint8_t *)&g_14ab5cdb1 == 1) {
        v5 = *(ptr_u *)&g_146dd5c18;
        v5->f0x8_8 = 0;
        v5->f0x0_64 = 0xbf800000bf800000;
        v5->f0xc_64 = 0xbf800000bf800000;
        v5->f0x14_8 = 0;
        v5->f0x18_64 = 0xbf800000bf800000;
        v5->f0x20_8 = 0;
        v5->f0x24_64 = 0xbf800000bf800000;
        v5->f0x2c_8 = 0;
        sub_1406c3bd0(local_50);
        sub_1406c3c00(local_50);
        *(uint16_u *)local_50 = 0;
        *(uint32_u *)&local_50[4] = 0x3f800000;
        sub_1406c3bc0(&local_50[8]);
        sub_1406c3bc0(&local_50[16]);
        sub_1406c3bc0(&local_50[24]);
        sub_1406c3bc0(local_30);
        sub_1406c3bd0(&local_30[8]);
        v6 = *(v256_u *)local_50;
        v7 = *(v256_u *)local_30;
        *(uint64_u *)&g_14ab45e38 = *(uint64_u *)&local_30[32];
        *(v256_u *)&g_14ab45df8 = v6;
        *(v256_u *)&g_14ab45e18 = v7;
    }
    return sub_144d9dab0(&g_14ab45e40);
}

struct s_1406c3bc0_0 *sub_1406c3bc0(struct s_1406c3bc0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    return a1;
}

struct s_1406c3bd0_0 *sub_1406c3bd0(struct s_1406c3bd0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0x3f800000;
    a1->f0x10_8 = 0;
    a1->f0x14_32 = 0;
    a1->f0x18_8 = 0;
    a1->f0x1c_32 = 0x3f800000;
    return a1;
}

void sub_1406c3c00(void *a1)
{
    *(v256_u *)*(uint64_u *)&g_146b52058 = *(v256_u *)a1;
    return;
}
