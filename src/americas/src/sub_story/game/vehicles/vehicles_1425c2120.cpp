#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140187f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34e0.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/scene/scene_14052f390.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"
#include "americas/src/sub_story/game/peds/peds_140de1d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/audio/audio_1412ce920.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/scene/scene_141b9dfb0.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"
#include "americas/src/sub_story/game/stats/stats_141d97310.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/network/network_141ded3c0.h"
#include "americas/src/sub_story/game/network/network_141ded570.h"
#include "americas/src/sub_story/game/network/network_141ded6b0.h"
#include "americas/src/sub_story/game/network/network_141ded7f0.h"
#include "americas/src/sub_story/game/network/network_141ded9e0.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"
#include "americas/src/sub_story/game/scene/scene_141e46310.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/vehicles/GenericVehicle.h"
#include "americas/src/sub_story/game/weapons/weapons_141e777e0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c7260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c7530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c9150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425ca010.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca730.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17400.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bf1d70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf24f0.h"

void sub_1425c2120(void)
{
    uint64_t v1, v2, v3;

    v1 = 896;
    do {
        *(uint32_u *)(g_148563b7c + v1) = 0;
        v2 = v1 + (uint64_t)g_148563b80;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_148563b78 + v1) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_1425c2170(void)
{
    uint64_t v1, v2, v3;

    v1 = 896;
    do {
        *(uint32_u *)(g_148563efc + v1) = 0;
        v2 = v1 + (uint64_t)g_148563f00;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_148563ef8 + v1) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_1425c21c0(void)
{
    uint64_t v1, v2, v3;

    v1 = 896;
    do {
        *(uint32_u *)(g_147650624 + v1) = 0;
        v2 = v1 + (uint64_t)g_147650628;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_147650620 + v1) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

int32_t sub_1425c2210(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_1493f3658)));
}

int32_t sub_1425c2220(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_148d7a9b8)));
}

void sub_1425c2230(void)
{
    struct class_146202ad0 *v1;

    v1 = ((struct class_146202ad0 *)(*(ptr_u *)&g_148f02dd8));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1); return;
}

void sub_1425c2250(void)
{
    struct s_1425ca730_0 *v1;

    v1 = ((struct s_141dbd870_0 *)(*(ptr_u *)&g_148f05d50));
    if (v1 == NULL) {
        return;
    }
    sub_1425ca730(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152); return;
}

uint64_t sub_1425c2290(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147650c50)));
}

uint64_t sub_1425c22a0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147650c60)));
}

uint64_t sub_1425c22b0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147650c70)));
}

void sub_1425c22c0(void)
{
    struct s_1425ca5d0_0 *v1;

    v1 = ((struct s_1425ca5d0_0 *)(*(ptr_u *)&g_148f05d40));
    if (v1 == NULL) {
        return;
    }
    sub_1425ca5d0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224); return;
}

uint128_t sub_1425c2300(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147651178;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_147651178 = 0;
    return 0;
}

void sub_1425c2330(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1491ac9f8 != 0) {
        v1 = *(uint64_u *)&g_1491ac9e8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_1425c2350(void)
{
    return sub_1425ca010();
}

void sub_1425c2360(void)
{
    *(uint64_u *)&g_1476582dc = 16;
    return;
}

int32_t sub_1425c2370(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1425c2370_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147658368;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1425c2370_32 *)(*(ptr_u *)(*(uint64_u *)&g_147658360 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1425c2370_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147658368;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147658360;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147658360 = 0;
    *(uint32_u *)&g_147658370 = 0;
    *(uint32_u *)&g_147658368 = 0;
    return 0;
}

int32_t sub_1425c23f0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1425c23f0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147658380;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1425c23f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147658378 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1425c23f0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147658380;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147658378;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147658378 = 0;
    *(uint32_u *)&g_147658388 = 0;
    *(uint32_u *)&g_147658380 = 0;
    return 0;
}

void sub_1425c2470(void)
{
    sub_1428e0180(); return;
}

void sub_1425c2480(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1476597e8 != 0) {
        v1 = *(uint64_u *)&g_1476597e0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1425c24a0(void)
{
    sub_145bca290(((struct s_145bca290_0 *)(&g_147659930)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_147659910)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_1476598f0)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_1476598d0)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_1476598b0)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_147659890))); return;
}

