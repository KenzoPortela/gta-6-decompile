#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140487bd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/system/system_140608040.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/game/audio/audio_140635310.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/peds/peds_140c8a340.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0070.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdb20.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149170.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/scene/scene_1415a37d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2390.h"
#include "americas/src/sub_story/game/task/ai_141672c20.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"
#include "americas/src/sub_story/game/physics/physics_1416b09e0.h"
#include "americas/src/sub_story/game/physics/physics_1416b35a0.h"
#include "americas/src/sub_story/game/network/network_141852b30.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_141a568f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e790.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/audio/audio_142078220.h"
#include "americas/src/sub_story/game/audio/audio_142078270.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/renderer/renderer_1422efff0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdec0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/script/script_143b1ca00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/peds/peds_1454952f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8cc0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583da80.h"
#include "americas/src/sub_story/game/audio/audio_1458bb730.h"
#include "americas/src/sub_story/game/scene/scene_14591e700.h"
#include "americas/src/sub_story/game/animation/animation_145da0540.h"

void sub_143b1ac50(void)
{
    uint32_t v1, v8;
    uint64_t v2, v5, v6, v7, v10, v12;
    struct s_143b1ac50_32 *v3;
    struct s_141102d60_0 *v4, *v9;
    void *v11;

    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        *(uint64_u *)&g_149254a60 = 24;
        return;
    }
    v2 = (uint64_t)v1 * 2824 + (uint64_t)g_149254a68;
    v3 = (struct s_143b1ac50_32 *)g_149254a68;
    v4 = (struct s_141102d60_0 *)&g_149254b00;
    do {
        v5 = v3->f0xaf8_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v3 + 2471) & 0xfffffffffffffff0);
        }
        v6 = v3->f0x990_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v3 + 2111) & 0xfffffffffffffff0);
        }
        v7 = v3->f0x828_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v3 + 1943) & 0xfffffffffffffff0);
        }
        v8 = v3->f0x84_32;
        if (v8 == 0) goto continue_b13;
        v9 = v4;
        v10 = (uint64_t)v8 * 56;
        do {
            sub_141102d60(v9);
            *(uint32_u *)(((char *)((void *)v9)) - 12) = 0;
            v11 = ((char *)((void *)v9)) - 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)((void *)v9)) - 16) = 0;
            *(uint64_u *)v11 = 0;
            v9 = ((struct s_14075c920_0 *)(((char *)((void *)v9)) + 56));
            v10 = v10 - 56;
        } while (v10 != 0);
    continue_b13:
        v3->f0x80_64 = 32;
        v3->f0x54_64 = 32;
        v3->f0x2c_64 = 32;
        v3->f0x4_64 = 32;
        v3 = ((struct s_143b1ac50_32 *)(((char *)((void *)v3)) + 2824));
        v4 = ((struct s_14075c920_0 *)(((char *)((void *)v4)) + 2824));
    } while ((uint64_t)v3 != v2);
    *(uint64_u *)&g_149254a60 = 24;
    return;
}

int32_t sub_143b1ad70(void)
{
    return sub_144fefc30(&g_149265394);
}

void sub_143b1ad80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14928dc54 = 0;
    v1 = *(uint64_u *)&g_14928dc58;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_14928dc60 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14928dc50 = 300;
    *(uint64_u *)&g_14928dc58 = 0;
    return;
}

void sub_143b1add0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149f13f6c = 0;
    v1 = *(uint64_u *)&g_149f13f70;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149f13f78 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149f13f68 = 300;
    *(uint64_u *)&g_149f13f70 = 0;
    return;
}

void sub_143b1ae20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492653a4 = 0;
    v1 = *(uint64_u *)&g_1492653a8;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_1492653b0 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492653a0 = 300;
    *(uint64_u *)&g_1492653a8 = 0;
    return;
}

void sub_143b1ae70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149265d14 = 0;
    v1 = *(uint64_u *)&g_149265d18;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149265d20 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149265d10 = 300;
    *(uint64_u *)&g_149265d18 = 0;
    return;
}

void sub_143b1aec0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149266684 = 0;
    v1 = *(uint64_u *)&g_149266688;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149266690 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149266680 = 300;
    *(uint64_u *)&g_149266688 = 0;
    return;
}

