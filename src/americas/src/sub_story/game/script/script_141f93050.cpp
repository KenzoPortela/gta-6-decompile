#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203760__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1c94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1c94);
        if (*(uint32_u *)&g_1476d1c94 == -1) {
            *(uint64_u *)&g_1476d1c70 = 0xd0202c38253a3629;
            *(uint64_u *)(((char *)((void *)&g_1476d1c70)) + 8) = 0x88d4d5c0d6c4cdd3;
            *(uint8_t *)g_1476d1c80 = 0;
            atexit(sub_14262fc60);
            sub_1455db934(&g_1476d1c94);
        }
    }
    if (*(uint8_t *)g_1476d1c80 == 0) {
        *(uint8_t *)g_1476d1c80 = 1;
        v1 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1476d1c91 + v1) = (uint8_t)(v1 - 119) ^ *(uint8_t *)(g_1476d1c80 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1c81;
}

struct class_1462037d0 *class_1462037d0::ctor(uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v5, v7, v8;
    uint64_t v9, v10, v11;

    v1 = (void *)a5;
    v2 = a12;
    v3 = a10;
    v4 = a7;
    v5 = a8;
    v6 = (void *)a9;
    v7 = a6;
    v8 = a11;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_1462037d0_vtbl *)((void *)&g_1462037d0));
    this->f0x40_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 68) = *(uint128_u *)a3;
    this->f0x54_32 = a4;
    this->f0x80_32 = 0;
    this->f0x84_32 = v4;
    this->f0x88_32 = v5;
    *(uint128_u *)(((char *)((void *)this)) + 140) = *(uint128_u *)v6;
    this->f0x9c_32 = v3;
    memset(((char *)((void *)this)) + 160, 0, 268);
    this->f0x1ac_32 = v8;
    this->f0x1b0_32 = v2;
    if (v7 != 0) {
        v9 = v7 < 10 ? v7 : 10;
        v10 = 0;
        do {
            v11 = v10 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v11 + 88) = *(uint32_u *)(((char *)(v1)) + v11);
            this->f0x80_32 = this->f0x80_32 + 1;
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    return this;
}

struct class_1462037d0 *class_1462037d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_1462037d0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1cb8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1cb8);
        if (*(uint32_u *)&g_1476d1cb8 == -1) {
            *(uint64_u *)&g_1476d1c9e = 0x633132250d19120e;
            *(uint64_u *)&g_1476d1c98 = 0x120e0b051c151611;
            *(uint8_t *)g_1476d1ca6 = 0;
            atexit(sub_14262fe20);
            sub_1455db934(&g_1476d1cb8);
        }
    }
    if (*(uint8_t *)g_1476d1ca6 == 0) {
        *(uint8_t *)g_1476d1ca6 = 1;
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1cb5 + v1) = (uint8_t)(v1 + 100) ^ *(uint8_t *)(g_1476d1ca6 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1ca7;
}
