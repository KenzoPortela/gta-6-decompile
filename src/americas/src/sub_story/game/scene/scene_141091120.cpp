#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141091120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_1405311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146396d00::vf12()
{
    return sub_141091130(((struct class_146393b60 *)(this->f0x8_64)));
}

uint64_t sub_141091130(struct class_146393b60 *a1)
{
    struct s_141091130_34 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1405311d0_1 *v3;
    uint8_t local_23c[4];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    *(uint32_u *)local_238 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_238[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_238[4] = 0xffffffff;
    }
    *(uint64_u *)&local_238[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_210)), ((uint64_t)(a1)), ((struct s_141322e40_0 *)(local_238)), 0);
    sub_141091300(((struct s_1400fb230_1 *)(local_210)), ((struct s_1400fb230_1 *)(local_d0)));
    v2 = *(uint64_u *)&local_1f1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_210)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_170)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_210)), ((struct s_144f971b0_0 *)(local_170))) != 0) {
        do {
            v3 = (struct s_1405311d0_1 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_210)));
            local_228 = *(uint128_u *)(((char *)((void *)v3)) + 32);
            sub_14114a4c0(a1, local_23c, ((struct s_1401eb240_34 *)(&local_228)), 1, 0x518e5c1c);
            sub_1405311d0(a1, v3);
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_210)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_210)), ((struct s_144f971b0_0 *)(local_170))) != 0);
    }
    v4 = *(uint64_u *)&local_151[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_1f1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_b1[81];
    if (v6 != 0) {
        v6 = ((fn_t)v6)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return v6;
}

void sub_141091300(struct s_141091300_0 *a1, struct s_141091300_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x90_32 = 4;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, ((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    a2->f0x60_64 = a1->f0x60_64;
    a2->f0x68_64 = v1;
    a2->f0x70_64 = a1->f0x70_64;
    *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)((void *)a1)) + 120);
    a2->f0x88_32 = a1->f0x88_32;
    a2->f0x8c_32 = a1->f0x8c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x90_32 = a1->f0x90_32;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x90_32 = a1->f0x90_32;
    }
    a2->f0x94_64 = a1->f0x94_64;
    return;
}
