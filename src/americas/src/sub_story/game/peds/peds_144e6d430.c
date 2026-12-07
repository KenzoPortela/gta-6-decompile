#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e6d430(struct s_144e6d430_0 *a1, uint32_t a2)
{
    struct s_144e6d610_1 *v1;
    void *v2;

    v1 = (struct s_144e6d610_1 *)sub_144eda820(a2);
    if (v1 != NULL) {
        sub_144e6d610(a1, v1); return;
    }
    v2 = (void *)sub_144d9f7c0(a2);
    if (v2 != NULL) {
        sub_14004d9c0(a1, v2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_144e6d4c0(struct s_144e6d4c0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    v1 = *(uint32_u *)a2;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 1;
    }
    if (__builtin_expect(!!((v1 & 0xeee05) != 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
            a1->f0x0_8 = a1->f0x0_8 | 2;
        }
        if (((uint8_t)v1 & 8) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
        if (((uint8_t)v1 & 0x30) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 8;
        }
        if (((uint8_t)v1 & 1) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 0x10;
        }
        if ((v1 >> 8) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x20;
        }
        if ((v1 >> 9) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x40;
        }
        if ((v1 >> 10) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x80;
        }
        if ((v1 >> 11) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 1;
        }
        if ((v1 >> 12) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 2;
        }
        if ((v1 >> 13) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 4;
        }
        if ((v1 >> 14) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 8;
        }
        if ((int16_t)v1 < 0) {
            a1->f0x1_8 = a1->f0x1_8 | 0x10;
        }
        if ((v1 >> 16) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x20;
        }
        if ((v1 >> 17) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x40;
        }
        if ((v1 >> 18) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x80;
        }
        if (!((v1 >> 19) & 1)) {
            return;
        }
        v2 = 0x10000;
    } else {
        if (((uint8_t)v1 & 8) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
        if (((uint8_t)v1 & 0x30) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 8;
        }
        if ((v1 >> 8) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x20;
        }
        if ((v1 >> 12) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 2;
        }
        if (!((v1 >> 16) & 1)) {
            return;
        }
        v2 = 8192;
    }
    a1->f0x0_32 = a1->f0x0_32 | v2;
    return;
}

void sub_144e6d610(struct s_144e6d610_0 *a1, struct s_144e6d610_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    v1 = a2->f0x368_32;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 1;
    }
    if (__builtin_expect(!!((v1 & 0x4ee05) != 0), 0)) {
        if (((uint8_t)v1 & 4) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 2;
        }
        if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
        if (((uint8_t)v1 & 0x30) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 8;
        }
        if (((uint8_t)v1 & 1) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 0x10;
        }
        if ((v1 >> 8) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x20;
        }
        if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
            a1->f0x0_8 = a1->f0x0_8 | 0x40;
        }
        if ((v1 >> 10) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x80;
        }
        if ((v1 >> 11) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 1;
        }
        if ((v1 >> 12) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 2;
        }
        if ((v1 >> 13) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 4;
        }
        if ((v1 >> 14) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 8;
        }
        if ((int16_t)v1 < 0) {
            a1->f0x1_8 = a1->f0x1_8 | 0x10;
        }
        if ((v1 >> 16) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x20;
        }
        if ((v1 >> 17) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x40;
        }
        if ((v1 >> 18) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x80;
        }
    } else {
        if (((uint8_t)v1 & 8) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
        if (((uint8_t)v1 & 0x30) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 8;
        }
        if ((v1 >> 8) & 1) {
            a1->f0x0_8 = a1->f0x0_8 | 0x20;
        }
        if ((v1 >> 12) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 2;
        }
        if ((v1 >> 16) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x20;
        }
        if ((v1 >> 17) & 1) {
            a1->f0x1_8 = a1->f0x1_8 | 0x40;
        }
    }
    if ((v1 >> 19) & 1) {
        a1->f0x2_8 = a1->f0x2_8 | 1;
    }
    return;
}
