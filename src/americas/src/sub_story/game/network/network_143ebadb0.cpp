#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/stats/stats_14026a720.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/scene/scene_1409510a0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/network/network_1419bf920.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/network/network_141b649d0.h"
#include "americas/src/sub_story/game/network/network_141b82700.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/network/network_141cd30a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5350.h"
#include "americas/src/sub_story/game/audio/audio_141d0c6f0.h"
#include "americas/src/sub_story/game/system/system_141d6d5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ebd0.h"
#include "americas/src/sub_story/game/network/network_141d8ec20.h"
#include "americas/src/sub_story/game/scene/scene_141da8400.h"
#include "americas/src/sub_story/game/network/network_1420a1a30.h"
#include "americas/src/sub_story/game/network/network_1420a1a70.h"
#include "americas/src/sub_story/game/network/network_1420b6380.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1457f8840.h"
#include "americas/src/sub_story/game/frontend/frontend_145802560.h"
#include "americas/src/sub_story/game/network/network_1458211a0.h"
#include "americas/src/sub_story/game/network/network_145869960.h"
#include "americas/src/sub_story/game/network/network_1458699f0.h"
#include "americas/src/sub_story/game/network/network_145881e70.h"
#include "americas/src/sub_story/game/network/network_145902a30.h"
#include "americas/src/sub_story/game/network/network_1459ae3c0.h"
#include "americas/src/sub_story/game/stats/stats_145a962c0.h"
#include "americas/src/sub_story/game/network/network_145b77be0.h"
#include "americas/src/sub_story/game/network/network_145b85200.h"
#include "americas/src/sub_story/game/network/network_145dc3c90.h"
#include "americas/src/sub_story/game/network/TitleNamespace.h"
#include "americas/src/sub_story/game/network/network_145eff700.h"

uint64_t sub_143ebadb0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f8500))->dtor();
}

uint64_t sub_143ebadc0(void)
{
    uint64_t v1;
    struct s_143ebadc0_32 *v2, *v3;

    v1 = *(uint64_u *)&g_1498f8568;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_143ebadc0_32 *)(*(ptr_u *)&g_1498f8558));
    do {
        if (v2 != NULL) {
            v3 = (struct s_143ebadc0_32 *)v2->f0x118_64;
            *(ptr_u *)&g_1498f8558 = v3;
            v2->f0x118_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1498f8560 : (uint64_t)v3 + 288) = 0;
            *(uint64_u *)&g_1498f8568 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_143ebae20(void)
{
    *(ptr_u *)&g_1498f8570 = (void *)&g_14654d520;
    if (*(uint8_t *)&g_1498f85a0 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_1498f8570)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_1498f8570)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
        *(uint64_u *)&g_1498f8598 = 0;
        *(uint8_t *)&g_1498f85a0 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1498f85c8)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1498f85a8)));
    *(ptr_u *)&g_1498f8570 = (void *)&g_1461ae0e0;
    return (uint64_t)&g_1461ae0e0;
}

void sub_143ebaeb0(void)
{
    struct s_143ebaeb0_32 *v1, *v2;
    bool v3;
    struct s_143ebaeb0_33 *v4;
    struct s_143ebaeb0_36 *v5;
    struct s_143ebaeb0_37 *v6;
    struct s_143ebaeb0_34 *v7;

    v1 = ((struct s_143ebaeb0_32 *)(*(ptr_u *)&g_1498f8608));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ebaeb0_32 *)atomic_cas64((uint64_t)&g_1498f8608, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_143ebaeb0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1498f85e8 && v4->f0x18_64 != (uint64_t)&g_1498f85e8) {
            v4->f0x8_64 = *(uint64_u *)&g_1498f85f8;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_143ebaeb0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1498f85e8), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1498f85f8;
        *(uint64_u *)&g_1498f85f8 = 0;
        v5 = (struct s_143ebaeb0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1498f85e8) {
        *(uint64_u *)&g_1498f8600 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1498f8600;
        v6 = (struct s_143ebaeb0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498f85f8));
        *(ptr_u *)(*(uint64_u *)&g_1498f8600 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1498f8600;
        *(uint128_u *)&g_1498f85f8 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_143ebafa0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498f863c = 0;
    v1 = *(uint64_u *)&g_1498f8640;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f8638 = 0;
    *(uint64_u *)&g_1498f8640 = 0;
    return;
}

void sub_143ebafe0(void)
{
    struct s_143ebafe0_32 *v1, *v2;
    bool v3;
    struct s_143ebafe0_33 *v4;
    struct s_143ebafe0_36 *v5;
    struct s_143ebafe0_37 *v6;
    struct s_143ebafe0_34 *v7;

    v1 = ((struct s_143ebafe0_32 *)(*(ptr_u *)&g_1498f8668));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ebafe0_32 *)atomic_cas64((uint64_t)&g_1498f8668, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_143ebafe0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1498f8648 && v4->f0x18_64 != (uint64_t)&g_1498f8648) {
            v4->f0x8_64 = *(uint64_u *)&g_1498f8658;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_143ebafe0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1498f8648), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1498f8658;
        *(uint64_u *)&g_1498f8658 = 0;
        v5 = (struct s_143ebafe0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1498f8648) {
        *(uint64_u *)&g_1498f8660 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1498f8660;
        v6 = (struct s_143ebafe0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498f8658));
        *(ptr_u *)(*(uint64_u *)&g_1498f8660 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1498f8660;
        *(uint128_u *)&g_1498f8658 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_143ebb0d0(void)
{
    *(ptr_u *)&g_1498f86c8 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f86c8)))));
}

uint64_t sub_143ebb110(void)
{
    *(ptr_u *)&g_1498f8700 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f8700)))));
}

uint64_t sub_143ebb150(void)
{
    *(ptr_u *)&g_1498f8738 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f8738)))));
}

uint64_t sub_143ebb190(void)
{
    *(ptr_u *)&g_1498f8770 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f8770)))));
}

