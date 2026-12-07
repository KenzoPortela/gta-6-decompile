#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a6810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1431a6810(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (*(int32_u *)&g_1480085a4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480085a4);
        if (*(uint32_u *)&g_1480085a4 == -1) {
            *(uint32_u *)&g_1480085a0 = 0xfaaf2bcf;
            sub_1455db934(&g_1480085a4);
        }
    }
    v1 = sub_144d9e2f0(a1, *(uint32_u *)&g_1480085a0);
    sub_144debac0(&local_10, v1);
    return sub_144f21480(local_10, (v1 & 0xffffffffffffff00) | 1);
}

void sub_1431a68a0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    if (*(int32_u *)&g_1480085ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480085ac);
        if (*(uint32_u *)&g_1480085ac == -1) {
            *(uint32_u *)&g_1480085a8 = 0x831df67f;
            sub_1455db934(&g_1480085ac);
        }
    }
    sub_140092750(&local_18, sub_144d9e2f0(a1, *(uint32_u *)&g_1480085a8));
    sub_140014c20(local_18, a2, 0);
    return;
}

void sub_1431a6940(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    if (*(int32_u *)&g_1480085b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480085b4);
        if (*(uint32_u *)&g_1480085b4 == -1) {
            *(uint32_u *)&g_1480085b0 = 0xf6338c13;
            sub_1455db934(&g_1480085b4);
        }
    }
    sub_140092750(&local_18, sub_144d9e2f0(a1, *(uint32_u *)&g_1480085b0));
    sub_140014c20(local_18, a2, 0);
    return;
}

void sub_1431a69e0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    if (*(int32_u *)&g_1480085bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480085bc);
        if (*(uint32_u *)&g_1480085bc == -1) {
            *(uint32_u *)&g_1480085b8 = 0xc5e1f715;
            sub_1455db934(&g_1480085bc);
        }
    }
    sub_140092750(&local_18, sub_144d9e2f0(a1, *(uint32_u *)&g_1480085b8));
    sub_140014c20(local_18, a2, 0);
    return;
}
