#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/network/network_140e78a50.h"
#include "americas/src/sub_story/game/network/network_140e78b30.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/task/ai_1419f1a00.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82360.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95070.h"
#include "americas/src/sub_story/game/audio/audio_141dd7af0.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/animation/animation_1420b6c70.h"
#include "americas/src/sub_story/game/animation/animation_1420b6ec0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d3900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a7b0.h"
#include "americas/src/sub_story/game/network/network_14571d500.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14587c970.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/network/network_1459150c0.h"
#include "americas/src/sub_story/game/network/network_14594a280.h"
#include "americas/src/sub_story/game/network/network_145a57b60.h"
#include "americas/src/sub_story/game/network/network_145df01c0.h"
#include "americas/src/sub_story/game/network/network_145df0390.h"
#include "americas/src/sub_story/game/network/network_145f04fc0.h"

uint64_t sub_1441d06e0(void)
{
    *(ptr_u *)&g_149a36c58 = (void *)&g_1465b5990;
    sub_145df01c0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_14003d350_38 *)(&g_149a36c58)))));
}

uint64_t sub_1441d0720(void)
{
    *(ptr_u *)&g_149a36c90 = (void *)&g_1465b5990;
    sub_145df01c0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_14003d350_38 *)(&g_149a36c90)))));
}

uint64_t sub_1441d0760(void)
{
    *(ptr_u *)&g_149a36cc8 = (void *)&g_1465b5990;
    sub_145df01c0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_14003d350_38 *)(&g_149a36cc8)))));
}

uint64_t sub_1441d07a0(void)
{
    sub_1403013f0(((struct s_1403013f0_0 *)(&g_149a3ac60)));
    sub_1403013f0(((struct s_1403013f0_0 *)(&g_149a38cc0)));
    return sub_1403013f0(((struct s_1403013f0_0 *)(&g_149a36d20)));
}

uint64_t sub_1441d07e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3cc00))->dtor();
}

uint64_t sub_1441d07f0(void)
{
    *(ptr_u *)&g_149a3cc38 = (void *)&g_1465b59a0;
    if (*(uint8_t *)&g_149a3cc68 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a3cc38)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a3cc38)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
        *(uint64_u *)&g_149a3cc60 = 0;
        *(uint8_t *)&g_149a3cc68 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a3cc90)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a3cc70)));
    *(ptr_u *)&g_149a3cc38 = (void *)&g_1461ae0e0;
    return (uint64_t)&g_1461ae0e0;
}

uint64_t sub_1441d0880(void)
{
    uint64_t v1;
    struct s_1441d0880_32 *v2, *v3;

    v1 = *(uint64_u *)&g_149a3d110;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1441d0880_32 *)(*(ptr_u *)&g_149a3d100));
    do {
        if (v2 != NULL) {
            v3 = (struct s_1441d0880_32 *)v2->f0x10_64;
            *(ptr_u *)&g_149a3d100 = v3;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a3d108 : (uint64_t)v3 + 24) = 0;
            *(uint64_u *)&g_149a3d110 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

void *sub_1441d08e0(void)
{
    void *v1, *v2, *v4, *v6, *v9;
    uint64_t v3, v8;
    struct s_1441d08e0_32 *v5, *v7;

    v1 = (void *)&g_149a3fa20;
    for (;;) {
        v2 = ((char *)(v1)) - 16;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) goto continue_1441d0941;
        v4 = ((char *)(v1)) - 32;
        v5 = ((struct s_140001830_35 *)(*(ptr_u *)v4));
        if (v5 == NULL) {
            for (;;) {
            }
        }
        v6 = ((char *)(v1)) - 24;
        for (;;) {
            if (v5 == NULL) continue;
            *(uint64_u *)v4 = v5->f0x10_64;
            v5->f0x10_64 = 0;
            v7 = ((struct s_140001830_35 *)(*(ptr_u *)v4));
            v8 = v3 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)v6 : (uint64_t)v7 + 24) = 0;
            if (v3 == 1) break;
            v5 = ((struct s_140001830_35 *)(*(ptr_u *)v4));
            v3 = v8;
        }
        *(uint64_u *)v2 = v8;
    continue_1441d0941:
        v9 = ((char *)(v1)) - 328;
        if ((uint64_t)v1 != 0x149a3d268) {
            v1 = v9;
        } else {
            break;
        }
    }
    return v9;
}

uint64_t sub_1441d0950(void)
{
    *(ptr_u *)&g_149a3fa20 = (void *)&g_1465b59f8;
    sub_145df0230();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62538)), ((struct s_14003d350_38 *)(&g_149a3fa20)))));
}

uint64_t sub_1441d0990(void)
{
    *(ptr_u *)&g_149a3fa58 = (void *)&g_1465b59f8;
    sub_145df0230();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62538)), ((struct s_14003d350_38 *)(&g_149a3fa58)))));
}

uint64_t sub_1441d09d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fa98))->dtor();
}

uint64_t sub_1441d09e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fad0))->dtor();
}

uint64_t sub_1441d09f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fb08))->dtor();
}

uint64_t sub_1441d0a00(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fb40))->dtor();
}

uint128_t sub_1441d0a10(void)
{
    uint64_t v1;
    uint128_t v2;

    v1 = 9172;
    do {
        v2 = sub_141973e10(((char *)((void *)&g_149a3fbf8)) + v1);
        v1 = v1 - 64;
    } while (v1 != 980);
    return v2;
}

uint64_t sub_1441d0a40(void)
{
    *(ptr_u *)&g_149a42140 = (void *)&g_14654d810;
    if (*(uint8_t *)&g_149a42170 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a42140)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a42140)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a42148)));
        *(uint64_u *)&g_149a42168 = 0;
        *(uint8_t *)&g_149a42170 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a42198)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a42178)));
    *(ptr_u *)&g_149a42140 = (void *)&g_1461ae0e0;
    return (uint64_t)&g_1461ae0e0;
}

uint64_t sub_1441d0ad0(void)
{
    return sub_1441d39a0(((struct s_1414716f0_0 *)(&g_149a42218)));
}

uint64_t sub_1441d0ae0(void)
{
    return sub_1441d3900();
}

uint64_t sub_1441d0af0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42800))->dtor();
}

uint64_t sub_1441d0b00(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42838))->dtor();
}

uint64_t sub_1441d0b10(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42870))->dtor();
}

void sub_1441d0b20(void)
{
    struct s_1441d0b20_32 *v1, *v2;
    bool v3;
    struct s_1441d0b20_33 *v4;
    struct s_1441d0b20_36 *v5;
    struct s_1441d0b20_37 *v6;
    struct s_1441d0b20_34 *v7;

    v1 = ((struct s_1441d0b20_32 *)(*(ptr_u *)&g_149a42910));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1441d0b20_32 *)atomic_cas64((uint64_t)&g_149a42910, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1441d0b20_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_149a428f0 && v4->f0x18_64 != (uint64_t)&g_149a428f0) {
            v4->f0x8_64 = *(uint64_u *)&g_149a42900;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1441d0b20_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_149a428f0), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_149a42900;
        *(uint64_u *)&g_149a42900 = 0;
        v5 = (struct s_1441d0b20_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_149a428f0) {
        *(uint64_u *)&g_149a42908 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_149a42908;
        v6 = (struct s_1441d0b20_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149a42900));
        *(ptr_u *)(*(uint64_u *)&g_149a42908 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_149a42908;
        *(uint128_u *)&g_149a42900 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_1441d0c10(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42920))->dtor();
}

uint64_t sub_1441d0c20(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42958))->dtor();
}

uint64_t sub_1441d0c30(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42990))->dtor();
}

uint64_t sub_1441d0c40(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a429c8))->dtor();
}