uint64_t sub_143ebb1d0(void)
{
    *(ptr_u *)&g_1498f87a8 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f87a8)))));
}

uint64_t sub_143ebb210(void)
{
    *(ptr_u *)&g_1498f87e0 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f87e0)))));
}

uint64_t sub_143ebb250(void)
{
    *(ptr_u *)&g_1498f8818 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f8818)))));
}

uint64_t sub_143ebb290(void)
{
    *(ptr_u *)&g_1498f8850 = (void *)&g_14655da28;
    sub_145dc3c90();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(&g_1498f8850)))));
}

uint64_t sub_143ebb2d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f8888))->dtor();
}

uint64_t sub_143ebb2e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f88c0))->dtor();
}

uint64_t sub_143ebb2f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f88f8))->dtor();
}

uint64_t sub_143ebb300(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f8930))->dtor();
}

void sub_143ebb310(void)
{
    ((struct class_14655d530 *)((struct class_14655d530 *)&g_1498f8988))->dtor(); return;
}

int8_t sub_143ebb320(void)
{
    return ((struct class_146187c20 *)((struct class_146187c20 *)&g_1498f9d50))->dtor();
}

struct s_143ebb330_0 *sub_143ebb330(struct s_143ebb330_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), 0, 0);
    a1->f0x22_8 = 0;
    a1->f0x20_16 = 0;
    return a1;
}

uint64_t sub_143ebb370(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1498f9de8)));
}

uint64_t sub_143ebb380(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1498f9e90)));
}

uint64_t sub_143ebb390(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_149a623a0)));
}

uint64_t sub_143ebb3a0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_149a612c8)));
}

uint64_t sub_143ebb3b0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1498f9f38)));
}

uint64_t sub_143ebb3c0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1498f9fe0)));
}

uint64_t sub_143ebb3d0(void)
{
    *(ptr_u *)&g_1498fa078 = (void *)&g_14655da40;
    sub_145dc3d00();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1d8)), ((struct s_14003d350_38 *)(&g_1498fa078)))));
}

uint64_t sub_143ebb410(void)
{
    *(ptr_u *)&g_1498fa0b0 = (void *)&g_14655da50;
    if (*(uint8_t *)&g_1498fa0e0 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_1498fa0b0)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_1498fa0b0)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498fa0b8)));
        *(uint64_u *)&g_1498fa0d8 = 0;
        *(uint8_t *)&g_1498fa0e0 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1498fa108)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1498fa0e8)));
    *(ptr_u *)&g_1498fa0b0 = (void *)&g_1461ae0e0;
    return (uint64_t)&g_1461ae0e0;
}

struct class_14655da50 *class_14655da50::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14655da50_vtbl *)((void *)&g_14655da50));
    if (this->f0x30_8 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(this)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(this)));
        v1 = ((char *)((void *)this)) + 8;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        this->f0x28_64 = 0;
        this->f0x30_8 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 88)));
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14655da50_vtbl *)((void *)&g_1461ae0e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_14655da40 *class_14655da40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655da40_vtbl *)((void *)&g_14655da40));
    sub_145dc3d00();
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1d8)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143ebb580(void)
{
    sub_1428d5050(((struct s_141b505a0_0 *)(&g_1498fa1d8))); return;
}

uint64_t sub_143ebb590(uint64_t a1, uint64_t a2)
{
    uint64_t r8;
    void *v1;

    v1 = (void *)sub_145802560();
    return VCALL(v1, 1)(v1, a2, r8);
}

uint64_t sub_143ebb5c0(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_145802560();
    return VCALL(v1, 9)(v1, a2);
}

uint64_t sub_143ebb5f0(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_145802560();
    return VCALL(v1, 24)(v1, a2);
}

uint64_t sub_143ebb620(void)
{
    void *v1;

    v1 = (void *)sub_145802560();
    return VCALL(v1, 28)(v1);
}

