#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427d5d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_1427d5cf0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b8390.h"
#include "americas/src/sub_story/game/peds/peds_1457b83a0.h"
#include "americas/src/sub_story/game/control/control_1457e55e0.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ab0.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84f50.h"

struct class_1462f6bc0 *sub_1427d5d30(struct class_1462f6bc0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1462f6bc0_vtbl *)((void *)&g_1462f6bc0));
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_1462f6c90::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d60f0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = sub_1427d6100(__noarg, &local_20);
    }
    return v3;
}

void *class_1462f6c90__vf2(uint64_t a1, void *a2)
{
    sub_1427d60f0(a2);
    return a2;
}

void *class_1462f6c90::vf3(void *a2)
{
    sub_1427d5fc0(__noarg, a2);
    return a2;
}

uint64_t sub_1427d5e00(struct s_1427d5e00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 6)(v1);
}

uint64_t sub_1427d5e10(struct s_1427d5e10_0 *a1)
{
    sub_1457b83a0(((struct class_1462f1ef0 *)(a1)));
    return sub_1457b8390(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5e30(struct s_1427d5e30_0 *a1)
{
    sub_1427d5fb0(((struct class_1462f1ef0 *)(a1)));
    return sub_1459af8c0(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5e60(struct s_1427d5e60_0 *a1)
{
    return sub_1457e55e0(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5e70(struct s_1427d5e70_0 *a1)
{
    return sub_1457e55f0(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5e80(struct s_1427d5e80_0 *a1)
{
    return sub_145a84f50(((struct s_14132fc50_39 *)(a1->f0x20_64)));
}

uint64_t sub_1427d5e90(struct s_1427d5e90_0 *a1)
{
    uint64_t rdx;

    return sub_14402ed80(((void *)(a1->f0x20_64)), rdx);
}

uint64_t sub_1427d5ea0(struct s_1427d5ea0_0 *a1)
{
    uint64_t rdx;

    return sub_14402edc0(((struct s_14402edc0_0 *)(a1->f0x20_64)), rdx);
}

__regs_t sub_1427d5eb0(struct s_1427d5eb0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;

    class_1462f6af0__vf14();
    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)a1->f0x20_64,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x20_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_2c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), local_2c));
        }
    }
    return __regs(  v2,   v1);
}

uint64_t sub_1427d5f30(struct s_1427d5f30_0 *a1)
{
    return sub_1401a1a30(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5f40(struct s_1427d5f40_0 *a1)
{
    return ((struct class_14639b400 *)((struct class_14639b400 *)a1->f0x20_64))->sub_1408e8c50();
}

uint64_t sub_1427d5f50(struct s_1427d5f50_0 *a1)
{
    return sub_142a299d0(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5f60(struct s_1427d5f60_0 *a1)
{
    return sub_1405e7a70(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5f70(struct s_1427d5f70_0 *a1)
{
    return sub_14212e360(((void *)(a1->f0x20_64)));
}

uint64_t sub_1427d5f80(struct s_1427d5f80_0 *a1)
{
    return sub_1458d6ab0(((struct s_14402edc0_0 *)(a1->f0x20_64)), a1->f0x10_64);
}

uint64_t sub_1427d5f90(struct s_1427d5f90_0 *a1)
{
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)a1->f0x20_64))->vf4();
}

uint64_t class_1462f6af0__vf14(void)
{
    return sub_1405392e0();
}

void sub_1427d5fb0(struct s_140864100_0 *a1)
{
    sub_140864100(a1, 0x4bcd2941); return;
}

void *sub_1427d5fc0(uint64_t a1, void *a2)
{
    sub_1427d5fe0(a2);
    return a2;
}

void sub_1427d5fe0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a248;
    return;
}

uint64_t sub_1427d5ff0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af938 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af928 : 0;
    }
    sub_1455db8cc(&g_1478af938);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af938 == -1) {
        *(uint128_u *)&g_1478af928 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af930 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af928 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af92c = 1;
        atexit(sub_1427d60b0);
        sub_1455db934(&g_1478af938);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af928 : 0;
}

void sub_1427d60b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af92c = 0;
    v1 = *(uint64_u *)&g_1478af930;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af928 = 0;
    *(uint64_u *)&g_1478af930 = 0;
    return;
}

void sub_1427d60f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a2e8;
    return;
}

int8_t sub_1427d6100(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d5fe0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1462f6bc0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691a2b8));
}

struct class_1462f6bc0 *sub_1427d6150(void)
{
    struct class_1462f6bc0 *v1;

    v1 = (struct class_1462f6bc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f6bc0_vtbl *)((void *)&g_1462f6bc0));
        v1->f0x20_64 = 0;
    }
    return v1;
}

void sub_1427d61a0(uint64_t a1, struct class_1462f6bc0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f6bc0_vtbl *)((void *)&g_1462f6bc0));
        a2->f0x20_64 = 0;
    }
    return;
}
