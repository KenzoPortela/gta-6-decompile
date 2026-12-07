#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab4490.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/animation/animation_140bdc640.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/stats/stats_141ca7a30.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/animation/animation_141db6120.h"
#include "americas/src/sub_story/game/peds/peds_142086ad0.h"
#include "americas/src/sub_story/game/peds/peds_142088010.h"
#include "americas/src/sub_story/game/audio/audio_1433b6210.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_145ab4490(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)sub_145ab45d0();
    if (a1 == 32) {
        return (uint64_t)v1;
    }
    sub_145ab47e0();
    sub_145ab4860();
    sub_145ab48e0();
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v2 != 0) {
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        sub_145ab4660();
    }
    *(uint64_u *)&g_1499fd288 = v2;
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v3 != 0) {
        *(v256_u *)(v3 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        sub_145ab46c0();
    }
    *(uint64_u *)&g_1499fd2b8 = v3;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v4 != 0) {
        *(v256_u *)(v4 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        sub_145ab4720();
    }
    *(uint64_u *)&g_1499fd298 = v4;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v5 != 0) {
        *(v256_u *)(v5 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        sub_145ab4780();
    }
    *(uint64_u *)&g_1499fd2a0 = v5;
    *(uint64_u *)&g_1499fd290 = sub_145ab4620();
    *(uint64_u *)&g_1499fd2c0 = sub_145ab4620();
    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    *(ptr_u *)&g_1499fd2a8 = v1;
    return (uint64_t)v1;
}

int32_t sub_145ab45d0(void)
{
    uint32_t v1;

    *(uint32_u *)&g_14875b990 = 0;
    sub_145ab4610();
    *(uint32_u *)&g_149999bc0 = 0;
    *(uint32_u *)&g_1487633e0 = 0;
    v1 = atomic_xchg32((uint64_t)&g_149e406e0, 0);
    *(uint32_u *)&g_149e3f104 = 0;
    return v1;
}

void sub_145ab4610(void)
{
    (void)(atomic_xchg32((uint64_t)&g_149fefbf8, 0));
    return;
}

struct s_145ab4620_16 *sub_145ab4620(void)
{
    struct s_145ab4620_16 *v1;

    v1 = (struct s_145ab4620_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x18_64 = 127;
        v1->f0x20_64 = 127;
    }
    return v1;
}

void sub_145ab4660(void)
{
    struct s_145ab4660_32 *v1;
    struct s_145ab4660_33 *v2;
    uint64_t v3;

    v1 = (struct s_145ab4660_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x23f8fb94, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 48);
    }
    *(ptr_u *)&g_1499fd0a0 = v1;
    return;
}

void sub_145ab46c0(void)
{
    struct s_145ab46c0_32 *v1;
    struct s_145ab46c0_33 *v2;
    uint64_t v3;

    v1 = (struct s_145ab46c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x664ac25e, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 48);
    }
    *(ptr_u *)&g_1499fd0a8 = v1;
    return;
}

void sub_145ab4720(void)
{
    struct s_145ab4720_32 *v1;
    struct s_145ab4720_33 *v2;
    uint64_t v3;

    v1 = (struct s_145ab4720_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9f92c4c1, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 168);
    }
    *(ptr_u *)&g_1499fcfe8 = v1;
    return;
}

void sub_145ab4780(void)
{
    struct s_145ab4780_32 *v1;
    struct s_145ab4780_33 *v2;
    uint64_t v3;

    v1 = (struct s_145ab4780_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x7ab6242d, 1);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 52);
    }
    *(ptr_u *)&g_1499fd018 = v1;
    return;
}

void sub_145ab47e0(void)
{
    struct s_145ab47e0_32 *v1;
    struct s_145ab47e0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab47e0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x293949c9, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1168);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e41ec8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab4860(void)
{
    struct s_145ab4860_32 *v1;
    struct s_145ab4860_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab4860_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xec5d9b86, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1360);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492dcf68 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab48e0(void)
{
    struct s_145ab48e0_32 *v1;
    struct s_145ab48e0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab48e0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xaf08c9c4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1040);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492dcf70 = v1;
    sub_144fd9d80(v4);
    return;
}