void sub_1425c24f0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14765a052;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145a17400(((void *)(*(uint64_u *)&g_14765a048)), v1); return;
    }
    return;
}

void sub_1425c2510(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_14765a668));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_14765a648))); return;
    }
    return;
}

void sub_1425c2530(void)
{
    sub_1425c92a0(); return;
}

void sub_1425c2540(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    *(uint32_u *)&g_14765a734 = 0;
    v1 = *(uint64_u *)&g_14765a738;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14765a730 = 0;
    *(uint64_u *)&g_14765a738 = 0;
    *(uint32_u *)&g_14765a724 = 0;
    v2 = *(uint64_u *)&g_14765a728;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14765a720 = 0;
    *(uint64_u *)&g_14765a728 = 0;
    *(uint32_u *)&g_14765a714 = 0;
    v3 = *(uint64_u *)&g_14765a718;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14765a710 = 0;
    *(uint64_u *)&g_14765a718 = 0;
    *(uint32_u *)&g_14765a704 = 0;
    v4 = *(uint64_u *)&g_14765a708;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14765a700 = 0;
    *(uint64_u *)&g_14765a708 = 0;
    *(uint32_u *)&g_14765a6f4 = 0;
    v5 = *(uint64_u *)&g_14765a6f8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14765a6f0 = 0;
    *(uint64_u *)&g_14765a6f8 = 0;
    *(uint32_u *)&g_14765a6e4 = 0;
    v6 = *(uint64_u *)&g_14765a6e8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14765a6e0 = 0;
    *(uint64_u *)&g_14765a6e8 = 0;
    return;
}

void sub_1425c2650(void)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    v1 = 2280;
    do {
        v2 = v1 + (uint64_t)g_14765a750;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((void *)(v2)));
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 24;
    } while (v1 != -24);
    return;
}

void sub_1425c2690(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14765b058;
    v2 = *(uint32_u *)&g_14765b054;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 704;
        v4 = (uint64_t)v2 * 992;
        do {
            sub_144e3af50(v3);
            v3 = ((char *)(v3)) + 992;
            v4 = v4 - 992;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_14765b054 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14765b050 = 0;
    *(uint64_u *)&g_14765b058 = 0;
    return;
}

void sub_1425c2710(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14765b068;
    v2 = *(uint32_u *)&g_14765b064;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 704;
        v4 = (uint64_t)v2 * 992;
        do {
            sub_144e3af50(v3);
            v3 = ((char *)(v3)) + 992;
            v4 = v4 - 992;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_14765b064 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14765b060 = 0;
    *(uint64_u *)&g_14765b068 = 0;
    return;
}

void sub_1425c2790(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14765b188;
    v2 = *(uint32_u *)&g_14765b184;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14765b188;
    }
    *(uint32_u *)&g_14765b184 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14765b180 = 0;
    *(uint64_u *)&g_14765b188 = 0;
    return;
}

void sub_1425c2810(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_14765b194, 0));
    v1 = *(uint64_u *)&g_14765b198;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14765b190 = 0;
    *(uint64_u *)&g_14765b198 = 0;
    return;
}

void sub_1425c2850(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint32_u *)&g_14765b1e4 = 0;
    v1 = *(uint64_u *)&g_14765b1e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14765b1e0 = 0;
    *(uint64_u *)&g_14765b1e8 = 0;
    *(uint32_u *)&g_14765b1d4 = 0;
    v2 = *(uint64_u *)&g_14765b1d8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14765b1d0 = 0;
    *(uint64_u *)&g_14765b1d8 = 0;
    *(uint32_u *)&g_14765b1c4 = 0;
    v3 = *(uint64_u *)&g_14765b1c8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14765b1c0 = 0;
    *(uint64_u *)&g_14765b1c8 = 0;
    *(uint32_u *)&g_14765b1b4 = 0;
    v4 = *(uint64_u *)&g_14765b1b8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14765b1b0 = 0;
    *(uint64_u *)&g_14765b1b8 = 0;
    *(uint32_u *)&g_14765b1a4 = 0;
    v5 = *(uint64_u *)&g_14765b1a8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14765b1a0 = 0;
    *(uint64_u *)&g_14765b1a8 = 0;
    return;
}

