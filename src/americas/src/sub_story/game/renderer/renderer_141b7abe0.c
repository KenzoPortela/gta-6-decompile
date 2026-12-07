#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7b80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b7abe0(struct s_141b7abe0_0 *a1, void *a2, struct s_141b7abe0_2 *a3, struct s_141b7abe0_3 *a4, uint8_t a5, uint16_t a6)
{
    uint8_t v1;
    uint16_t v2;
    struct s_141b7abe0_33 *v3;
    uint64_t v4, v5, v6, v7, v9, v13;
    void *v8, *v10, *v14;
    uint32_t v11, v12;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_141b7abe0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v3 != NULL) {
        sub_141b7ae90(v3);
    }
    v3->f0x94_32 = a1->f0x8_32;
    v3->f0x92_8 = v1;
    v3->f0x93_8 = 0;
    if ((uint64_t)v3 + 152 != (uint64_t)a3) {
        v4 = v3->f0xf8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)(((uint64_t)v3 + 167) & 0xfffffffffffffff0);
        }
        v5 = a3->f0x58_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v3 + 167) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        v3->f0xe8_64 = a3->f0x50_64;
        v3->f0xf0_64 = v5;
        v3->f0xf8_64 = a3->f0x60_64;
    }
    if ((uint64_t)v3 + 256 != (uint64_t)a4) {
        v6 = v3->f0x160_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v3 + 271) & 0xfffffffffffffff0);
        }
        v7 = a4->f0x58_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v3 + 271) & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
        }
        v3->f0x150_64 = a4->f0x50_64;
        v3->f0x158_64 = v7;
        v3->f0x160_64 = a4->f0x60_64;
    }
    v3->f0x90_8 = 1;
    v3->f0x168_64 = a1->f0x0_64;
    sub_140c1b970((void *)v3 + 368, a2);
    v3->f0x178_16 = v2;
    v8 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v9;
        }
    } else {
        v10 = v8 + 104;
    }
    *(uint128_u *)((void *)v3 + 400) = *(uint128_u *)(v10 + 8);
    sub_1450f6bb0(v3);
    sub_140004b40(&g_147528cc0);
    v11 = *(uint32_u *)&g_147528ce4;
    if (__builtin_expect(!!(v11 == *(uint32_u *)&g_147528ce0), 0)) {
        v12 = v11 >> 1;
        ((void (*)(FD_ANYARGS))sub_141b7af90)((v11 > 1 ? v12 : 1) + v11, (uint8_t)v12);
        v13 = *(uint32_u *)&g_147528ce4;
    } else {
        v13 = v11;
    }
    v14 = *(ptr_u *)&g_147528ce8;
    *(uint32_u *)&g_147528ce4 = v13 + 1;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        sub_144d9dab0(&g_147528cc0);
        sub_141d1d260(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 160); return;
    }
    *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v3;
    sub_144d9dab0(&g_147528cc0); return;
}

struct s_141b7ae90_0 *sub_141b7ae90(struct s_141b7ae90_0 *a1)
{
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x94_32 = 0;
    }
    a1->f0x170_64 = 0;
    a1->f0x178_16 = 0;
    *(uint128_u *)((void *)a1 + 232) = 0;
    a1->f0xf8_64 = 0;
    *(uint128_u *)((void *)a1 + 336) = 0;
    a1->f0x160_64 = 0;
    a1->f0x17c_64 = 0xfffffff;
    a1->f0x190_64 = 0x400000004;
    a1->f0x188_64 = (uint64_t)&g_1462feb60;
    a1->f0x198_64 = 0x1000009;
    a1->f0x0_64 = (uint64_t)sub_141ba7b80;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 4096;
    return a1;
}

void sub_141b7af90(uint32_t a1)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2;
    void *v3, *v6, *v7;
    struct s_141d1d260_0 *v10;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147528ce4;
    v3 = *(ptr_u *)&g_147528ce8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                sub_141d1d260(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 160);
            }
            v9 = v9 + 8;
        } while (v4 != v9);
        v3 = *(ptr_u *)&g_147528ce8;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147528ce8 = v1;
    *(uint32_u *)&g_147528ce0 = a1;
    return;
}