void class_14655d530::dtor()
{
    struct class_14655d530 *self = this;
    struct s_143ebb640_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15;
    struct s_143ebb640_33 *v5;
    struct s_143ebb640_34 *v6;
    struct s_143ebb640_35 *v7, *v8;
    struct s_143ebb640_36 *v9, *v10;
    struct s_143ebb640_37 *v11;
    struct s_143ebb640_39 *v12, *v13;
    struct s_143ebb640_40 *v16;
    struct s_143ebb640_41 *v17;
    struct s_143ebb640_42 *v18, *v19;
    struct s_143ebb640_43 *v20, *v21;
    struct s_143ebb640_44 *v22;
    uint64_t v23, v25, v26, v27;
    uint16_t v24;

    self->vt = ((struct class_14655d530_vtbl *)((void *)&g_14655d530));
    sub_143ebb8b0(((struct s_1402695d0_0 *)(self)));
    v1 = (struct s_143ebb640_32 *)self->f0x12b0_64;
    if (v1 != NULL) {
        v2 = (struct s_143ebb640_32 *)atomic_cas64((uint64_t)&self->f0x12b0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 4752;
            v5 = (struct s_143ebb640_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_143ebb640_33 *)(v5->f0x0_64))) {
                v6 = (struct s_143ebb640_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_143ebb640_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x12a0_64 = 0;
                v8 = (struct s_143ebb640_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_143ebb640_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x12a8_64 = 0;
                    v10 = (struct s_143ebb640_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_143ebb640_37 *)self->f0x12a0_64;
                    *(ptr_u *)(self->f0x12a8_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x12a8_64;
                    *(uint128_u *)&self->f0x12a0_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_143ebb640_39 *)self->f0x1288_64;
    if (v12 != NULL) {
        v13 = (struct s_143ebb640_39 *)atomic_cas64((uint64_t)&self->f0x1288_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)self)) + 4712;
            v16 = (struct s_143ebb640_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_143ebb640_40 *)(v16->f0x0_64))) {
                v17 = (struct s_143ebb640_41 *)v16->f0x8_64;
                if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_143ebb640_42 *)v12->f0x0_64;
            if (v18 == v15) {
                v12->f0x0_64 = v18->f0x10_64;
                self->f0x1278_64 = 0;
                v19 = (struct s_143ebb640_42 *)v12->f0x0_64;
                if (v19 == NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_143ebb640_43 *)v12->f0x8_64;
                if (v20 == v15) {
                    v12->f0x8_64 = v20->f0x18_64;
                    self->f0x1280_64 = 0;
                    v21 = (struct s_143ebb640_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_143ebb640_44 *)self->f0x1278_64;
                    *(ptr_u *)(self->f0x1280_64 + 16) = v22;
                    v22->f0x18_64 = self->f0x1280_64;
                    *(uint128_u *)&self->f0x1278_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    if (self->f0x1262_16 != 0) {
        v23 = self->f0x1258_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    v24 = self->f0x1252_16;
    if (v24 == 0) {
        return;
    }
    v25 = self->f0x1248_64;
    v26 = (uint64_t)v24 * 0xfffffffffffffd30;
    v27 = 568;
    for (;;) {
        sub_1403c9020(((struct s_140008d40_0 *)(v25 + v27)));
        if (v26 + v27 != -152) {
            v27 = v27 + 720;
        } else {
            break;
        }
    }
    if (v25 != 0) {
        sub_144d9c130(v25); return;
    }
    return;
}

void sub_143ebb8b0(struct s_143ebb8b0_0 *a1)
{
    void *v1, *v7;
    uint16_t v2, v6;
    uint64_t v3, v4, v9;
    struct s_145869960_0 *v5;
    struct s_1403c9020_0 *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    if (a1->f0x12bb_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968))); return;
    }
    sub_143da33c0(((struct s_143da33c0_0 *)(((char *)((void *)a1)) + 4712)));
    sub_143ebb9e0(((struct s_141ce5350_0 *)(((char *)((void *)a1)) + 4752)));
    v1 = (void *)a1->f0x1258_64;
    v2 = a1->f0x1260_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_143ec6cf0_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_145869960(v5);
                sub_141b64970(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x1258_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1258_64 = 0;
    a1->f0x1260_32 = 0;
    v6 = a1->f0x1252_16;
    v7 = (void *)a1->f0x1248_64;
    if (v6 != 0) {
        v8 = ((struct s_140008d40_0 *)(((char *)(v7)) + 568));
        v9 = (uint64_t)v6 * 720;
        do {
            sub_1403c9020(v8);
            v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 720));
            v9 = v9 - 720;
        } while (v9 != 0);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x1248_64 = 0;
    a1->f0x1250_32 = 0;
    sub_143ebbbf0();
    a1->f0x12b8_8 = 0;
    a1->f0x12bb_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968))); return;
}

void sub_143ebb9e0(struct s_143ebb9e0_0 *a1)
{
    uint64_t v1, v11;
    bool v2, v12;
    struct s_143ebb9e0_34 *v3;
    struct s_143ebb9e0_35 *v4;
    struct s_143ebb9e0_40 *v5;
    struct s_143ebb9e0_44 *v6;
    void *v7;
    struct s_143ebb9e0_41 *v8;
    struct s_143ebb9e0_38 *v9, *v18;
    struct s_143ebb9e0_43 *v10;
    struct s_143ebb9e0_32 *v13;
    struct s_143ebb9e0_33 *v14;
    struct s_143ebb9e0_36 *v15;
    struct s_143ebb9e0_42 *v16;
    struct s_143ebb9e0_37 *v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
    if (a1->f0x20_64 == (uint64_t)&g_1498f85c8) {
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_1498f85c8, 0);
        v2 = v1 == (uint64_t)&g_1498f85c8;
        if ((v2 ? (uint64_t)&g_1498f85c8 : v1) != (uint64_t)&g_1498f85c8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
        }
        v3 = ((struct s_143ebb9e0_34 *)(*(ptr_u *)&g_1498f85e0));
        for (; v3 != NULL; v3 = ((struct s_143ebb9e0_34 *)(v3->f0x0_64))) {
            v4 = (struct s_143ebb9e0_35 *)v3->f0x8_64;
            if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
                v3->f0x8_64 = v4->f0x10_64;
                v3->f0x28_8 = v3->f0x28_8 & 0xfe;
            }
        }
        v5 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498f85c8));
        if ((void *)v5 == a1) {
            *(uint64_u *)&g_1498f85c8 = v5->f0x10_64;
            a1->f0x10_64 = 0;
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498f85c8));
            if (v6 == NULL) {
                *(uint64_u *)&g_1498f85d0 = 0;
                v7 = (void *)&g_1498f85d8;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
            }
            v6->f0x18_64 = 0;
            v7 = (void *)&g_1498f85d8;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
        }
        v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498f85d0));
        if (__builtin_expect(!!((void *)v8 != a1), 1)) {
            v9 = (struct s_143ebb9e0_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_1498f85d8;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
        }
        *(uint64_u *)&g_1498f85d0 = v8->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498f85d0));
        v7 = (void *)&g_1498f85d8;
    } else {
        v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_1498f85a8, 0);
        v12 = v11 == (uint64_t)&g_1498f85a8;
        if ((v12 ? (uint64_t)&g_1498f85a8 : v11) != (uint64_t)&g_1498f85a8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
        }
        v13 = ((struct s_143ebb9e0_32 *)(*(ptr_u *)&g_1498f85c0));
        for (; v13 != NULL; v13 = ((struct s_143ebb9e0_32 *)(v13->f0x0_64))) {
            v14 = (struct s_143ebb9e0_33 *)v13->f0x8_64;
            if ((void *)v14 == a1 && (uint64_t)v14 != v13->f0x18_64) {
                v13->f0x8_64 = v14->f0x10_64;
                v13->f0x28_8 = v13->f0x28_8 & 0xfe;
            }
        }
        v15 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498f85a8));
        if ((void *)v15 == a1) {
            *(uint64_u *)&g_1498f85a8 = v15->f0x10_64;
            a1->f0x10_64 = 0;
            v16 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498f85a8));
            if (v16 == NULL) {
                *(uint64_u *)&g_1498f85b0 = 0;
                v7 = (void *)&g_1498f85b8;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
            }
            v16->f0x18_64 = 0;
            v7 = (void *)&g_1498f85b8;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
        }
        v17 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498f85b0));
        if ((void *)v17 != a1) {
            v18 = (struct s_143ebb9e0_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v18;
            v18->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_1498f85b8;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
        }
        *(uint64_u *)&g_1498f85b0 = v17->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498f85b0));
        v7 = (void *)&g_1498f85b8;
    }
    if (v10 == NULL) {
        *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
    }
    v10->f0x10_64 = 0;
    *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578))); return;
}

