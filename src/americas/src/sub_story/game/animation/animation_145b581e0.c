#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b581e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c54f0.h"
#include "americas/src/sub_story/game/animation/animation_1407c8d20.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/peds/peds_1414c5560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/system/system_141d72320.h"
#include "americas/src/sub_story/game/system/system_141d723f0.h"
#include "americas/src/sub_story/game/system/system_141d72540.h"
#include "americas/src/sub_story/game/system/system_141d726d0.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f822c0.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c7a1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145b581e0(uint32_t a1)
{
    sub_145b58300(a1);
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_141d72320();
        sub_145b582c0();
        sub_145b582a0();
        sub_145b58280();
        sub_141d726d0(0); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145b58390();
    sub_145b58260();
    sub_145b58270();
    sub_141d723f0();
    sub_145b582b0();
    sub_145b58250();
    sub_145b58700();
    sub_145b582e0(); return;
}

void sub_145b58250(void)
{
    sub_141d72ac0(); return;
}

void sub_145b58260(void)
{
    sub_145b58290(); return;
}

void sub_145b58270(void)
{
    sub_145b58680(); return;
}

void sub_145b58280(void)
{
    sub_141d72540(); return;
}

void sub_145b58290(void)
{
    *(uint8_t *)&g_1476472d8 = 1;
    return;
}

void sub_145b582a0(void)
{
    *(uint32_u *)&g_149254968 = 0;
    return;
}

void sub_145b582b0(void)
{
    sub_145b58350(*(uint64_u *)&g_14abcd240); return;
}

void sub_145b582c0(void)
{
    sub_145b58400();
    sub_1407c8d40(); return;
}

uint64_t sub_145b582e0(void)
{
    sub_145b58500();
    return sub_145b58580();
}

void sub_145b58300(uint32_t a1)
{
    struct s_145b58300_32 *v1;

    if (a1 == 2) {
        sub_145b58480();
        sub_145b58600();
        v1 = *(ptr_u *)&g_1495871d0;
        if (v1 != NULL && *(uint32_u *)&g_1493f3604 == 0) {
            sub_145520620(&g_1493f35f8, v1->f0xc_32); return;
        }
    }
    return;
}

void sub_145b58350(struct s_140115800_0 *a1)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_1468ac000;
    sub_1419cf760(a1, "common:/data/ai/weapons/fullbodyweaponanimcontrollerdata", "meta", &local_8, &g_147647d90);
    return;
}

void sub_145b58390(void)
{
    struct s_145b58390_32 *v1;
    uint64_t v2;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b58390_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 0xf8d02212;
        sub_141a65f50(v1, 64, 4136, 8);
    }
    v2 = local_10;
    *(ptr_u *)&g_1476472d0 = v1;
    sub_144fd9d80(v2);
    return;
}

void sub_145b58400(void)
{
    void *v1;
    int64_t v2;
    struct s_141206fc0_0 *v3;
    struct s_145b58400_32 *v4;

    if (__builtin_expect(!!(*(int32_u *)&g_1495874f8 <= 0), 1)) {
        *(uint32_u *)&g_1495874f8 = 0;
        return;
    }
    v1 = (void *)&g_1495871d8;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            sub_141206fc0(v3);
            v4 = *(ptr_u *)&g_1495871d0;
            sub_14551cc70(v4, v3);
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
        v2 = v2 + 1;
        v1 = v1 + 8;
        if (v2 >= *(int32_u *)&g_1495874f8) break;
    }
    *(uint32_u *)&g_1495874f8 = 0;
    return;
}

void sub_145b58480(void)
{
    struct s_145b58480_32 *v1;
    struct s_145b58480_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b58480_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4552434f, 100);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1200);
    }
    v4 = local_10;
    *(ptr_u *)&g_1495871d0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b58500(void)
{
    struct s_145b58500_32 *v1;
    struct s_145b58500_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b58500_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x31e66c0c, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 232);
    }
    v4 = local_10;
    *(ptr_u *)&g_149feef08 = v1;
    sub_144fd9d80(v4);
    return;
}

struct s_144fd9d80_16 *sub_145b58580(void)
{
    struct s_145b58580_32 *v1;
    struct s_145b58580_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b58580_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x756d3ee1, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1136);
    }
    v4 = local_10;
    *(ptr_u *)&g_149feef10 = v1;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

void sub_145b58600(void)
{
    struct s_145b58600_32 *v1;
    uint64_t v2, v4;
    struct s_145b58600_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x636873fe, 128);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 254), 254);
    v3 = (struct s_145b58600_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 192);
    }
    v4 = local_18;
    *(ptr_u *)&g_148759ae0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b58680(void)
{
    struct s_145b58680_32 *v1;
    uint64_t v2, v4;
    struct s_145b58680_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x389783cf, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 207), 207);
    v3 = (struct s_145b58680_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 208);
    }
    v4 = local_18;
    *(ptr_u *)&g_147647430 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b58700(void)
{
    struct class_14634b278 *v1;
    struct class_14634b288 *v2;
    struct class_14634b288 *v3;
    struct class_14634b288 *v4;
    struct class_14634b288 *v5;
    struct class_14634b288 *v6;
    struct class_14634b288 *v7;

    v1 = (struct class_14634b278 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634b278;
    }
    *(ptr_u *)&g_149e41e90 = v1;
    v2 = (struct class_14634b288 *)sub_144f97130(16);
    if (v2 != NULL) {
        v2->vt = (void *)&g_14634b288;
        v2->f0x8_32 = 1;
    }
    *(ptr_u *)&g_149e41e98 = v2;
    v3 = (struct class_14634b288 *)sub_144f97130(16);
    if (v3 != NULL) {
        v3->vt = (void *)&g_14634b288;
        v3->f0x8_32 = 2;
    }
    *(ptr_u *)&g_149e41ea0 = v3;
    v4 = (struct class_14634b288 *)sub_144f97130(16);
    if (v4 != NULL) {
        v4->vt = (void *)&g_14634b288;
        v4->f0x8_32 = 3;
    }
    *(ptr_u *)&g_149e41ea8 = v4;
    v5 = (struct class_14634b288 *)sub_144f97130(16);
    if (v5 != NULL) {
        v5->vt = (void *)&g_14634b288;
        v5->f0x8_32 = 4;
    }
    *(ptr_u *)&g_149e41eb0 = v5;
    v6 = (struct class_14634b288 *)sub_144f97130(16);
    if (v6 != NULL) {
        v6->vt = (void *)&g_14634b288;
        v6->f0x8_32 = 5;
    }
    *(ptr_u *)&g_149e41eb8 = v6;
    v7 = (struct class_14634b288 *)sub_144f97130(16);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14634b288;
        v7->f0x8_32 = 0;
    }
    *(ptr_u *)&g_149e41ec0 = v7;
    return;
}