void sub_143b1af10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149266ff4 = 0;
    v1 = *(uint64_u *)&g_149266ff8;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149267000 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149266ff0 = 300;
    *(uint64_u *)&g_149266ff8 = 0;
    return;
}

void sub_143b1af60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14926796c = 0;
    v1 = *(uint64_u *)&g_149267970;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149267978 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149267968 = 300;
    *(uint64_u *)&g_149267970 = 0;
    return;
}

void sub_143b1afb0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492682dc = 0;
    v1 = *(uint64_u *)&g_1492682e0;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_1492682e8 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492682d8 = 300;
    *(uint64_u *)&g_1492682e0 = 0;
    return;
}

void sub_143b1b000(void)
{
    struct s_1452d56f0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_1404dfad0_0 *)(*(ptr_u *)&g_149268c50));
    v2 = *(uint32_u *)&g_149268c4c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 1;
        do {
            sub_1452d56f0(v1);
            v1 = ((struct s_1404dfad0_0 *)(((char *)((void *)v1)) + 2));
            v3 = v3 - 2;
        } while (v3 != 0);
        v1 = ((struct s_1404dfad0_0 *)(*(ptr_u *)&g_149268c50));
    }
    *(uint32_u *)&g_149268c4c = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149268c48 = 0;
    *(uint64_u *)&g_149268c50 = 0;
    return;
}

int8_t sub_143b1b070(void)
{
    uint64_t v1;
    uint8_t local_10[8];

    do {
        v1 = sub_140cf0070(local_10);
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_149268c60 = 0;
    return v1;
}

void sub_143b1b0a0(void)
{
    uint64_t v1, v2, v3, v6, v18, v19, v20;
    void *v4, *v8, *v10, *v13, *v15;
    uint32_t v5, v9, v11, v12, v14, v16, v17;
    struct s_1450cb0e0_0 *v7;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_149df7a98)));
    v1 = *(uint64_u *)&g_149df7aa0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149df7aa0 = 0;
    if (*(uint16_u *)&g_149df7a92 != 0) {
        v2 = *(uint64_u *)&g_149df7a88;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_149df7a82 != 0) {
        v3 = *(uint64_u *)&g_149df7a78;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = *(ptr_u *)&g_149df7a50;
    v5 = *(uint32_u *)&g_149df7a4c;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v4);
            }
            *(uint64_u *)v4 = 0;
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
        v4 = *(ptr_u *)&g_149df7a50;
    }
    *(uint32_u *)&g_149df7a4c = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_149df7a48 = 0;
    *(uint64_u *)&g_149df7a50 = 0;
    v8 = *(ptr_u *)&g_149df7a40;
    v9 = *(uint32_u *)&g_149df7a3c;
    v10 = v8;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint32_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint32_u *)v10 = 0;
            *(uint32_u *)&g_149df7a3c = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 4;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    *(uint32_u *)&g_149df7a38 = 0;
    *(uint64_u *)&g_149df7a40 = 0;
    v13 = *(ptr_u *)&g_149df7a30;
    v14 = *(uint32_u *)&g_149df7a2c;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v15 = 0;
            *(uint32_u *)&g_149df7a2c = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 12;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    *(uint32_u *)&g_149df7a28 = 0;
    *(uint64_u *)&g_149df7a30 = 0;
    if (*(uint16_u *)&g_149df7a22 != 0) {
        v18 = *(uint64_u *)&g_149df7a18;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    *(uint32_u *)&g_149df7a04 = 0;
    v19 = *(uint64_u *)&g_149df7a08;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_149df7a00 = 0;
    *(uint64_u *)&g_149df7a08 = 0;
    *(uint32_u *)&g_149df79f4 = 0;
    v20 = *(uint64_u *)&g_149df79f8;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_149df79f0 = 0;
    *(uint64_u *)&g_149df79f8 = 0;
    return;
}

int32_t sub_143b1b290(void)
{
    return ((struct class_14652b638 *)((struct class_14652b638 *)&g_1492e1d48))->dtor();
}

