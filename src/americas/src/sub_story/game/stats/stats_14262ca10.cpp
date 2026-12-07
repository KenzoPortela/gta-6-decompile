#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14262ca10(uint32_t a1, void *a2, void *a3, void *a4)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = 0;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_146204800;
    sub_140bb9650(local_b8);
    return;
}

uint64_t class_146204800__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1b94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1b94);
        if (*(uint32_u *)&g_1476d1b94 == -1) {
            *(uint64_u *)&g_1476d1b7d = 0x14565e5259474b5b;
            *(uint64_u *)&g_1476d1b78 = 0x474b5b535c45454e;
            *(uint8_t *)g_1476d1b85 = 0;
            atexit(sub_14262ccb0);
            sub_1455db934(&g_1476d1b94);
        }
    }
    if (*(uint8_t *)g_1476d1b85 == 0) {
        *(uint8_t *)g_1476d1b85 = 1;
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1b93 + v1) = (uint8_t)(v1 + 21) ^ *(uint8_t *)(g_1476d1b85 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1b86;
}

uint64_t class_146204800__vf8(void)
{
    return 0x36c847bd;
}

int8_t class_146204800::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_146204800;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_14262ccb0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1b85 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1b93 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
