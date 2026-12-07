#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145235910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463008d0::vf15()
{
    struct s_144e6cf90_0 *v1;
    struct s_145235910_35 *v2;
    uint64_t v3, v5, v6, v7;
    uint16_t v4;

    sub_1452359c0(((struct s_1400ea780_0 *)(((char *)((void *)this)) + 0x3230)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e6cf90_0 *)this->f0x10_64;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = sub_144e6cf90(v1);
    v4 = *(uint16_u *)&g_147b9a454;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v3 << 3)) + 40);
        v7 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v2, v4, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1452359c0(struct s_1452359c0_0 *a1)
{
    struct s_144e6cf90_0 *v1;
    struct s_1452359c0_35 *v2;
    uint64_t v3, v5, v6, v7;
    uint16_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e6cf90_0 *)a1->f0x8_64;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = sub_144e6cf90(v1);
    v4 = a1->f0x64_16;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v3 << 3)) + 40);
        v7 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v2, v4, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
