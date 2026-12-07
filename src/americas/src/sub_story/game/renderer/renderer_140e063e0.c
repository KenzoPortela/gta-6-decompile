#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/control/control_140787600.h"
#include "americas/src/sub_story/game/physics/physics_1408f5ee0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/peds/peds_143025d10.h"
#include "americas/src/sub_story/game/peds/peds_143025d50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_140e063e0(struct s_140e063e0_0 *a1)
{
    struct s_140e063e0_32 *v1;

    if (__builtin_expect(!!(a1->f0x140_8 == 1), 1)) {
        if ((uint8_t)sub_140674c70(a1) != 0) {
            v1 = (struct s_140e063e0_32 *)a1->f0x40_64;
            if (v1 != NULL) {
                sub_140e06590(v1);
                if (__builtin_expect(!!(v1->f0x7e0_8 != 0), 0)) {
                    sub_140e06450(a1);
                } else {
                    sub_140e06460(a1);
                }
                return a1->f0x140_8;
            }
        }
    }
    a1->f0x140_8 = 0;
    sub_140e06450(a1);
    return 0;
}

void sub_140e06450(struct s_140e06450_0 *a1)
{
    a1->f0x141_32 = 0;
    return;
}

void sub_140e06460(struct s_140e06460_0 *a1)
{
    if (a1->f0x40_64 == 0) {
        return;
    }
    sub_140e064a0(a1);
    sub_140e064d0(a1);
    sub_140e06500(a1);
    sub_140e06530(a1);
    sub_140e06560(a1); return;
}

void sub_140e064a0(struct s_140e064a0_0 *a1)
{
    if (a1->f0x140_8 == 0) {
        a1->f0x140_8 = 1;
        sub_140787660(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1872), a1); return;
    }
    return;
}

void sub_140e064d0(struct s_140e064d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x141_8 != 0), 0)) {
        return;
    }
    a1->f0x141_8 = 1;
    sub_140787660(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1896), a1); return;
}

void sub_140e06500(struct s_140e06500_0 *a1)
{
    if (a1->f0x142_8 == 0) {
        a1->f0x142_8 = 1;
        sub_140787660(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1880), a1); return;
    }
    return;
}

void sub_140e06530(struct s_140e06530_0 *a1)
{
    if (a1->f0x143_8 == 0) {
        a1->f0x143_8 = 1;
        sub_140787660(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1888), a1); return;
    }
    return;
}

void sub_140e06560(struct s_140e06560_0 *a1)
{
    if (a1->f0x144_8 == 0) {
        a1->f0x144_8 = 1;
        sub_140787660(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1904), a1); return;
    }
    return;
}

void sub_140e06590(struct s_140e06590_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140e065d0(a1);
    v2 = a1->f0x7e0_8;
    if ((uint8_t)v1 == v2) {
        return;
    }
    if (v2 == 0) {
        sub_143025d50(a1); return;
    }
    sub_143025d10(a1); return;
}

int32_t sub_140e065d0(struct s_140e065d0_0 *a1)
{
    uint64_t rbx;
    struct s_140e065d0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_140e065d0_32 *)a1->f0x20_64;
    v2 = sub_144e238f0(v1->f0x9c_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140fb7cc0(v1) == 0) {
            if ((uint8_t)sub_140fb7bc0(a1->f0x20_64) == 0) {
                v4 = sub_140e6b190();
                v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return v3;
}
