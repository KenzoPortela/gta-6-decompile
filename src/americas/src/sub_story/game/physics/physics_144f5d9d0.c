#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/renderer/renderer_140862780.h"
#include "americas/src/sub_story/game/physics/physics_142015940.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/physics/physics_1455be3d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f5d9d0(struct s_1400c5130_0 *a1, struct s_144f5d9d0_1 *a2)
{
    uint64_t v1;

    sub_1400c5130(a1, a2->f0x0_32, a2->f0x10_32, a2->f0x18_32);
    v1 = sub_1400c4de0(a2->f0x0_32 - 12 < 3);
    sub_144f5da40(a1);
    sub_144f5da20((uint32_t)v1);
    sub_144f5dc60(); return;
}

struct s_144f5da20_16 *sub_144f5da20(uint32_t a1)
{
    struct s_144f5da20_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x76c_32 = a1;
    return v1;
}

void sub_144f5da40(struct s_144f5db00_0 *a1)
{
    if ((uint8_t)sub_144f5da70(a1) == 0) {
        return;
    }
    sub_1400c4e00(a1); return;
}

uint64_t sub_144f5da70(struct s_144f5db00_0 *a1)
{
    uint64_t rax;
    uint64_t r8;
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    v256_t v4;
    uint8_t local_28[32];

    v1 = (rax & 0xffffffffffffff00) | 1;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14a942d10 != 0);
    if (*(uint64_u *)&g_14a942d00 == 0) {
        v3 = v2;
    } else {
        v3 = (r8 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v3 == 0) {
        return v1;
    }
    v4 = *(v256_u *)&g_14a942d00;
    *(v256_u *)local_28 = v4;
    v5 = *(uint64_u *)&local_28[24];
    if (__builtin_expect(!!(v5 != (uint64_t)sub_142015940), 0)) {
        v1 = ((fn_t)v5)(local_28, a1, v3);
    } else {
        v6 = *(uint64_u *)local_28;
        if (__builtin_expect(!!(v6 != (uint64_t)sub_144f5db00), 0)) {
            v1 = ((fn_t)v6)(trunc128_256(v4), a1, v3);
        } else {
            v1 = sub_144f5db00(a1);
        }
    }
    return v1;
}

uint64_t sub_144f5db00(struct s_144f5db00_0 *a1)
{
    uint8_t v1, v3;
    void *v2;
    uint32_t v4, v5;
    bool v6;
    uint64_t v7;
    uint8_t local_9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2428);
    v2 = (void *)a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 480;
    v3 = *(uint8_t *)(v2 + 3640);
    if (((*(uint8_t *)(v2 + 3641) | v3) & v1) == 0) {
        return 0;
    }
    v4 = a1->f0x3bc_32;
    if (__builtin_expect(!!((v4 & 0x40000) != 0), 0)) {
        return 0;
    }
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
    v6 = v5 == 0;
    if ((v6 || v5 == 10 || v5 - 1 <= 1) && *(uint8_t *)(g_149dd87d0 + *(int32_u *)&g_14a210d14) == 1 && (v4 >> 14) & 1) {
        return 0;
    }
    if (__builtin_expect(!!(!v6), 0)) {
        if (__builtin_expect(!!(v5 == 3 || v5 - 5 < 3), 0)) {
            if (*(uint8_t *)(g_149dd87d0 + *(int32_u *)&g_14a210d14) == 1 && (v4 >> 13) & 1) {
                return 0;
            }
            if ((((v1 & v3) == 0) & (v5 == 5)) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_9 = *(uint8_t *)(v2 + 3642);
    v7 = sub_144de5860(&local_9, 0);
    return v7;
}

void sub_144f5dc60(void)
{
    void *v1, *v2, *v6, *v10, *v13;
    uint8_t v3, v9;
    struct s_144f5dc60_34 *v4;
    uint32_t v5, v8;
    uint64_t v7, v11, v12, v14, v15, v16;

    sub_144f5de60();
    v1 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v2 + 4736) = 0;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4736) = 0;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(g_14a942f20 + v4->f0x1294_8) = 0;
    v5 = v4->f0x978_32;
    if (v5 == 12) {
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint32_u *)&g_146e08b2c;
        v8 = 0xfffffff7;
        v9 = *(uint8_t *)(*(uint64_u *)(v6 + (v7 << 3)) + 8);
    } else if (v5 == 10) {
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint32_u *)&g_146e08b2c;
        v8 = 0xfffffffd;
        v9 = *(uint8_t *)(*(uint64_u *)(v10 + (v11 << 3)) + 8);
    } else {
        v12 = ((int8_t (*)(FD_ANYARGS))sub_144f5de40)(32);
        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if ((uint8_t)v12 == 0) goto L_b5;
        v8 = 0xffffffef;
    }
    if (v9 == 0) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
        *(uint32_u *)v14 = *(uint32_u *)v14 & v8;
    } else {
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
        *(uint32_u *)v15 = *(uint32_u *)v15 & v8;
    }
L_b5:
    v4->f0x978_32 = 0;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2428) = 1;
    if (v9 == 0) {
        sub_1455db994();
    }
    v16 = v4->f0x1294_8;
    *(uint32_u *)(v1 + (v16 << 2) + 0x295e8) = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = v4->f0x1294_8;
    }
    *(uint32_u *)(v1 + (v16 << 2) + 0x295fc) = 0xffffffff;
    return;
}

int8_t sub_144f5de40(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1971);
}

void sub_144f5de60(void)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_144f5de60_36 *v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 3), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        sub_140862780(*(uint64_u *)v3);
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)v3;
        v4->f0x1237c_8 = 1;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x40;
        v4->f0x121a4_8 = 1;
        sub_1450a5e80(v4, 0, 0, 0, 255);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    if (*(uint32_u *)v1 == 3) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1455be3d0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v5 + 1816); return;
    }
    return;
}
