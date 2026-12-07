#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d4990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427d4990(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af998 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af988 : 0;
    }
    sub_1455db8cc(&g_1478af998);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af998 == -1) {
        *(uint128_u *)&g_1478af988 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af990 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af988 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af98c = 1;
        atexit(sub_1427d4a50);
        sub_1455db934(&g_1478af998);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af988 : 0;
}

void sub_1427d4a50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af98c = 0;
    v1 = *(uint64_u *)&g_1478af990;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af988 = 0;
    *(uint64_u *)&g_1478af990 = 0;
    return;
}

struct class_14659e650 *class_1462f1ef0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691a640));
}

struct class_1462f1ef0 *sub_1427d4aa0(void)
{
    struct class_1462f1ef0 *v1;

    v1 = (struct class_1462f1ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4392, 8);
    if (v1 != NULL) {
        ((struct class_1462f1ef0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427d4ad0(uint64_t a1, struct class_1462f1ef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1ef0 *)(a2))->ctor(); return;
}

uint64_t sub_1427d4ae0(uint64_t a1, uint64_t a2)
{
    struct s_1427d4ae0_34 *v1;
    v256_t v2;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af980 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af970 : 0;
    }
    sub_1455db8cc(&g_1478af980);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af980 == -1) {
        *(uint128_u *)&g_1478af970 = 0;
        v1 = (struct s_1427d4ae0_34 *)sub_144d9c140(4, 40);
        *(ptr_u *)&g_1478af978 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = *(v256_u *)&g_1462f7004;
        *(uint32_u *)&g_1478af970 = 10;
        v1->f0x20_64 = 0x1cb643e8bc2bd523;
        *(v256_u *)v1 = v2;
        *(uint32_u *)&g_1478af974 = 10;
        atexit(sub_1427d4bc0);
        sub_1455db934(&g_1478af980);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af970 : 0;
}

void sub_1427d4bc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af974 = 0;
    v1 = *(uint64_u *)&g_1478af978;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af970 = 0;
    *(uint64_u *)&g_1478af978 = 0;
    return;
}

struct class_1462f1ef0 *class_1462f1ef0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f1ef0_vtbl *)((void *)&g_1462f1ef0));
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x28_8 = 0;
    this->f0x829_8 = 0;
    this->f0x102c_64 = 0;
    this->f0x1031_64 = 0;
    this->f0x103c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 4160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4352) = v256(0, 0, 0, 0);
    this->f0x1120_8 = 23;
    return this;
}