void sub_1425c2930(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14765b1f4 = 0;
    v1 = *(uint64_u *)&g_14765b1f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14765b1f0 = 0;
    *(uint64_u *)&g_14765b1f8 = 0;
    return;
}

int32_t sub_1425c2970(void)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24;
    uint32_t v6;

    *(uint32_u *)&g_14ab4339c = 0;
    v1 = *(uint64_u *)&g_14ab433a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab43398 = 0;
    *(uint64_u *)&g_14ab433a0 = 0;
    sub_140005570(((struct s_140005570_0 *)(&g_14ab43388)));
    v2 = *(uint64_u *)&g_14ab43390;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14ab43390 = 0;
    sub_140005570(((struct s_140005570_0 *)(&g_14ab43378)));
    v3 = *(uint64_u *)&g_14ab43380;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab43380 = 0;
    *(uint32_u *)&g_14ab43364 = 0;
    v4 = *(uint64_u *)&g_14ab43368;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14ab43360 = 0;
    *(uint64_u *)&g_14ab43368 = 0;
    v5 = *(ptr_u *)&g_14ab43350;
    v6 = *(uint32_u *)&g_14ab43348;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 272;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v9)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 272;
        } while (v7 != v8);
        v5 = *(ptr_u *)&g_14ab43350;
    }
    *(uint32_u *)&g_14ab4334c = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint32_u *)&g_14ab43348 = 0;
    *(uint64_u *)&g_14ab43350 = 0;
    *(uint64_u *)&g_14ab43250 = 56;
    *(uint64_u *)&g_14ab43088 = 56;
    return 56;
}

void sub_1425c2b70(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    *(uint32_u *)&g_1499f7204 = 0;
    v1 = *(uint64_u *)&g_1499f7208;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499f7200 = 0;
    *(uint64_u *)&g_1499f7208 = 0;
    *(uint32_u *)&g_1499f71dc = 0;
    v2 = *(uint64_u *)&g_1499f71e0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1499f71d8 = 0;
    *(uint64_u *)&g_1499f71e0 = 0;
    *(uint32_u *)&g_1499f71b4 = 0;
    v3 = *(uint64_u *)&g_1499f71b8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1499f71b0 = 0;
    *(uint64_u *)&g_1499f71b8 = 0;
    *(uint32_u *)&g_1499f718c = 0;
    v4 = *(uint64_u *)&g_1499f7190;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1499f7188 = 0;
    *(uint64_u *)&g_1499f7190 = 0;
    *(uint32_u *)&g_1499f7164 = 0;
    v5 = *(uint64_u *)&g_1499f7168;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1499f7160 = 0;
    *(uint64_u *)&g_1499f7168 = 0;
    *(uint32_u *)&g_1499f713c = 0;
    v6 = *(uint64_u *)&g_1499f7140;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1499f7138 = 0;
    *(uint64_u *)&g_1499f7140 = 0;
    *(uint32_u *)&g_1499f7114 = 0;
    v7 = *(uint64_u *)&g_1499f7118;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1499f7110 = 0;
    *(uint64_u *)&g_1499f7118 = 0;
    *(uint32_u *)&g_1499f70ec = 0;
    v8 = *(uint64_u *)&g_1499f70f0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1499f70e8 = 0;
    *(uint64_u *)&g_1499f70f0 = 0;
    *(uint32_u *)&g_1499f70c4 = 0;
    v9 = *(uint64_u *)&g_1499f70c8;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_1499f70c0 = 0;
    *(uint64_u *)&g_1499f70c8 = 0;
    *(uint32_u *)&g_1499f709c = 0;
    v10 = *(uint64_u *)&g_1499f70a0;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1499f7098 = 0;
    *(uint64_u *)&g_1499f70a0 = 0;
    *(uint32_u *)&g_1499f7074 = 0;
    v11 = *(uint64_u *)&g_1499f7078;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1499f7070 = 0;
    *(uint64_u *)&g_1499f7078 = 0;
    *(uint32_u *)&g_1499f704c = 0;
    v12 = *(uint64_u *)&g_1499f7050;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1499f7048 = 0;
    *(uint64_u *)&g_1499f7050 = 0;
    *(uint32_u *)&g_1499f7024 = 0;
    v13 = *(uint64_u *)&g_1499f7028;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_1499f7020 = 0;
    *(uint64_u *)&g_1499f7028 = 0;
    *(uint32_u *)&g_1499f6ffc = 0;
    v14 = *(uint64_u *)&g_1499f7000;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_1499f6ff8 = 0;
    *(uint64_u *)&g_1499f7000 = 0;
    (void)(atomic_xchg32((uint64_t)&g_1499f6fd4, 0));
    v15 = *(uint64_u *)&g_1499f6fd8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_1499f6fd0 = 0;
    *(uint64_u *)&g_1499f6fd8 = 0;
    return;
}

