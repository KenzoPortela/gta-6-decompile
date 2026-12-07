#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee3690(struct s_142ee3690_0 *a1, struct s_142ee3560_0 *a2)
{
    uint8_t v1;
    uint8_t local_1c[12];

    *(uint32_u *)local_1c = a1->f0x78_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)&local_1c[4] = a1->f0x7c_32;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_1c[4] = a1->f0x7c_32;
    }
    *(uint32_u *)&local_1c[8] = a1->f0x80_32;
    sub_142ee3560(a2, a1->f0x8_64, local_1c);
    sub_142ee3720(a2); return;
}

void sub_142ee3720(struct s_142ee3720_0 *a1)
{
    uint32_t v1;

    if (*(uint64_u *)(a1->f0x8_64 + 1296) != 0) {
        do {
            v1 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v1;
            if (v1 >= *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 1296) + 20)) break;
        } while ((uint8_t)sub_142ee3760(a1) == 0);
    }
    return;
}

uint64_t sub_142ee3760(struct s_142ee3760_0 *a1)
{
    struct s_142ee3760_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_142ee3760_32 *)a1->f0x8_64;
    v2 = sub_142ee37b0(a1->f0x0_32, v1->f0x510_64);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x60_64;
        if (v4 != 0) {
            return ((fn_t)v4)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, v2, v1);
        }
        v3 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

uint64_t sub_142ee37b0(uint32_t a1, struct s_142ee37b0_1 *a2)
{
    if (a2 != NULL) {
        if (a2->f0x14_32 > a1) {
            return *(uint64_u *)(a2->f0x18_64 + ((uint64_t)a1 << 3));
        }
    }
    return 0;
}

void sub_142ee37d0(struct s_142ee37d0_0 *a1, struct s_142ee37d0_1 *a2)
{
    uint8_t v1;
    struct s_142ee37d0_36 *v2;
    uint32_t v3;
    uint8_t local_1c[12];

    *(uint32_u *)local_1c = a1->f0x78_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)&local_1c[4] = a1->f0x7c_32;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_1c[4] = a1->f0x7c_32;
    }
    *(uint32_u *)&local_1c[8] = a1->f0x80_32;
    sub_142ee3560(a2, a1->f0x8_64, local_1c);
    v2 = *(ptr_u *)(a1->f0x8_64 + 1296);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x14_32;
    }
    a2->f0x0_32 = v3;
    return;
}

uint64_t sub_142ee3870(uint32_t a1, struct s_142ee37b0_1 *a2)
{
    return sub_142ee37b0(a1, a2);
}

int8_t sub_142ee3880(uint32_t a1, void *a2, struct s_142ee3880_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a3->f0x0_32 != a1) {
        v1 = 0;
    } else {
        v2 = VCALL(a2, 1)(a2);
        v3 = (void *)a3->f0x8_64;
        v4 = VCALL(v3, 1)(v3);
        v1 = (uint32_t)v2 == (uint32_t)v4;
    }
    return v1;
}

int8_t sub_142ee38c0(uint32_t a1, void *a2, struct s_142ee3880_2 *a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142ee3880(a1, a2, a3) ^ 1;
    return v1;
}

struct s_142ee3720_0 *sub_142ee38d0(struct s_142ee3720_0 *a1)
{
    sub_142ee3720(a1);
    return a1;
}
