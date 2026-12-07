#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14537b350.h"
#include "americas/src/sub_story/game/physics/physics_1453a4e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466228f0::sub_14072cdf0()
{
    uint16_t v1;
    bool v2;
    struct s_14072cdf0_35 *v3;
    void *v4, *v5;
    uint8_t local_28[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_28 = 0;
    *(uint8_t *)&local_28[8] = v1 == 0;
    v2 = v1 != 0;
    if (!v2) {
        *(ptr_u *)local_28 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
    }
    v3 = (struct s_14072cdf0_35 *)this->f0x8_64;
    v4 = ((char *)((void *)v3)) + 8;
    sub_1453a4e90(((struct s_140323250_34 *)(this->f0x141a8_64)));
    v3->f0x24_32 = 0;
    v5 = (void *)v3->f0x28_64;
    if ((uint64_t)v3 + 48 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    v3->f0x20_32 = 4;
    v3->f0x28_64 = 0;
    sub_14072ced0(((struct s_140004ce0_1 *)(v4)));
    sub_14072cee0(v3->f0x0_64);
    if (!v2) {
        sub_14098cf70(local_28);
    }
    return;
}

void sub_14072ced0(struct s_14072cf00_0 *a1)
{
    sub_14072cf00(a1); return;
}

void sub_14072cee0(uint64_t a1)
{
    sub_14537b380(((struct s_14537b380_0 *)(*(uint64_u *)&g_14a95dee0 + 152)), a1); return;
}

void sub_14072cf00(struct s_14072cf00_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14072cf00_32 *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = ((struct s_14072cf00_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL && v4->f0x95_8 == 0) {
            *(uint64_u *)(v4->f0x88_64 + 64) = 0;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    *(uint128_u *)a1 = 0;
    return;
}