void sub_1441d0c50(void)
{
    struct s_1441d0c50_32 *v1, *v2;
    bool v3;
    struct s_1441d0c50_33 *v4;
    struct s_1441d0c50_36 *v5;
    struct s_1441d0c50_37 *v6;
    struct s_1441d0c50_34 *v7;

    v1 = ((struct s_1441d0c50_32 *)(*(ptr_u *)&g_149a42ae8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1441d0c50_32 *)atomic_cas64((uint64_t)&g_149a42ae8, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1441d0c50_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_149a42ac8 && v4->f0x18_64 != (uint64_t)&g_149a42ac8) {
            v4->f0x8_64 = *(uint64_u *)&g_149a42ad8;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1441d0c50_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_149a42ac8), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_149a42ad8;
        *(uint64_u *)&g_149a42ad8 = 0;
        v5 = (struct s_1441d0c50_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_149a42ac8) {
        *(uint64_u *)&g_149a42ae0 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_149a42ae0;
        v6 = (struct s_1441d0c50_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149a42ad8));
        *(ptr_u *)(*(uint64_u *)&g_149a42ae0 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_149a42ae0;
        *(uint128_u *)&g_149a42ad8 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_1441d0d40(void)
{
    uint64_t v1, v4;
    struct s_1441d0d40_32 *v2;
    void *v3;
    struct s_1441d0d40_33 *v5, *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42af0)));
    if (*(uint8_t *)&g_149a42fd8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a42af0)));
        v1 = *(uint64_u *)&g_149a42b28;
        while (v1 != 0) {
            v2 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_149a42b18));
            if (v2 != NULL) {
                v3 = (void *)v2->f0x70_64;
                *(ptr_u *)&g_149a42b18 = v3;
                v2->f0x70_64 = 0;
                *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a42b20 : (uint64_t)v3 + 120) = 0;
                *(uint64_u *)&g_149a42b28 = v1 - 1;
            }
            sub_14220ec10(((struct s_140004b40_0 *)(&g_149a42af0)), ((struct s_14220ec10_1 *)(v2)));
            v1 = *(uint64_u *)&g_149a42b28;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42af0)));
        *(uint64_u *)&g_149a42b10 = 0;
        *(uint8_t *)&g_149a42fd8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42af0)));
    v4 = *(uint64_u *)&g_149a42b28;
    if (v4 == 0) {
        return v4;
    }
    v5 = ((struct s_1441d0d40_33 *)(*(ptr_u *)&g_149a42b18));
    do {
        if (v5 != NULL) {
            v6 = (struct s_1441d0d40_33 *)v5->f0x70_64;
            *(ptr_u *)&g_149a42b18 = v6;
            v5->f0x70_64 = 0;
            v4 = v4 - 1;
            *(uint64_u *)(v6 == NULL ? (uint64_t)&g_149a42b20 : (uint64_t)v6 + 120) = 0;
            *(uint64_u *)&g_149a42b28 = v4;
            v5 = v6;
        }
    } while (v4 != 0);
    return v4;
}

uint64_t sub_1441d0e60(void)
{
    uint64_t v1, v4;
    struct s_1441d0e60_32 *v2;
    void *v3;
    struct s_1441d0e60_33 *v5, *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a42fe0)));
    if (*(uint8_t *)&g_149a434c8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a42fe0)));
        v1 = *(uint64_u *)&g_149a43018;
        while (v1 != 0) {
            v2 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_149a43008));
            if (v2 != NULL) {
                v3 = (void *)v2->f0x70_64;
                *(ptr_u *)&g_149a43008 = v3;
                v2->f0x70_64 = 0;
                *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a43010 : (uint64_t)v3 + 120) = 0;
                *(uint64_u *)&g_149a43018 = v1 - 1;
            }
            sub_14220ec10(((struct s_140004b40_0 *)(&g_149a42fe0)), ((struct s_14220ec10_1 *)(v2)));
            v1 = *(uint64_u *)&g_149a43018;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42fe0)));
        *(uint64_u *)&g_149a43000 = 0;
        *(uint8_t *)&g_149a434c8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42fe0)));
    v4 = *(uint64_u *)&g_149a43018;
    if (v4 == 0) {
        return v4;
    }
    v5 = ((struct s_1441d0e60_33 *)(*(ptr_u *)&g_149a43008));
    do {
        if (v5 != NULL) {
            v6 = (struct s_1441d0e60_33 *)v5->f0x70_64;
            *(ptr_u *)&g_149a43008 = v6;
            v5->f0x70_64 = 0;
            v4 = v4 - 1;
            *(uint64_u *)(v6 == NULL ? (uint64_t)&g_149a43010 : (uint64_t)v6 + 120) = 0;
            *(uint64_u *)&g_149a43018 = v4;
            v5 = v6;
        }
    } while (v4 != 0);
    return v4;
}

void sub_1441d0f80(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_149a4353c != 0) {
        *(uint32_u *)&g_149a4353c = 0;
    }
    *(uint64_u *)&g_149a43540 = 0;
    sub_145895be0(*(uint64_u *)&g_149a43548);
    *(uint32_u *)&g_149a43538 = 0;
    *(uint64_u *)&g_149a43548 = 0;
    if (*(uint32_u *)&g_149a43524 != 0) {
        *(uint32_u *)&g_149a43524 = 0;
    }
    *(uint64_u *)&g_149a43528 = 0;
    sub_145895be0(*(uint64_u *)&g_149a43530);
    *(uint32_u *)&g_149a43520 = 0;
    *(uint64_u *)&g_149a43530 = 0;
    if (*(uint16_u *)&g_149a4351a != 0) {
        v1 = *(uint64_u *)&g_149a43510;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1441d1020(void)
{
    sub_142216d90(((struct s_142216d90_0 *)(&g_149a435f8)));
    sub_142216d90(((struct s_142216d90_0 *)(&g_149a435c0)));
    sub_142216d90(((struct s_142216d90_0 *)(&g_149a43588)));
    sub_142216d90(((struct s_142216d90_0 *)(&g_149a43550))); return;
}

uint64_t sub_1441d1060(void)
{
    return sub_142216ee0(((struct s_142216c10_0 *)(&g_149a43630)));
}

uint64_t sub_1441d1070(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a437c0))->dtor();
}

uint128_t sub_1441d1080(void)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    struct s_1441d1080_32 *v4, *v6;
    struct s_1441d1080_33 *v5;

    v1 = *(uint32_u *)&g_149a43820;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1441d1080_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a43818 + (v2 << 3))));
            v5 = ((struct s_1441d1080_33 *)(*(ptr_u *)&g_149a43830));
            if (((v5 == NULL) | (v4 == NULL)) != 0) goto continue_b8;
            for (;;) {
                v6 = (struct s_1441d1080_32 *)v4->f0x10_64;
                if (v5 != NULL) {
                    v4->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v4;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v4 = v6;
                v5 = ((struct s_1441d1080_33 *)(*(ptr_u *)&g_149a43830));
            }
            v3 = *(uint32_u *)&g_149a43820;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_149a43818;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_149a43818 = 0;
    *(uint32_u *)&g_149a43828 = 0;
    *(uint32_u *)&g_149a43820 = 0;
    v8 = *(uint64_u *)&g_149a43810;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_149a43814 = 0;
    *(uint128_u *)&g_149a43804 = 0;
    return 0;
}

uint64_t sub_1441d1150(void)
{
    *(ptr_u *)&g_149a43890 = (void *)&g_1465b5a28;
    sub_145df02a0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_14003d350_38 *)(&g_149a43890)))));
}

uint64_t sub_1441d1190(void)
{
    *(ptr_u *)&g_149a438c8 = (void *)&g_1465b5a28;
    sub_145df02a0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_14003d350_38 *)(&g_149a438c8)))));
}

uint64_t sub_1441d11d0(void)
{
    *(ptr_u *)&g_149a43900 = (void *)&g_1465b5a28;
    sub_145df02a0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_14003d350_38 *)(&g_149a43900)))));
}

uint64_t sub_1441d1210(void)
{
    *(ptr_u *)&g_149a43938 = (void *)&g_1465b5a28;
    sub_145df02a0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_14003d350_38 *)(&g_149a43938)))));
}

