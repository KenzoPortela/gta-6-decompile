#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bdbfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/animation/animation_140e6d470.h"
#include "americas/src/sub_story/game/stats/stats_140f99630.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/peds/peds_141310390.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141746af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff2b0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f530.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_142144450.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/task/ai_142cfad60.h"
#include "americas/src/sub_story/game/audio/audio_142dbe770.h"
#include "americas/src/sub_story/game/task/ai_143a925b0.h"
#include "americas/src/sub_story/game/task/ai_143a92770.h"
#include "americas/src/sub_story/game/task/ai_143a92780.h"
#include "americas/src/sub_story/game/task/ai_143a92790.h"
#include "americas/src/sub_story/game/task/ai_143a927a0.h"
#include "americas/src/sub_story/game/task/ai_143a927b0.h"
#include "americas/src/sub_story/game/task/ai_143a927d0.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/peds/peds_143c055a0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d670.h"
#include "americas/src/sub_story/game/system/system_143ccf860.h"
#include "americas/src/sub_story/game/peds/peds_1443bf7c0.h"
#include "americas/src/sub_story/game/peds/peds_144632370.h"
#include "americas/src/sub_story/game/task/ai_144a8da00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/peds/peds_1459d8980.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf56b0.h"

uint64_t sub_144bdbfc0(struct s_144bdbfc0_0 *a1)
{
    struct s_144bdbfc0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1eaca8ebbb21066a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdbfc0_32 *)a1->f0x0_64;
    v2 = sub_144bde9b0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc020(struct s_144bdc020_0 *a1)
{
    struct s_144bdc020_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    struct s_144bde970_0 *v6;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbcfb5d1318c82a0e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc020_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144bde970_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    sub_144bde970(v6, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc0a0(struct s_144bdc0a0_0 *a1)
{
    struct s_144bdc0a0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x380a916fd7f381c5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc0a0_32 *)a1->f0x0_64;
    sub_144bde920(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((void *)(v1->f0x10_64)), ((void *)(v1->f0x18_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc100(struct s_144bdc100_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6b8d5607011b5aba;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bde910();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc140(struct s_144bdc140_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x73bb503d59ca3ee4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bde900();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc190(struct s_144bdc190_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x69ffe0a1c398af96;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bde8f0();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc1e0(struct s_144bdc1e0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcd5ac2445a790414;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bde8e0();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc230(struct s_144bdc230_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x57f5e86d0bba2172;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bde8d0();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc280(struct s_144bdc280_0 *a1)
{
    struct s_144bdc280_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    uint128_t v5;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6f52ad9bd206fc73;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc280_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x10_32;
    v7 = v1->f0x20_32;
    v8 = v1->f0x30_32;
    local_28 = *(uint128_u *)v1;
    sub_144bde870(&local_28, v6, v5, v7, v4, v8, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc310(struct s_144bdc310_0 *a1)
{
    struct s_144bdc310_32 *v1;
    uint64_t v2, v3;
    struct s_144bde840_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x44aa727631184cf8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc310_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bde840_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bde840(v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc380(struct s_144bdc380_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa1732372c73e95cf;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bde810(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc3d0(struct s_144bdc3d0_0 *a1)
{
    struct s_144bdc3d0_32 *v1;
    uint64_t v2, v3;
    struct s_144bde7f0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5d6b73fd4a1ffe7f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc3d0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bde7f0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bde7f0(v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc440(struct s_144bdc440_0 *a1)
{
    struct s_144bdc440_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144bde780_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x485dd97f8e207dde;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc440_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bde780_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bde780(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc4c0(struct s_144bdc4c0_0 *a1)
{
    struct s_144bdc4c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144bde6f0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xeb91589df2ad15b8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc4c0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bde6f0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bde6f0(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc540(struct s_144bdc540_0 *a1)
{
    struct s_144bdc540_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x109b805cbd34042b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc540_32 *)a1->f0x0_64;
    sub_144bde1d0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc590(struct s_144bdc590_0 *a1)
{
    struct s_144bdc590_32 *v1;
    uint64_t v2, v3;
    struct s_142144450_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x38d4fa96d7a2c93a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc590_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_142144450_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_142144450(v4);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc610(struct s_144bdc610_0 *a1)
{
    struct s_144bdc610_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd4ebcc4af61c873a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc610_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_144bde000(((struct s_140007b80_0 *)(&local_38)), &local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc680(struct s_144bdc680_0 *a1)
{
    struct s_144bdc680_32 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7021a23ef6e8e590;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc680_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_144bddd80(((struct s_140007b80_0 *)(&local_38)), &local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc6f0(struct s_144bdc6f0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9db8a12cf2b48817;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    v2 = sub_144bddcd0(*(uint32_u *)v1, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc750(struct s_144bdc750_0 *a1)
{
    struct s_144bdc750_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x57c323b6cfb9608f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc750_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | v1->f0x18_8;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144bddbd0(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc7c0(struct s_144bdc7c0_0 *a1)
{
    struct s_144bdc7c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144bddb60_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x79532b92071e7fe2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc7c0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bddb60_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bddb60(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc840(struct s_144bdc840_0 *a1)
{
    struct s_144bdc840_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144bddad0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x14d76f7a8afeff04;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc840_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bddad0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bddad0(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc8c0(struct s_144bdc8c0_0 *a1)
{
    struct s_144bdc8c0_32 *v1;
    uint64_t v2, v3;
    struct s_144bddab0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6d7347397e589d74;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc8c0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bddab0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bddab0(v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc930(struct s_144bdc930_0 *a1)
{
    struct s_144bdc930_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    struct s_145bf56b0_0 *v7;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf2bc1abe7fe3e12a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc930_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 != 0) {
        v4 = sub_140350170(((struct s_1404372d0_0 *)(local_20)));
        v1 = (struct s_144bdc930_32 *)a1->f0x0_64;
    } else {
        v4 = 0;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 != 0) {
        v7 = (struct s_145bf56b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    } else {
        v7 = NULL;
    }
    sub_145bf56b0(v7, v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdc9d0(struct s_144bdc9d0_0 *a1)
{
    struct s_144bdc9d0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa695e3a53e47cfc5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdc9d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144bdda40(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdca30(struct s_144bdca30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x859ae38e82b18f59;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bdd9d0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdca80(struct s_144bdca80_0 *a1)
{
    struct s_144bdca80_32 *v1;
    uint128_t v2;
    uint64_t v3, v4;
    struct s_144bdd960_0 *v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x726ee0b6994e3488;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdca80_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bdd960_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    }
    sub_144bdd960(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcb10(struct s_144bdcb10_0 *a1)
{
    struct s_144bdcb10_32 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_141289ca0_1 *v4;
    struct s_144bdd910_0 *v7;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcfad082cabf447a9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcb10_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_141289ca0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_20)));
        v1 = (struct s_144bdcb10_32 *)a1->f0x0_64;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144bdd910_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    sub_144bdd910(v7, v4, __noarg);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcbb0(struct s_144bdcbb0_0 *a1)
{
    struct s_144bdcbb0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc0d6f978ef6166c8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcbb0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    local_38 = *(uint128_u *)(((char *)((void *)v1)) + 8);
    sub_1417872d0(v1->f0x0_32, &local_38, &local_28, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcc30(struct s_144bdcc30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe651ee13d1357758;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bdd900(*(uint32_u *)a1->f0x0_64 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcc80(struct s_144bdcc80_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6432f9ab2b49ebe8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_1459d8980(&local_28);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcce0(struct s_144bdcce0_0 *a1)
{
    struct s_144bdcce0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144bdd8d0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x705da09365327e60;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcce0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd8d0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_144bdd8d0(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcd60(struct s_144bdcd60_0 *a1)
{
    struct s_144bdcd60_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144bdd8a0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x588e4fff067ff55e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcd60_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd8a0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_144bdd8a0(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcde0(struct s_144bdcde0_0 *a1)
{
    struct s_144bdcde0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144bdd870_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc638cb8380f71d9f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcde0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd870_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_144bdd870(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdce60(struct s_144bdce60_0 *a1)
{
    struct s_144bdce60_32 *v1;
    uint64_t v2, v3, v5;
    struct s_140437440_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x153112de9e89808c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdce60_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140437440_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_140437440(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcee0(struct s_144bdcee0_0 *a1)
{
    struct s_144bdcee0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1f007aa6ee4b663e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcee0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_18)))));
    }
    v5 = sub_140299090(((void *)(v4)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcf60(struct s_144bdcf60_0 *a1)
{
    struct s_144bdcf60_32 *v1;
    uint64_t v2, v3;
    struct s_144bdd700_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x28911c5889c05756;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcf60_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd700_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    ((void (*)(FD_ANYARGS))sub_144bdd840)(v4,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdcfe0(struct s_144bdcfe0_0 *a1)
{
    struct s_144bdcfe0_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x42615b6328a69f09;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdcfe0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_144bdd7a0(((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd050(struct s_144bdd050_0 *a1)
{
    struct s_144bdd050_32 *v1;
    uint64_t v2, v3;
    struct s_144bdd700_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf51d11eb6c918352;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd050_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd700_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    ((void (*)(FD_ANYARGS))sub_144bdd770)(v4,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd0d0(struct s_144bdd0d0_0 *a1)
{
    struct s_144bdd0d0_32 *v1;
    uint64_t v2, v3;
    struct s_144bdd700_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd60941296d371535;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd0d0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd700_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    ((void (*)(FD_ANYARGS))sub_144bdd740)(v4,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd150(struct s_144bdd150_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2e29c3c0b91a9583;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bdd730();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd190(struct s_144bdd190_0 *a1)
{
    struct s_144bdd190_32 *v1;
    uint64_t v2, v3;
    struct s_144bdd700_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe6faef125dae0161;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd190_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bdd700_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bdd6e0(v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd200(struct s_144bdd200_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x22be8dab99b9f212;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bdd6d0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd250(struct s_144bdd250_0 *a1)
{
    struct s_144bdd250_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144bdd5b0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x88c196c67d49fb05;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd250_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bdd5b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bdd6b0(v5, v2 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd2d0(struct s_144bdd2d0_0 *a1)
{
    struct s_144bdd2d0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_144bdd5b0_0 *v6;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x97a08ec5e58ca267;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd2d0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144bdd5b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    sub_144bdd660(v6, v3, v2 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd350(struct s_144bdd350_0 *a1)
{
    struct s_144bdd350_32 *v1;
    uint128_t v2;
    uint64_t v3, v4;
    struct s_144bdd5b0_0 *v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2b214f5f961220e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd350_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bdd5b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    }
    sub_144bdd630(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd3e0(struct s_144bdd3e0_0 *a1)
{
    struct s_144bdd3e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144bdd5b0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x84a34b66f4f04d1e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd3e0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bdd5b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bdd610(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd460(struct s_144bdd460_0 *a1)
{
    struct s_144bdd460_32 *v1;
    uint128_t v2;
    uint64_t v3, v4;
    struct s_144bdd5b0_0 *v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xee484ef528851b79;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd460_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bdd5b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    }
    sub_144bdd5e0(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bdd4f0(struct s_144bdd4f0_0 *a1)
{
    struct s_144bdd4f0_32 *v1;
    uint128_t v2;
    uint64_t v3, v4;
    struct s_144bdd5b0_0 *v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x46ec379f8c4906f8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bdd4f0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bdd5b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    }
    sub_144bdd580(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_144bdd580(struct s_144bdd5b0_0 *a1, float a2)
{
    uint64_t v1;

    v1 = sub_144bdd5b0(a1);
    if (v1 != 0) {
        *(float_u *)v1 = f32_max_x86(a2, 0.0f);
    }
    return;
}

uint64_t sub_144bdd5b0(struct s_144bdd5b0_0 *a1)
{
    struct s_14578f8a0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14578f8a0_0 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)(sub_14578f8a0(v1)));
        }
    }
    return 0;
}

void sub_144bdd5e0(struct s_144bdd5b0_0 *a1, float a2)
{
    struct s_144bdd5e0_32 *v1;

    v1 = (struct s_144bdd5e0_32 *)sub_144bdd5b0(a1);
    if (v1 != NULL) {
        v1->f0x8_f32 = f32_max_x86(a2, 0.0f);
    }
    return;
}

void sub_144bdd610(struct s_144bdd5b0_0 *a1, uint32_t a2)
{
    struct s_144bdd610_32 *v1;

    v1 = (struct s_144bdd610_32 *)sub_144bdd5b0(a1);
    if (v1 != NULL) {
        v1->f0x44_32 = a2;
    }
    return;
}

void sub_144bdd630(struct s_144bdd5b0_0 *a1, float a2)
{
    struct s_144bdd630_32 *v1;

    v1 = (struct s_144bdd630_32 *)sub_144bdd5b0(a1);
    if (v1 != NULL) {
        v1->f0x4_f32 = f32_max_x86(a2, 0.0f);
    }
    return;
}

void sub_144bdd660(struct s_144bdd5b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_144bdd5b0(a1);
    if (v1 != 0) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v3 = v1 + ((uint64_t)(a2 >> 5) << 2) + 452;
            *(uint32_u *)v3 = *(uint32_u *)v3 & ~v2;
        } else {
            v4 = v1 + ((uint64_t)(a2 >> 5) << 2) + 452;
            *(uint32_u *)v4 = *(uint32_u *)v4 | v2;
        }
    }
    return;
}

void sub_144bdd6b0(struct s_144bdd5b0_0 *a1, uint8_t a2)
{
    struct s_144bdd6b0_32 *v1;

    v1 = (struct s_144bdd6b0_32 *)sub_144bdd5b0(a1);
    if (v1 != NULL) {
        v1->f0x1c8_8 = a2;
    }
    return;
}

void sub_144bdd6d0(float a1)
{
    *(float_u *)&g_146dd58b8 = a1;
    return;
}

void sub_144bdd6e0(struct s_144bdd700_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144bdd700(a1)));
    if (v1 != 0) {
        *(uint32_u *)v1 = 0x3f800000;
    }
    return;
}

void *sub_144bdd700(struct s_144bdd700_0 *a1)
{
    struct s_144bdd700_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdd700_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x110_64;
        }
    }
    return NULL;
}

void sub_144bdd730(void)
{
    *(uint32_u *)&g_146dd58b8 = 0x3f800000;
    return;
}

void sub_144bdd740(struct s_144bdd700_0 *a1)
{
    (void)(sub_144bdd700(a1) == 0);
    return;
}

void sub_144bdd770(struct s_144bdd700_0 *a1)
{
    (void)(sub_144bdd700(a1) == 0);
    return;
}

int8_t sub_144bdd7a0(struct s_144bdd7a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_144bdd7a0_32 *v3;
    struct s_144bdd7a0_33 *v4;
    uint32_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    *(uint32_u *)a2 = 0x6686685c;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144bdd7a0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144bdd7a0_33 *)sub_144db7b80(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x520_64;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16) && *(uint64_u *)v6 != 0) {
            sub_140302820(local_20, v5);
            v7 = *(uint32_u *)local_20;
            *(uint32_u *)a2 = v7;
            return 1;
        }
    }
    return 0;
}

void sub_144bdd840(struct s_144bdd700_0 *a1)
{
    (void)(sub_144bdd700(a1) == 0);
    return;
}

int8_t sub_144bdd870(struct s_144bdd870_0 *a1)
{
    struct s_144bdd870_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdd870_32 *)sub_144db7b80(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x15_8 & 0x10) >> 4;
        }
    }
    return 0;
}

int8_t sub_144bdd8a0(struct s_144bdd8a0_0 *a1)
{
    struct s_144bdd8a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdd8a0_32 *)sub_144db7b80(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x15_8 & 8) >> 3;
        }
    }
    return 0;
}

int8_t sub_144bdd8d0(struct s_144bdd8d0_0 *a1)
{
    struct s_144bdd8d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdd8d0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (__builtin_expect(!!((int8_t)v1->f0xe46_8 < 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_144bdd900(uint8_t a1)
{
    *(uint8_t *)&g_14a9e8acc = a1;
    return;
}

void sub_144bdd910(struct s_144bdd910_0 *a1, struct s_141289ca0_1 *a2, uint64_t a3)
{
    struct s_141289ca0_0 *v1;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = (struct s_141289ca0_0 *)sub_144f20050(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141289ca0(v1, a2, (a3 & 0xffffffffffffff00) | 1, 1, 1, 0);
        }
    }
    return;
}

__regs_t sub_144bdd960(struct s_144bdd960_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    uint64_t rax;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)a2) >= 0.0f)), 0)) {
            xmm0 = 0;
        } else {
            if (1.0f >= as_f32((uint32_t)a2)) {
                sub_141746af0(a1, a2);
                return __tailcall(sub_142b83a60(a1->f0x9c_32, as_f32((uint32_t)a2) > 0.0f));
            }
            xmm0 = 0x3f800000;
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144bdd9d0(uint32_t a1)
{
    struct s_144bdd9d0_32 *v1;
    uint32_t v2, v5;
    int32_t v3, v4;
    uint32_t local_1c;

    if (__builtin_expect(!!((int32_t)a1 <= 0), 1)) {
        return;
    }
    sub_144f61e80(&local_1c);
    v1 = (struct s_144bdd9d0_32 *)sub_144f61f30(local_1c);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3b1_8;
    v3 = v2 - a1;
    if (v2 >= a1) {
        v4 = v1->f0x3b2_8;
        v5 = v4 - v3;
        if (v4 > v3) {
            *(uint32_u *)&g_14a9ec594 = *(uint32_u *)&g_14a9ec594 - v5;
            sub_1417caf80(v1, (uint32_t)v3);
        }
        *(uint32_u *)&g_14a9ec590 = *(uint32_u *)&g_14a9ec590 - a1;
        sub_1417cafa0(v1, (uint32_t)v3); return;
    }
    return;
}

void sub_144bdda40(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_18)))));
            if (v2 != 0) {
                sub_140e6d5a0(v2, a2); return;
            }
        }
    }
    return;
}

void sub_144bddab0(struct s_144bddab0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_144632370(a1->f0x9c_32); return;
}

void sub_144bddad0(struct s_144bddad0_0 *a1, uint32_t a2)
{
    struct s_14199e8b0_0 *v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14199e8b0_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    v2 = (uint64_t)local_48 + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    sub_14199e8b0(v1, ((struct s_14007c4d0_32 *)(&local_28)));
    return;
}

void sub_144bddb60(struct s_144bddb60_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_14;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_144f013e0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = a2 & 0x7fffff;
        sub_142cfafc0(v1, &local_14);
    }
    return;
}

int8_t sub_144bddbd0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_142857d20_0 *v1;
    uint32_t v2, v4;
    struct s_144bddbd0_32 *v3;
    void *v5;
    uint64_t v6, v7, v9;
    uint8_t v8;
    uint32_t local_58;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    sub_1454bfed0(&local_58, a2);
    local_48 = *(uint128_u *)a1;
    v1 = (struct s_142857d20_0 *)sub_140445600(&local_48);
    if (v1 == NULL) {
        return 0;
    }
    v2 = local_58;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144bddbd0_32 *)sub_144f61f30(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x344_8 == 7) {
        return 0;
    }
    v4 = local_58;
    v5 = (void *)sub_144f61f30(v4);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 11))(v5)   == 0) {
        return 0;
    }
    v6 = ((uint64_t)(((char *)(sub_144f61f30(v4))) + 836));
    if (*(uint8_t *)v6 == 4 || *(uint8_t *)v6 == 5 || *(uint8_t *)v6 == 6) {
        return 0;
    }
    local_38 = *(uint128_u *)a1;
    v7 = sub_141310390(&local_38, &local_50, &local_51);
    v8 = local_51;
    if ((uint8_t)v7 != 0 && v8 == a3) {
        if (local_50 == a2) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    if (((uint8_t)v7 & (v8 <= a3)) == 0) {
        local_4c = local_58;
        v9 = sub_142857d20(v1, &local_4c, a3, 0);
        return v9;
    }
    return 0;
}

int32_t sub_144bddcd0(uint32_t a1, void *a2)
{
    struct s_144bddcd0_32 *v1;
    uint32_t v2, v5;
    struct s_144bddcd0_33 *v3;
    void *v4;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_144bddcd0_33 *)(*(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a1 % v2) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_144bddcd0_33 *)v3->f0x199e0_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = ((char *)((void *)v3)) + 16;
    local_68 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
    if ((uint8_t)sub_1419fbab0(v4, ((struct s_1401013c0_1 *)(local_58)), 0, 0, 0)   == 0) {
        return 0;
    }
    v5 = (uint32_t)sub_1418ff2b0(((struct s_1419fbcb0_0 *)(v4)), ((struct s_1401013c0_1 *)(local_58)), 0, 0);
    return v5;
}

void sub_144bddd80(struct s_144bddd80_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v10, v11, v12, v15, v16, v17;
    struct s_141476620_0 *v3;
    uint128_t v5, v6, v7, v9;
    float v8, v13, v14;
    uint8_t local_80[37];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_80 = v1;
    *(uint64_u *)&local_80[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141476620_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_80)));
    if (v3 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v4 = *(uint64_u *)atan2f;
    v5 = ((fn_t)v4)(&local_58, &local_48, *(uint128_t *)(((char *)((void *)v3)) + 80), 0.0);
    v6 = v_fsub32x4(*(uint128_t *)a2, local_48);
    v7 = ((fn_t)v4)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3), u128(0x8000000080000000, 0x8000000080000000));
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v5);
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[29] = 0;
    *(uint32_u *)&local_80[12] = a3;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v7, as_u32(v8), 0, 32), insert128(v7, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v8 + -6.2831855f), 0, 32));
    *(uint32_u *)&local_80[8] = v9;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[24] = 3;
    if (a3 > 5) {
        sub_141476620(v3, ((struct s_141476620_1 *)(local_80)));
        return;
    }
    if (((uint32_t)28 >> (a3 & 0x1f)) & 1) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = as_f32((uint32_t)v9) + *(float_u *)(g_1461672e8 + ((uint64_t)(((uint32_t)v12 & 0x7fff) < 0x3fff) << 2));
        *(float_u *)local_80 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), 3.967406e-5f, 0.1f);
        v14 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v9, as_u32(v13), 0, 32), insert128(v9, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v13 + -6.2831855f), 0, 32)));
    } else {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        *(float_u *)local_80 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 3.967406e-5f, 0.1f);
        v14 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 0.00019175345f, -3.1415927f);
    }
    *(float_u *)&local_80[4] = v14;
    sub_141476620(v3, ((struct s_141476620_1 *)(local_80)));
    return;
}

void sub_144bde000(struct s_144bde000_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2, v5;
    struct s_144bde000_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v14, v15;
    float v13, v16, v17;
    uint8_t local_98[16];
    uint8_t local_84[12];
    uint128_t local_78;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bde000_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
        if (v3 != NULL) {
            local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_78, local_98);
            v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
            v5 = *(uint64_u *)atan2f;
            v6 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_98);
            v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = ((fn_t)v5)(&local_78, local_98, v4, v_fmul32x4(v_fmul32x4(v10, v10), v9));
            v12 = ((fn_t)v5)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
            v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v11);
            *(uint16_u *)local_84 = 0;
            v14 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            *(float_u *)&local_84[4] = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)) - as_f32((uint32_t)a3));
            *(uint32_u *)&local_84[8] = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v12, as_u32(v13 + -6.2831855f), 0, 32));
            sub_1443bf7c0(v3->f0x9c_32, ((struct s_1443bf7c0_1 *)(local_84)));
        }
    }
    return;
}

void sub_144bde1d0(uint32_t a1, uint32_t a2, float a3)
{
    uint64_t v1, v13, v14, v19, v21, v22, v23, v24, v27, v31, v35, v38, v40, v44;
    struct s_144bde1d0_33 *v2;
    void *v3, *v8, *v10, *v11, *v15, *v28, *v30;
    struct s_144bde1d0_34 *v4;
    int32_t v5;
    uint128_t v6, v16, v17, v18, v42;
    int32_t v7, v9, v12, v26, v29, v33, v34, v36, v37, v39, v46;
    struct s_144bde1d0_36 *v20;
    bool v25, v41;
    struct s_144bde1d0_39 *v32;
    struct class_146216120 *v43;
    uint16_t v45;
    uint8_t local_11c[20];
    uint8_t local_108[60];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = sub_140c5f790(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144bde1d0_33 *)sub_144f1f810(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 4)(v3, &local_88);
    v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    v5 = v4->f0xc_32;
    if (v5 < 1) {
        return;
    }
    v6 = (uint128_t)as_u32(a3 * a3);
    v7 = 0;
    do {
        v8 = (void *)v4->f0x0_64;
        v9 = v7 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b31;
        v10 = ((char *)(v8)) + v9 * v4->f0x8_32;
        v11 = ((char *)(v10)) + 156;
        v12 = *(uint32_u *)v11;
        if ((uint8_t)sub_144e23920(v12) != 0) goto continue_b31;
        v13 = sub_144ef6280(v12);
        if (__builtin_expect(!!(v13 != 0), 1)) {
            if ((*(uint8_t *)(v13 + 111) & 0x10) != 0 || (*(uint8_t *)(v13 + 251) & 0x10) != 0) goto continue_b31;
        }
        v14 = ((uint64_t)(sub_144ef6110(v12)));
        if (v14 != 0) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v14))))) + 15) & 8) != 0) goto continue_b31;
        }
        sub_1401331f0(local_11c, ((struct s_1400016d0_33 *)(v10)));
        if (sub_140c5f790(*(uint32_u *)local_11c) != v1) goto continue_b31;
        local_c8 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_c8, &local_98);
        v15 = (void *)v2->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 13))(v15, &local_98, &local_a8)   != 0) {
            v16 = v_fsub32x4(local_98, local_a8);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v19 = ((uint64_t)(sub_144fdf400(*(uint32_u *)v11)));
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v10)), *(uint16_u *)(((char *)(v10)) + 192), 0x2001a, 1, 1, 1, 1, 5);
                    v19 = ((uint64_t)(sub_144fdf400(*(uint32_u *)v11)));
                    if (v19 == 0) goto continue_b31;
                }
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v21 = v20->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 != 0x1fffe) goto continue_144bde3c5;
                    __trap("bp");
                continue_144bde3c5:
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                    v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                    v25 = v21 == v24;
                    if (v21 != v24) {
                        v21 = v25 ? v21 : v24;
                    } else {
                        break;
                    }
                }
                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                v27 = v20->f0x28_64 + v22;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                v28 = (void *)v20->f0x0_64;
                if (v28 == NULL) {
                    __trap("bp");
                }
                v29 = v20->f0x8_32;
                *(uint64_u *)&local_11c[12] = v19;
                v30 = ((char *)(v28)) + v29 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v30);
                }
                local_b8 = local_88;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_108)), &local_b8);
                ((struct class_146404bd0 *)((struct class_146404bd0 *)v30))->ctor(((struct s_1401013c0_1 *)(local_108)), -1.0f, 0xffffffff);
                sub_140d16ee0(((struct class_146404bd0 *)(v30)), 8);
                v31 = ((uint64_t)(sub_140871a00()));
                if (v31 == 0) {
                    sub_14139fe30(((struct class_146404bd0 *)(v30)));
                    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v33 = ((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32;
                    v34 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                    v35 = v32->f0x20_64;
                    v36 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                    v37 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                    v38 = v36 & 0x1ffff;
                    v39 = v36 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v32->f0x28_64 + (v38 << 2)) = ((uint32_t)v35 & 0x1ffff) | v39;
                        v40 = atomic_cas64((uint64_t)&v32->f0x20_64, v35, (v35 & 0xffffffff00000000) + v38 + 0x100000000);
                        v41 = v35 == v40;
                        if (v35 != v40) {
                            v35 = v41 ? v35 : v40;
                        } else {
                            break;
                        }
                    }
                    if (v32->f0x18_64 != 0) {
                        sub_140189080(v32, v30);
                    }
                } else {
                    *(uint64_u *)&local_11c[4] = v31;
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v42 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_108[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_108[32] = v42;
                    *(ptr_u *)local_108 = local_108;
                    *(uint32_u *)&local_108[8] = 0;
                    *(uint32_u *)&local_108[24] = 0;
                    *(uint8_t *)&local_108[28] = 0;
                    *(uint64_u *)&local_108[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_108[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
                    v43 = ((struct class_146216120 *)(*(ptr_u *)&local_11c[4]));
                    ((struct class_146216120 *)(v43))->ctor(3, ((struct s_1400016d0_33 *)(v30)), 0, 405, ((uint64_t)(local_108)), 0, 0, 0);
                    v44 = *(uint64_u *)&local_11c[12] + 20;
                    v45 = atomic_or16(v44, 2);
                    sub_140871790(*(uint32_u *)v11, v43);
                }
            }
        }
    continue_b31:
        v46 = v7 + 1;
        v7 = v46;
    } while (v7 != (uint32_t)v5);
    return;
}

