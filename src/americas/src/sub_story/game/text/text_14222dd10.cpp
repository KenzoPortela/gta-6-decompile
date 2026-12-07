#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/text/text_1401d6f50.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ec40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/text/text_1410be5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/audio/audio_1411cf0f0.h"
#include "americas/src/sub_story/game/text/text_14127e940.h"
#include "americas/src/sub_story/game/weapons/weapons_141509990.h"
#include "americas/src/sub_story/game/network/network_141913ee0.h"
#include "americas/src/sub_story/game/network/network_1419588f0.h"
#include "americas/src/sub_story/game/text/text_141be8da0.h"
#include "americas/src/sub_story/game/task/ai_141cfc320.h"
#include "americas/src/sub_story/game/peds/peds_141cfc4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3b60.h"
#include "americas/src/sub_story/game/audio/audio_141dd7e70.h"
#include "americas/src/sub_story/game/network/network_141df7a90.h"
#include "americas/src/sub_story/game/physics/physics_141e09dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f684e0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145765fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6c30.h"
#include "americas/src/sub_story/game/frontend/frontend_145805010.h"
#include "americas/src/sub_story/game/frontend/frontend_145805640.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/system/system_14583afa0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_14222dd10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147451174 = 0;
    v1 = *(uint64_u *)&g_147451178;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147451170 = 0;
    *(uint64_u *)&g_147451178 = 0;
    return;
}

uint64_t sub_14222dd50(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147451180))->dtor();
}

int32_t sub_14222dd60(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_147451408)));
}

void sub_14222dd70(void)
{
    ((struct class_146191238 *)((struct class_146191238 *)&g_14ab7b190))->dtor();
    ((struct class_146191238 *)((struct class_146191238 *)&g_14ab778d0))->dtor(); return;
}

void sub_14222dd90(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147451740;
    v2 = *(uint32_u *)&g_14745173c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147451740;
    }
    *(uint32_u *)&g_14745173c = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_147451748)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147451738 = 4;
    *(uint64_u *)&g_147451740 = 0;
    return;
}

void sub_14222de10(void)
{
    struct s_14222de10_32 *v1, *v2;
    bool v3;
    struct s_14222de10_33 *v4;
    struct s_14222de10_36 *v5;
    struct s_14222de10_37 *v6;
    struct s_14222de10_34 *v7;

    v1 = ((struct s_14222de10_32 *)(*(ptr_u *)&g_147451780));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14222de10_32 *)atomic_cas64((uint64_t)&g_147451780, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_14222de10_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147451760 && v4->f0x18_64 != (uint64_t)&g_147451760) {
            v4->f0x8_64 = *(uint64_u *)&g_147451770;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_14222de10_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147451760), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147451770;
        *(uint64_u *)&g_147451770 = 0;
        v5 = (struct s_14222de10_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147451760) {
        *(uint64_u *)&g_147451778 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147451778;
        v6 = (struct s_14222de10_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147451770));
        *(ptr_u *)(*(uint64_u *)&g_147451778 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147451778;
        *(uint128_u *)&g_147451770 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_14222df00(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_1474517b8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_147451798))); return;
    }
    return;
}

uint64_t sub_14222df20(void)
{
    return ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1474531b0))->dtor();
}

uint64_t sub_14222df30(void)
{
    return ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1474532c8))->dtor();
}

uint64_t sub_14222df40(void)
{
    return ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1474533e0))->dtor();
}

uint64_t sub_14222df50(void)
{
    return sub_1410f2cb0(((struct s_140fc20d0_0 *)(&g_1474534f8)));
}

void sub_14222df60(void)
{
    struct s_1410f2cb0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140fc20d0_0 *)(*(ptr_u *)&g_147453510));
    v2 = *(uint32_u *)&g_14745350c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1410f2cb0(v1);
            v1 = ((struct s_140fc20d0_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = ((struct s_140fc20d0_0 *)(*(ptr_u *)&g_147453510));
    }
    *(uint32_u *)&g_14745350c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147453508 = 0;
    *(uint64_u *)&g_147453510 = 0;
    return;
}

void sub_14222dfd0(void)
{
    struct s_14222dfd0_32 *v1, *v2;
    bool v3;
    struct s_14222dfd0_33 *v4;
    struct s_14222dfd0_36 *v5;
    struct s_14222dfd0_37 *v6;
    struct s_14222dfd0_34 *v7;

    v1 = ((struct s_14222dfd0_32 *)(*(ptr_u *)&g_147453538));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14222dfd0_32 *)atomic_cas64((uint64_t)&g_147453538, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_14222dfd0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147453518 && v4->f0x18_64 != (uint64_t)&g_147453518) {
            v4->f0x8_64 = *(uint64_u *)&g_147453528;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_14222dfd0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147453518), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147453528;
        *(uint64_u *)&g_147453528 = 0;
        v5 = (struct s_14222dfd0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147453518) {
        *(uint64_u *)&g_147453530 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147453530;
        v6 = (struct s_14222dfd0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147453528));
        *(ptr_u *)(*(uint64_u *)&g_147453530 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147453530;
        *(uint128_u *)&g_147453528 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_14222e0c0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146848440)));
}

uint64_t sub_14222e0d0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146848460)));
}

uint64_t sub_14222e0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468485b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468485b8)), ((uint64_t)(sub_14222fd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_14222fd20)));
    }
    return (uint64_t)v1;
}

void sub_14222e130(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1474f8a88));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1474f8a88);
    }
    *(uint64_u *)&g_1474f8a88 = 0;
    return;
}

struct class_146195670 *sub_14222e160(uint64_t a1, uint64_t a2)
{
    struct class_146195670 *v1;

    v1 = (struct class_146195670 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146195670 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1461956a0 *sub_14222e190(uint64_t a1, uint64_t a2)
{
    struct class_1461956a0 *v1;

    v1 = (struct class_1461956a0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146195710 *)((struct class_146195710 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461956a0_vtbl *)((void *)&g_1461956a0));
    }
    return v1;
}

void sub_14222e1d0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147453b08;
    v2 = *(uint32_u *)&g_147453b04;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147453b08;
    }
    *(uint32_u *)&g_147453b04 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147453b00 = 0;
    *(uint64_u *)&g_147453b08 = 0;
    return;
}

void sub_14222e240(void)
{
    sub_1406ac220(((struct class_14653d610 *)(&g_147453b78)), 0); return;
}

void sub_14222e250(void)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint32_t v2;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(ptr_u *)&g_147453c00;
    v2 = *(uint32_u *)&g_147453bf8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 24)));
                v6 = ((char *)(v5)) + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)v6 = 0;
            }
            v8 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 48)));
                v9 = ((char *)(v5)) + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 72)));
                v12 = ((char *)(v5)) + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 96)));
                v15 = ((char *)(v5)) + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 120)));
                v18 = ((char *)(v5)) + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 144)));
                v21 = ((char *)(v5)) + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 168)));
                v24 = ((char *)(v5)) + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 192)));
                v27 = ((char *)(v5)) + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 216)));
                v30 = ((char *)(v5)) + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 240)));
                v33 = ((char *)(v5)) + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 264)));
                v36 = ((char *)(v5)) + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 288)));
                v39 = ((char *)(v5)) + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 312)));
                v42 = ((char *)(v5)) + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 336)));
                v45 = ((char *)(v5)) + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 360)));
                v48 = ((char *)(v5)) + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v5)) + 384)));
            v51 = ((char *)(v5)) + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147453c00;
    }
    *(uint32_u *)&g_147453bfc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147453bf8 = 0;
    *(uint64_u *)&g_147453c00 = 0;
    return;
}