void sub_143ebbbf0(void)
{
    v256_t v1;

    v1 = *(v256_u *)&g_1498f9db0;
    *(v256_u *)&g_1498f9d70 = v1;
    *(v256_u *)&g_1498f9d90 = v1;
    return;
}

struct class_14655d530 *class_14655d530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t sub_143ebbc40(struct s_143ebbc40_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_143ebbc40_32 *v4;
    uint8_t v5;
    struct s_143ebbc40_33 *v6;
    uint8_t local_40[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    v1 = a1->f0x1260_16;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)))));
    }
    v2 = (void *)a1->f0x1258_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_143ebbc40_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4->f0x28_32 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)))));
        }
    }
    v5 = v4->f0x2c_8;
    if (v5 == 2) {
        if (a3 == 0) {
            sub_143ebcb80(a1, v4);
        } else {
            sub_143ebc730(a1, v4, a2);
        }
    } else if (v5 == 1) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if ((uint8_t)sub_1459ae3c0(a2, local_40) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a28, 1, __noarg, 1135, 0x32b9b12, 2, v4->f0x0_32);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a28, 4, __noarg, 1143, 0xa30eaa35, 2, v4->f0x0_32);
            } else {
                *(uint64_u *)(v4->f0x18_64 + 688) = *(uint64_u *)&local_40[8];
            }
        }
        v6 = (struct s_143ebbc40_33 *)v4->f0x18_64;
        if (v6->f0x310_8 != 5) {
            sub_143ebc6c0(v6);
            if ((uint8_t)sub_145902a30(a1, v4->f0x98_8, (uint16_t)v4->f0x20_32) == 0) {
                sub_141b649d0(((struct class_14655d770 *)(v4->f0x18_64)));
            }
        }
    }
    v4->f0x28_32 = 0xffffffff;
    v4->f0x2c_8 = 0;
    v4->f0x30_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)))));
}

uint64_t sub_143ebbd90(struct s_143ebbd90_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v6;
    struct s_143ebbd90_32 *v4;
    struct s_143ebbd90_33 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    v1 = a1->f0x1260_16;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)))));
    }
    v2 = (void *)a1->f0x1258_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_143ebbd90_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4->f0x28_32 == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)))));
        }
    }
    if (v4->f0x2c_8 == 3) {
        v4->f0x9a_8 = 1;
        v5 = (struct s_143ebbd90_33 *)v4->f0x18_64;
        v6 = v5->f0x298_64;
        sub_145881e70(v4->f0x0_32, 1, 200, 0, 0, (int8_t)v5->f0x2a7_8 < 0 ? (uint64_t)&v5->f0x298_64 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb), 0, 0, 0);
        v4->f0x9b_8 = 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)))));
}