void sub_1425c2e50(void)
{
    uint64_t v1;

    sub_1425c9150();
    v1 = *(uint64_u *)&g_14765da30;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14765da40)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14765da30 = 0;
    return;
}

void sub_1425c2e90(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_14765ec68));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_14765ec48))); return;
    }
    return;
}

void sub_1425c2eb0(struct s_1425c2eb0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v15, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28,
        v29, v35, v36, v37, v40, v41, v42, v43, v48, v49, v51, v52, v53;
    void *v7, *v13, *v21, *v33, *v46;
    uint128_t v9, v10, v14, v22, v34, v47;
    int32_t v19;
    uint64_t v30, v31, v32, v38, v39, v44, v45, v50;

    v1 = *(uint32_u *)&g_14765da20;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = *(ptr_u *)&g_14765da30;
    v6 = (v5 >> 16) ^ v5;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v2) goto continue_1425c307c;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    return;
                }
                v19 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                *(uint32_u *)(g_14765d614 + ((int64_t)v19 << 2)) = *(uint32_u *)&g_14765d610;
                *(uint32_u *)&g_14765d610 = v19;
                for (;;) {
                    v20 = v8 & v3;
                    v21 = ((char *)(v7)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v10));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v2) goto continue_1425c309d;
                            v26 = (v20 << 4) | v25;
                            if (v26 == -1) {
                                *(uint8_t *)&g_14765ec40 = 1;
                                return;
                            }
                            v27 = v26 >> 4;
                            v28 = v27;
                            v29 = v25 & 0xf;
                            v30 = v1;
                            for (;;) {
                                v31 = v27;
                                v32 = v31 * 144;
                                v33 = ((char *)(v7)) + v32;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                v36 = v35 == 0 ? 16 : ctz32(v35);
                                if (v27 != v28) {
                                    if (v36 == 0) break;
                                    v37 = v30 - 1;
                                    v38 = 0;
                                    for (;;) {
                                        v39 = (uint64_t)v33 + (v38 << 3) + 16;
                                        v40 = *(uint32_u *)v39;
                                        v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                                        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                                        v43 = ((v42 >> 7) ^ (v42 >> 23)) & v37;
                                        if (v28 - v43 + (v28 < v43 ? (uint32_t)v30 : 0) <= (v27 < v43 ? (uint32_t)v30 : 0) + (v27 - v43)) break;
                                        v38 = v38 + 1;
                                        if (v36 == v38) {
                                            v44 = v36;
                                            goto L_b16;
                                        }
                                    }
                                    v45 = v29;
                                    v46 = ((char *)(v7)) + (uint64_t)v28 * 144;
                                    *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v33)) + v38);
                                    *(uint64_u *)(((char *)(v46)) + (v45 << 3) + 16) = *(uint64_u *)v39;
                                    v7 = *(ptr_u *)&g_14765da30;
                                    v33 = ((char *)(v7)) + v32;
                                    v47 = *(uint128_t *)v33;
                                    v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                    v44 = v48 != 0 ? ctz32(v48) : 16;
                                } else {
                                    v44 = v36;
                                    v38 = v29;
                                }
                                v49 = v44 - 1;
                                if (v49 != (uint32_t)v38) {
                                    v50 = (uint32_t)v38;
                                    *(uint8_t *)(((char *)(v33)) + v50) = *(uint8_t *)(((char *)(v33)) + v49);
                                    *(uint64_u *)(((char *)(v33)) + (v50 << 3) + 16) = *(uint64_u *)(((char *)(v33)) + ((uint64_t)v49 << 3) + 16);
                                    v7 = *(ptr_u *)&g_14765da30;
                                    v28 = v31;
                                    v29 = v49;
                                } else {
                                    v28 = v31;
                                    v29 = v38;
                                }
                            L_b16:
                                if ((uint32_t)v44 != 16) break;
                                v51 = *(uint32_u *)&g_14765da20;
                                v27 = (v27 + 1) & (v51 - 1);
                                v30 = v51;
                            }
                            *(uint8_t *)(((char *)(v7)) + (uint64_t)v28 * 144 + v29) = 128;
                            *(uint32_u *)&g_14765da24 = *(uint32_u *)&g_14765da24 - 1;
                            *(uint8_t *)&g_14765ec40 = 1;
                            return;
                        continue_1425c309d:
                            v52 = (v24 - 1) & v24;
                            v24 = v52;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v8 = v20 + 1;
                }
                *(uint8_t *)&g_14765ec40 = 1;
                return;
            continue_1425c307c:
                v53 = (v16 - 1) & v16;
                v16 = v53;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_1425c31b0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_14765ec90));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_14765ec70))); return;
    }
    return;
}

