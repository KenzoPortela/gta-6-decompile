#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141208e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141208e70_0 *sub_141208e70(struct s_141208e70_0 *a1, struct s_141208e70_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_141208e70_38 *v2;
    uint8_t v4;
    uint32_t v5, v9;
    uint16_t v6, v8;
    struct s_141208e70_40 *v10;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_16 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x2_16 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x5_8 = 0;
    }
    v2 = (struct s_141208e70_38 *)a2->f0x3b30_64;
    v3 = sub_14069e270(v2->f0x10_64);
    v4 = (uint8_t)sub_140937c20(v2->f0x0_64);
    if ((v4 & 1) == 0) {
        return a1;
    }
    if ((v4 & 2) == 0) {
        v5 = a1->f0x0_16;
        v6 = v5 | 1;
    } else {
        if ((uint8_t)v3 != 0) {
            sub_141209070(a1, *(uint64_u *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 48) + 64);
        }
        v7 = VCALL(a2, 63)(a2);
        v8 = a1->f0x0_16;
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            v9 = v8;
            v6 = v9 | 1;
        } else {
            v6 = (uint32_t)v8 | 8;
        }
    }
    a1->f0x0_16 = v6;
    v10 = (struct s_141208e70_40 *)sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8));
    if ((uint8_t)v3 != 0) {
        sub_1412090b0(a1, (void *)v10 + 140, v10->f0x86_8);
    }
    sub_141209110(a1, (void *)v10 + 128);
    sub_141209040(a1, (void *)v10 + 48, 0.0f);
    return a1;
}

void sub_141209040(struct s_141209040_0 *a1, struct s_141209040_1 *a2, float a3)
{
    if (__builtin_expect(!!(a2->f0x48_8 == 1), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 2;
    }
    if (__builtin_expect(!!(a2->f0x49_8 == 1), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 8;
    }
    if (__builtin_expect(!!(a3 > a2->f0x38_f32), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 4;
    }
    return;
}

void sub_141209070(struct s_141209070_0 *a1, struct s_141209070_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x4_8 = 0;
    if (__builtin_expect(!!(a2->f0x9d_8 != 0), 0)) {
        v1 = 8;
    } else {
        v2 = a2->f0x84_32;
        if (__builtin_expect(!!(a2->f0x80_32 != 0), 0)) {
            v1 = v2 == 0 ? (uint32_t)2 : 16;
        } else {
            v1 = (uint64_t)(v2 != 0) * 3 + 1;
        }
    }
    a1->f0x4_8 = v1;
    return;
}

int32_t sub_1412090b0(struct s_1412090b0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x2_16 = 0;
    v1 = *(uint8_t *)(a2 + 2);
    v2 = (((v1 - 1) & 0x40) | (-v1 & 0x20) | (uint32_t)(((uint32_t)*(uint8_t *)(a2 + 1) << 2) + ((uint64_t)(a3 ^ 1) << 3))) - *(uint8_t *)a2 + (uint64_t)(((uint32_t)*(uint8_t *)(a2 + 3) ^ 1) << 7) + 138;
    a1->f0x2_16 = v2;
    return v2;
}

void sub_141209110(struct s_141209110_0 *a1, struct s_141209110_1 *a2)
{
    uint8_t v1;
    float v2;

    a1->f0x5_8 = 0;
    v1 = 1;
    if (a2->f0x2_8 != 0 || a2->f0x0_8 != 0 || a2->f0x1_8 != 0) {
        a1->f0x5_8 = v1;
        return;
    }
    if (__builtin_expect(!!(a2->f0x3_8 != 0), 0)) {
        v1 = 2;
    } else {
        a1->f0x5_8 = 4;
        v2 = a2->f0x8_f32;
        if (__builtin_expect(!!(0.2f > v2), 0)) {
            v1 = 132;
        } else if (0.4f > v2) {
            v1 = 68;
        } else {
            v1 = 36;
            if (!(0.6f > v2) && a2->f0x5_8 == 0) {
                v1 = ((0.8f > v2) << 3) + 12;
            }
        }
    }
    a1->f0x5_8 = v1;
    return;
}