void sub_144bde6f0(struct s_144bde6f0_0 *a1, uint32_t a2)
{
    struct s_1411ca580_0 *v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1411ca580_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    v2 = (uint64_t)local_48 + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    sub_1411ca580(v1, ((struct s_14007c4d0_32 *)(&local_28)));
    return;
}

void sub_144bde780(struct s_144bde780_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_14;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_144f013e0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = a2 & 0x7fffff;
        sub_142cfae10(v1, &local_14);
    }
    return;
}

void sub_144bde7f0(struct s_144bde7f0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142b84930(a1->f0x9c_32); return;
}

void sub_144bde810(uint32_t a1)
{
    sub_140539770(((struct s_140539020_0 *)(sub_144bde830(a1))), 1); return;
}

uint64_t sub_144bde830(uint32_t a1)
{
    if (a1 != 0) {
        return sub_140a335d0(a1);
    }
    return (uint64_t)&g_14ab778d0;
}

void sub_144bde840(struct s_144bde840_0 *a1)
{
    struct s_142dbe770_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142dbe770_0 *)sub_14528ee90(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142dbe770(v1); return;
        }
    }
    return;
}

void sub_144bde870(void *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_18;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    local_18 = *(uint128_t *)a1;
    sub_143a925b0(&local_18, a2, a3, a4, v1, v4, v2, v3);
    return;
}