int32_t sub_1425c31d0(void)
{
    uint32_t v1, v5, v11, v15;
    uint64_t v2, v6, v7, v10, v12, v16, v17, v20;
    struct s_1425c31d0_32 *v3;
    void *v4, *v8, *v9, *v14, *v18, *v19;
    struct s_1425c31d0_33 *v13;

    *(uint64_u *)&g_14980d4a0 = 600;
    *(uint64_u *)&g_14980af10 = 600;
    *(uint64_u *)&g_149808980 = 600;
    *(uint64_u *)&g_1498063f0 = 600;
    *(uint64_u *)&g_149803e60 = 600;
    *(uint64_u *)&g_1498018d0 = 600;
    *(uint64_u *)&g_1497ff340 = 600;
    *(uint64_u *)&g_1497fcdb0 = 600;
    *(uint64_u *)&g_1497fa820 = 600;
    *(uint64_u *)&g_1497f8290 = 600;
    *(uint64_u *)&g_1497f5d00 = 600;
    *(uint64_u *)&g_1497f3770 = 600;
    *(uint64_u *)&g_1497f11e0 = 600;
    *(uint64_u *)&g_1497eec50 = 600;
    *(uint64_u *)&g_1497ec6c0 = 600;
    *(uint64_u *)&g_1497ea130 = 600;
    *(uint32_u *)&g_1497e7ba4 = 0;
    *(uint32_u *)&g_1497e7ba0 = 600;
    *(uint64_u *)&g_1497e5610 = 600;
    *(uint64_u *)&g_1497e3080 = 600;
    *(uint64_u *)&g_1497e0af0 = 600;
    v1 = *(uint32_u *)&g_1497e05a4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 24 + (uint64_t)g_1497e05a8;
        v3 = (struct s_1425c31d0_32 *)g_1497e05a8;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 36) = 0;
                    v9 = ((char *)(v8)) + 40;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 32) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 48;
                } while (v6 != v7);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != v2);
    }
    *(uint64_u *)&g_1497e05a0 = 56;
    v11 = *(uint32_u *)&g_1497e005c;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 24 + (uint64_t)g_1497e0060;
        v13 = (struct s_1425c31d0_33 *)g_1497e0060;
        do {
            v14 = (void *)v13->f0x8_64;
            v15 = v13->f0x4_32;
            if (v15 != 0) {
                v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    *(uint32_u *)(((char *)(v18)) + 36) = 0;
                    v19 = ((char *)(v18)) + 40;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)(((char *)(v18)) + 32) = 0;
                    *(uint64_u *)v19 = 0;
                    v17 = v17 + 48;
                } while (v16 != v17);
                v14 = (void *)v13->f0x8_64;
            }
            v13->f0x4_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v13->f0x0_32 = 0;
            v13->f0x8_64 = 0;
            v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 24));
        } while ((uint64_t)v13 != v12);
    }
    *(uint64_u *)&g_1497e0058 = 56;
    *(uint64_u *)&g_1497dfe88 = 56;
    *(uint64_u *)&g_1497dfe5c = 9;
    return 56;
}