uint64_t sub_1441d1250(void)
{
    uint64_t v1;
    struct s_1441d1250_32 *v2, *v3;

    v1 = *(uint64_u *)&g_149a43990;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1441d1250_32 *)(*(ptr_u *)&g_149a43980));
    do {
        if (v2 != NULL) {
            v3 = (struct s_1441d1250_32 *)v2->f0x10_64;
            *(ptr_u *)&g_149a43980 = v3;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a43988 : (uint64_t)v3 + 24) = 0;
            *(uint64_u *)&g_149a43990 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_1441d12b0(void)
{
    *(ptr_u *)&g_149a439d0 = (void *)&g_14654d810;
    if (*(uint8_t *)&g_149a43a00 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a439d0)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a439d0)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a439d8)));
        *(uint64_u *)&g_149a439f8 = 0;
        *(uint8_t *)&g_149a43a00 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a439d8)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a43a28)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a43a08)));
    *(ptr_u *)&g_149a439d0 = (void *)&g_1461ae0e0;
    return (uint64_t)&g_1461ae0e0;
}

uint128_t sub_1441d1340(void)
{
    return sub_141973e10(&g_149a421d8);
}

uint64_t sub_1441d1350(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a43a80))->dtor();
}

uint64_t sub_1441d1360(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a43ab8))->dtor();
}

uint64_t sub_1441d1370(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a43b00))->dtor();
}

uint64_t sub_1441d1380(void)
{
    return sub_1441d3570();
}

uint64_t sub_1441d1390(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a46dd0))->dtor();
}

uint64_t sub_1441d13a0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48048))->dtor();
}

uint128_t sub_1441d13b0(void)
{
    return sub_141973e10(&g_149a480b0);
}

uint64_t sub_1441d13c0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48118))->dtor();
}

uint64_t sub_1441d13d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48150))->dtor();
}

uint64_t sub_1441d13e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48188))->dtor();
}

uint64_t sub_1441d13f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a481c0))->dtor();
}

uint64_t sub_1441d1400(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a481f8))->dtor();
}

uint64_t sub_1441d1410(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48230))->dtor();
}

uint64_t sub_1441d1420(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48268))->dtor();
}

uint64_t sub_1441d1430(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a482a0))->dtor();
}

uint64_t sub_1441d1440(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a482d8))->dtor();
}

uint64_t sub_1441d1450(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48310))->dtor();
}

uint64_t sub_1441d1460(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48348))->dtor();
}

uint64_t sub_1441d1470(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48380))->dtor();
}

void sub_1441d1480(void)
{
    uint64_t v1, v2, v3, v4;

    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a484c8)));
    if (*(uint16_u *)&g_149a4850a != 0) {
        v1 = *(uint64_u *)&g_149a48500;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a48470)));
    if (*(uint16_u *)&g_149a484b2 != 0) {
        v2 = *(uint64_u *)&g_149a484a8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a48418)));
    if (*(uint16_u *)&g_149a4845a != 0) {
        v3 = *(uint64_u *)&g_149a48450;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_145a57b60(((struct s_1441ed340_32 *)(&g_149a483c0)));
    if (*(uint16_u *)&g_149a48402 != 0) {
        v4 = *(uint64_u *)&g_149a483f8;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

uint64_t sub_1441d1530(void)
{
    uint64_t v1;
    struct s_1441d1530_32 *v2, *v3;

    v1 = *(uint64_u *)&g_149a48530;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1441d1530_32 *)(*(ptr_u *)&g_149a48520));
    do {
        if (v2 != NULL) {
            v3 = (struct s_1441d1530_32 *)v2->f0x48_64;
            *(ptr_u *)&g_149a48520 = v3;
            v2->f0x48_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a48528 : (uint64_t)v3 + 80) = 0;
            *(uint64_u *)&g_149a48530 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_1441d1590(void)
{
    uint64_t v1;
    struct s_1441d1590_32 *v2, *v3;

    v1 = *(uint64_u *)&g_149a48548;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1441d1590_32 *)(*(ptr_u *)&g_149a48538));
    do {
        if (v2 != NULL) {
            v3 = (struct s_1441d1590_32 *)v2->f0x48_64;
            *(ptr_u *)&g_149a48538 = v3;
            v2->f0x48_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a48540 : (uint64_t)v3 + 80) = 0;
            *(uint64_u *)&g_149a48548 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint128_t sub_1441d15f0(void)
{
    uint64_t v1;
    uint128_t v2;

    v1 = 9172;
    do {
        v2 = sub_141973e10(((char *)((void *)&g_149a485e0)) + v1);
        v1 = v1 - 64;
    } while (v1 != 980);
    return v2;
}

void sub_1441d1620(void)
{
    sub_1441d34a0(); return;
}

uint64_t sub_1441d1630(void)
{
    return ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)&g_149a4bf80))->dtor();
}

uint128_t sub_1441d1640(void)
{
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c0a4)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c058)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c030)));
    return sub_141973e10(&g_149a4bfe8);
}

uint128_t sub_1441d1680(void)
{
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c19c)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c150)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c128)));
    return sub_141973e10(&g_149a4c0e0);
}

uint128_t sub_1441d16c0(void)
{
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c294)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c248)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(&g_149a4c220)));
    return sub_141973e10(&g_149a4c1d8);
}

void sub_1441d1700(void)
{
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c350)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c330)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c310)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c2f0)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c2d0))); return;
}

void sub_1441d1750(void)
{
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c3f0)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c3d0)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c3b0)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c390)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a4c370))); return;
}

uint64_t sub_1441d17a0(void)
{
    return sub_1441d2e80();
}

void sub_1441d17b0(void)
{
    sub_1441d2d70(); return;
}

int32_t sub_1441d17c0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61240))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61208))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a611d0))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61198))->dtor();
    v1 = *(uint32_u *)&g_149a54f50;
    if (v1 == 0) {
        *(uint64_u *)&g_149a54f50 = 32;
        return sub_1441d28c0();
    }
    v2 = (uint64_t)v1 * 1552;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_149a54f60;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_149a54f61;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_149a54f62;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_149a54f63;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_149a54f64;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_149a54f65;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_149a54f66;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_149a54f67;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_149a54f68;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_149a54f69;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_149a54f6a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_149a54f6b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_149a54f6c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_149a54f6d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_149a54f6e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_149a54f6f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 1552;
    } while (v2 != v3);
    *(uint64_u *)&g_149a54f50 = 32;
    return sub_1441d28c0();
}

uint64_t sub_1441d1970(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61280))->dtor();
}

uint64_t sub_1441d1980(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61360))->dtor();
}

uint64_t sub_1441d1990(void)
{
    uint64_t v1;
    struct s_1441d1990_32 *v2, *v3;

    v1 = *(uint64_u *)&g_149a61ff0;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1441d1990_32 *)(*(ptr_u *)&g_149a61fe0));
    do {
        if (v2 != NULL) {
            v3 = (struct s_1441d1990_32 *)v2->f0x58_64;
            *(ptr_u *)&g_149a61fe0 = v3;
            v2->f0x58_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a61fe8 : (uint64_t)v3 + 96) = 0;
            *(uint64_u *)&g_149a61ff0 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_1441d19f0(void)
{
    uint64_t v1;
    struct s_1441d19f0_32 *v2, *v3;

    v1 = *(uint64_u *)&g_149a62008;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1441d19f0_32 *)(*(ptr_u *)&g_149a61ff8));
    do {
        if (v2 != NULL) {
            v3 = (struct s_1441d19f0_32 *)v2->f0x58_64;
            *(ptr_u *)&g_149a61ff8 = v3;
            v2->f0x58_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a62000 : (uint64_t)v3 + 96) = 0;
            *(uint64_u *)&g_149a62008 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_1441d1a50(void)
{
    uint64_t v1;
    struct s_145f04fc0_1 *v2;

    v1 = *(uint64_u *)&g_149a62058;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140266fd0_32 *)(*(ptr_u *)&g_149a62048));
    if (v2 == NULL) {
        for (;;) {
        }
    }
    do {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_145f04fc0(((struct s_140266fd0_0 *)(&g_149a62048)), v2);
            v1 = *(uint64_u *)&g_149a62058;
            v2 = ((struct s_140266fd0_32 *)(*(ptr_u *)&g_149a62048));
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_1441d1ab0(void)
{
    uint64_t v1;
    struct s_145f04fc0_1 *v2;

    v1 = *(uint64_u *)&g_149a62070;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140266fd0_32 *)(*(ptr_u *)&g_149a62060));
    if (v2 == NULL) {
        for (;;) {
        }
    }
    do {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_145f04fc0(((struct s_140266fd0_0 *)(&g_149a62060)), v2);
            v1 = *(uint64_u *)&g_149a62070;
            v2 = ((struct s_140266fd0_32 *)(*(ptr_u *)&g_149a62060));
        }
    } while (v1 != 0);
    return v1;
}