void sub_143b1b2a0(void)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269dd8)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269dd8));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149269dd8);
    }
    *(uint64_u *)&g_149269dd8 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269dc0)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269dc0));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &g_149269dc0);
    }
    *(uint64_u *)&g_149269dc0 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269da8)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269da8));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &g_149269da8);
    }
    *(uint64_u *)&g_149269da8 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d90)));
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d90));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &g_149269d90);
    }
    *(uint64_u *)&g_149269d90 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d78)));
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d78));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &g_149269d78);
    }
    *(uint64_u *)&g_149269d78 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d60)));
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d60));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &g_149269d60);
    }
    *(uint64_u *)&g_149269d60 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d48)));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d48));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &g_149269d48);
    }
    *(uint64_u *)&g_149269d48 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d30)));
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d30));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &g_149269d30);
    }
    *(uint64_u *)&g_149269d30 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d18)));
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d18));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &g_149269d18);
    }
    *(uint64_u *)&g_149269d18 = 0;
    sub_14583daa0(((struct s_14583da80_0 *)(&g_149269d00)));
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149269d00));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &g_149269d00);
    }
    *(uint64_u *)&g_149269d00 = 0;
    return;
}

void sub_143b1b480(void)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;

    v1 = *(ptr_u *)&g_149e25710;
    v2 = *(uint32_u *)&g_149e2570c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                *(uint32_u *)&g_149e2570c = v5;
                v4 = v5;
            }
            v3 = ((char *)(v3)) + 16;
            if (v4 == 0) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149e25708 = 0;
    *(uint64_u *)&g_149e25710 = 0;
    v6 = *(ptr_u *)&g_149e25700;
    v7 = *(uint32_u *)&g_149e256fc;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = *(uint32_u *)&g_149e256fc - 1;
            *(uint32_u *)&g_149e256fc = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_149e256f8 = 0;
    *(uint64_u *)&g_149e25700 = 0;
    return;
}

void sub_143b1b540(void)
{
    sub_143b1baf0(((struct s_143b1baf0_0 *)(&g_14926a4b8))); return;
}

uint64_t sub_143b1b550(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_14926a630)));
}

void sub_143b1b560(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_14926a7f0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_14926a7d0))); return;
    }
    return;
}

struct class_14652b7c0 *sub_143b1b580(void)
{
    struct class_14652b7c0 *v1;

    v1 = (struct class_14652b7c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14652b7c0_vtbl *)((void *)&g_14652b7c0));
        v1->f0x8_32 = 0;
    }
    return v1;
}

int8_t class_14652b7c0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 189);
}

struct class_14659e650 *class_14652b7c0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0b218));
}

struct class_14652b790 *sub_143b1b5e0(void)
{
    struct class_14652b790 *v1;

    v1 = (struct class_14652b790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = ((struct class_14652b790_vtbl *)((void *)&g_14652b790));
        v1->f0x8_32 = 0;
        sub_1457d8cc0(((char *)((void *)v1)) + 12);
        v1->f0x1c_32 = 0;
    }
    return v1;
}

int8_t class_14652b790__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 114);
}

struct class_14659e650 *class_14652b790__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0b1c0));
}

struct class_14659e650 *sub_143b1b650(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0b0e0));
}

void *sub_143b1b660(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457d8cc0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143b1b690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0b000));
}

void *sub_143b1b6a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        sub_1415b23a0(v1);
    }
    return v1;
}

void sub_143b1b6d0(uint64_t a1, void *a2)
{
    ((struct class_14652a450 *)((struct class_14652a450 *)((uint64_t)a2 + 16)))->dtor(); return;
}

struct class_14659e650 *class_14652a438__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a5e0));
}

struct class_14659e650 *class_14652b658__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a820));
}

struct class_14659e650 *sub_143b1b700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0aab8));
}

struct s_143b1b710_16 *sub_143b1b710(void)
{
    struct s_143b1b710_16 *v1;

    v1 = (struct s_143b1b710_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
    }
    return v1;
}