void sub_1425c3400(void)
{
    *(uint64_u *)&g_14765f5d0 = 9;
    return;
}

void sub_1425c3410(void)
{
    uint64_t v1;

    sub_14256c880(((struct s_140003fc0_0 *)(&g_14ab42dd0)));
    v1 = *(uint64_u *)&g_14ab42dd8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab42dd8 = 0;
    return;
}

int32_t sub_1425c3450(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_14765f9dc;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)&g_14765fa00;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            sub_144e3af50(((char *)(v3)) + 4);
            v2 = sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 144;
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_14765f9d8 = 32;
    return v2;
}

int32_t sub_1425c34b0(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_147660be4;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)&g_147660c08;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            sub_144e3af50(((char *)(v3)) + 4);
            v2 = sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 144;
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_147660be0 = 10;
    return v2;
}

void sub_1425c3510(void)
{
    uint64_t v1;

    sub_141ded7f0();
    v1 = *(uint64_u *)&g_147661190;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147661188 = 0;
    *(uint64_u *)&g_147661190 = 0;
    return;
}

void sub_1425c3550(void)
{
    uint64_t v1;

    sub_1425c7530();
    v1 = *(uint64_u *)&g_1476611a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147661198 = 0;
    *(uint64_u *)&g_1476611a0 = 0;
    return;
}

void sub_1425c3590(void)
{
    uint64_t v1;

    sub_141ded570();
    v1 = *(uint64_u *)&g_1476611b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476611b0 = 0;
    return;
}

void sub_1425c35c0(void)
{
    uint64_t v1;

    sub_141ded3c0(((struct s_140003fc0_0 *)(&g_1476611b8)));
    v1 = *(uint64_u *)&g_1476611c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476611b8 = 0;
    *(uint64_u *)&g_1476611c0 = 0;
    return;
}

void sub_1425c3600(void)
{
    uint64_t v1;

    sub_141ded3c0(((struct s_140003fc0_0 *)(&g_1476611c8)));
    v1 = *(uint64_u *)&g_1476611d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476611c8 = 0;
    *(uint64_u *)&g_1476611d0 = 0;
    return;
}

void sub_1425c3640(void)
{
    uint64_t v1;

    sub_141ded3c0(((struct s_140003fc0_0 *)(&g_1476611d8)));
    v1 = *(uint64_u *)&g_1476611e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476611d8 = 0;
    *(uint64_u *)&g_1476611e0 = 0;
    return;
}

void sub_1425c3680(void)
{
    uint64_t v1;

    sub_141ded3c0(((struct s_140003fc0_0 *)(&g_1476611e8)));
    v1 = *(uint64_u *)&g_1476611f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476611e8 = 0;
    *(uint64_u *)&g_1476611f0 = 0;
    return;
}

void sub_1425c36c0(void)
{
    uint64_t v1;

    sub_145bf1ff0();
    v1 = *(uint64_u *)&g_147661200;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147661200 = 0;
    return;
}

void sub_1425c36f0(void)
{
    uint64_t v1;

    sub_1425c7260();
    v1 = *(uint64_u *)&g_147661210;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147661208 = 0;
    *(uint64_u *)&g_147661210 = 0;
    return;
}