int32_t sub_143ebbe60(struct s_143ebbe60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v25, v39, v42, v43, v45, v46, v50, v57, v58, v60, v61;
    uint64_t v2, v3, v6, v7, v11, v12, v15, v16, v19, v20, v23, v24, v26, v27, v28, v29, v30, v33, v35,
        v37, v40, v47, v54, v55;
    struct s_1457d1ec0_0 *v4, *v9, *v13, *v17, *v21, *v52;
    int64_t v5, v10, v14, v18, v22, v31, v53;
    uint8_t v8;
    void *v32, *v34, *v38, *v49;
    int16_t v36, v51;
    struct class_14633d7c0 *v41;
    struct class_14633d7c0 *v44;
    int32_t v48;
    struct class_14633d7c0 *v56;
    struct class_14633d7c0 *v59;
    uint8_t local_e88[96];
    uint8_t local_e28[16];
    uint8_t local_e08[176];
    uint8_t local_d58[64];
    uint8_t local_d18[16];
    uint8_t local_cf8[16];
    uint8_t local_cd8[80];
    uint8_t local_c88[64];
    uint8_t local_c48[3080];

    sub_145b77ce0(a1);
    sub_140467f00(local_e08);
    memset(local_c48, 0, 3072);
    if (__builtin_expect(!!((uint8_t)sub_141a93200(((struct s_140468000_0 *)(local_e08)), ((void *)(a2)), a3) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a60)), 1, 174, 0xb25ee9e2);
        sub_145b77ce0(a1);
        v1 = 0;
    } else {
        sub_140467f00(local_e28);
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_e08)), ((void *)("stubs")), ((struct s_140467df0_2 *)(local_e28))) == 0) {
            v2 = 0;
        } else if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_e28)), ((struct s_140468000_0 *)(local_e28))) == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            v3 = (uint64_t)local_c48;
            for (;;) {
                if (__builtin_expect(!!(v2 == 16), 1)) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146c69a60;
                    v5 = 1;
                    v6 = 180;
                    v7 = 0x32d53d2f;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    v8 = 1;
                    goto L_b49;
                }
                if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_e28)), ((void *)("id")), ((void *)(v3)), 64) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a60, 4, __noarg, 181, 0x6d554332, 3, (uint32_t)v2);
                    v9 = (struct s_1457d1ec0_0 *)&g_146c69a60;
                    v10 = 1;
                    v11 = 181;
                    v12 = 0x9b716df4;
                    sub_1457d1ec0(v9, v10, v11, v12);
                    v8 = 1;
                    goto L_b49;
                }
                if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_e28)), ((void *)("url")), ((void *)(v3 + 64)), 128) != 0) goto continue_143ebbf5e;
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a60, 4, __noarg, 182, 0x421517e4, 3, (uint32_t)v2);
                v13 = (struct s_1457d1ec0_0 *)&g_146c69a60;
                v14 = 1;
                v15 = 182;
                v16 = 0x644d953a;
                sub_1457d1ec0(v13, v14, v15, v16);
                v8 = 1;
                goto L_b49;
            continue_143ebbf5e:
                v2 = v2 + 1;
                if ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_e28)), ((struct s_140468000_0 *)(local_e28))) != 0) {
                    v3 = v3 + 192;
                } else {
                    a2 = (uint64_t)local_e28;
                    break;
                }
            }
        }
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_e08)), ((void *)("urls")), ((struct s_140467df0_2 *)(local_e28))) != 0) {
            if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_e28)), ((struct s_140468000_0 *)(local_e28))) != 0) {
                *(ptr_u *)&local_e88[72] = a1;
                *(uint64_u *)&local_e88[80] = v2;
                *(uint64_u *)&local_e88[88] = (uint32_t)v2;
                for (;;) {
                    if (a1->f0x1200_32 == 32) break;
                    *(uint32_u *)&local_e08[32] = 0;
                    *(uint8_t *)&local_e08[38] = 0;
                    *(uint16_u *)&local_e08[36] = 0;
                    *(uint64_u *)&local_e08[168] = 0;
                    *(v256_u *)&local_d58[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_d58 = v256(0, 0, 0, 0);
                    if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_e28)), ((void *)("id")), local_d58, 64) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a60, 4, __noarg, 196, 0xcff92b89, 3, a1->f0x1200_32);
                        v17 = (struct s_1457d1ec0_0 *)&g_146c69a60;
                        v18 = 1;
                        v19 = 196;
                        v20 = 0xc84103c9;
                        sub_1457d1ec0(v17, v18, v19, v20);
                        v8 = 1;
                        goto L_b49;
                    }
                    if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_e28)), ((void *)("url")), &local_e08[38], 128) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a60, 4, __noarg, 198, 0xc8deb369, 56, "url", a1->f0x1200_32);
                        v21 = (struct s_1457d1ec0_0 *)&g_146c69a60;
                        v22 = 1;
                        v23 = 198;
                        v24 = 0x1d7c6d4d;
                        sub_1457d1ec0(v21, v22, v23, v24);
                        v8 = 1;
                        goto L_b49;
                    }
                    *(uint16_u *)&local_e08[36] = (uint16_t)strlen(&local_e08[38]);
                    if ((uint8_t)sub_145a962c0(((struct s_140468000_0 *)(local_e28)), ((void *)("statuscode")), &local_e08[172]) == 0) {
                        v25 = 0;
                    } else {
                        v25 = *(uint32_u *)&local_e08[172];
                    }
                    *(uint32_u *)&local_e08[172] = v25;
                    if ((uint32_t)v2 != 0) {
                        v26 = 0;
                        do {
                            v27 = (uint64_t)local_e88 + v26 * 192;
                            v28 = v27 + 576;
                            sub_1420a1a30(local_cd8, __noarg, v28);
                            v29 = v27 + 640;
                            v30 = strlen(local_cd8);
                            v31 = strlen(((void *)(v29)));
                            if (v30 != 0) {
                                if (v31 <= 127) {
                                    v32 = (void *)strstr(&local_e08[38], local_cd8);
                                    if (v32 == NULL) goto continue_b29;
                                    v33 = v31 - v30;
                                    v34 = v32;
                                    v35 = 0;
                                    while (*(uint8_t *)v34 != 0) {
                                        v34 = (void *)strstr(((char *)(v34)) + v30, local_cd8);
                                        v35 = v35 + v33;
                                        if (v34 == NULL) break;
                                    }
                                    v36 = *(uint16_u *)&local_e08[36];
                                    if (__builtin_expect(!!((int64_t)(v35 + v36) <= 127), 1)) {
                                        *(uint16_u *)&local_e08[36] = v36 + (uint32_t)v35;
                                        while (*(uint8_t *)v32 != 0) {
                                            v37 = (uint64_t)v32 + v30;
                                            v38 = ((char *)(v32)) + v31;
                                            memmove(v38, ((void *)(v37)), strlen(((void *)(v37))) + 1);
                                            memcpy(v32, ((void *)(v29)), v31);
                                            v32 = (void *)strstr(v32, local_cd8);
                                            if (v32 == NULL) break;
                                        }
                                        *(uint8_t *)(local_e88 + *(uint16_u *)&local_e08[36] + 166) = 0;
                                        goto continue_b29;
                                    }
                                }
                            }
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a60, 4, __noarg, 207, 0x5cca6eff, 2184, v28, v29, &local_e08[38]);
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a60)), 1, 207, 0x62192fda);
                            a1 = ((struct s_143ebbe60_0 *)(*(ptr_u *)&local_e88[72]));
                            v8 = 1;
                            goto L_b49;
                        continue_b29:
                            v26 = v26 + 1;
                        } while (v26 != *(uint64_u *)&local_e88[88]);
                    }
                    sub_140467f00(local_cf8);
                    sub_140467f00(local_d18);
                    if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_e28)), ((void *)("flags")), ((struct s_140467df0_2 *)(local_cf8))) == 0) {
                        v39 = 0;
                        v2 = *(uint64_u *)&local_e88[80];
                        a1 = ((struct s_143ebbe60_0 *)(*(ptr_u *)&local_e88[72]));
                    } else {
                        v40 = sub_140468000(((struct s_140468000_0 *)(local_cf8)), ((struct s_140468000_0 *)(local_d18)));
                        a1 = ((struct s_143ebbe60_0 *)(*(ptr_u *)&local_e88[72]));
                        v2 = *(uint64_u *)&local_e88[80];
                        if ((uint8_t)v40 == 0) {
                            v39 = 0;
                        } else {
                            v39 = 0;
                            do {
                                *(v256_u *)&local_c88[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_c88 = v256(0, 0, 0, 0);
                                if (__builtin_expect(!!((uint8_t)sub_145292d40(((struct s_140468000_0 *)(local_d18)), local_c88, 64, 0) != 0), 0)) {
                                    v39 = v39 | (uint32_t)sub_145dc3e30(local_c88);
                                }
                            } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_d18)), ((struct s_140468000_0 *)(local_d18))) != 0);
                        }
                    }
                    *(uint32_u *)&local_e08[168] = v39;
                    v41 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_d18[8]));
                    if (v41 != NULL) {
                        v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
                        if (v42 == 1) {
                            v41->vt->vf1(v41);
                            v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
                            if (v43 == 1) {
                                v41->vt->vf2(v41);
                            }
                        }
                    }
                    v44 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_cf8[8]));
                    if (v44 == NULL) goto continue_b46;
                    v45 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
                    if (v45 != 1) goto continue_b46;
                    v44->vt->vf1(v44);
                    v46 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
                    if (v46 == 1) {
                        v44->vt->vf2(v44);
                    }
                continue_b46:
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_d58,   &v47);
                    *(uint32_u *)&local_e08[32] = v47;
                    v48 = a1->f0x1200_32;
                    a1->f0x1200_32 = v48 + 1;
                    v49 = ((char *)((void *)a1)) + (int64_t)v48 * 144;
                    *(uint32_u *)v49 = v47;
                    v50 = *(uint32_u *)&local_e08[36];
                    v51 = (uint16_t)v50 > 126 ? 127 : v50;
                    memcpy(((char *)(v49)) + 6, &local_e08[38], v51);
                    *(uint8_t *)(((char *)(v49)) + v51 + 6) = 0;
                    *(uint16_u *)(((char *)(v49)) + 4) = v51;
                    *(uint64_u *)(((char *)(v49)) + 136) = *(uint64_u *)&local_e08[168];
                    if ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_e28)), ((struct s_140468000_0 *)(local_e28))) == 0) {
                        v8 = 0;
                        goto L_b49;
                    }
                    a2 = 0;
                }
                v52 = (struct s_1457d1ec0_0 *)&g_146c69a60;
                v53 = 1;
                v54 = 191;
                v55 = 0xf02aabf2;
                sub_1457d1ec0(v52, v53, v54, v55);
                v8 = 1;
                goto L_b49;
            }
        }
        v8 = 0;
    L_b49:
        v56 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_e28[8]));
        if (v56 != NULL) {
            v57 = atomic_add32((uint64_t)&v56->f0x8_32, 0xffffffff);
            if (v57 == 1) {
                v56->vt->vf1(v56);
                v58 = atomic_add32((uint64_t)&v56->f0xc_32, 0xffffffff);
                if (v58 == 1) {
                    v56->vt->vf2(v56);
                }
            }
        }
        if (v8 != 0) {
            sub_145b77ce0(a1);
            v1 = 0;
        } else {
            v1 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
        }
    }
    v59 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_e08[8]));
    if (v59 != NULL) {
        v60 = atomic_add32((uint64_t)&v59->f0x8_32, 0xffffffff);
        if (v60 == 1) {
            v59->vt->vf1(v59);
            v61 = atomic_add32((uint64_t)&v59->f0xc_32, 0xffffffff);
            if (v61 == 1) {
                v59->vt->vf2(v59);
            }
        }
    }
    return v1;
}