void sub_143b1b760(uint64_t a1, struct s_143b1b760_1 *a2)
{
    uint16_t v1, v8;
    void *v2, *v5, *v9, *v12, *v13, *v15, *v17;
    uint64_t v3, v4, v6, v7, v10, v11, v14, v16, v18;

    v1 = a2->f0x42_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x38_64;
        v3 = (uint32_t)v1 << 7;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(ptr_u *)(((char *)(v5)) + 16) = (void *)&g_14652b658;
            if (*(uint16_u *)(((char *)(v5)) + 106) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 96);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 128;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2->f0x2a_16 != 0) {
        v7 = a2->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a2->f0x12_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = (uint64_t)v8 * 144;
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        *(ptr_u *)(((char *)(v12)) + 16) = (void *)&g_14652a438;
        *(uint32_u *)(((char *)(v12)) + 124) = 0;
        v13 = ((char *)(v12)) + 128;
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint32_u *)(((char *)(v12)) + 120) = 0;
        *(uint64_u *)v13 = 0;
        *(uint32_u *)(((char *)(v12)) + 92) = 0;
        v15 = ((char *)(v12)) + 96;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)(((char *)(v12)) + 88) = 0;
        *(uint64_u *)v15 = 0;
        *(uint32_u *)(((char *)(v12)) + 76) = 0;
        v17 = ((char *)(v12)) + 80;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint32_u *)(((char *)(v12)) + 72) = 0;
        *(uint64_u *)v17 = 0;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    return;
}

struct class_14652b658 *sub_143b1b890(void)
{
    struct class_14652b658 *v1;

    v1 = (struct class_14652b658 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14652a428 *)((struct class_14652a428 *)v1))->ctor();
        v1->vt = ((struct class_14652b658_vtbl *)((void *)&g_14652b658));
        v1->f0x30_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->f0x48_8 = 1;
        v1->f0x60_32 = 0;
    }
    return v1;
}

struct class_14659e650 *class_14652a428__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a2c0));
}

struct class_14652b778 *sub_143b1b900(void)
{
    struct class_14652b778 *v1;

    v1 = (struct class_14652b778 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14652a428 *)((struct class_14652a428 *)v1))->ctor();
        v1->vt = ((struct class_14652b778_vtbl *)((void *)&g_14652b778));
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
    }
    return v1;
}

struct class_14659e650 *class_14652b778__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a680));
}

struct class_14652a438 *sub_143b1b950(void)
{
    struct class_14652a438 *v1;

    v1 = (struct class_14652a438 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_14652a438 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *sub_143b1b980(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a340));
}

struct class_14652a428 *sub_143b1b990(void)
{
    struct class_14652a428 *v1;

    v1 = (struct class_14652a428 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14652a428 *)(v1))->ctor();
    }
    return v1;
}

void sub_143b1b9c0(uint64_t a1, struct class_14652a428 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14652a428 *)(a2))->ctor(); return;
}

int8_t sub_143b1b9d0(struct s_143b1b9d0_0 *a1, struct s_143b1b9d0_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 1)) {
        if (a1->f0x14_32 == a2->f0x8_32) {
            sub_143b1ba10(((struct class_146529898 *)(a1)), a2->f0x0_64);
            a2->f0xc_8 = 1;
            v1 = 0;
        }
    }
    return v1;
}

