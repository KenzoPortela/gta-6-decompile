#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457d7530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7550.h"
#include "americas/src/sub_story/game/renderer/renderer_145877270.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_1459a9cc0(struct s_1459a9cc0_0 *a1, void *a2)
{
    struct s_1459a9cc0_32 *v1;
    uint64_t v2, v4, v5, v7, v9, v10;
    void *v3, *v6;
    uint32_t v8;
    uint8_t local_120[20];
    uint8_t local_108[15];
    uint8_t local_f9[89];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = (struct s_1459a9cc0_32 *)a1->f0x0_64;
    v2 = a1->f0x10_32;
    v3 = (void *)v1->f0x31a8_64;
    v4 = sub_140f83c30(a2);
    v5 = sub_1459a9de0(a2);
    v6 = (void *)a1->f0x8_64;
    VCALL(v6, 2)(v6, local_120);
    *(uint8_t *)&local_120[8] = *(uint8_t *)&local_120[8] | 4;
    *(uint64_u *)&local_120[12] = 0x100000000;
    v7 = (uint64_t)local_f9 & 0xfffffffffffffff0;
    if (v7 != 0) {
        v8 = a1->f0x10_32;
        *(ptr_u *)v7 = v1;
        *(uint32_u *)(v7 + 8) = v8;
    }
    *(ptr_u *)&local_f9[65] = (void *)sub_145877270;
    *(ptr_u *)&local_f9[81] = (void *)sub_145955790;
    *(ptr_u *)&local_f9[73] = (void *)sub_1459aa0d0;
    *(uint128_u *)&local_91[65] = 0;
    *(uint64_u *)&local_91[81] = 0;
    sub_1459a9ef0(local_120, v4, v3 + v2 * 3096 + 18, (uint32_t)v5, local_108, local_a0);
    v9 = *(uint64_u *)&local_91[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_f9[81];
    if (__builtin_expect(!!(v10 != 0), 1)) {
        v10 = ((fn_t)v10)(v7);
    }
    return v10;
}

uint64_t sub_1459a9de0(void *a1)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_144f16940(a1, &local_14);
    if (__builtin_expect(!!((~local_14 & 0xfffffff) == 0), 0)) {
        v1 = 0;
    } else {
        sub_1453c62e0(a1, &local_18);
        v1 = *(uint64_u *)(sub_140f83cd0(&g_14764a920, local_18) + 8);
    }
    return v1;
}

struct s_1459a9e90_0 *class_1463f8600__vf2(uint64_t a1, struct s_1459a9e90_0 *a2)
{
    sub_1459a9e90(a2);
    return a2;
}

struct s_1459a9eb0_0 *class_1463f8680__vf2(uint64_t a1, struct s_1459a9eb0_0 *a2)
{
    sub_1459a9eb0(a2);
    return a2;
}

struct s_1459a9ed0_0 *class_1463f8700__vf2(uint64_t a1, struct s_1459a9ed0_0 *a2)
{
    sub_1459a9ed0(a2);
    return a2;
}

void sub_1459a9e90(struct s_1459a9e90_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b11aa0;
    return;
}

void sub_1459a9eb0(struct s_1459a9eb0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b11cd0;
    return;
}

void sub_1459a9ed0(struct s_1459a9ed0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b12600;
    return;
}

void sub_1459a9ef0(struct s_1459a9ef0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1459a9ef0_32 *v1;
    struct s_1459a9ef0_33 *v2;
    struct s_1459a9ef0_34 *v3;
    uint64_t v4, v5, v6, v7;
    struct s_141d1d260_0 *v8;
    uint64_t local_40;

    if (a2 == 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    v1 = (struct s_1459a9ef0_32 *)a5;
    v2 = (struct s_1459a9ef0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v2 != NULL) {
        sub_141b7ae90(v2);
    }
    local_40 = (uint64_t)v2;
    v2->f0x78_64 = a2;
    v2->f0x80_32 = a4;
    v3 = (struct s_1459a9ef0_34 *)a6;
    v2->f0x94_32 = a1->f0x8_32;
    if ((uint64_t)v2 + 152 != (uint64_t)v1) {
        v4 = v2->f0xf8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)(((uint64_t)v2 + 167) & 0xfffffffffffffff0);
        }
        v5 = v1->f0x58_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v2 + 167) & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        v2->f0xe8_64 = v1->f0x50_64;
        v2->f0xf0_64 = v5;
        v2->f0xf8_64 = v1->f0x60_64;
    }
    if ((uint64_t)v2 + 256 != (uint64_t)v3) {
        v6 = v2->f0x160_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v2 + 271) & 0xfffffffffffffff0);
        }
        v7 = v3->f0x58_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            ((fn_t)v7)(((uint64_t)v2 + 271) & 0xfffffffffffffff0, ((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        v2->f0x150_64 = v3->f0x50_64;
        v2->f0x158_64 = v7;
        v2->f0x160_64 = v3->f0x60_64;
    }
    v2->f0x168_64 = a1->f0x0_64;
    sub_140c1b970((void *)v2 + 368, a3);
    v2->f0x178_16 = 0;
    sub_1450f6bb0(v2);
    sub_140004b40(&g_147528cc0);
    sub_1459aa0e0(&local_40);
    sub_144d9dab0(&g_147528cc0);
    v8 = (struct s_141d1d260_0 *)local_40;
    if (v8 != NULL) {
        sub_141d1d260(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 160);
    }
    return;
}

uint128_t sub_1459aa0d0(void *a1, void *a2)
{
    uint128_t xmm0;

    if (a1 != NULL) {
        xmm0 = *(uint128_u *)a2;
        *(uint128_u *)a1 = xmm0;
    }
    return xmm0;
}

void sub_1459aa0e0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_147528ce4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_147528ce0), 0)) {
        sub_141b7af90((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_147528ce4;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147528ce8;
    *(uint32_u *)&g_147528ce4 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint64_u *)a1;
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = v4;
    }
    return;
}
