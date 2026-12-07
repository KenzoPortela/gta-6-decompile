#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a9650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

void sub_1431a9650(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xa909a7ff));
    sub_144debd30(local_10);
    return;
}

void sub_1431a9690(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x8e30e29c));
    sub_144debd30(local_10);
    return;
}

void sub_1431a96d0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x9ab28b51));
    sub_144debd30(local_10);
    return;
}

void sub_1431a9710(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x7ff44623));
    sub_144debd30(local_10);
    return;
}

void sub_1431a9750(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xcc7c6ee4));
    sub_144debd30(local_10);
    return;
}

void sub_1431a9790(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x2a549af1));
    sub_144debd30(local_10);
    return;
}

int32_t sub_1431a97d0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x6ef2a6d9));
    return sub_144f21480(local_10, 0);
}

void sub_1431a9800(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x82bd55a1));
    sub_144debd30(local_10);
    return;
}

void sub_1431a9840(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x23801238));
    sub_144debd30(local_10);
    return;
}

void sub_1431a9880(struct s_144d9e2f0_0 *a1, struct s_1431a9880_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    a2->f0x30_8 = a2->f0x30_8 | 1;
    if ((uint8_t)sub_140e57270(a1) != 0) {
        a2->f0x30_8 = a2->f0x30_8 | 1;
        if ((uint8_t)sub_140e571b0(a1) != 0) {
            a2->f0x30_8 = a2->f0x30_8 | 4;
            ((void (*)(FD_ANYARGS))sub_1431a9650)(a1,   &v1);
            a2->f0x0_32 = v1;
            ((void (*)(FD_ANYARGS))sub_1431a9690)(a1,   &v2);
            a2->f0x10_32 = v2;
        }
        if ((uint8_t)sub_140e571e0(a1) != 0) {
            a2->f0x30_8 = a2->f0x30_8 | 8;
            ((void (*)(FD_ANYARGS))sub_1431a96d0)(a1,   &v3);
            a2->f0x4_32 = v3;
            ((void (*)(FD_ANYARGS))sub_1431a9710)(a1,   &v4);
            a2->f0x14_32 = v4;
        }
        if ((uint8_t)sub_140e57210(a1) != 0) {
            a2->f0x30_8 = a2->f0x30_8 | 0x10;
            ((void (*)(FD_ANYARGS))sub_1431a9750)(a1,   &v5);
            a2->f0x8_32 = v5;
            ((void (*)(FD_ANYARGS))sub_1431a9790)(a1,   &v6);
            a2->f0x18_32 = v6;
        }
        if ((uint8_t)sub_1431a97d0(a1) != 0) {
            a2->f0x30_8 = a2->f0x30_8 | 0x20;
            ((void (*)(FD_ANYARGS))sub_1431a9800)(a1,   &v7);
            a2->f0x20_32 = v7;
            ((void (*)(FD_ANYARGS))sub_1431a9840)(a1,   &v8);
            a2->f0x24_32 = v8;
        }
    }
    if ((uint8_t)sub_140e57240(a1) != 0) {
        a2->f0x30_8 = a2->f0x30_8 | 2;
    }
    return;
}