int8_t sub_144bde8d0(void)
{
    return sub_143a92790();
}

int8_t sub_144bde8e0(void)
{
    return sub_143a92780();
}

int8_t sub_144bde8f0(void)
{
    return sub_143a92770();
}

int32_t sub_144bde900(void)
{
    return sub_143a927b0();
}

void sub_144bde910(void)
{
    sub_143a927a0(); return;
}

void sub_144bde920(int32_t a1, void *a2, void *a3, void *a4)
{
    uint8_t local_38[12];

    sub_143a927d0((uint32_t)a1, local_38);
    *(uint32_u *)a2 = *(uint32_u *)local_38;
    *(uint32_u *)a3 = *(uint32_u *)&local_38[4];
    *(uint32_u *)a4 = *(uint32_u *)&local_38[8];
    return;
}

void sub_144bde970(struct s_144bde970_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_143c8d670_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c8d670_0 *)sub_144f3aef0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143c8d670(v1, a2, a3); return;
        }
    }
    return;
}

int32_t sub_144bde9b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    if (sub_144fcd1c0(a1) == 0) {
        v1 = 0;
    } else if (a2 == 0) {
        v1 = 0;
    } else {
        sub_14012f050(((struct s_1400554e0_0 *)(&local_18)), a2);
        v1 = sub_141f7f530(local_18);
    }
    return v1;
}