void sub_143b1ba10(struct s_143b1ba10_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    if (a2 + 1 < 2) {
        return;
    }
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x38_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x3c_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x40_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x40_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x40_64 = (uint64_t)v1;
        a1->f0x38_32 = v6;
        v5 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = (uint32_t)v5 + 1;
    *(uint64_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    return;
}

void sub_143b1baf0(struct s_143b1baf0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v11, v12, v14, v15, v16, v17, v20, v24, v25, v27, v30, v35, v36, v37,
        v39, v40, v41, v42, v44, v45, v46, v47, v48, v50, v51, v52;
    uint16_t v2, v9, v18, v22, v28, v38, v43, v49;
    void *v3, *v6, *v10, *v13, *v23, *v26, *v32;
    struct s_143b1baf0_32 *v19, *v21;
    struct s_143b1baf0_33 *v29, *v31;
    uint32_t v33;
    struct class_14652a450 *v34;

    if (a1->f0x15a_16 != 0) {
        v1 = a1->f0x150_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x12a_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x120_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 34) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v6)) + 24);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 40;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a1->f0x112_16 != 0) {
        v8 = a1->f0x108_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = a1->f0xfa_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0xf0_64;
        v11 = (uint64_t)((uint32_t)v9 << 4) * 3;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            if (*(uint16_u *)(((char *)(v13)) + 42) != 0) {
                v14 = *(uint64_u *)(((char *)(v13)) + 32);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            if (*(uint16_u *)(((char *)(v13)) + 26) == 0) goto continue_b22;
            v15 = *(uint64_u *)(((char *)(v13)) + 16);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b22:
            v12 = v12 + 48;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    if (a1->f0xe2_16 != 0) {
        v16 = a1->f0xd8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0xca_16 != 0) {
        v17 = a1->f0xc0_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v18 = a1->f0xb2_16;
    if (v18 != 0) {
        v19 = (struct s_143b1baf0_32 *)a1->f0xa8_64;
        v20 = ((uint32_t)v18 << 5) + (uint64_t)v19;
        v21 = v19;
        do {
            v22 = v21->f0x1a_16;
            if (v22 == 0) goto continue_b41;
            v23 = (void *)v21->f0x10_64;
            v24 = (uint64_t)((uint32_t)v22 << 3) * 3;
            v25 = 0;
            do {
                v26 = ((char *)(v23)) + v25;
                if (*(uint16_u *)(((char *)(v26)) + 18) == 0) goto continue_b38;
                v27 = *(uint64_u *)(((char *)(v26)) + 8);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            continue_b38:
                v25 = v25 + 24;
            } while (v24 != v25);
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
        continue_b41:
            v21 = ((struct s_141956d60_34 *)(((char *)((void *)v21)) + 32));
        } while ((uint64_t)v21 != v20);
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    v28 = a1->f0x9a_16;
    if (v28 != 0) {
        v29 = (struct s_143b1baf0_33 *)a1->f0x90_64;
        v30 = (uint64_t)v28 * 56 + (uint64_t)v29;
        v31 = v29;
        do {
            v32 = (void *)v31->f0x30_64;
            v33 = v31->f0x2c_32;
            if (v33 != 0) {
                v34 = ((struct class_14652a450 *)(((char *)(v32)) + 16));
                v35 = (uint64_t)v33 * 240;
                do {
                    ((struct class_14652a450 *)(v34))->dtor();
                    v34 = ((struct class_14652a450 *)(((char *)((void *)v34)) + 240));
                    v35 = v35 - 240;
                } while (v35 != 0);
                v32 = (void *)v31->f0x30_64;
            }
            v31->f0x2c_32 = 0;
            if (v32 != NULL) {
                sub_144d9c130(((uint64_t)(v32)));
            }
            v31->f0x28_32 = 0;
            v31->f0x30_64 = 0;
            v31->f0x1c_32 = 0;
            v36 = v31->f0x20_64;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            v31->f0x18_32 = 0;
            v31->f0x20_64 = 0;
            v31->f0xc_32 = 0;
            v37 = v31->f0x10_64;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            v31->f0x8_32 = 0;
            v31->f0x10_64 = 0;
            v31 = ((struct s_1423cdec0_32 *)(((char *)((void *)v31)) + 56));
        } while ((uint64_t)v31 != v30);
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
    v38 = a1->f0x82_16;
    if (v38 != 0) {
        v39 = a1->f0x78_64;
        v40 = (uint64_t)((uint32_t)v38 << 3) * 0xfffffffffffffff7;
        v41 = 8;
        for (;;) {
            ((struct class_1465298c0 *)((struct class_1465298c0 *)(v39 + v41)))->dtor();
            if (v40 + v41 != -64) {
                v41 = v41 + 72;
            } else {
                break;
            }
        }
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v42 = a1->f0x60_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    v43 = a1->f0x52_16;
    if (v43 != 0) {
        v44 = a1->f0x48_64;
        v45 = (uint64_t)((uint32_t)v43 << 3) * 0xfffffffffffffff7;
        v46 = 8;
        for (;;) {
            ((struct class_1465298b0 *)((struct class_1465298b0 *)(v44 + v46)))->dtor();
            if (v45 + v46 != -64) {
                v46 = v46 + 72;
            } else {
                break;
            }
        }
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v47 = a1->f0x30_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (a1->f0x22_16 != 0) {
        v48 = a1->f0x18_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    v49 = a1->f0xa_16;
    if (v49 == 0) {
        return;
    }
    v50 = a1->f0x0_64;
    v51 = (uint64_t)v49 * 168;
    v52 = 0;
    do {
        sub_143b1bf80(((struct s_143b1bf80_0 *)(v50 + v52)));
        v52 = v52 + 168;
    } while (v51 != v52);
    if (v50 != 0) {
        sub_144d9c130(v50); return;
    }
    return;
}

void class_1465298c0::dtor()
{
    struct s_143b1be90_32 *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_1465298c0_vtbl *)((void *)&g_1465298c0));
    v1 = (struct s_143b1be90_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x22_16 != 0) {
            v2 = v1->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        if (v1->f0x12_16 != 0) {
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v4 = this->f0x20_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 4);
    }
    if (this->f0x32_16 != 0) {
        v5 = this->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void class_1465298b0::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465298b0_vtbl *)((void *)&g_1465298b0));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    v2 = this->f0x28_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = this->f0x30_64;
    if (v3 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32); return;
}

uint64_t sub_143b1bf80(struct s_143b1bf80_0 *a1)
{
    struct s_143b1bf80_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13;
    uint16_t v4, v8;

    v1 = (struct s_143b1bf80_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x62_16 != 0) {
            v2 = v1->f0x58_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    if (a1->f0x92_16 != 0) {
        v3 = a1->f0x88_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a1->f0x7a_16;
    if (v4 != 0) {
        v5 = a1->f0x70_64;
        v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v7 = 0;
        do {
            sub_143b1c0a0(((struct s_143b1c0a0_0 *)(v5 + v7)));
            v7 = v7 + 48;
        } while (v6 != v7);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v8 = a1->f0x6a_16;
    if (v8 != 0) {
        v9 = a1->f0x60_64;
        v10 = (uint64_t)v8 * 0xffffffffffffff90;
        v11 = 16;
        for (;;) {
            sub_143b1c110(((struct s_143b1c110_0 *)(v9 + v11)));
            if (v10 + v11 != -96) {
                v11 = v11 + 112;
            } else {
                break;
            }
        }
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    a1->f0x34_32 = 0;
    v12 = a1->f0x38_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    if (a1->f0x2a_16 != 0) {
        v13 = a1->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 8)));
}

void sub_143b1c0a0(struct s_143b1c0a0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143b1c0a0_32 *v2;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_143b1c0a0_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        if (a1->f0x12_16 != 0) {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    if (v2->f0x32_16 != 0) {
        v4 = v2->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    if (a1->f0x12_16 != 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_143b1c110(struct s_143b1c110_0 *a1)
{
    struct s_143b1c110_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_143b1c110_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->f0x64_32 = 0;
        v2 = v1->f0x68_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x4c_32 = 0;
        v3 = v1->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x2c_32 = 0;
        v4 = v1->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x14_32 = 0;
        v5 = v1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    a1->f0x3c_32 = 0;
    v6 = a1->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    return;
}

struct class_1465298b0 *class_1465298b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_1465298b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c06cf8));
}

struct class_1465298c0 *class_1465298c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_1465298c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c071e0));
}

struct class_14659e650 *sub_143b1c250(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a000));
}

void sub_143b1c260(uint64_t a1, struct s_143b1c260_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = a2->f0xa_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint64_t)v7 * 80;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (*(uint16_u *)(((char *)(v11)) + 66) == 0) goto continue_b13;
        v12 = *(uint64_u *)(((char *)(v11)) + 56);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b13:
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

struct class_14659e650 *sub_143b1c310(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c09e48));
}

