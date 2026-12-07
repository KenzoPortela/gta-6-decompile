#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b59140.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/system/system_141d731f0.h"
#include "americas/src/sub_story/game/system/system_141d73230.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_145a65e20.h"

int8_t sub_145b59140(void)
{
    struct s_145b59140_32 *v1;
    uint8_t v2;

    v1 = (struct s_145b59140_32 *)sub_144f97130(64);
    *(ptr_u *)&g_1492d8270 = v1;
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v1->f0x27_8 = 0;
    v1->f0x3c_32 = 0;
    *(uint128_u *)((void *)v1 + 16) = 0;
    v1->f0x20_32 = 0;
    v1->f0x30_8 = 0;
    v1->f0x28_64 = 0;
    v1->f0x34_64 = 0;
    v2 = atomic_xchg32((uint64_t)&v1->f0x3c_32, 0);
    ((void (*)(FD_ANYARGS))sub_145b59470)(v2);
    sub_145b593f0();
    sub_145b592f0();
    sub_145b59370();
    sub_145b59220();
    sub_145b591e0();
    sub_145b591b0();
    sub_141d731f0();
    return sub_141d73230();
}

void sub_145b591b0(void)
{
    struct s_145b591b0_32 *v1;

    v1 = (struct s_145b591b0_32 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    *(ptr_u *)&g_1492d82e8 = v1;
    return;
}

void sub_145b591e0(void)
{
    struct s_145b591e0_32 *v1;

    v1 = (struct s_145b591e0_32 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    *(ptr_u *)&g_1492d8180 = v1;
    sub_145b594f0(); return;
}

void sub_145b59220(void)
{
    struct s_145b59220_32 *v1;

    v1 = (struct s_145b59220_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    *(ptr_u *)&g_147c2ee68 = v1;
    sub_145b59570(); return;
}

void sub_145b59260(void)
{
    sub_145b59270(); return;
}

void sub_145b59270(void)
{
    uint8_t local_a0[9];
    uint8_t local_88[127];

    sub_145b592d0(local_a0);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 1;
    *(ptr_u *)local_88 = (void *)&g_1492d7e30;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[120] = 0;
    *(uint32_u *)&local_88[123] = 0;
    sub_141621a70(local_a0, &g_1492d80e2, "zmt", local_88);
    return;
}

void sub_145b592d0(struct s_145b592d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c25138;
    return;
}

void sub_145b592f0(void)
{
    struct s_145b592f0_32 *v1;
    struct s_145b592f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b592f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xcddcc8d, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492d8328 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b59370(void)
{
    struct s_145b59370_32 *v1;
    struct s_145b59370_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b59370_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf0da10e6, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 96);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492d8318 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b593f0(void)
{
    struct s_145b593f0_32 *v1;
    struct s_145b593f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b593f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xb0bace43, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 864);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492d8320 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b59470(void)
{
    struct s_145b59470_32 *v1;
    struct s_145b59470_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b59470_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf268b5bf, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4016);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492d8108 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b594f0(void)
{
    struct s_145b594f0_32 *v1;
    struct s_145b594f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b594f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x834885a2, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 284);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492d8178 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b59570(void)
{
    struct s_145b59570_32 *v1;
    uint64_t v2, v4;
    struct s_145b59570_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe801307e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 126), 126);
    v3 = (struct s_145b59570_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 648);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492d8310 = v3;
    sub_144fd9d80(v4);
    return;
}