void sub_1441d1b10(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14587c980_0 *v5;

    v1 = *(ptr_u *)&g_149a620a8;
    v2 = *(uint32_u *)&g_149a620a4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14587c980_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_14587c970(v5);
                sub_141b827b0(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149a620a8;
    }
    *(uint32_u *)&g_149a620a4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149a620a0 = 0;
    *(uint64_u *)&g_149a620a8 = 0;
    return;
}

void sub_1441d1ba0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149a620b8;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

uint64_t sub_1441d1bc0(void)
{
    *(ptr_u *)&g_149a620d8 = (void *)&g_14654d810;
    if (*(uint8_t *)&g_149a62108 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_149a620d8)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_149a620d8)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
        *(uint64_u *)&g_149a62100 = 0;
        *(uint8_t *)&g_149a62108 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a62130)));
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_149a62110)));
    *(ptr_u *)&g_149a620d8 = (void *)&g_1461ae0e0;
    return (uint64_t)&g_1461ae0e0;
}

uint64_t sub_1441d1c50(void)
{
    *(ptr_u *)&g_149a621e0 = (void *)&g_1465b5ba0;
    sub_145df0390();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_14003d350_38 *)(&g_149a621e0)))));
}

uint64_t sub_1441d1c90(void)
{
    *(ptr_u *)&g_149a62218 = (void *)&g_1465b5ba0;
    sub_145df0390();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_14003d350_38 *)(&g_149a62218)))));
}

uint64_t sub_1441d1cd0(void)
{
    *(ptr_u *)&g_149a62250 = (void *)&g_1465b5ba0;
    sub_145df0390();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_14003d350_38 *)(&g_149a62250)))));
}

uint64_t sub_1441d1d10(void)
{
    *(ptr_u *)&g_149a62288 = (void *)&g_1465b5ba0;
    sub_145df0390();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_14003d350_38 *)(&g_149a62288)))));
}

uint64_t sub_1441d1d50(void)
{
    *(ptr_u *)&g_149a622c0 = (void *)&g_1465b5ba0;
    sub_145df0390();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_14003d350_38 *)(&g_149a622c0)))));
}

void sub_1441d1d90(void)
{
    struct s_1441d1d90_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    v1 = ((struct s_14276f4e0_32 *)(*(ptr_u *)&g_149a62388));
    v2 = *(uint32_u *)&g_149a62384;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88 + (uint64_t)v1;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56)));
            v4 = (struct s_1403c9020_0 *)v1->f0x30_64;
            v5 = v1->f0x2c_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 24));
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v1->f0x30_64;
            }
            v1->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)));
            sub_1403c9020(((struct s_140008d40_0 *)(v1)));
            v1 = ((struct s_14276f4e0_32 *)(((char *)((void *)v1)) + 88));
        } while ((uint64_t)v1 != v3);
        v1 = ((struct s_14276f4e0_32 *)(*(ptr_u *)&g_149a62388));
    }
    *(uint32_u *)&g_149a62384 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149a62380 = 0;
    *(uint64_u *)&g_149a62388 = 0;
    return;
}

void sub_1441d1e60(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149a62448;
    v2 = *(uint32_u *)&g_149a62440;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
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
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149a62444 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149a62440 = 0;
    *(uint64_u *)&g_149a62448 = 0;
    return;
}

int32_t sub_1441d1fa0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1441d1fa0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149a624b8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1441d1fa0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a624b0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1441d1fa0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149a624b8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149a624b0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149a624b0 = 0;
    *(uint32_u *)&g_149a624c0 = 0;
    *(uint32_u *)&g_149a624b8 = 0;
    return 0;
}

uint64_t sub_1441d2020(void)
{
    uint64_t v1;
    struct s_1441d2020_32 *v2;

    v1 = *(uint64_u *)&g_149a624e0;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a624d0));
    if (v2 == NULL) {
        for (;;) {
        }
    }
    do {
        if (v2 != NULL) {
            *(uint64_u *)&g_149a624d0 = v2->f0x0_64;
            v2->f0x0_64 = 0;
            v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a624d0));
            v1 = v1 - 1;
            *(uint64_u *)((v2 == NULL ? (uint64_t)&g_149a624d0 : (uint64_t)v2) + 8) = 0;
            *(uint64_u *)&g_149a624e0 = v1;
        }
    } while (v1 != 0);
    return v1;
}

struct class_14659e650 *sub_1441d2080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb4aa0));
}

struct class_14659e650 *sub_1441d2090(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb49d8));
}

struct s_1441d20a0_16 *sub_1441d20a0(void)
{
    struct s_1441d20a0_16 *v1;

    v1 = (struct s_1441d20a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)), 0, 0);
        v1->f0x20_64 = 0;
    }
    return v1;
}

void sub_1441d20f0(uint64_t a1, struct s_1441d20f0_1 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)), 0, 0);
        a2->f0x20_64 = 0;
    }
    return;
}

struct class_1465b5ba0 *class_1465b5ba0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b5ba0_vtbl *)((void *)&g_1465b5ba0));
    sub_145df0390();
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1441d2180(void)
{
    sub_1428d5050(((struct s_141b505a0_0 *)(&g_149a625e8))); return;
}

void sub_1441d2190(struct s_1441d2190_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434d0)));
    v1 = *(uint16_u *)&g_149a43518;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434d0))); return;
    }
    v2 = *(ptr_u *)&g_149a43510;
    v3 = v2;
    v4 = (uint32_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v4 == 8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434d0))); return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if (!((v5 >> 34) & 1)) {
        sub_1441d2230(((struct s_1400c1000_0 *)(&g_149a43520)), a1);
        sub_1441d2230(((struct s_1400c1000_0 *)(&g_149a43538)), a1);
        *(uint64_u *)(*(uint64_u *)&g_149a43510 + (v5 & 0x3fffffff8)) = 0;
        a1->f0x34_32 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434d0))); return;
}

void sub_1441d2230(struct s_1441d2230_0 *a1, struct s_1441d2230_1 *a2)
{
    uint32_t v1, v3;
    int32_t v2;
    uint64_t v4, v6, v7, v9, v10;
    void *v5, *v8, *v11, *v12, *v13;
    uint8_t local_60[16];
    uint8_t local_50[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0))); return;
    }
    v2 = a2->f0x34_32;
    v3 = a1->f0x0_32;
    v4 = a1->f0x8_32;
    v5 = (void *)a1->f0x10_64;
    if (v2 < 0) {
        v6 = v1;
        v7 = v4;
        v8 = v5;
        for (;;) {
            if (*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v4 - ((uint32_t)v4 < v3 ? 0 : v3)) << 4) + 8) != (uint32_t)v2) {
                v4 = (uint32_t)v4 + 1;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4828, 1, __noarg, 142, 0xc92cfb1e, 2, v2);
                *(ptr_u *)local_60 = v5;
                *(uint32_u *)&local_60[8] = v3;
                *(uint32_u *)&local_60[12] = v4;
                sub_1441d2420(a1, ((struct s_140003fc0_36 *)(local_50)), ((struct s_140003fc0_36 *)(local_60)));
                v6 = a1->f0x4_32;
                v7 = a1->f0x8_32;
                v4 = *(uint32_u *)&local_50[12];
                v5 = *(ptr_u *)local_50;
                v8 = (void *)a1->f0x10_64;
                v3 = *(uint32_u *)&local_50[8];
            }
            if (((uint64_t)(uint32_t)v4 << 4) + (uint64_t)v5 == ((uint64_t)(uint32_t)(v6 + v7) << 4) + (uint64_t)v8) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0))); return;
            }
        }
    }
    v9 = v1;
    v10 = v4;
    v11 = v5;
    do {
        v12 = ((char *)(v5)) + ((uint64_t)((uint32_t)v4 - ((uint32_t)v4 < v3 ? 0 : v3)) << 4);
        if (*(uint32_u *)(((char *)(v12)) + 8) != (uint32_t)v2) {
            v4 = (uint32_t)v4 + 1;
        } else {
            if (v2 < *(uint16_u *)&g_149a43518) {
                v13 = *(ptr_u *)(*(uint64_u *)&g_149a43510 + ((uint64_t)(uint32_t)v2 << 3));
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13, *(uint64_u *)v12, *(uint8_t *)(((char *)(v12)) + 12), v12);
                    goto L_1441d22fc;
                }
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4828, 1, __noarg, 142, 0xc92cfb1e, 2, v2);
        L_1441d22fc:
            *(ptr_u *)local_60 = v5;
            *(uint32_u *)&local_60[8] = v3;
            *(uint32_u *)&local_60[12] = v4;
            sub_1441d2420(a1, ((struct s_140003fc0_36 *)(local_50)), ((struct s_140003fc0_36 *)(local_60)));
            v9 = a1->f0x4_32;
            v10 = a1->f0x8_32;
            v4 = *(uint32_u *)&local_50[12];
            v5 = *(ptr_u *)local_50;
            v11 = (void *)a1->f0x10_64;
            v3 = *(uint32_u *)&local_50[8];
        }
    } while (((uint64_t)(uint32_t)v4 << 4) + (uint64_t)v5 != ((uint64_t)(uint32_t)(v9 + v10) << 4) + (uint64_t)v11);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0))); return;
}

