#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bad5d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/animation/animation_141db6960.h"
#include "americas/src/sub_story/game/animation/animation_141db6c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145bada50.h"

void sub_145bad5d0(uint32_t a1)
{
    if (a1 == 32) {
        sub_145bad8d0();
        sub_145bad750();
        sub_145bad7d0();
        sub_145bad850();
        sub_145bad950();
        sub_145bad6d0();
        sub_145bad660();
        sub_145bad620(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145bad640(); return;
}

uint64_t sub_145bad620(void)
{
    sub_145bad9d0();
    return sub_145bad690();
}

int32_t sub_145bad640(void)
{
    return sub_141b37510(407, &g_14763b040, 3);
}

void sub_145bad660(void)
{
    struct s_145bada50_0 *v1;

    v1 = (struct s_145bada50_0 *)sub_144f97130(376);
    if (v1 != NULL) {
        sub_145bada50(v1);
    }
    *(ptr_u *)&g_14763b048 = v1;
    sub_141db6960(); return;
}

uint64_t sub_145bad690(void)
{
    uint64_t v1;

    v1 = sub_144f97130(48);
    if (v1 != 0) {
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_14763b230 = v1;
    return sub_141db6c80();
}

void sub_145bad6d0(void)
{
    struct s_145bad6d0_32 *v1;
    struct s_145bad6d0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bad6d0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xdc4264e1, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 184);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492e3310 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bad750(void)
{
    struct s_145bad750_32 *v1;
    struct s_145bad750_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bad750_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4b47bf3b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_14763acb0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bad7d0(void)
{
    struct s_145bad7d0_32 *v1;
    struct s_145bad7d0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bad7d0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xb556ae3a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 104);
    }
    v4 = local_10;
    *(ptr_u *)&g_14763acb8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bad850(void)
{
    struct s_145bad850_32 *v1;
    struct s_145bad850_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bad850_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xc9374014, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14763acc0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bad8d0(void)
{
    struct s_145bad8d0_32 *v1;
    uint64_t v2, v4;
    struct s_145bad8d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xde4d8856, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 86), 86);
    v3 = (struct s_145bad8d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 136);
    }
    v4 = local_18;
    *(ptr_u *)&g_14763acc8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145bad950(void)
{
    struct s_145bad950_32 *v1;
    uint64_t v2, v4;
    struct s_145bad950_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x402c0472, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 114), 114);
    v3 = (struct s_145bad950_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 240);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a02ceb0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145bad9d0(void)
{
    struct s_145bad9d0_32 *v1;
    uint64_t v2, v4;
    struct s_145bad9d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3361aae4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 228), 228);
    v3 = (struct s_145bad9d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 224);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e24cc0 = v3;
    sub_144fd9d80(v4);
    return;
}