void sub_14222e630(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_147453c10;
    v2 = *(uint32_u *)&g_147453c08;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b6;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 12) = 0;
                v8 = ((char *)(v6)) - 8;
                v9 = *(ptr_u *)v8;
                if (__builtin_expect(!!(v6 != v9 && v9 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 32;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
            v4 = ((char *)(v4)) + 528;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_147453c10;
    }
    *(uint32_u *)&g_147453c0c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147453c08 = 0;
    *(uint64_u *)&g_147453c10 = 0;
    return;
}

struct s_14222e710_0 *sub_14222e710(struct s_14222e710_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_14222f560(((struct s_140055dd0_32 *)(a1)));
    sub_14222f560(((struct s_140055dd0_32 *)(((char *)((void *)a1)) + 80)));
    sub_14222f560(((struct s_140055dd0_32 *)(((char *)((void *)a1)) + 160)));
    sub_14222f560(((struct s_140055dd0_32 *)(((char *)((void *)a1)) + 240)));
    sub_14222f560(((struct s_140055dd0_32 *)(((char *)((void *)a1)) + 320)));
    a1->f0x190_64 = a2;
    a1->f0x198_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 428) = v256(0, 0, 0, 0);
    a1->f0x1cc_32 = (uint32_t)sub_144e4ba80();
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_32 = a3;
    return a1;
}

uint128_t sub_14222e7a0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222e7a0_32 *v3, *v4;
    bool v5;
    struct s_14222e7a0_33 *v7;
    struct s_14222e7a0_34 *v8;
    struct s_14222e7a0_35 *v9, *v10;
    struct s_14222e7a0_36 *v11, *v12;
    struct s_14222e7a0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_147451360)));
    v1 = (void *)&g_147451348;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222e7a0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222e7a0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222e7a0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222e7a0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222e7a0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222e7a0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222e7a0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222e7a0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222e7a0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x1474511b8);
    return 0;
}

uint128_t sub_14222e8a0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222e8a0_32 *v3, *v4;
    bool v5;
    struct s_14222e8a0_33 *v7;
    struct s_14222e8a0_34 *v8;
    struct s_14222e8a0_35 *v9, *v10;
    struct s_14222e8a0_36 *v11, *v12;
    struct s_14222e8a0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_147bc4ba8)));
    v1 = (void *)&g_147bc4b90;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222e8a0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222e8a0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222e8a0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222e8a0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222e8a0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222e8a0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222e8a0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222e8a0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222e8a0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x147bc4a00);
    return 0;
}

uint128_t sub_14222e9a0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222e9a0_32 *v3, *v4;
    bool v5;
    struct s_14222e9a0_33 *v7;
    struct s_14222e9a0_34 *v8;
    struct s_14222e9a0_35 *v9, *v10;
    struct s_14222e9a0_36 *v11, *v12;
    struct s_14222e9a0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_147bb4b20)));
    v1 = (void *)&g_147bb4b08;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222e9a0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222e9a0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222e9a0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222e9a0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222e9a0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222e9a0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222e9a0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222e9a0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222e9a0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x147bb4978);
    return 0;
}

uint128_t sub_14222eaa0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222eaa0_32 *v3, *v4;
    bool v5;
    struct s_14222eaa0_33 *v7;
    struct s_14222eaa0_34 *v8;
    struct s_14222eaa0_35 *v9, *v10;
    struct s_14222eaa0_36 *v11, *v12;
    struct s_14222eaa0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_147bd24c8)));
    v1 = (void *)&g_147bd24b0;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222eaa0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222eaa0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222eaa0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222eaa0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222eaa0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222eaa0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222eaa0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222eaa0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222eaa0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x147bd2320);
    return 0;
}

uint128_t sub_14222eba0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222eba0_32 *v3, *v4;
    bool v5;
    struct s_14222eba0_33 *v7;
    struct s_14222eba0_34 *v8;
    struct s_14222eba0_35 *v9, *v10;
    struct s_14222eba0_36 *v11, *v12;
    struct s_14222eba0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1478acb70)));
    v1 = (void *)&g_1478acb58;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222eba0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222eba0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222eba0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222eba0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222eba0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222eba0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222eba0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222eba0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222eba0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x1478ac9c8);
    return 0;
}

uint128_t sub_14222eca0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222eca0_32 *v3, *v4;
    bool v5;
    struct s_14222eca0_33 *v7;
    struct s_14222eca0_34 *v8;
    struct s_14222eca0_35 *v9, *v10;
    struct s_14222eca0_36 *v11, *v12;
    struct s_14222eca0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_147bb4e48)));
    v1 = (void *)&g_147bb4e30;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222eca0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222eca0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222eca0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222eca0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222eca0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222eca0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222eca0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222eca0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222eca0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x147bb4ca0);
    return 0;
}

uint128_t sub_14222eda0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222eda0_32 *v3, *v4;
    bool v5;
    struct s_14222eda0_33 *v7;
    struct s_14222eda0_34 *v8;
    struct s_14222eda0_35 *v9, *v10;
    struct s_14222eda0_36 *v11, *v12;
    struct s_14222eda0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_147bd22e8)));
    v1 = (void *)&g_147bd22d0;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222eda0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222eda0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222eda0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222eda0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222eda0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222eda0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222eda0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222eda0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222eda0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x147bd2140);
    return 0;
}

uint128_t sub_14222eea0(void)
{
    void *v1, *v2, *v6, *v13, *v15;
    struct s_14222eea0_32 *v3, *v4;
    bool v5;
    struct s_14222eea0_33 *v7;
    struct s_14222eea0_34 *v8;
    struct s_14222eea0_35 *v9, *v10;
    struct s_14222eea0_36 *v11, *v12;
    struct s_14222eea0_37 *v14;

    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1478b2c00)));
    v1 = (void *)&g_1478b2be8;
    do {
        v2 = ((char *)(v1)) - 8;
        v3 = ((struct s_14222eea0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b18;
        v4 = (struct s_14222eea0_32 *)atomic_cas64((uint64_t)v2, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) goto continue_b18;
        v6 = ((char *)(v1)) - 40;
        v7 = (struct s_14222eea0_33 *)v3->f0x18_64;
        for (; v7 != NULL; v7 = ((struct s_14222eea0_33 *)(v7->f0x0_64))) {
            v8 = (struct s_14222eea0_34 *)v7->f0x8_64;
            if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_14222eea0_35 *)v3->f0x0_64;
        if (v9 == v6) {
            v3->f0x0_64 = v9->f0x10_64;
            *(uint64_u *)(((char *)(v1)) - 24) = 0;
            v10 = (struct s_14222eea0_35 *)v3->f0x0_64;
            if (v10 == NULL) {
                v3->f0x8_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_14222eea0_36 *)v3->f0x8_64;
            if (v11 == v6) {
                v3->f0x8_64 = v11->f0x18_64;
                *(uint64_u *)(((char *)(v1)) - 16) = 0;
                v12 = (struct s_14222eea0_36 *)v3->f0x8_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = ((char *)(v1)) - 24;
                v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
                v15 = ((char *)(v1)) - 16;
                *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
                v14->f0x18_64 = *(uint64_u *)v15;
                *(uint128_u *)v13 = 0;
            }
        }
        v3->f0x10_64 = v3->f0x10_64 - 1;
    continue_b18:
        v1 = ((char *)(v1)) - 80;
    } while ((uint64_t)v1 != 0x1478b2a58);
    return 0;
}

struct class_146195910 *sub_14222efa0(void)
{
    struct class_146195910 *v1;

    v1 = (struct class_146195910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 1;
        v1->vt = ((struct class_146195910_vtbl *)((void *)&g_146195910));
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

int8_t class_146195910__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x61be8104) | (a2 == 0x93b111ae);
}

void *class_146195910__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x93b111ae;
    return a2;
}

