#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/scene/scene_141a8daf0.h"
#include "americas/src/sub_story/game/system/system_141d6c070.h"
#include "americas/src/sub_story/game/system/system_141d6c080.h"
#include "americas/src/sub_story/game/system/system_141d6c090.h"
#include "americas/src/sub_story/game/system/system_141d6c0a0.h"
#include "americas/src/sub_story/game/system/system_141d6c190.h"
#include "americas/src/sub_story/game/system/system_141d6c280.h"
#include "americas/src/sub_story/game/system/system_141d6c3b0.h"
#include "americas/src/sub_story/game/system/system_141d6c4f0.h"
#include "americas/src/sub_story/game/system/system_141d6c630.h"
#include "americas/src/sub_story/game/system/system_141d6c980.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

void sub_145b52640(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_145b526d0();
    if ((uint8_t)sub_141d6c070() != 0) {
        sub_145b526c0();
    }
    sub_145b52740();
    sub_145b526e0();
    sub_145b526a0();
    if ((uint8_t)sub_141d6c070() != 0) {
        sub_145b526f0();
        sub_141d6c190();
        sub_141d6c3b0();
        sub_141d6c0a0();
    }
    sub_145b526b0(); return;
}

void sub_145b526a0(void)
{
    sub_141d6c980(); return;
}

void sub_145b526b0(void)
{
    sub_145b52710(); return;
}

void sub_145b526c0(void)
{
    sub_141d6c4f0(); return;
}

void sub_145b526d0(void)
{
    sub_145b52760(); return;
}

void sub_145b526e0(void)
{
    (void)(atomic_xchg32((uint64_t)&g_1477bbdb0, 0));
    return;
}

uint64_t sub_145b526f0(void)
{
    sub_141d6c280();
    return ((uint64_t (*)(FD_ANYARGS))sub_141d6c080)();
}

void sub_145b52710(void)
{
    sub_141d6c090();
    sub_145b52730(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)); return;
}

void sub_145b52730(struct s_145b52790_0 *a1)
{
    sub_145b52790(a1); return;
}

void sub_145b52740(void)
{
    *(uint32_u *)&g_1492dafe4 = 0;
    sub_145b527f0();
    sub_141d6c630(); return;
}

void sub_145b52760(void)
{
    struct s_145b52760_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        sub_1459bba70(sub_144da6540(v1->f0x9c_32) + 160); return;
    }
    return;
}

void sub_145b52790(struct s_145b52790_0 *a1)
{
    uint64_t v1;
    uint8_t local_34[12];
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_14571bcf0(32);
    a1->f0x418_32 = v1;
    *(uint64_u *)local_34 = 0xffffffffffff;
    *(uint32_u *)&local_34[8] = 0;
    local_18 = 0;
    local_28 = 0;
    sub_14571bd90((uint32_t)v1, &local_28, &local_18, local_34);
    return;
}

void sub_145b527f0(void)
{
    struct s_145b527f0_32 *v1;
    struct s_145b527f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b527f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x8de0784b, 300);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 336);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492dafd8 = v1;
    sub_144fd9d80(v4);
    return;
}
