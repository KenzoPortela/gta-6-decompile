#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee3190(struct s_142ee3190_0 *a1, struct s_142ee3190_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint8_t v5;

    v1 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = a2->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = a2->f0x4_32;
    }
    v3 = ((uint64_t)a1 + 15) & 0xfffffffffffffff0;
    if (v3 != 0) {
        v4 = a2->f0x8_32;
        *(uint32_u *)v3 = v1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(v3 + 4) = v2;
            if (v5 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)(v3 + 4) = v2;
        }
        *(uint32_u *)(v3 + 8) = v4;
    }
    a1->f0x50_64 = (uint64_t)sub_142ee3280;
    a1->f0x58_64 = (uint64_t)sub_142ee3320;
    a1->f0x60_64 = (uint64_t)sub_140004380;
    return;
}

int32_t sub_142ee3280(struct s_142ee3280_0 *a1, struct s_142ee3280_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x38_64;
        if (v1 != *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0)) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_142ee33d0(a2, a1->f0x8_32) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_142ee3420(a2, a1->f0x4_32);
}

void sub_142ee3320(struct s_142ee3320_0 *a1, struct s_142ee3320_1 *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x8_32 = a2->f0x8_32;
    return;
}

int32_t sub_142ee33d0(struct s_142ee3530_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a2 == -1) {
        return v1;
    }
    if (((uint8_t)a2 & 1) != 0) {
        if ((uint8_t)sub_142ee3530(a1) != 0) {
            return v1;
        }
        a2 = (uint32_t)a2;
    }
    if (((uint8_t)a2 & 2) != 0) {
        if ((uint8_t)sub_142ee3530(a1) == 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_142ee3420(struct s_142ee3420_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint8_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a2 == -1) {
        return v1;
    }
    v2 = a1->f0x80_8;
    if ((((((uint8_t)a2 & 1) == 0) | v2) & 1) == 0 || ((uint8_t)(((uint32_t)a2 & 2) >> 1) & v2) != 0) {
        return v1;
    }
    v3 = a1->f0x58_32;
    if ((((uint8_t)a2 >> 2) & (v3 == 0xd058819f)) != 0) {
        return v1;
    }
    if ((((uint8_t)a2 >> 3) & (v3 == 0x72b3ff4)) != 0) {
        return v1;
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        if ((uint8_t)sub_142ee34c0(a1) != 0) {
            return v1;
        }
        a2 = (uint32_t)a2;
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        if ((uint8_t)sub_142ee34e0(a1) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_142ee34c0(struct s_142ee3500_0 *a1)
{
    bool v1;

    v1 = sub_142ee3500(a1, *(uint32_u *)&g_147ed14f0) != 0;
    return v1;
}

int8_t sub_142ee34e0(struct s_142ee3500_0 *a1)
{
    bool v1;

    v1 = sub_142ee3500(a1, *(uint32_u *)&g_147ed14f8) != 0;
    return v1;
}

struct s_142ee3500_0 *sub_142ee3500(struct s_142ee3500_0 *a1, uint32_t a2)
{
    void *v1;

    for (;;) {
        a1 = (struct s_142ee3500_0 *)a1->f0x30_64;
        if (a1 == NULL) break;
        v1 = (void *)a1->f0x38_64;
        if (*(uint32_u *)(v1 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v1 + 8) == a2) {
            return a1;
        }
    }
    return NULL;
}

int8_t sub_142ee3530(struct s_142ee3530_0 *a1)
{
    uint8_t v1;
    struct s_142ee3500_0 *v2;

    if (a1->f0x70_32 == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_142ee3500_0 *)sub_142ee3500(a1, *(uint32_u *)&g_147ed14e8);
        v1 = v2 != NULL;
    }
    return v1;
}

struct s_142ee3560_0 *sub_142ee3560(struct s_142ee3560_0 *a1, uint64_t a2, struct s_142ee3560_2 *a3)
{
    void *v1, *v2, *v4, *v5, *v6;
    struct s_142ee3560_34 *v3;
    uint64_t v7;
    uint8_t local_2c[12];

    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = a2;
    v1 = (void *)a1 + 16;
    *(uint32_u *)local_2c = a3->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(ptr_u *)v2;
        *(uint32_u *)&local_2c[4] = a3->f0x4_32;
        v5 = v4 + 5192;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_2c[4] = a3->f0x4_32;
        v5 = v6 + 5192;
    }
    *(uint32_u *)&local_2c[8] = a3->f0x8_32;
    sub_142ee3190(v1, local_2c);
    a1->f0x78_32 = a3->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)v5;
    if (v7 == 0) {
        a1->f0x7c_32 = 0;
    }
    a1->f0x7c_32 = a3->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v5;
    }
    if (v7 == 0) {
        a1->f0x80_32 = 0;
    }
    a1->f0x80_32 = a3->f0x8_32;
    return a1;
}