struct s_143b1c380_0 *sub_143b1c320(void)
{
    struct s_143b1c380_0 *v1;

    v1 = (struct s_143b1c380_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_143b1c380(v1);
    }
    return v1;
}

void sub_143b1c350(uint64_t a1, struct s_143b1c380_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b1c380(a2); return;
}

void sub_143b1c360(uint64_t a1, struct s_143b1c360_1 *a2)
{
    uint64_t v1;

    if (a2->f0x42_16 != 0) {
        v1 = a2->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct s_143b1c380_0 *sub_143b1c380(struct s_143b1c380_0 *a1)
{
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 20) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145da0540_0 *sub_143b1c3b0(void)
{
    struct s_145da0540_0 *v1;

    v1 = (struct s_145da0540_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145da0540(v1);
    }
    return v1;
}

void sub_143b1c3e0(uint64_t a1, struct s_145da0540_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145da0540(a2); return;
    }
    return;
}

void sub_143b1c3f0(uint64_t a1, struct s_143b1baf0_0 *a2)
{
    sub_143b1baf0(a2); return;
}

struct class_14659e650 *sub_143b1c400(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c090d8));
}

struct s_143b1c410_16 *sub_143b1c410(void)
{
    struct s_143b1c410_16 *v1;

    v1 = (struct s_143b1c410_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x0_32 = 0;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    return v1;
}

struct class_14659e650 *sub_143b1c490(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08fa0));
}

