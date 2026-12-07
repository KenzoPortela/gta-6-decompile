#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b642a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/physics/physics_1413ce560.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/stats/stats_141d811a0.h"
#include "americas/src/sub_story/game/stats/stats_141d81220.h"
#include "americas/src/sub_story/game/stats/stats_141d812a0.h"
#include "americas/src/sub_story/game/stats/stats_141d81320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"

void sub_145b642a0(void)
{
    void *v1;

    v1 = (void *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_145b642d0(v1);
    }
    *(ptr_u *)&g_1478aeef0 = v1;
    return;
}

void *sub_145b642d0(void *a1)
{
    uint64_t v1;

    *(uint128_u *)a1 = 0;
    sub_141d811a0();
    sub_145b64340();
    *(uint32_u *)&g_14760e6e4 = 0;
    *(uint64_u *)&g_14760e6f0 = 0;
    v1 = sub_14554c5b0();
    sub_141d81320((uint32_t)v1);
    sub_145b644c0();
    sub_145b64540();
    sub_145b643c0();
    sub_145b645c0();
    sub_141d81220();
    sub_141d812a0();
    sub_145b64640();
    sub_145b64440();
    return a1;
}

void sub_145b64340(void)
{
    struct s_145b64340_32 *v1;
    struct s_145b64340_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b64340_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x7a48ee26, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 288);
    }
    v4 = local_10;
    *(ptr_u *)&g_147647da0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b643c0(void)
{
    struct s_145b643c0_32 *v1;
    struct s_145b643c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b643c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x2870a6d4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 8256);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a951410 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b64440(void)
{
    struct s_145b64440_32 *v1;
    struct s_145b64440_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b64440_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf008ac13, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4832);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492dd8d8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b644c0(void)
{
    struct s_145b644c0_32 *v1;
    uint64_t v2, v4;
    struct s_145b644c0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x95296a5e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 94), 94);
    v3 = (struct s_145b644c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2032);
    }
    v4 = local_18;
    *(ptr_u *)&g_147f03268 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b64540(void)
{
    struct s_145b64540_32 *v1;
    uint64_t v2, v4;
    struct s_145b64540_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x91e5ddb5, 16);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 181), 181);
    v3 = (struct s_145b64540_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 3936);
    }
    v4 = local_18;
    *(ptr_u *)&g_147f03260 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b645c0(void)
{
    struct s_145b645c0_32 *v1;
    uint64_t v2, v4;
    struct s_145b645c0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x1254ad08, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 8), 8);
    v3 = (struct s_145b645c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2656);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492de8f0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b64640(void)
{
    struct s_145b64640_32 *v1;
    uint64_t v2, v4;
    struct s_145b64640_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x490951a8, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 168), 168);
    v3 = (struct s_145b64640_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 544);
    }
    v4 = local_18;
    *(ptr_u *)&g_149299670 = v3;
    sub_144fd9d80(v4);
    return;
}