void sub_1441d2420(struct s_1441d2420_0 *a1, struct s_1441d2420_1 *a2, struct s_1441d2420_2 *a3)
{
    uint32_t v1, v2, v3, v6, v7, v8, v9, v13, v15, v16, v18, v19, v20, v21, v22;
    void *v4, *v5, *v10, *v11, *v14, *v17;
    uint64_t v12;

    v1 = a3->f0xc_32;
    v2 = a3->f0x8_32;
    v3 = a1->f0x8_32;
    v4 = (void *)(((uint64_t)(v1 - (v1 < v2 ? 0 : v2)) << 4) + a3->f0x0_64);
    v5 = (void *)a1->f0x10_64;
    v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v5) >> 4);
    if (v3 != v6) {
        v7 = a1->f0xc_32;
        v8 = v7 == v6 ? 0 : v3 - v1 + a1->f0x4_32;
        if (v7 >= v6) {
            v9 = v8;
            v10 = v4;
        } else {
            v11 = ((char *)(v4)) + 16;
            memmove(v4, v11, ((uint64_t)(((char *)(v5)) + ((uint64_t)a1->f0x0_32 << 4) - (uint64_t)v11)));
            v10 = (void *)a1->f0x10_64;
            v12 = ((uint64_t)a1->f0x0_32 << 4) + (uint64_t)v10;
            v13 = (uint32_t)((v12 - (uint64_t)v4) >> 4);
            if (v8 == v13) goto L_b9;
            *(uint128_u *)(v12 - 16) = *(uint128_u *)v10;
            v9 = v8 + ~v13;
            v5 = (void *)a1->f0x10_64;
        }
        if (v9 == 0) {
            v10 = v5;
        } else {
            v14 = ((char *)(v10)) + 16;
            memmove(v10, v14, ((uint64_t)(((char *)(v5)) + ((uint64_t)a1->f0xc_32 << 4) - (uint64_t)v14)));
            v10 = (void *)a1->f0x10_64;
        }
    L_b9:
        v15 = a1->f0x0_32;
        v16 = v15 + (uint64_t)a1->f0xc_32 - 1;
        a1->f0xc_32 = v16 - (v16 >= v15 ? v15 : 0);
        v17 = ((char *)((void *)a1)) + 4;
        v5 = v10;
        v18 = v15;
        v19 = v1;
    } else {
        v20 = a1->f0x0_32;
        v21 = v6 + 1;
        v22 = v21 - (v21 >= v20 ? v20 : 0);
        a1->f0x8_32 = v22;
        v17 = ((char *)((void *)a1)) + 4;
        v18 = v20;
        v19 = v22;
    }
    *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
    a2->f0x0_64 = (uint64_t)v5;
    a2->f0x8_32 = v18;
    a2->f0xc_32 = v19;
    return;
}

void sub_1441d2540(struct s_1441d2560_0 *a1, int32_t a2)
{
    sub_1441d2560(a1, (int64_t)a2); return;
}

void sub_1441d2550(struct s_1441d2560_0 *a1, uint32_t a2)
{
    sub_1441d2560(a1, a2); return;
}

void sub_1441d2560(struct s_1441d2560_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = a1->f0x13b_8;
    if (v1 <= 7) {
        sub_1441d2760(((struct s_140004550_1 *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 24)), a2);
        a1->f0x13b_8 = a1->f0x13b_8 + 1;
    }
    return;
}

void sub_1441d25a0(struct s_1441d25a0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = a1->f0x13b_8;
    if (v1 <= 7) {
        sub_1441d2750(((struct s_140004550_1 *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 24)), a2);
        a1->f0x13b_8 = a1->f0x13b_8 + 1;
    }
    return;
}

void sub_1441d25e0(struct s_1441d25e0_0 *a1, uint128_t a2)
{
    uint8_t v1;

    v1 = a1->f0x13b_8;
    if (v1 <= 7) {
        sub_1441d2740(((struct s_140004550_1 *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 24)), a2);
        a1->f0x13b_8 = a1->f0x13b_8 + 1;
    }
    return;
}

void sub_1441d2620(struct s_1441d2630_0 *a1, void *a2)
{
    sub_1441d2630(a1, a2); return;
}

void sub_1441d2630(struct s_1441d2630_0 *a1, void *a2)
{
    uint8_t v1;
    int16_t v2, v7;
    uint32_t v3, v5, v6;
    void *v4;
    uint64_t local_30;

    v1 = a1->f0x13b_8;
    if (v1 > 7) {
        return;
    }
    v2 = a1->f0x138_16;
    v3 = 160 - (uint32_t)v2;
    v4 = a2 != NULL ? a2 : (void *)&g_14678d1bb;
    local_30 = (uint64_t)v4;
    v5 = (uint32_t)strlen(v4);
    if (!(((v3 > 8) & (v5 > 7)) != 1)) {
        v6 = v5 + 1;
        v7 = v6 >= v3 ? v3 : v6;
        sub_144dac8f0(((char *)((void *)a1)) + v2 + 152, &local_30, v3);
        sub_1441d26f0(((struct s_1407ccb30_0 *)(((char *)((void *)a1)) + ((uint32_t)a1->f0x13b_8 << 4) + 24)), a1->f0x138_16);
        a1->f0x138_16 = a1->f0x138_16 + v7;
    } else {
        sub_1441d2700(((struct s_140003a10_33 *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 24)), a2);
    }
    a1->f0x13b_8 = a1->f0x13b_8 + 1;
    return;
}

void sub_1441d26f0(struct s_1441d26f0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x8_8 = 6;
    return;
}

void sub_1441d2700(struct s_1441d2700_0 *a1, void *a2)
{
    uint64_t local_10;

    local_10 = a2 != NULL ? (uint64_t)a2 : (uint64_t)"nullptr";
    sub_144dac8f0(a1, &local_10, 8);
    a1->f0x8_8 = 5;
    return;
}

void sub_1441d2740(struct s_1441d2740_0 *a1, double a2)
{
    a1->f0x0_64 = as_u64(a2);
    a1->f0x8_8 = 3;
    return;
}

void sub_1441d2750(struct s_1441d2750_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_8 = 2;
    return;
}

void sub_1441d2760(struct s_1441d2760_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_8 = 1;
    return;
}