void *sub_14222f010(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x61be8104;
    return a2;
}

void sub_14222f020(struct s_14222f020_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 2) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t class_146195140__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaebae34a) | (a2 == 0xff51a23b);
}

void *class_146195140__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xff51a23b;
    return a2;
}

void *sub_14222f0c0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xaebae34a;
    return a2;
}

int32_t class_146195140::vf4()
{
    uint32_t v1, v3;
    uint8_t v2;

    v2 = this->f0x32_8 != 0;
    v1 = this->f0x14_32;
    v3 = ((-(uint32_t)(v2 & this->f0x56_8) ^ v1) & 8) ^ (uint32_t)((v1 & 0xfffffffb) + ((uint64_t)(this->f0x55_8 & v2) << 2));
    this->f0x14_32 = v3;
    return v3;
}

int32_t class_146195140::vf9(void *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1441c6a60(*(uint8_t *)(((char *)(a2)) + 277), ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a2)) + 278)) == 0) {
        v1 = 0;
    } else {
        v1 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a2)) + 344));
    }
    this->f0x57_8 = v1;
    return v1;
}

struct class_1465f0b10 *class_146195140::vf12(uint32_t a2, struct s_140cde470_1 *a3)
{
    struct s_14222f140_32 *v1;
    uint32_t v2, v3, v6, v10;
    uint64_t v4, v5, v9;
    uint8_t v7;
    void *v8, *v11;
    uint8_t local_30[24];

    this->f0x50_32 = a2;
    if (a2 != 0) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            v1 = (struct s_14222f140_32 *)this->f0x8_64;
            v2 = v1->f0x10_32;
            if (v2 == 0) goto L_b10;
            v3 = v2 - 1;
            v4 = v1->f0x18_64;
            v5 = v3 & a2;
            v6 = *(uint32_u *)(v4 + (v5 << 5));
            if (((v6 == a2) | (v6 == 0)) != 0) {
                v7 = v6 != 0;
            } else {
                v8 = (void *)(v4 + 32);
                do {
                    v5 = (uint32_t)(((v5 << 5) + (uint64_t)v8 - v4) >> 5) & v3;
                    v9 = v5 << 5;
                    v10 = *(uint32_u *)(v4 + v9);
                    v7 = v10 != 0;
                } while (v10 != 0 && v10 != a2);
            }
            if (v7 == 0) goto L_b10;
            a3 = (struct s_140cde470_1 *)(v4 + (v5 << 5) + 8);
        }
        v11 = ((char *)((void *)this)) + 32;
        this->f0x18_8 = 1;
        this->f0x54_8 = (uint8_t)sub_140cde460(((struct class_1465f0b10 *)(v11)), a3);
        return sub_1411cf0f0(((struct class_1465f0b10 *)(v11)), a3);
    }
L_b10:
    ((struct class_1465f0b10 *)((struct class_1465f0b10 *)local_30))->ctor_2();
    return (struct s_1411cf0f0_0 *)sub_1411cf0f0(((struct class_1465f0b10 *)(((char *)((void *)this)) + 32)), ((struct s_140cde470_1 *)(local_30)));
}

struct class_1461958e0 *sub_14222f230(void)
{
    struct class_1461958e0 *v1;

    v1 = (struct class_1461958e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 1;
        v1->vt = ((struct class_1461958e0_vtbl *)((void *)&g_1461958e0));
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

int8_t class_1461958e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x61be8104) | (a2 == 0x2dfbcba2);
}

void *class_1461958e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2dfbcba2;
    return a2;
}

int8_t class_1461950e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaebae34a) | (a2 == 0xbdd7e983);
}

void *class_1461950e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbdd7e983;
    return a2;
}

void class_1461950e0::vf10(uint32_t a2)
{
    this->sub_1419144f0(a2, 0.0f); return;
}

struct class_1461958b0 *sub_14222f2e0(void)
{
    struct class_1461958b0 *v1;

    v1 = (struct class_1461958b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 1;
        v1->vt = ((struct class_1461958b0_vtbl *)((void *)&g_1461958b0));
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

int8_t class_1461958b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x61be8104) | (a2 == 0xbe0a17c5);
}

void *class_1461958b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbe0a17c5;
    return a2;
}

int8_t class_146195080__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaebae34a) | (a2 == 0x49bda254);
}

void *class_146195080__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x49bda254;
    return a2;
}

uint64_t class_146195080::vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4)
{
    struct s_1443a22e0_1 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_38[24];

    if (__builtin_expect(!!(this->f0x28_8 != 1), 0)) {
        v1 = (struct s_1443a22e0_1 *)this->f0x20_64;
        if (v1 != NULL) {
            if (this->f0x4d_8 == 1) {
                if (this->f0x4c_8 != 0 || (*(uint8_t *)a4 & 4) == 0) {
                    ((struct class_1465f0af0 *)((struct class_1465f0af0 *)local_38))->ctor_3(v1);
                    sub_14583afa0(((struct class_14655d0b0 *)(local_38)), 2);
                    ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_38);
                }
            }
            if (this->f0x4e_8 == 1) {
                if (this->f0x4c_8 != 0 || (*(uint8_t *)a4 & 8) == 0) {
                    ((struct class_1465f0af0 *)((struct class_1465f0af0 *)local_38))->ctor_3(((struct s_14224b660_32 *)(this->f0x20_64)));
                    sub_14583afa0(((struct class_14655d0b0 *)(local_38)), 3);
                    ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_38);
                }
            }
        }
    } else {
        if (this->f0x4d_8 == 1) {
            v2 = this->f0x2a_8;
            ((struct class_1465f0af0 *)((struct class_1465f0af0 *)local_38))->ctor_2(2, this->f0x29_8, v2);
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_38, __noarg, v2);
        }
        if (this->f0x4e_8 == 1) {
            v3 = this->f0x2a_8;
            ((struct class_1465f0af0 *)((struct class_1465f0af0 *)local_38))->ctor_2(3, this->f0x29_8, v3);
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_38, __noarg, v3);
        }
        this->f0x28_8 = 0;
        this->f0x18_8 = 0;
    }
    v4 = a2->f0x60_64;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v4 = ((fn_t)v4)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v4;
}

void class_146195080::vf10(uint32_t a2)
{
    struct s_14222f4b0_32 *v1;
    uint32_t v2, v3, v6, v10;
    uint64_t v4, v5, v9, v11;
    uint8_t v7;
    void *v8;

    this->f0x48_32 = a2;
    if (a2 == 0) {
        this->f0x20_64 = 0;
        return;
    }
    v1 = (struct s_14222f4b0_32 *)this->f0x8_64;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        this->f0x20_64 = 0;
        return;
    }
    v3 = v2 - 1;
    v4 = v1->f0x18_64;
    v5 = v3 & a2;
    v6 = *(uint32_u *)(v4 + (v5 << 5));
    if (((v6 == a2) | (v6 == 0)) != 0) {
        v7 = v6 != 0;
    } else {
        v8 = (void *)(v4 + 32);
        do {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v8 - v4) >> 5) & v3;
            v9 = v5 << 5;
            v10 = *(uint32_u *)(v4 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a2);
    }
    if (v7 != 0) {
        this->f0x18_8 = 1;
        v11 = v4 + (v5 << 5) + 8;
        this->f0x4c_8 = this->f0x20_64 != v11;
        this->f0x20_64 = v11;
        return;
    }
    this->f0x20_64 = 0;
    return;
}