void sub_1425c3730(void)
{
    uint64_t v1;

    sub_145bf24f0(((struct s_140003fc0_0 *)(&g_147661218)));
    v1 = *(uint64_u *)&g_147661220;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147661218 = 0;
    *(uint64_u *)&g_147661220 = 0;
    return;
}

void sub_1425c3770(void)
{
    uint64_t v1;

    sub_145bf24f0(((struct s_140003fc0_0 *)(&g_147661228)));
    v1 = *(uint64_u *)&g_147661230;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147661228 = 0;
    *(uint64_u *)&g_147661230 = 0;
    return;
}

void sub_1425c37b0(void)
{
    uint64_t v1;

    sub_145bf2130();
    v1 = *(uint64_u *)&g_147661240;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147661240 = 0;
    return;
}

void sub_1425c37e0(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_147661248)));
    v1 = *(uint64_u *)&g_147661250;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147661250 = 0;
    return;
}

void sub_1425c3820(void)
{
    uint64_t v1;

    sub_141ded9e0();
    v1 = *(uint64_u *)&g_147661260;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147661258 = 0;
    *(uint64_u *)&g_147661260 = 0;
    return;
}

void sub_1425c3860(void)
{
    uint64_t v1;

    sub_145bf2270();
    v1 = *(uint64_u *)&g_147661270;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147661270 = 0;
    return;
}

void sub_1425c3890(void)
{
    uint64_t v1;

    sub_145bf23b0();
    v1 = *(uint64_u *)&g_147661280;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147661280 = 0;
    return;
}

void sub_1425c38c0(void)
{
    uint64_t v1;

    sub_140f0c5b0(((struct s_14016dd30_0 *)(&g_147661288)));
    v1 = *(uint64_u *)&g_147661290;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147661290 = 0;
    return;
}

void sub_1425c3900(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1476612a0;
    v2 = *(uint32_u *)&g_147661298;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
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
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14766129c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147661298 = 0;
    *(uint64_u *)&g_1476612a0 = 0;
    return;
}

void sub_1425c3a40(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14766130c;
    if (v1 != 0) {
        v2 = (void *)&g_147661328;
        v3 = (uint64_t)v1 << 7;
        do {
            sub_144e3af50(((char *)(v2)) + 4);
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 128;
            v3 = v3 - 128;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147661308 = 40;
    return;
}

void sub_1425c3a90(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147662774;
    if (v1 != 0) {
        v2 = (void *)&g_147662790;
        v3 = (uint64_t)v1 << 7;
        do {
            sub_144e3af50(((char *)(v2)) + 4);
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 128;
            v3 = v3 - 128;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147662770 = 41;
    return;
}

void sub_1425c3ae0(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_147663bf8)));
    v1 = *(uint64_u *)&g_147663c00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c00 = 0;
    return;
}

void sub_1425c3b20(void)
{
    uint64_t v1;

    sub_141ded6b0();
    v1 = *(uint64_u *)&g_147663c10;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c10 = 0;
    return;
}

void sub_1425c3b50(void)
{
    uint64_t v1;

    sub_1456d7c20(((struct s_140005570_0 *)(&g_147663c18)));
    v1 = *(uint64_u *)&g_147663c20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c20 = 0;
    return;
}

void sub_1425c3b90(void)
{
    uint64_t v1;

    sub_140f0c5b0(((struct s_14016dd30_0 *)(&g_147663c28)));
    v1 = *(uint64_u *)&g_147663c30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c30 = 0;
    return;
}

void sub_1425c3bd0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_147663c38)));
    v1 = *(uint64_u *)&g_147663c40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c40 = 0;
    return;
}

void sub_1425c3c10(void)
{
    uint64_t v1;

    sub_14174b070(((struct s_14174afa0_0 *)(&g_147663c48)));
    v1 = *(uint64_u *)&g_147663c50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c50 = 0;
    return;
}

void sub_1425c3c50(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_147663c58)));
    v1 = *(uint64_u *)&g_147663c60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147663c60 = 0;
    return;
}