void sub_1441d2770(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v12;
    void *v4, *v7, *v11;
    uint64_t v6, v8, v13, v16;
    struct s_1441d2770_32 *v9, *v10;
    struct s_1441d2770_33 *v14;
    struct s_1441d2770_34 *v15;

    v1 = *(uint32_u *)&g_149a43820;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141d95200(10, 1);
        v2 = *(uint32_u *)&g_149a43820;
    }
    v3 = *(uint32_u *)&g_149a43828 + 1;
    *(uint32_u *)&g_149a43828 = v3;
    if (v3 != v2 || *(uint8_t *)&g_149a43838 == 0) {
        v4 = *(ptr_u *)&g_149a43818;
    } else {
        v5 = (uint32_t)sub_1400f6200(v2);
        v6 = (uint64_t)v5 << 3;
        v4 = (void *)sub_144f97130((int32_t)v5 > -1 ? v6 : 0xffffffffffffffff);
        memset(v4, 0, v6);
        v7 = *(ptr_u *)&g_149a43818;
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = ((struct s_1441d2770_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                while (v9 != NULL) {
                    v10 = (struct s_1441d2770_32 *)v9->f0x10_64;
                    v11 = ((char *)(v4)) + ((uint64_t)(v9->f0x0_32 % v5) << 3);
                    v9->f0x10_64 = *(uint64_u *)v11;
                    *(ptr_u *)v11 = v9;
                    v9 = v10;
                }
                v8 = v8 + 1;
            } while (v8 != v2);
        }
        *(uint32_u *)&g_149a43820 = v5;
        if (v7 == NULL) {
            v12 = v5;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v12 = *(uint32_u *)&g_149a43820;
        }
        *(ptr_u *)&g_149a43818 = v4;
        v2 = v12;
    }
    v13 = *(uint32_u *)a1 % v2;
    v14 = ((struct s_1441d2770_33 *)(*(ptr_u *)&g_149a43830));
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_1441d2770_34 *)v14->f0x10_64;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = *(uint64_u *)(((char *)(v4)) + (v13 << 3));
        v14->f0x10_64 = v15->f0x0_64;
        v14->f0x8_32 = v14->f0x8_32 + 1;
        v15->f0x0_32 = *(uint32_u *)a1;
        v15->f0x4_64 = *(uint64_u *)a2;
        v15->f0x10_64 = v16;
    }
    *(ptr_u *)(*(uint64_u *)&g_149a43818 + (v13 << 3)) = v15;
    return;
}

int32_t sub_1441d28c0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    *(uint64_u *)&g_149a54ee0 = 20;
    v1 = *(uint32_u *)&g_149a54c50;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_149a54c60;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_149a54c61;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_149a54c62;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_149a54c63;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_149a54c64;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_149a54c65;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_149a54c66;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_149a54c67;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_149a54c68;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_149a54c69;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_149a54c6a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_149a54c6b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_149a54c6c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_149a54c6d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_149a54c6e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_149a54c6f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_149a54c50 = 8;
    *(uint64_u *)&g_149a54bac = 4;
    *(uint64_u *)&g_149a54a5c = 4;
    *(uint64_u *)&g_149a5490c = 4;
    *(uint64_u *)&g_149a547bc = 4;
    *(uint64_u *)&g_149a5466c = 4;
    *(uint64_u *)&g_149a5451c = 4;
    *(uint64_u *)&g_149a543cc = 4;
    *(uint64_u *)&g_149a5427c = 4;
    *(uint64_u *)&g_149a5412c = 4;
    *(uint64_u *)&g_149a53fdc = 4;
    *(uint64_u *)&g_149a53e8c = 4;
    *(uint64_u *)&g_149a53d3c = 4;
    *(uint64_u *)&g_149a53bec = 4;
    *(uint64_u *)&g_149a53a9c = 4;
    *(uint64_u *)&g_149a5394c = 4;
    *(uint32_u *)&g_149a53800 = 0;
    *(uint32_u *)&g_149a537fc = 4;
    *(uint64_u *)&g_149a536ac = 4;
    *(uint64_u *)&g_149a5355c = 4;
    *(uint64_u *)&g_149a5340c = 4;
    *(uint64_u *)&g_149a532bc = 4;
    *(uint64_u *)&g_149a530e8 = 4;
    *(uint64_u *)&g_149a52f18 = 4;
    *(uint64_u *)&g_149a52d48 = 4;
    *(uint64_u *)&g_149a52b78 = 4;
    *(uint64_u *)&g_149a529a8 = 4;
    *(uint64_u *)&g_149a527d8 = 4;
    *(uint64_u *)&g_149a52608 = 4;
    *(uint64_u *)&g_149a52438 = 4;
    *(uint64_u *)&g_149a52268 = 4;
    *(uint64_u *)&g_149a52098 = 4;
    *(uint64_u *)&g_149a51ec8 = 4;
    *(uint64_u *)&g_149a51cf8 = 4;
    *(uint32_u *)&g_149a51b2c = 0;
    *(uint32_u *)&g_149a51b28 = 4;
    *(uint32_u *)&g_149a5195c = 0;
    *(uint32_u *)&g_149a51958 = 4;
    *(uint32_u *)&g_149a5178c = 0;
    *(uint32_u *)&g_149a51788 = 4;
    *(uint32_u *)&g_149a515bc = 0;
    *(uint32_u *)&g_149a515b8 = 4;
    *(uint32_u *)&g_149a513ec = 0;
    *(uint32_u *)&g_149a513e8 = 4;
    *(uint32_u *)&g_149a5121c = 0;
    *(uint32_u *)&g_149a51218 = 4;
    *(uint32_u *)&g_149a5104c = 0;
    *(uint32_u *)&g_149a51048 = 4;
    *(uint32_u *)&g_149a50e7c = 0;
    *(uint32_u *)&g_149a50e78 = 4;
    *(uint32_u *)&g_149a50cac = 0;
    *(uint32_u *)&g_149a50ca8 = 4;
    *(uint32_u *)&g_149a50adc = 0;
    *(uint32_u *)&g_149a50ad8 = 4;
    *(uint32_u *)&g_149a5090c = 0;
    *(uint32_u *)&g_149a50908 = 4;
    *(uint32_u *)&g_149a5073c = 0;
    *(uint32_u *)&g_149a50738 = 4;
    *(uint32_u *)&g_149a5056c = 0;
    *(uint32_u *)&g_149a50568 = 4;
    *(uint32_u *)&g_149a5039c = 0;
    *(uint32_u *)&g_149a50398 = 4;
    *(uint32_u *)&g_149a501cc = 0;
    *(uint32_u *)&g_149a501c8 = 4;
    *(uint32_u *)&g_149a4fffc = 0;
    *(uint32_u *)&g_149a4fff8 = 4;
    *(uint32_u *)&g_149a4fe2c = 0;
    *(uint32_u *)&g_149a4fe28 = 4;
    *(uint32_u *)&g_149a4fc5c = 0;
    *(uint32_u *)&g_149a4fc58 = 4;
    *(uint32_u *)&g_149a4fa8c = 0;
    *(uint32_u *)&g_149a4fa88 = 4;
    *(uint32_u *)&g_149a4f8bc = 0;
    *(uint32_u *)&g_149a4f8b8 = 4;
    *(uint32_u *)&g_149a4f6ec = 0;
    *(uint32_u *)&g_149a4f6e8 = 4;
    *(uint32_u *)&g_149a4f51c = 0;
    *(uint32_u *)&g_149a4f518 = 4;
    *(uint32_u *)&g_149a4f34c = 0;
    *(uint32_u *)&g_149a4f348 = 4;
    *(uint32_u *)&g_149a4f17c = 0;
    *(uint32_u *)&g_149a4f178 = 4;
    *(uint32_u *)&g_149a4efac = 0;
    *(uint32_u *)&g_149a4efa8 = 4;
    *(uint32_u *)&g_149a4eddc = 0;
    *(uint32_u *)&g_149a4edd8 = 4;
    *(uint32_u *)&g_149a4ec0c = 0;
    *(uint32_u *)&g_149a4ec08 = 4;
    *(uint32_u *)&g_149a4ea3c = 0;
    *(uint32_u *)&g_149a4ea38 = 4;
    *(uint32_u *)&g_149a4e86c = 0;
    *(uint32_u *)&g_149a4e868 = 4;
    *(uint32_u *)&g_149a4e69c = 0;
    *(uint32_u *)&g_149a4e698 = 4;
    *(uint32_u *)&g_149a4e4cc = 0;
    *(uint32_u *)&g_149a4e4c8 = 4;
    *(uint32_u *)&g_149a4e2fc = 0;
    *(uint32_u *)&g_149a4e2f8 = 4;
    *(uint32_u *)&g_149a4e12c = 0;
    *(uint32_u *)&g_149a4e128 = 4;
    *(uint32_u *)&g_149a4df5c = 0;
    *(uint32_u *)&g_149a4df58 = 4;
    *(uint32_u *)&g_149a4dd8c = 0;
    *(uint32_u *)&g_149a4dd88 = 4;
    *(uint32_u *)&g_149a4dbbc = 0;
    *(uint32_u *)&g_149a4dbb8 = 4;
    *(uint32_u *)&g_149a4d9ec = 0;
    *(uint32_u *)&g_149a4d9e8 = 4;
    *(uint32_u *)&g_149a4d81c = 0;
    *(uint32_u *)&g_149a4d818 = 4;
    *(uint32_u *)&g_149a4d64c = 0;
    *(uint32_u *)&g_149a4d648 = 4;
    *(uint32_u *)&g_149a4d47c = 0;
    *(uint32_u *)&g_149a4d478 = 4;
    *(uint32_u *)&g_149a4d2ac = 0;
    *(uint32_u *)&g_149a4d2a8 = 4;
    *(uint32_u *)&g_149a4d0dc = 0;
    *(uint32_u *)&g_149a4d0d8 = 4;
    *(uint32_u *)&g_149a4cf0c = 0;
    *(uint32_u *)&g_149a4cf08 = 4;
    *(uint32_u *)&g_149a4cd3c = 0;
    *(uint32_u *)&g_149a4cd38 = 4;
    *(uint32_u *)&g_149a4cb6c = 0;
    *(uint32_u *)&g_149a4cb68 = 4;
    *(uint32_u *)&g_149a4c99c = 0;
    *(uint32_u *)&g_149a4c998 = 4;
    *(uint32_u *)&g_149a4c7cc = 0;
    *(uint32_u *)&g_149a4c7c8 = 4;
    *(uint32_u *)&g_149a4c5fc = 0;
    *(uint32_u *)&g_149a4c5f8 = 4;
    return 0;
}