struct s_14222f560_0 *sub_14222f560(struct s_14222f560_0 *a1)
{
    a1->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_14222f580(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146849488));
}

struct s_14222f590_16 *sub_14222f590(void)
{
    struct s_14222f590_16 *v1;

    v1 = (struct s_14222f590_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x17_8 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

uint128_t sub_14222f5c0(uint128_t a1, struct s_14222f5c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x17_8 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

int32_t sub_14222f5e0(uint64_t a1, struct s_141f684e0_0 *a2)
{
    return sub_141f684e0(a2);
}

struct class_146195710 *class_146195710::ctor(uint64_t a2)
{
    this->vt = ((struct class_146195710_vtbl *)((void *)&g_146195710));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_146195710::vf3(void *a2)
{
    uint32_t v1, v3;
    struct s_14222f610_32 *v2;
    uint64_t v4;
    struct s_14222f610_33 *v5;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    local_14 = v1;
    sub_1407603f0(((struct s_1400fb5b0_0 *)(this->f0x8_64)), &local_14);
    v2 = (struct s_14222f610_32 *)this->f0x8_64;
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((struct s_14222f610_33 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(v1 % v3) << 3))));
        if (v5 == NULL) {
            return 0;
        }
        while (v1 != v5->f0x0_32) {
            v5 = (struct s_14222f610_33 *)v5->f0x8_64;
            if (v5 == NULL) {
                return 0;
            }
        }
        v4 = (uint64_t)v5 + 4;
    }
    return v4;
}

uint64_t sub_14222f670(struct s_14222f670_0 *a1)
{
    uint64_t rax;
    struct s_14222f670_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_14222f670_33 *v9, *v10;

    v1 = (struct s_14222f670_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_14222f670_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_14222f670_33 *)v9->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t sub_14222f6f0(struct s_14222f6f0_0 *a1, void *a2)
{
    struct s_14222f6f0_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_14222f6f0_33 *v5, *v6, *v7;

    v1 = (struct s_14222f6f0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_14222f6f0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_14222f6f0_33 *)v6->f0x8_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_14222f6f0_33 *)v5->f0x8_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 8;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void *sub_14222f770(struct s_14222f770_0 *a1, void *a2)
{
    struct s_14222f770_32 *v1;
    uint32_t v2, v3;
    struct s_14222f770_33 *v4;

    v1 = (struct s_14222f770_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_14222f770_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_14222f770_33 *)v4->f0x8_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 4;
}

int32_t sub_14222f7b0(struct s_14222f7b0_0 *a1)
{
    return *(uint32_u *)(a1->f0x8_64 + 16);
}

uint64_t sub_14222f7c0(void)
{
    return 0xffffffffffffffff;
}

struct class_146195670 *class_146195670::ctor(uint64_t a2)
{
    this->vt = ((struct class_146195670_vtbl *)((void *)&g_146195670));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(this);
    return this;
}

int32_t sub_14222f810(struct s_14222f810_0 *a1)
{
    struct s_14222f810_32 *v1;
    int32_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_14222f810_32 *)a1->f0x18_64;
    v2 = v1->f0x8_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x0_64;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 3));
            a1->f0x10_64 = v6;
            if (v6 != 0) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                a1->f0x8_32 = v3;
                return v3;
            }
        }
        v3 = v5;
    }
    a1->f0x8_32 = v3;
    return v3;
}

uint64_t class_146195670::vf2()
{
    struct s_14222f850_33 *v1;
    uint64_t v2, v5;
    int64_t v3, v4;

    v1 = (struct s_14222f850_33 *)sub_14222f8c0(this);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14222f850_33 *)this->f0x18_64;
    v2 = *(uint64_u *)(this->f0x10_64 + 8);
    this->f0x10_64 = v2;
    if (v2 == 0) {
        v3 = (int32_t)v1->f0x8_32;
        v4 = (int64_t)(int32_t)this->f0x8_32 + 1;
        while (v4 < v3) {
            this->f0x8_32 = v4;
            v5 = *(uint64_u *)(v1->f0x0_64 + (v4 << 3));
            this->f0x10_64 = v5;
            if (v5 != 0) break;
            v4 = v4 + 1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14222f8b0(struct s_14222f8b0_0 *a1)
{
    return a1->f0x10_64 + 4;
}

int8_t sub_14222f8c0(struct s_14222f8c0_0 *a1)
{
    return a1->f0x10_64 == 0;
}

struct s_14222f8d0_16 *sub_14222f8d0(void)
{
    struct s_14222f8d0_16 *v1;

    v1 = (struct s_14222f8d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

uint128_t sub_14222f900(uint128_t a1, struct s_14222f900_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_14222f920(uint64_t a1, struct s_14222f920_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_14222f9a0_0 *v3;
    uint64_t v7;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = ((struct s_14222f9a0_0 *)(((char *)(v1)) + 8));
        v4 = v2;
        do {
            v5 = ((char *)((void *)v3)) - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_14222f9a0(v3);
                v6 = a2->f0x14_32 - 1;
                a2->f0x14_32 = v6;
                v4 = v6;
            }
            v3 = ((struct s_14222f9a0_0 *)(((char *)((void *)v3)) + 192));
        } while (v4 != 0);
        v1 = (void *)a2->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    if (a2->f0xa_16 != 0) {
        v7 = a2->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

void sub_14222f9a0(struct s_14222f9a0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    sub_144fb0750(((void *)(a1->f0x70_64)));
    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    sub_144fb0750(((void *)(a1->f0x50_64)));
    sub_144fb0750(((void *)(a1->f0x48_64)));
    sub_144fb0750(((void *)(a1->f0x40_64)));
    sub_144fb0750(((void *)(a1->f0x38_64)));
    sub_144fb0750(((void *)(a1->f0x30_64)));
    sub_144fb0750(((void *)(a1->f0x28_64)));
    sub_144fb0750(((void *)(a1->f0x20_64)));
    a1->f0x14_32 = 0;
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14222fa90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468491d8));
}

struct s_141be8da0_0 *sub_14222faa0(void)
{
    struct s_141be8da0_0 *v1;

    v1 = (struct s_141be8da0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        sub_141be8da0(v1);
    }
    return v1;
}

void sub_14222fad0(uint64_t a1, struct s_14222f9a0_0 *a2)
{
    sub_14222f9a0(a2); return;
}

struct class_14659e650 *sub_14222fae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468489a0));
}

struct s_14127e940_0 *sub_14222faf0(void)
{
    struct s_14127e940_0 *v1;

    v1 = (struct s_14127e940_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_14127e940(v1);
    }
    return v1;
}

struct class_146192718 *sub_14222fb20(void)
{
    struct class_146192718 *v1;

    v1 = (struct class_146192718 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146192718 *)(v1))->ctor();
    }
    return v1;
}

struct class_146192718 *class_146192718::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146192718_vtbl *)((void *)&g_146192718));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_146192718__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146848940));
}

struct class_14659e650 *sub_14222fba0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146848850));
}

