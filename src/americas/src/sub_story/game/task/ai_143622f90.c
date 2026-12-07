#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143622f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143622f90(struct s_143622f90_0 *a1, struct s_143622f90_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_143622f90_32 *v2, *v7;
    struct s_143622f90_33 *v4;
    struct s_140210740_0 *v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2->f0x8_32;
    v2 = (struct s_143622f90_32 *)a1->f0x88_64;
    v3 = v1 + 1;
    if (v2->f0xb8_32 <= v3) {
        return;
    }
    v4 = *(ptr_u *)((void *)v2 + ((uint64_t)v3 << 3) + 112);
    if (v4 != NULL) {
        if ((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21) == a2->f0xc_32) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x1cf66632, v3)   != 0) {
                v5 = (struct s_140210740_0 *)VCALL(v4, 62)(v4);
                v6 = *(uint32_u *)sub_1436231f0(v1);
                local_28 = 0;
                local_24 = v6;
                v7 = (struct s_143622f90_32 *)a1->f0x88_64;
                sub_140210740(v5, VCALL(v7, 62)(v7), &local_28, &local_24);
            }
        }
    }
    return;
}

void *sub_143623040(uint64_t a1)
{
    if (*(int32_u *)&g_148ef9b70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef9b70);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148ef9b70 == -1) {
            *(uint64_u *)g_148ef9b50 = 0x600daf43242bc0bf;
            *(uint64_u *)(g_148ef9b50 + 8) = 0x7b7866186ae6c4f5;
            *(uint128_t *)&g_148ef9b60 = 0;
            sub_1455db934(&g_148ef9b70);
        }
    }
    return (void *)g_148ef9b50 + ((int64_t)(int32_t)a1 << 2);
}

void *sub_1436230d0(uint64_t a1)
{
    if (*(int32_u *)&g_148ef9ba0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef9ba0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148ef9ba0 == -1) {
            *(uint64_u *)g_148ef9b80 = 0x24eefafae157b72f;
            *(uint64_u *)(g_148ef9b80 + 8) = 0xc6a6be6b44c13aa2;
            *(uint128_t *)&g_148ef9b90 = 0;
            sub_1455db934(&g_148ef9ba0);
        }
    }
    return (void *)g_148ef9b80 + ((int64_t)(int32_t)a1 << 2);
}

void *sub_143623160(uint64_t a1)
{
    if (*(int32_u *)&g_148ef9c60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef9c60);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148ef9c60 == -1) {
            *(uint64_u *)g_148ef9c40 = 0x6db549146fe2b406;
            *(uint64_u *)(g_148ef9c40 + 8) = 0x913a101dc9297ffb;
            *(uint128_t *)&g_148ef9c50 = 0;
            sub_1455db934(&g_148ef9c60);
        }
    }
    return (void *)g_148ef9c40 + ((int64_t)(int32_t)a1 << 2);
}

void *sub_1436231f0(uint64_t a1)
{
    if (*(int32_u *)&g_148ef9bd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef9bd0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148ef9bd0 == -1) {
            *(uint64_u *)g_148ef9bb0 = 0xddc951057a559a50;
            *(uint64_u *)(g_148ef9bb0 + 8) = 0x7160f832f28b7a89;
            *(uint128_t *)&g_148ef9bc0 = 0;
            sub_1455db934(&g_148ef9bd0);
        }
    }
    return (void *)g_148ef9bb0 + ((int64_t)(int32_t)a1 << 2);
}