void sub_144bde9f0(struct s_1402a6520_1 *a1, struct s_144bde9f0_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v5, v14;
    uint32_t v2, v8, v12, v15;
    void *v3;
    struct s_144bde9f0_32 *v4;
    struct s_1401d89d0_1 *v6;
    struct class_1462e6510 *v7;
    v256_t v9;
    uint128_t v10, v11;
    struct s_144ef3fe0_0 *v13;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[269];

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1451cada0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = a6;
    v3 = (void *)(v1 + 5136);
    v4 = (struct s_144bde9f0_32 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v3)), v2);
    if (v4 == NULL) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 40) + 16) + 840) & 0x10) == 0) {
        return;
    }
    v5 = sub_140087ad0(((struct s_140407090_0 *)(v3)), v2);
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct class_1462e6510 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v5 + 128)), v6);
    if (v7 == NULL) {
        return;
    }
    sub_141f86e30(v4, a2);
    v8 = (uint32_t)sub_14125b720(v4, 0xffffffff);
    if (v8 == -1) {
        v9 = *(v256_u *)(((char *)((void *)v7)) + 64);
        *(v256_u *)&local_1e8[16] = *(v256_u *)(((char *)((void *)v7)) + 80);
        *(v256_u *)local_1e8 = v9;
        v10 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    } else {
        ((struct class_1462e6510 *)(v7))->vf29(v8, local_1e8);
    }
    v12 = a7;
    v13 = (struct s_144ef3fe0_0 *)sub_142557530(v7);
    if (v13 == NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
            local_1a8 = *(uint128_t *)a3;
            sub_141f86ce0(v4, local_1e8, local_1f8, local_208, ((uint64_t)(&local_1a8)), 0);
            *(uint32_u *)&local_188[32] = 0;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_188[44] = 0xffffffff00000000;
            *(uint16_u *)&local_188[72] = 2;
            *(uint64_u *)&local_188[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_188[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_188[64] = 0;
            *(uint8_t *)&local_188[74] = 0;
            *(ptr_u *)&local_188[80] = a2;
            *(uint128_u *)&local_188[88] = 0;
            *(ptr_u *)&local_188[104] = local_1e8;
            *(ptr_u *)&local_188[112] = local_1f8;
            *(ptr_u *)&local_188[120] = a3;
            *(uint64_u *)&local_188[168] = 0;
            *(uint64_u *)&local_188[184] = 0;
            *(uint32_u *)&local_188[192] = 0;
            *(v256_u *)&local_188[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[208] = 0xffffffff;
            *(uint32_u *)&local_188[212] = 0x3fffff;
            *(uint64_u *)&local_188[196] = 0xffffffffffffffff;
            *(uint8_t *)&local_188[220] = 1;
            *(uint64_u *)&local_188[224] = 0;
            *(uint64_u *)&local_188[244] = 0x3f80000000000000;
            *(uint64_u *)&local_188[252] = 0xbf800000bf800000;
            *(uint64_u *)&local_188[236] = 0xff7fffffbf800000;
            *(uint32_u *)&local_188[260] = 0;
            *(uint8_t *)&local_188[264] = 0;
            *(uint32_u *)&local_188[265] = 257;
            *(uint8_t *)&local_188[260] = 1;
            v14 = (uint64_t)local_188;
        } else {
            *(uint32_u *)&local_188[32] = 0;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_188[44] = 0xffffffff00000000;
            *(uint16_u *)&local_188[72] = 2;
            *(uint64_u *)&local_188[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_188[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_188[64] = 0;
            *(uint8_t *)&local_188[74] = 0;
            *(ptr_u *)&local_188[80] = a2;
            *(uint128_u *)&local_188[88] = 0;
            *(ptr_u *)&local_188[104] = local_1e8;
            *(uint64_u *)&local_188[168] = 0;
            *(uint64_u *)&local_188[184] = 0;
            *(uint32_u *)&local_188[192] = 0;
            *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_188[208] = 0x3fffffffffffff;
            *(uint64_u *)&local_188[196] = 0xffffffffffffffff;
            *(uint8_t *)&local_188[220] = 1;
            *(uint64_u *)&local_188[224] = 0;
            *(uint64_u *)&local_188[236] = 0xff7fffffbf800000;
            *(uint64_u *)&local_188[244] = 0x3f80000000000000;
            *(uint64_u *)&local_188[252] = 0xbf800000bf800000;
            *(uint32_u *)&local_188[260] = 0;
            *(uint8_t *)&local_188[264] = 0;
            *(uint32_u *)&local_188[265] = 257;
            *(uint8_t *)&local_188[260] = 1;
            v14 = (uint64_t)local_188;
        }
        *(uint32_u *)(v14 + 216) = ((uint64_t)a4 << 1) + 16;
    } else {
        v15 = a5;
        sub_1402a6520(v13, a1, 2);
        if (!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0)) {
            *(uint32_u *)&local_188[32] = 0;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_188[44] = 0xffffffff00000000;
            *(uint16_u *)&local_188[72] = 2;
            *(uint64_u *)&local_188[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_188[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_188[64] = 0;
            *(uint8_t *)&local_188[74] = 0;
            *(ptr_u *)&local_188[80] = a2;
            *(uint128_u *)&local_188[88] = 0;
            *(ptr_u *)&local_188[104] = local_1e8;
            *(uint64_u *)&local_188[168] = 0;
            *(uint64_u *)&local_188[184] = 0;
            *(uint32_u *)&local_188[192] = 0;
            *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[208] = 0xffffffff;
            *(uint64_u *)&local_188[196] = 0xffffffffffffffff;
            *(uint64_u *)&local_188[212] = 0x3fffff;
            *(uint8_t *)&local_188[220] = 1;
            *(uint64_u *)&local_188[224] = 0;
            *(uint32_u *)&local_188[236] = 0xbf800000;
            *(uint64_u *)&local_188[244] = 0x3f80000000000000;
            *(uint64_u *)&local_188[252] = 0xbf800000bf800000;
            *(uint32_u *)&local_188[260] = 0;
            *(uint8_t *)&local_188[264] = 0;
            *(uint32_u *)&local_188[265] = 257;
            *(uint8_t *)&local_188[260] = 1;
            v14 = (uint64_t)local_188;
        } else {
            local_198 = *(uint128_t *)a3;
            sub_141f86ce0(v4, local_1e8, local_1f8, local_208, ((uint64_t)(&local_198)), 0);
            *(uint32_u *)&local_188[32] = 0;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_188[44] = 0xffffffff00000000;
            *(uint16_u *)&local_188[72] = 2;
            *(uint64_u *)&local_188[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_188[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_188[64] = 0;
            *(uint8_t *)&local_188[74] = 0;
            *(ptr_u *)&local_188[80] = a2;
            *(uint128_u *)&local_188[88] = 0;
            *(ptr_u *)&local_188[104] = local_1e8;
            *(ptr_u *)&local_188[112] = local_1f8;
            *(ptr_u *)&local_188[120] = a3;
            *(uint64_u *)&local_188[168] = 0;
            *(uint64_u *)&local_188[184] = 0;
            *(uint32_u *)&local_188[192] = 0;
            *(v256_u *)&local_188[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[208] = 0xffffffff;
            *(uint64_u *)&local_188[196] = 0xffffffffffffffff;
            *(uint64_u *)&local_188[212] = 0x3fffff;
            *(uint8_t *)&local_188[220] = 1;
            *(uint64_u *)&local_188[224] = 0;
            *(uint32_u *)&local_188[236] = 0xbf800000;
            *(uint64_u *)&local_188[244] = 0x3f80000000000000;
            *(uint64_u *)&local_188[252] = 0xbf800000bf800000;
            *(uint32_u *)&local_188[260] = 0;
            *(uint8_t *)&local_188[264] = 0;
            *(uint32_u *)&local_188[265] = 257;
            *(uint8_t *)&local_188[260] = 1;
            v14 = (uint64_t)local_188;
        }
        *(uint32_u *)(v14 + 240) = v15;
    }
    *(uint32_u *)(v14 + 232) = v12;
    sub_140e0a0a0(v4, ((struct s_140e0a370_2 *)(v14)), 0, 0);
    return;
}

void sub_144bdf010(uint32_t a1, uint32_t a2, int32_t a3)
{
    if (__builtin_expect(!!(a3 > 256), 0)) {
        return;
    }
    sub_142233d50(((struct s_142233d50_0 *)(sub_144bde830(a1))), a2, (uint32_t)a3); return;
}