void *sub_14222fbb0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x100000000;
        *(v256_u *)(((char *)(v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 56) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_14222fbf0(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x100000000;
        *(v256_u *)(((char *)(a2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 56) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_14222fc20(uint64_t a1, struct s_14222fc30_0 *a2)
{
    sub_14222fc30(a2); return;
}

void sub_14222fc30(struct s_14222fc30_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13;
    void *v9;
    uint32_t v10;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x40_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = (void *)a1->f0x50_64;
    v10 = a1->f0x4c_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        v12 = 0;
        do {
            v13 = *(uint64_u *)(((char *)(v9)) + v12 + 16);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v12 + 24;
        } while (v11 != v12);
        v9 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    return;
}

struct class_14659e650 *sub_14222fd10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468485b8));
}

void sub_14222fd20(uint64_t a1, struct s_14222fd20_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_14222fd30(uint64_t a1, struct s_14222fd30_1 *a2)
{
    uint64_t v1;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14222fd60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146848370));
}

struct s_14222fd70_16 *sub_14222fd70(void)
{
    struct s_14222fd70_16 *v1;
    uint64_t v2;

    v1 = (struct s_14222fd70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(6124, 4);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_140acd510(((struct s_140004550_1 *)(((char *)((void *)v1)) + v2)));
            v2 = v2 + 24;
        } while (v2 != 6120);
        v1->f0x17e8_32 = 0;
    }
    return v1;
}

void sub_14222fdc0(uint64_t a1, struct s_14222fdc0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_140acd510(((struct s_140004550_1 *)(((char *)((void *)a2)) + v1)));
            v1 = v1 + 24;
        } while (v1 != 6120);
        a2->f0x17e8_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_14222fe00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468482a8));
}

struct s_140acd510_0 *sub_14222fe10(void)
{
    struct s_140acd510_0 *v1;

    v1 = (struct s_140acd510_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_140acd510(v1);
    }
    return v1;
}