struct s_14582b190_0 *sub_143b1c4a0(void)
{
    struct s_14582b190_0 *v1;

    v1 = (struct s_14582b190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14582b190(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143b1c4d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08eb0));
}

struct class_14659e650 *sub_143b1c4e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08e58));
}

struct s_143b1c4f0_16 *sub_143b1c4f0(void)
{
    struct s_143b1c4f0_16 *v1;

    v1 = (struct s_143b1c4f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x0_32 = 0;
        sub_1457d8cc0(((char *)((void *)v1)) + 4);
        v1->f0x14_32 = 0;
    }
    return v1;
}

void sub_143b1c530(uint64_t a1, struct s_143b1c530_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->f0x0_32 = 0;
        sub_1457d8cc0(((char *)((void *)a2)) + 4);
        a2->f0x14_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_143b1c560(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08d80));
}

struct class_14659e650 *sub_143b1c570(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08d30));
}

struct class_14659e650 *sub_143b1c580(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08cb8));
}

struct s_141852b40_0 *sub_143b1c590(void)
{
    struct s_141852b40_0 *v1;

    v1 = (struct s_141852b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        sub_141852b40(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143b1c5c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08a80));
}

struct s_1458bb740_0 *sub_143b1c5d0(void)
{
    struct s_1458bb740_0 *v1;

    v1 = (struct s_1458bb740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458bb740(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143b1c600(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c088e8));
}

struct s_1416b09f0_0 *sub_143b1c610(void)
{
    struct s_1416b09f0_0 *v1;

    v1 = (struct s_1416b09f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_1416b09f0(v1);
    }
    return v1;
}

uint64_t sub_143b1c640(uint64_t a1, struct s_143b1bf80_0 *a2)
{
    return sub_143b1bf80(a2);
}

struct class_14659e650 *sub_143b1c650(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c083f8));
}

struct s_1416b35b0_0 *sub_143b1c660(void)
{
    struct s_1416b35b0_0 *v1;

    v1 = (struct s_1416b35b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1416b35b0(v1);
    }
    return v1;
}

void sub_143b1c690(uint64_t a1, struct s_143b1c0a0_0 *a2)
{
    sub_143b1c0a0(a2); return;
}

struct class_14659e650 *sub_143b1c6a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c08228));
}

void sub_143b1c6b0(uint64_t a1, struct s_14591e730_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14591e730(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143b1c6c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c07ea0));
}

struct class_14659e650 *sub_143b1c6d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c07e08));
}

struct class_14659e650 *sub_143b1c6e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c07ce0));
}

void sub_143b1c6f0(uint64_t a1, struct s_141672c50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141672c50(a2); return;
}

struct class_14659e650 *sub_143b1c700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c07a80));
}

struct s_1410bdb30_0 *sub_143b1c710(void)
{
    struct s_1410bdb30_0 *v1;

    v1 = (struct s_1410bdb30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1410bdb30(v1);
    }
    return v1;
}

void sub_143b1c740(uint64_t a1, struct s_143b1c110_0 *a2)
{
    sub_143b1c110(a2); return;
}
