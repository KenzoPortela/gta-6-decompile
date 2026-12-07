#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141828460.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_14315e9a0.h"
#include "americas/src/sub_story/game/animation/animation_14315e9b0.h"
#include "americas/src/sub_story/game/animation/animation_14315e9d0.h"
#include "americas/src/sub_story/game/animation/animation_14315e9e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void class_1466dd400::vf133(struct s_141828460_1 *a2)
{
    sub_141828470(this, ((struct s_1418284e0_2 *)(a2->f0x58_64))); return;
}

void sub_141828470(struct class_1466dd400 *a1, struct s_1418284e0_2 *a2)
{
    sub_1418284e0(a1->f0x118_32, a1->f0x11c_32, a2);
    sub_1418285b0(a1->f0x118_32, a1->f0x11c_32, a2);
    sub_141828680(a1->f0x118_32, a1->f0x11c_32, a2);
    sub_141828750(a1->f0x118_32, a1->f0x11c_32, a2); return;
}

void sub_1418284e0(uint32_t a1, uint32_t a2, struct s_1418284e0_2 *a3)
{
    struct s_1418284e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1418284e0_33 *v3;
    struct s_1418284e0_34 *v6;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[16];

    if (a3 == NULL) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    v1 = (struct s_1418284e0_32 *)a3->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_1418284e0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return;
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (v3->f0x40_32 != 0x1b763743) {
        if (v5 == 72) {
            return;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v5 = v5 - 72;
    }
    v6 = (struct s_1418284e0_34 *)sub_144d9e2f0(v3, 0x71e92c6d);
    sub_140092750(&local_28, sub_144d9e2f0(v3, 0x71ba2f62));
    local_2c = 0;
    if (v6 != NULL) {
        if ((uint8_t)sub_140092760(((struct s_140014c20_0 *)(local_28)), &local_2c) != 0) {
            sub_14315e9d0(((struct class_14670d520 *)(local_20)), local_2c, v6->f0x8_32);
        }
    }
    return;
}

void sub_1418285b0(uint32_t a1, uint32_t a2, struct s_1418285b0_2 *a3)
{
    struct s_1418285b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1418285b0_33 *v3;
    struct s_1418285b0_34 *v6;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[16];

    if (a3 == NULL) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    v1 = (struct s_1418285b0_32 *)a3->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_1418285b0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return;
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (v3->f0x40_32 != 0x856f6777) {
        if (v5 == 72) {
            return;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v5 = v5 - 72;
    }
    v6 = (struct s_1418285b0_34 *)sub_144d9e2f0(v3, 0x71e92c6d);
    sub_140092750(&local_28, sub_144d9e2f0(v3, 0x71ba2f62));
    local_2c = 0;
    if (v6 != NULL) {
        if ((uint8_t)sub_140092760(((struct s_140014c20_0 *)(local_28)), &local_2c) != 0) {
            sub_14315e9a0(((struct class_14670d520 *)(local_20)), local_2c, (__clobbered_r8 & 0xffffffffffffff00) | v6->f0x8_8);
        }
    }
    return;
}

void sub_141828680(uint32_t a1, uint32_t a2, struct s_141828680_2 *a3)
{
    struct s_141828680_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141828680_33 *v3;
    struct s_141828680_34 *v6;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[16];

    if (a3 == NULL) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    v1 = (struct s_141828680_32 *)a3->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_141828680_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return;
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (v3->f0x40_32 != 0xc71bf5bc) {
        if (v5 == 72) {
            return;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v5 = v5 - 72;
    }
    v6 = (struct s_141828680_34 *)sub_144d9e2f0(v3, 0x71e92c6d);
    sub_140092750(&local_28, sub_144d9e2f0(v3, 0x71ba2f62));
    local_2c = 0;
    if (v6 != NULL) {
        if ((uint8_t)sub_140092760(((struct s_140014c20_0 *)(local_28)), &local_2c) != 0) {
            sub_14315e9e0(((struct class_14670d520 *)(local_20)), local_2c, v6->f0x8_32);
        }
    }
    return;
}

void sub_141828750(uint32_t a1, uint32_t a2, struct s_141828750_2 *a3)
{
    struct s_141828750_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141828750_33 *v3;
    struct s_141828750_34 *v6;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[16];

    if (a3 == NULL) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    v1 = (struct s_141828750_32 *)a3->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_141828750_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return;
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (v3->f0x40_32 != 0xbb8a7c59) {
        if (v5 == 72) {
            return;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v5 = v5 - 72;
    }
    v6 = (struct s_141828750_34 *)sub_144d9e2f0(v3, 0x71e92c6d);
    sub_140092750(&local_28, sub_144d9e2f0(v3, 0x71ba2f62));
    local_2c = 0;
    if (v6 != NULL) {
        if ((uint8_t)sub_140092760(((struct s_140014c20_0 *)(local_28)), &local_2c) != 0) {
            sub_14315e9b0(((struct class_14670d520 *)(local_20)), local_2c, v6->f0x8_32);
        }
    }
    return;
}