void sub_143ebc5e0(struct s_143ebc5e0_0 *a1)
{
    void *v1;
    uint32_t v2, v3;

    if (a1->f0x1c_32 == 0) {
        if (a1->f0x2c_8 != 0) {
            a1->f0x1c_32 = (uint32_t)sub_1420b6380();
            v1 = ((char *)((void *)a1)) + 40;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v2 + (v2 == 0);
            return;
        }
    } else {
        v3 = a1->f0x20_32;
        if (v3 <= 3) {
            a1->f0x20_32 = v3 + 1;
        }
        a1->f0x28_32 = a1->f0x28_32 + 1;
        if (__builtin_expect(!!(a1->f0x2c_8 != 0), 1)) {
            a1->f0x1c_32 = (uint32_t)sub_1420b6380();
            v1 = ((char *)((void *)a1)) + 40;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v2 + (v2 == 0);
            return;
        }
    }
    sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 653, 0x2ffaf003, 0);
    return;
}

int32_t class_14655da30__vf1(void)
{
    return *(uint32_u *)&g_1498f8824;
}

struct class_14655d4c0 *class_14655d4c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t class_14655d4c0__vf1(void)
{
    return *(uint32_u *)&g_1498f86d4;
}

uint64_t sub_143ebc6c0(struct s_143ebc6c0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x310_8 != 0), 0)) {
        v1 = sub_1402675a0(((uint64_t)(&g_146c69a48)), 1, __noarg, 63, 0xb19001f1, 0);
    } else {
        a1->f0x2c4_32 = 0;
        a1->f0x2db_16 = 0;
        a1->f0x2cc_64 = 0;
        v1 = sub_144e4ba80();
        a1->f0x2e0_32 = v1;
        a1->f0x310_8 = 1;
    }
    return v1;
}

