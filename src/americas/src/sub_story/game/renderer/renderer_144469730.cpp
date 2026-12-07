#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144469730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/animation/animation_1413c38c0.h"
#include "americas/src/sub_story/game/audio/audio_14157ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_14166ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac740.h"
#include "americas/src/sub_story/game/task/ai_141a0af40.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/audio/audio_1420f2e30.h"
#include "americas/src/sub_story/game/audio/audio_1420f2ea0.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/camera/camera_14275ff10.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/network/network_1429e8800.h"
#include "americas/src/sub_story/game/network/network_1429e9280.h"
#include "americas/src/sub_story/game/network/network_1429e93f0.h"
#include "americas/src/sub_story/game/network/network_1429e9580.h"
#include "americas/src/sub_story/game/physics/physics_142bc2510.h"
#include "americas/src/sub_story/game/physics/physics_142bc2630.h"
#include "americas/src/sub_story/game/task/ai_142cf3e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142ddd8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/scene/scene_142e04d10.h"
#include "americas/src/sub_story/game/scene/scene_142e04d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142e04d50.h"
#include "americas/src/sub_story/game/scene/scene_142e055b0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/peds/peds_143c055a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8850.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145e51850.h"
#include "americas/src/sub_story/game/system/system_145f17f80.h"

uint64_t sub_144469730(struct s_144469730_0 *a1)
{
    struct s_144469730_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6935e212f470f8ee;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144469730_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_20)))));
    }
    v6 = sub_14446c9b0(v5, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1444697b0(struct s_1444697b0_0 *a1)
{
    struct s_1444697b0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xae5032b6d67df055;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1444697b0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_28)))));
    }
    v7 = sub_1420f2ea0(v6, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469840(struct s_144469840_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbb37c9e0e033a2a5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14446c920(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1444698a0(struct s_1444698a0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x81bf65ac657cd72e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14446c910();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1444698f0(struct s_1444698f0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xef42c48328864646;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14243cb70(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469950(struct s_144469950_0 *a1)
{
    struct s_144469950_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7de5578a4424564e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144469950_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_28)))));
    }
    v7 = sub_14446c880(v6, v3, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1444699e0(struct s_1444699e0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8e930071290c4928;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14446c870(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

int8_t sub_144469a40(struct s_144469a40_0 *a1)
{
    struct s_144469a40_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x27059be8b91651c9;
    }
    v1 = (struct s_144469a40_32 *)a1->f0x0_64;
    v2 = sub_1420f2e30(v1->f0x0_32, v1->f0x8_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

uint64_t sub_144469a90(struct s_144469a90_0 *a1)
{
    struct s_144469a90_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc20997af2658f6ad;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144469a90_32 *)a1->f0x0_64;
    v2 = sub_14446c730(v1->f0x0_32, v1->f0x8_32, ((struct s_14446c730_2 *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469af0(struct s_144469af0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1bb5daad21aa23d1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_14446c6f0(&local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469b50(struct s_144469b50_0 *a1)
{
    struct s_144469b50_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3ed278e087dc09f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144469b50_32 *)a1->f0x0_64;
    sub_14446c280(v1->f0x0_32, ((struct s_14020a340_34 *)(v1->f0x8_64)), v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469bb0(struct s_144469bb0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9837c9e1af8dc5ea;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446c1e0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469c00(struct s_144469c00_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7b6347106a32efad;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446c1d0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469c50(struct s_144469c50_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xac5cc2b9b89cebaf;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446c130(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469ca0(struct s_144469ca0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1183290f7e805e4e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446c050(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469cf0(struct s_144469cf0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8fbdcb9f60cb7219;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bf70(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469d40(struct s_144469d40_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4bfeb469a5c1a308;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bf50(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469d90(struct s_144469d90_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x61e37e5d0df7997d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bed0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469de0(struct s_144469de0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcde06b4b579d5d52;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446be10(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469e30(struct s_144469e30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x857dfed91089ee4a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bd10(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469e80(struct s_144469e80_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9d5fcc36f5c8df0e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_14446bd00(&local_28);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469ee0(struct s_144469ee0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8c866061fc2240d2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bc00(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469f30(struct s_144469f30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x85651925a68983a5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bbe0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469f80(struct s_144469f80_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x43f2b1700d4dcac4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446bb40(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144469fd0(struct s_144469fd0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x102cf7460e47b459;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_14446baf0(((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a030(struct s_14446a030_0 *a1)
{
    struct s_14446a030_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe1b0bcc79a07f917;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a030_32 *)a1->f0x0_64;
    v2 = sub_14446ba00(v1->f0x0_32, v1->f0x8_32, v1->f0x18_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a090(struct s_14446a090_0 *a1)
{
    struct s_14446a090_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1c5fd52fa5b1e5be;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a090_32 *)a1->f0x0_64;
    v2 = sub_14446b950(v1->f0x0_32, v1->f0x8_32, v1->f0x18_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a0f0(struct s_14446a0f0_0 *a1)
{
    struct s_14446a0f0_32 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd987fddb1bfed843;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a0f0_32 *)a1->f0x0_64;
    local_30 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v2 = sub_14446b7d0(((struct s_140007b80_0 *)(&local_28)), &local_30);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a160(struct s_14446a160_0 *a1)
{
    struct s_14446a160_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2e10519a07e5e22b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a160_32 *)a1->f0x0_64;
    v2 = sub_14446b550(v1->f0x0_32, v1->f0x8_32, ((struct s_14446b550_2 *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a1c0(struct s_14446a1c0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x70b42cf66aa5122a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_14446b500(((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a220(struct s_14446a220_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x99babf1dda091077;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_14446b4c0(&local_38, &local_28);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a290(struct s_14446a290_0 *a1)
{
    struct s_14446a290_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9666e63c9af239fb;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a290_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_14446b430(((struct s_140007b80_0 *)(&local_38)), v4, v3, v2, ((uint64_t)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a310(struct s_14446a310_0 *a1)
{
    struct s_14446a310_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa7fde5c56c8ecf4a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a310_32 *)a1->f0x0_64;
    sub_14446b3b0(v1->f0x0_32, ((struct s_1401a3360_32 *)(v1->f0x8_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a360(struct s_14446a360_0 *a1)
{
    struct s_14446a360_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xabadde9e489fcd2a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a360_32 *)a1->f0x0_64;
    sub_14446b330(v1->f0x0_32, ((void *)(v1->f0x8_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a3b0(struct s_14446a3b0_0 *a1)
{
    struct s_14446a3b0_32 *v1;
    uint8_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd5e67457c2683a11;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a3b0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_8;
    local_28 = *(uint128_u *)v1;
    sub_14446b2d0(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a410(struct s_14446a410_0 *a1)
{
    struct s_14446a410_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcc83d880123f409d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a410_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_14446b240(((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a470(struct s_14446a470_0 *a1)
{
    struct s_14446a470_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4be4b4294a8dd724;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a470_32 *)a1->f0x0_64;
    sub_14446b230(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a4c0(struct s_14446a4c0_0 *a1)
{
    struct s_14446a4c0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6879640220779097;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a4c0_32 *)a1->f0x0_64;
    v2 = sub_14446b150(v1->f0x0_32, v1->f0x8_32, v1->f0x18_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a520(struct s_14446a520_0 *a1)
{
    struct s_14446a520_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8028ca454fc6bbfa;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a520_32 *)a1->f0x0_64;
    v2 = sub_145e51850(v1->f0x0_32, v1->f0x8_32, v1->f0x18_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a580(struct s_14446a580_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3b9d8736cb06ce45;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_14446b0e0(*(uint32_u *)v1 != 0, ((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a5e0(struct s_14446a5e0_0 *a1)
{
    struct s_14446a5e0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd23a06ed14825609;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a5e0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_14446b070(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a640(struct s_14446a640_0 *a1)
{
    struct s_14446a640_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7d3b78487cb9a23b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a640_32 *)a1->f0x0_64;
    sub_14446ac00(v1->f0x0_32, ((struct s_14020a340_34 *)(v1->f0x8_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a690(struct s_14446a690_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb01c41f816321ff0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14446ab90(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a6e0(struct s_14446a6e0_0 *a1)
{
    struct s_14446a6e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xde5c317e1f242342;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a6e0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x28_64;
    v4 = v1->f0x30_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_28)))));
        v1 = (struct s_14446a6e0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    sub_14446ab40(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, local_28, v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a780(struct s_14446a780_0 *a1)
{
    struct s_14446a780_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1fc70f329bb6f5b9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a780_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x18_64;
    v4 = v1->f0x20_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_20)))));
        v1 = (struct s_14446a780_32 *)a1->f0x0_64;
    }
    sub_14446aac0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a810(struct s_14446a810_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x458ebeb961382e0a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_14446aa10(*(uint32_u *)v1, ((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14446a870(struct s_14446a870_0 *a1)
{
    struct s_14446a870_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    struct s_145302dc0_1 *v7;
    struct s_142dfde30_2 *v10;
    uint8_t local_48[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8540d7475ba32a23;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14446a870_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x18_64;
    v6 = v1->f0x20_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_145302dc0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
        v1 = (struct s_14446a870_32 *)a1->f0x0_64;
    }
    v8 = v1->f0x8_64;
    v9 = v1->f0x10_64;
    *(uint64_u *)local_48 = v8;
    *(uint64_u *)&local_48[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_142dfde30_2 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
        v1 = (struct s_14446a870_32 *)a1->f0x0_64;
    }
    sub_14446a950(v1->f0x0_32, v10, v7, v4, v2, v3 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_14446a950(uint32_t a1, struct s_142dfde30_2 *a2, struct s_145302dc0_1 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v9;
    uint16_t v3;
    struct s_14446a950_32 *v4, *v6;
    uint64_t v5, v7;
    void *v8;
    struct s_14446a950_33 *v10;

    v1 = a6;
    v2 = a5;
    v3 = *(uint16_u *)&g_14ab76988;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_14446a950_32 *)(*(ptr_u *)&g_14ab76980));
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a1 ? v7 : ~v7 + v5;
        v6 = (struct s_14446a950_32 *)(v9 < a1 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == a1) {
        v10 = (struct s_14446a950_33 *)v6->f0x8_64;
        if (v10 != NULL) {
            sub_142dfde30(((void *)(v10->f0xf0_64)), v10->f0xf8_16, a2, a3, a4, v2, v1);
        }
    }
    return;
}

void sub_14446aa10(uint32_t a1, struct s_14446aa10_1 *a2)
{
    int16_t v1;
    struct s_14446aa10_32 *v2, *v4;
    uint64_t v3, v5, v9, v10;
    void *v6;
    uint32_t v7;
    struct s_142dfe5d0_0 *v8;
    struct s_1450bc1b0_1 *v11;
    uint8_t local_20[16];

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446aa10_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a1) {
        return;
    }
    v8 = (struct s_142dfe5d0_0 *)v4->f0x8_64;
    if (v8 == NULL) {
        return;
    }
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    *(uint64_u *)local_20 = v9;
    *(uint64_u *)&local_20[8] = v10;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v11 = NULL;
    } else {
        v11 = (struct s_1450bc1b0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    sub_142dfe5d0(v8, v11); return;
}

void sub_14446aac0(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    struct s_14446aac0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_14055d640_0 *v8;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14055a9a0_34 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446aac0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_14055d640_0 *)v4->f0x8_64;
        if (v8 != NULL) {
            sub_142dfddf0(v8, a2, a3, a4, a5); return;
        }
    }
    return;
}

void sub_14446ab40(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t local_28;

    v1 = a6;
    v2 = a5;
    local_28 = *(uint128_u *)a4;
    v3 = (void *)sub_1417ac740(a1, a2, a3, &local_28);
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 33)(v3, v2, v1); return;
}

void sub_14446ab90(uint32_t a1)
{
    int16_t v1;
    struct s_14446ab90_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_142dfe180_0 *v8;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446ab90_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_142dfe180_0 *)v4->f0x8_64;
        if (v8 != NULL) {
            sub_142dfe180(v8); return;
        }
    }
    return;
}

void sub_14446ac00(uint32_t a1, struct s_14446ac00_1 *a2)
{
    int16_t v1;
    struct s_14446ac00_32 *v2, *v4;
    uint64_t v3, v5, v8, v12, v17, v18, v21, v25, v27;
    void *v6, *v13, *v14, *v16, *v19, *v22, *v24, *v26;
    int32_t v7, v10, v11, v15, v20;
    int32_t v9;
    bool v23;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446ac00_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a1) {
        return;
    }
    v8 = v4->f0x8_64;
    if (v8 == 0) {
        return;
    }
    *(uint128_t *)local_88 = 0;
    if (a2 != NULL) {
        v9 = a2->f0x8_32;
        if (v9 != 0) {
            sub_145f17f80(((struct s_140003fc0_0 *)(local_88)), (uint32_t)v9);
            v10 = *(uint32_u *)local_88;
            v11 = *(uint32_u *)&local_88[4];
            if (__builtin_expect(!!(v9 < 1), 0)) {
                v12 = v10;
            } else {
                v13 = *(ptr_u *)&local_88[8];
                *(uint64_u *)&local_88[24] = v8;
                v14 = ((char *)((void *)a2)) + 40;
                v15 = 0;
                do {
                    *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v14)) + a2->f0x10_32 * v15);
                    if (v11 != v10) {
                        v12 = v10;
                    } else {
                        v12 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        v16 = (void *)sub_144d9c140(4, v12 << 4);
                        if (v10 != 0) {
                            v17 = (uint64_t)v10 << 4;
                            v18 = 0;
                            do {
                                v19 = ((char *)(v16)) + v18;
                                if (__builtin_expect(!!(v19 != NULL), 0)) {
                                    *(uint128_u *)v19 = *(uint128_u *)(((char *)(v13)) + v18);
                                }
                                v18 = v18 + 16;
                            } while (v17 != v18);
                        }
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                        v13 = v16;
                        v11 = v10;
                    }
                    if (v13 != NULL) {
                        *(uint128_u *)(((char *)(v13)) + ((uint64_t)v11 << 4)) = *(uint128_t *)local_68;
                    }
                    v11 = v11 + 1;
                    v20 = v15 + 1;
                    v15 = v20;
                    v10 = v12;
                } while (v15 != (uint32_t)v9);
                v8 = *(uint64_u *)&local_88[24];
                *(ptr_u *)&local_88[8] = v13;
            }
            *(uint64_u *)local_a0 = v8;
            *(uint64_u *)&local_a0[8] = 0;
            if (v11 == 0 || (uint32_t)v12 != 0) goto L_b25;
            v21 = (uint64_t)v11 << 4;
            v22 = (void *)sub_144d9c140(4, v21);
            *(ptr_u *)&local_a0[16] = v22;
            v23 = v22 == NULL;
            if (__builtin_expect(!!(v23), 1)) {
                __trap("bp");
            }
            v24 = *(ptr_u *)&local_88[8];
            v25 = 0;
            do {
                v26 = ((char *)(v22)) + v25;
                if (v26 != NULL) {
                    *(uint128_u *)v26 = *(uint128_u *)(((char *)(v24)) + v25);
                }
                v25 = v25 + 16;
            } while (v21 != v25);
            *(uint32_u *)&local_a0[8] = 0;
            *(uint32_u *)&local_a0[12] = v11;
            if (v23) goto L_b26;
            sub_144d9c130(((uint64_t)(v22)));
            goto L_b26;
        }
    }
    *(uint64_u *)local_a0 = v8;
    *(uint64_u *)&local_a0[8] = 0;
    v12 = 0;
    v11 = 0;
L_b25:
    v24 = *(ptr_u *)&local_88[8];
    *(uint32_u *)&local_a0[8] = v12;
    *(uint32_u *)&local_a0[12] = v11;
L_b26:
    *(ptr_u *)local_68 = local_a0;
    *(ptr_u *)&local_68[8] = (void *)sub_14446aeb0;
    *(ptr_u *)&local_68[16] = (void *)sub_14446afe0;
    *(ptr_u *)&local_a0[16] = v24;
    *(ptr_u *)&local_68[24] = (void *)sub_14107ad00;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    *(uint32_u *)&local_a0[12] = 0;
    v27 = *(uint64_u *)&local_a0[16];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_14446aeb0(struct s_14446aeb0_0 *a1)
{
    struct s_14446aeb0_32 *v1, *v2;
    uint16_t v3;
    void *v4, *v11;
    uint64_t v5, v6, v12, v13, v14, v15, v16;
    uint32_t v7, v9, v10;
    struct s_14446aeb0_35 *v8;
    struct s_14446aeb0_33 *v17;
    uint8_t local_38[16];

    sub_143028510(*(uint32_u *)(a1->f0x0_64 + 388));
    v1 = (struct s_14446aeb0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_140083270(v1->f0x18c_32) == 0) {
        sub_141d6e4c0(v1, 2);
    }
    if (a1->f0xc_32 == 0) {
        v2 = (struct s_14446aeb0_32 *)a1->f0x0_64;
        v3 = v2->f0xf8_16;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v2->f0xf0_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 16);
            if (v7 == 0x1ffff) goto continue_b17;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b17;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b17;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_142dfe7c0(((struct s_1401b13b0_0 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)));
            }
        continue_b17:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v12 = 8;
        v13 = 0;
        do {
            v14 = a1->f0x10_64 + v12;
            v15 = *(uint64_u *)(v14 - 8);
            v16 = *(uint64_u *)v14;
            *(uint64_u *)local_38 = v15;
            *(uint64_u *)&local_38[8] = v16;
            if (v15 == 0) goto continue_b8;
            v17 = (struct s_14446aeb0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
            if (v17 == NULL) goto continue_b8;
            if ((uint8_t)sub_14041bb10(v17->f0x9c_32) != 0) {
                sub_142dfe7c0(((struct s_1401b13b0_0 *)(a1->f0x0_64)), v17);
            }
        continue_b8:
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < a1->f0xc_32);
    }
    return;
}

void sub_14446afe0(struct s_14446afe0_0 *a1, struct s_14446afe0_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    v4 = sub_144d9c140(4, v3);
    a1->f0x10_64 = v4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        __trap("bp");
    }
    a1->f0x8_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(uint128_u *)v6 = *(uint128_u *)(((char *)(v2)) + v5);
        }
        v5 = v5 + 16;
    } while (v3 != v5);
    a1->f0xc_32 = v1;
    return;
}

void sub_14446b070(struct s_14446b070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_14446b070_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14446b070_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144f013e0(v3->f0x9c_32)));
            if (v4 != 0) {
                sub_142cf3e10(((struct s_142cf3e10_0 *)(v4 + 288)), v3, a2); return;
            }
        }
    }
    return;
}

void sub_14446b0e0(uint8_t a1, struct s_14446b0e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141a0af40_1 *v4;
    uint8_t local_30[16];

    sub_144f61e80(local_30);
    v1 = *(uint32_u *)local_30;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_141a0af40_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_30)));
    }
    if (a1 == 0) {
        sub_141a0af40(v1, v4); return;
    }
    sub_142e01050(v1, v4); return;
}

int32_t sub_14446b150(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_141a0ea40_1 *v1;
    uint32_t v2, v3, v4, v6;
    struct s_14446b150_34 *v5;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[62];

    if (a2 > 24) {
        return 0;
    }
    v1 = (struct s_141a0ea40_1 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    *(uint32_u *)&local_78[56] = v2;
    sub_144f61e80(&local_7c);
    v3 = local_7c;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14446b150_34 *)sub_144f61f30(v3);
        if (v5 == NULL) {
            v4 = 0;
        } else if (v5->f0x344_8 == 7) {
            v4 = 0;
        } else {
            sub_144f61e80(&local_80);
            v4 = local_80;
        }
    }
    *(uint32_u *)local_78 = v4;
    sub_141a0ea40(((struct s_141153750_0 *)(local_78)), v1);
    *(uint8_t *)&local_78[61] = a3;
    v6 = (uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    return v6;
}

void sub_14446b230(uint32_t a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_142e01760(a1); return;
    }
    sub_142e013b0(a1, a2); return;
}

int32_t sub_14446b240(struct s_14446b240_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct s_14446b240_32 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_20)))));
    if (v3 != 0) {
        sub_14157ade0(((struct s_1400b8f40_32 *)(local_20)), ((void *)(v3)));
        v4 = (struct s_14446b240_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(local_20)));
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 1)   != 0) {
                sub_142e04d40(((struct s_140006bb0_0 *)(v4)), a2);
                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_142df0ce0(v4, 1);
                return v5;
            }
        }
    }
    return 0;
}

__regs_t sub_14446b2d0(struct s_14446b2d0_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    struct s_14446b2d0_32 *v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = (struct s_14446b2d0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_14446b2d0_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_18,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_14446b2d0_32 *)sub_140d01e10(v1->f0x9c_32);
            if (v1 != NULL) {
                return __tailcall(sub_142dc3ad0(((struct s_142dc3ad0_0 *)(v1)), a2));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_14446b330(uint32_t a1, void *a2)
{
    int16_t v1;
    struct s_14446b330_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_142dfe620_0 *v8;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14446b330_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446b330_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_142dfe620_0 *)v4->f0x8_64;
        if (v8 != NULL) {
            sub_142dfe620(v8, ((struct s_142dfe620_1 *)(((char *)(a2)) + 8))); return;
        }
    }
    return;
}

void sub_14446b3b0(uint32_t a1, struct s_14446b3b0_1 *a2)
{
    int16_t v1;
    struct s_14446b3b0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_142dfeba0_0 *v8;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14446b3b0_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446b3b0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_142dfeba0_0 *)v4->f0x8_64;
        if (v8 != NULL) {
            sub_142dfeba0(v8, a2->f0x8_32, a2->f0xc_32); return;
        }
    }
    return;
}

void sub_14446b430(struct s_14446b430_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;
    struct s_142dfec80_0 *v4;
    struct s_14446b430_32 *v5;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = (void *)a5;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v3;
    if (v1 == 0) {
        return;
    }
    v4 = (struct s_142dfec80_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
    if (v4 != NULL) {
        local_38 = *(uint128_u *)v2;
        v5 = (struct s_14446b430_32 *)sub_1417ac740(a2, a3, a4, &local_38);
        if (v5 != NULL && v5->f0x10_64 != 0) {
            sub_142dfec80(v4, v5); return;
        }
    }
    return;
}

void sub_14446b4c0(void *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1451ed070() == 0) {
        local_28 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)a1;
        sub_14275ff60(&local_38, &local_28);
    }
    return;
}

void sub_14446b500(struct s_14446b500_0 *a1)
{
    uint64_t v1, v2;
    struct s_14275ff10_0 *v3;
    uint8_t local_18[16];

    if (__builtin_expect(!!((uint8_t)sub_1451ed070() == 0), 1)) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_14275ff10_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_18)));
            if (v3 != NULL) {
                sub_14275ff10(v3); return;
            }
        }
    }
    return;
}

int32_t sub_14446b550(uint32_t a1, uint32_t a2, struct s_14446b550_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v6, v8, v14, v15, v17, v18, v19;
    struct s_14446b550_33 *v4, *v7;
    int32_t v5;
    void *v9, *v12, *v13;
    uint32_t v10;
    struct s_14055d640_0 *v11;
    struct s_14446b550_34 *v16;
    struct s_14446b550_37 *v20;
    struct s_14446b550_35 *v21;
    struct s_14446b550_36 *v22;

    v1 = *(uint16_u *)&g_14ab76988;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v4 = ((struct s_14055a9a0_34 *)(*(ptr_u *)&g_14ab76980));
    v5 = *(uint32_u *)(a3->f0x0_64 + 24);
    v6 = v1;
    v7 = v4;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a1 ? v8 : ~v8 + v6;
        v7 = (struct s_14446b550_33 *)(v10 < a1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    v2 = (uint32_t)v1 << 4;
    if ((uint64_t)v7 == (uint64_t)v4 + v2 || v7->f0x0_32 != a1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v11 = (struct s_14055d640_0 *)v7->f0x8_64;
    if (v11 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    if (__builtin_expect(!!(v5 < 1081223056), 0)) {
        if (v5 == -2066252033) {
            v12 = (void *)sub_14055d640(v11, 7, a2);
            if (v12 == NULL) {
                v3 = 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
            }
            v13 = *(ptr_u *)v12;
            v14 = 7;
            v3 = 1;
            v2 = ((fn_t)*(uint64_u *)v13)(v12, v14, v13);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        v15 = a2;
        if (v5 == -1684211616) {
            v12 = (void *)sub_14055d640(v11, 11, a2);
            if (v12 == NULL) {
                v3 = 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
            }
            v13 = *(ptr_u *)v12;
            v14 = 11;
            v3 = 1;
            v2 = ((fn_t)*(uint64_u *)v13)(v12, v14, v13);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        if (v5 != 728112203) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        v16 = (struct s_14446b550_34 *)sub_14055d640(v11, 14, a2);
        if (v16 == NULL) {
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 14, v15)   == 0) {
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
        ((void (*)(FD_ANYARGS))sub_142e04d10)(v16, ((char *)((void *)a3)) + 8,   &v17);
        v18 = 1;
    } else {
        v19 = a2;
        if (__builtin_expect(!!(v5 > 1302376842), 1)) {
            if (v5 == 1450758447) {
                v20 = (struct s_14446b550_37 *)sub_14055d640(v11, 1, a2);
                if (v20 == NULL) {
                    v3 = 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 1, v19)   == 0) {
                    v3 = 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
                }
                ((void (*)(FD_ANYARGS))sub_142e04d50)(v20, ((char *)((void *)a3)) + 8,   &v17);
                v18 = 1;
            } else {
                if (v5 != 1302376843) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
                }
                v21 = (struct s_14446b550_35 *)sub_14055d640(v11, 2, a2);
                if (v21 == NULL) {
                    v3 = 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 2, v19)   == 0) {
                    v3 = 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
                }
                ((void (*)(FD_ANYARGS))sub_142e055b0)(v21, ((char *)((void *)a3)) + 8,   &v17);
                v18 = 1;
            }
        } else {
            if (__builtin_expect(!!(v5 != 1081223056), 0)) {
                if (v5 != 1131267217) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
                }
                v12 = (void *)sub_14055d640(v11, 4, a2);
                if (v12 == NULL) {
                    v3 = 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
                }
                v13 = *(ptr_u *)v12;
                v14 = 4;
                v3 = 1;
                v2 = ((fn_t)*(uint64_u *)v13)(v12, v14, v13);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
            }
            v22 = (struct s_14446b550_36 *)sub_14055d640(v11, 8, a2);
            if (v22 == NULL) {
                v3 = 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
            }
            v17 = VCALL(v22, 0)(v22, 8, v19);
            if ((uint8_t)v17 == 0) {
                v3 = 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
            }
            sub_142ddd8d0(((struct s_14003ef50_0 *)(v22)), a3->f0x8_32);
            v18 = 1;
        }
    }
    v3 = (v18 & 0xffffffffffffff00) | 1;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
}

int8_t sub_14446b7d0(struct s_14446b7d0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v8, v9, v11;
    struct s_14446b7d0_32 *v2;
    struct s_14446b7d0_33 *v5;
    uint32_t v6;
    void *v7;
    uint8_t v10;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = ((struct s_14446b7d0_32 *)(*(ptr_u *)a2));
    v3 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v3;
    if (v1 == 0) {
        return 0 & (uint8_t)v3;
    }
    v4 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)))));
    if (v4 == 0) {
        v3 = __clobbered_rcx;
        return 0 & (uint8_t)v3;
    }
    sub_14157ade0(((struct s_1400b8f40_32 *)(local_28)), ((void *)(v4)));
    v5 = (struct s_14446b7d0_33 *)sub_14055a9a0(((struct s_14055a920_0 *)(local_28)));
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v3 = __clobbered_rcx;
        return 0 & (uint8_t)v3;
    }
    v6 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)a2 + 24);
    if (v6 < 1081223056) {
        if (v6 == -2066252033) {
            v7 = (void *)v5->f0x0_64;
            v8 = 7;
            v9 = ((fn_t)*(uint64_u *)v7)(v5, v8);
            v10 = 1;
            return v10 & (uint8_t)(uint64_t)(uint32_t)v9;
        }
        if (v6 == -1684211616) {
            v7 = (void *)v5->f0x0_64;
            v8 = 11;
            v9 = ((fn_t)*(uint64_u *)v7)(v5, v8);
            v10 = 1;
            return v10 & (uint8_t)(uint64_t)(uint32_t)v9;
        }
        if (v6 != 728112203) {
            v10 = 0;
            return v10 & (uint8_t)__clobbered_rcx;
        }
        v11 = VCALL(v5, 0)(v5, 14);
        if ((uint8_t)v11 == 0) {
            v10 = 1;
            return v10 & (uint8_t)0;
        }
        ((void (*)(FD_ANYARGS))sub_142e04d10)(v5, ((char *)((void *)v2)) + 8,   &v11);
        v5 = (struct s_14446b7d0_33 *)__clobbered_rcx;
    } else if (v6 > 1302376842) {
        if (__builtin_expect(!!(v6 == 1450758447), 1)) {
            v11 = VCALL(v5, 0)(v5, 1);
            if ((uint8_t)v11 == 0) {
                v10 = 1;
                return v10 & (uint8_t)0;
            }
            ((void (*)(FD_ANYARGS))sub_142e04d50)(v5, ((char *)((void *)v2)) + 8,   &v11);
            v5 = (struct s_14446b7d0_33 *)__clobbered_rcx;
        } else {
            if (v6 != 1302376843) {
                v10 = 0;
                return v10 & (uint8_t)__clobbered_rcx;
            }
            v11 = VCALL(v5, 0)(v5, 2);
            if ((uint8_t)v11 == 0) {
                v10 = 1;
                return v10 & (uint8_t)0;
            }
            ((void (*)(FD_ANYARGS))sub_142e055b0)(v5, ((char *)((void *)v2)) + 8,   &v11);
            v5 = (struct s_14446b7d0_33 *)__clobbered_rcx;
        }
    } else {
        if (v6 != 1081223056) {
            if (v6 != 1131267217) {
                v10 = 0;
                return v10 & (uint8_t)__clobbered_rcx;
            }
            v7 = (void *)v5->f0x0_64;
            v8 = 4;
            v9 = ((fn_t)*(uint64_u *)v7)(v5, v8);
            v10 = 1;
            return v10 & (uint8_t)(uint64_t)(uint32_t)v9;
        }
        v11 = VCALL(v5, 0)(v5, 8);
        if ((uint8_t)v11 == 0) {
            v10 = 1;
            return v10 & (uint8_t)0;
        }
        sub_142ddd8d0(((struct s_14003ef50_0 *)(v5)), v2->f0x8_32);
    }
    v10 = 1;
    return v10 & (uint8_t)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
}

int32_t sub_14446b950(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint32_t local_7c;
    uint8_t local_78[62];

    if (a2 > 24) {
        return 0;
    }
    if (sub_1415a98f0(a1) == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        sub_1411538f0(((struct s_141153750_0 *)(local_78)));
        sub_144f61e80(&local_7c);
        *(uint32_u *)local_78 = local_7c;
        *(uint32_u *)&local_78[48] = a1;
        *(uint8_t *)&local_78[53] = 1;
        *(uint32_u *)&local_78[56] = v2;
        *(uint8_t *)&local_78[61] = a3;
        v1 = (uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
        sub_141153750(((struct s_141153750_0 *)(local_78)));
    }
    return v1;
}

int32_t sub_14446ba00(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_141a0ea40_1 *v1;
    uint32_t v2, v3, v4, v6;
    struct s_14446ba00_34 *v5;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[62];

    if (a2 > 24) {
        return 0;
    }
    v1 = (struct s_141a0ea40_1 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    sub_144f61e80(&local_7c);
    v3 = local_7c;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14446ba00_34 *)sub_144f61f30(v3);
        if (v5 == NULL) {
            v4 = 0;
        } else if (v5->f0x344_8 == 7) {
            v4 = 0;
        } else {
            sub_144f61e80(&local_80);
            v4 = local_80;
        }
    }
    *(uint32_u *)local_78 = v4;
    sub_141a0ea40(((struct s_141153750_0 *)(local_78)), v1);
    *(uint8_t *)&local_78[53] = 1;
    *(uint32_u *)&local_78[56] = v2;
    *(uint8_t *)&local_78[61] = a3;
    v6 = (uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    return v6;
}

void sub_14446baf0(struct s_14446baf0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14446baf0_32 *v3;
    struct s_14446baf0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14446baf0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = (struct s_14446baf0_33 *)sub_14100fa50(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x12c_32 = 0x3f800000;
                v4->f0x130_8 = v4->f0x130_8 & 0xfe;
                return;
            }
        }
    }
    return;
}

void sub_14446bb40(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v8;
    uint8_t local_40[56];

    sub_14405a370();
    v1 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bbaa18;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            ((struct class_1463095b0 *)((struct class_1463095b0 *)local_40))->ctor(((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v7);
            v8 = (void *)sub_140a54d90();
            VCALL(v8, 19)(v8, local_40, 0);
        }
    }
    return;
}

void sub_14446bbe0(uint64_t a1)
{
    sub_14446bbf0(a1); return;
}

void sub_14446bbf0(uint64_t a1)
{
    sub_1423d7590(a1); return;
}

void sub_14446bc00(uint32_t a1)
{
    struct s_14446bc00_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11, *v14;
    uint128_t v5, v9;
    uint8_t local_48[56];

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_14446bc75;
                if ((v13 | (v7 << 4)) == -1) {
                    return;
                }
                if (sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 40, a1) == 0) {
                    ((struct class_146309ac0 *)((struct class_146309ac0 *)local_48))->ctor(a1);
                    v14 = (void *)sub_140a54d90();
                    VCALL(v14, 19)(v14, local_48, 0);
                    sub_142274dc0(a1, __noarg, __noarg, __noarg);
                    return;
                }
                sub_142277600(a1, __noarg, __noarg, __noarg); return;
            continue_14446bc75:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14446bd00(void *a1)
{
    sub_140c1b9e0(&g_149df78f0, a1); return;
}

void sub_14446bd10(uint32_t a1)
{
    struct s_14446bd10_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11, *v14;
    uint128_t v5, v9;
    uint8_t local_48[56];

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_14446bd85;
                if ((v13 | (v7 << 4)) == -1) {
                    return;
                }
                if (sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 39, a1) == 0) {
                    ((struct class_146309a60 *)((struct class_146309a60 *)local_48))->ctor(a1);
                    v14 = (void *)sub_140a54d90();
                    VCALL(v14, 19)(v14, local_48, 0);
                    sub_142bc2510(a1, __noarg, __noarg);
                    return;
                }
                sub_142bc2630(a1); return;
            continue_14446bd85:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14446be10(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_4c;
    uint8_t local_48[56];

    if (a1 == 0) {
        return;
    }
    sub_140311360(&local_4c, a1);
    v1 = local_4c;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14ab3ce04;
            if (sub_140a54d90() != 0) {
                ((struct class_1463099f0 *)((struct class_1463099f0 *)local_48))->ctor(((v9 & 0x3f) << 22) | v8);
                v10 = (void *)sub_140a54d90();
                VCALL(v10, 19)(v10, local_48, 0);
            }
        }
    }
    return;
}

void sub_14446bed0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bbaa18;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = (void *)sub_140a54d90();
            VCALL(v8, 21)(v8, 1, v7, 0, 1);
        }
    }
    return;
}

void sub_14446bf50(uint64_t a1)
{
    sub_14446bf60(a1); return;
}

void sub_14446bf60(uint64_t a1)
{
    sub_1423d75c0(a1); return;
}

void sub_14446bf70(uint32_t a1)
{
    struct s_14446bf70_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11, *v14;
    uint128_t v5, v9;

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_14446bfe4;
                if ((v13 | (v7 << 4)) == -1) {
                    return;
                }
                if (sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 40, a1) == 0) {
                    return;
                }
                v14 = (void *)sub_140a54d90();
                VCALL(v14, 21)(v14, 40, a1, 0, 1);
                return;
            continue_14446bfe4:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14446c050(uint32_t a1)
{
    struct s_14446c050_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11, *v14;
    uint128_t v5, v9;

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_14446c0c4;
                if ((v13 | (v7 << 4)) == -1) {
                    return;
                }
                if (sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 39, a1) == 0) {
                    return;
                }
                v14 = (void *)sub_140a54d90();
                VCALL(v14, 21)(v14, 39, a1, 0, 1);
                return;
            continue_14446c0c4:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14446c130(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9;
    uint32_t local_c;

    if (a1 == 0) {
        return;
    }
    sub_140311360(&local_c, a1);
    v1 = local_c;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            if (sub_140a54d90() != 0) {
                v9 = (void *)sub_140a54d90();
                VCALL(v9, 21)(v9, 13, v8, 0, 1);
            }
        }
    }
    return;
}

void sub_14446c1d0(uint64_t a1)
{
    sub_1423d75b0(a1); return;
}

void sub_14446c1e0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v9;
    void *v2, *v4, *v10;
    struct s_14446c1e0_32 *v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(a1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_149dd7c48;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 != 0x3fffff) {
        v8 = (struct s_14446c1e0_32 *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 24, v7);
        if (v8 != NULL) {
            v9 = v8->f0x3c_32;
            v8->f0x3c_32 = v9 - 1;
            if (v9 == 1) {
                v10 = (void *)sub_140a54d90();
                VCALL(v10, 21)(v10, 24, v7, 0, 1);
            }
        }
    }
    return;
}

void sub_14446c280(uint32_t a1, struct s_14446c280_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v9, v14;
    uint64_t v4, v11, v12, v16, v19, v21;
    int32_t v5;
    void *v7, *v8, *v10, *v13, *v15, *v17, *v20;
    bool v18;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_80[24];
    uint8_t local_68[32];

    v1 = a3;
    v2 = a1;
    *(uint128_t *)local_98 = 0;
    if (a2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x8_32;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            sub_145f17f80(((struct s_140003fc0_0 *)(local_98)), (uint32_t)v5);
            v6 = *(uint32_u *)local_98;
            v3 = *(uint32_u *)&local_98[4];
            if (v5 < 1) {
                v4 = v6;
            } else {
                v7 = *(ptr_u *)&local_98[8];
                local_9c = a1;
                local_9d = a3;
                v8 = ((char *)((void *)a2)) + 40;
                v9 = 0;
                do {
                    *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v8)) + a2->f0x10_32 * v9);
                    if (__builtin_expect(!!(v3 != v6), 0)) {
                        v4 = v6;
                    } else {
                        v4 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                        v10 = (void *)sub_144d9c140(4, v4 << 4);
                        if (__builtin_expect(!!(v6 != 0), 0)) {
                            v11 = (uint64_t)v6 << 4;
                            v12 = 0;
                            do {
                                v13 = ((char *)(v10)) + v12;
                                if (v13 != NULL) {
                                    *(uint128_u *)v13 = *(uint128_u *)(((char *)(v7)) + v12);
                                }
                                v12 = v12 + 16;
                            } while (v11 != v12);
                        }
                        if (v7 != NULL) {
                            sub_144d9c130(((uint64_t)(v7)));
                        }
                        v7 = v10;
                        v3 = v6;
                    }
                    if (v7 != NULL) {
                        *(uint128_u *)(((char *)(v7)) + ((uint64_t)v3 << 4)) = *(uint128_t *)local_68;
                    }
                    v3 = v3 + 1;
                    v14 = v9 + 1;
                    v9 = v14;
                    v6 = v4;
                } while (v9 != (uint32_t)v5);
                v1 = local_9d;
                v2 = local_9c;
                *(ptr_u *)&local_98[8] = v7;
            }
        }
    }
    *(uint8_t *)&local_80[4] = v1;
    *(uint32_u *)local_80 = v2;
    *(uint64_u *)&local_80[8] = 0;
    if (v3 == 0 || (uint32_t)v4 != 0) {
        v15 = *(ptr_u *)&local_98[8];
        *(uint32_u *)&local_80[8] = v4;
        *(uint32_u *)&local_80[12] = v3;
    } else {
        v16 = (uint64_t)v3 << 4;
        v17 = (void *)sub_144d9c140(4, v16);
        *(ptr_u *)&local_80[16] = v17;
        v18 = v17 == NULL;
        if (v18) {
            __trap("bp");
        }
        v15 = *(ptr_u *)&local_98[8];
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (v20 != NULL) {
                *(uint128_u *)v20 = *(uint128_u *)(((char *)(v15)) + v19);
            }
            v19 = v19 + 16;
        } while (v16 != v19);
        *(uint32_u *)&local_80[8] = 0;
        *(uint32_u *)&local_80[12] = v3;
        if (!v18) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    *(ptr_u *)local_68 = local_80;
    *(ptr_u *)&local_68[8] = (void *)sub_14446c4c0;
    *(ptr_u *)&local_68[16] = (void *)sub_14446c660;
    *(ptr_u *)&local_80[16] = v15;
    *(ptr_u *)&local_68[24] = (void *)sub_14107ad00;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    *(uint32_u *)&local_80[12] = 0;
    v21 = *(uint64_u *)&local_80[16];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

void sub_14446c4c0(struct s_14446c4c0_0 *a1)
{
    uint16_t v1, v10;
    struct s_14446c4c0_32 *v2, *v5;
    uint32_t v3, v8, v15, v17, v18;
    uint64_t v4, v6, v12, v13, v20, v21, v22, v23, v24;
    void *v7, *v11, *v19;
    struct s_14446c4c0_33 *v9;
    struct s_14446c4c0_35 *v14;
    struct s_14446c4c0_36 *v16;
    struct s_14446c4c0_34 *v25;
    uint8_t local_40[16];

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x0_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_14446c4c0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        return;
    }
    v9 = (struct s_14446c4c0_33 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    if (a1->f0xc_32 == 0) {
        v10 = v9->f0xf8_16;
        if (v10 == 0) {
            return;
        }
        v11 = (void *)v9->f0xf0_64;
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            v14 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v14 == NULL) goto continue_b23;
            if ((uint8_t)sub_1406e5f20(v14, 1, 0) == 0) goto continue_b23;
            v15 = v14->f0x10_32;
            if (v15 == 0x1ffff) goto continue_b23;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) goto continue_b23;
            if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b23;
            v19 = (void *)v16->f0x0_64;
            if (v19 != NULL) {
                sub_142dfe2a0(v9, ((struct s_1400016d0_33 *)(((char *)(v19)) + v17 * v16->f0x8_32)), a1->f0x4_8);
            }
        continue_b23:
            v13 = v13 + 8;
        } while (v12 != v13);
    } else {
        v20 = 8;
        v21 = 0;
        do {
            v22 = a1->f0x10_64 + v20;
            v23 = *(uint64_u *)(v22 - 8);
            v24 = *(uint64_u *)v22;
            *(uint64_u *)local_40 = v23;
            *(uint64_u *)&local_40[8] = v24;
            if (v23 == 0) goto continue_b12;
            v25 = (struct s_14446c4c0_34 *)sub_14526e340(((struct s_1404372d0_0 *)(local_40)));
            if (v25 == NULL) goto continue_b12;
            if ((uint8_t)sub_14041bb10(v25->f0x9c_32) != 0) {
                sub_142dfe2a0(v9, v25, a1->f0x4_8);
            }
        continue_b12:
            v21 = v21 + 1;
            v20 = v20 + 16;
        } while (v21 < a1->f0xc_32);
    }
    return;
}

void sub_14446c660(struct s_14446c660_0 *a1, struct s_14446c660_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    a1->f0x4_8 = a2->f0x4_8;
    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    v4 = sub_144d9c140(4, v3);
    a1->f0x10_64 = v4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        __trap("bp");
    }
    a1->f0x8_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(uint128_u *)v6 = *(uint128_u *)(((char *)(v2)) + v5);
        }
        v5 = v5 + 16;
    } while (v3 != v5);
    a1->f0xc_32 = v1;
    return;
}

int32_t sub_14446c6f0(void *a1)
{
    struct s_14446c6f0_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_14446c6f0_32 *)sub_144ed8850(&local_18, 2500.0f, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x754_32;
    }
    return v2;
}

int8_t sub_14446c730(uint32_t a1, uint32_t a2, struct s_14446c730_2 *a3)
{
    struct s_1451eb8a0_0 *v1;
    void *v2, *v7, *v9, *v10;
    uint128_t v3, v11;
    float v4, v5, v6, v8;

    *(v256_u *)&a3->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    if ((int32_t)(a2 | a1) < 0) {
        return 0;
    }
    v1 = (struct s_1451eb8a0_0 *)sub_144f4a800(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + (uint64_t)a2 * 80;
    *(uint128_t *)a3 = *(uint128_u *)(((char *)(v2)) + 40);
    v3 = atan2f((uint128_t)*(uint32_u *)(((char *)(v2)) + 52) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(((char *)(v2)) + 56));
    v4 = as_f32((uint32_t)v3) * 57.295776f;
    v5 = v4;
    if (0.0f > v4) {
        do {
            v6 = v5 + 360.0f;
            v5 = v6;
        } while (0.0f > v6);
    }
    v7 = ((char *)(v2)) + 8;
    a3->f0x10_f32 = v5;
    if (v5 >= 360.0f) {
        do {
            v8 = v5 + -360.0f;
            v5 = v8;
        } while (v5 >= 360.0f);
        a3->f0x10_f32 = v8;
    }
    v9 = ((char *)(v2)) + 76;
    a3->f0x14_32 = *(uint16_u *)v9;
    a3->f0x18_64 = *(uint64_u *)(((char *)(v2)) + 64);
    a3->f0x20_64 = *(uint64_u *)v7;
    a3->f0x28_8 = *(uint8_t *)(((char *)(v2)) + 81);
    v10 = ((char *)(v2)) + 83;
    a3->f0x29_8 = *(uint8_t *)v10 & 1;
    a3->f0x2a_8 = (*(uint8_t *)v10 >> 1) & 1;
    a3->f0x2b_8 = (*(uint8_t *)v10 >> 2) & 1;
    a3->f0x2c_8 = (*(uint8_t *)v10 >> 4) & 1;
    a3->f0x30_32 = (uint32_t)sub_1451eb740(v1, *(uint16_u *)v9, *(uint8_t *)v10);
    v11 = sub_1451eb9e0(v1, ((struct s_1402f4940_33 *)(v7)));
    a3->f0x34_32 = v11;
    return 1;
}

int8_t sub_14446c870(uint64_t a1)
{
    return sub_14166ae10(a1);
}

int8_t sub_14446c880(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    struct s_14446c880_32 *v2, *v4;
    uint64_t v3, v5, v9;
    void *v6;
    uint32_t v7;
    struct s_142dfe0c0_0 *v8;
    uint8_t v10;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 0 & (uint8_t)a1;
    }
    v2 = ((struct s_14446c880_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14446c880_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2), 0)) {
        v8 = (struct s_142dfe0c0_0 *)v4->f0x8_64;
        if (v8 != NULL) {
            v9 = sub_142dfe0c0(v8, a1, a3);
            v10 = 1;
            a1 = (uint32_t)v9;
            return v10 & (uint8_t)a1;
        }
    }
    return 0 & (uint8_t)a1;
}

int8_t sub_14446c910(void)
{
    return *(uint32_u *)&g_14ab56f20 != 0;
}

int32_t sub_14446c920(uint32_t a1)
{
    struct s_14446c920_32 *rax;
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_14446c920_32 *v3;
    void *v6;
    uint32_t v7;
    struct s_141d6e4e0_0 *v8;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
    }
    v3 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v4 = v1;
    rax = v3;
    do {
        v5 = v4 >> 1;
        v6 = ((char *)((void *)rax)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v4 = v7 >= a1 ? v5 : ~v5 + v4;
        rax = (struct s_14446c920_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)rax);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)rax != (uint64_t)v3 + ((uint32_t)v1 << 4) && rax->f0x0_32 == a1), 0)) {
        v8 = (struct s_141d6e4e0_0 *)rax->f0x8_64;
        if (v8 != NULL) {
            v2 = (v4 & 0xffffffffffffff00) | 1;
            rax = (struct s_14446c920_32 *)sub_141d6e4e0(v8, 0xffffffff, 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
}

int32_t sub_14446c9b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (uint32_t)a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_14 = a2;
        v1 = sub_142e00840(a1, &local_14);
    }
    return v1;
}