int32_t sub_1425c3c90(void)
{
    sub_1406b9940(((struct s_140001550_33 *)(&g_147663ce0)));
    return sub_144fefc30(&g_147663ce0);
}

void sub_1425c3cc0(void)
{
    uint64_t v1, v3;
    struct s_1425c3cc0_32 *v2, *v7;
    bool v4;
    struct s_1425c3cc0_33 *v5;
    struct s_1425c3cc0_34 *v6;

    v1 = *(uint64_u *)&g_147665d28;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1425c3cc0_32 *)(*(ptr_u *)&g_147665d18));
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_147665d18, 0);
            v4 = v3 == (uint64_t)&g_147665d18;
            if ((v4 ? (uint64_t)&g_147665d18 : v3) != (uint64_t)&g_147665d18) continue;
            v5 = ((struct s_1425c3cc0_33 *)(*(ptr_u *)&g_147665d30));
            for (; v5 != NULL; v5 = ((struct s_1425c3cc0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1425c3cc0_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1425c3cc0_32 *)v2->f0x10_64;
            *(ptr_u *)&g_147665d18 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_147665d20 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_147665d28 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

void sub_1425c3d60(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147665d58 = (void *)&g_146202e90;
    if (*(uint16_u *)&g_147665d8a != 0) {
        v1 = *(uint64_u *)&g_147665d80;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1425c3d90(void)
{
    uint64_t v1;

    sub_1425c6260();
    v1 = *(uint64_u *)&g_147666a30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147666a28 = 0;
    *(uint64_u *)&g_147666a30 = 0;
    return;
}

void sub_1425c3dd0(void)
{
    struct s_1425c3dd0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_147666a40));
    v2 = *(uint32_u *)&g_147666a3c;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 3) + (uint64_t)v1;
        v4 = ((char *)((void *)v1)) + 15;
        do {
            sub_1425c6000(((struct s_1425c6000_0 *)(v1)));
            v5 = v1->f0x60_64;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)v4 & 0xfffffffffffffff0);
            }
            v1 = ((struct s_14000b830_32 *)(((char *)((void *)v1)) + 136));
            v4 = ((char *)(v4)) + 136;
        } while ((uint64_t)v1 != v3);
        v1 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_147666a40));
    }
    *(uint32_u *)&g_147666a3c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147666a38 = 0;
    *(uint64_u *)&g_147666a40 = 0;
    return;
}

void sub_1425c3e70(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22;
    uint32_t v2, v21;
    uint64_t v3, v4, v23;

    v1 = *(ptr_u *)&g_147669018;
    v2 = *(uint32_u *)&g_147669010;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 2448;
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
            v4 = v4 + 2448;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147669018;
    }
    *(uint32_u *)&g_147669014 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147669010 = 0;
    *(uint64_u *)&g_147669018 = 0;
    v21 = *(uint32_u *)&g_147667184;
    if (v21 != 0) {
        v22 = (void *)&g_147667450;
        v23 = (uint64_t)v21 * 976;
        do {
            sub_144e3af50(v22);
            v22 = ((char *)(v22)) + 976;
            v23 = v23 - 976;
        } while (v23 != 0);
    }
    *(uint64_u *)&g_147667180 = 8;
    return;
}

void sub_1425c3ff0(void)
{
    uint64_t v1;

    sub_140c10c20(((struct s_140c10c20_0 *)(&g_147669030)));
    v1 = *(uint64_u *)&g_147669038;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147669038 = 0;
    return;
}

uint64_t sub_1425c4030(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147669800;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(&g_1476697a0);
}

void sub_1425c4050(void)
{
    *(uint64_u *)&g_14766ad00 = 8;
    return;
}

void sub_1425c4060(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14766b248))->dtor(); return;
}

void sub_1425c4070(void)
{
    sub_1425c5d80(((struct s_140cc2d30_0 *)(&g_14766b450))); return;
}

void sub_1425c4080(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14766b564 = 0;
    v1 = *(uint64_u *)&g_14766b568;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14766b560 = 0;
    *(uint64_u *)&g_14766b568 = 0;
    return;
}
