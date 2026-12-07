#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e3440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/stats/stats_1427e1f30.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_14293f1b0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462eedf0 *sub_1427e3440(void)
{
    struct class_1462eedf0 *v1;

    v1 = (struct class_1462eedf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462eedf0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e3470(uint64_t a1, struct class_1462eedf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462eedf0 *)(a2))->ctor(); return;
}

uint64_t sub_1427e3480(uint64_t a1, uint64_t a2)
{
    struct s_1427e3480_34 *v1;
    v256_t v2;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af350 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af340 : 0;
    }
    sub_1455db8cc(&g_1478af350);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af350 == -1) {
        *(uint128_u *)&g_1478af340 = 0;
        v1 = (struct s_1427e3480_34 *)sub_144d9c140(4, 40);
        *(ptr_u *)&g_1478af348 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = *(v256_u *)&g_1462f6f5c;
        *(uint32_u *)&g_1478af340 = 10;
        v1->f0x20_64 = 0x7529134cd9af08b;
        *(v256_u *)v1 = v2;
        *(uint32_u *)&g_1478af344 = 10;
        atexit(sub_1427e3560);
        sub_1455db934(&g_1478af350);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af340 : 0;
}

void sub_1427e3560(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af344 = 0;
    v1 = *(uint64_u *)&g_1478af348;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af340 = 0;
    *(uint64_u *)&g_1478af348 = 0;
    return;
}

struct class_1462eedf0 *class_1462eedf0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462eedf0_vtbl *)((void *)&g_1462eedf0));
    this->f0x20_32 = 0x3cf08fea;
    return this;
}

int8_t class_1462eedf0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e36b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462eedf0__vf2(uint64_t a1, void *a2)
{
    sub_1427e36b0(a2);
    return a2;
}

uint64_t class_1462eedf0::vf10()
{
    uint32_t local_14;

    sub_1427e3660(&local_14, ((char *)((void *)this)) + 32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), local_14)));
}

void sub_1427e3660(void *a1, void *a2)
{
    struct s_1427e3660_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
    v2 = (uint32_t)sub_14293f1b0(((struct class_1463012d0 *)(v1->f0x2a0_64)), v1->f0x2b0_64, a2)   - 1;
    if (v2 > 7) {
        v3 = 0x4bcd2941;
    } else {
        v3 = *(uint32_u *)(g_1462f703c + ((uint64_t)v2 << 2));
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_1427e36b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469183e0;
    return;
}

struct class_14659e650 *class_1462eecf0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918370));
}

struct class_1462eecf0 *sub_1427e36d0(void)
{
    struct class_1462eecf0 *v1;

    v1 = (struct class_1462eecf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1462eecf0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e3700(uint64_t a1, struct class_1462eecf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462eecf0 *)(a2))->ctor(); return;
}

uint64_t sub_1427e3710(uint64_t a1, uint64_t a2)
{
    struct s_1427e3710_34 *v1;
    v256_t v2;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af338 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af328 : 0;
    }
    sub_1455db8cc(&g_1478af338);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af338 == -1) {
        *(uint128_u *)&g_1478af328 = 0;
        v1 = (struct s_1427e3710_34 *)sub_144d9c140(4, 40);
        *(ptr_u *)&g_1478af330 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = *(v256_u *)&g_1462f6f5c;
        *(uint32_u *)&g_1478af328 = 10;
        v1->f0x20_64 = 0x7529134cd9af08b;
        *(v256_u *)v1 = v2;
        *(uint32_u *)&g_1478af32c = 10;
        atexit(sub_1427e37f0);
        sub_1455db934(&g_1478af338);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af328 : 0;
}

void sub_1427e37f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af32c = 0;
    v1 = *(uint64_u *)&g_1478af330;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af328 = 0;
    *(uint64_u *)&g_1478af330 = 0;
    return;
}

struct class_1462eecf0 *class_1462eecf0::ctor()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->ctor();
    this->vt = ((struct class_1462eecf0_vtbl *)((void *)&g_1462eecf0));
    this->f0x78_32 = 0x3cf08fea;
    return this;
}

int8_t class_1462eecf0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e3a70)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462eecf0__vf2(uint64_t a1, void *a2)
{
    sub_1427e3a70(a2);
    return a2;
}

uint64_t class_1462eecf0::vf8()
{
    struct s_1427e38c0_32 *v1;

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (__builtin_expect(!!((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((char *)((void *)this)) + 120) == 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0xff420245)));
    }
    return ((uint64_t)(sub_1427e3930(this)).reg[0]);
}

uint64_t class_1462eecf0::vf14()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf14();
    return ((uint64_t)(sub_1427e3930(this)).reg[0]);
}

__regs_t sub_1427e3930(struct class_1462eecf0 *a1)
{
    struct class_146195668 *v1;
    void *v2, *v5;
    uint64_t v3, v4, v8, v10, v11;
    uint128_t v6;
    struct s_1411e2830_0 *v7;
    uint32_t v9;
    uint8_t local_d0[16];
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    v1 = ((struct class_146195668 *)(*(ptr_u *)&g_147f00510));
    v2 = ((char *)((void *)a1)) + 120;
    if ((uint8_t)sub_14292ceb0(((struct class_1463012d0 *)(v1->f0x2a0_64)), v1->f0x2b0_64, v2)   == 0) {
        sub_1427d1b10(((struct class_1462f1ef0 *)(a1)));
        sub_1427e3660(&local_bc, v2);
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), local_bc));
    }
    v3 = ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292ced0(v2);
    *(uint32_u *)local_b8 = 9;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_d0)), (uint32_t)v3);
    *(uint32_u *)&local_b8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b0)), ((struct s_1414c0120_0 *)(local_d0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d0))->ctor_2(0xe5a3f33a, ((uint64_t)(local_b8)));
    v4 = a1->f0x68_64;
    v5 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_d0[8])), ((void *)(__noarg)));
    if (v4 == 0) {
        sub_1427e22d0(((struct class_1462f2660 *)(a1)), 0xa319a967, v5);
        ((void (*)(FD_ANYARGS))sub_14220f1e0)(0x7d35f79, 0xe5a3f33a,   &v6);
    } else {
        ((void (*)(FD_ANYARGS))sub_1427d21c0)(a1, 0xa319a967, v5,   &v6);
    }
    *(ptr_u *)local_d0 = (void *)&g_1467165d0;
    v7 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d0[8]));
    if (v7 == NULL) {
        v8 = (uint64_t)&g_1467165d0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1411e2830)(v7,   &v8,   &v6);
    }
    v9 = *(uint32_u *)&local_b8[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_b0;
        v11 = (uint64_t)v9 << 4;
        do {
            ((void (*)(FD_ANYARGS))sub_1411e2b50)(v10,   &v8,   &v6);
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    return __regs(  v8,   v6);
}

void sub_1427e3a70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918380;
    return;
}
