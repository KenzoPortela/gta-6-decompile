#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14263a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/peds/PedPersonality.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_146203d60__vf3(void)
{
    struct s_14263a2b0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1e84 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1e84);
        if (*(uint32_u *)&g_1476d1e84 != -1) {
            v1 = (struct s_14263a2b0_33 *)__clobbered_rcx;
        } else {
            *(uint16_u *)&g_1476d1e6c = 0x2e7b;
            *(uint64_u *)&g_1476d1e5c = 0x726c81656c716d74;
            *(uint64_u *)(((char *)((void *)&g_1476d1e5c)) + 8) = 0x7b747e6c69796b79;
            *(uint8_t *)g_1476d1e6e = 0;
            atexit(sub_14263a450);
            sub_1455db934(&g_1476d1e84);
            v1 = (struct s_14263a2b0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1e6e == 0) {
        *(uint8_t *)g_1476d1e6e = 1;
        v2 = 0xffffffffffffffee;
        v3 = 227;
        do {
            *(uint8_t *)(g_1476d1e81 + v2) = *(uint8_t *)(g_1476d1e6e + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1e6f;
}

int32_t sub_14263a370(void)
{
    return 336;
}

uint64_t class_146203d60__vf8(void)
{
    return 0x1a4b5d59;
}

int32_t class_146203d60::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 336), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_146203d60;
            memcpy(((char *)((void *)a2)) + 40, ((char *)((void *)this)) + 40, 292);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_14263a450(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1e6e == 1) {
        v1 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1476d1e81 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