void sub_1441d2d70(void)
{
    struct s_1441d2dd0_0 *v1;

    v1 = ((struct s_140e78ba0_0 *)(*(ptr_u *)&g_149a4c490));
    if (v1 != NULL) {
        sub_1441d2d90(v1); return;
    }
    return;
}

uint64_t sub_1441d2d90(struct s_1441d2dd0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1441d2dd0(a1, &g_149a4c490);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t sub_1441d2dd0(struct s_1441d2dd0_0 *a1, void *a2)
{
    void *v1;
    struct s_1441d2dd0_32 *v2;
    bool v3;

    if (*(uint64_u *)a2 != (uint64_t)a1) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 887, 0x5aeb8868);
    }
    v1 = ((char *)((void *)a1)) + 72;
    for (;;) {
        v2 = ((struct s_140001830_35 *)(*(ptr_u *)v1));
        v3 = v2 == NULL;
        if (v3) break;
        if (v2 != a2) {
            v1 = ((char *)((void *)v2)) + 16;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 895, 0xeeba5d59);
    } else {
        do {
        } while (sub_140e78b30(a1, ((struct s_140e78b30_1 *)(v2))) != 0);
        *(uint64_u *)v1 = v2->f0x10_64;
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = 0;
        a1->f0x50_32 = a1->f0x50_32 - 1;
    }
    return sub_140e78ba0(a1);
}

uint64_t sub_1441d2e80(void)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a4c468)));
    v1 = *(ptr_u *)&g_149a4c458;
    while (v1 != NULL) {
        sub_1441d2dd0(((struct s_140e78ba0_0 *)(&g_149a4c410)), v1);
        v1 = *(ptr_u *)&g_149a4c458;
    }
    sub_140e78ba0(((struct s_140e78ba0_0 *)(&g_149a4c410)));
    *(uint64_u *)&g_149a4c438 = 0;
    *(uint128_u *)&g_149a4c428 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a4c468)));
    return ((struct class_1465b5218 *)((struct class_1465b5218 *)&g_149a4c410))->dtor();
}

struct class_1465b5218 *class_1465b5218::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t sub_1441d2f30(struct s_1459150c0_0 *a1)
{
    return sub_1459150c0(a1);
}

void sub_1441d2f40(struct s_1441d2f40_0 *a1)
{
    struct s_1441d2f40_32 *v1, *v2;
    uint16_t v3;
    void *v4, *v5;
    uint64_t v6, v7, v8, v11;
    uint32_t v9;
    int32_t v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    v1 = ((struct s_1441d2f40_32 *)(*(ptr_u *)&g_149a48520));
    if (((v1 == NULL) | (a1 == NULL)) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
    }
    do {
        v2 = (struct s_1441d2f40_32 *)v1->f0x48_64;
        v3 = v1->f0x40_16;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v1->f0x38_64;
        v5 = v4;
        v6 = 0;
        v7 = (uint32_t)v3 << 3;
        while (*(uint64_u *)v5 != (uint64_t)a1) {
            if (v7 == 8) goto continue_b7;
            v5 = ((char *)(v5)) + 8;
            v6 = v6 + 1;
            v7 = v7 - 8;
        }
        v8 = (uint64_t)v5 - (uint64_t)v4;
        if ((v8 >> 34) & 1) goto continue_b7;
        a1->f0x4_32 = 0xffffffff;
        v9 = atomic_cas32((uint64_t)a1, 1, 4);
        v10 = (uint32_t)v1->f0x40_16 - 1;
        if (v10 > (int32_t)(((uint32_t)v8 >> 3) & 0xffff)) {
            do {
                v11 = v1->f0x38_64 + (v6 << 3);
                *(uint64_u *)v11 = *(uint64_u *)(v11 + 8);
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v10);
        }
        v1->f0x40_16 = v10;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
    continue_b7:
        v1 = v2;
    } while (v1 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

int32_t class_1465b5a60::vf11(struct class_1465b5a60 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 96), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_1465b5a60_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_1465b5a60_vtbl *)((void *)&g_1465b5a60));
            *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 32);
            a2->f0x40_32 = this->f0x40_32;
            sub_1403df4a0(((char *)((void *)a2)) + 68, this->f0x44_32);
            a2->f0x48_16 = this->f0x48_16;
            sub_1403df4a0(((char *)((void *)a2)) + 76, this->f0x4c_32);
            a2->f0x50_16 = this->f0x50_16;
            a2->f0x58_64 = this->f0x58_64;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void *sub_1441d30f0(void)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (__builtin_expect(!!((uint8_t)sub_141a50ee0() == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 1764, 0x6680ec83);
        v1 = (void *)&g_149a421d8;
    } else {
        v1 = (void *)&g_149a4bfe8;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v1;
}

void sub_1441d3150(void)
{
    *(uint16_u *)&g_149a439cc = 0;
    *(uint32_u *)&g_149a439c8 = 0;
    return;
}

int32_t sub_1441d3170(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    struct s_1441d3170_32 *v8;
    struct addrinfo *v9;
    uint64_t local_150;
    uint8_t local_148[256];
    uint8_t local_48[48];

    sub_144f1fc50(&g_149a439c0);
    local_150 = 0;
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cf0))(local_148, 256);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4848)), 1, 181, 0xd2e589c1);
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4848, 4, __noarg, 184, 0xeeb7a84c, 642, v1, local_148, v2);
        *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
    }
    *(v256_u *)&local_48[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_48[40] = 0;
    *(uint64_u *)local_48 = 0x200000000;
    v3 = (uint32_t)getaddrinfo(local_148, 0, local_48, &local_150);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4848)), 1, 200, 0xd2e589c1);
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4848, 4, __noarg, 203, 0x1fdcfb26, 642, v3, local_148, v4);
        *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        v5 = (uint32_t)getaddrinfo(local_148, 0, local_48, &local_150);
        if (v5 != 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4848)), 1, 206, 0xd2e589c1);
            v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4848, 4, __noarg, 209, 0x996869e5, 642, v5, local_148, v6);
            v7 = 0;
            goto L_b7;
        }
    }
    v8 = (struct s_1441d3170_32 *)local_150;
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1419f1a00(&g_149a439c0, ((struct s_1409f8970_34 *)(v8->f0x20_64))) == 0) {
        v7 = 0;
    } else if ((uint8_t)sub_14512a7b0(*(uint32_u *)&g_149a439c0) != 0) {
        v7 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
    } else {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4848)), 1, 220, 0xd73ea078);
        v7 = 0;
    }