void class_146191238::dtor()
{
    struct class_146191238 *self = this;
    struct s_1458fb770_0 *v1;
    struct s_14222fe40_32 *v2, *v3;
    bool v4, v15;
    void *v5, *v16;
    struct s_14222fe40_33 *v6;
    struct s_14222fe40_34 *v7;
    struct s_14222fe40_35 *v8, *v9;
    struct s_14222fe40_36 *v10, *v11;
    struct s_14222fe40_37 *v12;
    struct s_14222fe40_39 *v13, *v14;
    struct s_14222fe40_40 *v17;
    struct s_14222fe40_41 *v18;
    struct s_14222fe40_42 *v19, *v20;
    struct s_14222fe40_43 *v21, *v22;
    struct s_14222fe40_44 *v23;
    uint64_t v24;

    self->vt = ((struct class_146191238_vtbl *)((void *)&g_146191238));
    sub_142230090(self);
    v1 = (struct s_1458fb770_0 *)self->f0x38b0_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 0x3890)));
    }
    v2 = (struct s_14222fe40_32 *)self->f0x3800_64;
    if (v2 != NULL) {
        v3 = (struct s_14222fe40_32 *)atomic_cas64((uint64_t)&self->f0x3800_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)self)) + 0x37e0;
            v6 = (struct s_14222fe40_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_14222fe40_33 *)(v6->f0x0_64))) {
                v7 = (struct s_14222fe40_34 *)v6->f0x8_64;
                if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_14222fe40_35 *)v2->f0x0_64;
            if (v8 == v5) {
                v2->f0x0_64 = v8->f0x10_64;
                v9 = (struct s_14222fe40_35 *)v2->f0x0_64;
                self->f0x37f0_64 = 0;
                if (v9 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_14222fe40_36 *)v2->f0x8_64;
                if (v10 == v5) {
                    v2->f0x8_64 = v10->f0x18_64;
                    self->f0x37f8_64 = 0;
                    v11 = (struct s_14222fe40_36 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_14222fe40_37 *)self->f0x37f0_64;
                    *(ptr_u *)(self->f0x37f8_64 + 16) = v12;
                    v12->f0x18_64 = self->f0x37f8_64;
                    *(uint128_t *)&self->f0x37f0_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v13 = (struct s_14222fe40_39 *)self->f0x37d8_64;
    if (v13 != NULL) {
        v14 = (struct s_14222fe40_39 *)atomic_cas64((uint64_t)&self->f0x37d8_64, (uint64_t)v13, 0);
        v15 = v13 == v14;
        if ((uint64_t)v13 == (v15 ? (uint64_t)v13 : (uint64_t)v14)) {
            v16 = ((char *)((void *)self)) + 0x37b8;
            v17 = (struct s_14222fe40_40 *)v13->f0x18_64;
            for (; v17 != NULL; v17 = ((struct s_14222fe40_40 *)(v17->f0x0_64))) {
                v18 = (struct s_14222fe40_41 *)v17->f0x8_64;
                if (v18 == v16 && (uint64_t)v18 != v17->f0x18_64) {
                    v17->f0x8_64 = v18->f0x10_64;
                    v17->f0x28_8 = v17->f0x28_8 & 0xfe;
                }
            }
            v19 = (struct s_14222fe40_42 *)v13->f0x0_64;
            if (v19 == v16) {
                v13->f0x0_64 = v19->f0x10_64;
                self->f0x37c8_64 = 0;
                v20 = (struct s_14222fe40_42 *)v13->f0x0_64;
                if (v20 == NULL) {
                    v13->f0x8_64 = 0;
                } else {
                    v20->f0x18_64 = 0;
                }
            } else {
                v21 = (struct s_14222fe40_43 *)v13->f0x8_64;
                if (v21 == v16) {
                    v13->f0x8_64 = v21->f0x18_64;
                    self->f0x37d0_64 = 0;
                    v22 = (struct s_14222fe40_43 *)v13->f0x8_64;
                    if (v22 != NULL) {
                        v22->f0x10_64 = 0;
                    }
                } else {
                    v23 = (struct s_14222fe40_44 *)self->f0x37c8_64;
                    *(ptr_u *)(self->f0x37d0_64 + 16) = v23;
                    v23->f0x18_64 = self->f0x37d0_64;
                    *(uint128_u *)&self->f0x37c8_64 = 0;
                }
            }
            v13->f0x10_64 = v13->f0x10_64 - 1;
        }
    }
    ((struct class_1465b4a10 *)((struct class_1465b4a10 *)((uint64_t)self + 704)))->dtor();
    self->f0x29c_32 = 0;
    v24 = self->f0x2a0_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    self->f0x298_32 = 0;
    self->f0x2a0_64 = 0;
    return;
}

void sub_142230090(struct s_142230090_0 *a1)
{
    void *v1, *v2, *v12, *v13, *v23, *v25, *v29;
    uint64_t v3, v14, v27, v28;
    bool v4, v15;
    struct s_142230090_32 *v5;
    struct s_142230090_33 *v6;
    struct s_142230090_34 *v7, *v8;
    struct s_142230090_35 *v9, *v10;
    struct s_142230090_36 *v11;
    struct s_142230090_38 *v16;
    struct s_142230090_39 *v17;
    struct s_142230090_40 *v18, *v19;
    struct s_142230090_41 *v20, *v21;
    struct s_142230090_42 *v22;
    struct class_146194cc0 *v24;
    uint32_t v26;

    if (a1->f0x37e8_64 != 0) {
        v1 = ((char *)((void *)a1)) + 712;
        v2 = ((char *)((void *)a1)) + 0x37e0;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v3 = atomic_cas64((uint64_t)&a1->f0x3800_64, (uint64_t)&a1->f0x3b8_64, 0);
        v4 = (uint64_t)&a1->f0x3b8_64 == v3;
        if ((uint64_t)&a1->f0x3b8_64 == (v4 ? (uint64_t)&a1->f0x3b8_64 : v3)) {
            v5 = (struct s_142230090_32 *)a1->f0x3d0_64;
            for (; v5 != NULL; v5 = ((struct s_142230090_32 *)(v5->f0x0_64))) {
                v6 = (struct s_142230090_33 *)v5->f0x8_64;
                if (v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142230090_34 *)a1->f0x3b8_64;
            if (v7 == v2) {
                v8 = (struct s_142230090_34 *)v7->f0x10_64;
                a1->f0x3b8_64 = (uint64_t)v8;
                a1->f0x37f0_64 = 0;
                if (v8 == NULL) {
                    a1->f0x3c0_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142230090_35 *)a1->f0x3c0_64;
                if (v9 == v2) {
                    v10 = (struct s_142230090_35 *)v9->f0x18_64;
                    a1->f0x3c0_64 = (uint64_t)v10;
                    a1->f0x37f8_64 = 0;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142230090_36 *)a1->f0x37f0_64;
                    *(ptr_u *)(a1->f0x37f8_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x37f8_64;
                    *(uint128_t *)&a1->f0x37f0_64 = 0;
                }
            }
            a1->f0x3c8_64 = a1->f0x3c8_64 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        *(uint128_t *)v2 = 0;
    }
    if (a1->f0x37c0_64 != 0) {
        v12 = ((char *)((void *)a1)) + 712;
        v13 = ((char *)((void *)a1)) + 0x37b8;
        sub_140004b40(((struct s_140004b40_0 *)(v12)));
        v14 = atomic_cas64((uint64_t)&a1->f0x37d8_64, (uint64_t)&a1->f0x398_64, 0);
        v15 = (uint64_t)&a1->f0x398_64 == v14;
        if ((uint64_t)&a1->f0x398_64 == (v15 ? (uint64_t)&a1->f0x398_64 : v14)) {
            v16 = (struct s_142230090_38 *)a1->f0x3b0_64;
            for (; v16 != NULL; v16 = ((struct s_142230090_38 *)(v16->f0x0_64))) {
                v17 = (struct s_142230090_39 *)v16->f0x8_64;
                if (v17 == v13 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_142230090_40 *)a1->f0x398_64;
            if (v18 == v13) {
                v19 = (struct s_142230090_40 *)v18->f0x10_64;
                a1->f0x398_64 = (uint64_t)v19;
                a1->f0x37c8_64 = 0;
                if (v19 == NULL) {
                    a1->f0x3a0_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_142230090_41 *)a1->f0x3a0_64;
                if (v20 == v13) {
                    v21 = (struct s_142230090_41 *)v20->f0x18_64;
                    a1->f0x3a0_64 = (uint64_t)v21;
                    a1->f0x37d0_64 = 0;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_142230090_42 *)a1->f0x37c8_64;
                    *(ptr_u *)(a1->f0x37d0_64 + 16) = v22;
                    v22->f0x18_64 = a1->f0x37d0_64;
                    *(uint128_u *)&a1->f0x37c8_64 = 0;
                }
            }
            a1->f0x3a8_64 = a1->f0x3a8_64 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
        *(uint128_u *)v13 = 0;
    }
    if (a1->f0x3898_64 != 0) {
        v23 = ((char *)((void *)a1)) + 0x3890;
        v24 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v24->vt->vf28(v24, v23);
        *(uint128_t *)v23 = 0;
    }
    sub_145765fb0(((struct class_1465b4a10 *)(((char *)((void *)a1)) + 704)));
    v25 = (void *)a1->f0x2a0_64;
    v26 = a1->f0x29c_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 3;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(((char *)(v25)) + v28);
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
            v28 = v28 + 8;
        } while (v27 != v28);
        v25 = (void *)a1->f0x2a0_64;
    }
    a1->f0x29c_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    a1->f0x2a0_64 = 0;
    a1->f0x298_32 = 0;
    sub_1422310d0(((struct s_14041e8c0_0 *)(&g_1474511b8)), *(uint32_u *)&g_147bd2318); return;
}

void class_1465b4a10::dtor()
{
    struct class_1465b4a10 *self = this;
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v43, *v45, *v46, *v49, *v50, *v53, *v56, *v58,
        *v59, *v61, *v63, *v65, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v96, *v100, *v107, *v111, *v112, *v114, *v115, *v116, *v117, *v121;
    uint32_t v2, v40, v42, v54, v66, v97, v104, v108, v118;
    uint64_t v3, v4, v21, v38, v41, v44, v47, v48, v51, v52, v55, v57, v60, v62, v64, v67, v68, v86, v95,
        v98, v99, v101, v102, v105, v106, v109, v110, v113, v119, v120, v122;
    struct s_1458356b0_0 *v23;
    struct s_1458356b0_0 *v25;
    struct s_1458356b0_0 *v27;
    struct s_1458356b0_0 *v29;
    struct s_1458356b0_0 *v31;
    struct s_1458356b0_0 *v33;
    struct s_1458356b0_0 *v35;
    struct s_1458356b0_0 *v37;
    struct s_142230f10_0 *v39;
    struct s_142230390_32 *v85, *v90, *v91;
    bool v87;
    struct s_142230390_33 *v88;
    struct s_142230390_34 *v89;
    struct s_142230390_35 *v92, *v93;
    struct s_142230390_36 *v94;
    struct s_142230390_38 *v103;

    self->vt = ((struct class_1465b4a10_vtbl *)((void *)&g_1465b4a10));
    sub_145765fb0(self);
    v1 = (void *)self->f0x26d0_64;
    v2 = self->f0x26c0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)self->f0x26d0_64;
    }
    self->f0x26c4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)self + 9952 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x26c0_32 = 2;
    self->f0x26d0_64 = 0;
    if (self->f0x26ba_16 != 0) {
        v21 = self->f0x26b0_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v22 = ((char *)((void *)self)) + 9856;
    sub_141509990(((struct s_1400778c0_32 *)(v22)));
    v23 = (struct s_1458356b0_0 *)self->f0x26a0_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_1458356b0(v23, ((struct s_140268ef0_32 *)(v22)));
    }
    v24 = ((char *)((void *)self)) + 9808;
    sub_141509990(((struct s_1400778c0_32 *)(v24)));
    v25 = (struct s_1458356b0_0 *)self->f0x2670_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_1458356b0(v25, ((struct s_140268ef0_32 *)(v24)));
    }
    v26 = ((char *)((void *)self)) + 9760;
    sub_141509990(((struct s_1400778c0_32 *)(v26)));
    v27 = (struct s_1458356b0_0 *)self->f0x2640_64;
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        sub_1458356b0(v27, ((struct s_140268ef0_32 *)(v26)));
    }
    v28 = ((char *)((void *)self)) + 9712;
    sub_141509990(((struct s_1400778c0_32 *)(v28)));
    v29 = (struct s_1458356b0_0 *)self->f0x2610_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        sub_1458356b0(v29, ((struct s_140268ef0_32 *)(v28)));
    }
    v30 = ((char *)((void *)self)) + 9664;
    sub_141509990(((struct s_1400778c0_32 *)(v30)));
    v31 = (struct s_1458356b0_0 *)self->f0x25e0_64;
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        sub_1458356b0(v31, ((struct s_140268ef0_32 *)(v30)));
    }
    v32 = ((char *)((void *)self)) + 9616;
    sub_141509990(((struct s_1400778c0_32 *)(v32)));
    v33 = (struct s_1458356b0_0 *)self->f0x25b0_64;
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        sub_1458356b0(v33, ((struct s_140268ef0_32 *)(v32)));
    }
    v34 = ((char *)((void *)self)) + 9568;
    sub_141509990(((struct s_1400778c0_32 *)(v34)));
    v35 = (struct s_1458356b0_0 *)self->f0x2580_64;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        sub_1458356b0(v35, ((struct s_140268ef0_32 *)(v34)));
    }
    v36 = ((char *)((void *)self)) + 9520;
    sub_141509990(((struct s_1400778c0_32 *)(v36)));
    v37 = (struct s_1458356b0_0 *)self->f0x2550_64;
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        sub_1458356b0(v37, ((struct s_140268ef0_32 *)(v36)));
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 9504)));
    v38 = self->f0x2528_64;
    if (__builtin_expect(!!(v38 != 0), 0)) {
        sub_144d9c130(v38);
    }
    self->f0x2528_64 = 0;
    v39 = (struct s_142230f10_0 *)self->f0x2518_64;
    v40 = self->f0x2514_32;
    if (v40 != 0) {
        v41 = (uint64_t)v40 * 152;
        do {
            sub_142230f10(v39);
            v39 = ((struct s_142230f10_0 *)(((char *)((void *)v39)) + 152));
            v41 = v41 - 152;
        } while (v41 != 0);
        v39 = (struct s_142230f10_0 *)self->f0x2518_64;
    }
    self->f0x2514_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    self->f0x2510_32 = 0;
    self->f0x2518_64 = 0;
    self->f0x2488_64 = 64;
    v42 = self->f0xc84_32;
    if (v42 != 0) {
        v43 = ((char *)((void *)self)) + 3256;
        v44 = ((uint64_t)v42 << 5) + ((uint64_t)v42 << 6);
        do {
            *(uint32_u *)(((char *)(v43)) - 12) = 0;
            v45 = ((char *)(v43)) - 8;
            v46 = *(ptr_u *)v45;
            if (v43 != v46 && v46 != NULL) {
                sub_144d9c130(((uint64_t)(v46)));
            }
            *(uint32_u *)(((char *)(v43)) - 16) = 1;
            *(uint64_u *)v45 = 0;
            v43 = ((char *)(v43)) + 96;
            v44 = v44 - 96;
        } while (v44 != 0);
    }
    self->f0xc80_64 = 64;
    self->f0xc74_32 = 0;
    v47 = self->f0xc78_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    self->f0xc70_32 = 0;
    self->f0xc78_64 = 0;
    self->f0xc64_32 = 0;
    v48 = self->f0xc68_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    self->f0xc60_32 = 0;
    self->f0xc68_64 = 0;
    sub_1410be5f0(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 1984)));
    v49 = (void *)self->f0x7d0_64;
    if (((v49 == NULL) | ((uint64_t)self + 2016 == (uint64_t)v49)) == 0) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    self->f0x7d0_64 = 0;
    sub_1410be5f0(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 800)));
    v50 = (void *)self->f0x330_64;
    if (((v50 == NULL) | ((uint64_t)self + 832 == (uint64_t)v50)) == 0) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    self->f0x330_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 784)));
    v51 = self->f0x318_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    self->f0x318_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 768)));
    v52 = self->f0x308_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    self->f0x308_64 = 0;
    v53 = (void *)self->f0x2f8_64;
    v54 = self->f0x2f0_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 1936 + (uint64_t)v53;
        v56 = ((char *)(v53)) + 104;
        do {
            v57 = 0;
            v58 = v56;
            do {
                v59 = ((char *)(v53)) + v57;
                if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b87;
                *(uint8_t *)v59 = 128;
                *(uint32_u *)(((char *)(v58)) - 4) = 0;
                v60 = *(uint64_u *)v58;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(((char *)(v58)) - 8) = 0;
                *(uint64_u *)v58 = 0;
                *(uint32_u *)(((char *)(v58)) - 60) = 0;
                v61 = ((char *)(v58)) - 56;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(((char *)(v58)) - 64) = 0;
                *(uint64_u *)v61 = 0;
                *(uint32_u *)(((char *)(v58)) - 76) = 0;
                v63 = ((char *)(v58)) - 72;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)(((char *)(v58)) - 80) = 0;
                *(uint64_u *)v63 = 0;
            continue_b87:
                v57 = v57 + 1;
                v58 = ((char *)(v58)) + 120;
            } while (v57 != 16);
            v53 = ((char *)(v53)) + 1936;
            v56 = ((char *)(v56)) + 1936;
        } while ((uint64_t)v53 != v55);
        v53 = (void *)self->f0x2f8_64;
    }
    self->f0x2f4_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    self->f0x2f0_32 = 0;
    self->f0x2f8_64 = 0;
    v65 = (void *)self->f0x2e8_64;
    v66 = self->f0x2e0_32;
    if (v66 != 0) {
        v67 = (uint64_t)v66 * 592;
        v68 = 0;
        do {
            v69 = ((char *)(v65)) + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v69)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v69)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v69)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v69)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v69)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v69)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v69)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v69)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v69)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v69)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v69)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v69)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v69)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v69)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v69)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v68 = v68 + 592;
        } while (v67 != v68);
        v65 = (void *)self->f0x2e8_64;
    }
    self->f0x2e4_32 = 0;
    if (v65 != NULL) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    self->f0x2e0_32 = 0;
    self->f0x2e8_64 = 0;
    sub_1441c6c40(((struct s_1415099e0_0 *)(((char *)((void *)self)) + 528)));
    sub_1441c6c40(((struct s_1415099e0_0 *)(((char *)((void *)self)) + 320)));
    if (self->f0x128_64 != 0) {
        for (;;) {
            v85 = (struct s_142230390_32 *)self->f0x118_64;
            if (v85 == NULL) continue;
            v86 = atomic_cas64((uint64_t)&v85->f0x20_64, (uint64_t)&self->f0x118_64, 0);
            v87 = (uint64_t)&self->f0x118_64 == v86;
            if ((uint64_t)&self->f0x118_64 == (v87 ? (uint64_t)&self->f0x118_64 : v86)) {
                v88 = (struct s_142230390_33 *)self->f0x130_64;
                for (; v88 != NULL; v88 = ((struct s_142230390_33 *)(v88->f0x0_64))) {
                    v89 = (struct s_142230390_34 *)v88->f0x8_64;
                    if ((void *)v89 == v85 && (uint64_t)v89 != v88->f0x18_64) {
                        v88->f0x8_64 = v89->f0x10_64;
                        v88->f0x28_8 = v88->f0x28_8 & 0xfe;
                    }
                }
                v90 = (struct s_142230390_32 *)self->f0x118_64;
                if (v90 == v85) {
                    self->f0x118_64 = v90->f0x10_64;
                    v85->f0x10_64 = 0;
                    v91 = (struct s_142230390_32 *)self->f0x118_64;
                    if (v91 == NULL) {
                        self->f0x120_64 = 0;
                    } else {
                        v91->f0x18_64 = 0;
                    }
                } else {
                    v92 = (struct s_142230390_35 *)self->f0x120_64;
                    if ((void *)v92 == v85) {
                        self->f0x120_64 = v92->f0x18_64;
                        v85->f0x18_64 = 0;
                        v93 = (struct s_142230390_35 *)self->f0x120_64;
                        if (v93 != NULL) {
                            v93->f0x10_64 = 0;
                        }
                    } else {
                        v94 = (struct s_142230390_36 *)v85->f0x10_64;
                        *(ptr_u *)(v85->f0x18_64 + 16) = v94;
                        v94->f0x18_64 = v85->f0x18_64;
                        *(uint128_u *)&v85->f0x10_64 = 0;
                    }
                }
                v95 = self->f0x128_64 - 1;
                self->f0x128_64 = v95;
            } else {
                v95 = self->f0x128_64;
            }
            if (v95 == 0) break;
        }
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)self)) + 248)));
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)self)) + 216)));
    v96 = (void *)self->f0xd0_64;
    v97 = self->f0xcc_32;
    if (v97 != 0) {
        v98 = ((uint64_t)v97 << 4) + ((uint64_t)v97 << 5);
        v99 = 0;
        do {
            v100 = *(ptr_u *)(((char *)(v96)) + v99 + 40);
            if (v100 != NULL) {
                VCALL(v100, 3)(v100, 1);
            }
            v99 = v99 + 48;
        } while (v98 != v99);
        v96 = (void *)self->f0xd0_64;
    }
    self->f0xcc_32 = 0;
    if (v96 != NULL) {
        sub_144d9c130(((uint64_t)(v96)));
    }
    self->f0xc8_32 = 0;
    self->f0xd0_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 184)));
    v101 = self->f0xc0_64;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    self->f0xc0_64 = 0;
    v102 = self->f0xb0_64;
    if (v102 != 0) {
        ((fn_t)v102)(((char *)((void *)self)) + 80);
    }
    v103 = (struct s_142230390_38 *)self->f0x48_64;
    v104 = self->f0x44_32;
    if (v104 != 0) {
        v105 = (uint64_t)v104 * 352 + (uint64_t)v103;
        do {
            v103->f0x14c_32 = 0;
            v106 = v103->f0x150_64;
            if (v106 != 0) {
                sub_144d9c130(v106);
            }
            v103->f0x148_32 = 0;
            v103->f0x150_64 = 0;
            v107 = (void *)v103->f0xd8_64;
            v108 = v103->f0xd4_32;
            if (__builtin_expect(!!(v108 != 0), 0)) {
                v109 = ((uint64_t)v108 << 4) + ((uint64_t)v108 << 5);
                v110 = 0;
                do {
                    v111 = ((char *)(v107)) + v110;
                    *(uint32_u *)(((char *)(v111)) + 28) = 0;
                    v112 = ((char *)(v111)) + 32;
                    v113 = *(uint64_u *)v112;
                    if (v113 != 0) {
                        sub_144d9c130(v113);
                    }
                    *(uint32_u *)(((char *)(v111)) + 24) = 0;
                    *(uint64_u *)v112 = 0;
                    v110 = v110 + 48;
                } while (v109 != v110);
                v107 = (void *)v103->f0xd8_64;
            }
            v103->f0xd4_32 = 0;
            if (__builtin_expect(!!((uint64_t)v103 + 224 != (uint64_t)v107 && v107 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v107)));
            }
            v103->f0xd0_32 = 1;
            v103->f0xd8_64 = 0;
            v103->f0x84_32 = 0;
            v114 = (void *)v103->f0x88_64;
            if (__builtin_expect(!!((uint64_t)v103 + 144 != (uint64_t)v114 && v114 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v114)));
            }
            v103->f0x80_32 = 2;
            v103->f0x88_64 = 0;
            v103->f0x34_32 = 0;
            v115 = (void *)v103->f0x38_64;
            if (__builtin_expect(!!((uint64_t)v103 + 64 != (uint64_t)v115 && v115 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v115)));
            }
            v103->f0x30_32 = 2;
            v103->f0x38_64 = 0;
            v103->f0x1c_32 = 0;
            v116 = (void *)v103->f0x20_64;
            if (__builtin_expect(!!((uint64_t)v103 + 40 != (uint64_t)v116 && v116 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v116)));
            }
            v103->f0x18_32 = 1;
            v103->f0x20_64 = 0;
            v117 = (void *)v103->f0x8_64;
            v118 = v103->f0x4_32;
            if (__builtin_expect(!!(v118 != 0), 0)) {
                v119 = (uint64_t)v118 << 3;
                v120 = 0;
                do {
                    v121 = *(ptr_u *)(((char *)(v117)) + v120);
                    if (v121 != NULL) {
                        VCALL(v121, 3)(v121, 1);
                    }
                    v120 = v120 + 8;
                } while (v119 != v120);
                v117 = (void *)v103->f0x8_64;
            }
            v103->f0x4_32 = 0;
            if (__builtin_expect(!!((uint64_t)v103 + 16 != (uint64_t)v117 && v117 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v117)));
            }
            v103->f0x0_32 = 1;
            v103->f0x8_64 = 0;
            v103 = ((struct s_1401d6660_0 *)(((char *)((void *)v103)) + 352));
        } while ((uint64_t)v103 != v105);
        v103 = (struct s_142230390_38 *)self->f0x48_64;
    }
    self->f0x44_32 = 0;
    if (v103 != NULL) {
        sub_144d9c130(((uint64_t)(v103)));
    }
    self->f0x40_32 = 0;
    self->f0x48_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 48)));
    v122 = self->f0x38_64;
    if (v122 != 0) {
        sub_144d9c130(v122);
    }
    self->f0x38_64 = 0;
    return;
}