void sub_143ebc730(struct s_145902a30_0 *a1, struct s_143ebc730_1 *a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v10, v11, v13, v14, v16, v18;
    struct s_143ebc730_32 *v5, *v15, *v17;
    void *v7, *v9;
    uint32_t v8, v12, v19;
    uint8_t local_268[20];
    uint64_t local_250;
    uint8_t local_244[4];
    uint8_t local_240[20];
    uint8_t local_220[232];
    uint8_t local_138[264];

    local_250 = 0;
    if ((uint8_t)sub_1459ae3c0(a3, local_240) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a28, 4, __noarg, 1202, 0x258507e2, 2, a2->f0x0_32);
        v1 = (struct s_1457d1ec0_0 *)&g_146c69a28;
        v2 = 1;
        v3 = 1202;
        v4 = 0xa71a8820;
    } else {
        if ((uint8_t)sub_145b85200(a3, &local_250, local_244) != 0) {
            if (a2->f0x99_8 == 1) {
                v5 = (struct s_143ebc730_32 *)a2->f0x18_64;
                if (v5->f0x2ac_32 == 304) {
                    v6 = ((uint64_t)(sub_1420a1a70(v5)));
                    if (v6 != 0) {
                        v7 = (void *)(v6 + 460);
                        if (*(uint8_t *)v7 != 0 || *(uint8_t *)(v6 + 596) == 1) {
                            sub_141499590(((struct s_14018d010_32 *)(local_220)));
                            v8 = *(uint32_u *)&local_240[16];
                            v9 = (void *)local_250;
                            *(uint128_t *)local_268 = 0;
                            *(uint32_u *)&local_268[16] = 0;
                            sub_1419bf920(((struct s_1419bf8a0_0 *)(local_220)), v9, v8);
                            sub_1457f8840(((struct s_1419bf8a0_0 *)(local_220)), local_268);
                            if (*(uint8_t *)v7 != 1) {
                                if (*(uint8_t *)(v6 + 596) == 1 && (*(uint8_t *)local_268 != *(uint8_t *)(v6 + 597) || *(uint8_t *)&local_268[1] != *(uint8_t *)(v6 + 598) || *(uint8_t *)&local_268[2] != *(uint8_t *)(v6 + 599) || *(uint8_t *)&local_268[3] != *(uint8_t *)(v6 + 600) || *(uint8_t *)&local_268[4] != *(uint8_t *)(v6 + 601) || *(uint8_t *)&local_268[5] != *(uint8_t *)(v6 + 602) || *(uint8_t *)&local_268[6] != *(uint8_t *)(v6 + 603) || *(uint8_t *)&local_268[7] != *(uint8_t *)(v6 + 604) || *(uint8_t *)&local_268[8] != *(uint8_t *)(v6 + 605) || *(uint8_t *)&local_268[9] != *(uint8_t *)(v6 + 606) || *(uint8_t *)&local_268[10] != *(uint8_t *)(v6 + 607) || *(uint8_t *)&local_268[11] != *(uint8_t *)(v6 + 608) || *(uint8_t *)&local_268[12] != *(uint8_t *)(v6 + 609) || *(uint8_t *)&local_268[13] != *(uint8_t *)(v6 + 610) || *(uint8_t *)&local_268[14] != *(uint8_t *)(v6 + 611) || *(uint8_t *)&local_268[15] != *(uint8_t *)(v6 + 612) || *(uint8_t *)&local_268[16] != *(uint8_t *)(v6 + 613) || *(uint8_t *)&local_268[17] != *(uint8_t *)(v6 + 614) || *(uint8_t *)&local_268[18] != *(uint8_t *)(v6 + 615) || *(uint8_t *)&local_268[19] != *(uint8_t *)(v6 + 616))) goto L_b12;
                            } else if ((uint8_t)sub_141d0c6f0(((void *)(v6 + 464)), ((void *)(VCALL(v5, 1)(v5, local_138, 257))), local_268, 20) == 0) goto L_b12;
                        }
                    }
                }
            }
            v10 = a2->f0x80_64;
            v11 = local_250;
            if (v10 != v11) {
                local_250 = 0;
                a2->f0x80_64 = v11;
                sub_141b82700(((void *)(v10)));
            }
            v12 = *(uint32_u *)&local_240[16];
            a2->f0x88_32 = v12;
            v13 = *(uint64_u *)&local_240[8];
            a2->f0x90_64 = v13;
            if ((a2->f0x22_8 & 0x20) != 0) {
                v14 = a2->f0x78_64;
                if (v14 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))()   != 0) {
                        a2->f0x24_8 = a2->f0x24_8 | 2;
                        a2->f0x9a_8 = 1;
                        sub_141b82700(((void *)(local_250)));
                        return;
                    }
                }
            }
            v15 = (struct s_143ebc730_32 *)a2->f0x18_64;
            v16 = v15->f0x298_64;
            sub_145881e70(a2->f0x0_32, 1, 304, ((void *)(a2->f0x80_64)), v12, (int8_t)v15->f0x2a7_8 < 0 ? (uint64_t)&v15->f0x298_64 : (v16 != 0 ? v16 : (uint64_t)&g_14678d1bb), v13, 1, ((uint64_t)(((char *)((void *)a2)) + 140)));
            a2->f0x9a_16 = 257;
            sub_141b82700(((void *)(local_250)));
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a28, 4, __noarg, 1206, 0x2f71d6ea, 2, a2->f0x0_32);
        v1 = (struct s_1457d1ec0_0 *)&g_146c69a28;
        v2 = 1;
        v3 = 1206;
        v4 = 0xc0112728;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
L_b12:
    v17 = (struct s_143ebc730_32 *)a2->f0x18_64;
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        v18 = 0;
    } else {
        v19 = a2->f0x20_32;
        if (((uint8_t)v19 & 8) == 0) {
            a2->f0x20_32 = v19 | 0x10;
            sub_145869a30(v17);
            *(uint64_u *)(a2->f0x18_64 + 688) = 0;
            sub_143ebccc0(a1, a2);
            sub_141b82700(((void *)(local_250)));
            return;
        }
        v18 = v17->f0x2ac_32;
    }
    sub_143ebcc00(a2, v18);
    sub_141b82700(((void *)(local_250)));
    return;
}