L_b7:
    v9 = (struct addrinfo *)local_150;
    if (v9 == NULL) {
        return v7;
    }
    freeaddrinfo(v9);
    return v7;
}

void sub_1441d3460(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = bswap32(a2);
    return;
}

void sub_1441d3470(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149a625a3 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_149a625b3 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1441d34a0(void)
{
    uint64_t v1;

    sub_14594a300();
    sub_1441d3500();
    *(uint32_u *)&g_149a4bb64 = 0;
    v1 = *(uint64_u *)&g_149a4bb68;
    if (v1 != (uint64_t)&g_149a4bb70) {
        sub_1441d3510(v1);
    }
    *(uint32_u *)&g_149a4bb60 = 128;
    *(uint64_u *)&g_149a4bb68 = 0;
    sub_1441d3510(0);
    *(uint64_u *)&g_149a4bb68 = 0;
    return;
}

void sub_1441d3500(void)
{
    sub_14594a380(); return;
}

void sub_1441d3510(uint64_t a1)
{
    void *v1;

    if (a1 == 0) {
        return;
    }
    v1 = (void *)sub_1441d3560();
    if (v1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 381, 0x9b7157c1); return;
    }
    sub_140093420(v1, a1); return;
}

struct class_146187d60 *sub_1441d3560(void)
{
    return ((struct class_146187d60 *)(*(ptr_u *)&g_149a43af0));
}

uint64_t sub_1441d3570(void)
{
    uint64_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v30;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26,
        *v27;
    struct s_1441d3570_32 *v29;

    CloseHandle(((void *)(*(uint64_u *)&g_149a46d98)));
    v1 = *(uint64_u *)&g_149a46cf8;
    if (v1 != 0) {
        do {
            v2 = *(ptr_u *)&g_149a46ce8;
            *(uint64_u *)&g_149a46ce8 = *(uint64_u *)v2;
            *(uint64_u *)v2 = 0;
            v3 = *(ptr_u *)&g_149a46ce8;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a46cf0 : (uint64_t)v3 + 8) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        *(uint64_u *)&g_149a46cf8 = 0;
    }
    v4 = *(uint64_u *)&g_149a46ce0;
    if (v4 != 0) {
        do {
            v5 = *(ptr_u *)&g_149a46cd0;
            *(uint64_u *)&g_149a46cd0 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v6 = *(ptr_u *)&g_149a46cd0;
            *(uint64_u *)(v6 == NULL ? (uint64_t)&g_149a46cd8 : (uint64_t)v6 + 8) = 0;
            v4 = v4 - 1;
        } while (v4 != 0);
        *(uint64_u *)&g_149a46ce0 = 0;
    }
    v7 = *(uint64_u *)&g_149a46ca0;
    if (v7 != 0) {
        do {
            v8 = *(ptr_u *)&g_149a46c90;
            *(uint64_u *)&g_149a46c90 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = *(ptr_u *)&g_149a46c90;
            *(uint64_u *)(v9 == NULL ? (uint64_t)&g_149a46c98 : (uint64_t)v9 + 8) = 0;
            v7 = v7 - 1;
        } while (v7 != 0);
        *(uint64_u *)&g_149a46ca0 = 0;
    }
    v10 = *(uint64_u *)&g_149a46c88;
    if (v10 != 0) {
        do {
            v11 = *(ptr_u *)&g_149a46c78;
            *(uint64_u *)&g_149a46c78 = *(uint64_u *)v11;
            *(uint64_u *)v11 = 0;
            v12 = *(ptr_u *)&g_149a46c78;
            *(uint64_u *)(v12 == NULL ? (uint64_t)&g_149a46c80 : (uint64_t)v12 + 8) = 0;
            v10 = v10 - 1;
        } while (v10 != 0);
        *(uint64_u *)&g_149a46c88 = 0;
    }
    v13 = *(uint64_u *)&g_149a46c48;
    if (v13 != 0) {
        do {
            v14 = *(ptr_u *)&g_149a46c38;
            *(uint64_u *)&g_149a46c38 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            v15 = *(ptr_u *)&g_149a46c38;
            *(uint64_u *)(v15 == NULL ? (uint64_t)&g_149a46c40 : (uint64_t)v15 + 8) = 0;
            v13 = v13 - 1;
        } while (v13 != 0);
        *(uint64_u *)&g_149a46c48 = 0;
    }
    v16 = *(uint64_u *)&g_149a46c30;
    if (v16 != 0) {
        do {
            v17 = *(ptr_u *)&g_149a46c20;
            *(uint64_u *)&g_149a46c20 = *(uint64_u *)v17;
            *(uint64_u *)v17 = 0;
            v18 = *(ptr_u *)&g_149a46c20;
            *(uint64_u *)(v18 == NULL ? (uint64_t)&g_149a46c28 : (uint64_t)v18 + 8) = 0;
            v16 = v16 - 1;
        } while (v16 != 0);
        *(uint64_u *)&g_149a46c30 = 0;
    }
    v19 = *(uint64_u *)&g_149a46bf0;
    if (v19 != 0) {
        do {
            v20 = *(ptr_u *)&g_149a46be0;
            *(uint64_u *)&g_149a46be0 = *(uint64_u *)v20;
            *(uint64_u *)v20 = 0;
            v21 = *(ptr_u *)&g_149a46be0;
            *(uint64_u *)(v21 == NULL ? (uint64_t)&g_149a46be8 : (uint64_t)v21 + 8) = 0;
            v19 = v19 - 1;
        } while (v19 != 0);
        *(uint64_u *)&g_149a46bf0 = 0;
    }
    v22 = *(uint64_u *)&g_149a46bd8;
    if (v22 != 0) {
        do {
            v23 = *(ptr_u *)&g_149a46bc8;
            *(uint64_u *)&g_149a46bc8 = *(uint64_u *)v23;
            *(uint64_u *)v23 = 0;
            v24 = *(ptr_u *)&g_149a46bc8;
            *(uint64_u *)(v24 == NULL ? (uint64_t)&g_149a46bd0 : (uint64_t)v24 + 8) = 0;
            v22 = v22 - 1;
        } while (v22 != 0);
        *(uint64_u *)&g_149a46bd8 = 0;
    }
    v25 = *(uint64_u *)&g_149a46b98;
    if (v25 != 0) {
        do {
            v26 = *(ptr_u *)&g_149a46b88;
            *(uint64_u *)&g_149a46b88 = *(uint64_u *)v26;
            *(uint64_u *)v26 = 0;
            v27 = *(ptr_u *)&g_149a46b88;
            *(uint64_u *)(v27 == NULL ? (uint64_t)&g_149a46b90 : (uint64_t)v27 + 8) = 0;
            v25 = v25 - 1;
        } while (v25 != 0);
        *(uint64_u *)&g_149a46b98 = 0;
    }
    v28 = *(uint64_u *)&g_149a46b80;
    if (v28 != 0) {
        v29 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a46b70));
        for (;;) {
            *(uint64_u *)&g_149a46b70 = v29->f0x0_64;
            v29->f0x0_64 = 0;
            v29 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a46b70));
            v30 = v28 - 1;
            *(uint64_u *)((v29 == NULL ? (uint64_t)&g_149a46b70 : (uint64_t)v29) + 8) = 0;
            if (v28 != 1) {
                v28 = v30;
            } else {
                break;
            }
        }
        *(uint64_u *)&g_149a46b80 = 0;
        v28 = v30;
    }
    return v28;
}