void sub_142230f10(struct s_142230f10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x74_32 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v2 = a1->f0x68_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v3 = a1->f0x58_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_1465b4a10 *class_1465b4a10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t sub_1422310d0(struct s_1422310d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_1422310d0_33 *v7;
    uint8_t local_40[41];

    v1 = (void *)a1->f0x190_64;
    if (*(uint32_u *)v1 != a2) {
        return (uint64_t)v1;
    }
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    a1->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    v1 = (void *)a1->f0x1a8_64;
    a1->f0x160_32 = 0;
    v2 = a1->f0x1d4_32;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = ((char *)((void *)a1)) + 424;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = ((char *)((void *)a1)) + 424;
    *(uint8_t *)&local_40[40] = 255;
    v3 = a1->f0x1c0_64;
    *(uint64_u *)local_40 = v3;
    a1->f0x1c0_64 = (uint64_t)local_40;
    if (v1 != NULL) {
        do {
            v4 = *(uint64_u *)v1;
            v5 = *(uint64_u *)(((char *)(v1)) + 8);
            if (v4 == 0) {
                ((fn_t)v5)(v2, 8);
            } else {
                ((fn_t)v5)(v4, v2, 8);
            }
            v6 = *(uint8_t *)&local_40[40];
            if ((v6 & 1) == 0) {
                v1 = *(ptr_u *)&local_40[8];
                *(uint8_t *)&local_40[40] = v6 | 1;
            } else {
                v7 = ((struct s_1422310d0_33 *)(*(ptr_u *)&local_40[8]));
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&local_40[16];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v1 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_40[16] = v9;
                    v1 = *(ptr_u *)v9;
                } else {
                    v1 = (void *)v7->f0x10_64;
                }
                *(ptr_u *)&local_40[8] = v1;
            }
        } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
        v1 = (void *)a1->f0x1c0_64;
        v3 = *(uint64_u *)v1;
    }
    a1->f0x1c0_64 = v3;
    return (uint64_t)v1;
}

struct class_146191238 *class_146191238::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