void sub_143ebcb80(struct s_145902a30_0 *a1, struct s_143ebcb80_1 *a2)
{
    uint8_t v1;
    struct s_143ebcb80_32 *v2, *v4;
    uint32_t v3;

    v1 = a2->f0x20_32;
    if ((v1 & 4) == 0) {
        v2 = (struct s_143ebcb80_32 *)a2->f0x18_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x2ac_32;
        }
        sub_143ebcc00(a2, v3); return;
    }
    if (__builtin_expect(!!((v1 & 8) == 0), 0)) {
        v4 = (struct s_143ebcb80_32 *)a2->f0x18_64;
        if (v4->f0x310_8 != 5) {
            sub_143ebc6c0(v4);
            if ((uint8_t)sub_145902a30(a1, a2->f0x98_8, (uint16_t)a2->f0x20_32) == 0) {
                sub_141b649d0(((struct class_14655d770 *)(a2->f0x18_64))); return;
            }
        }
    }
    return;
}

void sub_143ebcc00(struct s_143ebcc00_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_143ebcc00_32 *v2;

    if ((a1->f0x22_8 & 0x20) != 0) {
        v1 = a1->f0x78_64;
        if (v1 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))()   != 0) {
                sub_141b82700(((void *)(a1->f0x80_64)));
                a1->f0x80_64 = 0;
                a1->f0x88_32 = 0;
                a1->f0x90_64 = 0;
                a1->f0x9a_16 = 0;
                a1->f0x24_8 = a1->f0x24_8 | 2;
                return;
            }
        }
    }
    v2 = (struct s_143ebcc00_32 *)a1->f0x18_64;
    v3 = v2->f0x298_64;
    sub_145881e70(a1->f0x0_32, 0, a2, 0, 0, (int8_t)v2->f0x2a7_8 < 0 ? (uint64_t)&v2->f0x298_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), 0, 1, 0);
    a1->f0x9a_16 = 256;
    return;
}

void sub_143ebccc0(struct s_145902a30_0 *a1, struct s_143ebccc0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7;
    struct class_14655d770 *v4;
    uint32_t v6, v8, v9, v10, v11, v13;
    uint16_t v12;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_18;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a28)), 1, 1688, 0xe882465c);
        local_20 = 0;
        local_28 = 0x4957e697;
        v1 = (uint64_t)&g_146c69a28;
        v2 = 4;
        v3 = 1690;
    } else {
        v4 = (struct class_14655d770 *)a2->f0x18_64;
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            a2->f0x9b_8 = 0;
            a2->f0x28_32 = 0xffffffff;
            a2->f0x2c_8 = 0;
            a2->f0x30_32 = 0;
            a2->f0x99_8 = 0;
            if (a2->f0x10_64 == 0) {
                a2->f0x10_64 = a2->f0x8_64;
            }
            v5 = v4->vt->vf2__purecall(v4);
            v6 = a2->f0x20_32;
            if ((((v6 & 0x11) ^ 1) | (uint32_t)v5) == 0) {
                if (((uint8_t)v6 & 2) != 0 || *(uint8_t *)&g_1498f88b8 == 1) {
                    v7 = sub_1458211a0(v6);
                    v8 = (uint32_t)sub_143ebce80(a2->f0x10_64, (uint32_t)v7);
                    if (v8 != -1) {
                        a2->f0x28_32 = v8;
                        v9 = a2->f0x20_32;
                        v10 = v9 & 4;
                        a2->f0x2c_8 = 2 - (v10 == 0);
                        a2->f0x30_32 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)((uint8_t)v10);
                    }
                }
            }
            if (a2->f0x2c_8 == 0 && (int8_t)a2->f0x21_8 > -1) {
                sub_143ebc6c0(((struct class_14655d770 *)(a2->f0x18_64)));
                if ((uint8_t)sub_145902a30(a1, a2->f0x98_8, (uint16_t)a2->f0x20_32) == 0) {
                    sub_141b649d0(((struct class_14655d770 *)(a2->f0x18_64)));
                }
            }
            v11 = a2->f0x20_32;
            if ((v11 >> 10) & 1 && (a2->f0x24_8 & 1) == 0) {
                sub_145eff700(((struct class_14655d770 *)(a2->f0x18_64)));
                v12 = a2->f0x20_32;
            } else {
                v12 = v11;
            }
            if (((uint8_t)v12 & 0x40) == 0) {
                return;
            }
            if ((v12 >> 9) & 1) {
                if (__builtin_expect(!!((a2->f0x24_32 & 1) != 0), 1)) {
                    return;
                }
            }
            *(uint8_t *)(a2->f0x18_64 + 730) = 255;
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a28)), 1, 1694, 0xb9f0bb4d);
        v13 = a2->f0x0_32;
        local_20 = 2;
        local_28 = 0x685eaffd;
        local_18 = v13;
        v1 = (uint64_t)&g_146c69a28;
        v2 = 4;
        v3 = 1696;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_28, local_20);
    return;
}

int32_t sub_143ebce80(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    void *v4, *v7;
    uint8_t local_40[20];

    *(uint64_u *)local_40 = a1;
    *(ptr_u *)&local_40[8] = ((ptr_u)("cloud_"));
    *(uint32_u *)&local_40[16] = a2;
    v1 = sub_1441d8550(((struct s_14020bbd0_32 *)(local_40)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
    if ((uint32_t)v1 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        return v1;
    }
    v2 = *(uint32_u *)&g_1498f863c;
    if (v2 != *(uint32_u *)&g_1498f8638) {
        v3 = v2;
        v4 = *(ptr_u *)&g_1498f8640;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = *(uint32_u *)&g_1498f863c;
        v7 = *(ptr_u *)&g_1498f8640;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            if (v6 == 1) {
                *(uint32_u *)v4 = *(uint32_u *)v7;
                goto L_b10;
            }
            memcpy(v4, v7, (uint64_t)v6 << 2);
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
        L_b10:
            sub_144d9c130(((uint64_t)(v7)));
            v3 = *(uint32_u *)&g_1498f863c;
        } else {
            v3 = v6;
        }
        *(ptr_u *)&g_1498f8640 = v4;
        *(uint32_u *)&g_1498f8638 = v5;
    }
    *(uint32_u *)&g_1498f863c = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
    return v1;
}
