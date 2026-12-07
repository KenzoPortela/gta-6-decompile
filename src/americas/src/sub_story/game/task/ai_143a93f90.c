#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146528500 *sub_143a93f90(void)
{
    struct class_146528500 *v1;

    v1 = (struct class_146528500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_1465284e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x8_32 = 0;
    }
    v1->vt = (void *)&g_146528500;
    *(uint64_u *)((void *)v1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v1 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v1 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v1 + 40) = 0xff7fffffff7fffff;
    v1->f0xc_32 = 0;
    return v1;
}

void sub_143a94030(uint64_t a1, struct class_146528500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1465284e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_32 = 0;
    }
    a2->vt = (void *)&g_146528500;
    *(uint64_u *)((void *)a2 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a2 + 40) = 0xff7fffffff7fffff;
    a2->f0xc_32 = 0;
    return;
}

struct class_14659e650 *class_146528500__vf1(void)
{
    return *(ptr_u *)&g_146bfec08;
}

struct class_14659e650 *class_1465284e0__vf1(void)
{
    return *(ptr_u *)&g_146bfeab8;
}

struct class_1465284f0 *sub_143a940e0(void)
{
    struct class_1465284f0 *v1;

    v1 = (struct class_1465284f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_1465284e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x8_32 = 0;
    }
    v1->vt = (void *)&g_1465284f0;
    v1->f0xc_32 = 1;
    return v1;
}

void sub_143a94160(uint64_t a1, struct class_1465284f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1465284e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_32 = 0;
    }
    a2->vt = (void *)&g_1465284f0;
    a2->f0xc_32 = 1;
    return;
}

struct class_14659e650 *class_1465284f0__vf1(void)
{
    return *(ptr_u *)&g_146bfeb48;
}

struct class_1465284e0 *sub_143a941e0(void)
{
    struct class_1465284e0 *v1;

    v1 = (struct class_1465284e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_1465284e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_143a94250(uint64_t a1, struct class_1465284e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1465284e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_32 = 0;
    }
    return;
}
